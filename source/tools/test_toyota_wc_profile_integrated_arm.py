#!/usr/bin/env python3
"""Compare four real Toyota Wc native-to-JNI pipelines on ARM."""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/toyota-wc-getters.json").read_text())
rows += [
    r
    for r in json.loads((ROOT / "reports/media-getters.json").read_text())
    if r["addr"] in ("0xee0c0", "0xee1d8")
]
profile = json.loads((ROOT / "reports/toyota-wc-profile.json").read_text())
assert len(profile) == 7
native = {
    "0xeda9c": ("0x16fe62", "toyotaWcProfile_16fe62"),
    "0xedb14": ("0x16fe92", "hybrid"),
    "0xee0c0": ("0x170842", "toyotaWcProfile_170842"),
    "0xee1d8": ("0x1708ee", "toyotaWcProfile_1708ee"),
}
cases = int(os.environ.get("TOYOTA_WC_INTEGRATED_CASES", "73728"))
debug_addr = int(os.environ.get("TOYOTA_WC_INTEGRATED_DEBUG_ADDR", "0"), 0)
start_case = int(os.environ.get("TOYOTA_WC_INTEGRATED_START_CASE", "0"), 0)
out = ROOT / "build-toyota-wc-profile-integrated-differential"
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
wrappers = []
pairs = []
for r in rows:
    args = ["env", "clazz"] + [
        (
            "static_cast<jint>(values[" + str(i) + "])"
            if a["jni_type"] == "jint"
            else "reinterpret_cast<jobject>(values[" + str(i) + "])"
        )
        for i, a in enumerate(r["arguments"])
    ]
    types = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in r["arguments"]]
    ret = "jint" if r["return"] == "int" else "void"
    for prefix, target in [
        ("source_", r["name"]),
        (
            "original_",
            "reinterpret_cast<"
            + ret
            + "(*)("
            + ",".join(types)
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        decodeAddr, decodeName = native[r["addr"]]
        decode = (
            (decodeName + "(state[0],input);")
            if prefix == "source_"
            else (
                "reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+"
                + decodeAddr
                + " + 1)(state[0],input);"
            )
        )
        call = decode + target + "(" + ",".join(args) + ");"
        wrappers.append(
            "static jint "
            + prefix
            + r["addr"][2:]
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values) {"
            + ("return " + call if ret != "void" else call + "return 0;")
            + "}"
        )
    mode = int(any(a["jni_type"] == "jint" for a in r["arguments"]))
    pairs.append(
        "{"
        + r["addr"]
        + ",source_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + ","
        + str(len(r["caches"]))
        + ",{"
        + ",".join(r["caches"])
        + "},"
        + str(mode)
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")

fixture = ast.parse((ROOT / "tools/test_toyota_wc_getters_arm.py").read_text())
harness = next(
    ast.literal_eval(n.value)
    for n in fixture.body
    if isinstance(n, ast.Assign)
    and any(isinstance(t, ast.Name) and t.id == "harness" for t in n.targets)
)
harness = harness.replace(
    '#include "can59/abi/ToyotaWcGetters.hpp"',
    '#include "can59/abi/ToyotaWcGetters.hpp"\n#include "can59/abi/ToyotaWcProfile.hpp"\n#include "can59/abi/MediaGetters.hpp"',
)
harness = harness.replace(
    "static const Pair* currentPair;",
    'alignas(16) static uint8_t packet[64],packetSnapshot[64],expectedPacket[64];static uint8_t* input;\nextern "C" void hybrid(void*,uint8_t*) __asm__("_ZN12CCanToyotaWc10DealHybridEPh");\nstatic const Pair* currentPair;',
)
harness = harness.replace(
    "for(unsigned repeat=0;repeat<3;++repeat){",
    """for(unsigned repeat=0;repeat<3;++repeat){
   for(unsigned i=0;i<64;++i)packet[i]=uint8_t(trial+i*31+repeat*17);
   packet[0]=uint8_t(trial);packet[1]=uint8_t(trial>>8);packet[3]=uint8_t(trial);packet[4]=uint8_t(trial>>8);packet[5]=uint8_t(trial+repeat*71);packet[6]=uint8_t(trial>>8);
   if(pair.addr==0xeda9c)for(unsigned i=0;i<30;++i){unsigned v=trial+i*997+repeat*17;packet[i*2]=uint8_t(v>>8);packet[i*2+1]=uint8_t(v);}
   if(pair.addr==0xee1d8)for(unsigned i=0;i<16;++i){unsigned v=trial+i*997+repeat*17;packet[i*2]=uint8_t(v);packet[i*2+1]=uint8_t(v>>8);}
   input=packet;if(trial>=65536){const unsigned aliases[]={0x918,0xf68,0xf6c,0xf70,0xfe8,0xfec,0xff0,0xff4,0xffc,0x1000,0x1018,0x1100,0x1124,0x114c,0x1150,0x1154};input=reinterpret_cast<uint8_t*>(state[0])+aliases[(trial>>3)%16];memcpy(input,packet,64);}
   memcpy(packetSnapshot,packet,64);""",
)
harness = harness.replace(
    "expected.count=trace.count;",
    "memcpy(expectedPacket,packet,64);memcpy(packet,packetSnapshot,64);expected.count=trace.count;",
)
harness = harness.replace(
    "unsigned diff=difference(state,expectedState,bytes);",
    "unsigned pdiff=difference(packet,expectedPacket,64);if(pdiff){diagnostic(pair.addr,trial,10,pdiff-1);return 1;}unsigned diff=difference(state,expectedState,bytes);",
)
harness = harness.replace(
    "PASS: complete Toyota Wc JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM",
    "PASS: four real Toyota Wc decode-to-JNI pipelines, full memories and publication traces match ARM",
)

index = json.loads((RE / "recovered/index.json").read_text())
strlen_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "strlen" and int(r["addr"], 16) < 0xC43D0
)
memset_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "memset" and int(r["addr"], 16) < 0xC43D0
)
hooks = [
    "hookArm(" + hex(strlen_plt) + ",reinterpret_cast<uintptr_t>(strlen));",
    "hookArm(" + hex(memset_plt) + ",reinterpret_cast<uintptr_t>(memset));",
]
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
for token, value in {
    "CACHE_SLOTS": str(max(len(r["caches"]) for r in rows)),
    "BANK_COUNT": str(2 * max(len(r["caches"]) for r in rows)),
    "BANK_WORDS": "2048",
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
    "abi/toyota_wc_profile.cpp",
    "abi/toyota_wc_getters.cpp",
    "abi/jni_getters.cpp",
    "abi/media_getters.cpp",
    "abi/state_functions.cpp",
    "abi/bcd_converters.cpp",
    "abi/id3_text.cpp",
    "tools/test_toyota_wc_getters_arm.py",
    "include/can59/abi/ToyotaWcGetters.hpp",
    "include/can59/abi/ToyotaWcProfile.hpp",
    "include/can59/abi/MediaGetters.hpp",
    "include/can59/abi/JniGetters.hpp",
    "reports/toyota-wc-profile.json",
    "reports/toyota-wc-getters.json",
    "reports/media-getters.json",
    "reports/state-functions.json",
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
    str(ROOT / "abi/toyota_wc_profile.cpp"),
    str(ROOT / "abi/toyota_wc_getters.cpp"),
    str(ROOT / "abi/jni_getters.cpp"),
    str(ROOT / "abi/media_getters.cpp"),
    str(ROOT / "abi/state_functions.cpp"),
    str(ROOT / "abi/bcd_converters.cpp"),
    str(ROOT / "abi/id3_text.cpp"),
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
    "pipelines": len(rows),
    "trials_per_function": cases,
    "start_case": start_case,
    "debug_address": hex(debug_addr) if debug_addr else None,
    "repeats": 3,
    "comparisons": (1 if debug_addr else len(rows)) * (cases - start_case) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "executed_test": "tools/test_toyota_wc_profile_integrated_arm.py",
    "scope": "Four real native-to-JNI pipelines: DealYhPage2 to YhPage2, DealHybrid to Hybrid, DealCdcInfo to CdcInfo, DealId3Info to Id3Info. Real BCD and ID3 converters. All byte pairs and 16-bit units across external packets, plus bounded aliases inside initialized object banks. Exact ordered scalar/int-array/byte-array JNI traces, full two8KiB bank and packet comparisons, cache presence/swaps and callback mutations, ignored InitDataClass failures, three repeated decode/publication cycles. Both JNI readers return void; no unspecified R0 comparison. No VM or hardware.",
}
if cases != 73728 or start_case or debug_addr:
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
    "arm-toyota-wc-profile-integrated-differential.json"
    if cases == 73728 and not start_case and not debug_addr
    else "arm-toyota-wc-profile-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
