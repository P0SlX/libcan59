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
rows = json.loads((ROOT / "reports/toyota-xfy-rdw-profile.json").read_text())
cases = int(os.environ.get("TOYOTA_XFY_RDW_PROFILE_CASES", "73728"))
start = int(os.environ.get("TOYOTA_XFY_RDW_PROFILE_START", "0"))
debug = int(os.environ.get("TOYOTA_XFY_RDW_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-toyota-xfy-rdw-profile-differential"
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
        ("source_", "toyotaXfyRdwProfile_" + r["addr"][2:]),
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
#include "can59/abi/ToyotaXfyRdwProfile.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <stddef.h>
#include <stdarg.h>
extern "C" uint8_t reference_image[];
LIBC
alignas(16) static uint32_t object[1097],snapshot[1097],expectedObject[1097],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetSnapshot[256],expectedPacket[256];
static unsigned arguments[4],objectBytes,counterOffset,stateOffset;static uint8_t* input;static unsigned currentTrial,currentAddress,currentRepeat,variant;
struct Event{unsigned kind,a,b,c;uint8_t data[256];};struct Trace{unsigned count;Event events[32];};static Trace trace,expected;
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned a,unsigned b=0,unsigned c=0){if(trace.count==32)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;e.c=c;return e;}
static void mutate(unsigned kind){if(variant&1)object[0]=uintptr_t(kind&1?tableA:tableB);if(variant&2){object[counterOffset/4]+=1;object[stateOffset/4]^=3;}if(variant&4){for(unsigned i=0;i<8;++i)packet[i]^=uint8_t(0x81+i);}if(variant&8){object[0x10ac/4]^=1;object[0x1000/4]^=1;}if(variant&16)object[0x918/4]^=0x1234;}
static unsigned command(unsigned kind,void* self,unsigned cmd,uint8_t a,uint8_t b,uint8_t c=0,uint8_t d=0){if(self!=object)__stack_chk_fail();auto& e=record(kind,cmd,a,b);e.data[0]=c;e.data[1]=d;memcpy(e.data+4,reinterpret_cast<uint8_t*>(object)+objectBytes-64,64);mutate(kind);return 0x81234567;}
static unsigned command2A(void* self,unsigned cmd,uint8_t a,uint8_t b){return command(1,self,cmd,a,b);}
static unsigned command2B(void* self,unsigned cmd,uint8_t a,uint8_t b){return command(2,self,cmd,a,b);}
static unsigned command4A(void* self,unsigned cmd,uint8_t a,uint8_t b,uint8_t c,uint8_t d){return command(3,self,cmd,a,b,c,d);}
static unsigned command4B(void* self,unsigned cmd,uint8_t a,uint8_t b,uint8_t c,uint8_t d){return command(4,self,cmd,a,b,c,d);}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)__stack_chk_fail();record(5,unsigned(key));mutate(5);return 0x87654321;}

WRAPPERS
struct Pair{unsigned addr;void(*source)();void(*original)();};static const Pair pairs[]={PAIRS};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));unsigned sign=(bits>>24)&1;uint16_t insns[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,insns,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t insns[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,insns,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);
 HOOKS
 tableA[13]=uintptr_t(command2A);tableB[13]=uintptr_t(command2B);tableA[15]=uintptr_t(command4A);tableB[15]=uintptr_t(command4B);
 const unsigned edges[]={0,1,2,3,4,7,8,255,256,0x7fffffff,0x80000000u,0xfffffffeu,0xffffffffu,0x12345678,0xfffff447,0xfffff448};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentTrial=trial;currentAddress=pair.addr;variant=(trial>>8)&31;objectBytes=pair.addr<0x1d0000?4340:4388;counterOffset=pair.addr<0x1d0000?0x10e8:0x1110;stateOffset=counterOffset+4;
  for(unsigned i=0;i<1097;++i)object[i]=(trial&8192)?i*0x1234567u+trial*37:edges[(trial>>4)%16];object[0]=uintptr_t((trial&1)?tableA:tableB);
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(i&1?trial>>8:trial);input=packet;
  arguments[0]=uint8_t(trial);arguments[1]=uint8_t(trial>>8);arguments[2]=uint8_t(trial*37u+(trial>>8));arguments[3]=uint8_t((trial>>4)^trial^0x96);
  object[stateOffset/4]=edges[(trial>>3)%16];object[counterOffset/4]=edges[(trial>>7)%16];object[0x10ac/4]=(trial>>4)&1;object[0x1000/4]=(trial>>5)&1;
  if(objectBytes==4388)object[0x1120/4]=edges[(trial>>4)%16];
  if(trial>=65536&&(pair.addr==0x1cce56||pair.addr==0x1d91d4)){const unsigned offsets[]={0x918,0x919,0x91a,0x91b,0xffc,0x1000,0x1004,0x1008,0x1010,0x1050,0x10ac,0x10e8,0x10ec,0x1048,0x106c,0x10e4};input=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>3)%16];memcpy(input,packet,8);}
  for(unsigned repeat=0;repeat<3;++repeat){currentRepeat=repeat;
   memcpy(snapshot,object,sizeof object);memcpy(packetSnapshot,packet,256);trace={};pair.original();expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(expectedPacket,packet,256);memcpy(object,snapshot,sizeof object);memcpy(packet,packetSnapshot,256);
   trace={};pair.source();if(trace.count!=expected.count){diagnostic(1,trace.count);diagnostic(2,expected.count);return 1;}for(unsigned i=0;i<trace.count;++i)if(difference(&trace.events[i],&expected.events[i],sizeof(Event))){diagnostic(3,i);return 1;}
   unsigned diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}diff=difference(packet,expectedPacket,256);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: eight Toyota Xfy/Rdw native methods and actual Query paths match original ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
for symbol, target in [("_ZN4CCan15HandleKeyDirectEi", "directKey")]:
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
    "abi/toyota_xfy_rdw_profile.cpp",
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
    str(ROOT / "abi/toyota_xfy_rdw_profile.cpp"),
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
    "executed_test": "tools/test_toyota_xfy_rdw_profile_arm.py",
    "scope": "Eight Xfy/Rdw natives with4340/4388-byte logical objects and checked tail guard. All byte patterns, bounded aliases, four distinct argument bytes, all7media table indices and invalid values, signed counter wrap, unsigned retry thresholds and three repeated calls. Actual Query emitters; mutable virtual tables and callback flags/counters. Full4388-byte buffer, packet and ordered events compared.",
}
if cases != 73728 or start or debug:
    report["scope"] = "Exploratory subset with same comparisons."
name = (
    "arm-toyota-xfy-rdw-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-toyota-xfy-rdw-profile-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
