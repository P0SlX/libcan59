#!/usr/bin/env python3
"""Compare three auxiliary native targets directly and through common JNI commands on ARM."""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
commands = json.loads((ROOT / "reports/extended-car-commands.json").read_text())
native = json.loads((ROOT / "reports/extended-car-aux.json").read_text())
dependencies = json.loads(
    (ROOT / "reports/extended-car-commands-dependencies.json").read_text()
)
real_addresses = {r["addr"] for r in native}
boundaries = [d for d in dependencies if d["addr"] not in real_addresses]
all_caches = sorted({c for r in commands for c in r["caches"]})
rows = []
for addr, cache, name in [
    ("0x1e6c46", "0x25b314", "CanCmdAirSet6"),
    ("0x1c5bac", "0x25b388", "CanCmdAirSet6"),
    ("0x1ea42e", "0x25b32c", "CanCmdCarSet6"),
    ("0x158050", "0x25afd8", "CanCmdAmpSet"),
]:
    for direct in [False, True]:
        row = dict(next(r for r in commands if r["name"] == name))
        row.update(
            jni_addr=row["addr"],
            addr=addr,
            caches=[cache],
            direct=direct,
            types=next(r["types"] for r in native if r["addr"] == addr),
        )
        rows.append(row)
cases = int(os.environ.get("EXTENDED_CAR_AUX_CASES", "65536"))
debug_addr = int(os.environ.get("EXTENDED_CAR_AUX_DEBUG_ADDR", "0"), 0)
start_case = int(os.environ.get("EXTENDED_CAR_AUX_START_CASE", "0"), 0)
out = ROOT / "build-extended-car-aux-integrated-differential"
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
    key = r["addr"][2:] + ("_native" if r["direct"] else "_jni")
    for prefix in ["source_", "original_"]:
        if r["direct"]:
            target = (
                "extendedCarAux_" + r["addr"][2:]
                if prefix == "source_"
                else "reinterpret_cast<void(*)("
                + ",".join(r["types"])
                + ")>(reference_image+"
                + r["addr"]
                + " + 1)"
            )
            args = ["state[0]"] + [
                "static_cast<" + typ + ">(values[" + str(i) + "])"
                for i, typ in enumerate(r["types"][1:])
            ]
        else:
            types = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in r["arguments"]]
            target = (
                r["name"]
                if prefix == "source_"
                else "reinterpret_cast<void(*)("
                + ",".join(types)
                + ")>(reference_image+"
                + r["jni_addr"]
                + " + 1)"
            )
            args = ["env", "clazz"] + [
                "static_cast<jint>(values[" + str(i) + "])"
                for i in range(len(r["arguments"]))
            ]
        wrappers.append(
            "static jint "
            + prefix
            + key
            + "([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz,const uintptr_t* values){"
            + target
            + "("
            + ",".join(args)
            + ");return 0;}"
        )
    pairs.append(
        "{"
        + r["addr"]
        + ",source_"
        + key
        + ",original_"
        + key
        + ",1,{"
        + r["caches"][0]
        + "},"
        + str(int(r["direct"]))
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
harness = r"""
#include "can59/abi/ExtendedCarCommands.hpp"
#include "can59/abi/JniGetters.hpp"
#include <stddef.h>
#include "can59/abi/NativeCommands.hpp"
#include "can59/abi/ExtendedCarAux.hpp"
#include "can59/abi/TouchCamera.hpp"
#include <stdarg.h>
extern "C" unsigned char reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" size_t strlen(const char* p) {size_t n=0;while(p[n])++n;return n;}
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
struct Pair {unsigned addr;Fn source,original;unsigned cacheCount,caches[CACHE_SLOTS],mode;};
alignas(16) static uint32_t state[BANK_COUNT][BANK_WORDS],snapshot[BANK_COUNT][BANK_WORDS],expectedState[BANK_COUNT][BANK_WORDS];
static uint32_t persistedLanguage;
static const Pair* currentPair;static unsigned currentTrial,currentBanks;static bool originalActive;
static JNIEnv* activeEnv;static jobject activeObject;static int initResult;
struct Event {unsigned kind;const char* name;int value,capacity;unsigned pointer;JNIEnv* env;jobject object;uint8_t data[1024];};
struct Trace {Event events[100];unsigned count;};static Trace trace,expected;
static void diagnostic(unsigned addr,unsigned trial,unsigned kind,unsigned offset) {char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void abort() {diagnostic(currentPair?currentPair->addr:0,currentTrial,99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned pointerValue(const void* p) {uintptr_t a=uintptr_t(p),b=uintptr_t(state);if(a<b||a>=b+sizeof(state))abort();return unsigned(a-b);}
static bool equalString(const char* a,const char* b) {while(*a&&*a==*b){++a;++b;}return *a==*b;}
static Event& event(unsigned kind,const char* name,int value) {if(trace.count>=100)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.name=name;e.value=value;e.env=activeEnv;e.object=activeObject;return e;}
static void mutateState() {
 if(currentTrial&1024)for(unsigned bank=0;bank<currentBanks;++bank){unsigned word=0x1100/4+(currentTrial*17+trace.count*31)%64;state[bank][word]^=0x9e3779b9u+trace.count;}
 if(currentTrial&4096)for(unsigned c=0;c<currentPair->cacheCount;++c){void* old;if(originalActive)memcpy(&old,reference_image+currentPair->caches[c],4);else old=can59::abi::nativeCache(currentPair->caches[c]);if(old){void* next=old==state[c]?state[c+currentPair->cacheCount]:state[c];if(originalActive)memcpy(reference_image+currentPair->caches[c],&next,4);else can59::abi::nativeCache(currentPair->caches[c])=next;}}
}
static unsigned tableA[32],tableB[32];
static void capturePersistence(unsigned kind,unsigned value){auto& e=event(kind,"Persistence",int(value));e.capacity=int(persistedLanguage);for(unsigned b=0;b<2;++b)memcpy(e.data+4*b,reinterpret_cast<uint8_t*>(state[b])+0x1188,4);mutateState();}
extern "C" void c_SetCarLang(int value){capturePersistence(8,unsigned(value));persistedLanguage=unsigned(value);}
extern "C" int __android_log_print(int level,const char* tag,const char* format,...){if(level!=3||!equalString(tag,"[lgb]CanNative")||!equalString(format,"Can_SaveLang lang = %d"))abort();va_list ap;va_start(ap,format);unsigned value=unsigned(va_arg(ap,int));va_end(ap);capturePersistence(7,value);return -1;}

static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned length){
 if(length>16)abort();auto& e=event(kind,"Transmit",int(command));e.pointer=pointerValue(self);e.capacity=int(length);
 const bool objectPayload=uintptr_t(data)>=uintptr_t(state)&&uintptr_t(data)<uintptr_t(state)+sizeof state;
 e.data[0]=objectPayload;memcpy(e.data+4,data,length);
 if(currentTrial&2048)for(unsigned i=0;i<length;++i)data[i]^=uint8_t(0x81+i);
 auto* object=static_cast<uint32_t*>(self);object[1]^=0x9e3779b9u+trace.count;
 if(currentTrial&1024){for(unsigned i=0;i<15;++i)static_cast<uint8_t*>(self)[0xf2e + i]^=uint8_t(kind+i+1);object[0]=uintptr_t(kind==5?tableB:tableA);}
 mutateState();
 if(currentTrial&8192){void* next=trace.count&1?nullptr:state[1];if(originalActive)memcpy(reference_image+currentPair->caches[0],&next,4);else can59::abi::nativeCache(currentPair->caches[0])=next;}
 return 0x81234567u+command;
}
static unsigned transmitA(void* self,unsigned command,uint8_t* data,unsigned length){return transmit(5,self,command,data,length);}
static unsigned transmitB(void* self,unsigned command,uint8_t* data,unsigned length){return transmit(6,self,command,data,length);}
static unsigned commandA(void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c,uint8_t d){uint8_t packet[]={a,b,c,d};return transmit(5,self,command,packet,4);}
static unsigned commandB(void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c,uint8_t d){uint8_t packet[]={a,b,c,d};return transmit(6,self,command,packet,4);}

extern "C" int usleep(unsigned microseconds){event(9,"usleep",int(microseconds));mutateState();return -37;}
extern "C" int recordInit(void*,JNIEnv* env,jobject object,const char* name) {activeEnv=env;activeObject=object;event(1,name,0);mutateState();return initResult;}
extern "C" void recordField(void*,const char* name,int value) {event(2,name,value);mutateState();}
extern "C" void recordArray(void*,const char* name,int* values,int count) {if(count<0||count>256)abort();auto& e=event(3,name,count);e.pointer=pointerValue(values);memcpy(e.data,values,unsigned(count)*4);if(currentTrial&2048)for(int i=0;i<count;++i)values[i]^=0x55550000u+trace.count+i;mutateState();}
extern "C" void recordBytes(void*,const char* name,int capacity,const char* values,int count) {if(count<0||count>256)abort();auto& e=event(4,name,count);e.capacity=capacity;e.pointer=pointerValue(values);memcpy(e.data,values,unsigned(count));if(currentTrial&2048)for(int i=0;i<count;++i)const_cast<char*>(values)[i]^=char(0x55+trace.count+i);mutateState();}
CJNIHandler::CJNIHandler() {}
CJNIHandler::~CJNIHandler() {}
int CJNIHandler::InitDataClass(JNIEnv* e,jobject o,const char* n) {return recordInit(this,e,o,n);}
void CJNIHandler::SetIntField(const char* n,int v) {recordField(this,n,v);}
void CJNIHandler::SetIntArrayField(const char* n,int* v,int c) {recordArray(this,n,v,c);}
void CJNIHandler::SetByteArrayField(const char* n,int cap,const char* v,int c) {recordBytes(this,n,cap,v,c);}
BOUNDARIES
WRAPPERS
static const Pair pairs[]={PAIRS};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target) {const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static void hookArm(unsigned addr,uintptr_t target) {unsigned code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" {int32_t __stack_chk_guard=0x71a234c5;}
extern "C" [[noreturn]] void __stack_chk_fail(){abort();}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main() {
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[15]=uintptr_t(commandA);tableB[15]=uintptr_t(commandB);
 const unsigned allCaches[]={ALL_CACHES};for(unsigned cache:allCaches){void* empty=nullptr;memcpy(reference_image+cache,&empty,4);can59::abi::nativeCache(cache)=nullptr;}

 const unsigned edges[]={0,1,2,3,4,5,6,7,11,12,29,30,31,32,63,64,79,80,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xfffffffeu,0xffffffffu,0x55555555u,0xaaaaaaaau,0x80808080u,0x01010101u};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial) {
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentPair=&pair;currentTrial=trial;currentBanks=2*pair.cacheCount;
  for(unsigned bank=0;bank<currentBanks;++bank)for(unsigned i=0;i<BANK_WORDS;++i)state[bank][i]=(trial>>13)&1?(i*0x1234567u+bank*0x9e3779b9u+trial*37):edges[(trial>>3)%32];

  for(unsigned bank=0;bank<currentBanks;++bank)state[bank][0]=uintptr_t(tableA);
  const unsigned bytes=currentBanks*sizeof(state[0]);
  for(unsigned cache:allCaches){void* empty=nullptr;memcpy(reference_image+cache,&empty,4);can59::abi::nativeCache(cache)=nullptr;}
  for(unsigned c=0;c<pair.cacheCount;++c){void* ptr=(trial&(1u<<c))?state[c]:nullptr;memcpy(reference_image+pair.caches[c],&ptr,4);can59::abi::nativeCache(pair.caches[c])=ptr;}
  const int results[]={0,1,-1,2};initResult=results[(trial>>8)%4];auto env=reinterpret_cast<JNIEnv*>((trial&1024)?0:0x1234);auto clazz=reinterpret_cast<jclass>(0x2345);uintptr_t values[8]{};

  persistedLanguage=edges[(trial>>3)%32];
  for(unsigned repeat=0;repeat<3;++repeat){
   for(unsigned i=0;i<8;++i)values[i]=repeat==1?edges[(trial+i)%32]:uint32_t((trial>>(8*(i&1)))+i*0x12340000u);
   values[2]^=uint32_t(trial*0x12345u);values[3]^=uint32_t(trial*0x31415u);
   void* selected=repeat==2&&!(trial&1)?nullptr:state[(trial+repeat)&1];memcpy(reference_image+pair.caches[0],&selected,4);can59::abi::nativeCache(pair.caches[0])=selected;
   const unsigned beforeLanguage=persistedLanguage;unsigned expectedLanguage;
   memcpy(snapshot,state,bytes);trace.count=0;activeEnv=nullptr;activeObject=nullptr;originalActive=true;int oldReturn=pair.original(env,clazz,values);expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedState,state,bytes);memcpy(state,snapshot,bytes);expectedLanguage=persistedLanguage;persistedLanguage=beforeLanguage;
   trace.count=0;activeEnv=nullptr;activeObject=nullptr;originalActive=false;int newReturn=pair.source(env,clazz,values);
   if(oldReturn!=newReturn){diagnostic(pair.addr,trial,1,unsigned(oldReturn));diagnostic(pair.addr,trial,2,unsigned(newReturn));return 1;}
   if(trace.count!=expected.count){diagnostic(pair.addr,trial,3,trace.count);diagnostic(pair.addr,trial,4,expected.count);return 1;}
   for(unsigned i=0;i<trace.count;++i){const auto& a=trace.events[i];const auto& b=expected.events[i];if(a.kind!=b.kind||a.value!=b.value||a.capacity!=b.capacity||a.pointer!=b.pointer||a.env!=b.env||a.object!=b.object||!equalString(a.name,b.name)||difference(a.data,b.data,1024)){diagnostic(pair.addr,trial,5,i);diagnostic(pair.addr,trial,6,unsigned(a.value));diagnostic(pair.addr,trial,7,unsigned(b.value));return 1;}}
   if(persistedLanguage!=expectedLanguage){diagnostic(pair.addr,trial,10,persistedLanguage);return 1;}
   unsigned diff=difference(state,expectedState,bytes);if(diff){diagnostic(pair.addr,trial,8,diff-1);return 1;}
   for(unsigned cache:allCaches){void* old;memcpy(&old,reference_image+cache,4);if(old!=can59::abi::nativeCache(cache)||(cache!=pair.caches[0]&&old)){diagnostic(pair.addr,trial,9,cache);return 1;}}
  }
 }
 const char ok[]="PASS: four native auxiliaries and four extended JNI paths, independent argument bytes, full payloads, real Sleep, callbacks and cache/state changes match original ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
strlen_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "strlen" and int(r["addr"], 16) < 0xC43D0
)
hooks = ["hookArm(" + hex(strlen_plt) + ",reinterpret_cast<uintptr_t>(strlen));"]
for name in [
    "memcpy",
    "memset",
    "memcmp",
    "__stack_chk_fail",
    "__android_log_print",
    "c_SetCarLang",
    "usleep",
]:
    address = next(
        int(r["addr"], 16)
        for r in index
        if r["name"] == name and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(
        "hookArm(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
hooks.append(
    "{unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);}"
)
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
boundary_code = []
for d in boundaries:
    alias = "unreachable_" + d["addr"][2:]
    params = ",".join(
        "[[maybe_unused]] " + t + " p" + str(i) for i, t in enumerate(d["types"])
    )
    boundary_code.append(
        'extern "C" void '
        + alias
        + "("
        + params
        + ') __asm__("__wrap_'
        + d["symbol"]
        + '");\nextern "C" void '
        + alias
        + "("
        + params
        + "){diagnostic(currentPair?currentPair->addr:0,currentTrial,98,"
        + d["addr"]
        + ");abort();}"
    )
    hooks.append("hook(" + d["addr"] + ",reinterpret_cast<uintptr_t>(" + alias + "));")
for token, value in {
    "BOUNDARIES": "\n".join(boundary_code),
    "ALL_CACHES": ",".join(all_caches),
    "CACHE_SLOTS": str(max(len(r["caches"]) for r in rows)),
    "BANK_COUNT": str(2 * max(len(r["caches"]) for r in rows)),
    "BANK_WORDS": "2048",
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
provenance = source_hashes(
    "abi/jni_getters.cpp",
    "abi/extended_car_commands.cpp",
    "abi/extended_car_aux.cpp",
    "abi/runtime_sleep.cpp",
    "include/can59/abi/NativeCommands.hpp",
    "include/can59/abi/TouchCamera.hpp",
    "reports/extended-car-aux.json",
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
    str(ROOT / "abi/extended_car_commands.cpp"),
    str(ROOT / "abi/extended_car_aux.cpp"),
    str(ROOT / "abi/runtime_sleep.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "jni-test.elf"),
]
cmd += ["-Wl,--wrap," + d["symbol"] for d in boundaries]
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
    "executed_test": "tools/test_extended_car_aux_integrated_arm.py",
    "functions": 4,
    "paths": len(rows),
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
    "scope": "Four complete native auxiliary emitters and four real extended-JNI paths via caches25b314,25b388,25b32c,25afd8. Compares initialized payloads of1 or6bytes, exact argument narrowing and independent stacked arguments, real Sleep to inert usleep, ordered virtual calls, mutable payloads, vtable/cache selection and both full storage banks over3calls. Other34 native targets are guarded unreachable. No hardware or VM.",
}
if cases != 65536 or start_case or debug_addr:
    report["scope"] = (
        "Exploratory trial interval ["
        + str(start_case)
        + ","
        + str(cases)
        + "), "
        + ("function " + hex(debug_addr) if debug_addr else "all functions")
        + " with the same state and JNI comparisons."
    )
name = (
    "arm-extended-car-aux-integrated-differential.json"
    if cases == 65536 and not start_case and not debug_addr
    else "arm-extended-car-aux-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
