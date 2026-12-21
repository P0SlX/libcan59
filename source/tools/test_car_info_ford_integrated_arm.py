#!/usr/bin/env python3
"""Compare common CAN_Msg getters with ARM originals and actual configuration readers."""

from toolchain import ndk_tool
from pathlib import Path
import ast, json, os, subprocess, sys
from test_provenance import source_hashes

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/car-info-getters.json").read_text())
cases = int(os.environ.get("CAR_INFO_FORD_PIPELINE_CASES", "65536"))
start = int(os.environ.get("CAR_INFO_FORD_PIPELINE_START_CASE", "0"))
debug = int(os.environ.get("CAR_INFO_FORD_PIPELINE_DEBUG_ADDR", "0"), 0)
out = ROOT / "build-car-info-ford-integrated-differential"
out.mkdir(exist_ok=True)
flat = bytearray(max(s["addr"] + s["size"] for s in elf.sections if s["flags"] & 2))
for s in elf.sections:
    if s["flags"] & 2 and s["type"] != 8:
        flat[s["addr"] : s["addr"] + s["size"]] = elf.data[
            s["offset"] : s["offset"] + s["size"]
        ]
(out / "reference-image.bin").write_bytes(flat)
(out / "reference.S").write_text(
    f'.section .reference,"awx",%progbits\n.balign 4096\n.global reference_image\nreference_image:\n.incbin "{out.resolve()}/reference-image.bin"\n'
)
wrappers = []
pairs = []
pipelines = []
for r in rows:
    for decoder, decoder_addr in [
        ("fordTransitProfile_1dec98", "0x1dec98"),
        ("fordAuxProfile_1a86ac", "0x1a86ac"),
    ]:
        suffix = r["addr"][2:] + "_" + decoder_addr[2:]
        for prefix in ["source_", "original_"]:
            native = (
                decoder
                if prefix == "source_"
                else "reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+"
                + decoder_addr
                + " + 1)"
            )
            getter = (
                r["name"]
                if prefix == "source_"
                else "reinterpret_cast<void(*)(JNIEnv*,jclass,jobject)>(reference_image+"
                + r["addr"]
                + " + 1)"
            )
            active = "sourceCan" if prefix == "source_" else "originalCan"
            wrappers.append(
                "static jint "
                + prefix
                + suffix
                + "(JNIEnv* env,jclass clazz,const uintptr_t* values){void* target="
                + active
                + "?"
                + active
                + ":state[(currentTrial>>2)&1];"
                + native
                + "(target,decoderInput);"
                + getter
                + "(env,clazz,reinterpret_cast<jobject>(values[0]));return 0;}"
            )
        pairs.append(
            "{" + r["addr"] + ",source_" + suffix + ",original_" + suffix + "}"
        )
        pipelines.append(
            {"decoder": decoder_addr, "getter": r["addr"], "getter_name": r["name"]}
        )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if value and not external:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
fixture = ast.parse((ROOT / "tools/test_car_info_getters_arm.py").read_text())
harness = next(
    ast.literal_eval(n.value)
    for n in fixture.body
    if isinstance(n, ast.Assign)
    and any(isinstance(t, ast.Name) and t.id == "harness" for t in n.targets)
)
harness = harness.replace(
    '#include "can59/abi/CCan.hpp"',
    '#include "can59/abi/CCan.hpp"\n#include "can59/abi/FordTransitProfile.hpp"\n#include "can59/abi/FordAuxProfile.hpp"',
)
harness = harness.replace(
    "static const Pair* currentPair;",
    "static uint8_t packet[64],packetSnapshot[64],expectedPacket[64];static uint8_t* decoderInput;static const Pair* currentPair;",
)
harness = harness.replace(
    "originalCan=sourceCan=(trial&1)?state[(trial>>2)&1]:nullptr;",
    "originalCan=sourceCan=(trial&256)?state[(trial>>2)&1]:nullptr;\n  for(unsigned i=0;i<64;++i)packet[i]=uint8_t(trial+i*29+(i%3==0?(trial>>8):0));packet[0]=uint8_t(trial);\n  decoderInput=packet;\n  if(trial>=32768){const unsigned offsets[]={0x14,0x15,0x18,0x19,0x80,0x81,0xc0,0xc7,0xc8,0xc9,0xca,0xcb,0xd0,0x100,0x110,0x440};decoderInput=reinterpret_cast<uint8_t*>(state[(trial>>2)&1])+offsets[(trial>>3)%16];memcpy(decoderInput,packet,17);}",
)
harness = harness.replace(
    "ftsetting[0xcba]=uint8_t((trial>>3)%4);", "ftsetting[0xcba]=uint8_t((trial>>9)%4);"
).replace("initResult=results[(trial>>8)%4]", "initResult=results[(trial>>10)%4]")
harness = harness.replace(
    "memcpy(snapshot,state,sizeof state);",
    "memcpy(packetSnapshot,packet,64);memcpy(snapshot,state,sizeof state);",
)
harness = harness.replace(
    "memcpy(expectedSetting,ftsetting,sizeof ftsetting);",
    "memcpy(expectedSetting,ftsetting,sizeof ftsetting);memcpy(expectedPacket,packet,64);",
)
harness = harness.replace(
    "memcpy(ftsetting,settingSnapshot,sizeof ftsetting);",
    "memcpy(ftsetting,settingSnapshot,sizeof ftsetting);memcpy(packet,packetSnapshot,64);",
)
harness = harness.replace(
    "if(originalCan!=sourceCan)",
    "if(difference(packet,expectedPacket,64)){diagnostic(pair.addr,trial,20,0);return 1;}\n   if(originalCan!=sourceCan)",
)
harness = harness.replace(
    "PASS: CAN_Msg getters, ordered scalar and integer-array publications, Update behavior, door expansion, turn remapping and actual GetCans match original ARM",
    "PASS: four Ford VIN/gear decoder-to-CAN_Msg getter pipelines, arrays, update behavior and full state match original ARM",
)

hooks = []
for symbol, hook in [
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "recordArray"),
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "recordInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "recordField"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "recordBytes"),
    ("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_", "recordString"),
    ("_ZN11CJNIHandler6SetEnvEP7_JNIEnv", "recordEnv"),
    ("_ZN11CJNIHandler6SetObjEP8_jobject", "recordObject"),
    ("_ZN11CJNIHandler13FindDataClassEPKc", "recordFind"),
    ("_ZN10CCanHanler10GetCanInfoEv", "recordCan"),
    ("_ZN4CCan17GetRadarUpdateStaEv", "recordRadarGet"),
    ("_ZN4CCan19ResetRadarUpdateStaEv", "recordRadarReset"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + hook + "));"
    )
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
for name in ("strlen", "__android_log_print"):
    hooks.append(
        "hookArm(" + hex(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/jni_getters.cpp",
    "abi/car_info_getters.cpp",
    "abi/media_bridge.cpp",
    "include/can59/abi/CCan.hpp",
    "include/can59/abi/Runtime.hpp",
    "reports/car-info-getters.json",
    "reports/ford-transit-profile.json",
    "reports/ford-aux-profile.json",
    "abi/ford_transit_profile.cpp",
    "abi/ford_aux_profile.cpp",
    "include/can59/abi/CarInfoGetters.hpp",
    "include/can59/abi/FordTransitProfile.hpp",
    "include/can59/abi/FordAuxProfile.hpp",
    "tools/test_car_info_getters_arm.py",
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
    str(ROOT / "abi/car_info_getters.cpp"),
    str(ROOT / "abi/media_bridge.cpp"),
    str(ROOT / "abi/ford_transit_profile.cpp"),
    str(ROOT / "abi/ford_aux_profile.cpp"),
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
    "functions": len(rows),
    "pipelines": pipelines,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": (2 if debug else len(pipelines)) * (cases - start) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Four actual Ford decoder-to-getter pipelines: Transit DealVinInfo and Escort DealDwInfo each feed GetCarInfo and GetCarInfoAidl. Full 17-byte initialized VIN payloads with varied byte positions, every gear packet byte, three repeated decodes and reads, two 4-KiB native banks, external and bounded overlapping packet storage. Original and reconstructed decode bodies execute directly. Real GetCans/media_bridge is retained. Null/present active objects, getter initialization outcomes, ordered scalar and Tpms/Vin/DoorSta integer arrays, Update publication and clearing differences, active-object/configuration/field/array mutation callbacks, full native/configuration/input memory and return values compared. No Android VM or hardware.",
    "executed_test": "tools/test_car_info_ford_integrated_arm.py",
}
full = cases == 65536 and not start and not debug
if not full:
    report["scope"] = (
        "Exploratory interval ["
        + str(start)
        + ","
        + str(cases)
        + ") for "
        + (hex(debug) if debug else "all functions")
        + "."
    )
(
    ROOT
    / "reports"
    / (
        "arm-car-info-ford-integrated-differential.json"
        if full
        else "arm-car-info-ford-integrated-exploratory.json"
    )
).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
