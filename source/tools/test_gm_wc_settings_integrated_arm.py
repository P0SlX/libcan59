#!/usr/bin/env python3
"""Compare GM Wc/Enclave settings and capabilities through actual JNI readers."""

import re
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
getters = json.loads((ROOT / "reports/gm-wc-getters.json").read_text())
decoders = json.loads((ROOT / "reports/state-functions.json").read_text())
for r in decoders:
    r.update(types=["uint32_t", "uint32_t"], return_type="uint32_t")
bygetter = {r["name"]: r for r in getters}
bydecoder = {r["addr"]: r for r in decoders}
mapping = json.loads((ROOT / "reports/gm-wc-settings-pipeline-map.json").read_text())
links = [
    {
        "decoder": bydecoder[r["decoder"]],
        "getter": bygetter[r["getter"]],
        "cache": r["cache"],
    }
    for r in mapping
]
assert len(links) == 10 and all(l["cache"] in l["getter"]["caches"] for l in links)
factory = json.loads((ROOT / "reports/factory.json").read_text())
assert any(
    c["constructor"] == "_ZN8CCanGmWcC1Ev" and c["size"] == 4804 and c["types"] == [151]
    for c in factory[0]["cases"]
)
assert any(
    c["constructor"] == "_ZN15CCanGmEnclaveWcC1Ev"
    and c["size"] == 4124
    and c["types"] == [300]
    for c in factory[0]["cases"]
)
assert re.search(
    "\\bcase\\s*0x97\\s*:\\s*can59\\s*::\\s*abi\\s*::\\s*nativeCache\\s*\\(\\s*0x25b038\\s*\\)\\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
)
assert re.search(
    "\\bcase\\s*300\\s*:\\s*can59\\s*::\\s*abi\\s*::\\s*nativeCache\\s*\\(\\s*0x25b208\\s*\\)\\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
)
cases = int(os.environ.get("GM_WC_SETTINGS_PIPELINE_CASES", "65536"))
out = ROOT / "build-gm-wc-settings-integrated"
out.mkdir(exist_ok=True)
base_ast = ast.parse((ROOT / "tools/test_golf_getters_arm.py").read_text())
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
for link in links:
    d, g = link["decoder"], link["getter"]
    args = ["env", "clazz"] + [
        (
            "static_cast<jint>(values[" + str(i) + "])"
            if a["jni_type"] == "jint"
            else "reinterpret_cast<jobject>(values[" + str(i) + "])"
        )
        for i, a in enumerate(g["arguments"])
    ]
    types = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in g["arguments"]]
    cache = link["cache"]
    key = d["addr"][2:] + "_" + g["addr"][2:]
    for prefix, dc, gc in [
        ("source_", "state_function_" + d["addr"][2:], g["name"]),
        (
            "original_",
            "reinterpret_cast<uint32_t(*)("
            + ",".join(d["types"])
            + ")>(reference_image+"
            + d["addr"]
            + " + 1)",
            "reinterpret_cast<void(*)("
            + ",".join(types)
            + ")>(reference_image+"
            + g["addr"]
            + " + 1)",
        ),
    ]:
        body = (
            "void* object;"
            + (
                "memcpy(&object,reference_image+" + cache + ",4);"
                if prefix == "original_"
                else "object=can59::abi::nativeCache(" + cache + ");"
            )
            + "if(!object)object=state[0];"
            + dc
            + "(uint32_t(uintptr_t(object)),uint32_t(uintptr_t(packet)));"
            + gc
            + "("
            + ",".join(args)
            + ");return 0;"
        )
        wrappers.append(
            "static jint "
            + prefix
            + key
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values){"
            + body
            + "}"
        )
    pairs.append(
        "{"
        + g["addr"]
        + ",source_"
        + key
        + ",original_"
        + key
        + ",1,{"
        + cache
        + "},"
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
    "#include <stddef.h>",
    '#include <stddef.h>\n#include "can59/abi/StateFunctions.hpp"\n#include "can59/abi/GmWcGetters.hpp"',
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    "static unsigned currentRepeat;\nalignas(4) static uint8_t packet[256],packetBefore[256],packetExpected[256];\nstatic JNIEnv* activeEnv;",
)
harness = harness.replace(
    "WRAPPERS",
    r"""
extern "C" int memcmp(const void* a,const void* b,size_t n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
WRAPPERS""",
)
needle = "  const unsigned bytes=currentBanks*sizeof(state[0]);"
harness = harness.replace(
    needle,
    """  for(unsigned i=0;i<sizeof packet;++i)packet[i]=uint8_t(trial+i*31);
"""
    + needle,
)
harness = harness.replace(
    "   memcpy(snapshot,state,bytes);",
    """   currentRepeat=repeat;
   for(unsigned i=0;i<24;++i)packet[i]=uint8_t(trial+i*31+repeat*17);
   packet[0]=uint8_t(trial);packet[1]=uint8_t(trial>>8);
   packet[2]=uint8_t((trial*3)>>8);packet[3]=uint8_t(trial*5);packet[4]=uint8_t((trial*7)>>8);
   memcpy(snapshot,state,bytes);""",
)
harness = harness.replace(
    "(trial&(1u<<c))?state[c]:nullptr", "(trial%17)?state[c]:nullptr"
)
harness = harness.replace("  if(pair.mode)values[1]=edges[(trial>>3)%32];", "")
harness = harness.replace(
    "  const unsigned bytes=currentBanks*sizeof(state[0]);",
    "  const unsigned slots[]={0x25b038,0x25b208};for(unsigned slot:slots){void* absent=nullptr;memcpy(reference_image+slot,&absent,4);can59::abi::nativeCache(slot)=absent;}\n  const unsigned bytes=currentBanks*sizeof(state[0]);",
)
harness = harness.replace(
    "memcpy(snapshot,state,bytes);trace.count=0;",
    "memcpy(snapshot,state,bytes);memcpy(packetBefore,packet,sizeof packet);trace.count=0;",
)
harness = harness.replace(
    "expected.count=trace.count;",
    "memcpy(packetExpected,packet,sizeof packet);memcpy(packet,packetBefore,sizeof packet);expected.count=trace.count;",
)
harness = harness.replace(
    "if(oldReturn!=newReturn){",
    "if(difference(packet,packetExpected,sizeof packet)){diagnostic(pair.addr,trial,10,pair.mode);return 1;}\n   if(oldReturn!=newReturn){",
)
harness = harness.replace(
    "static void hook(unsigned addr,uintptr_t target) {const unsigned op=0xf000f8df;memcpy(reference_image+addr,&op,4);memcpy(reference_image+addr+4,&target,4);}",
    """static void hook(unsigned addr,uintptr_t target) {const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}""",
)
harness = harness.replace(
    "PASS: complete Golf JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM",
    "PASS: GM Wc/Enclave settings and capabilities to JNI, shared cache and memory effects match original ARM",
)
index = json.loads((RE / "recovered/index.json").read_text())
hooks = []
for name in ["strlen", "memcpy", "memset", "memcmp"]:
    address = next(
        int(r["addr"], 16)
        for r in index
        if r["name"] == name and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(
        "hookArm(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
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
for token, value in {
    "CACHE_SLOTS": "1",
    "BANK_COUNT": "2",
    "BANK_WORDS": "2048",
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": "0",
    "DEBUG_ADDR": "0",
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/startup.cpp",
    "abi/jni_getters.cpp",
    "abi/gm_wc_getters.cpp",
    "abi/state_functions.cpp",
    "tools/test_golf_getters_arm.py",
)
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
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
    "-ffp-contract=off",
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
    str(ROOT / "abi/gm_wc_getters.cpp"),
    str(ROOT / "abi/state_functions.cpp"),
    str(out / "reference.S"),
    builtins,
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
    "executed_test": "tools/test_gm_wc_settings_integrated_arm.py",
    "pipelines": len(links),
    "decoder_functions": len({l["decoder"]["addr"] for l in links}),
    "getter_functions": len({l["getter"]["addr"] for l in links}),
    "cases_per_pipeline": cases,
    "repeats": 3,
    "comparisons": len(links) * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "links": [
        {
            "decoder": l["decoder"]["addr"],
            "getter": l["getter"]["addr"],
            "cache": l["cache"],
        }
        for l in links
    ],
    "scope": "Ten actual settings decoder-to-JNI paths, eight Wc plus two Enclave climate paths, covering all eight new getter exports. Seven existing state decoders are executed with original ABI word arguments. All65536 byte-pair input patterns, additional packet byte permutations, three repeated calls. Factory types151/300, allocations4804/4124 and caches0x25b038/0x25b208 checked statically. Selected cache present/absent with alternative profile absent; two8-KiB banks, exact field order, full32-bit values, state/packet effects, JNI callback mutations/cache swaps and update clears. Standalone getter tests cover both-profile priority combinations. JNI recorded, no VM or hardware.",
}
if cases != 65536:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same pipelines."
    )
name = (
    "arm-gm-wc-settings-integrated-differential.json"
    if cases == 65536
    else "arm-gm-wc-settings-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
