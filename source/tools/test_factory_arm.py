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
rows = json.loads((ROOT / "reports/factory.json").read_text())
out = ROOT / "build-factory-differential"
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
cases = rows[0]["cases"]
ctors = {r["constructor"]: r["constructor_addr"] for r in cases}
hookdefs = []
hooks = []
for i, (name, addr) in enumerate(sorted(ctors.items())):
    ident = "recordCtor" + str(i)
    hookdefs.append(
        'extern "C" void '
        + ident
        + '(unsigned) __asm__("'
        + name
        + '");\nextern "C" void '
        + ident
        + "(unsigned self) {record(4,"
        + str(i)
        + ");reinterpret_cast<unsigned*>(self)[0]="
        + str(i + 0x1000)
        + "u;}"
    )
    hooks.append("hook(" + addr + ",reinterpret_cast<uintptr_t>(" + ident + "));")
gettype = next(s["addr"] for s in elf.symbols if s["name"] == "_Z14Can_GetFsCanTpv")
harness = (
    r"""
#include "can59/abi/Factory.hpp"

#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned handler,oldObject[32],allocation[0x42000/4],variant,selectedType;
struct Event {unsigned kind,value;};struct Trace {unsigned count;Event events[16];};static Trace trace,expected;
static void record(unsigned kind,unsigned value) {trace.events[trace.count++]={kind,value};}
extern "C" unsigned recordGetType() __asm__("_Z14Can_GetFsCanTpv");
extern "C" unsigned recordGetType() {record(1,selectedType);return selectedType;}
extern "C" int __android_log_print(int level,const char*,const char*,...) {record(2,level);return variant;}
void* operator new(size_t size) {record(3,size);return allocation;}
static void oldDelete(unsigned self) {record(5,self);oldObject[1]=0x55aa;}
static unsigned oldTable[2];
HOOK_DEFINITIONS
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(unsigned);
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
    HOOK_CALLS
    hook(GET_TYPE,reinterpret_cast<uintptr_t>(recordGetType));
    hookArm(NEW_PLT,reinterpret_cast<uintptr_t>(static_cast<void*(*)(size_t)>(::operator new)));
    hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));
    oldTable[1]=reinterpret_cast<unsigned>(oldDelete);
    for(selectedType=0;selectedType<=440;++selectedType)for(variant=0;variant<2;++variant) {
        oldObject[0]=reinterpret_cast<unsigned>(oldTable);oldObject[1]=0;allocation[0]=0;
        handler=variant?reinterpret_cast<unsigned>(oldObject):0;
        trace={};unsigned original=reinterpret_cast<Fn>(reference_image+0xc578d)(reinterpret_cast<unsigned>(&handler));
        expected=trace;unsigned expectedHandler=handler,expectedOld=oldObject[1],expectedAllocation=allocation[0];
        oldObject[0]=reinterpret_cast<unsigned>(oldTable);oldObject[1]=0;allocation[0]=0;
        handler=variant?reinterpret_cast<unsigned>(oldObject):0;trace={};
        unsigned source=factory_start(reinterpret_cast<unsigned>(&handler));
        if(original!=source) {fail(selectedType,variant,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(selectedType,variant,2);return 2;}
        if(handler!=expectedHandler||oldObject[1]!=expectedOld||allocation[0]!=expectedAllocation) {fail(selectedType,variant,3);return 3;}
    }
    const char success[]="PASS: factory selection, allocation, destruction, constructor dependency and returns match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOK_DEFINITIONS", "\n".join(hookdefs))
    .replace("HOOK_CALLS", "\n".join(hooks))
    .replace("GET_TYPE", str(gettype))
    .replace("NEW_PLT", str(plt["operator new"]))
    .replace("LOG_PLT", str(plt["__android_log_print"]))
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
    str(ROOT / "abi/factory.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "factory-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "factory-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 1,
    "factory_ids": 441,
    "previous_object_states": 2,
    "comparisons": 882,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Complete factory switch versus original ARM for types 0..440, with and without an existing object. Identical allocation/constructor/get-type/log dependency recorders; checks selection, allocation size, deleting virtual call, order, stored pointer and return. Allocation failures and constructor exceptions are outside this test.",
}
report["source_sha256"] = source_hashes("abi/factory.cpp")
(ROOT / "reports/arm-factory-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
