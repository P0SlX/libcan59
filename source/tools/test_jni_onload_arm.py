#!/usr/bin/env python3
"""Compare JNI_OnLoad control flow and every registry entry to original ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import csv, json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
out = ROOT / "build-onload-differential"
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
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
rows = list(csv.DictReader((RE / "inventory/jni-methods.tsv").open(), delimiter="\t"))
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
defs = "\n".join(
    'extern "C" void method_'
    + str(i)
    + '() __asm__("'
    + r["symbols"]
    + '"); extern "C" void method_'
    + str(i)
    + "() {}"
    for i, r in enumerate(rows)
)
harness = (
    r"""
#include "can59/abi/JniRegistry.hpp"
#include <stdint.h>
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char reference_image[];
METHOD_DEFS
static const uintptr_t methods[]={METHOD_POINTERS};
static const unsigned addresses[]={METHOD_ADDRESSES};
static const unsigned relocations[][2]={RELOCATION_DATA};
static unsigned variant,bad;
struct Event {unsigned kind,value;};struct Trace {unsigned count;Event events[16];};static Trace trace,expected;
static void record(unsigned kind,unsigned value) {trace.events[trace.count++]={kind,value};}
static unsigned hash(const char* s) {unsigned x=0;while(*s)x=x*31+static_cast<unsigned char>(*s++);return x;}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static bool equal(const char* a,const char* b) {while(*a&&*a==*b){++a;++b;}return *a==*b;}
extern "C" int __android_log_print(int level,const char* tag,const char* fmt,...) {record(level+10,hash(fmt));if(!equal(tag,"[lgb]CanNative"))bad=1;return 0;}
static JNINativeInterface envFunctions;static JNIEnv env={&envFunctions};
static JNIInvokeInterface vmFunctions;static JavaVM vm={&vmFunctions};
static jint getEnv(JavaVM* arg,void** result,jint version) {record(1,version);if(arg!=&vm)bad=2;*result=variant==1?nullptr:&env;return variant==0?-2:0;}
static jclass findClass(JNIEnv* arg,const char* name) {record(2,hash(name));if(arg!=&env)bad=3;return variant==2?nullptr:reinterpret_cast<jclass>(0x1200);}
static jint registerMethods(JNIEnv* arg,jclass cls,const JNINativeMethod* table,jint count) {
    record(3,count);if(arg!=&env||cls!=reinterpret_cast<jclass>(0x1200)||count!=2091) {bad=4;return -1;}
    for(int i=0;i<count;++i) {
        const auto& source=can59::abi::nativeMethods[i];
        const auto& original=reinterpret_cast<const JNINativeMethod*>(reference_image+0x253004)[i];
        if(!equal(table[i].name,source.name)||!equal(table[i].signature,source.signature)||!equal(source.name,original.name)||!equal(source.signature,original.signature))bad=5;
        if(reinterpret_cast<uintptr_t>(source.fnPtr)!=methods[i]||reinterpret_cast<uintptr_t>(original.fnPtr)!=reinterpret_cast<uintptr_t>(reference_image)+addresses[i]+1)bad=6;
    }
    return variant==3?-1:variant==4?0:7;
}
static void put(unsigned offset,uintptr_t value) {memcpy(reference_image+offset,&value,4);}
static void hookArm(unsigned offset,uintptr_t value) {put(offset,0xe51ff004);put(offset+4,value);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" int test_main() {
    const auto base=reinterpret_cast<uintptr_t>(reference_image);
    for(const auto& r:relocations)put(r[0],base+r[1]);
    hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));
    vmFunctions.GetEnv=getEnv;envFunctions.FindClass=findClass;envFunctions.RegisterNatives=registerMethods;
    for(variant=0;variant<6;++variant) {
        trace={};bad=0;auto original=reinterpret_cast<jint(*)(JavaVM*,void*)>(reference_image+0xc43f5)(&vm,nullptr);expected=trace;if(bad)return bad;
        trace={};auto source=JNI_OnLoad(&vm,nullptr);if(bad)return bad;
        if(source!=original)return 7;if(!same(&trace,&expected,sizeof trace))return 8;
    }
    const char success[]="PASS: JNI_OnLoad branches and all 2091 native registration entries match original ARM\n";message(success,sizeof success-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("METHOD_DEFS", defs)
    .replace(
        "METHOD_POINTERS",
        ",".join(
            "reinterpret_cast<uintptr_t>(method_" + str(i) + ")"
            for i in range(len(rows))
        ),
    )
    .replace("METHOD_ADDRESSES", ",".join(r["addr"] for r in rows))
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("LOG_PLT", str(plt["__android_log_print"]))
)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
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
    str(ROOT / "abi/jni_onload.cpp"),
    str(ROOT / "abi/jni_registry.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "onload-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "onload-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 1,
    "comparisons": 6,
    "registry_entries": len(rows),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Original ARM JNI_OnLoad versus source with same JNI VM/environment doubles. Covers GetEnv failure/null env, missing class, negative/zero/positive RegisterNatives. Compares call order, arguments, logging formats, returns and every method name/signature/relocated target; does not execute registered methods.",
    "source_sha256": source_hashes("abi/jni_onload.cpp", "abi/jni_registry.cpp"),
}
(ROOT / "reports/arm-onload-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
