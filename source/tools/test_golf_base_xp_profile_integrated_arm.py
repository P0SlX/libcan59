#!/usr/bin/env python3
"""Compare GolfBaseXp pages, time, identification and warnings through actual JNI readers."""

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
getters = json.loads((ROOT / "reports/golf-getters.json").read_text()) + json.loads(
    (ROOT / "reports/magoten-getters.json").read_text()
)
for row in json.loads((ROOT / "reports/jni-getters.json").read_text()):
    if row.get("cache") == "0x25ae90":
        getters.append(
            dict(row, caches=[row["cache"]], arguments=[{"jni_type": "jobject"}])
        )
decoders = json.loads(
    (ROOT / "reports/golf-base-xp-profile.json").read_text()
) + json.loads((ROOT / "reports/golf-base-profile.json").read_text())
bygetter = {r["name"]: r for r in getters}
bydecoder = {r["addr"]: r for r in decoders}
mapping = json.loads((ROOT / "reports/golf-base-xp-pipeline-map.json").read_text())
links = [
    {
        "decoder": bydecoder[r["decoder"]],
        "getter": bygetter[r["getter"]],
        "selectors": r["selectors"],
        "cache": r["cache"],
    }
    for r in mapping
]
assert len(links) == 37 and all(l["cache"] in l["getter"]["caches"] for l in links)
factory = json.loads((ROOT / "reports/factory.json").read_text())
assert any(
    c["constructor"] == "_ZN14CCanGolfBaseXpC1Ev"
    and c["size"] == 5320
    and 122 in c["types"]
    for c in factory[0]["cases"]
)
assert re.search(
    "\\bcase\\s*0x7a\\s*:\\s*can59\\s*::\\s*abi\\s*::\\s*nativeCache\\s*\\(\\s*0x25ae90\\s*\\)\\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
)
cases = int(os.environ.get("GOLF_BASE_XP_PROFILE_PIPELINE_CASES", "8192"))
out = ROOT / "build-golf-base-xp-profile-integrated"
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
    cache = link["cache"]
    args = ["env", "clazz"] + [
        (
            "static_cast<jint>(values[" + str(i) + "])"
            if a["jni_type"] == "jint"
            else "reinterpret_cast<jobject>(values[" + str(i) + "])"
        )
        for i, a in enumerate(g["arguments"])
    ]
    types = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in g["arguments"]]
    key = d["addr"][2:] + "_" + g["addr"][2:]
    for prefix, dc, gc in [
        (
            "source_",
            ("golfBaseXpProfile_" if cache == "0x25ae90" else "golfBaseProfile_")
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
                "memcpy(&object,reference_image+" + cache + ",4);"
                if prefix == "original_"
                else "object=can59::abi::nativeCache(" + cache + ");"
            )
            + "if(!object)object=state[0];"
            + dc
            + "(object,packet"
            + (",uint8_t(currentTrial)" if d["addr"] == "0x15ff3c" else "")
            + ");"
            + gc
            + "("
            + ",".join(args)
            + ");return 0;"
        )
        if link["selectors"]:
            selectors = link["selectors"]
            body = (
                "const uint8_t selectors[]={"
                + ",".join(str(x) for x in selectors)
                + "};packet[0]=selectors[(currentTrial>>8)%"
                + str(len(selectors))
                + "];"
                + body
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
    '#include <stddef.h>\n#include "can59/abi/GolfBaseXpProfile.hpp"\n#include "can59/abi/GolfBaseProfile.hpp"\n#include "can59/abi/MagotenGetters.hpp"',
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    "alignas(4) static uint8_t packet[256],packetBefore[256],packetExpected[256];\nstatic JNIEnv* activeEnv;",
)
harness = harness.replace(
    "WRAPPERS",
    r"""
extern "C" unsigned gotoWin(void* self,int target) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void* self,int target){auto& e=event(5,"GotoWin",target);e.pointer=pointerValue(self);memcpy(e.data,static_cast<uint8_t*>(self)+0xfd8,10);memcpy(e.data+16,packet,8);if(currentTrial&2048){packet[1]^=0x31;packet[2]^=0xa5;packet[3]^=0x81;packet[4]^=0x7e;}mutateState();return 0x87654321u;}
WRAPPERS""",
)
needle = "  const unsigned bytes=currentBanks*sizeof(state[0]);"
harness = harness.replace(
    needle,
    """  for(unsigned i=0;i<sizeof packet;++i)packet[i]=uint8_t(trial+i*31);
  if(pair.mode==0x15fea6){uint16_t count=uint16_t(trial);memcpy(packet,&count,2);}
  if(pair.mode==0x15fcba){uint32_t value=(trial&1024)?edges[(trial>>5)%32]:trial*0x1234567u;memcpy(packet+2,&value,4);}
  for(unsigned bank=0;bank<currentBanks;++bank)reinterpret_cast<uint8_t*>(state[bank])[0x14c1]=trial&16?8:uint8_t(trial);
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
    "PASS: thirty-seven GolfBaseXp/GolfBase packet-to-JNI paths, selectors, floating values, complete arrays, cache and memory effects match original ARM",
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
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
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
# Each link selects one native profile; reset the other profile before every trial.
harness = harness.replace(
    "  const unsigned bytes=currentBanks*sizeof(state[0]);",
    "  {void* absent=nullptr;const unsigned other=pair.caches[0]==0x25ae90?0x25ae8c:0x25ae90;memcpy(reference_image+other,&absent,4);can59::abi::nativeCache(other)=absent;}\n  const unsigned bytes=currentBanks*sizeof(state[0]);",
)
hooks.append(
    "{void* absent=nullptr;memcpy(reference_image+0x25b014,&absent,4);can59::abi::nativeCache(0x25b014)=absent;}"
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
    "abi/golf_getters.cpp",
    "abi/magoten_getters.cpp",
    "abi/golf_base_xp_profile.cpp",
    "abi/golf_base_profile.cpp",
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
    str(ROOT / "abi/magoten_getters.cpp"),
    str(ROOT / "abi/golf_base_xp_profile.cpp"),
    str(ROOT / "abi/golf_base_profile.cpp"),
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
    "executed_test": "tools/test_golf_base_xp_profile_integrated_arm.py",
    "pipelines": 37,
    "decoder_functions": 9,
    "getter_functions": 34,
    "cases_per_pipeline": cases,
    "repeats": 3,
    "comparisons": 37 * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "links": [
        {
            "decoder": l["decoder"]["addr"],
            "getter": l["getter"]["addr"],
            "selectors": l["selectors"],
            "cache": l["cache"],
        }
        for l in links
    ],
    "scope": "Thirty-four GolfBaseXp packet-to-JNI paths plus three GolfBase paths for the Magoten readers. Nine actual native receiver bodies, 34 distinct actual JNI readers. Per-link selector sets, byte/word values, invalid markers, floating conversions, complete report/tip/consumer arrays and service strings. XP factory type 122/allocation 5320 and startup cache checked statically. One active profile cache per link, present/absent cases, two 8-KiB state banks, other profile caches absent; mutations in JNI/UI callbacks and cache swaps, init results 0/1/-1/2 and repeated memory effects. Service strings NUL-terminated within 64 bytes. JNI/UI/libc recording boundaries, no VM or hardware.",
}
if cases != 8192:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same pipelines."
    )
name = (
    "arm-golf-base-xp-profile-integrated-differential.json"
    if cases == 8192
    else "arm-golf-base-xp-profile-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
