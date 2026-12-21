#!/usr/bin/env python3
"""Compare all three BZ journal packet -> log header -> log text pipelines on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
getters = json.loads((ROOT / "reports/psa-bz-getters.json").read_text())
decoders = json.loads((ROOT / "reports/bz-log-decoders.json").read_text())
warning = json.loads((ROOT / "reports/warning-lights.json").read_text())
factory = json.loads((ROOT / "reports/factory.json").read_text())
assert any(
    c["constructor"] == "_ZN6CCanBZC1Ev" and 44 in c["types"]
    for c in factory[0]["cases"]
)
assert re.search(
    r"\bcase\s+0x2c\s*:\s*can59\s*::\s*abi\s*::\s*nativeCache\s*"
    r"\(\s*0x25af04\s*\)\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
), "BZ startup must assign the type 0x2c object to its native cache"
byname = {r["name"]: r for r in getters}
info = byname["BZGetLogInfo"]
data = byname["BZGetLogData"]
assert info["caches"] == data["caches"] == ["0x25af04"]
links = [
    {
        "selector": 0x85,
        "capacity": 168,
        "header": 0xF74,
        "decoder": next(r for r in warning if r["addr"] == "0x1391c8"),
        "source": "warningLight_1391c8",
    },
    {
        "selector": 0x86,
        "capacity": 9,
        "header": 0x4690,
        "decoder": decoders[0],
        "source": "bzLog_13933e",
    },
    {
        "selector": 0x87,
        "capacity": 177,
        "header": 0x4ABE,
        "decoder": decoders[1],
        "source": "bzLog_1393b8",
    },
]
cases = int(os.environ.get("BZ_LOG_PIPELINE_CASES", "65536"))
out = ROOT / "build-bz-logs-integrated"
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
    addr = link["decoder"]["addr"]
    num = addr[2:]
    for prefix, dc, ic, gc in [
        ("source_", link["source"], "BZGetLogInfo", "BZGetLogData"),
        (
            "original_",
            "reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+"
            + addr
            + " + 1)",
            "reinterpret_cast<void(*)(JNIEnv*,jclass,jint,jobject)>(reference_image+"
            + info["addr"]
            + " + 1)",
            "reinterpret_cast<jint(*)(JNIEnv*,jclass,jint,jint,jobject)>(reference_image+"
            + data["addr"]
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
            + "if(!object)object=state[0];if(currentRepeat!=1)"
            + dc
            + "(object,packet);"
            + ic
            + "(env,clazz,currentPair->selector,reinterpret_cast<jobject>(values[0]));return "
            + gc
            + "(env,clazz,currentPair->selector,logIndex,reinterpret_cast<jobject>(values[1]));"
        )
        wrappers.append(
            "static jint "
            + prefix
            + num
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values) {"
            + body
            + "}"
        )
    pairs.append(
        "{"
        + addr
        + ",source_"
        + num
        + ",original_"
        + num
        + ",1,{0x25af04},2,"
        + str(link["selector"])
        + ","
        + str(link["capacity"])
        + ","
        + str(link["header"])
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
    '#include <stddef.h>\n#include "can59/abi/BzLogDecoders.hpp"\n#include "can59/abi/WarningLights.hpp"',
)
harness = harness.replace(
    "caches[CACHE_SLOTS],mode;", "caches[CACHE_SLOTS],mode,selector,capacity,header;"
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    "alignas(4) static uint8_t packet[68],packetBefore[68],packetExpected[68];static unsigned currentRepeat;\nstatic JNIEnv* activeEnv;",
)
a = harness.index("  if(pair.mode==2){")
b = harness.index("  const unsigned bytes=", a)
harness = (
    harness[:a]
    + """  logIndex=(trial>>8)%pair.capacity;logStringOffset=pair.header+4+logIndex*82+2;
  for(unsigned bank=0;bank<currentBanks;++bank){auto chars=reinterpret_cast<uint8_t*>(state[bank])+logStringOffset;for(unsigned i=0;i<80;++i)chars[i]=uint8_t(1+(trial+i+bank*7)%255);chars[(trial>>4)%80]=0;reinterpret_cast<uint8_t*>(state[bank])[0x865a]=uint8_t(trial);}
  for(unsigned i=0;i<sizeof packet;++i)packet[i]=uint8_t(1+(trial*17+i*31)%255);
  const unsigned counts[]={0,pair.capacity-1,pair.capacity,pair.capacity+1,255};
  packet[0]=uint8_t(counts[(trial>>2)%5]);packet[1]=uint8_t(logIndex);packet[2+(trial>>4)%64]=0;
"""
    + harness[b:]
)
# All selected indices are tested with a populated cache; also exercise absent cache.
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
    "PASS: BZ warning/function/check packet-to-JNI journals, header and text, returns, callbacks and memory effects match original ARM",
)
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: r["addr"] for r in index if int(r["addr"], 16) < 0xC43D0}
hooks = [
    "hookArm(" + plt[name] + ",reinterpret_cast<uintptr_t>(" + name + "));"
    for name in ("strlen", "memcpy", "memset")
]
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
    "abi/bz_log_decoders.cpp",
    "abi/warning_lights.cpp",
    "abi/startup.cpp",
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
    str(ROOT / "abi/bz_log_decoders.cpp"),
    str(ROOT / "abi/warning_lights.cpp"),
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
    "executed_test": "tools/test_bz_logs_integrated_arm.py",
    "pipelines": 3,
    "decoders": 3,
    "getters": 2,
    "trials_per_pipeline": cases,
    "repeats": 3,
    "comparisons": 3 * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "links": [
        {
            "decoder": l["decoder"]["addr"],
            "selector": hex(l["selector"]),
            "capacity": l["capacity"],
            "header": hex(l["header"]),
            "cache": "0x25af04",
            "getters": [info["addr"], data["addr"]],
        }
        for l in links
    ],
    "scope": "All three BZ journals: real source decoders followed by real BZGetLogInfo then BZGetLogData. Factory type 44 / startup cache 0x25af04 verified statically; factory/startup not executed here. All valid record indices and all byte lengths, count boundary values, both absent and populated caches, two 36-KiB banks, callback mutation and cache swaps, init results 0/1/-1/2, text byte changes and three repeated calls (second without new reception). Full memory, packet, JNI traces and getter returns compared. Initialized records have a NUL within 80 bytes; callbacks preserve the selected terminator. Recording JNI boundary, no VM or hardware.",
}
if cases != 65536:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same pipelines."
    )
name = (
    "arm-bz-logs-integrated-differential.json"
    if cases == 65536
    else "arm-bz-logs-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
