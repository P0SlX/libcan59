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
rows = json.loads((ROOT / "reports/toyota-dj-profile.json").read_text())
cases = int(os.environ.get("TOYOTA_DJ_PROFILE_CASES", "73728"))
start = int(os.environ.get("TOYOTA_DJ_PROFILE_START", "0"))
debug = int(os.environ.get("TOYOTA_DJ_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-toyota-dj-profile-differential"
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
    args = "object" + "".join(
        ",input"
        if typ == "unsigned char*"
        else ",static_cast<" + typ + ">(arguments[" + str(i) + "])"
        for i, typ in enumerate(r["types"][1:])
    )
    for prefix, target in [
        ("source_", "toyotaDjProfile_" + r["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<void(*)("
            + ",".join(r["types"])
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        wrappers.append(
            "static void "
            + prefix
            + r["addr"][2:]
            + "(){"
            + target
            + "("
            + args
            + ");}"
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
#include "can59/abi/ToyotaDjProfile.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <stddef.h>
#include <stdarg.h>
extern "C" uint8_t reference_image[];
LIBC
alignas(16) static uint32_t storage[16384+1053],snapshot[1053],expectedObject[1053],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetSnapshot[256],expectedPacket[256];
static uint32_t* object=storage;static unsigned arguments[2],subtypeValues[3],subtypeIndex,uiMode;static uint8_t* input;static unsigned currentTrial,currentAddress,currentRepeat,variant;static bool originalActive;
struct Event{unsigned kind,a,b,c;uint8_t data[256];};struct Trace{unsigned count;Event events[32];};static Trace trace,expected;
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned a,unsigned b=0,unsigned c=0){if(trace.count==32)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;e.c=c;return e;}
static uint8_t& mediaPrevious(){return originalActive?reference_image[0x25bf70]:toyotaDjMediaPrevious;}
static void mutate(unsigned kind){if(variant&1)object[0]=uintptr_t(kind&1?tableA:tableB);if(variant&2){object[0xf18/4]^=3;object[0x1018/4]^=1;}if(variant&4)for(unsigned i=0;i<8;++i)packet[i]^=uint8_t(0x81+i);if(variant&8)mediaPrevious()^=uint8_t(kind+1);if(variant&16){object[0x460/4]^=1;reinterpret_cast<uint8_t*>(object)[0x1072]^=0x5a;}}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* p,unsigned size){if(self!=object||size>32)__stack_chk_fail();auto& e=record(kind,command,size,mediaPrevious());memcpy(e.data,p,size);memcpy(e.data+64,object+0x1034/4,64);if(variant&16)for(unsigned i=0;i<size;++i)p[i]^=uint8_t(0x5a+i);mutate(kind);return 0x81234567;}
static unsigned transmitA(void* self,unsigned command,uint8_t* p,unsigned size){return transmit(1,self,command,p,size);}
static unsigned transmitB(void* self,unsigned command,uint8_t* p,unsigned size){return transmit(2,self,command,p,size);}
static unsigned command(unsigned kind,void* self,unsigned cmd,uint8_t a,uint8_t b){if(self!=object)__stack_chk_fail();auto& e=record(kind,cmd,a,b);memcpy(e.data,object+0x1034/4,64);mutate(kind);return 0x81234567;}
static unsigned commandA(void* self,unsigned cmd,uint8_t a,uint8_t b){return command(3,self,cmd,a,b);}
static unsigned commandB(void* self,unsigned cmd,uint8_t a,uint8_t b){return command(4,self,cmd,a,b);}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)__stack_chk_fail();record(5,unsigned(key));mutate(5);return 0x87654321;}
extern "C" unsigned subtype(void* self) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned subtype(void* self){if(self!=object||subtypeIndex>=3)__stack_chk_fail();unsigned result=subtypeValues[subtypeIndex++];record(6,result);mutate(6);return result;}
extern "C" unsigned getUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned getUiMode(){record(7,uiMode);mutate(7);return uiMode;}
extern "C" unsigned handleAc(void* self) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned handleAc(void* self){if(self!=object)__stack_chk_fail();record(8,0);mutate(8);return 0x12345678;}
extern "C" unsigned gotoWin(void* self,int mode) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void* self,int mode){if(self!=object)__stack_chk_fail();record(9,unsigned(mode));mutate(9);return 0x91234567;}

WRAPPERS
struct Pair{unsigned addr;void(*source)();void(*original)();};static const Pair pairs[]={PAIRS};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));unsigned sign=(bits>>24)&1;uint16_t insns[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,insns,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t insns[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,insns,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[13]=uintptr_t(commandA);tableB[13]=uintptr_t(commandB);
 const unsigned edges[]={0,1,2,3,4,7,8,255,256,0x7fffffff,0x80000000u,0xfffffffeu,0xffffffffu,0x12345678,0xfffff447,0xfffff448};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentTrial=trial;currentAddress=pair.addr;variant=(trial>>8)&31;object=storage+(trial%16384);
  for(unsigned i=0;i<1053;++i)object[i]=(trial&8192)?i*0x1234567u+trial*37:edges[(trial>>4)%16];object[0]=uintptr_t((trial&1)?tableA:tableB);
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(i&1?trial>>8:trial);input=packet;
  for(unsigned i=0;i<3;++i)subtypeValues[i]=edges[(trial>>(i*3))%16];if(trial&32)subtypeValues[1]=subtypeValues[2]=subtypeValues[0];uiMode=(trial&16)?12:edges[(trial>>5)%16];
  arguments[0]=uint8_t(trial);arguments[1]=uint8_t(trial>>8);toyotaDjMediaPrevious=reference_image[0x25bf70]=uint8_t(trial>>4);
  if(trial>=65536&&(pair.addr==0x1aff40||pair.addr==0x1b0056||pair.addr==0x1b00ac)){const unsigned offsets[]={0x918,0x919,0x91a,0x91b,0xf18,0xf1c,0xf20,0xf24,0xfcc,0xfd0,0xfd4,0xfe0,0x1018,0x101c,0x1020,0x106c};input=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>3)%16];memcpy(input,packet,8);}
  for(unsigned repeat=0;repeat<3;++repeat){currentRepeat=repeat;uint8_t previous=toyotaDjMediaPrevious;
   memcpy(snapshot,object,4212);memcpy(packetSnapshot,packet,256);trace={};subtypeIndex=0;originalActive=true;pair.original();uint8_t expectedPrevious=reference_image[0x25bf70];expected=trace;memcpy(expectedObject,object,4212);memcpy(expectedPacket,packet,256);memcpy(object,snapshot,4212);memcpy(packet,packetSnapshot,256);
   trace={};subtypeIndex=0;originalActive=false;toyotaDjMediaPrevious=previous;pair.source();if(toyotaDjMediaPrevious!=expectedPrevious){diagnostic(6,0);return 1;}if(trace.count!=expected.count){diagnostic(1,trace.count);diagnostic(2,expected.count);return 1;}for(unsigned i=0;i<trace.count;++i)if(difference(&trace.events[i],&expected.events[i],sizeof(Event))){diagnostic(3,i);return 1;}
   unsigned diff=difference(object,expectedObject,4212);if(diff){diagnostic(4,diff-1);return 1;}diff=difference(packet,expectedPacket,256);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: six Toyota Dj methods, media global and pointer-derived fallback payload match original ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
for symbol, target in [
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_Z13Can_GetUIModev", "getUiMode"),
    ("_ZN4CCan8HandleACEv", "handleAc"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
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
    "abi/toyota_dj_profile.cpp",
    "abi/base_control.cpp",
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
    str(ROOT / "abi/toyota_dj_profile.cpp"),
    str(ROOT / "abi/base_control.cpp"),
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
    "executed_test": "tools/test_toyota_dj_profile_arm.py",
    "scope": "Six ToyotaDj native methods on4212-byte objects with varying addresses across64KiB. Full bytepairs, packet aliases, signedtemperature, shared media previous-byte and reentrant callback mutation; actualMKeySet. SetCarType compares repeated/mutating subtype queries and all9payloadbytes, includingfallbackselfaddressbytes. Full objects, packets, global state and ordered callbacks compared over3calls; nohardware.",
}
if cases != 73728 or start or debug:
    report["scope"] = "Exploratory subset with same comparisons."
name = (
    "arm-toyota-dj-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-toyota-dj-profile-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
