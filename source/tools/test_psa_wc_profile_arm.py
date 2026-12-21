#!/usr/bin/env python3
"""Compare remaining Psa native methods, page, setting, unit and source-display operations and callbacks on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/psa-wc-profile.json").read_text())
cases = int(os.environ.get("PSA_WC_PROFILE_CASES", "73728"))
start = int(os.environ.get("PSA_WC_PROFILE_START", "0"))
debug = int(os.environ.get("PSA_WC_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-psa-wc-profile-differential"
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
        ",input"
        if typ in ("unsigned char*", "void*")
        else ",static_cast<" + typ + ">(inputs[" + str(i) + "])"
        for i, typ in enumerate(tail)
    )
wrappers = []
pairs = []
for row in rows:
    for prefix, target in [
        ("source_", "psaWcProfile_" + row["addr"][2:]),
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
#include "can59/abi/PsaWcProfile.hpp"
#include <stddef.h>
#include <time.h>
#include "can59/abi/MediaBridge.hpp"
static_assert(sizeof(time_t)==4);
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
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
static uint32_t tick,clockReads,subtype,subtypeReads;
static uint8_t* input;static unsigned inputs[4],currentAddress,currentTrial,variant;
struct Event{unsigned kind,command,size;uint8_t bytes[128];};struct Trace{unsigned count;Event events[64];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned command,unsigned size){if(trace.count>=64)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.command=command;e.size=size;return e;}
static void mutate(unsigned kind){
 if(variant&1){++object[1];object[0x13d0/4]+=17;object[0x438/4]^=0x01010101u;}
 if(variant&2)object[0]=uintptr_t(kind==1?tableB:tableA);
 if(variant&4)for(unsigned i=0;i<32;++i)packet[i]^=uint8_t(0x81+i);

}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned n){if(self!=object||n>16)__stack_chk_fail();auto& e=record(kind,command,n);memcpy(e.bytes,data,n);if(variant&8)for(unsigned i=0;i<n;++i)data[i]^=uint8_t(0x5a+i);mutate(kind);return 0xa1234000u+command+n;}
static unsigned transmitA(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(1,self,c,d,n);}
static unsigned transmitB(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(2,self,c,d,n);}

extern "C" int clock_gettime(clockid_t id,timespec* out){record(4,unsigned(id),0);const uint32_t value=tick+clockReads++;out->tv_sec=value/1000;out->tv_nsec=(value%1000)*1000000;mutate(4);return 0;}
extern "C" unsigned getSubtype(void* self) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned getSubtype(void* self){if(self!=object)__stack_chk_fail();unsigned value=subtype+((variant&16)?subtypeReads%3:0);++subtypeReads;record(8,value,0);mutate(8);return value;}
unsigned Can_GetUIMode(){const unsigned modes[]={0,1,2,3,4,5,6,0x80000000u,0xffffffffu};unsigned mode=modes[(currentTrial>>2)%9];record(9,mode,0);mutate(9);return mode;}
unsigned Can_GetRadioInfo(CanRadioInfo& radio){
 if(&radio!=reinterpret_cast<CanRadioInfo*>(reinterpret_cast<uint8_t*>(object)+0xca8))__stack_chk_fail();
 record(10,0xca8,0);mutate(10);
 const unsigned edges[]={0,1,530,531,999,1000,9999,10000,10001,65535,0x7fffffffu,0x80000000u,0xffffffffu};
 radio.Band=uint8_t((currentTrial>>6)%7);radio.MemNo=uint8_t(currentTrial);
 radio.CurFreq=currentTrial<65536?currentTrial:edges[(currentTrial>>3)%13];return 0x81230000u;
}
unsigned Can_GetMediaInfo(Can_MediaInfo& media){
 if(&media!=reinterpret_cast<Can_MediaInfo*>(reinterpret_cast<uint8_t*>(object)+0x7b8))__stack_chk_fail();
 record(11,0x7b8,0);mutate(11);media.CurNum=uint16_t(currentTrial);media.CurMin=uint8_t(currentTrial>>5);media.CurSec=uint8_t(currentTrial>>8);media.fgTimeAvalid=currentTrial&1;return 0x81230001u;
}
unsigned Can_GetBtInfo(CanBTInfo& bt){
 uint8_t zero[sizeof bt]{};if(memcmp(&bt,zero,sizeof bt))__stack_chk_fail();
 record(12,0,sizeof bt);mutate(12);
 const unsigned edges[]={0,1,59,60,61,3599,3600,3601,15359,15360,15361,0x7fffffffu,0x80000000u,0xffffffffu};
 bt.State=(currentTrial&1)?uint8_t(currentTrial>>1):uint8_t(currentTrial&2?1:0);bt.ActiveTime=edges[(currentTrial>>3)%14];return 0x81230002u;
}
static void carPc(unsigned kind,void* self,unsigned c,unsigned a,unsigned b,unsigned d,unsigned e){if(self!=object)__stack_chk_fail();auto& event=record(kind,c,16);unsigned args[]={a,b,d,e};memcpy(event.bytes,args,16);mutate(kind);}
static void carPcA(void* self,unsigned c,unsigned a,unsigned b,unsigned d,unsigned e){carPc(13,self,c,a,b,d,e);}
static void carPcB(void* self,unsigned c,unsigned a,unsigned b,unsigned d,unsigned e){carPc(14,self,c,a,b,d,e);}
static unsigned textHash(const char* s){unsigned h=0;while(*s)h=h*31+uint8_t(*s++);return h;}
static unsigned number(char* out,uint64_t value,unsigned width,char padding) {char reversed[32];unsigned digits=0;do {reversed[digits++]='0'+value%10;value/=10;}while(value);unsigned n=0;while(n+digits<width)out[n++]=padding;while(digits)out[n++]=reversed[--digits];return n;}
extern "C" int sprintf(char* dest,const char* fmt,...) {
 __builtin_va_list ap;__builtin_va_start(ap,fmt);unsigned values[8]={0,textHash(fmt)},count=2,length=0;
 for(const char* p=fmt;*p;++p) {
  if(*p!='%') {dest[length++]=*p;continue;}
  ++p;char padding=*p=='0'?'0':' ';unsigned width=0;while(*p>='0'&&*p<='9')width=width*10+unsigned(*p++-'0');
  unsigned precision=6;if(*p=='.') {precision=0;++p;while(*p>='0'&&*p<='9')precision=precision*10+unsigned(*p++-'0');}
  if(*p=='d'||*p=='i'||*p=='u') {unsigned raw=__builtin_va_arg(ap,unsigned);values[count++]=raw;int32_t value=static_cast<int32_t>(raw);if(value<0&&*p!='u') {dest[length++]='-';if(width)--width;length+=number(dest+length,uint64_t(-int64_t(value)),width,padding);}else length+=number(dest+length,raw,width,padding);}
  else if(*p=='f') {double value=__builtin_va_arg(ap,double);uint64_t bits;memcpy(&bits,&value,8);values[count++]=unsigned(bits);values[count++]=unsigned(bits>>32);if(precision>2||value<0||value>50000000)__stack_chk_fail();unsigned scale=precision==2?100:precision==1?10:1;uint64_t rounded=uint64_t(value*scale+0.5);length+=number(dest+length,rounded/scale,0,' ');if(precision) {dest[length++]='.';length+=number(dest+length,rounded%scale,precision,'0');}}
  else if(*p=='s') {const char* value=__builtin_va_arg(ap,const char*);values[count++]=textHash(value);while(*value)dest[length++]=*value++;}
  else if(*p=='%')dest[length++]='%';else __stack_chk_fail();
  if(count>8||length>40)__stack_chk_fail();
 }
 __builtin_va_end(ap);dest[length]=0;auto& event=record(15,textHash(fmt),count*4);memcpy(event.bytes,values,count*4);return int(length);
}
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
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[15]=uintptr_t(carPcA);tableB[15]=uintptr_t(carPcB);
 const unsigned edges[]={0,1,2,3,4,5,6,7,8,9,11,12,13,249,250,251,299,300,301,1999,2000,2001,5999,6000,6001,9998,9999,10000,65535,0x7fffffff,0x80000000u,0xffffffffu};
 const unsigned offsets[]={0x438,0xf20,0x1000,0x1008,0x1024,0x1060,0x1078,0x1080,0x109c,0x10d0,0x10f4,0x1150,0x1168,0x11a4,0x13d0,0x1600};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&31;
  for(unsigned i=0;i<4096;++i)object[i]=(trial&512)?trial*37+i*0x1234567u:edges[(trial>>3)%32];
  object[0]=uintptr_t(tableA);
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);
  input=packet;
  for(unsigned i=0;i<4;++i)inputs[i]=(trial&512)?trial*0x1234567u+i*37:edges[(trial+i)%32];
  if(pair.addr==0x175ad6){inputs[0]=uint8_t(trial);inputs[1]=uint8_t(trial>>8);inputs[2]=uint8_t(trial*37);inputs[3]=uint8_t(trial*53);}
  if(trial>=65536)input=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16];
  tick=(trial&128)?trial*0x1234567u:edges[(trial>>4)%32];
  object[0x13d0/4]=trial<65536?tick-1000u:tick-450u+((trial>>4)%3)-1u;
  if(pair.addr==0x175548&&trial<65536){tick=100000+trial*3;object[0x13d0/4]=tick-1000;}
  subtype=trial<65536?trial%40:edges[(trial>>4)%32];
  for(unsigned repeat=0;repeat<3;++repeat){
   for(unsigned i=0;i<64;++i)input[i]=uint8_t(trial+i*31+repeat*17);
   input[0]=uint8_t(trial);input[1]=uint8_t(trial>>8);
   if(pair.addr==0x17472a){inputs[1]=trial<65536?repeat:uint8_t(trial);for(unsigned i=0;i<3;++i){unsigned value=(trial*(2*i+1))&65535;input[2*i]=uint8_t(value>>8);input[2*i+1]=uint8_t(value);}}
   if(pair.addr==0x174d08||pair.addr==0x174da4)input[9]=uint8_t(trial>>8);
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace={};clockReads=0;subtypeReads=0;uint64_t oldReturn=pair.original();expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace={};clockReads=0;subtypeReads=0;uint64_t newReturn=pair.source();
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));diagnostic(2,unsigned(newReturn));diagnostic(6,unsigned(oldReturn>>32));diagnostic(7,unsigned(newReturn>>32));return 1;}
   unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(3,diff-1);return 1;}
   diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: eight PSA Wc methods, pages, settings, units, source formatting, real clock and radio wrapper, commands and memory match original ARM\n";message(ok,sizeof(ok)-1);return 0;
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
        "strcpy",
        "sprintf",
        "clock_gettime",
        "__stack_chk_fail",
    )
]
for symbol, name in [
    ("_ZNK4CCan13GetCanSubTypeEv", "getSubtype"),
    ("_Z13Can_GetUIModev", "Can_GetUIMode"),
    ("_Z16Can_GetRadioInfoR12CanRadioInfo", "Can_GetRadioInfo"),
    ("_Z16Can_GetMediaInfoR13Can_MediaInfo", "Can_GetMediaInfo"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "Can_GetBtInfo"),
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
    "abi/psa_wc_profile.cpp", "abi/runtime.cpp", "abi/base_control.cpp"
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
    str(ROOT / "abi/psa_wc_profile.cpp"),
    str(ROOT / "abi/runtime.cpp"),
    str(ROOT / "abi/base_control.cpp"),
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
    "scope": "Eight PSA Wc native methods. All 16-bit page values on three normal indices, byte indices with enlarged backing storage; all two-byte unit/setting patterns and memory flag-byte pairs; bounded aliases. Real GetTickCount and CCan::GetRadioInfo. Radio/media/Bluetooth/UI-mode/subtype, clock_gettime, sprintf and virtual calls are recording boundaries. Complete printf arguments including float64 bits, packet bytes, callback order and object/input memory effects; signed Bluetooth timer edges; unsigned 450-ms boundaries, subtype changes during calls, four-byte car commands. Radio initialized table domain excludes low band bits equal to 7; no incidental stack contents reconstructed. Sixteen-KiB backing storage, three repeated calls, no hardware.",
}
name = (
    "arm-psa-wc-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-psa-wc-profile-exploratory.json"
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
