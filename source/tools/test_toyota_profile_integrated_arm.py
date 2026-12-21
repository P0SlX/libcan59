#!/usr/bin/env python3
"""Compare Toyota command handlers, dispatcher and periodic packets on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = [
    r
    for r in json.loads((ROOT / "reports/toyota-profile.json").read_text())
    if r["addr"] in ("0x11ef4e", "0x11f27c")
]
cases = int(os.environ.get("TOYOTA_PIPELINE_CASES", "65536"))
start = int(os.environ.get("TOYOTA_PIPELINE_START", "0"))
debug = int(os.environ.get("TOYOTA_PIPELINE_ADDR", "0"), 0)
out = ROOT / "build-toyota-profile-integrated-differential"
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
wrappers = []
pairs = []
for r in rows:
    getter, getter_addr = (
        ("ToyotaGetSetup", "0xd0ba8")
        if r["addr"] == "0x11ef4e"
        else ("ToyotaGetAdaptive", "0xd1174")
    )
    for prefix in ["source_", "original_"]:
        native = (
            "toyotaProfile_" + r["addr"][2:]
            if prefix == "source_"
            else "reinterpret_cast<void(*)(void*,unsigned char*)>(reference_image+"
            + r["addr"]
            + " + 1)"
        )
        reader = (
            getter
            if prefix == "source_"
            else "reinterpret_cast<void(*)(JNIEnv*,jclass,jobject)>(reference_image+"
            + getter_addr
            + " + 1)"
        )
        wrappers.append(
            "static void "
            + prefix
            + r["addr"][2:]
            + "(){"
            + native
            + "(object,input);"
            + reader
            + "(reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x2345),reinterpret_cast<jobject>(0x3456));}"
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
# Reuse only freestanding libc/ARM support routines; all profile fixtures follow below.
base = ast.parse((ROOT / "tools/test_ford_mustang_profile_arm.py").read_text())
raw = next(
    ast.literal_eval(n.value)
    for n in base.body
    if isinstance(n, ast.Assign)
    and any(isinstance(t, ast.Name) and t.id == "harness" for t in n.targets)
)
libc = raw[
    raw.index('extern "C" void* memcpy') : raw.index(
        "alignas(16) static uint32_t object"
    )
]
harness = r"""
#include "can59/abi/ToyotaProfile.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <stddef.h>
#include <stdarg.h>
#include "can59/abi/ToyotaHondaGmGetters.hpp"
#include "can59/abi/JniGetters.hpp"
CJNIHandler::CJNIHandler(){}
CJNIHandler::~CJNIHandler(){}
extern "C" uint8_t reference_image[];
LIBC
alignas(16) static uint32_t object[4096],snapshot[4096],expectedObject[4096],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetSnapshot[256],expectedPacket[256];
static unsigned arguments[2],factoryType,subtypeValue,language,modeCam,modeAvm;static uint8_t* input;static unsigned currentTrial,currentAddress,currentRepeat,variant,tickCount;static uint64_t tick;
struct Event{unsigned kind,a,b,c;uint8_t data[256];};struct Trace{unsigned count;Event events[128];};static Trace trace,expected;
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
extern "C" [[noreturn]] void abort(){__stack_chk_fail();}
extern "C" int __cxa_atexit(void*,void*,void*){return 0;}
static Event& record(unsigned kind,unsigned a,unsigned b=0,unsigned c=0){if(trace.count==128)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;e.c=c;return e;}
static void mutate(unsigned kind){if(variant&1)object[0]=uintptr_t(kind&1?tableA:tableB);if(variant&2){object[1]^=0x9e3779b9u+kind;object[0x12f0/4]^=0x31;object[0x1300/4]^=3;}if(variant&4){for(unsigned i=0;i<8;++i)packet[i]^=uint8_t(0x81+i);}if(variant&8){reinterpret_cast<uint8_t*>(object)[0x133c]^=1;object[0x12f8/4]+=1;object[0x12fc/4]=(object[0x12fc/4]+1)%4;}if(variant&16){object[0x10d8/4]^=1;object[0x1144/4]^=1;object[0xfe0/4]^=1;}}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* p,unsigned size){if(self!=object||size>32)__stack_chk_fail();auto& e=record(kind,command,size,object[0xefc/4]);memcpy(e.data,p,size);memcpy(e.data+64,object+0x12f0/4,84);if(variant&16)for(unsigned i=0;i<size;++i)p[i]^=uint8_t(0x5a+i);mutate(kind);return 0x81234567;}
static unsigned transmitA(void* self,unsigned command,uint8_t* p,unsigned size){return transmit(1,self,command,p,size);}
static unsigned transmitB(void* self,unsigned command,uint8_t* p,unsigned size){return transmit(2,self,command,p,size);}
static unsigned command(unsigned kind,void* self,unsigned cmd,uint8_t a,uint8_t b){if(self!=object)__stack_chk_fail();auto& e=record(kind,cmd,a,b);memcpy(e.data,object+0x12f0/4,84);mutate(kind);return 0x81234567;}
static unsigned commandA(void* self,unsigned cmd,uint8_t a,uint8_t b){return command(3,self,cmd,a,b);}
static unsigned commandB(void* self,unsigned cmd,uint8_t a,uint8_t b){return command(4,self,cmd,a,b);}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)__stack_chk_fail();record(5,unsigned(key));mutate(5);return 0x87654321;}
extern "C" unsigned long long ticks() __asm__("_Z12GetTickCountv");
extern "C" unsigned long long ticks(){record(6,unsigned(tick),unsigned(tick>>32));mutate(6);return tick;}
unsigned Can_GetFsCanTp(){unsigned result=factoryType;record(7,result);mutate(7);return result;}
extern "C" unsigned subtype(void* self) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned subtype(void* self){if(self!=object)__stack_chk_fail();unsigned result=(variant&16)&&trace.count?2:subtypeValue;record(8,result);mutate(8);return result;}
unsigned Can_GetBtInfo(CanBTInfo& info){if(&info!=reinterpret_cast<CanBTInfo*>(reinterpret_cast<uint8_t*>(object)+0xbd0))__stack_chk_fail();record(9,0);mutate(9);memset(&info,0,sizeof info);info.State=uint8_t(currentTrial>>8);return 0x72345678;}
extern "C" unsigned getLanguage() __asm__("_Z11Can_GetLangv");
extern "C" unsigned getLanguage(){unsigned result=language;record(10,result);mutate(10);return result;}
extern "C" unsigned saveLanguage(int value) __asm__("_Z12Can_SaveLangi");
extern "C" unsigned saveLanguage(int value){record(11,unsigned(value),object[0x1340/4]);mutate(11);return 0x62345678;}
extern "C" unsigned camMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned camMode(){record(12,modeCam);mutate(12);return modeCam;}
extern "C" unsigned avmMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" unsigned avmMode(){record(13,modeAvm);mutate(13);return modeAvm;}
extern "C" void configData(uint8_t* p,int count) __asm__("_Z18Can_SendConfigDataPhi");
extern "C" void configData(uint8_t* p,int count){if(p!=reinterpret_cast<uint8_t*>(object)+0x130c||count!=10)__stack_chk_fail();auto& e=record(14,unsigned(count),object[0x1334/4],object[0x1308/4]);memcpy(e.data,p,20);if(variant&16)for(unsigned i=0;i<20;++i)p[i]^=uint8_t(0x55+i);mutate(14);}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...){auto& e=record(15,unsigned(priority));if(strlen(tag)>31||strlen(format)>127)__stack_chk_fail();memcpy(e.data,tag,strlen(tag)+1);memcpy(e.data+32,format,strlen(format)+1);va_list args;va_start(args,format);e.b=unsigned(va_arg(args,int));va_end(args);e.c=object[0x1300/4];mutate(15);return 0;}
extern "C" int initData(void*,JNIEnv* env,jobject obj,const char* name){auto& e=record(16,uintptr_t(env),uintptr_t(obj));if(strlen(name)>127)__stack_chk_fail();memcpy(e.data,name,strlen(name)+1);mutate(16);return (currentTrial&512)?0:(currentTrial&1024)?-1:1;}
extern "C" void setField(void*,const char* name,int value){auto& e=record(17,unsigned(value));if(strlen(name)>127)__stack_chk_fail();memcpy(e.data,name,strlen(name)+1);mutate(17);if(currentTrial&2048)object[0x3f7+(currentTrial+trace.count)%86]^=0x81234567;}
int CJNIHandler::InitDataClass(JNIEnv* env,jobject obj,const char* name){return initData(this,env,obj,name);}
void CJNIHandler::SetIntField(const char* name,int value){setField(this,name,value);}
WRAPPERS
struct Pair{unsigned addr;void(*source)();void(*original)();};static const Pair pairs[]={PAIRS};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));unsigned sign=(bits>>24)&1;uint16_t insns[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,insns,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t insns[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,insns,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[13]=uintptr_t(commandA);tableB[13]=uintptr_t(commandB);
 const unsigned cacheSlots[]={0x25ae98,0x25afe4,0x25b260,0x25b290,0x25b254,0x25b2b4,0x25b2c8,0x25b394};
 const unsigned edges[]={0,1,2,3,4,7,8,255,256,0x7fffffff,0x80000000u,0xfffffffeu,0xffffffffu,0x12345678,0xfffff447,0xfffff448};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentTrial=trial;currentAddress=pair.addr;variant=(trial>>8)&31;
  for(unsigned i=0;i<4096;++i)object[i]=(trial&8192)?i*0x1234567u+trial*37:edges[(trial>>4)%16];object[0]=uintptr_t((trial&1)?tableA:tableB);
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(i&1?trial>>8:trial);input=packet;
  const unsigned factories[]={0,7,0xfc,0xffffffffu};factoryType=factories[(trial>>6)%4];subtypeValue=edges[(trial>>8)%16];language=edges[(trial>>4)%16];modeCam=(trial>>3)&1;modeAvm=(trial>>4)&1;
  arguments[0]=trial<65536?uint8_t(trial):edges[(trial>>3)%16];arguments[1]=uint8_t(trial>>8);
  reinterpret_cast<uint8_t*>(object)[0x133c]=uint8_t(trial>>8);object[0x1340/4]=edges[(trial>>3)%16];
  object[0x12fc/4]=edges[(trial>>3)%16];object[0x12f8/4]=edges[(trial>>7)%16];object[0x10d8/4]=(trial>>3)&1;object[0x1144/4]=(trial>>4)&1;object[0xfe0/4]=(trial>>5)&1;
  for(unsigned i=0;i<5;++i)object[0x41a+i]=((trial>>(i+4))&1)?7:edges[(trial>>(i+3))%16];
  object[0x1304/4]=edges[(trial>>3)%16];object[0x1308/4]=edges[(trial>>6)%16];object[0x1334/4]=edges[(trial>>9)%16];object[0x12f0/4]=edges[(trial>>4)%16];
  if(trial>=65536&&(pair.addr==0x11ef4e||pair.addr==0x11f27c||pair.addr==0x11f3bc)){const unsigned offsets[]={0x918,0x919,0x91a,0x91b,0xfdc,0xfe0,0xfe4,0xfe8,0x1000,0x1050,0x10d4,0x10d8,0x10dc,0x111c,0x112c,0x1340};input=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>3)%16];memcpy(input,packet,8);}
  for(unsigned repeat=0;repeat<3;++repeat){currentRepeat=repeat;void* empty=nullptr;for(unsigned cache:cacheSlots){memcpy(reference_image+cache,&empty,4);can59::abi::nativeCache(cache)=nullptr;}void* selected=repeat==0?nullptr:object;memcpy(reference_image+0x25ae98,&selected,4);can59::abi::nativeCache(0x25ae98)=selected;tick=(uint64_t(edges[(trial>>8)%16])<<32)|uint32_t(object[0x12f0/4]+2999u+repeat);if(pair.addr==0x11feda)factoryType=repeat==0?0xfc:repeat==1?7:0;
   memcpy(snapshot,object,sizeof object);memcpy(packetSnapshot,packet,256);trace={};tickCount=0;pair.original();expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(expectedPacket,packet,256);memcpy(object,snapshot,sizeof object);memcpy(packet,packetSnapshot,256);
   trace={};tickCount=0;pair.source();if(trace.count!=expected.count){diagnostic(1,trace.count);diagnostic(2,expected.count);return 1;}for(unsigned i=0;i<trace.count;++i)if(difference(&trace.events[i],&expected.events[i],sizeof(Event))){diagnostic(3,i);return 1;}
   unsigned diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}diff=difference(packet,expectedPacket,256);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: two Toyota decoder-to-JNI pipelines match original ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = [
    "hook(0xc9330,reinterpret_cast<uintptr_t>(initData));",
    "hook(0xc9348,reinterpret_cast<uintptr_t>(setField));",
]
for symbol, target in [
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_Z12GetTickCountv", "ticks"),
    ("_Z14Can_GetFsCanTpv", "Can_GetFsCanTp"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "Can_GetBtInfo"),
    ("_Z11Can_GetLangv", "getLanguage"),
    ("_Z12Can_SaveLangi", "saveLanguage"),
    ("_Z13Can_IsCamModev", "camMode"),
    ("_Z16Can_IsAvmCamModev", "avmMode"),
    ("_Z18Can_SendConfigDataPhi", "configData"),
]:
    addr = next(s["addr"] for s in elf.symbols if s["name"] == symbol and s["section"])
    hooks.append("hook(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + target + "));")
index = json.loads((RE / "recovered/index.json").read_text())
logplt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "__android_log_print" and int(r["addr"], 16) < 0xC43D0
)
hooks.append(
    "hookArm(" + hex(logplt) + ",reinterpret_cast<uintptr_t>(__android_log_print));"
)
stackplt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "__stack_chk_fail" and int(r["addr"], 16) < 0xC43D0
)
hooks.append(
    "hookArm(" + hex(stackplt) + ",reinterpret_cast<uintptr_t>(__stack_chk_fail));"
)
for token, value in {
    "LIBC": libc,
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "START_CASE": str(start),
    "CASE_COUNT": str(cases),
    "DEBUG_ADDR": str(debug),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/toyota_profile.cpp",
    "abi/base_control.cpp",
    "abi/jni_getters.cpp",
    "abi/toyota_honda_gm_getters.cpp",
    "include/can59/abi/ToyotaHondaGmGetters.hpp",
    "include/can59/abi/JniGetters.hpp",
    "abi/car_settings.cpp",
    "abi/amplifier.cpp",
    "abi/native_commands.cpp",
    "include/can59/abi/MediaBridge.hpp",
    "tools/test_ford_mustang_profile_arm.py",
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
    str(ROOT / "abi/toyota_profile.cpp"),
    str(ROOT / "abi/base_control.cpp"),
    str(ROOT / "abi/jni_getters.cpp"),
    str(ROOT / "abi/toyota_honda_gm_getters.cpp"),
    str(ROOT / "abi/car_settings.cpp"),
    str(ROOT / "abi/amplifier.cpp"),
    str(ROOT / "abi/native_commands.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "native-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "native-test.elf")],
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
    "executed_test": "tools/test_toyota_profile_integrated_arm.py",
    "scope": "Two actual Toyota decoder-to-JNI pipelines: DealSet to ToyotaGetSetup and DealAdaptive to ToyotaGetAdaptive. Full65536 byte patterns, three sequential decodes/reads, absent/present original base cache25ae98 with all seven fallback caches cleared, true/false/negative InitDataClass results, full ordered JNI scalar fields and update clears, factory/subtype callbacks and mutations during decoding and getter callbacks. Complete16-KiB native state and256-byte packet compared. No VM or hardware.",
}
if cases != 65536 or start or debug:
    report["scope"] = "Exploratory subset with same comparisons."
name = (
    "arm-toyota-profile-integrated-differential.json"
    if cases == 65536 and not start and not debug
    else "arm-toyota-profile-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
