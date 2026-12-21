#!/usr/bin/env python3
"""Compare Ford Wc decoders through shared SYNC and dedicated vehicle/media JNI readers."""

import re
from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/ford-wc-getters.json").read_text())
cases = int(os.environ.get("FORD_WC_PIPELINE_CASES", "65536"))
debug_addr = int(os.environ.get("FORD_WC_PIPELINE_DEBUG_ADDR", "0"), 0)
start_case = int(os.environ.get("FORD_WC_PIPELINE_START_CASE", "0"), 0)
out = ROOT / "build-ford-wc-profile-integrated"
out.mkdir(exist_ok=True)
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
getters = {r["name"]: r for r in rows}
getters.update(
    {
        r["name"]: r
        for r in json.loads((ROOT / "reports/media-getters.json").read_text())
    }
)
for r in json.loads((ROOT / "reports/jni-getters.json").read_text()):
    if r["name"] in ["FordWcGetSyncUI", "FordWcGetSyncStatus"]:
        r.update(arguments=[{"jni_type": "jobject"}])
        getters[r["name"]] = r
profile = json.loads((ROOT / "reports/ford-wc-profile.json").read_text())
states = json.loads((ROOT / "reports/state-functions.json").read_text())
state_addresses = {r["addr"] for r in states}
mapping = [
    ("0x17e24c", "FordWcGetSyncText"),
    ("0x17e24c", "FordWcGetSyncUI"),
    ("0x17e618", "FordWcGetCarID"),
    ("0x17e39e", "FordWcGetSyncStatus"),
    ("0x17e722", "FordWcGetRadioListInfo"),
    ("0x17e7c6", "FordWcGetCdId3Info"),
    ("0x17e532", "FordWcGetLightSet"),
    ("0x17e1f8", "FordWcGetAcSet"),
]
factory = json.loads((ROOT / "reports/factory.json").read_text())
assert any(
    c["constructor"] == "_ZN10CCanFordWcC1Ev"
    and c["size"] == 6932
    and c["types"] == [157]
    for c in factory[0]["cases"]
)
assert re.search(
    "\\bcase\\s*0x9d\\s*:\\s*can59\\s*::\\s*abi\\s*::\\s*nativeCache\\s*\\(\\s*0x25b050\\s*\\)\\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
)
wrappers = []
pairs = []
for address, name in mapping:
    r = getters[name]
    args = ["env", "clazz"] + [
        "static_cast<jint>(values[" + str(i) + "])"
        if a["jni_type"] == "jint"
        else "reinterpret_cast<jobject>(values[" + str(i) + "])"
        for i, a in enumerate(r["arguments"])
    ]
    types = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in r["arguments"]]
    key = address[2:] + "_" + r["addr"][2:]
    source_decoder = (
        "state_function_" if address in state_addresses else "fordWcProfile_"
    ) + address[2:]
    for prefix, dc, gc in [
        ("source_", source_decoder, name),
        (
            "original_",
            "reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+"
            + address
            + " + 1)",
            "reinterpret_cast<void(*)("
            + ",".join(types)
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        params = (
            "uintptr_t(nativeObject),uintptr_t(packet)"
            if prefix == "source_" and address in state_addresses
            else "nativeObject,packet"
        )
        wrappers.append(
            "static jint "
            + prefix
            + key
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values){"
            + dc
            + "("
            + params
            + ");"
            + gc
            + "("
            + ",".join(args)
            + ");return 0;}"
        )
    mode = 1 if name == "FordWcGetSyncText" else 0
    pairs.append(
        "{"
        + address
        + ",source_"
        + key
        + ",original_"
        + key
        + ",1,{0x25b050},"
        + str(mode)
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
import ast

fixture = ast.parse((ROOT / "tools/test_ford_wc_getters_arm.py").read_text())
harness = next(
    ast.literal_eval(n.value)
    for n in fixture.body
    if isinstance(n, ast.Assign)
    and any(isinstance(t, ast.Name) and t.id == "harness" for t in n.targets)
)
harness = harness.replace(
    "#include <stddef.h>",
    '#include <stddef.h>\n#include "can59/abi/FordWcProfile.hpp"\n#include "can59/abi/MediaGetters.hpp"\n#include "can59/abi/JniMethods.hpp"\n#include "can59/abi/StateFunctions.hpp"',
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    "static uint32_t* nativeObject;static uint8_t packet[256],packetBefore[256],packetExpected[256];\nstatic JNIEnv* activeEnv;",
)
harness = harness.replace(
    "WRAPPERS",
    r"""
static int nativeCallback(unsigned long value){event(42,"FordCallback",value);mutateState();return -123;}
extern "C" int __android_log_print(int level,const char* tag,const char* format,...){
 if(level!=3||!equalString(tag,"[lgb]CanNative")||!equalString(format,"Hnum= %d  Znum = %d"))abort();
 __builtin_va_list ap;__builtin_va_start(ap,format);int row=__builtin_va_arg(ap,int),segment=__builtin_va_arg(ap,int);__builtin_va_end(ap);
 auto& e=event(43,format,row);e.capacity=segment;mutateState();return -1;
}
WRAPPERS
""",
)
harness = harness.replace("  if(pair.mode)values[1]=edges[(trial>>3)%32];", "")
# The standalone getter harness may gain a bounded-index setup before this tool runs;
# it remains harmless because every SYNC index is assigned again per repetition below.
harness = harness.replace(
    "   memcpy(snapshot,state,bytes);",
    r"""
   void* selected=can59::abi::nativeCache(0x25b050);nativeObject=selected?static_cast<uint32_t*>(selected):state[0];
   for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31+repeat*17);
   packet[0]=uint8_t(trial);packet[1]=uint8_t(trial>>8);
   nativeObject[0xb30/4]=uintptr_t(nativeCallback);
   if(pair.addr==0x17e24c){
     const unsigned wireRows[]={1,2,3,4,5,10,11,12,13,15};
     const unsigned indices[]={0,1,2,3,4,5,6,7,8,9,10,11,255,256,65535,0x7fffffff};
     const unsigned row=(trial>>4)%10;
     if(repeat==0){packet[1]=uint8_t(wireRows[row]*16+(trial%3));values[1]=row;}
     else if(repeat==1)values[1]=(trial>>4)%10;
     else values[1]=indices[(trial>>4)%16];
     reinterpret_cast<uint8_t*>(nativeObject)[0x1948]=repeat==1?packet[0]:uint8_t(packet[0]+1);
   }
   if(pair.addr==0x17e39e){
     reinterpret_cast<uint8_t*>(nativeObject)[0x1942]=repeat==1?packet[0]:uint8_t(packet[0]+1);
     reinterpret_cast<uint8_t*>(nativeObject)[0x1943]=repeat==2?packet[1]:uint8_t(packet[1]+1);
   }
   memcpy(packetBefore,packet,sizeof packet);
   memcpy(snapshot,state,bytes);""",
)
harness = harness.replace(
    "expected.count=trace.count;",
    "memcpy(packetExpected,packet,sizeof packet);memcpy(packet,packetBefore,sizeof packet);expected.count=trace.count;",
)
harness = harness.replace(
    "   if(oldReturn!=newReturn)",
    "   if(difference(packet,packetExpected,sizeof packet)){diagnostic(pair.addr,trial,12,0);return 1;}\n   if(oldReturn!=newReturn)",
)
harness = harness.replace(
    "PASS: complete Ford Wc JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM",
    "PASS: eight Ford Wc decoder-to-JNI paths, SYNC text/UI/status, VIN, radio/CD, light and AC match original ARM",
)
index = json.loads((RE / "recovered/index.json").read_text())
strlen_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "strlen" and int(r["addr"], 16) < 0xC43D0
)
hooks = ["hookArm(" + hex(strlen_plt) + ",reinterpret_cast<uintptr_t>(strlen));"]
for symbol, hook in [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "recordInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "recordField"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "recordArray"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "recordBytes"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + hook + "));"
    )
for name in ["memcpy", "memset", "__android_log_print"]:
    address = next(
        r["addr"] for r in index if r["name"] == name and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append("hookArm(" + address + ",reinterpret_cast<uintptr_t>(" + name + "));")
for token, value in {
    "CACHE_SLOTS": "1",
    "BANK_COUNT": "2",
    "BANK_WORDS": "4096",
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start_case),
    "DEBUG_ADDR": str(debug_addr),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/jni_getters.cpp",
    "abi/ford_wc_getters.cpp",
    "abi/ford_wc_profile.cpp",
    "abi/media_getters.cpp",
    "abi/state_functions.cpp",
    "abi/startup.cpp",
    "tools/test_ford_wc_getters_arm.py",
    "reports/media-getters.json",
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
    str(ROOT / "abi/ford_wc_getters.cpp"),
    str(ROOT / "abi/ford_wc_profile.cpp"),
    str(ROOT / "abi/media_getters.cpp"),
    str(ROOT / "abi/state_functions.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "jni-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "jni-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "executed_test": "tools/test_ford_wc_profile_integrated_arm.py",
    "pipelines": len(mapping),
    "trials_per_function": cases,
    "start_case": start_case,
    "debug_address": hex(debug_addr) if debug_addr else None,
    "repeats": 3,
    "comparisons": (1 if debug_addr else len(mapping)) * (cases - start_case) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Eight Ford Wc decoder-to-JNI paths: SYNC UI and ten text rows with three16-word segments; status callback/state order;17-word VIN; FM/AM preset arrays; two48-byte CD text records; light and AC settings. Factory157/allocation6932/cache0x25b050 checked.65536 trials per path, three repetitions; bounded16KiB banks, exact scalar/int-array/byte-array fields, absent/present caches, callback mutation/cache swaps, ignored initialization result, captured pointer update clears and packet/full-state comparison. Valid SYNC indices0..9 and nonnegative rejected indices only. No NUL assumption, VM or hardware.",
}
if cases != 65536 or start_case or debug_addr:
    report["scope"] = (
        "Exploratory trial interval ["
        + str(start_case)
        + ","
        + str(cases)
        + "), "
        + ("function " + hex(debug_addr) if debug_addr else "all functions")
        + " with the same state and JNI comparisons."
    )
name = (
    "arm-ford-wc-profile-integrated-differential.json"
    if cases == 65536 and not start_case and not debug_addr
    else "arm-ford-wc-profile-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
