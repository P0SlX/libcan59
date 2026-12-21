#!/usr/bin/env python3
"""Compare Ford Xfy command handlers, dispatcher and periodic packets on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
native_rows = json.loads((ROOT / "reports/ford-xfy-profile.json").read_text())
rows = [
    {"addr": "0xff838", "name": "FordEdgeXfyAcKey"},
    {"addr": "0xffa14", "name": "FordMondeoXfyAcKey"},
]
cases = int(os.environ.get("FORD_XFY_JNI_CASES", "73728"))
start = int(os.environ.get("FORD_XFY_JNI_START", "0"))
debug = int(os.environ.get("FORD_XFY_JNI_ADDR", "0"), 0)
out = ROOT / "build-ford-xfy-profile-jni-differential"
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
    for prefix, target in [
        ("source_", r["name"]),
        (
            "original_",
            "reinterpret_cast<void(*)(JNIEnv*,jclass,jint)>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        wrappers.append(
            "static void "
            + prefix
            + r["addr"][2:]
            + "(){const jint value=jint(currentTrial|(currentRepeat==1?0x80000000u:currentRepeat==2?0x7fff0000u:0));"
            + target
            + "(reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x2345),value);}"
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
#include "can59/abi/FordXfyProfile.hpp"
#include "can59/abi/MediaBridge.hpp"
#include "can59/abi/JniCommands.hpp"
#include "can59/abi/JniGetters.hpp"
CJNIHandler::CJNIHandler(){}
CJNIHandler::~CJNIHandler(){}
#include <stddef.h>
extern "C" uint8_t reference_image[];
LIBC
alignas(16) static uint32_t object[4096],snapshot[4096],expectedObject[4096],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetSnapshot[256],expectedPacket[256];
static uint8_t* input;static unsigned currentTrial,currentAddress,currentRepeat,variant,tickCount;static uint64_t tick;
struct Event{unsigned kind,a,b,c;uint8_t data[256];};struct Trace{unsigned count;Event events[32];};static Trace trace,expected;
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
extern "C" [[noreturn]] void abort(){__stack_chk_fail();}
extern "C" int __cxa_atexit(void*,void*,void*){return 0;}
static Event& record(unsigned kind,unsigned a,unsigned b=0,unsigned c=0){if(trace.count==32)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;e.c=c;return e;}
static void mutate(unsigned kind){if(variant&1)object[0]=uintptr_t(kind&1?tableA:tableB);if(variant&2){object[1]^=0x9e3779b9u+kind;object[0x10c0/4]^=0x31;object[0x10b0/4]^=0x1234;}if(variant&4){packet[0]^=0x81;packet[1]^=0x77;packet[3]^=0x90;}if(variant&8){reinterpret_cast<uint8_t*>(object)[0x10c4]^=0x80;reinterpret_cast<uint8_t*>(object)[0xf21]^=0x11;}}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* p,unsigned size){if(self!=object||size>32)__stack_chk_fail();auto& e=record(kind,command,size,object[0xefc/4]);memcpy(e.data,p,size);e.data[64]=reinterpret_cast<uint8_t*>(object)[0x10c4];e.data[65]=reinterpret_cast<uint8_t*>(object)[0xf21];memcpy(e.data+68,object+0x10b0/4,24);if(variant&16)for(unsigned i=0;i<size;++i)p[i]^=uint8_t(0x5a+i);mutate(kind);return 0x81234567;}
static unsigned transmitA(void* self,unsigned command,uint8_t* p,unsigned size){return transmit(1,self,command,p,size);}
static unsigned transmitB(void* self,unsigned command,uint8_t* p,unsigned size){return transmit(2,self,command,p,size);}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)__stack_chk_fail();record(3,unsigned(key),object[0xefc/4]);mutate(3);return 0x87654321;}
extern "C" unsigned long long ticks() __asm__("_Z12GetTickCountv");
extern "C" unsigned long long ticks(){uint64_t value=tick+(tickCount++?0x13579:0);record(4,unsigned(value),unsigned(value>>32),tickCount);mutate(4);return value;}
unsigned Can_GetUIMode(){const unsigned modes[]={1,0,0xffffffffu};unsigned value=modes[currentRepeat];record(5,value);mutate(5);return value;}
unsigned Can_GetBtInfo(CanBTInfo& info){if(&info!=reinterpret_cast<CanBTInfo*>(reinterpret_cast<uint8_t*>(object)+0xbd0))__stack_chk_fail();record(6,object[0x10c0/4]);mutate(6);memset(&info,0,sizeof info);info.State=uint8_t(currentTrial);info.ActiveTime=currentTrial*31337u;return 0x72345678;}
unsigned Can_GetRadioInfo(CanRadioInfo& info){if(&info!=reinterpret_cast<CanRadioInfo*>(reinterpret_cast<uint8_t*>(object)+0xca8))__stack_chk_fail();record(7,object[0x10b0/4]);mutate(7);info.Band=uint8_t(currentTrial);info.MemNo=uint8_t(currentTrial>>8);info.fgStRead=uint8_t(currentRepeat);info.CurFreq=currentTrial*65537u;for(unsigned i=0;i<6;++i)info.MemFreq[i]=(currentTrial<<16)|(uint16_t(currentTrial*31337u+i*997u));return 0x62345678;}
static unsigned normalized(const void* p){uintptr_t value=uintptr_t(p),obj=uintptr_t(object),pkt=uintptr_t(packet);if(value>=obj&&value+64<=obj+sizeof(object))return unsigned(value-obj);if(value>=pkt&&value+64<=pkt+sizeof(packet))return 0x80000000u+unsigned(value-pkt);__stack_chk_fail();}
static void boundary(unsigned kind,void* self,uint8_t* p){if(self!=object)__stack_chk_fail();auto& e=record(kind,normalized(p),object[0xefc/4]);memcpy(e.data,p,64);mutate(kind);}
extern "C" void baseInfo(void* self,uint8_t* p) __asm__("_ZN17CCanFordMondeoXfy12DealBaseInfoEPh");
extern "C" void baseInfo(void* self,uint8_t* p){boundary(8,self,p);}
extern "C" void airInfo(void* self,uint8_t* p) __asm__("_ZN17CCanFordMondeoXfy6DealACEPh");
extern "C" void airInfo(void* self,uint8_t* p){boundary(9,self,p);}
extern "C" void versionInfo(void* self,uint8_t* p) __asm__("_ZN17CCanFordMondeoXfy7DealVerEPh");
extern "C" void versionInfo(void* self,uint8_t* p){boundary(10,self,p);}
extern "C" void swKey(void* self,uint8_t first,uint8_t second) __asm__("_ZN17CCanFordMondeoXfy9DealSWKeyEhh");
extern "C" void swKey(void* self,uint8_t first,uint8_t second){if(self!=object)__stack_chk_fail();record(11,first,second,object[0xefc/4]);mutate(11);}
WRAPPERS
struct Pair{unsigned addr;void(*source)();void(*original)();};static const Pair pairs[]={PAIRS};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));unsigned sign=(bits>>24)&1;uint16_t insns[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,insns,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t insns[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,insns,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);
 const unsigned edges[]={0,1,2,3,1199,1200,1201,0x7fffffff,0xfffffb4f,0xfffffb50,0xfffffb51,0xffffffff,0x12345678,0x80000000,0xfffffffe,0x55555555};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentTrial=trial;currentAddress=pair.addr;variant=(trial>>8)&31;
  for(unsigned i=0;i<4096;++i)object[i]=(trial&8192)?i*0x1234567u+trial*37:edges[(trial>>4)%16];object[0]=uintptr_t((trial&1)?tableA:tableB);
  reinterpret_cast<uint8_t*>(object)[0x10c4]=uint8_t(trial>>8);reinterpret_cast<uint8_t*>(object)[0xf21]=uint8_t(trial>>8);
  object[0x10c0/4]=edges[(trial>>4)%16];object[0x10b0/4]=edges[(trial>>4)%16];
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);packet[0]=uint8_t(trial);packet[1]=uint8_t(trial>>8);packet[2]=0;packet[3]=packet[1]=='N'?'E':'R';
  input=packet;
  for(unsigned repeat=0;repeat<3;++repeat){currentRepeat=repeat;void* cachePointer=repeat?object:nullptr;for(unsigned cache=0x25b148u;cache<=0x25b154u;cache+=12){memcpy(reference_image+cache,&cachePointer,4);can59::abi::nativeCache(cache)=cachePointer;}
   if(pair.addr==0x1a5888){packet[0]=repeat==0?uint8_t(trial):0;packet[1]=repeat==0?uint8_t(trial>>8):((trial&256)?'N':'P');packet[2]=repeat==0?0:uint8_t(trial);packet[3]=repeat==0?(packet[1]=='N'?'E':'R'):uint8_t(trial>>8);}
   if(pair.addr==0x1a5ace){packet[0]=0;packet[1]=uint8_t(trial);packet[2]=uint8_t(trial>>8);packet[3]=uint8_t((trial>>8)%6);packet[4]=uint8_t(trial>>8);packet[5]=0;packet[6]='R';if(packet[1]==0x28){packet[3]=repeat==2?1:0;packet[4]=repeat==1?'N':'P';packet[6]=repeat==1?'E':'R';}}
   if(false&&trial>=65536&&pair.addr!=0x1a5f52&&pair.addr!=0x1a5fa8&&pair.addr!=0x1a607a&&pair.addr!=0x1a6916){const unsigned offsets[]={0xef8,0xef9,0xefa,0xefb,0xefc,0xefd,0xefe,0xeff,0xf00,0xf20,0x1060,0x10a0,0x10b0,0x10c0,0x1100,0x1200};input=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>3)%16];memcpy(input,packet,128);}
   unsigned previous=object[(pair.addr==0x1a5f52?0x10c0:0x10b0)/4];tick=(uint64_t(edges[(trial>>8)%16])<<32)|uint32_t(previous+1199u+repeat);
   memcpy(snapshot,object,sizeof object);memcpy(packetSnapshot,packet,256);trace={};tickCount=0;pair.original();expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(expectedPacket,packet,256);memcpy(object,snapshot,sizeof object);memcpy(packet,packetSnapshot,256);
   trace={};tickCount=0;pair.source();if(trace.count!=expected.count){diagnostic(1,trace.count);diagnostic(2,expected.count);return 1;}for(unsigned i=0;i<trace.count;++i)if(difference(&trace.events[i],&expected.events[i],sizeof(Event))){diagnostic(3,i);return 1;}
   unsigned diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}diff=difference(packet,expectedPacket,256);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: two Ford Xfy JNI AC commands with real reconstructed native emitters match original ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
for symbol, target in [
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_Z12GetTickCountv", "ticks"),
    ("_Z13Can_GetUIModev", "Can_GetUIMode"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "Can_GetBtInfo"),
    ("_Z16Can_GetRadioInfoR12CanRadioInfo", "Can_GetRadioInfo"),
    ("_ZN17CCanFordMondeoXfy12DealBaseInfoEPh", "baseInfo"),
    ("_ZN17CCanFordMondeoXfy6DealACEPh", "airInfo"),
    ("_ZN17CCanFordMondeoXfy7DealVerEPh", "versionInfo"),
    ("_ZN17CCanFordMondeoXfy9DealSWKeyEhh", "swKey"),
]:
    addr = next(s["addr"] for s in elf.symbols if s["name"] == symbol and s["section"])
    hooks.append("hook(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + target + "));")
index = json.loads((RE / "recovered/index.json").read_text())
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
    "abi/ford_xfy_profile.cpp",
    "abi/base_control.cpp",
    "abi/jni_commands.cpp",
    "abi/jni_getters.cpp",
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
    str(ROOT / "abi/ford_xfy_profile.cpp"),
    str(ROOT / "abi/base_control.cpp"),
    str(ROOT / "abi/jni_commands.cpp"),
    str(ROOT / "abi/jni_getters.cpp"),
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
    "executed_test": "tools/test_ford_xfy_profile_jni_arm.py",
    "scope": "Two existing Ford Xfy JNI AC commands directly invoke the reconstructed Mondeo/Edge AcKey emitters. Absent/present caches25b154/25b148, full low-byte key and previous-toggle combinations, sign/high-bit jint truncation, exact four-byte packets and state transition, three successive calls with virtual table swaps and callback state/payload mutations. No JNI VM or hardware.",
}
if cases != 73728 or start or debug:
    report["scope"] = "Exploratory subset with same comparisons."
name = (
    "arm-ford-xfy-profile-jni-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-ford-xfy-profile-jni-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
