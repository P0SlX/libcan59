#!/usr/bin/env python3
"""Compare common CAN_Msg getters with ARM originals and actual configuration readers."""

from toolchain import ndk_tool
from pathlib import Path
import json, os, subprocess, sys
from test_provenance import source_hashes

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/toyota-spy-getters.json").read_text())
cases = int(os.environ.get("TOYOTA_SPY_PIPELINE_CASES", "65536"))
start = int(os.environ.get("TOYOTA_SPY_PIPELINE_START_CASE", "0"))
debug = int(os.environ.get("TOYOTA_SPY_PIPELINE_DEBUG_ADDR", "0"), 0)
out = ROOT / "build-toyota-spy-profile-integrated-differential"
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
wrappers = []
pairs = []
for r in rows:
    support = r["signature"] is None
    ret = "bool" if support else r["return"]
    types = (
        []
        if support
        else ["JNIEnv*", "jclass"] + [a["jni_type"] for a in r["arguments"]]
    )
    args = (
        []
        if support
        else ["env", "clazz"]
        + [
            "reinterpret_cast<jobject>(values[" + str(i) + "])"
            for i, a in enumerate(r["arguments"])
        ]
    )
    for prefix, fn in [
        ("source_", r["name"]),
        (
            "original_",
            "reinterpret_cast<"
            + ret
            + "(*)("
            + ",".join(types)
            + ")>(reference_image+"
            + r["addr"]
            + "+1)",
        ),
    ]:
        call = fn + "(" + ",".join(args) + ");"
        decoder = (
            "packet_15a864"
            if prefix == "source_"
            else "reinterpret_cast<void(*)(uintptr_t,uint8_t*,unsigned)>(reference_image+0x15a864+1)"
        )
        before = (
            "uint8_t payload[16];for(unsigned j=0;j<16;++j)payload[j]=uint8_t(j&1?currentTrial>>8:currentTrial);payload[0]=2;"
            + decoder
            + "(uintptr_t(state[(currentTrial>>2)&1]),payload,uint8_t(currentTrial));"
        )
        wrappers.append(
            "static jint "
            + prefix
            + r["addr"][2:]
            + "([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz,[[maybe_unused]] const uintptr_t* values) {"
            + before
            + ("return " + call if ret != "void" else call + "return 0;")
            + "}"
        )
    pairs.append(
        "{"
        + r["addr"]
        + ",source_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if value and not external:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
harness = r"""
#include "can59/abi/ToyotaSpyGetters.hpp"
#include "can59/abi/PacketDecoders.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/CCan.hpp"
#include <stddef.h>
extern "C" unsigned char reference_image[];
extern "C" {alignas(16) unsigned char ftsetting[4096];}
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" size_t strlen(const char* p) {size_t n=0;while(p[n])++n;return n;}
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
struct Pair {unsigned addr;Fn source,original;};
alignas(16) static uint32_t state[2][1124],snapshot[2][1124],expectedState[2][1124];
alignas(16) static uint8_t settingSnapshot[4096],expectedSetting[4096];
static const Pair* currentPair;static unsigned currentTrial;static bool originalActive;
static JNIEnv* activeEnv;static jobject activeObject;static int initResult,findResult;static void* originalCan;static void* sourceCan;
struct Event {unsigned kind;const char* name;int value,capacity;unsigned pointer;JNIEnv* env;jobject object;uint8_t data[128];};
struct Trace {Event events[128];unsigned count;};static Trace trace,expected;
static void diagnostic(unsigned addr,unsigned trial,unsigned kind,unsigned offset) {char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void abort() {diagnostic(currentPair?currentPair->addr:0,currentTrial,99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned pointerValue(const void* p) {if(!p)return 0xffffffffu;uintptr_t a=uintptr_t(p),b=uintptr_t(state);if(a<b||a>=b+sizeof(state))abort();return unsigned(a-b);}
static bool equalString(const char* a,const char* b) {while(*a&&*a==*b){++a;++b;}return *a==*b;}
static Event& event(unsigned kind,const char* name,int value) {if(trace.count>=128)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.name=name;e.value=value;e.env=activeEnv;e.object=activeObject;return e;}
static void mutateState() {
 if(currentTrial&1024){for(unsigned bank=0;bank<2;++bank){unsigned word=0xf20/4+(currentTrial*17+trace.count*31)%5;state[bank][word]^=0x9e3779b9u+trace.count;}ftsetting[0xcba]=uint8_t((currentTrial+trace.count)%4);}
 if(currentTrial&4096){void*& active=originalActive?originalCan:sourceCan;if(active)active=active==state[0]?state[1]:state[0];if(originalActive)memcpy(reference_image+0x25afb8,&active,4);else can59::abi::nativeCache(0x25afb8)=active;}
}
extern "C" int recordInit(void*,JNIEnv* env,jobject object,const char* name) {activeEnv=env;activeObject=object;event(1,name,0);mutateState();return initResult;}
extern "C" void recordField(void*,const char* name,int value) {event(2,name,value);mutateState();}
extern "C" void recordBytes(void*,const char* name,int capacity,const char* values,int count) {if(count<0||count>128)abort();auto& e=event(3,name,count);e.capacity=capacity;e.pointer=pointerValue(values);memcpy(e.data,values,unsigned(count));if(currentTrial&2048)for(int i=0;i<count;++i)const_cast<char*>(values)[i]^=char(0x55+trace.count+i);mutateState();}
extern "C" void recordArray(void*,const char* name,int* values,int count) {if(count<0||count>32)abort();auto& e=event(13,name,count);e.pointer=pointerValue(values);memcpy(e.data,values,unsigned(count)*4);if(currentTrial&2048)for(int i=0;i<count;++i)reinterpret_cast<uint32_t*>(values)[i]^=0x55aa0000u+trace.count+unsigned(i);mutateState();}
extern "C" void recordString(void*,const char* name,const char* values) {unsigned n=strlen(values);if(n>=128)abort();auto& e=event(4,name,n);e.pointer=pointerValue(values);memcpy(e.data,values,n+1);if(currentTrial&2048)for(unsigned i=0;i<n;++i)const_cast<char*>(values)[i]^=char(0x33+trace.count+i);mutateState();}
extern "C" void recordEnv(void*,JNIEnv* env) {activeEnv=env;event(5,"SetEnv",0);mutateState();}
extern "C" void recordObject(void*,jobject obj) {activeObject=obj;event(6,"SetObj",0);mutateState();}
extern "C" int recordFind(void*,const char* name) {event(7,name,0);mutateState();return findResult;}
extern "C" void* recordCan(void*) {void* p=originalActive?originalCan:sourceCan;event(8,"GetCanInfo",0).pointer=pointerValue(p);mutateState();return p;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {auto& e=event(9,format,priority);unsigned n=strlen(tag);if(n>=128)abort();memcpy(e.data,tag,n+1);mutateState();return 0;}
extern "C" unsigned recordRadarGet(void* p) {unsigned result=*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(p)+0x318)^0xa55a0000u;auto& e=event(10,"GetRadarUpdateSta",result);e.pointer=pointerValue(p);mutateState();return result;}
extern "C" void recordRadarReset(void* p) {event(11,"ResetRadarUpdateSta",0).pointer=pointerValue(p);*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(p)+0x318)=0;mutateState();}
extern "C" void recordQuery(void* p) {event(12,"QuerySpeed",0).pointer=pointerValue(p);if(currentTrial&32){auto w=static_cast<uint32_t*>(p);w[1]=currentTrial^0x80000001u;w[2]=(currentTrial>>5)&3;w[3]=currentTrial>>6;w[4]=currentTrial*7919u;}mutateState();}
extern "C" unsigned unusedGoto(uintptr_t,int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned unusedGoto(uintptr_t,int){abort();}
CJNIHandler::CJNIHandler() {}
CJNIHandler::~CJNIHandler() {}
int CJNIHandler::InitDataClass(JNIEnv* e,jobject o,const char* n) {return recordInit(this,e,o,n);}
void CJNIHandler::SetIntArrayField(const char* n,int* v,int c) {recordArray(this,n,v,c);}
void CJNIHandler::SetIntField(const char* n,int v) {recordField(this,n,v);}
void CJNIHandler::SetByteArrayField(const char* n,int cap,const char* v,int c) {recordBytes(this,n,cap,v,c);}
void CJNIHandler::SetStringCharField(const char* n,const char* v) {recordString(this,n,v);}
void CJNIHandler::SetEnv(JNIEnv* e) {recordEnv(this,e);}
void CJNIHandler::SetObj(jobject o) {recordObject(this,o);}
int CJNIHandler::FindDataClass(const char* n) {return recordFind(this,n);}
CCanHanler Can;
CCanHanler::CCanHanler() {}
CCanHanler::~CCanHanler() {}
CCan* CCanHanler::GetCanInfo() {return static_cast<CCan*>(recordCan(this));}
unsigned CCan::GetRadarUpdateSta() {return recordRadarGet(this);}
void CCan::ResetRadarUpdateSta() {recordRadarReset(this);}
WRAPPERS
static const Pair pairs[]={PAIRS};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target) {const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4)),sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static void hookArm(unsigned addr,uintptr_t target) {unsigned code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main() {
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
 HOOKS
 void* config=ftsetting;memcpy(reference_image+0x252838,&config,4);void* can=&Can;memcpy(reference_image+0x252828,&can,4);
 const uintptr_t table[]={0,0,0,reinterpret_cast<uintptr_t>(recordQuery)};
 const unsigned edges[]={0,1,2,3,4,5,6,7,11,12,29,30,31,32,63,64,79,80,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xfffffffeu,0xffffffffu,0x55555555u,0xaaaaaaaau,0x80808080u,0x01010101u};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial) {
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentPair=&pair;currentTrial=trial;
  for(unsigned bank=0;bank<2;++bank){for(unsigned i=0;i<1124;++i)state[bank][i]=(trial&8192)?(i*0x1234567u+bank*0x9e3779b9u+trial*37):edges[(trial>>3)%32];state[bank][0]=uintptr_t(table);auto* bytes=reinterpret_cast<uint8_t*>(state[bank]);for(unsigned off=0xf22;off<=0xf30;off+=2)*reinterpret_cast<uint16_t*>(bytes+off)=uint16_t(trial+bank*31+off*257);}
  for(unsigned i=0;i<4096;++i)ftsetting[i]=uint8_t(trial+i*29);ftsetting[0xcba]=uint8_t((trial>>3)%4);
  originalCan=sourceCan=(trial&1)?state[(trial>>2)&1]:nullptr;
  const int results[]={0,1,-1,2};initResult=results[(trial>>8)%4];findResult=results[(trial>>6)%4];auto env=reinterpret_cast<JNIEnv*>((trial&64)?0:0x1234);auto clazz=reinterpret_cast<jclass>(0x2345);uintptr_t values[]={0x3456,0x4456};if(trial&16)values[(trial>>5)&1]=0;
  for(unsigned repeat=0;repeat<3;++repeat){
   memcpy(snapshot,state,sizeof state);memcpy(settingSnapshot,ftsetting,sizeof ftsetting);trace.count=0;activeEnv=nullptr;activeObject=nullptr;originalActive=true;memcpy(reference_image+0x25afb8,&originalCan,4);int oldReturn=pair.original(env,clazz,values);expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedState,state,sizeof state);memcpy(expectedSetting,ftsetting,sizeof ftsetting);memcpy(state,snapshot,sizeof state);memcpy(ftsetting,settingSnapshot,sizeof ftsetting);
   trace.count=0;activeEnv=nullptr;activeObject=nullptr;originalActive=false;can59::abi::nativeCache(0x25afb8)=sourceCan;int newReturn=pair.source(env,clazz,values);
   if(oldReturn!=newReturn){diagnostic(pair.addr,trial,1,unsigned(oldReturn));diagnostic(pair.addr,trial,2,unsigned(newReturn));return 1;}
   if(trace.count!=expected.count){diagnostic(pair.addr,trial,3,trace.count);diagnostic(pair.addr,trial,4,expected.count);return 1;}
   for(unsigned i=0;i<trace.count;++i){const auto& a=trace.events[i];const auto& b=expected.events[i];if(a.kind!=b.kind||a.value!=b.value||a.capacity!=b.capacity||a.pointer!=b.pointer||a.env!=b.env||a.object!=b.object||!equalString(a.name,b.name)||difference(a.data,b.data,128)){diagnostic(pair.addr,trial,5,i);diagnostic(pair.addr,trial,6,unsigned(a.value));diagnostic(pair.addr,trial,7,unsigned(b.value));return 1;}}
   unsigned diff=difference(state,expectedState,sizeof state);if(diff){diagnostic(pair.addr,trial,8,diff-1);return 1;}diff=difference(ftsetting,expectedSetting,sizeof ftsetting);if(diff){diagnostic(pair.addr,trial,9,diff-1);return 1;}
   if(originalCan!=sourceCan){diagnostic(pair.addr,trial,10,0);return 1;}
  }
 }
 const char ok[]="PASS: Toyota Spy DealCarInfo selector2-to-JNI pipeline match original ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
for symbol, hook in [
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "recordArray"),
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "recordInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "recordField"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "recordBytes"),
    ("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_", "recordString"),
    ("_ZN11CJNIHandler6SetEnvEP7_JNIEnv", "recordEnv"),
    ("_ZN11CJNIHandler6SetObjEP8_jobject", "recordObject"),
    ("_ZN11CJNIHandler13FindDataClassEPKc", "recordFind"),
    ("_ZN10CCanHanler10GetCanInfoEv", "recordCan"),
    ("_ZN4CCan17GetRadarUpdateStaEv", "recordRadarGet"),
    ("_ZN4CCan19ResetRadarUpdateStaEv", "recordRadarReset"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + hook + "));"
    )
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
for name in ("strlen", "__android_log_print"):
    hooks.append(
        "hookArm(" + hex(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/packet_decoders.cpp",
    "include/can59/abi/PacketDecoders.hpp",
    "abi/jni_getters.cpp",
    "abi/toyota_spy_getters.cpp",
    "abi/media_bridge.cpp",
    "include/can59/abi/CCan.hpp",
    "include/can59/abi/Runtime.hpp",
    "reports/toyota-spy-getters.json",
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
    str(ROOT / "abi/packet_decoders.cpp"),
    str(ROOT / "abi/jni_getters.cpp"),
    str(ROOT / "abi/toyota_spy_getters.cpp"),
    str(ROOT / "abi/media_bridge.cpp"),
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
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": (1 if debug else len(rows)) * (cases - start) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Actual ToyotaSpy DealCarInfo selector2 with13initialized payloadbytes into4496-byte bank followed by ToyotaSpyGetCarInfo2.65536bytepairpatterns, all16-bit temperatures,24-bit range, null/selected cache, callback cache swaps and native field mutations, InitDataClass returns ignored, Updatebyte clear and whole two-bank memory compared over3calls. Other packet selectors belong to the independent decoder suite; unexpected GotoWin traps.",
    "executed_test": "tools/test_toyota_spy_profile_integrated_arm.py",
}
full = cases == 65536 and not start and not debug
if not full:
    report["scope"] = (
        "Exploratory interval ["
        + str(start)
        + ","
        + str(cases)
        + ") for "
        + (hex(debug) if debug else "all functions")
        + "."
    )
(
    ROOT
    / "reports"
    / (
        "arm-toyota-spy-profile-integrated-differential.json"
        if full
        else "arm-toyota-spy-profile-integrated-exploratory.json"
    )
).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
