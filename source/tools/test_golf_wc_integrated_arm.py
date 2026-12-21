#!/usr/bin/env python3
"""Compare thirteen GolfWc packet receivers with both associated JNI data banks."""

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
getters = json.loads((ROOT / "reports/golf-wc-getters.json").read_text())
links = json.loads((ROOT / "reports/golf-wc-pipeline-map.json").read_text())
states = json.loads((ROOT / "reports/state-functions.json").read_text())
driving = json.loads((ROOT / "reports/golf-wc-driving.json").read_text())
factory = json.loads((ROOT / "reports/factory.json").read_text())
assert any(
    c["constructor"] == "_ZN10CCanGolfWcC1Ev" and 142 in c["types"]
    for c in factory[0]["cases"]
)
assert re.search(
    "\\bcase\\s*0x8e\\s*:\\s*can59\\s*::\\s*abi\\s*::\\s*nativeCache\\s*\\(\\s*0x25b014\\s*\\)\\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
)
bygetter = {r["addr"]: r for r in getters}
state_byaddr = {r["addr"]: r for r in states}
cases = int(os.environ.get("GOLF_WC_PIPELINE_CASES", "8192"))
out = ROOT / "build-golf-wc-integrated"
out.mkdir(exist_ok=True)
base_ast = ast.parse((ROOT / "tools/test_golf_wc_getters_arm.py").read_text())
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
    g = bygetter[link["getter"]]
    a = link["decoder"]
    isnew = a == driving[0]["addr"]
    if isnew:
        assert link["symbol"] == driving[0]["symbols"][0]
    else:
        assert link["symbol"] == state_byaddr[a]["symbols"][0]
        wrappers.append(
            'extern "C" unsigned state_function_'
            + a[2:]
            + '(unsigned,unsigned) __asm__("'
            + link["symbol"]
            + '");'
        )
    for prefix, decoder, getter in [
        (
            "source_",
            ("golfWcDriving_" + a[2:] if isnew else "state_function_" + a[2:]),
            g["name"],
        ),
        (
            "original_",
            "reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+" + a + " + 1)",
            "reinterpret_cast<void(*)(JNIEnv*,jclass,jint,jobject)>(reference_image+"
            + g["addr"]
            + " + 1)",
        ),
    ]:
        load = (
            "memcpy(&object,reference_image+0x25b014,4);"
            if prefix == "original_"
            else "object=can59::abi::nativeCache(0x25b014);"
        )
        params = (
            "object,packet"
            if prefix == "original_" or isnew
            else "uintptr_t(object),uintptr_t(packet)"
        )
        body = (
            "void* object;"
            + load
            + "if(!object)object=state[0];"
            + decoder
            + "("
            + params
            + ");"
            + getter
            + "(env,clazz,-1,reinterpret_cast<jobject>(values[1]));"
            + getter
            + "(env,clazz,1,reinterpret_cast<jobject>(values[2]));return 0;"
        )
        wrappers.append(
            "static jint "
            + prefix
            + g["addr"][2:]
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values){"
            + body
            + "}"
        )
    pairs.append(
        "{"
        + g["addr"]
        + ",source_"
        + g["addr"][2:]
        + ",original_"
        + g["addr"][2:]
        + ",1,{0x25b014},0,"
        + g["positive_offset"]
        + ","
        + g["nonpositive_offset"]
        + ","
        + str(len(g["byte_fields"]))
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
harness = harness.replace(
    "#include <stddef.h>", '#include <stddef.h>\n#include "can59/abi/GolfWcDriving.hpp"'
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    "alignas(4) static uint8_t packet[32],packetBefore[32],packetExpected[32];\nstatic JNIEnv* activeEnv;",
)
harness = harness.replace(
    "WRAPPERS",
    r"""
extern "C" unsigned gotoWin(void* self,int value) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void* self,int value){auto& e=event(5,"GotoWin",value);e.pointer=pointerValue(self);memcpy(e.data,packet,32);auto* bytes=static_cast<uint8_t*>(self);memcpy(e.data+32,bytes+0x1208,17);memcpy(e.data+64,bytes+0x1219,17);if(currentTrial&2048){packet[2]^=0x55;packet[3]^=0xa5;packet[4]^=0x81;packet[5]^=0x7e;packet[6]^=0x80;}mutateState();return 0x87654321u;}
WRAPPERS""",
)
needle = "  const unsigned bytes=currentBanks*sizeof(state[0]);"
harness = harness.replace(
    needle,
    """  unsigned rng=currentTrial*2654435761u+pair.addr;for(unsigned i=0;i<32;++i){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;packet[i]=uint8_t(rng);}
  packet[(trial>>8)%16]=uint8_t(trial);packet[0]=uint8_t(trial);
"""
    + needle,
)
harness = harness.replace(
    "(trial&(1u<<c))?state[c]:nullptr", "(trial%17)?state[c]:nullptr"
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
    "if(difference(packet,packetExpected,sizeof packet)){diagnostic(pair.addr,trial,10,0);return 1;}\n   if(oldReturn!=newReturn){",
)
harness = harness.replace(
    "PASS: all GolfWc byte-field getters, signed selector, byte widths, callback changes and update clears match original ARM",
    "PASS: all thirteen GolfWc packet-to-JNI paths, both data banks, UI/JNI callbacks, fields and memory effects match original ARM",
)
hooks = []
for symbol, name in [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "recordInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "recordField"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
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
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "abi/jni_getters.cpp",
    "abi/golf_wc_getters.cpp",
    "abi/golf_wc_driving.cpp",
    "abi/state_functions.cpp",
    "abi/startup.cpp",
    "tools/test_golf_wc_getters_arm.py",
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
    str(ROOT / "abi/golf_wc_getters.cpp"),
    str(ROOT / "abi/golf_wc_driving.cpp"),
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
    "executed_test": "tools/test_golf_wc_integrated_arm.py",
    "pipelines": 13,
    "decoder_functions": 13,
    "getter_functions": 13,
    "selectors_per_pipeline": 2,
    "cases_per_pipeline": cases,
    "repeats": 3,
    "comparisons": 13 * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Thirteen native GolfWc receivers followed by both nonpositive and positive JNI data-bank readers. Real state_functions and reconstructed driving-mode receiver, shared native cache, UI callback before field decode, deterministic input and native-state mutations, cache swaps, byte sweeps, init results 0/1/-1/2, exact ordered JNI field traces and full native/packet memory across three calls. Factory type 142 and startup cache assignment checked statically; not executed by this fixture. JNI/UI are recording boundaries; no VM or hardware.",
}
if cases != 8192:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same pipelines."
    )
name = (
    "arm-golf-wc-integrated-differential.json"
    if cases == 8192
    else "arm-golf-wc-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
