#!/usr/bin/env python3
"""Compare remaining Mini native methods, real clock/date/sleep helpers and callbacks on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/bmw-mini-profile.json").read_text())
cases = int(os.environ.get("BMW_MINI_PROFILE_CASES", "16384"))
start = int(os.environ.get("BMW_MINI_PROFILE_START", "0"))
debug = int(os.environ.get("BMW_MINI_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-bmw-mini-profile-differential"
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
        ("source_", "bmwMiniProfile_" + row["addr"][2:]),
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
#include "can59/abi/BmwMiniProfile.hpp"
#include <stddef.h>
#include <time.h>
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
alignas(16) static uint32_t object[66952],snapshot[66952],expectedObject[66952],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint32_t tick;static tm calendar;
static uint8_t* input;static unsigned inputs[3],currentAddress,currentTrial,variant;
struct Event{unsigned kind,command,size;uint8_t bytes[16];};struct Trace{unsigned count;Event events[16];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned command,unsigned size){if(trace.count>=16)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.command=command;e.size=size;return e;}
static void mutate(unsigned kind){
 if(variant&1){++object[1];object[0xf28/4]^=1;object[0x41608/4]^=0x80000000u;object[0x41614/4]+=17;object[0x4161c/4]+=31;}
 if(variant&2)object[0]=uintptr_t(kind==1?tableB:tableA);
 if(variant&4)for(unsigned i=0;i<16;++i)packet[i]^=uint8_t(0x81+i);
}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned n){if(self!=object||n>16)__stack_chk_fail();auto& e=record(kind,command,n);memcpy(e.bytes,data,n);if(variant&8)for(unsigned i=0;i<n;++i)data[i]^=uint8_t(0x5a+i);mutate(kind);return 0xa1234000u+command+n;}
static unsigned transmitA(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(1,self,c,d,n);}
static unsigned transmitB(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(2,self,c,d,n);}
extern "C" int usleep(unsigned n){record(3,n,0);mutate(3);return variant&16?-1:0;}
extern "C" int clock_gettime(clockid_t id,timespec* out){record(4,unsigned(id),0);out->tv_sec=tick/1000;out->tv_nsec=(tick%1000)*1000000;mutate(4);return 0;}
extern "C" time_t time(time_t* out){record(5,0,0);*out=time_t(0x71234567);mutate(5);return *out;}
extern "C" tm* localtime(const time_t* value){record(6,unsigned(*value),0);mutate(6);return &calendar;}
extern "C" unsigned uiMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned uiMode(){record(7,0,0);mutate(7);return currentTrial;}
extern "C" unsigned gotoWin(void* self,int key) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void* self,int key){if(self!=object)__stack_chk_fail();auto& e=record(8,unsigned(key),4);memcpy(e.bytes,reinterpret_cast<uint8_t*>(object)+0xf28,4);mutate(8);return 0x81234567u;}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)__stack_chk_fail();record(9,unsigned(key),0);mutate(9);return 0x72345678u;}
extern "C" unsigned btInfo(void* data) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned btInfo(void* data){if(data!=reinterpret_cast<uint8_t*>(object)+0xbd0)__stack_chk_fail();record(10,0,0);for(unsigned i=0;i<8;++i)static_cast<uint32_t*>(data)[i]=currentTrial+i;mutate(10);return currentTrial;}
static unsigned radioWindow(unsigned key){record(11,key,0);mutate(11);return currentTrial&3?0x80000000u:0;}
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
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);
 const unsigned edges[]={0,1,2,3,4,5,6,7,8,9,12,13,16,31,63,64,98,99,127,128,129,130,149,254,255,1999,2000,65535,65536,0x7fffffff,0x80000000u,0xffffffffu};
 const unsigned offsets[]={0x450,0x454,0x458,0xf18,0xf1a,0xf90,0xfa4,0x1000,0x1018,0x1030,0x1148,0x1200,0x1558,0x1560,0x1564,0x41600};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&31;
  for(unsigned i=0;i<66952;++i)object[i]=(trial&512)?trial*37+i*0x1234567u:edges[(trial>>3)%32];
  object[0]=uintptr_t(tableA);object[0xb3c/4]=(trial&256)?uintptr_t(radioWindow):0;
  object[0x41608/4]=(trial&128)?0:edges[(trial>>3)%32];
  object[0x4160c/4]=(trial&32)?0:1;object[0xefc/4]=edges[(trial>>5)%32];
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);
  input=packet;inputs[0]=trial&255;inputs[1]=uint8_t(edges[(trial>>8)%32]);
  if(pair.addr==0x144698)inputs[0]=(trial&256)?trial*0x1234567u:edges[(trial>>5)%32];
  if(trial>=8192)input=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16];
  const unsigned tickEdges[]={0,1,4999,5000,5001,39999,40000,40001,0x7fffffffu,0x80000000u,0xffffec77u,0xffffec78u,0xffff63bfu,0xffff63c0u,0xfffffffeu,0xffffffffu};
  tick=tickEdges[trial%16];
  object[0x41614/4]=tickEdges[(trial>>4)%16];object[0x4161c/4]=tickEdges[(trial>>4)%16];
  reinterpret_cast<uint8_t*>(object)[0x41618]=(trial&1024)?uint8_t(edges[(trial>>8)%32]):0;
  calendar={};calendar.tm_year=int(edges[(trial>>3)%32]);calendar.tm_mon=int(edges[(trial>>4)%32]);calendar.tm_mday=int(edges[(trial>>5)%32]);calendar.tm_hour=int(edges[(trial>>6)%32]);calendar.tm_min=int(edges[(trial>>7)%32]);calendar.tm_sec=int(trial&255);calendar.tm_wday=int(trial&7);
  for(unsigned repeat=0;repeat<3;++repeat){
   for(unsigned i=0;i<8;++i){unsigned value=(trial*(2*i+1)+repeat*0x1234)&65535;input[i*2]=uint8_t(value>>8);input[i*2+1]=uint8_t(value);}
   if(pair.addr==0x144466)input[3]=uint8_t(trial);
   if(pair.addr==0x1444c4){input[0]=uint8_t(trial);input[1]=uint8_t(trial>>5);input[2]=uint8_t(trial>>8);if(trial&16)memcpy(reinterpret_cast<uint8_t*>(object)+0x41604,input,2);}
   if(pair.addr==0x144560||pair.addr==0x14474c)input[0]=uint8_t(trial);
   if(pair.addr==0x144cbc){input[0]=uint8_t(trial&1?0xfd:0xff);input[1]=uint8_t(trial&2?0xff:trial);}
   if(pair.addr==0x144f56){input[0]=uint8_t(trial<8192?trial:edges[(trial>>8)%32]);input[1]=uint8_t(trial<8192?edges[(trial>>8)%32]:trial);for(unsigned i=2;i<10;++i)input[i]=uint8_t(trial+i*31+repeat*17);}
   if(pair.addr==0x145060){input[0]=uint8_t(trial>>4);input[1]=uint8_t(trial);input[3]=uint8_t(trial>>8);}
   if(pair.addr==0x144c50||pair.addr==0x144ca8)for(unsigned i=0;i<13;++i)input[i]=uint8_t(trial+i*73+repeat*17);
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace={};uint64_t oldReturn=pair.original();expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace={};uint64_t newReturn=pair.source();
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));diagnostic(2,unsigned(newReturn));diagnostic(6,unsigned(oldReturn>>32));diagnostic(7,unsigned(newReturn>>32));return 1;}
   unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(3,diff-1);return 1;}
   diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: all remaining Mini methods, service bounds, lighting, keys, native packets, real clocks and full memory match original ARM\n";message(ok,sizeof(ok)-1);return 0;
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
        "usleep",
        "clock_gettime",
        "time",
        "localtime",
        "__stack_chk_fail",
    )
]
for symbol, name in [
    ("_Z13Can_GetUIModev", "uiMode"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "btInfo"),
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
    "abi/bmw_mini_profile.cpp",
    "abi/runtime_sleep.cpp",
    "abi/runtime_time.cpp",
    "abi/runtime.cpp",
    "abi/native_can_iap.cpp",
    "abi/base_control.cpp",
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
    str(ROOT / "abi/bmw_mini_profile.cpp"),
    str(ROOT / "abi/runtime_sleep.cpp"),
    str(ROOT / "abi/runtime_time.cpp"),
    str(ROOT / "abi/runtime.cpp"),
    str(ROOT / "abi/native_can_iap.cpp"),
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
    "scope": "Twenty-four remaining Mini native methods. Explicit signed temperature byte, lighting acknowledgment, service count/index bounds including index zero, extended RPA length, all byte key values with state edges, bounded input/object aliases, two virtual transmitters, callback packet/state/vtable mutation and unsigned timer wraparound. Actual reconstructed IsRadioWin, GetBtInfo, GetTickCount, GetLocalTime and Sleep execute; platform clock/calendar/sleep, UI and Bluetooth are recording boundaries. Compare full 267808-byte object, 256-byte input and ordered effects over three calls. No vehicle hardware.",
}
name = (
    "arm-bmw-mini-profile-differential.json"
    if cases == 16384 and not start and not debug
    else "arm-bmw-mini-profile-exploratory.json"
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
