#!/usr/bin/env python3
"""Compare original C++ JNI unload symbols, real unregister chain and all native caches."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/jni-unload.json").read_text())
cases = int(os.environ.get("JNI_UNLOAD_CASES", "16384"))
start = int(os.environ.get("JNI_UNLOAD_START", "0"))
debug = int(os.environ.get("JNI_UNLOAD_ADDR", "0"), 0)
slots = [
    int(v, 16)
    for v in re.findall(
        "\\bcase\\s+(0x[0-9a-fA-F]+)\\s*:\\s*return\\s+slots\\s*\\[\\s*\\d+\\s*\\]\\s*;",
        (ROOT / "abi/jni_getters.cpp").read_text(),
    )
]
assert len(slots) == len(set(slots)) == 335 and slots[:2] == [0x25AE8C, 0x25AE90]
out = ROOT / "build-jni-unload-differential"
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
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if value and not external:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
index = json.loads((RE / "recovered/index.json").read_text())
logplt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "__android_log_print" and int(r["addr"], 16) < 0xC43D0
)
harness = r"""
#include "can59/abi/JniUnload.hpp"
#include "can59/abi/JniGetters.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto a=(uint8_t*)d;auto b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}
extern "C" int __cxa_atexit(void(*)(void*),void*,void*){return 0;}
void* __dso_handle;
CJNIHandler::CJNIHandler(){}
CJNIHandler::~CJNIHandler(){}
static const unsigned slots[]={SLOTS};static const unsigned relocations[][2]={RELOCATIONS};
static unsigned currentTrial,currentRepeat,currentAddress;static bool originalActive;
static JNIInvokeInterface tableA,tableB;static JavaVM vm;
static JNINativeInterface envTable;static JNIEnv envA={&envTable},envB={&envTable};
static uint32_t backing[512];static uintptr_t snapshot[335],expectedCaches[335];
struct Event{unsigned kind,version,table,before0,before1,after0,after1,initialOut,returnedEnv;int result;char tag[32],format[64];};
struct Trace{unsigned count;Event events[4];};static Trace trace,expected;
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static uintptr_t readCache(unsigned i){if(i>=335)abort();if(originalActive){uintptr_t p;memcpy(&p,reference_image+slots[i],4);return p;}return uintptr_t(can59::abi::nativeCache(slots[i]));}
static void writeCache(unsigned i,uintptr_t p){if(i>=335)abort();if(originalActive)memcpy(reference_image+slots[i],&p,4);else can59::abi::nativeCache(slots[i])=reinterpret_cast<void*>(p);}
static Event& event(unsigned kind){if(trace.count==4)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.table=vm.functions==&tableA?1:2;e.before0=readCache(0);e.before1=readCache(1);return e;}
static void mutateCaches(unsigned stage){if(currentTrial&4)for(unsigned i=0;i<335;++i)if((i+currentTrial+stage)%7==0)writeCache(i,uintptr_t(&backing[(currentTrial+i+stage)%512]));if(currentTrial&8){writeCache(0,uintptr_t(&backing[(currentTrial+stage)%512]));writeCache(1,uintptr_t(&backing[(currentTrial+stage+1)%512]));writeCache(2,uintptr_t(&backing[(currentTrial+stage+2)%512]));writeCache(334,0);}}
static void copyString(char* out,const char* in,unsigned capacity){unsigned i=0;do{if(i==capacity)abort();out[i]=in[i];}while(in[i++]);}
static jint getEnvA(JavaVM*,void**,jint);static jint getEnvB(JavaVM*,void**,jint);
extern "C" int __android_log_print(int level,const char* tag,const char* format,...){auto& e=event(1);e.version=unsigned(level);copyString(e.tag,tag,32);copyString(e.format,format,64);mutateCaches(1);if(currentTrial&1)vm.functions=vm.functions==&tableA?&tableB:&tableA;if(currentTrial&2){tableA.GetEnv=getEnvB;tableB.GetEnv=getEnvA;}e.after0=readCache(0);e.after1=readCache(1);return int(currentTrial^0x80000001u);}
static jint getEnvironment(unsigned kind,JavaVM* input,void** output,jint version){if(input!=&vm||!output)abort();auto& e=event(kind);e.version=unsigned(version);e.initialOut=uintptr_t(*output);if(*output!=nullptr||version!=JNI_VERSION_1_4)abort();const int results[]={0,-1,1,-2,2,-3,0,3,0x7fffffff,int(0x80000000u),-255,255};int result=results[((currentTrial>>4)+currentRepeat+(kind==3))%12];void* returned=((currentTrial>>7)+currentRepeat)%3==0?nullptr:((currentTrial>>7)+currentRepeat)%3==1?&envA:&envB;*output=returned;e.returnedEnv=uintptr_t(returned);e.result=result;mutateCaches(kind);e.after0=readCache(0);e.after1=readCache(1);if(currentTrial&16)vm.functions=vm.functions==&tableA?&tableB:&tableA;return result;}
static jint getEnvA(JavaVM* v,void** e,jint version){return getEnvironment(2,v,e,version);}
static jint getEnvB(JavaVM* v,void** e,jint version){return getEnvironment(3,v,e,version);}
static void resetVM(){tableA={};tableB={};tableA.GetEnv=getEnvA;tableB.GetEnv=getEnvB;vm.functions=(currentTrial&32)?&tableA:&tableB;}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void hookArm(unsigned offset,uintptr_t target){uint32_t code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+offset,code,8);}
extern "C" int test_main(){
 const uintptr_t base=uintptr_t(reference_image);for(const auto& r:relocations){uintptr_t p=base+r[1];memcpy(reference_image+r[0],&p,4);}hookArm(LOG_PLT,uintptr_t(__android_log_print));
 const unsigned addresses[]={0xc44b8,0xcabc0};
 for(unsigned address:addresses)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){if(DEBUG_ADDR&&address!=DEBUG_ADDR)continue;currentTrial=trial;currentAddress=address;
  for(unsigned i=0;i<335;++i){uintptr_t p=((i+trial)%5==0)?0:uintptr_t(&backing[(trial*17+i)%512]);memcpy(reference_image+slots[i],&p,4);can59::abi::nativeCache(slots[i])=reinterpret_cast<void*>(p);}
  void* reserved=(trial&64)?nullptr:&backing[trial%512];
  for(unsigned repeat=0;repeat<3;++repeat){currentRepeat=repeat;originalActive=true;for(unsigned i=0;i<335;++i)snapshot[i]=readCache(i);trace={};resetVM();
   if(address==0xc44b8)reinterpret_cast<void(*)(JavaVM*,void*)>(reference_image+address+1)(&vm,reserved);else reinterpret_cast<void(*)()>(reference_image+address+1)();
   expected=trace;unsigned expectedTable=vm.functions==&tableA?1:2;for(unsigned i=0;i<335;++i)expectedCaches[i]=readCache(i);
   originalActive=false;for(unsigned i=0;i<335;++i)writeCache(i,snapshot[i]);trace={};resetVM();if(address==0xc44b8)JNI_OnUnLoad(&vm,reserved);else CanJniFuncUnRegister();
   unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(1,diff-1);return 1;}if((vm.functions==&tableA?1u:2u)!=expectedTable){diagnostic(2,0);return 1;}
   for(unsigned i=0;i<335;++i){if(readCache(i)!=expectedCaches[i]){diagnostic(3,i);return 1;}if(address==0xcabc0&&readCache(i)!=(i<2?0:snapshot[i])){diagnostic(4,i);return 1;}}
   if(address==0xc44b8){if(trace.count!=2){diagnostic(5,trace.count);return 1;}bool clear=trace.events[1].result==0;for(unsigned i=0;i<2;++i)if(readCache(i)!=(clear?0:(i==0?trace.events[1].after0:trace.events[1].after1))){diagnostic(6,i);return 1;}}
  }
 }
 const char ok[]="PASS: original C++ JNI_OnUnLoad, real unregister chain, callback order and all335 native caches match ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
for token, value in {
    "SLOTS": ",".join(hex(s) for s in slots),
    "RELOCATIONS": ",\n".join(relocations),
    "LOG_PLT": hex(logplt),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/jni_unload.cpp",
    "abi/jni_getters.cpp",
    "include/can59/abi/JniUnload.hpp",
    "include/can59/abi/JniGetters.hpp",
    "reports/jni-unload.json",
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
    str(ROOT / "abi/jni_unload.cpp"),
    str(ROOT / "abi/jni_getters.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "unload-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "unload-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "trials_per_function": cases,
    "repeats": 3,
    "comparisons": (1 if debug else len(rows)) * (cases - start) * 3
    if result.returncode == 0
    else 0,
    "cache_slots_compared": len(slots),
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "executed_test": "tools/test_jni_unload_arm.py",
    "scope": "Direct CanJniFuncUnRegister and actual JNI_OnUnLoad-to-unregister chain. Exact original C++ symbol, priority/tag/format logging then VM GetEnv with NULL-initialized output and JNI1.4. Negative, zero and positive GetEnv results; null and two nonnull environment pointers; reserved null/nonnull. Logging changes both the VM table pointer and GetEnv slots; logging and GetEnv mutate caches. Compares all335 native cache slots, VM selection and full ordered traces after each of three calls. Helper clears exactly the first2 caches and preserves the other333; zero GetEnv result clears even with a null returned environment. Both exports return void; no register return-value claim. No Android VM or hardware.",
}
full = cases == 16384 and not start and not debug
if not full:
    report["scope"] = "Exploratory interval with the same comparisons."
(
    ROOT
    / "reports"
    / (
        "arm-jni-unload-differential.json"
        if full
        else "arm-jni-unload-exploratory.json"
    )
).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
