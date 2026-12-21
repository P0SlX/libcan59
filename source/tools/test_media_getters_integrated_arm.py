#!/usr/bin/env python3
"""Compare media packet -> native cache -> JNI getter pipelines with original ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
getters = json.loads((ROOT / "reports/media-getters.json").read_text())
decoders = json.loads((ROOT / "reports/media-decoders.json").read_text())
deps = json.loads((ROOT / "reports/media-decoders-dependencies.json").read_text())
globals_ = json.loads((ROOT / "reports/media-decoders-globals.json").read_text())
links = json.loads((ROOT / "reports/media-getters-pipeline-map.json").read_text())
cases = int(os.environ.get("MEDIA_PIPELINE_CASES", "1024"))
out = ROOT / "build-media-getters-integrated"
out.mkdir(exist_ok=True)
bygetter = {r["addr"]: r for r in getters}
bydecoder = {r["addr"]: r for r in decoders}
# Reuse only the literal C++ recording harness, without executing the component test.
base_ast = ast.parse((ROOT / "tools/test_media_getters_arm.py").read_text())
harness = next(
    ast.literal_eval(n.value)
    for n in base_ast.body
    if isinstance(n, ast.Assign)
    and any(isinstance(t, ast.Name) and t.id == "harness" for t in n.targets)
)
sections = [s for s in elf.sections if s["flags"] & 2]
flat = bytearray(max(s["addr"] + s["size"] for s in sections))
for s in sections:
    if s["type"] != 8:
        flat[s["addr"] : s["addr"] + s["size"]] = elf.data[
            s["offset"] : s["offset"] + s["size"]
        ]
(out / "reference-image.bin").write_bytes(flat)
(out / "reference.S").write_text(
    f'.section .reference,"awx",%progbits\n.balign 4096\n.global reference_image\nreference_image:\n.incbin "{out.resolve()}/reference-image.bin"\n'
)
wrappers = []
pairs = []
for number, link in enumerate(links):
    g = bygetter[link["getter"]]
    d = bydecoder[link["decoder"]]
    bank = g["caches"].index(link["cache"])
    params = (
        "state["
        + str(bank)
        + "],packet"
        + (",uint8_t(currentTrial>>2)" if len(d["types"]) > 2 else "")
    )
    jargs = ["env", "clazz"] + [
        (
            "static_cast<jint>(values[" + str(i) + "])"
            if a["jni_type"] == "jint"
            else "reinterpret_cast<jobject>(values[" + str(i) + "])"
        )
        for i, a in enumerate(g["arguments"])
    ]
    jtypes = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in g["arguments"]]
    jret = "jint" if g["return"] == "int" else "void"
    for prefix, dc, gc in [
        ("source_", "mediaDecoder_" + d["addr"][2:], g["name"]),
        (
            "original_",
            "reinterpret_cast<"
            + d["return"]
            + "(*)("
            + ",".join(d["types"])
            + ")>(reference_image+"
            + d["addr"]
            + " + 1)",
            "reinterpret_cast<"
            + jret
            + "(*)("
            + ",".join(jtypes)
            + ")>(reference_image+"
            + g["addr"]
            + " + 1)",
        ),
    ]:
        decoder_call = dc + "(" + params + ");"
        getter_call = gc + "(" + ",".join(jargs) + ");"
        wrappers.append(
            "static jint "
            + prefix
            + str(number)
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values) {"
            + (
                "decoderReturn=" + decoder_call
                if d["return"] != "void"
                else decoder_call + "decoderReturn=0;"
            )
            + ("return " + getter_call if jret != "void" else getter_call + "return 0;")
            + "}"
        )
    mode = 1 if g["addr"] == "0xed844" else 0
    pairs.append(
        "{"
        + g["addr"]
        + ",source_"
        + str(number)
        + ",original_"
        + str(number)
        + ","
        + str(len(g["caches"]))
        + ",{"
        + ",".join(g["caches"])
        + "},"
        + str(mode)
        + ","
        + str(bank)
        + ","
        + d["addr"]
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
harness = harness.replace(
    "#include <stddef.h>", '#include <stddef.h>\n#include "can59/abi/MediaDecoders.hpp"'
)
harness = harness.replace(
    "unsigned cacheCount,caches[4],mode;",
    "unsigned cacheCount,caches[4],mode,bank,decoder;",
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    """static uint8_t packet[64],packetSnapshot[64],packetExpected[64];static unsigned decoderReturn,fsType;
static uint8_t* decoderGlobals[]={GLOBAL_POINTERS};static const unsigned globalAddresses[]={GLOBAL_ADDRESSES};
static JNIEnv* activeEnv;""",
)
harness = harness.replace(
    "WRAPPERS",
    """extern "C" unsigned gotoWin(void*,int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void*,int value) {event(5,"GotoWin",value);if(currentTrial&1){packet[1]^=3;packet[3]^=0x5a;packet[7]^=0x80;}mutateState();return 0x87654321u;}
extern "C" unsigned getFsType() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned getFsType() {event(6,"GetFsCanTp",int(fsType));return fsType;}
extern "C" void setCans(unsigned char,unsigned char) __asm__("_Z7SetCanshh");
extern "C" void setCans(unsigned char index,unsigned char value) {event(7,"SetCans",index).capacity=value;mutateState();}
WRAPPERS""",
    1,
)
point = "static unsigned difference("
a = harness.index(point)
harness = (
    harness[:a]
    + """static void hookArm(unsigned addr,uintptr_t target) {const unsigned words[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,words,8);}
static void hookCall(unsigned offset,uintptr_t target,bool link) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>((link?0xd000:0x9000)|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
"""
    + harness[a:]
)
harness = harness.replace(
    "for(unsigned c=0;c<pair.cacheCount;++c){void* ptr=(trial&(1u<<c))?state[c]:nullptr;",
    "for(unsigned c=0;c<pair.cacheCount;++c){void* ptr=c==pair.bank?state[c]:nullptr;",
)
needle = "  const int results[]="
a = harness.index(needle)
harness = (
    harness[:a]
    + """  fsType=(trial&256)?0xf3:1;
  for(unsigned c=0;c<GLOBAL_BYTES;++c)*decoderGlobals[c]=reference_image[globalAddresses[c]]=uint8_t(trial>>(c%8));
  unsigned rng=trial*2654435761u+pair.decoder;for(unsigned i=0;i<64;++i){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;packet[i]=uint8_t(rng);}packet[0]=uint8_t(trial);packet[1]=uint8_t(trial>>8);
  state[pair.bank][0xefc/4]=(trial>>2)&63;
  if(pair.decoder==0x1c90d4)state[pair.bank][0x416]=1;
  if(pair.decoder==0x1e7d9e)state[pair.bank][0x413]=1;
"""
    + harness[a:]
)
harness = harness.replace(
    "memcpy(snapshot,state,bytes);trace={};",
    "memcpy(snapshot,state,bytes);memcpy(packetSnapshot,packet,sizeof packet);trace={};",
)
harness = harness.replace(
    "int oldReturn=pair.original(env,clazz,values);expected=trace;",
    "int oldReturn=pair.original(env,clazz,values);unsigned oldDecoderReturn=decoderReturn;memcpy(packetExpected,packet,sizeof packet);memcpy(packet,packetSnapshot,sizeof packet);expected=trace;",
)
harness = harness.replace(
    "if(oldReturn!=newReturn){",
    "if(decoderReturn!=oldDecoderReturn){diagnostic(pair.decoder,trial,10,decoderReturn);return 1;}if(difference(packet,packetExpected,sizeof packet)){diagnostic(pair.decoder,trial,11,0);return 1;}for(unsigned c=0;c<GLOBAL_BYTES;++c)if(*decoderGlobals[c]!=reference_image[globalAddresses[c]]){diagnostic(pair.decoder,trial,12,c);return 1;}\n   if(oldReturn!=newReturn){",
)
harness = harness.replace(
    "PASS: complete media JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM",
    "PASS: media packet-to-JNI pipelines, real BCD helpers, cache selection, field contents and memory effects match original ARM",
)
hooks = []
for symbol, name in [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "recordInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "recordField"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "recordArray"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "recordBytes"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
assembly = (RE / "evidence/media-decoders.asm").read_text()
for m in re.finditer(
    r"^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){2}(bl|blx|b\.w)\s+0x([0-9a-f]+)",
    assembly,
    re.M,
):
    target = hex(int(m[3], 16))
    if target in deps and "BcdToDec" not in deps[target]["name"]:
        assert m[2] != "blx"
        name = {
            "_ZN4CCan7GotoWinEi": "gotoWin",
            "_ZN10CCanHanler10GetFsCanTpEv": "getFsType",
            "_Z7SetCanshh": "setCans",
        }[deps[target]["symbol"]]
        hooks.append(
            "hookCall(0x"
            + m[1]
            + ",reinterpret_cast<uintptr_t>("
            + name
            + "),"
            + str(m[2] == "bl").lower()
            + ");"
        )
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: r["addr"] for r in index if int(r["addr"], 16) < 0xC43D0}
for name in ["memcpy", "memset"]:
    hooks.append(
        "hookArm(" + plt[name] + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": "0",
    "DEBUG_ADDR": "0",
    "GLOBAL_POINTERS": ",".join(
        "reinterpret_cast<uint8_t*>(&" + g["symbol"] + ")+" + str(i)
        for g in globals_
        for i in range(g["size"])
    ),
    "GLOBAL_ADDRESSES": ",".join(
        hex(int(g["addr"], 16) + i) for g in globals_ for i in range(g["size"])
    ),
    "GLOBAL_BYTES": str(sum(g["size"] for g in globals_)),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/jni_getters.cpp",
    "abi/media_getters.cpp",
    "abi/media_decoders.cpp",
    "abi/bcd_converters.cpp",
    "tools/test_media_getters_arm.py",
)
cmd = [
    str(clang),
    "-include",
    str(ROOT / "tests/support/legacy_symbols.hpp"),
    "--target=armv7a-linux-androideabi21",
    "-mthumb",
    "-std=c++17",
    "-O2",
    "-fno-exceptions",
    "-fno-rtti",
    "-fno-strict-aliasing",
    "-fwrapv",
    "-ffunction-sections",
    "-fdata-sections",
    "-Wl,--gc-sections",
    "-fno-threadsafe-statics",
    "-fomit-frame-pointer",
    "-fno-stack-protector",
    "-fno-builtin",
    "-fno-unwind-tables",
    "-fno-asynchronous-unwind-tables",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    "-I" + str(ROOT / "include"),
    str(out / "harness.cpp"),
    str(ROOT / "abi/jni_getters.cpp"),
    str(ROOT / "abi/media_getters.cpp"),
    str(ROOT / "abi/media_decoders.cpp"),
    str(ROOT / "abi/bcd_converters.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "pipeline-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "pipeline-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "executed_test": "tools/test_media_getters_integrated_arm.py",
    "pipelines": len(links),
    "decoders": len({p["decoder"] for p in links}),
    "getters": len({p["getter"] for p in links}),
    "trials_per_pipeline": cases,
    "repeats": 3,
    "comparisons": len(links) * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "139 same-profile packet-to-JNI pipelines derived from factory class and CanStart cache assignments. 46 media decoders and their six real BCD dependencies feed 42 selected JNI getters. Selected cache is present and other candidate profile caches absent. Native banks, cache swaps, decoded fields/arrays, globals, packet mutations and returns are compared across three calls. JNI/UI/configuration and libc calls use common fixture implementations; no Android VM or hardware.",
}
if cases != 1024:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same pipeline comparisons."
    )
name = (
    "arm-media-getters-integrated-differential.json"
    if cases == 1024
    else "arm-media-getters-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
