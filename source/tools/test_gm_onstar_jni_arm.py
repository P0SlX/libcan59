#!/usr/bin/env python3
"""Compare shared GM OnStar JNI string acquisition/release and both native dialing paths on ARM."""

import re
from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/gm-onstar-jni.json").read_text())
new_rows = json.loads((ROOT / "reports/gm-onstar-jni.json").read_text())
assert len(rows) == 1 and {r["addr"] for r in new_rows} <= {r["addr"] for r in rows}
factory = json.loads((ROOT / "reports/factory.json").read_text())[0]["cases"]
assert any(
    c["constructor"] == "_ZN6CCanGMC1Ev" and c["size"] == 4964 and c["types"] == [8]
    for c in factory
)
assert any(
    c["constructor"] == "_ZN10CCanGM_RzcC1Ev"
    and c["size"] == 5248
    and c["types"] == [210, 263]
    for c in factory
)
assert re.search(
    "\\bcase\\s*0xd2\\s*:\\s*case\\s*0x107\\s*:\\s*can59\\s*::\\s*abi\\s*::\\s*nativeCache\\s*\\(\\s*0x25b0ec\\s*\\)\\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
)

assert re.search(
    "\\bcase\\s*8\\s*:\\s*can59\\s*::\\s*abi\\s*::\\s*nativeCache\\s*\\(\\s*0x25aea8\\s*\\)\\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
)

cases = int(os.environ.get("GM_ONSTAR_JNI_CASES", "65536"))
debug_addr = int(os.environ.get("GM_ONSTAR_JNI_DEBUG_ADDR", "0"), 0)
start_case = int(os.environ.get("GM_ONSTAR_JNI_START_CASE", "0"), 0)
out = ROOT / "build-gm-onstar-jni-differential"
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
            else "reinterpret_cast<" + a["jni_type"] + ">(values[" + str(i) + "])"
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
    mode = int(any(a["jni_type"] == "jint" for a in r["arguments"]))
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
#include "can59/abi/GmOnStarJni.hpp"
#include "can59/abi/JniGetters.hpp"
#include <stddef.h>
#include "can59/abi/GmProfile.hpp"
#include "can59/abi/JniCommands.hpp"
extern "C" unsigned char reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" char* strncpy(char* d,const char* s,size_t n){size_t i=0;for(;i<n&&s[i];++i)d[i]=s[i];for(;i<n;++i)d[i]=0;return d;}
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
 if(currentTrial&1024)for(unsigned bank=0;bank<currentBanks;++bank){unsigned word=0xf18/4+(currentTrial*17+trace.count*31)%768;state[bank][word]^=0x9e3779b9u+trace.count;}
 if(currentTrial&4096)for(unsigned c=0;c<currentPair->cacheCount;++c){void* old;if(originalActive)memcpy(&old,reference_image+currentPair->caches[c],4);else old=can59::abi::nativeCache(currentPair->caches[c]);if(old){void* next=old==state[c]?state[c+currentPair->cacheCount]:state[c];if(originalActive)memcpy(reference_image+currentPair->caches[c],&next,4);else can59::abi::nativeCache(currentPair->caches[c])=next;}}
}
static unsigned tableA[32],tableB[32];
static_assert(offsetof(JNINativeInterface,GetStringUTFChars)==0x2a4 && offsetof(JNINativeInterface,ReleaseStringUTFChars)==0x2a8);
static JNINativeInterface jniA{},jniB{};
static JNIEnv envObject{};
static char numberText[64],textBefore[64],textExpected[64];
static jstring requestedString;
static void writeCache(unsigned slot,void* value){if(originalActive)memcpy(reference_image+slot,&value,4);else can59::abi::nativeCache(slot)=value;}
static const char* getUtf(JNIEnv* env,jstring value,jboolean* isCopy){
 if(env!=&envObject||value!=requestedString||isCopy)abort();
 auto& e=event(7,"GetStringUTFChars",0);e.env=env;e.object=value;
 mutateState();
 if(currentTrial&256){for(unsigned c=0;c<2;++c)writeCache(currentPair->caches[c],(currentTrial&(512u<<c))?state[c+2]:nullptr);}
 if(currentTrial&2048)numberText[0]=char(1+(currentTrial%254));
 if(currentTrial&32)envObject.functions=&jniB;
 return currentTrial&4?nullptr:numberText;
}
static void releaseUtf(unsigned kind,JNIEnv* env,jstring value,const char* text){
 if(env!=&envObject||value!=requestedString||text!=numberText)abort();
 auto& e=event(kind,"ReleaseStringUTFChars",0);e.env=env;e.object=value;memcpy(e.data,text,34);mutateState();
}
static void releaseUtfA(JNIEnv* e,jstring v,const char* t){releaseUtf(8,e,v,t);}
static void releaseUtfB(JNIEnv* e,jstring v,const char* t){releaseUtf(9,e,v,t);}

static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned length){
 if(length>16)abort();auto& e=event(kind,"Transmit",int(command));e.pointer=pointerValue(self);e.capacity=int(length);
 const bool objectPayload=uintptr_t(data)>=uintptr_t(state)&&uintptr_t(data)<uintptr_t(state)+sizeof state;
 e.data[0]=objectPayload;memcpy(e.data+4,data,length);
 if(currentTrial&2048)for(unsigned i=0;i<length;++i)data[i]^=uint8_t(0x81+i);
 auto* object=static_cast<uint32_t*>(self);object[1]^=0x9e3779b9u+trace.count;
 if(currentTrial&1024){for(unsigned i=0;i<15;++i)static_cast<uint8_t*>(self)[0xf2e + i]^=uint8_t(kind+i+1);object[0]=uintptr_t(kind==5?tableB:tableA);}
 if(currentTrial&64)envObject.functions=&jniB;
 mutateState();
 if(currentTrial&8192){void* next=trace.count&1?nullptr:state[1];if(originalActive)memcpy(reference_image+currentPair->caches[0],&next,4);else can59::abi::nativeCache(currentPair->caches[0])=next;}
 return 0x81234567u+command;
}
static unsigned transmitA(void* self,unsigned command,uint8_t* data,unsigned length){return transmit(5,self,command,data,length);}
static unsigned transmitB(void* self,unsigned command,uint8_t* data,unsigned length){return transmit(6,self,command,data,length);}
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
 jniA.GetStringUTFChars=getUtf;jniB.GetStringUTFChars=getUtf;jniA.ReleaseStringUTFChars=releaseUtfA;jniB.ReleaseStringUTFChars=releaseUtfB;
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);
 const unsigned edges[]={0,1,2,3,4,5,6,7,11,12,29,30,31,32,63,64,79,80,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xfffffffeu,0xffffffffu,0x55555555u,0xaaaaaaaau,0x80808080u,0x01010101u};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial) {
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentPair=&pair;currentTrial=trial;currentBanks=2*pair.cacheCount;
  for(unsigned bank=0;bank<currentBanks;++bank)for(unsigned i=0;i<BANK_WORDS;++i)state[bank][i]=(trial>>13)&1?(i*0x1234567u+bank*0x9e3779b9u+trial*37):edges[(trial>>3)%32];

  for(unsigned bank=0;bank<currentBanks;++bank){state[bank][0]=uintptr_t(tableA);auto* object=reinterpret_cast<uint8_t*>(state[bank]);for(unsigned i=0;i<15;++i)object[0xf2e + i]=uint8_t(((trial>>i)&1)|((trial>>7)&0xfe));object[0xf37]=uint8_t(trial);}
  const unsigned bytes=currentBanks*sizeof(state[0]);
  for(unsigned c=0;c<pair.cacheCount;++c){void* ptr=(trial&(1u<<c))?state[c]:nullptr;memcpy(reference_image+pair.caches[c],&ptr,4);can59::abi::nativeCache(pair.caches[c])=ptr;}
  const int results[]={0,1,-1,2};initResult=results[(trial>>8)%4];auto env=&envObject;auto clazz=reinterpret_cast<jclass>(0x2345);
  requestedString=(trial&8)?nullptr:reinterpret_cast<jstring>(0x3456);uintptr_t values[]={uintptr_t(requestedString)};
  for(unsigned i=0;i<64;++i)numberText[i]=char(uint8_t(trial+i*31));
  numberText[1]=char(uint8_t(trial>>8));numberText[(trial>>4)%33]=0;numberText[33]=0;
  for(unsigned bank=0;bank<currentBanks;++bank)state[bank][0x1080/4]=edges[(trial+bank)%32];
  for(unsigned repeat=0;repeat<3;++repeat){
   memcpy(textBefore,numberText,sizeof numberText);envObject.functions=&jniA;
   memcpy(snapshot,state,bytes);trace.count=0;activeEnv=nullptr;activeObject=nullptr;originalActive=true;int oldReturn=pair.original(env,clazz,values);memcpy(textExpected,numberText,sizeof numberText);const auto expectedTable=envObject.functions;memcpy(numberText,textBefore,sizeof numberText);envObject.functions=&jniA;expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedState,state,bytes);memcpy(state,snapshot,bytes);
   trace.count=0;activeEnv=nullptr;activeObject=nullptr;originalActive=false;int newReturn=pair.source(env,clazz,values);
   if(memcmp(numberText,textExpected,sizeof numberText)||envObject.functions!=expectedTable){diagnostic(pair.addr,trial,10,0);return 1;}
   if(oldReturn!=newReturn){diagnostic(pair.addr,trial,1,unsigned(oldReturn));diagnostic(pair.addr,trial,2,unsigned(newReturn));return 1;}
   if(trace.count!=expected.count){diagnostic(pair.addr,trial,3,trace.count);diagnostic(pair.addr,trial,4,expected.count);return 1;}
   for(unsigned i=0;i<trace.count;++i){const auto& a=trace.events[i];const auto& b=expected.events[i];if(a.kind!=b.kind||a.value!=b.value||a.capacity!=b.capacity||a.pointer!=b.pointer||a.env!=b.env||a.object!=b.object||!equalString(a.name,b.name)||difference(a.data,b.data,1024)){diagnostic(pair.addr,trial,5,i);diagnostic(pair.addr,trial,6,unsigned(a.value));diagnostic(pair.addr,trial,7,unsigned(b.value));return 1;}}
   unsigned diff=difference(state,expectedState,bytes);if(diff){diagnostic(pair.addr,trial,8,diff-1);return 1;}
   for(unsigned c=0;c<pair.cacheCount;++c){void* old;memcpy(&old,reference_image+pair.caches[c],4);if(old!=can59::abi::nativeCache(pair.caches[c])){diagnostic(pair.addr,trial,9,c);return 1;}}
  }
 }
 const char ok[]="PASS: GM OnStar JNI UTF-string lifecycle and both actual native dial paths, full payloads, cache and state effects match original ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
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
for name in ["memcpy", "memset", "memcmp", "strncpy", "__stack_chk_fail"]:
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
for token, value in {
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
    "abi/startup.cpp",
    "abi/jni_getters.cpp",
    "abi/gm_onstar_jni.cpp",
    "abi/gm_profile.cpp",
    "abi/gm_rzc_profile.cpp",
    "include/can59/abi/JniCommands.hpp",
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
    str(ROOT / "abi/gm_onstar_jni.cpp"),
    str(ROOT / "abi/gm_profile.cpp"),
    str(ROOT / "abi/gm_rzc_profile.cpp"),
    str(out / "reference.S"),
    builtins,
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
    "scope": "Shared GMOnStarDial JNI with actual GM and GM Rzc OnStarDial methods. Both cache priorities and absent states; null Java string, failed UTF acquisition, post-acquisition cache changes including removal of both profiles, cache and vtable mutation during transmission. JNI table replacement during acquisition/native callback verifies release table reload. Exact one-time release of acquired pointer, null isCopy, original Java string identity, command0x86/ten-byte packed payload, full four8-KiB state banks and64-byte input string comparison over three calls. Signed state edges, digits/star/hash/noncanonical byte values and bounded NUL-terminated input length0..33. Factory types8/210/263 with original allocations and cache identities. JNI and transmission recorded; no VM or hardware.",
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
    "arm-gm-onstar-jni-differential.json"
    if cases == 65536 and not start_case and not debug_addr
    else "arm-gm-onstar-jni-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
