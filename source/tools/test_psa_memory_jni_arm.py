#!/usr/bin/env python3
"""Compare PSA memory setters through its actual reconstructed native packet encoder."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/psa-memory-jni.json").read_text())
native = json.loads((ROOT / "reports/psa-profile.json").read_text()) + json.loads(
    (ROOT / "reports/psa-rzc-profile.json").read_text()
)
assert len(rows) == 3 and all(
    any(n["addr"] == address for n in native)
    for row in rows
    for address in row["native_encoders"]
)
cases = int(os.environ.get("PSA_MEMORY_JNI_CASES", "16384"))
out = ROOT / "build-psa-memory-jni-differential"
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
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
harness = harness.replace(
    "#include <stddef.h>", '#include <stddef.h>\n#include "can59/abi/PsaMemoryJni.hpp"'
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    'static uint32_t javaFields[13],javaBefore[13],javaExpected[13],vtable[32];static uintptr_t localArray;\nextern "C" {int32_t __stack_chk_guard=0x71a234c5;}\nextern "C" [[noreturn]] void __stack_chk_fail(){abort();}\nstatic JNIEnv* activeEnv;',
)
# __stack_chk_fail needs the declaration before the definition of abort below.
harness = harness.replace(
    'extern "C" [[noreturn]] void __stack_chk_fail(){abort();}',
    'extern "C" [[noreturn]] void abort();\nextern "C" [[noreturn]] void __stack_chk_fail(){abort();}',
)
addition = r"""
static void mutateJava(){if(currentTrial&1024)for(unsigned i=0;i<13;++i)javaFields[i]^=0x12345678u+trace.count+i;mutateState();if(currentTrial&8192)for(unsigned c=0;c<currentPair->cacheCount;++c){void* next=(trace.count+c+currentTrial)%3?state[c+currentPair->cacheCount]:nullptr;if(originalActive)memcpy(reference_image+currentPair->caches[c],&next,4);else can59::abi::nativeCache(currentPair->caches[c])=next;}}
extern "C" int readField(void*,const char* name){int value=int32_t(javaFields[0]);event(5,name,value);mutateJava();return value;}
extern "C" void readArray(void*,const char* name,int* values,int count){
 if(count!=6)abort();const bool first=equalString(name,"fgDatAvalid");if(first)localArray=uintptr_t(values);else if(!equalString(name,"Data"))abort();
 auto& e=event(6,name,count);e.pointer=uintptr_t(values)-localArray;auto* table=values-(first?3:9);memcpy(e.data,table,60);
 unsigned copied=(currentTrial>>(first?7:10))%7;e.capacity=copied;
 for(unsigned i=0;i<copied;++i)values[i]=int32_t(javaFields[(first?1:7)+i]);memcpy(e.data+60,table,60);mutateJava();
}
int CJNIHandler::GetIntField(const char* name){return readField(this,name);}
void CJNIHandler::GetIntArrayField(const char* name,int* data,int count){readArray(this,name,data,count);}
static unsigned transmit(void* self,unsigned command,uint8_t* data,unsigned n){if(n!=(currentPair->addr==0xd51ac?6u:7u))abort();auto& e=event(7,"Transmit",command);e.capacity=n;e.pointer=pointerValue(self);memcpy(e.data,data,n);if(currentTrial&2048)data[n-1]^=0x5a;mutateJava();return 0x87654321u;}
"""
wrappers = []
pairs = []
for row in rows:
    key = row["addr"][2:]
    for prefix, target in [
        ("source_", row["name"]),
        (
            "original_",
            "reinterpret_cast<void(*)(JNIEnv*,jclass,jobject,jint)>(reference_image+"
            + row["addr"]
            + " + 1)",
        ),
    ]:
        wrappers.append(
            "static jint "
            + prefix
            + key
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values){"
            + target
            + "(env,clazz,reinterpret_cast<jobject>(values[0]),jint(values[1]));return 0;}"
        )
    pairs.append(
        "{"
        + row["addr"]
        + ",source_"
        + key
        + ",original_"
        + key
        + ",2,{0x25aeb0,0x25afe0},0}"
    )
harness = harness.replace("WRAPPERS", addition + "\n".join(wrappers))
harness = harness.replace(
    " HOOKS",
    " unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);vtable[11]=uintptr_t(transmit);\n HOOKS",
)
a = harness.index("  if(pair.mode==2){")
b = harness.index("  const unsigned bytes=", a)
harness = (
    harness[:a]
    + """  for(unsigned bank=0;bank<currentBanks;++bank)state[bank][0]=uintptr_t(vtable);
  for(unsigned i=0;i<13;++i)javaFields[i]=(trial&8192)?trial*0x1234567u+i*0x87654321u:edges[((trial>>6)+i)%32];
  for(unsigned i=0;i<7;++i)javaFields[i]=(javaFields[i]&~1u)|((trial>>(i+1))&1);
"""
    + harness[b:]
)
harness = harness.replace(
    "memcpy(snapshot,state,bytes);trace.count=0;",
    "memcpy(snapshot,state,bytes);memcpy(javaBefore,javaFields,sizeof javaFields);localArray=0;trace.count=0;",
)
harness = harness.replace(
    "expected.count=trace.count;",
    "memcpy(javaExpected,javaFields,sizeof javaFields);memcpy(javaFields,javaBefore,sizeof javaFields);expected.count=trace.count;",
)
harness = harness.replace(
    "   trace.count=0;activeEnv=nullptr;",
    "   localArray=0;trace.count=0;activeEnv=nullptr;",
)
harness = harness.replace(
    "  if(pair.mode){values[0]=0x85+(trial>>4)%3;if(pair.mode==2)values[1]=logIndex;}",
    "  values[1]=edges[(trial>>3)%32];",
)
harness = harness.replace(
    "if(oldReturn!=newReturn){",
    "if(difference(javaFields,javaExpected,sizeof javaFields)){diagnostic(pair.addr,trial,10,0);return 1;}\n   if(oldReturn!=newReturn){",
)
harness = harness.replace(
    "PASS: complete PSA/BZ JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM",
    "PASS: PSA memory setters JNI reads, initialized table, native encoding, cache reload, payload and memory effects match original ARM",
)
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: r["addr"] for r in index if int(r["addr"], 16) < 0xC43D0}
hooks = [
    "hookArm(" + plt[name] + ",reinterpret_cast<uintptr_t>(" + name + "));"
    for name in ("memset", "__stack_chk_fail")
]
for symbol, name in [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "recordInit"),
    ("_ZN11CJNIHandler11GetIntFieldEPKc", "readField"),
    ("_ZN11CJNIHandler16GetIntArrayFieldEPKcPii", "readArray"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
for token, value in {
    "CACHE_SLOTS": "2",
    "BANK_COUNT": "4",
    "BANK_WORDS": "2048",
    "PAIRS": ",".join(pairs),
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
    "abi/psa_memory_jni.cpp",
    "abi/psa_profile.cpp",
    "abi/psa_rzc_profile.cpp",
    "tools/test_psa_bz_getters_arm.py",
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
    str(ROOT / "abi/psa_memory_jni.cpp"),
    str(ROOT / "abi/psa_profile.cpp"),
    str(ROOT / "abi/psa_rzc_profile.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "memory-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "memory-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "executed_test": "tools/test_psa_memory_jni_arm.py",
    "functions": 3,
    "native_encoders": [r["native_encoders"] for r in rows],
    "cases_per_function": cases,
    "repeats": 3,
    "comparisons": len(rows) * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Three PSA memory JNI setters with actual PSA and PSA Rzc MemTabSet/CruiseSpeedSet/SpeedLimitSet and SpeedSetBase encoders. All 128 combinations of seven low-bit table/slot flags, signed jint mode edges, word and byte patterns, partial JNI array writes 0..6 into initialized 60-byte storage, relative array offsets and full table snapshots. Init results 0/1/-1/2, both cache priorities with presence/absence, four 8-KiB banks, cache swaps/appearances/disappearances and state/Java-field mutation during callbacks. Ordered Java read and native transmission trace, complete memory effects over three calls. Recording JNI/transmission boundaries, no hardware or Android VM.",
}
if cases != 16384:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same comparisons."
    )
name = (
    "arm-psa-memory-jni-differential.json"
    if cases == 16384
    else "arm-psa-memory-jni-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
