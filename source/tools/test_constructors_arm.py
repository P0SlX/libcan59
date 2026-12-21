#!/usr/bin/env python3
"""Verify whole constructor composition, memory, vtable identity and returns."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/constructors.json").read_text())
out = ROOT / "build-constructors-differential"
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
index = json.loads(
    (ROOT.parent / "reverse-engineering/recovered/index.json").read_text()
)
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
tables = {t["addr"]: t for t in json.loads((ROOT / "reports/vtables.json").read_text())}
vdefs = "\n".join(
    "const VirtualEntry vtable_" + a[2:] + "[" + str(tables[a]["size"] // 4) + "]={};"
    for a in sorted({r["vtable"] for r in rows})
)
harness = (
    r"""
#include "can59/abi/Constructors.hpp"
#include "can59/abi/Vtables.hpp"
namespace can59::abi { VDEFS }
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[32768],snapshot[32768],expectedObject[32768],variant;
struct Event {unsigned kind,value;};struct Trace {unsigned count;Event events[16];};static Trace trace,expected;
static void record(unsigned kind,unsigned value) {trace.events[trace.count++]={kind,value};}
extern "C" unsigned recordBase(unsigned) __asm__("_ZN4CCanC2Ev");
extern "C" void recordType(unsigned,unsigned) __asm__("_ZN4CCan10SetCanTypeEj");
extern "C" void recordSubtype(unsigned,unsigned) __asm__("_ZN4CCan13SetSubTypeMaxEj");
extern "C" unsigned recordBase(unsigned self) {record(1,self);auto* p=reinterpret_cast<unsigned*>(self);for(unsigned i=0;i<0xf18/4;++i)p[i]=i*71+variant;return self;}
extern "C" void recordType(unsigned self,unsigned value) {record(2,value);reinterpret_cast<unsigned*>(self)[0xb2c/4]=value;}
extern "C" void recordSubtype(unsigned self,unsigned value) {record(3,value);reinterpret_cast<unsigned*>(self)[0xcd0/4]=value;}
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(unsigned);struct Pair {unsigned addr;Fn source;unsigned originalVtable;const void* sourceVtable;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void hook(unsigned offset,uintptr_t target) {
    const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
    uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void fail(unsigned addr,unsigned trial,unsigned kind) {char buf[]="FAIL addr=00000000 trial=0 kind=0\n";const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i)buf[10+i]=h[(addr>>(28-4*i))&15];buf[25]=char('0'+trial);buf[32]=char('0'+kind);message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
    const auto base=reinterpret_cast<unsigned>(reference_image);
    for(const auto& r:relocations)put(r[0],base+r[1]);
    hook(0xc7b88,reinterpret_cast<uintptr_t>(recordBase));hook(0xc48c4,reinterpret_cast<uintptr_t>(recordType));hook(0xc4fe0,reinterpret_cast<uintptr_t>(recordSubtype));
    hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));
    for(const auto& pair:pairs)for(variant=0;variant<8;++variant) {
        for(unsigned i=0;i<32768;++i)object[i]=variant==0?0:variant==1?~0u:variant+i*73u;memcpy(snapshot,object,sizeof object);
        trace={};auto original=reinterpret_cast<Fn>(reference_image+pair.addr+1)(reinterpret_cast<unsigned>(object));expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(object,snapshot,sizeof object);
        trace={};auto source=pair.source(reinterpret_cast<unsigned>(object));
        if(object[0]!=reinterpret_cast<unsigned>(pair.sourceVtable)||expectedObject[0]!=base+pair.originalVtable+8) {fail(pair.addr,variant,4);return 4;}
        object[0]=expectedObject[0];
        if(original!=source) {fail(pair.addr,variant,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(pair.addr,variant,2);return 2;}
        if(!same(object,expectedObject,sizeof object)) {fail(pair.addr,variant,3);return 3;}
    }
    const char success[]="PASS: constructor dependency order, object memory, vtables and returns match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace(
        "PAIRS",
        ",\n".join(
            "{"
            + r["addr"]
            + ",constructor_"
            + r["addr"][2:]
            + ","
            + r["vtable"]
            + ",can59::abi::vtable_"
            + r["vtable"][2:]
            + "+2}"
            for r in rows
        ),
    )
    .replace("VDEFS", vdefs)
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("MEMSET_PLT", str(plt["memset"]))
)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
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
    str(ROOT / "abi/constructors.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "constructors-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "constructors-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": len(rows),
    "trials_per_function": 8,
    "comparisons": len(rows) * 8,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Whole constructor functions versus original ARM, with recording base constructor and type setters as identical dependencies. Compare all 128 KiB object buffer bytes, relocated vtable identity, ordered calls and r0. Eight initial memory patterns. Base constructor and vtable entries validated separately.",
}
report["source_sha256"] = source_hashes("abi/constructors.cpp")
(ROOT / "reports/arm-constructors-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
