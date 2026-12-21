#!/usr/bin/env python3
"""Compare GM Rzc receivers, phone codec, shared parking state, callbacks and helpers on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/gm-rzc-profile.json").read_text())
cases = int(os.environ.get("GM_RZC_PROFILE_CASES", "73728"))
start = int(os.environ.get("GM_RZC_PROFILE_START", "0"))
debug = int(os.environ.get("GM_RZC_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-gm-rzc-profile-differential"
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
args = {}
for r in rows:
    tail = r["types"][1:]
    args[r["addr"]] = "object" + "".join(
        ",reinterpret_cast<const char*>(input)"
        if typ in ("const char*", "char const*")
        else ",input"
        if typ in ("unsigned char*", "void*")
        else ",static_cast<" + typ + ">(inputs[" + str(i) + "])"
        for i, typ in enumerate(tail)
    )
wrappers = []
pairs = []
for row in rows:
    for prefix, target in [
        ("source_", "gmRzcProfile_" + row["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<"
            + row["return"]
            + "(*)("
            + ",".join(row["types"])
            + ")>(reference_image+"
            + row["addr"]
            + " + 1)",
        ),
    ]:
        call = target + "(" + args[row["addr"]] + ");"
        wrappers.append(
            "static uint64_t "
            + prefix
            + row["addr"][2:]
            + "() {"
            + ("return " + call if row["return"] != "void" else call + "return 0;")
            + "}"
        )
    pairs.append(
        "{"
        + row["addr"]
        + ",source_"
        + row["addr"][2:]
        + ",original_"
        + row["addr"][2:]
        + "}"
    )
harness = r"""
#include "can59/abi/GmRzcProfile.hpp"
#include <stddef.h>
#include "can59/abi/MediaBridge.hpp"
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" size_t strlen(const char* p){size_t n=0;while(p[n])++n;return n;}
extern "C" char* strncpy(char* d,const char* s,size_t n){size_t i=0;for(;i<n&&s[i];++i)d[i]=s[i];for(;i<n;++i)d[i]=0;return d;}
extern "C" char* strcpy(char* d,const char* s){auto out=d;do{*d++=*s;}while(*s++);return out;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}
extern "C" {int32_t __stack_chk_guard=0x71a234c5;}
alignas(16) static uint32_t object[4096],snapshot[4096],expectedObject[4096],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint32_t subtype,fsType;static unsigned currentRepeat;static bool originalActive;
static uint8_t* input;static unsigned inputs[3],currentAddress,currentTrial,variant;
struct Event{unsigned kind,command,size;uint8_t bytes[128];};struct Trace{unsigned count;Event events[32];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned command,unsigned size){if(trace.count>=32)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.command=command;e.size=size;return e;}
static void mutate(unsigned kind){
 if(variant&1){++object[1];object[0x1080/4]^=0x81234567u;object[0x108c/4]^=1;}
 if(variant&2)object[0]=uintptr_t(kind&1?tableB:tableA);
 if(variant&4)for(unsigned i=0;i<32;++i)packet[i]^=uint8_t(0x81+i);
 if(variant&16){auto* flag=originalActive?reference_image+0x25bedd:&can59::abi::gmRzcAutoParkShown;*flag^=uint8_t(kind);}
}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned n){if(self!=object||n>16)__stack_chk_fail();auto& e=record(kind,command,n);memcpy(e.bytes,data,n);if(variant&8)for(unsigned i=0;i<n;++i)data[i]^=uint8_t(0x5a+i);mutate(kind);return 0xa1234000u+command+n;}
static unsigned transmitA(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(1,self,c,d,n);}
static unsigned transmitB(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(2,self,c,d,n);}

extern "C" unsigned gotoWin(void* self,int key) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void* self,int key){if(self!=object)__stack_chk_fail();auto& e=record(8,unsigned(key),16);memcpy(e.bytes,reinterpret_cast<uint8_t*>(object)+0x1388,16);mutate(8);return 0x81234567u;}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)__stack_chk_fail();record(9,unsigned(key),0);mutate(9);return 0x72345678u;}
extern "C" unsigned subtypeCall(void* self) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned subtypeCall(void* self){if(self!=object)__stack_chk_fail();record(10,subtype,0);mutate(10);return subtype;}
extern "C" unsigned fsCall() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned fsCall(){record(11,fsType,0);mutate(11);return fsType;}
extern "C" unsigned handleAir(void* self) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned handleAir(void* self){if(self!=object)__stack_chk_fail();auto& e=record(12,0,8);memcpy(e.bytes,reinterpret_cast<uint8_t*>(object)+0x26c,8);mutate(12);return 0x62345678u;}
unsigned Can_GetBtInfo(CanBTInfo& info){if(&info!=reinterpret_cast<CanBTInfo*>(reinterpret_cast<uint8_t*>(object)+0xbd0))__stack_chk_fail();record(13,0,0);mutate(13);info.State=uint8_t(currentTrial);return 0x51234567u;}
extern "C" unsigned popSet() __asm__("_Z17Can_ExdPopMuteSetv");
extern "C" unsigned popSet(){record(14,1,0);mutate(14);return 0x41234567u;}
extern "C" unsigned popClr() __asm__("_Z17Can_ExdPopMuteClrv");
extern "C" unsigned popClr(){record(14,0,0);mutate(14);return 0x31234567u;}
static unsigned command(unsigned kind,void* self,unsigned c,unsigned a,unsigned b,unsigned n){if(self!=object)__stack_chk_fail();auto& e=record(kind,c,n);e.bytes[0]=uint8_t(a);e.bytes[1]=uint8_t(b);mutate(kind);return 0x21234567u;}
static unsigned command1A(void* s,unsigned c,uint8_t a){return command(15,s,c,a,0,1);}
static unsigned command1B(void* s,unsigned c,uint8_t a){return command(16,s,c,a,0,1);}
static unsigned command2A(void* s,unsigned c,uint8_t a,uint8_t b){return command(17,s,c,a,b,2);}
static unsigned command2B(void* s,unsigned c,uint8_t a,uint8_t b){return command(18,s,c,a,b,2);}
static int onStar(unsigned kind,unsigned long value){auto& e=record(kind,unsigned(value),48);memcpy(e.bytes,reinterpret_cast<uint8_t*>(object)+0x1080,48);mutate(kind);if(variant&8)object[0x146c/4]=0;return -123;}
static int onStarA(unsigned long value){return onStar(19,value);}
static int onStarB(unsigned long value){return onStar(20,value);}
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
WRAPPERS
using Fn=uint64_t(*)();struct Pair{unsigned addr;Fn source,original;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATIONS};
static void hookArm(unsigned a,uintptr_t t){unsigned code[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,code,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
 unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[12]=uintptr_t(command1A);tableB[12]=uintptr_t(command1B);tableA[13]=uintptr_t(command2A);tableB[13]=uintptr_t(command2B);
 const unsigned edges[]={0,1,2,3,4,5,6,7,8,9,11,12,13,249,250,251,299,300,301,1999,2000,2001,5999,6000,6001,9998,9999,10000,65535,0x7fffffff,0x80000000u,0xffffffffu};
 const unsigned offsets[]={0x14,0x64,0x88,0x26c,0xa1c,0x1078,0x1084,0x1090,0x11d0,0x120c,0x1388,0x13a4,0x1410,0x1470,0x147c,0x2000};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&31;
  for(unsigned i=0;i<4096;++i)object[i]=(trial&512)?trial*37+i*0x1234567u:edges[(trial>>3)%32];
  object[0]=uintptr_t(tableA);
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);
  input=packet;for(unsigned i=0;i<3;++i)inputs[i]=edges[(trial+i)%32];
  if(trial>=65536)input=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16];
  if(pair.addr==0x198e14||pair.addr==0x199aea)input=trial>=65536?reinterpret_cast<uint8_t*>(object)+0x2000:packet;
  subtype=trial<65536?(trial>>8)%32:edges[(trial>>4)%32];
  reference_image[0x25bedd]=can59::abi::gmRzcAutoParkShown=uint8_t(trial>>8);
  reinterpret_cast<uint8_t*>(object)[0x147c]=uint8_t(trial);
  for(unsigned repeat=0;repeat<3;++repeat){
   currentRepeat=repeat;fsType=repeat==0?0x107:(trial&1?0x107:edges[(trial>>4)%32]);
   for(unsigned i=0;i<64;++i)input[i]=uint8_t(trial+i*31+repeat*17);
   input[0]=uint8_t(trial);input[1]=uint8_t(trial>>8);
   inputs[0]=pair.addr==0x199d24?(trial%3==0?0:unsigned(trial%3==1?uintptr_t(onStarA):uintptr_t(onStarB))):uint8_t(trial);
   if(pair.addr==0x1988de&&trial<65536){input[0]=uint8_t(repeat+1);for(unsigned i=0;i<8;++i){unsigned value=(trial*(2*i+1))&65535;input[2*i+1]=uint8_t(value>>8);input[2*i+2]=uint8_t(value);}}
   if(pair.addr==0x198d62||pair.addr==0x19921e){for(unsigned i=0;i<2;++i){unsigned value=(trial*(2*i+1))&65535;input[2*i]=uint8_t(value>>8);input[2*i+1]=uint8_t(value);}}
   if(pair.addr==0x1989c0)object[0xefc/4]=unsigned(int(trial%44)-2);
   if(pair.addr==0x198e14){object[0xefc/4]=trial%36;for(unsigned i=1;i<33;++i)input[i]=uint8_t(1+(trial+i*31)%255);input[33]=0;input[0]=uint8_t((trial>>6)%4);}
   if(pair.addr==0x199aea){for(unsigned i=0;i<33;++i)input[i]=uint8_t(trial+i*31);input[1]=uint8_t(trial>>8);input[(trial>>4)%33]=0;input[33]=0;object[0x1080/4]=edges[(trial>>3)%32];}
   if(pair.addr==0x198ad8&&repeat==1){for(unsigned i=0;i<10;++i)input[i]=0x12;unsigned end=(trial>>8)%21;if(end<20)input[end/2]|=uint8_t(end&1?0xf:0xf0);}
   if(pair.addr==0x198b7c){object[0x1080/4]=trial<65536?trial>>8:edges[(trial>>4)%32];object[0x108c/4]=edges[(trial>>5)%32];}
   object[0x146c/4]=trial%3==0?0:unsigned(trial%3==1?uintptr_t(onStarA):uintptr_t(onStarB));
   auto* normalInput=input;if(pair.addr==0x199aea&&trial%17==0)input=nullptr;
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace={};originalActive=true;uint64_t oldReturn=pair.original();expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace={};originalActive=false;uint64_t newReturn=pair.source();
   input=normalInput;
   if(reference_image[0x25bedd]!=can59::abi::gmRzcAutoParkShown){diagnostic(8,0);return 1;}
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));diagnostic(2,unsigned(newReturn));diagnostic(6,unsigned(oldReturn>>32));diagnostic(7,unsigned(newReturn>>32));return 1;}
   unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(3,diff-1);return 1;}
   diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: twenty GM Rzc methods, original packet/text contracts, shared parking state, callbacks and exact memory match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: r["addr"] for r in index if int(r["addr"], 16) < 0xC43D0}
hooks = [
    "hookArm(" + plt[name] + ",reinterpret_cast<uintptr_t>(" + name + "));"
    for name in (
        "memcpy",
        "memset",
        "memcmp",
        "strlen",
        "strcpy",
        "strncpy",
        "__stack_chk_fail",
    )
]
for symbol, name in [
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtypeCall"),
    ("_ZN10CCanHanler10GetFsCanTpEv", "fsCall"),
    ("_ZN4CCan8HandleACEv", "handleAir"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "Can_GetBtInfo"),
    ("_Z17Can_ExdPopMuteClrv", "popClr"),
    ("_Z17Can_ExdPopMuteSetv", "popSet"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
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
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "include/can59/abi/MediaBridge.hpp",
    "abi/gm_rzc_profile.cpp",
    "abi/base_control.cpp",
    "abi/native_commands.cpp",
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
    str(ROOT / "abi/gm_rzc_profile.cpp"),
    str(ROOT / "abi/base_control.cpp"),
    str(ROOT / "abi/native_commands.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "profile-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "profile-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": cases,
    "repeats": 3,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "comparisons": (1 if debug else len(rows)) * (cases - start) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Twenty GM Rzc native methods: all two-byte input patterns and three CarInfo3 selectors, signed state/type boundaries, byte countdowns, all parking input/previous-byte combinations, phone nibbles and terminators, fixed24-byte texts, bounded CD/GPS strings and null or terminated dial input. Actual CCan::GetBtInfo and GM CarCtrl; subtype/factory type/UI/mute/Bluetooth providers and virtual transmission are recording boundaries. OnStar callback records previous state and mutates state/input/callback fields before captured next state is committed. Full16-KiB state, input, shared byte and ordered trace compared over three calls. CD copy length2..41 (<=1 early return); GPS nonnegative lengths0..35, terminated source fits record; dial input<=33 bytes, no overlapping string copies. Bounded aliases for byte decoders. No VM or hardware.",
}
name = (
    "arm-gm-rzc-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-gm-rzc-profile-exploratory.json"
)
if name.endswith("exploratory.json"):
    report["scope"] = (
        "Exploratory interval ["
        + str(start)
        + ","
        + str(cases)
        + ") with the same state and trace comparisons."
    )
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
