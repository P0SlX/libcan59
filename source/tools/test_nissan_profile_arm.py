#!/usr/bin/env python3
"""Compare Nissan base, Bnr and Wc native methods on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/nissan-profile.json").read_text())
factory = json.loads((ROOT / "reports/factory.json").read_text())
assert any(
    c["constructor"] == "_ZN10CCanNissanC1Ev"
    and c["size"] == 4104
    and c["types"] == [6]
    for c in factory[0]["cases"]
)
assert any(
    c["constructor"] == "_ZN12CCanNissanWcC1Ev"
    and c["size"] == 4560
    and c["types"] == [149]
    for c in factory[0]["cases"]
)
assert any(
    c["constructor"] == "_ZN13CCanNissanBnrC1Ev"
    and c["size"] == 4024
    and c["types"] == [337]
    for c in factory[0]["cases"]
)
cases = int(os.environ.get("NISSAN_PROFILE_CASES", "73728"))
start = int(os.environ.get("NISSAN_PROFILE_START", "0"))
debug = int(os.environ.get("NISSAN_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-nissan-profile-differential"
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
        ("source_", "nissanProfile_" + row["addr"][2:]),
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
#include "can59/abi/NissanProfile.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}
alignas(16) static uint32_t object[2048],snapshot[2048],expectedObject[2048],tableA[16],tableB[16];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint8_t* input;static unsigned inputs[6],currentAddress,currentTrial,variant,subtypeValue,btValue;
static unsigned tick;static unsigned repeatIndex;
struct Event{unsigned kind,value,size,observed;uint8_t data[256];};struct Trace{unsigned count;Event events[16];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned value,unsigned size=0){if(trace.count>=16)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.value=value;e.size=size;auto* bytes=reinterpret_cast<uint8_t*>(object);e.observed=object[0xff4/4];memcpy(e.data+64,bytes+0xf00,128);return e;}
static void mutate(unsigned kind){auto* b=reinterpret_cast<uint8_t*>(object);if(variant&1){object[1]^=kind;object[0xef0/4]^=3;object[0xff4/4]^=0x80000001u;b[0xfe0]=uint8_t(kind);b[0xfec]=uint8_t(kind+1);}if(variant&2)object[0]=uintptr_t(kind&1?tableB:tableA);if(variant&4)for(unsigned i=0;i<16;++i)input[i]^=uint8_t(0x81+i);}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)abort();record(1,unsigned(key));mutate(1);return 0xabcdef01;}
extern "C" unsigned subtypeCall(void* self) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned subtypeCall(void* self){if(self!=object)abort();unsigned value=(variant&8)&&trace.count?((currentTrial>>4)%14):subtypeValue;record(2,value);mutate(2);return value;}
extern "C" unsigned gotoWin(void* self,int value) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void* self,int value){if(self!=object)abort();record(3,value);mutate(3);return 0x81234567;}
extern "C" unsigned ticks() __asm__("_Z12GetTickCountv");
extern "C" unsigned ticks(){unsigned value=tick+trace.count;record(4,value);mutate(4);return value;}
extern "C" unsigned turnMode(int value) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned turnMode(int value){record(5,value);mutate(5);return 0x91234567;}
extern "C" unsigned muteSet(uint8_t value) __asm__("_Z11Can_MuteSeth");
extern "C" unsigned muteSet(uint8_t value){record(6,value);mutate(6);return 0x12345678;}
extern "C" unsigned sleepCall(int value) __asm__("_Z5Sleepi");
extern "C" unsigned sleepCall(int value){record(7,value);mutate(7);return 0xfedcba98;}
extern "C" unsigned getBtInfo(void* info) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned getBtInfo(void* info){if(info!=reinterpret_cast<uint8_t*>(object)+0xbd0)abort();record(12,0);if(currentTrial&64)reinterpret_cast<uint8_t*>(object)[0xbd0]=uint8_t(currentTrial+repeatIndex*17);mutate(12);return 0x81234567;}
extern "C" unsigned soToArm(int command,int first,int second) __asm__("_Z14Can_SoToArmCmdiii");
extern "C" unsigned soToArm(int command,int first,int second){auto& e=record(13,unsigned(command),unsigned(first));memcpy(e.data,&second,4);mutate(13);return 0x92345678;}
static unsigned transmit(unsigned kind,void* self,unsigned cmd,uint8_t* data,unsigned size){if(self!=object||size>6)abort();auto& e=record(kind,cmd,size);memcpy(e.data,data,size);if(variant&16)for(unsigned i=0;i<size;++i)data[i]^=uint8_t(i+0x51);mutate(kind);return 0x87654321;}
static unsigned transmitA(void* self,unsigned c,uint8_t* p,unsigned n){return transmit(8,self,c,p,n);}
static unsigned transmitB(void* self,unsigned c,uint8_t* p,unsigned n){return transmit(9,self,c,p,n);}
static unsigned cameraA(void* self,unsigned c,unsigned n,unsigned arg){if(self!=object)abort();auto& e=record(10,c,n);memcpy(e.data,&arg,4);mutate(10);return 0x81;}
static unsigned cameraB(void* self,unsigned c,unsigned n,unsigned arg){if(self!=object)abort();auto& e=record(11,c,n);memcpy(e.data,&arg,4);mutate(11);return 0x82;}
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t insns[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,insns,4);}
WRAPPERS
using Fn=uint64_t(*)();struct Pair{unsigned addr;Fn source,original;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATIONS};
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[13]=uintptr_t(cameraA);tableB[13]=uintptr_t(cameraB);
 const unsigned edges[]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,16,17,127,128,253,254,255,256,32767,32768,65535,65536,0x7fffffffu,0x80000000u,0x80000001u,0xfffffffeu,0xffffffffu};
 const unsigned offsets[]={0xbd0,0xf18,0xf20,0xf54,0xf64,0xf68,0xf6a,0xfc0,0xfc8,0xfd0,0xfe0,0xfec,0x1160,0x1168,0x116d,0x1170};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&63;
  for(unsigned i=0;i<2048;++i)object[i]=(trial&512)?trial*37+i*0x1234567u:edges[(trial>>3)%32];
  object[0]=uintptr_t(tableA);
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);
  const bool acceptsPacket=pair.addr==0x122b5e||pair.addr==0x177314||pair.addr==0x1cebc8;
  input=trial>=65536&&acceptsPacket?reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16]:packet;
  for(unsigned repeat=0;repeat<3;++repeat){
   repeatIndex=repeat;
   for(unsigned i=0;i<6;++i)inputs[i]=uint32_t((trial>>(8*(i&1)))+i*0x12340025u+repeat*17);
   subtypeValue=repeat==0?7:repeat==1?11:edges[(trial>>4)%32];
   tick=edges[(trial>>5)%32];
   const unsigned deltas[]={799,800,801,0,0xffffffffu,1,0x80000000u,1600};
   object[0xff4/4]=uint32_t(tick-deltas[(trial>>3)%8]);
   object[0xef0/4]=repeat==0?3:edges[(trial>>4)%32];
   reinterpret_cast<uint8_t*>(object)[0xfec]=repeat==1?uint8_t(trial):uint8_t(trial+1);
   for(unsigned i=0;i<16;++i)input[i]=uint8_t(trial+i*31+repeat*17);
   input[0]=uint8_t(trial);input[1]=uint8_t(trial>>8);
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace.count=0;
   uint64_t oldReturn=pair.original();expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace.count=0;
   uint64_t newReturn=pair.source();
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));diagnostic(2,unsigned(newReturn));return 1;}
   if(trace.count!=expected.count){diagnostic(6,trace.count);return 1;}
   unsigned diff=difference(trace.events,expected.events,trace.count*sizeof(Event));if(diff){diagnostic(3,diff-1);return 1;}
   diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: Nissan base, Bnr and Wc methods, bounded state and ordered callbacks match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
for symbol, name in [
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtypeCall"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_Z12GetTickCountv", "ticks"),
    ("_Z14Can_TurnToModei", "turnMode"),
    ("_Z11Can_MuteSeth", "muteSet"),
    ("_Z5Sleepi", "sleepCall"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "getBtInfo"),
    ("_Z14Can_SoToArmCmdiii", "soToArm"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
index = json.loads((RE / "recovered/index.json").read_text())
# Thumb decoders use the original libc PLT, while source links this bounded fixture.
# ARM PLT veneers are eight-byte trampolines.
harness = harness.replace(
    "static void hook(unsigned addr,uintptr_t target)",
    "static void hookArm(unsigned addr,uintptr_t target){uint32_t insns[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,insns,8);}\nstatic void hook(unsigned addr,uintptr_t target)",
)
for name in ["memcpy", "memset"]:
    addr = next(
        int(r["addr"], 16)
        for r in index
        if r["name"] == name and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(
        "hookArm(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + name + "));"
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
provenance = source_hashes("abi/nissan_profile.cpp", "abi/base_control.cpp")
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
    str(ROOT / "abi/nissan_profile.cpp"),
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
    "executed_test": "tools/test_nissan_profile_arm.py",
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
    "scope": "Nine Nissan base, Bnr and Wc methods; full state, packet and ordered callbacks over all byte pairs and bounded input aliases. Covers mode maps, Bluetooth post-callback reload, UI command triples, virtual sends, subtype dispatch, unsigned tick thresholds and Sleep50. No JVM or hardware.",
}
name = (
    "arm-nissan-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-nissan-profile-exploratory.json"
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
