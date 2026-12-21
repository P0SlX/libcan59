#!/usr/bin/env python3
"""Compare Mini pages, time, identification and warnings through actual JNI readers."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
getters = json.loads((ROOT / "reports/bmw-mini-getters.json").read_text())
for row in json.loads((ROOT / "reports/jni-getters.json").read_text()):
    if row["name"].startswith("MiniGet"):
        getters.append(
            dict(row, caches=[row["cache"]], arguments=[{"jni_type": "jobject"}])
        )
decoders = json.loads(
    (ROOT / "reports/bmw-mini-profile.json").read_text()
) + json.loads((ROOT / "reports/settings-decoders.json").read_text())
bygetter = {r["name"]: r for r in getters}
bydecoder = {r["addr"]: r for r in decoders}
links = [
    {"decoder": bydecoder[a], "getter": bygetter[n]}
    for a, n in [
        ("0x144e18", "MiniGetCarPc"),
        ("0x144e5a", "MiniGetCarRpa"),
        ("0x144f22", "MiniGetCarEngineOil"),
        ("0x144f56", "MiniGetCarService"),
        ("0x145060", "MiniGetCarCheck"),
        ("0x144cfc", "MiniGetCarSet"),
        ("0x144570", "MiniGetCarDate"),
        ("0x14459e", "MiniGetCarTime"),
        ("0x1444c4", "MiniGetCarCircleLight"),
    ]
]
assert len(links) == 9 and all(l["getter"]["caches"] == ["0x25af3c"] for l in links)
factory = json.loads((ROOT / "reports/factory.json").read_text())
assert any(
    c["constructor"] == "_ZN12CCanBMW_MiniC1Ev"
    and c["size"] == 267808
    and 65 in c["types"]
    for c in factory[0]["cases"]
)
assert re.search(
    r"\bcase\s+0x41\s*:\s*can59\s*::\s*abi\s*::\s*nativeCache\s*"
    r"\(\s*0x25af3c\s*\)\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
), "Mini startup must assign the type 0x41 object to its native cache"
cases = int(os.environ.get("BMW_MINI_PROFILE_PIPELINE_CASES", "8192"))
out = ROOT / "build-bmw-mini-profile-integrated"
out.mkdir(exist_ok=True)
base_ast = ast.parse((ROOT / "tools/test_bmw_mini_getters_arm.py").read_text())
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
        (
            "source_",
            ("settingsDecoder_" if d["addr"] == "0x144cfc" else "bmwMiniProfile_")
            + d["addr"][2:],
            g["name"],
        ),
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
                "memcpy(&object,reference_image+0x25af3c,4);"
                if prefix == "original_"
                else "object=can59::abi::nativeCache(0x25af3c);"
            )
            + "if(!object)object=state[0];"
            + dc
            + "(object,packet"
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
        + ",1,{0x25af3c},"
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
    'extern "C" size_t strlen',
    'extern "C" int memcmp(const void* a,const void* b,size_t n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}\nextern "C" size_t strlen',
)
harness = harness.replace(
    "#include <stddef.h>",
    '#include <stddef.h>\n#include "can59/abi/BmwMiniProfile.hpp"\n#include "can59/abi/SettingsDecoders.hpp"',
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    "alignas(4) static uint8_t packet[256],packetBefore[256],packetExpected[256];\nstatic JNIEnv* activeEnv;",
)
needle = "  const unsigned bytes=currentBanks*sizeof(state[0]);"
harness = harness.replace(
    needle,
    """  for(unsigned i=0;i<sizeof(packet)/2;++i){unsigned v=(trial*(2*i+1)+i*31)&65535;packet[i*2]=uint8_t(v>>8);packet[i*2+1]=uint8_t(v);}
  if(pair.mode==0x145060){packet[0]=uint8_t(trial>>4);packet[1]=uint8_t(trial);packet[3]=uint8_t(trial>>8);}
  if(pair.mode==0x144f56){const uint8_t counts[]={0,1,2,3,7,8,9,255};packet[0]=counts[(trial>>8)%8];packet[1]=uint8_t(trial);for(unsigned i=2;i<10;++i)packet[i]=uint8_t(trial+i*31);}
  if(pair.mode==0x1444c4){packet[0]=uint8_t(trial);packet[1]=uint8_t(trial>>5);packet[2]=uint8_t(trial>>8);}
  for(unsigned bank=0;bank<currentBanks;++bank){state[bank][0xefc/4]=edges[(trial>>5)%32];if(pair.mode==0x1444c4&&(trial&32))memcpy(reinterpret_cast<uint8_t*>(state[bank])+0x41604,packet,2);}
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
    "PASS: fifteen Mini reception-to-JNI paths, pages, time, ID, warnings, arrays and complete memory effects match original ARM",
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
    "BANK_WORDS": "66952",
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
    "abi/bmw_mini_getters.cpp",
    "abi/settings_decoders.cpp",
    "abi/bmw_mini_profile.cpp",
    "tools/test_bmw_mini_getters_arm.py",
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
    str(ROOT / "abi/bmw_mini_getters.cpp"),
    str(ROOT / "abi/settings_decoders.cpp"),
    str(ROOT / "abi/bmw_mini_profile.cpp"),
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
    "executed_test": "tools/test_bmw_mini_profile_integrated_arm.py",
    "pipelines": 9,
    "decoder_functions": 9,
    "getter_functions": 9,
    "cases_per_pipeline": cases,
    "repeats": 3,
    "comparisons": 9 * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "links": [
        {
            "decoder": l["decoder"]["addr"],
            "getter": l["getter"]["addr"],
            "cache": "0x25af3c",
        }
        for l in links
    ],
    "scope": "All nine MiniGetCar readers after actual source packet decoders, including previously reconstructed DealCarSet. Exact 267808-byte object banks, present/absent cache, callback state/cache/array mutations, all byte check indices with service count boundary cases and zero-based edge, both RPA payload branches, lighting acknowledgment, date and time widths. Three repeated calls compare complete arrays, ordered JNI events, input and memory. Factory type 65/size and startup cache assignment checked statically. Shared libc/JNI fixture boundaries, no VM or hardware.",
}
if cases != 8192:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same pipelines."
    )
name = (
    "arm-bmw-mini-profile-integrated-differential.json"
    if cases == 8192
    else "arm-bmw-mini-profile-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
