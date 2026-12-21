#!/usr/bin/env python3
"""Compare BZMemTabSet through its actual reconstructed native packet encoder."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/bz-memory-jni.json").read_text())
native = json.loads((ROOT / "reports/bz-profile.json").read_text())
assert (
    len(rows) == 1
    and rows[0]["addr"] == "0xdabd4"
    and any(r["addr"] == "0x139b0c" for r in native)
)
cases = int(os.environ.get("BZ_MEMORY_JNI_CASES", "16384"))
out = ROOT / "build-bz-memory-jni-differential"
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
    "#include <stddef.h>", '#include <stddef.h>\n#include "can59/abi/BzMemoryJni.hpp"'
)
harness = harness.replace(
    "static JNIEnv* activeEnv;",
    'static uint32_t javaFields[11],javaBefore[11],javaExpected[11],vtable[32];static uintptr_t localArray;\nextern "C" {int32_t __stack_chk_guard=0x71a234c5;}\nextern "C" [[noreturn]] void __stack_chk_fail(){abort();}\nstatic JNIEnv* activeEnv;',
)
# __stack_chk_fail needs the declaration before the definition of abort below.
harness = harness.replace(
    'extern "C" [[noreturn]] void __stack_chk_fail(){abort();}',
    'extern "C" [[noreturn]] void abort();\nextern "C" [[noreturn]] void __stack_chk_fail(){abort();}',
)
addition = r"""
static void mutateJava(){if(currentTrial&1024)for(unsigned i=0;i<11;++i)javaFields[i]^=0x12345678u+trace.count+i;mutateState();}
extern "C" int readField(void*,const char* name){int value=int32_t(javaFields[0]);event(5,name,value);mutateJava();return value;}
extern "C" void readArray(void*,const char* name,int* values,int count){
 if(count!=5)abort();const bool first=equalString(name,"fgDatAvalid");if(first)localArray=uintptr_t(values);else if(!equalString(name,"ubData"))abort();
 auto& e=event(6,name,count);e.pointer=uintptr_t(values)-localArray;memcpy(e.data,values,20);
 unsigned copied=(currentTrial>>(first?7:10))%6;e.capacity=copied;
 for(unsigned i=0;i<copied;++i)values[i]=int32_t(javaFields[(first?1:6)+i]);memcpy(e.data+20,values,20);mutateJava();
}
int CJNIHandler::GetIntField(const char* name){return readField(this,name);}
void CJNIHandler::GetIntArrayField(const char* name,int* data,int count){readArray(this,name,data,count);}
static unsigned transmit(void* self,unsigned command,uint8_t* data,unsigned n){if(n!=6)abort();auto& e=event(7,"Transmit",command);e.capacity=n;e.pointer=pointerValue(self);memcpy(e.data,data,n);if(currentTrial&2048)data[n-1]^=0x5a;mutateJava();return 0x87654321u;}
static jint source_set(JNIEnv* env,jclass clazz,const uintptr_t* values){BZMemTabSet(env,clazz,reinterpret_cast<jobject>(values[0]),jint(values[1]));return 0;}
static jint original_set(JNIEnv* env,jclass clazz,const uintptr_t* values){reinterpret_cast<void(*)(JNIEnv*,jclass,jobject,jint)>(reference_image+0xdabd4 + 1)(env,clazz,reinterpret_cast<jobject>(values[0]),jint(values[1]));return 0;}
"""
harness = harness.replace("WRAPPERS", addition)
harness = harness.replace(
    " HOOKS",
    " unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);vtable[11]=uintptr_t(transmit);\n HOOKS",
)
a = harness.index("  if(pair.mode==2){")
b = harness.index("  const unsigned bytes=", a)
harness = (
    harness[:a]
    + """  for(unsigned bank=0;bank<currentBanks;++bank)state[bank][0]=uintptr_t(vtable);
  for(unsigned i=0;i<11;++i)javaFields[i]=(trial&8192)?trial*0x1234567u+i*0x87654321u:edges[((trial>>6)+i)%32];
  for(unsigned i=0;i<6;++i)javaFields[i]=(javaFields[i]&~1u)|((trial>>(i+1))&1);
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
    "if(oldReturn!=newReturn){",
    "if(difference(javaFields,javaExpected,sizeof javaFields)){diagnostic(pair.addr,trial,10,0);return 1;}\n   if(oldReturn!=newReturn){",
)
harness = harness.replace(
    "PASS: complete PSA/BZ JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM",
    "PASS: BZMemTabSet JNI reads, initialized table, native encoding, cache reload, payload and memory effects match original ARM",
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
    "CACHE_SLOTS": "1",
    "BANK_COUNT": "2",
    "BANK_WORDS": "9216",
    "PAIRS": "{0xdabd4,source_set,original_set,1,{0x25af04},0}",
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
    "abi/bz_memory_jni.cpp",
    "abi/bz_profile.cpp",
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
    str(ROOT / "abi/bz_memory_jni.cpp"),
    str(ROOT / "abi/bz_profile.cpp"),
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
    "executed_test": "tools/test_bz_memory_jni_arm.py",
    "functions": 1,
    "native_encoder": "0x139b0c",
    "cases_per_function": cases,
    "repeats": 3,
    "comparisons": cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "BZMemTabSet with actual SetC4LMemTable on each side. All 64 flag combinations, signed word and low-byte patterns, partial JNI array writes 0..5 into initialized storage, relative array offsets, init results 0/1/-1/2, absent/present cache, two 36-KiB banks, cache swaps and state/Java-field mutation during callbacks. Complete ordered JNI read and transmitted payload trace, Java fields and native memory compared over three calls. Recording JNI/transmission boundaries, no hardware or Android VM.",
}
if cases != 16384:
    report["scope"] = (
        "Exploratory " + str(cases) + "-trial subset of the same comparisons."
    )
name = (
    "arm-bz-memory-jni-differential.json"
    if cases == 16384
    else "arm-bz-memory-jni-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
