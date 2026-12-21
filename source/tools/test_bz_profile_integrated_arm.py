#!/usr/bin/env python3
"""Compare BZ page and memory-table packet-to-JNI paths with real source decoders."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
getters = json.loads((ROOT / "reports/psa-bz-getters.json").read_text())
decoders = json.loads((ROOT / "reports/bz-profile.json").read_text())
bygetter = {r["name"]: r for r in getters}
bydecoder = {r["addr"]: r for r in decoders}
links = [
    {"decoder": bydecoder["0x1397f2"], "getter": bygetter["BZGetPage"], "mode": 3},
    {"decoder": bydecoder["0x1395bc"], "getter": bygetter["BZGetMemTab"], "mode": 4},
]
assert all(l["getter"]["caches"] == ["0x25af04"] for l in links)
cases = int(os.environ.get("BZ_PROFILE_PIPELINE_CASES", "65536"))
out = ROOT / "build-bz-profile-integrated"
out.mkdir(exist_ok=True)
base_ast = ast.parse((ROOT / "tools/test_psa_bz_getters_arm.py").read_text())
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
    for prefix, dc, gc in [
        ("source_", "bzProfile_" + d["addr"][2:], g["name"]),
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
                "memcpy(&object,reference_image+0x25af04,4);"
                if prefix == "original_"
                else "object=can59::abi::nativeCache(0x25af04);"
            )
            + "if(!object)object=state[0];"
            + dc
            + "(object,packet"
            + (",uint8_t(currentRepeat)" if link["mode"] == 3 else "")
            + ");"
            + gc
            + "("
            + ",".join(args)
            + ");return 0;"
        )
        wrappers.append(
            "static jint "
            + prefix
            + d["addr"][2:]
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values) {"
            + body
            + "}"
        )
    pairs.append(
        "{"
        + d["addr"]
        + ",source_"
        + d["addr"][2:]
        + ",original_"
        + d["addr"][2:]
        + ",1,{0x25af04},"
        + str(link["mode"])
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
harness = harness.replace(
    "#include <stddef.h>", '#include <stddef.h>\n#include "can59/abi/BzProfile.hpp"'
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    "alignas(4) static uint8_t packet[8],packetBefore[8],packetExpected[8];static unsigned currentRepeat;\nstatic JNIEnv* activeEnv;",
)
a = harness.index("  if(pair.mode==2){")
b = harness.index("  const unsigned bytes=", a)
harness = (
    harness[:a]
    + """  memset(packet,0,sizeof packet);
  if(pair.mode==3){const unsigned values[]={trial&65535,(trial*73)&65535,(trial*257)&65535};for(unsigned i=0;i<3;++i){packet[i*2]=uint8_t(values[i]>>8);packet[i*2+1]=uint8_t(values[i]);}}
  else {for(unsigned i=0;i<6;++i)packet[i]=uint8_t(trial+i*31);packet[1]=uint8_t(trial>>8);}
"""
    + harness[b:]
)
harness = harness.replace(
    "(trial&(1u<<c))?state[c]:nullptr", "(trial%17)?state[c]:nullptr"
)
a = harness.index("  if(pair.mode){values[0]=")
b = harness.index("  for(unsigned repeat=", a)
harness = harness[:a] + harness[b:]
harness = harness.replace(
    "for(unsigned repeat=0;repeat<3;++repeat){",
    "for(unsigned repeat=0;repeat<3;++repeat){currentRepeat=repeat;",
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
    "PASS: complete PSA/BZ JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM",
    "PASS: BZ page and memory-table reception-to-JNI paths, real IsDataValid, cache reloads, arrays and complete memory effects match original ARM",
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
for token, value in {
    "CACHE_SLOTS": "1",
    "BANK_COUNT": "2",
    "BANK_WORDS": "9216",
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
    "abi/psa_bz_getters.cpp",
    "abi/bz_profile.cpp",
    "tools/test_psa_bz_getters_arm.py",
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
    str(ROOT / "abi/psa_bz_getters.cpp"),
    str(ROOT / "abi/bz_profile.cpp"),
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
    "executed_test": "tools/test_bz_profile_integrated_arm.py",
    "pipelines": 2,
    "decoders": 2,
    "getters": 2,
    "trials_per_pipeline": cases,
    "repeats": 3,
    "comparisons": 2 * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "links": [
        {
            "decoder": l["decoder"]["addr"],
            "getter": l["getter"]["addr"],
            "cache": "0x25af04",
        }
        for l in links
    ],
    "scope": "DealPage with real IsDataValid then BZGetPage, and DealMemTab then BZGetMemTab. All 16-bit page values at each of the three page indices, all first-byte memory pairs, present/absent cache, two 36-KiB banks, callback mutation and cache swaps, init results 0/1/-1/2, complete integer arrays, update clears, packet and state across three calls. Shared JNI recording boundaries, no Android VM or hardware.",
}
if cases != 65536:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same pipelines."
    )
name = (
    "arm-bz-profile-integrated-differential.json"
    if cases == 65536
    else "arm-bz-profile-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
