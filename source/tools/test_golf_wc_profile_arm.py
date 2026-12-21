#!/usr/bin/env python3
"""Compare remaining BZ methods, real Query/Sleep and IsDataValid on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/golf-wc-profile.json").read_text())
cases = int(os.environ.get("GOLF_WC_PROFILE_CASES", "73728"))
start = int(os.environ.get("GOLF_WC_PROFILE_START", "0"))
debug = int(os.environ.get("GOLF_WC_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-golf-wc-profile-differential"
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
args = {
    r["addr"]: (
        "object,uint8_t(inputs[0])"
        if r["addr"] == "0x16edba"
        else "object,input,uint8_t(inputs[0])"
        if r["addr"] == "0x16d1ea"
        else "object,input"
    )
    for r in rows
}
wrappers = []
pairs = []
for row in rows:
    for prefix, target in [
        ("source_", "golfWcProfile_" + row["addr"][2:]),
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
#include "can59/abi/GolfWcProfile.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" char* strcpy(char* d,const char* s){auto out=d;do{*d++=*s;}while(*s++);return out;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}
extern "C" {int32_t __stack_chk_guard=0x71a234c5;}
alignas(16) static uint32_t object[8704],snapshot[8704],expectedObject[8704],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint8_t* input;static unsigned inputs[3],currentAddress,currentTrial,variant;
struct Event{unsigned kind,command,size;uint8_t bytes[16];};struct Trace{unsigned count;Event events[8];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned command,unsigned size){if(trace.count>=8)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.command=command;e.size=size;return e;}
static void mutate(unsigned kind){
 if(variant&1){++object[1];object[0xf1c/4]^=1;object[0xf30/4]^=0x80000000u;object[0xf44/4]^=2;}
 if(variant&2)object[0]=uintptr_t(kind==1?tableB:tableA);
 if(variant&4)for(unsigned i=0;i<13;++i)reinterpret_cast<uint32_t*>(packet)[i]^=0x12345678u+i;
}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned n){if(self!=object||n>16)__stack_chk_fail();auto& e=record(kind,command,n);memcpy(e.bytes,data,n);if(variant&8)for(unsigned i=0;i<n;++i)data[i]^=uint8_t(0x5a+i);mutate(kind);return 0xa1234000u+command+n;}
static unsigned transmitA(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(1,self,c,d,n);}
static unsigned transmitB(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(2,self,c,d,n);}
extern "C" int usleep(unsigned n){record(3,n,0);mutate(3);return variant&16?-1:0;}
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
 const unsigned edges[]={0,1,2,3,4,7,8,9,127,128,249,250,251,299,300,301,1999,2000,2001,5999,6000,6001,9998,9999,10000,32767,32768,65535,65536,0x7fffffff,0x80000000u,0xffffffffu};
 const unsigned selectors[]={0x80000000u,0xffffffffu,0,1,2,3,255,0x7fffffffu};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&31;
  for(unsigned i=0;i<8704;++i)object[i]=(trial&512)?trial*37+i*0x1234567u:edges[(trial>>3)%32];
  object[0]=uintptr_t(tableA);for(unsigned i=0;i<3;++i)object[(0xf1c+i*20)/4]=(trial&(1u<<(i+8)))?0:edges[(trial>>4)%32];
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(1+(trial+i*31)%255);
  input=packet;inputs[0]=uint8_t(trial);
  if(trial>=65536){const unsigned offsets[]={0xf18,0xf64,0xfc8,0xfd0,0x1030,0x1032,0x1038,0x1060,0x1068,0x12b4,0x12b6,0x12cc,0x12dc,0x1324,0x1344,0x1400};input=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16];}
  // DealCarId copies may alias the object, but libc memcpy ranges stay disjoint.
  if(pair.addr==0x16d1ea&&uintptr_t(input)<uintptr_t(object)+0xfa5&&uintptr_t(input)+63>uintptr_t(object)+0xf66)input=reinterpret_cast<uint8_t*>(object)+0xfc8;
  for(unsigned repeat=0;repeat<3;++repeat){
   for(unsigned i=0;i<8;++i){unsigned value=(trial*(2*i+1)+repeat*0x1234)&65535;input[i*2]=uint8_t(value>>8);input[i*2+1]=uint8_t(value);}
   if(pair.addr==0x16ef0c){auto* half=reinterpret_cast<uint16_t*>(input);for(unsigned i=0;i<19;++i)half[i]=uint16_t(edges[(trial+i+repeat)%32]);half[1]=uint16_t(trial);}
   if(pair.addr==0x16e1f8||pair.addr==0x16e23c||pair.addr==0x16e28a)input[0]=uint8_t(trial);
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace={};uint64_t oldReturn=pair.original();expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace={};uint64_t newReturn=pair.source();
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));diagnostic(2,unsigned(newReturn));diagnostic(6,unsigned(oldReturn>>32));diagnostic(7,unsigned(newReturn>>32));return 1;}
   unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(3,diff-1);return 1;}
   diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: remaining GolfWc pages, time, ID and alerts, full double bits, native packets and 64-bit result match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: r["addr"] for r in index if int(r["addr"], 16) < 0xC43D0}
hooks = [
    "hookArm(" + plt[name] + ",reinterpret_cast<uintptr_t>(" + name + "));"
    for name in ("memcpy", "memset", "strcpy", "usleep", "__stack_chk_fail")
]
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
provenance = source_hashes("abi/golf_wc_profile.cpp")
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
    str(ROOT / "abi/golf_wc_profile.cpp"),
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
    "scope": "Eleven remaining CCanGolfWc native methods. All 16-bit page input values and time years, signed page-4 conversions, 0xffff validity markers, all byte warning counts and ID lengths, halfword input edges, bounded object/packet aliases (nonoverlapping memcpy), two virtual transmitter implementations and callback packet mutation. Complete native object, input, emitted packet and 64-bit observable SetCarTime return compared over three calls. Common libc fixture implementations and recording transmission; no hardware.",
}
name = (
    "arm-golf-wc-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-golf-wc-profile-exploratory.json"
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
