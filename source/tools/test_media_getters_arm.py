#!/usr/bin/env python3
"""Compare complete media JNI getters, shared caches and JNI boundary traces on ARM."""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/media-getters.json").read_text())
cases = int(os.environ.get("MEDIA_GETTERS_CASES", "8192"))
debug_addr = int(os.environ.get("MEDIA_GETTERS_DEBUG_ADDR", "0"), 0)
start_case = int(os.environ.get("MEDIA_GETTERS_START_CASE", "0"), 0)
out = ROOT / "build-media-getters-differential"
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
wrappers = []
pairs = []
for r in rows:
    args = ["env", "clazz"] + [
        (
            "static_cast<jint>(values[" + str(i) + "])"
            if a["jni_type"] == "jint"
            else "reinterpret_cast<jobject>(values[" + str(i) + "])"
        )
        for i, a in enumerate(r["arguments"])
    ]
    types = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in r["arguments"]]
    ret = "jint" if r["return"] == "int" else "void"
    for prefix, target in [
        ("source_", r["name"]),
        (
            "original_",
            "reinterpret_cast<"
            + ret
            + "(*)("
            + ",".join(types)
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        call = target + "(" + ",".join(args) + ");"
        wrappers.append(
            "static jint "
            + prefix
            + r["addr"][2:]
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values) {"
            + ("return " + call if ret != "void" else call + "return 0;")
            + "}"
        )
    mode = (
        1
        if r["addr"] == "0xed844"
        else 2
        if r["addr"] in ("0x10692c", "0x1069bc", "0x106a4c")
        else 3
        if r["addr"] == "0x116114"
        else 0
    )
    pairs.append(
        "{"
        + r["addr"]
        + ",source_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + ","
        + str(len(r["caches"]))
        + ",{"
        + ",".join(r["caches"])
        + "},"
        + str(mode)
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
harness = r"""
#include "can59/abi/MediaGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include <stddef.h>
extern "C" unsigned char reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" int __aeabi_atexit(void*,void(*)(void*),void*) {return 0;}
extern "C" int __cxa_atexit(void(*)(void*),void*,void*) {return 0;}
void* __dso_handle;
using Fn=jint(*)(JNIEnv*,jclass,const uintptr_t*);
struct Pair {unsigned addr;Fn source,original;unsigned cacheCount,caches[4],mode;};
alignas(16) static uint32_t state[8][8192],snapshot[8][8192],expectedState[8][8192];
static const Pair* currentPair;static unsigned currentTrial,currentBanks;static bool originalActive;
static JNIEnv* activeEnv;static jobject activeObject;static int initResult;
struct Event {unsigned kind;const char* name;int value,capacity;unsigned pointer;JNIEnv* env;jobject object;uint8_t data[256];};
struct Trace {Event events[100];unsigned count;};static Trace trace,expected;
static void diagnostic(unsigned addr,unsigned trial,unsigned kind,unsigned offset) {char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void abort() {diagnostic(currentPair?currentPair->addr:0,currentTrial,99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned pointerValue(const void* p) {uintptr_t a=uintptr_t(p),b=uintptr_t(state);if(a<b||a>=b+sizeof(state))abort();return unsigned(a-b);}
static bool equalString(const char* a,const char* b) {while(*a&&*a==*b){++a;++b;}return *a==*b;}
static Event& event(unsigned kind,const char* name,int value) {if(trace.count>=100)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.name=name;e.value=value;e.env=activeEnv;e.object=activeObject;return e;}
static void mutateState() {
 if(currentTrial&128)for(unsigned bank=0;bank<currentBanks;++bank){unsigned word=0xf18/4+(currentTrial*17+trace.count*31)%768;state[bank][word]^=0x9e3779b9u+trace.count;}
 if(currentTrial&512)for(unsigned c=0;c<currentPair->cacheCount;++c){void* old;if(originalActive)memcpy(&old,reference_image+currentPair->caches[c],4);else old=can59::abi::nativeCache(currentPair->caches[c]);if(old){void* next=old==state[c]?state[c+currentPair->cacheCount]:state[c];if(originalActive)memcpy(reference_image+currentPair->caches[c],&next,4);else can59::abi::nativeCache(currentPair->caches[c])=next;}}
}
extern "C" int recordInit(void*,JNIEnv* env,jobject object,const char* name) {activeEnv=env;activeObject=object;event(1,name,0);mutateState();return initResult;}
extern "C" void recordField(void*,const char* name,int value) {event(2,name,value);mutateState();}
extern "C" void recordArray(void*,const char* name,int* values,int count) {if(count<0||count>64)abort();auto& e=event(3,name,count);e.pointer=pointerValue(values);memcpy(e.data,values,unsigned(count)*4);if(currentTrial&256)for(int i=0;i<count;++i)values[i]^=0x55550000u+trace.count+i;mutateState();}
extern "C" void recordBytes(void*,const char* name,int capacity,const char* values,int count) {if(count<0||count>256)abort();auto& e=event(4,name,count);e.capacity=capacity;e.pointer=pointerValue(values);memcpy(e.data,values,unsigned(count));if(currentTrial&256)for(int i=0;i<count;++i)const_cast<char*>(values)[i]^=char(0x55+trace.count+i);mutateState();}
CJNIHandler::CJNIHandler() {}
CJNIHandler::~CJNIHandler() {}
int CJNIHandler::InitDataClass(JNIEnv* e,jobject o,const char* n) {return recordInit(this,e,o,n);}
void CJNIHandler::SetIntField(const char* n,int v) {recordField(this,n,v);}
void CJNIHandler::SetIntArrayField(const char* n,int* v,int c) {recordArray(this,n,v,c);}
void CJNIHandler::SetByteArrayField(const char* n,int cap,const char* v,int c) {recordBytes(this,n,cap,v,c);}
WRAPPERS
static const Pair pairs[]={PAIRS};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target) {const unsigned op=0xf000f8df;memcpy(reference_image+addr,&op,4);memcpy(reference_image+addr+4,&target,4);}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main() {
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
 HOOKS
 const unsigned edges[]={0,1,2,3,4,5,6,7,11,12,29,30,31,32,63,64,79,80,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xfffffffeu,0xffffffffu,0x55555555u,0xaaaaaaaau,0x80808080u,0x01010101u};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial) {
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentPair=&pair;currentTrial=trial;currentBanks=2*pair.cacheCount;
  for(unsigned bank=0;bank<currentBanks;++bank)for(unsigned i=0;i<8192;++i)state[bank][i]=(trial>>10)&1?(i*0x1234567u+bank*0x9e3779b9u+trial*37):edges[(trial>>4)%32];
  const unsigned bytes=currentBanks*sizeof(state[0]);
  for(unsigned c=0;c<pair.cacheCount;++c){void* ptr=(trial&(1u<<c))?state[c]:nullptr;memcpy(reference_image+pair.caches[c],&ptr,4);can59::abi::nativeCache(pair.caches[c])=ptr;}
  const int results[]={0,1,-1,2};initResult=results[(trial>>4)%4];auto env=reinterpret_cast<JNIEnv*>((trial&1024)?0:0x1234);auto clazz=reinterpret_cast<jclass>(0x2345);uintptr_t values[]={0x3456,0x4456,0x5456};
  if(trial&2048)values[(trial>>5)%3]=0;
  if(pair.mode==1){values[0]=edges[(trial>>4)%32];values[1]=0x4456;}
  if(pair.mode==2){values[1]=trial<4096?(trial>>4)&255:edges[(trial>>4)%32]&0x7fffffffu;}
  if(pair.mode==3){values[1]=trial<4096?(trial>>4)%8:edges[(trial>>4)%32];values[2]=(trial>>7)%6;}
  for(unsigned repeat=0;repeat<3;++repeat){
   memcpy(snapshot,state,bytes);trace={};activeEnv=nullptr;activeObject=nullptr;originalActive=true;int oldReturn=pair.original(env,clazz,values);expected=trace;memcpy(expectedState,state,bytes);memcpy(state,snapshot,bytes);
   trace={};activeEnv=nullptr;activeObject=nullptr;originalActive=false;int newReturn=pair.source(env,clazz,values);
   if(oldReturn!=newReturn){diagnostic(pair.addr,trial,1,unsigned(oldReturn));diagnostic(pair.addr,trial,2,unsigned(newReturn));return 1;}
   if(trace.count!=expected.count){diagnostic(pair.addr,trial,3,trace.count);diagnostic(pair.addr,trial,4,expected.count);return 1;}
   for(unsigned i=0;i<trace.count;++i){const auto& a=trace.events[i];const auto& b=expected.events[i];if(a.kind!=b.kind||a.value!=b.value||a.capacity!=b.capacity||a.pointer!=b.pointer||a.env!=b.env||a.object!=b.object||!equalString(a.name,b.name)||difference(a.data,b.data,256)){diagnostic(pair.addr,trial,5,i);diagnostic(pair.addr,trial,6,unsigned(a.value));diagnostic(pair.addr,trial,7,unsigned(b.value));return 1;}}
   unsigned diff=difference(state,expectedState,bytes);if(diff){diagnostic(pair.addr,trial,8,diff-1);return 1;}
   for(unsigned c=0;c<pair.cacheCount;++c){void* old;memcpy(&old,reference_image+pair.caches[c],4);if(old!=can59::abi::nativeCache(pair.caches[c])){diagnostic(pair.addr,trial,9,c);return 1;}}
  }
 }
 const char ok[]="PASS: complete media JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
for symbol, hook in [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "recordInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "recordField"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "recordArray"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "recordBytes"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + hook + "));"
    )
for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start_case),
    "DEBUG_ADDR": str(debug_addr),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes("abi/jni_getters.cpp", "abi/media_getters.cpp")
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
    str(ROOT / "abi/media_getters.cpp"),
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
    ["qemu-arm", str(out / "jni-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "trials_per_function": cases,
    "start_case": start_case,
    "debug_address": hex(debug_addr) if debug_addr else None,
    "repeats": 3,
    "comparisons": (1 if debug_addr else len(rows)) * (cases - start_case) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "62 complete ARM JNI media getters, including two integer-returning methods, multiple Java destinations and stacked scalar/object arguments. All cache-presence combinations, separate 32-KiB state banks, scalar patterns, JNI init outcomes, ordered fields and full byte/int arrays, cache-pointer swaps, array/native-state mutations and update clears are compared over three calls. Existing nativeCache/dataHandler are shared with production. FordRzc list indices cover 0..255 and nonnegative word limits; negative indices are outside the list-domain precondition. Mustang preset indices are 0..5; its bank selector includes invalid signed word values. JNI handler methods are recording boundaries.",
}
if cases != 8192 or start_case or debug_addr:
    report["scope"] = (
        "Exploratory trial interval ["
        + str(start_case)
        + ","
        + str(cases)
        + "), "
        + ("function " + hex(debug_addr) if debug_addr else "all functions")
        + " with the same comparisons and index-domain preconditions."
    )
name = (
    "arm-media-getters-differential.json"
    if cases == 8192 and not start_case and not debug_addr
    else "arm-media-getters-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
