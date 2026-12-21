#!/usr/bin/env python3
"""Compare complete native getters with original ARM functions under QEMU.

The original ELF sections are a TEST-ONLY fixture, never a production dependency.
Both sides call the same two recording dependency hooks (InitDataClass/SetIntField).
Tests compare calls in order, field values and all native state memory writes.
"""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/jni-getters.json").read_text())
out = ROOT / "build-jni-differential"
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
harness = r"""
#include <stdint.h>
#include <stddef.h>
#include "can59/abi/JniGetters.hpp"
extern "C" void* memcpy(void* d,const void* s,size_t n) { auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d; }
extern "C" void* memset(void* d,int c,size_t n) { auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d; }
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memclr(void* d,size_t n) { memset(d,0,n); }
extern "C" void __aeabi_memclr4(void* d,size_t n) { memset(d,0,n); }
extern "C" void __aeabi_memclr8(void* d,size_t n) { memset(d,0,n); }
extern "C" [[noreturn]] void abort() { register int r0 asm("r0")=99;register int r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable(); }
extern "C" int __aeabi_atexit(void*,void(*)(void*),void*) { return 0; }
extern "C" int __cxa_atexit(void(*)(void*),void*,void*) { return 0; }
void* __dso_handle;
struct Event { unsigned kind; const char* name; int value; };
struct Trace { Event events[100];unsigned count;JNIEnv* env;jobject object; };
static Trace trace,expected;
static int initResult=1;
static bool equalString(const char* a,const char* b) { while(*a&&*a==*b) {++a;++b;} return *a==*b; }
static void event(unsigned kind,const char* name,int value) { if(trace.count>=100)abort();trace.events[trace.count++]={kind,name,value}; }
extern "C" int recordInit(void*,JNIEnv* env,jobject object,const char* name) {trace.env=env;trace.object=object;event(1,name,0);return initResult;}
extern "C" void recordField(void*,const char* name,int value) {event(2,name,value);}
// Dependency test doubles: the production implementation is tested separately.
CJNIHandler::CJNIHandler() {}
CJNIHandler::~CJNIHandler() {}
int CJNIHandler::InitDataClass(JNIEnv* env,jobject obj,const char* name) {return recordInit(this,env,obj,name);}
void CJNIHandler::SetIntField(const char* name,int value) {recordField(this,name,value);}
extern "C" unsigned char reference_image[];
using Fn=void(*)(JNIEnv*,jclass,jobject);
struct Pair { Fn source;unsigned addr,cache; };
static const Pair pairs[]={PAIRS};
alignas(16) static unsigned char state[0x20000],snapshot[0x20000],expectedState[0x20000];
static void message(const char* p,unsigned n) {
    register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;
    asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");
}
static void failure(unsigned vma,unsigned trial,unsigned kind) {
    char buf[]="FAIL vma=00000000 trial=0 kind=0\n";const char digits[]="0123456789abcdef";
    for(unsigned i=0;i<8;++i)buf[9+i]=digits[(vma>>(28-4*i))&15];buf[24]=char('0'+trial);buf[31]=char('0'+kind);message(buf,sizeof(buf)-1);
}
static void hook(unsigned addr,uintptr_t target) {
    // Thumb LDR.W PC,[PC,#0], followed by the target pointer; fixture only.
    const unsigned op=0xf000f8df;memcpy(reference_image+addr,&op,4);memcpy(reference_image+addr+4,&target,4);
}
extern "C" int test_main() {
    hook(0xc9330,reinterpret_cast<uintptr_t>(recordInit));hook(0xc9348,reinterpret_cast<uintptr_t>(recordField));
    for(const auto& pair:pairs) {
        auto original=reinterpret_cast<Fn>(reference_image+pair.addr+1);
        for(unsigned trial=0;trial<9;++trial) {
            for(unsigned i=0;i<sizeof state;++i)state[i]=trial==0?0:trial==1?255:static_cast<unsigned char>((i*73+(i>>8)*131+trial*29));
            memcpy(snapshot,state,sizeof state);
            void* ptr=trial==8?nullptr:state;initResult=trial&1;
            memcpy(reference_image+pair.cache,&ptr,4);can59::abi::nativeCache(pair.cache)=ptr;
            trace={};original(reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x2345),reinterpret_cast<jobject>(0x3456));
            expected=trace;memcpy(expectedState,state,sizeof state);memcpy(state,snapshot,sizeof state);
            trace={};pair.source(reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x2345),reinterpret_cast<jobject>(0x3456));
            if(trace.count!=expected.count||trace.env!=expected.env||trace.object!=expected.object) {failure(pair.addr,trial,1);return 1;}
            for(unsigned j=0;j<trace.count;++j) {
                if(trace.events[j].kind!=expected.events[j].kind||trace.events[j].value!=expected.events[j].value||!equalString(trace.events[j].name,expected.events[j].name)) {failure(pair.addr,trial,2);return 2;}
            }
            for(unsigned i=0;i<sizeof state;++i)if(state[i]!=expectedState[i]) {failure(pair.addr,trial,3);return 3;}
        }
    }
    const char success[]="PASS: all JNI getter traces and native memory effects match original ARM functions\n";
    message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace(
    "PAIRS",
    ",\n".join(
        "{" + r["name"] + "," + r["addr"] + "," + r["cache"] + "}" for r in rows
    ),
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
    str(out / "reference.S"),
    "-o",
    str(out / "jni-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "jni-test.elf")], capture_output=True, text=True, timeout=60
)
report = {
    "functions": len(rows),
    "trials_per_function": 9,
    "comparisons": len(rows) * 9,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Original ARM getter bodies with recording hooks at two JNI helper boundaries versus compiled C++ getter source; all call arguments, order, and native state bytes; includes null cache and failing class initialization.",
}
report["source_sha256"] = source_hashes("abi/jni_getters.cpp")
(ROOT / "reports/arm-jni-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
