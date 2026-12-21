#!/usr/bin/env python3
"""Compare Nissan Rzc decoders through both common CAN_Msg getters on ARM."""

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
cases = int(os.environ.get("NISSAN_RZC_PIPELINE_CASES", "65536"))
start = int(os.environ.get("NISSAN_RZC_PIPELINE_START_CASE", "0"))
debug = int(os.environ.get("NISSAN_RZC_PIPELINE_DEBUG_ADDR", "0"), 0)
out = ROOT / "build-nissan-rzc-profile-integrated-differential"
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
native_rows = json.loads((ROOT / "reports/nissan-rzc-profile.json").read_text())
assert {r["addr"] for r in native_rows} >= {"0x192ec8", "0x193bc2"}
factory = json.loads((ROOT / "reports/factory.json").read_text())[0]["cases"]
assert any(
    c["constructor"] == "_ZN13CCanNissanRzcC1Ev"
    and c["size"] == 4680
    and c["types"] == [199]
    for c in factory
)
wrappers = []
pairs = []
pipeline_rows = []
for decoder in (0x192EC8, 0x193BC2):
    for getter in rows:
        ident = decoder + int(getter["addr"], 16) * 16
        for prefix in ("source_", "original_"):
            original = prefix == "original_"
            native = (
                (
                    "reinterpret_cast<void(*)(void*"
                    + (",uint8_t*" if decoder == 0x192EC8 else "")
                    + ")>(reference_image+"
                    + hex(decoder + 1)
                    + ")"
                )
                if original
                else "nissanRzcProfile_" + hex(decoder)[2:]
            )
            reader = (
                "reinterpret_cast<void(*)(JNIEnv*,jclass,jobject)>(reference_image+"
                + getter["addr"]
                + "+1)"
                if original
                else getter["name"]
            )
            wrappers.append(
                "static jint "
                + prefix
                + hex(ident)[2:]
                + "(JNIEnv* env,jclass clazz,const uintptr_t* values){"
                + native
                + "(state[0]"
                + (",nativeInput" if decoder == 0x192EC8 else "")
                + ");"
                + reader
                + "(env,clazz,reinterpret_cast<jobject>(values[0]));return 0;}"
            )
        pairs.append(
            "{"
            + str(ident)
            + ",source_"
            + hex(ident)[2:]
            + ",original_"
            + hex(ident)[2:]
            + "}"
        )
        pipeline_rows.append(
            {
                "id": hex(ident),
                "decoder": hex(decoder),
                "getter": getter["name"],
                "getter_address": getter["addr"],
            }
        )

relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if value and not external:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
fixture = ROOT / "tools/test_car_info_getters_arm.py"
module = ast.parse(fixture.read_text())
harness = next(
    ast.literal_eval(node.value)
    for node in module.body
    if isinstance(node, ast.Assign)
    and any(isinstance(t, ast.Name) and t.id == "harness" for t in node.targets)
)
harness = harness.replace(
    '#include "can59/abi/CarInfoGetters.hpp"',
    '#include "can59/abi/CarInfoGetters.hpp"\n#include "can59/abi/NissanRzcProfile.hpp"',
)
harness = harness.replace("[2][1024]", "[2][2048]").replace("i<1024", "i<2048")
harness = harness.replace(
    "static const Pair* currentPair;",
    "static uint8_t packet[256],packetBefore[256],packetExpected[256];static uint8_t* nativeInput;\nstatic const Pair* currentPair;",
)
harness = harness.replace(
    "WRAPPERS",
    r"""extern "C" unsigned recordGoto(void* p,int window){event(14,"GotoWin",window).pointer=pointerValue(p);mutateState();return 0x71234567;}
unsigned CCan::GotoWin(int window){return recordGoto(this,window);}
extern "C" unsigned recordTick(){unsigned value=currentTrial*7919u+trace.count;event(15,"GetTickCount",value);mutateState();return value;}
unsigned GetTickCount(){return recordTick();}
WRAPPERS""",
)
harness = harness.replace(
    "  for(unsigned repeat=0;repeat<3;++repeat){",
    r"""  for(unsigned repeat=0;repeat<3;++repeat){
   const unsigned selectors[]={1,3,4,5,6,8,10,255};
   for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31+repeat*17);
   nativeInput=packet;nativeInput[0]=selectors[(trial>>8)%8];nativeInput[1]=uint8_t(trial);nativeInput[2]=uint8_t(trial>>8);
   if(repeat==1)nativeInput[0]=1;
   if(repeat==2&&(trial&64))for(unsigned i=4;i<12;++i)nativeInput[i]=255;
   state[0][0xefc/4]=repeat==0?12:edges[(trial>>3)%32];
   state[0][0x6c0/4]=repeat==0?0:trial&1;state[0][0x6c4/4]=repeat==0?0:trial&1;
   state[0][0x6c8/4]=repeat==0?1:edges[(trial>>3)%32];
   if(repeat==2)originalCan=sourceCan=state[0];
   memcpy(packetBefore,packet,sizeof packet);
""",
)
harness = harness.replace(
    "expected.count=trace.count;",
    "memcpy(packetExpected,packet,sizeof packet);memcpy(packet,packetBefore,sizeof packet);expected.count=trace.count;",
)
harness = harness.replace(
    "   if(oldReturn!=newReturn)",
    "   if(difference(packet,packetExpected,sizeof packet)){diagnostic(pair.addr,trial,16,0);return 1;}\n   if(oldReturn!=newReturn)",
)
harness = harness.replace(
    "PASS: CAN_Msg getters, ordered scalar and integer-array publications, Update behavior, door expansion, turn remapping and actual GetCans match original ARM",
    "PASS: Nissan Rzc decode/timeout through both CAN_Msg JNI readers and actual GetCans match original ARM",
)

hooks = [
    "hook(0xc48d0,reinterpret_cast<uintptr_t>(recordGoto));",
    "hook(0xc8034,reinterpret_cast<uintptr_t>(recordTick));",
]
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
for name in ("strlen", "__android_log_print", "memcpy", "memset"):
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
    "abi/nissan_rzc_profile.cpp",
    "tools/test_car_info_getters_arm.py",
    "reports/nissan-rzc-profile.json",
    "include/can59/abi/NissanRzcProfile.hpp",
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
    str(ROOT / "abi/nissan_rzc_profile.cpp"),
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
    "functions": 2,
    "paths": len(pairs),
    "pipelines": pipeline_rows,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": (1 if debug else len(pairs)) * (cases - start) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Four actual pipelines: Nissan Rzc DealInfoRzc0x192ec8 and DealInfoRzcUser0x193bc2 each followed by GetCarInfo and GetCarInfoAidl.65536trials×3repeats×4paths. Two fully initialized8192byte banks exceeding original4680byte allocation; all12bytes accessible for short advertised receive lengths. Covers indicator debounce/expiration, speed/RPM/fuel/distance sentinels, door/steering flags and gates, JNI InitDataClass failure, activeCan capture/swap, real GetCans turn-remapping configuration, ordered scalar/array publication and callback state/config/array mutations. CommonRuntime GetCanInfo and JNI methods plus UI/tick calls are recording boundaries; no JVM or hardware.",
    "executed_test": "tools/test_nissan_rzc_profile_integrated_arm.py",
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
        "arm-nissan-rzc-profile-integrated-differential.json"
        if full
        else "arm-nissan-rzc-profile-integrated-exploratory.json"
    )
).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
