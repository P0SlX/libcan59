#!/usr/bin/env python3
"""Verify whole destructor composition, memory, vtable identity and returns."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/destructors.json").read_text())
out = ROOT / "build-destructors-differential"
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
used_tables = {
    step["addr"] for r in rows for step in r["steps"] if step["operation"] == "vtable"
}
vdefs = "\n".join(
    "const VirtualEntry vtable_" + a[2:] + "[" + str(tables[a]["size"] // 4) + "]={};"
    for a in sorted(used_tables)
)
covered = {symbol for r in rows for symbol in r["symbols"]}
dependencies = [
    d
    for d in json.loads((ROOT / "reports/destructor-dependencies.json").read_text())
    if d["symbol"] not in covered
]
hooks = []
hookdefs = []
for i, d in enumerate(dependencies):
    ident = "recordDependency" + str(i)
    hookdefs.append(
        'extern "C" unsigned '
        + ident
        + '(unsigned) __asm__("'
        + d["symbol"]
        + '");\nextern "C" unsigned '
        + ident
        + "(unsigned self) {return recordCall("
        + str(i + 1)
        + ",self);}"
    )
    hooks.append("hook(" + d["addr"] + ",reinterpret_cast<uintptr_t>(" + ident + "));")
harness = (
    r"""
#include "can59/abi/Destructors.hpp"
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
extern "C" unsigned char reference_image[];
struct VtablePair {unsigned addr;const void* source;};static const VtablePair vtables[]={VTABLE_DATA};
struct Event {unsigned kind,value,vptr;};struct Trace {unsigned count;Event events[16];};static Trace trace,expected;
static unsigned normalized(unsigned value) {for(const auto& t:vtables)if(value==reinterpret_cast<unsigned>(t.source)||value==reinterpret_cast<unsigned>(reference_image)+t.addr+8)return t.addr;return value;}
static unsigned recordCall(unsigned kind,unsigned self) {
    auto p=reinterpret_cast<unsigned*>(self);trace.events[trace.count++]={kind,self,normalized(p[0])};p[0]=0x1000+kind;p[10]=variant+kind;return self;
}
HOOK_DEFINITIONS
extern "C" void recordDelete(unsigned) __asm__("_ZdlPv");
extern "C" void recordDelete(unsigned self) {recordCall(0xff,self);}
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(unsigned);struct Pair {unsigned addr;Fn source;};static const Pair pairs[]={PAIRS};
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
    hookArm(DELETE_PLT,reinterpret_cast<uintptr_t>(recordDelete));
    for(const auto& pair:pairs)for(variant=0;variant<8;++variant) {
        for(unsigned i=0;i<32768;++i)object[i]=variant==0?0:variant==1?~0u:variant+i*73u;memcpy(snapshot,object,sizeof object);
        trace={};auto original=reinterpret_cast<Fn>(reference_image+pair.addr+1)(reinterpret_cast<unsigned>(object));expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(object,snapshot,sizeof object);
        trace={};auto source=pair.source(reinterpret_cast<unsigned>(object));
        object[0]=normalized(object[0]);expectedObject[0]=normalized(expectedObject[0]);
        if(original!=source) {fail(pair.addr,variant,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(pair.addr,variant,2);return 2;}
        if(!same(object,expectedObject,sizeof object)) {fail(pair.addr,variant,3);return 3;}
    }
    const char success[]="PASS: destructor dependency order, object memory, vtables and returns match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace(
        "PAIRS",
        ",\n".join(
            "{" + r["addr"] + ",destructor_" + r["addr"][2:] + "}" for r in rows
        ),
    )
    .replace("VDEFS", vdefs)
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("DELETE_PLT", str(plt["operator delete"]))
    .replace(
        "VTABLE_DATA",
        ",".join(
            "{" + a + ",can59::abi::vtable_" + a[2:] + "+2}"
            for a in sorted(used_tables)
        ),
    )
    .replace("HOOK_DEFINITIONS", "\n".join(hookdefs))
    .replace("HOOK_CALLS", "\n".join(hooks))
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
    str(ROOT / "abi/destructors.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "destructors-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "destructors-test.elf")],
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
    "scope": "Whole destructor functions versus original ARM, with recording base destructor and external close/free dependencies; derived destructor chains execute fully. Compare all 128 KiB object buffer bytes, relocated vtable identity, ordered calls and r0. Eight initial memory patterns. Vtable entries validated separately; dependency behavior is outside this test.",
}
report["source_sha256"] = source_hashes("abi/destructors.cpp")
(ROOT / "reports/arm-destructors-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
