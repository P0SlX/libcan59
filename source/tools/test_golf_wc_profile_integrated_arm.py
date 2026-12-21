#!/usr/bin/env python3
"""Compare GolfWc pages, time, identification and warnings through actual JNI readers."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
getters = json.loads((ROOT / "reports/golf-getters.json").read_text()) + json.loads(
    (ROOT / "reports/trip-warning-getters.json").read_text()
)
decoders = json.loads((ROOT / "reports/golf-wc-profile.json").read_text())
bygetter = {r["name"]: r for r in getters}
bydecoder = {r["addr"]: r for r in decoders}
links = []
for addr, names in [
    (
        "0x16ceb8",
        ["GolfGetDrivingRange", "GolfGetDrivingSinSatrt", "GolfGetDrivingDataSinSatrt"],
    ),
    ("0x16cf78", ["GolfGetDrivingLongTerm", "GolfGetDrivingDataLongTerm"]),
    ("0x16d028", ["GolfGetDrivingSinRefu", "GolfGetDrivingDataSinRefu"]),
    (
        "0x16d0d2",
        [
            "GolfGetDrivingDataSinSatrt",
            "GolfGetDrivingDataSinRefu",
            "GolfGetDrivingDataLongTerm",
        ],
    ),
    ("0x16d1ea", ["GolfGetService"]),
    ("0x16e14a", ["GolfGetTime"]),
    ("0x16e1f8", ["GolfWcGetVehicleWarn"]),
    ("0x16e23c", ["GolfWcGetStartStopWarn"]),
    ("0x16e28a", ["GolfWcGetConvConWarn"]),
]:
    for name in names:
        links.append({"decoder": bydecoder[addr], "getter": bygetter[name]})
assert len(links) == 15 and all("0x25b014" in l["getter"]["caches"] for l in links)
cases = int(os.environ.get("GOLF_WC_PROFILE_PIPELINE_CASES", "65536"))
out = ROOT / "build-golf-wc-profile-integrated"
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
        "reinterpret_cast<jobject>(values[" + str(i) + "])"
        for i, _ in enumerate(g["arguments"])
    ]
    types = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in g["arguments"]]
    assert all(a["jni_type"] == "jobject" for a in g["arguments"])
    key = d["addr"][2:] + "_" + g["addr"][2:]
    for prefix, dc, gc in [
        ("source_", "golfWcProfile_" + d["addr"][2:], g["name"]),
        (
            "original_",
            "reinterpret_cast<void(*)("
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
                "memcpy(&object,reference_image+0x25b014,4);"
                if prefix == "original_"
                else "object=can59::abi::nativeCache(0x25b014);"
            )
            + "if(!object)object=state[0];"
            + dc
            + "(object,packet"
            + (",uint8_t(currentTrial)" if d["addr"] == "0x16d1ea" else "")
            + ");"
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
        + ",1,{0x25b014},"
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
    '#include <stddef.h>\n#include "can59/abi/GolfWcProfile.hpp"\n#include "can59/abi/TripWarningGetters.hpp"',
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    "alignas(4) static uint8_t packet[256],packetBefore[256],packetExpected[256];\nstatic JNIEnv* activeEnv;",
)
needle = "  const unsigned bytes=currentBanks*sizeof(state[0]);"
harness = harness.replace(
    needle,
    """  for(unsigned i=0;i<sizeof(packet)/2;++i){unsigned v=(trial*(2*i+1)+i*31)&65535;packet[i*2]=uint8_t(v>>8);packet[i*2+1]=uint8_t(v);}
  if(pair.mode==0x16e1f8||pair.mode==0x16e23c||pair.mode==0x16e28a)packet[0]=uint8_t(trial);
  if(pair.mode==0x16e14a)for(unsigned i=0;i<10;++i)packet[i]=uint8_t(trial+i*31);
"""
    + needle,
)
harness = harness.replace(
    "(trial&(1u<<c))?state[c]:nullptr", "(trial%17)?state[c]:nullptr"
)
harness = harness.replace("  if(pair.mode)values[1]=edges[(trial>>3)%32];", "")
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
    "PASS: fifteen GolfWc reception-to-JNI paths, pages, time, ID, warnings, arrays and complete memory effects match original ARM",
)
index = json.loads((RE / "recovered/index.json").read_text())
hooks = []
for name in ["strlen", "memcpy", "memset"]:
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
# Alternative Golf caches deliberately remain absent for these GolfWc paths.
for cache in ["0x25ae8c", "0x25ae90"]:
    hooks.append(
        "{void* absent=nullptr;memcpy(reference_image+"
        + cache
        + ",&absent,4);can59::abi::nativeCache("
        + cache
        + ")=absent;}"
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
    "abi/jni_getters.cpp",
    "abi/golf_getters.cpp",
    "abi/trip_warning_getters.cpp",
    "abi/golf_wc_profile.cpp",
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
    str(ROOT / "abi/golf_getters.cpp"),
    str(ROOT / "abi/trip_warning_getters.cpp"),
    str(ROOT / "abi/golf_wc_profile.cpp"),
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
    "executed_test": "tools/test_golf_wc_profile_integrated_arm.py",
    "pipelines": 15,
    "decoder_functions": 9,
    "getter_functions": 12,
    "cases_per_pipeline": cases,
    "repeats": 3,
    "comparisons": 15 * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "links": [
        {
            "decoder": l["decoder"]["addr"],
            "getter": l["getter"]["addr"],
            "cache": "0x25b014",
        }
        for l in links
    ],
    "scope": "Nine GolfWc decoders followed by twelve real JNI readers across fifteen paths. All 16-bit page inputs, byte warning counts and car-ID lengths, all byte values of each time field, two 8-KiB banks, present/absent GolfWc cache (alternative Golf caches absent), callback native-state mutation/cache swaps, init results 0/1/-1/2, full arrays/strings, update clears, packet and state across three calls. Service strings remain NUL-terminated within 64 bytes. JNI/libc recording boundaries, no Android VM or hardware.",
}
if cases != 65536:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same pipelines."
    )
name = (
    "arm-golf-wc-profile-integrated-differential.json"
    if cases == 65536
    else "arm-golf-wc-profile-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
