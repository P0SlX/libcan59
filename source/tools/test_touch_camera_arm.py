#!/usr/bin/env python3
"""Compare touch encoders and camera callback composition with original ARM code."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import csv, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
all_rows = json.loads((ROOT / "reports/touch-camera.json").read_text())
filters = set(os.environ.get("TOUCH_CAMERA_FILTER", "").split(",")) - {""}
rows = [r for r in all_rows if not filters or r["addr"] in filters]
cases = int(os.environ.get("TOUCH_CAMERA_CASES", "139264"))
out = ROOT / "build-touch-camera-differential"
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
allocations = {}
for row in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
wrappers = []
pairs = []
for r in rows:
    setter = "SetRtCamCallBack" in r["name"]
    caller = "CallRCamer" in r["name"]
    args = ["self"] + [
        (
            "callbackInput"
            if setter
            else "static_cast<" + t + ">(inputs[" + str(i - 1) + "])"
        )
        for i, t in enumerate(r["source_types"][1:], 1)
    ]
    for prefix, target in [
        ("source_", "touchCamera_" + r["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<void(*)("
            + ",".join(r["source_types"])
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        wrappers.append(
            "static void "
            + prefix
            + r["addr"][2:]
            + "(void* self) {"
            + target
            + "("
            + ",".join(args)
            + ");}"
        )
    counterpart = (
        next(
            (
                x
                for x in all_rows
                if x["name"]
                == r["name"].split("::")[0]
                + "::"
                + ("CallRCamer" if setter else "SetRtCamCallBack")
            ),
            None,
        )
        if setter or caller
        else None
    )
    paired_addr = counterpart["addr"] if counterpart else "0"
    paired_source = (
        "reinterpret_cast<uintptr_t>(touchCamera_" + counterpart["addr"][2:] + ")"
        if counterpart
        else "0"
    )
    pairs.append(
        "{"
        + r["addr"]
        + ",source_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + ","
        + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
        + ","
        + str(r.get("callback_offset", 0))
        + ","
        + str(int(setter))
        + ","
        + str(int(caller))
        + ","
        + paired_addr
        + ","
        + paired_source
        + ","
        + str(
            1
            if not setter and not caller and r["types"][1] == "int"
            else 2
            if r["addr"] == "0x17a3f6"
            else 0
        )
        + "}"
    )
harness = r"""
#include "can59/abi/TouchCamera.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto p=(uint8_t*)d;for(size_t i=0;i<n;++i)p[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" {int32_t __stack_chk_guard=0x71a234c5;}
extern "C" unsigned char reference_image[];
static uint32_t object[131072],snapshot[131072],expectedObject[131072],tableA[32],tableB[32],inputs[4],variant,callbackOffset,currentAddress,currentCase;
static CameraCallback callbackInput;
struct Event {unsigned kind,args[3],size;uint8_t bytes[16];};struct Trace {unsigned count;Event events[8];};static Trace trace,expected;
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned addr,unsigned trial,unsigned kind,unsigned offset) {char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void __stack_chk_fail() {diagnostic(currentAddress,currentCase,99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind) {if(trace.count>=8)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;return e;}
static unsigned transmit(unsigned kind,void* self,unsigned command,void* packet,unsigned length) {
 if(self!=object||length>16)__stack_chk_fail();auto& e=record(kind);e.args[0]=command;e.args[1]=length;e.size=length;memcpy(e.bytes,packet,length);
 if(variant&1&&length)static_cast<uint8_t*>(packet)[length-1]^=0x5a;
 ++object[1];object[0x43c/4]^=variant;if(variant&4)object[0]=reinterpret_cast<uintptr_t>(kind==1?tableB:tableA);
 return 0xa1234000u+length+command;
}
static unsigned transmitA(void* self,unsigned command,void* p,unsigned n) {return transmit(1,self,command,p,n);}
static unsigned transmitB(void* self,unsigned command,void* p,unsigned n) {return transmit(2,self,command,p,n);}
static int cameraB(unsigned long);
static int cameraA(unsigned long value) {auto& e=record(3);e.args[0]=value;e.args[1]=object[1];++object[1];object[0x43c/4]^=value;if(variant&2&&callbackOffset)object[callbackOffset/4]=reinterpret_cast<uintptr_t>(cameraB);return int(value^0x80001234u);}
static int cameraB(unsigned long value) {auto& e=record(4);e.args[0]=value;e.args[1]=object[1];object[1]+=3;if(variant&2&&callbackOffset)object[callbackOffset/4]=0;return int(value^0x71234567u);}
WRAPPERS
using Fn=void(*)(void*);struct Pair {unsigned addr;Fn source,original;unsigned size,offset,setter,caller,pairedAddr;uintptr_t pairedSource;unsigned argumentOrder;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATIONS};
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint32_t*)a,y=(const uint32_t*)b;unsigned i=0;for(;i<n/4;++i)if(x[i]!=y[i])return i*4+1;auto xb=(const uint8_t*)a,yb=(const uint8_t*)b;for(i*=4;i<n;++i)if(xb[i]!=yb[i])return i+1;return 0;}
extern "C" int test_main() {
 unsigned base=reinterpret_cast<uintptr_t>(reference_image);for(const auto& r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned guard=reinterpret_cast<uintptr_t>(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);
 tableA[0x2c/4]=reinterpret_cast<uintptr_t>(transmitA);tableB[0x2c/4]=reinterpret_cast<uintptr_t>(transmitB);
 const unsigned edges[]={0,1,2,3,7,8,15,16,127,128,255,256,32767,32768,65535,65536,0x7fffffff,0x80000000u,0xffffffffu,0xfffffffeu,0x12345678u,0x87654321u,0xaaaa5555u,0x5555aaaau};
 for(const auto& pair:pairs)for(unsigned trial=0;trial<CASE_COUNT;++trial) {
  currentAddress=pair.addr;currentCase=trial;variant=(trial>>8)&255;callbackOffset=pair.offset;
  inputs[0]=trial<131072?trial&255:edges[(trial/24)%24];inputs[1]=trial<65536?trial:trial<131072?(trial*257u)&65535:edges[(trial+1)%24];inputs[2]=trial<65536?(trial*73u)&65535:trial<131072?trial&65535:edges[(trial/24+5)%24];inputs[3]=(trial*53u+(trial>>8))&255;
  if(pair.argumentOrder==1){inputs[0]=inputs[1];inputs[1]=inputs[2];inputs[2]=trial<131072?trial&255:edges[(trial/24)%24];}
  if(pair.argumentOrder==2){unsigned x=inputs[1],y=inputs[2];inputs[1]=variant;inputs[2]=x;inputs[3]=y;}
  if(trial>=131072&&pair.caller)inputs[0]=edges[(trial/8)%24];
  for(unsigned i=0;i<pair.size/4;++i)object[i]=edges[(variant+i)%24];object[0]=reinterpret_cast<uintptr_t>(tableA);
  callbackInput=trial%3==0?nullptr:trial%3==1?cameraA:cameraB;
  if(pair.offset)object[pair.offset/4]=reinterpret_cast<uintptr_t>(callbackInput);
  for(unsigned repeat=0;repeat<4;++repeat) {
   memcpy(snapshot,object,pair.size);trace={};
   if(pair.caller&&pair.pairedAddr&&repeat==0)reinterpret_cast<void(*)(void*,CameraCallback)>(reference_image+pair.pairedAddr+1)(object,callbackInput);
   pair.original(object);
   if(pair.setter&&pair.pairedAddr)reinterpret_cast<void(*)(void*,int)>(reference_image+pair.pairedAddr+1)(object,static_cast<int>(inputs[0]));
   expected=trace;memcpy(expectedObject,object,pair.size);memcpy(object,snapshot,pair.size);trace={};
   if(pair.caller&&pair.pairedAddr&&repeat==0)reinterpret_cast<void(*)(void*,CameraCallback)>(pair.pairedSource)(object,callbackInput);
   pair.source(object);
   if(pair.setter&&pair.pairedAddr)reinterpret_cast<void(*)(void*,int)>(pair.pairedSource)(object,static_cast<int>(inputs[0]));
   unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(pair.addr,trial,1,diff-1);return 1;}
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,trial,2,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: touch packets, virtual dispatch, camera callbacks and setter/caller composition match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "CASE_COUNT": str(cases),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
binroot = Path(ndk_bin())
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes("abi/touch_camera.cpp")
command = [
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
    str(ROOT / "abi/touch_camera.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "touch-camera-test.elf"),
]
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "touch-camera-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": cases,
    "repeats": 4,
    "comparisons": len(rows) * cases * 4 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "35 touch packet methods, 11 callback setters and 19 camera callback invocations. Two complete 16-bit coordinate sweeps with varied byte commands and 8192 signed/word edge cases; four repeated calls compare full packets, guarded factory-sized objects, virtual dispatch and null/alternate/self-changing callbacks. Available setter/caller pairs execute actual reconstructed and original counterparts. Recording transmission and callback boundaries; no hardware access.",
}
if filters or cases != 139264:
    report["scope"] = (
        "Exploratory subset; "
        + str(cases)
        + " cases per selected function, full packets/objects, callback and setter/caller traces."
    )
name = (
    "arm-touch-camera-differential.json"
    if not filters and cases == 139264
    else "arm-touch-camera-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
