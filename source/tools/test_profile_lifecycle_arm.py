#!/usr/bin/env python3
"""Verify complete scalar/conditional Start/Stop functions and their ABI call arguments."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/profile-lifecycle.json").read_text())
out = ROOT / "build-profile-lifecycle-differential"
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
harness = r"""
#include "can59/abi/ProfileLifecycle.hpp"
#include <stddef.h>
#include <stdarg.h>
extern "C" unsigned char g_PowerOff;
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" char* strcpy(char* d,const char* s) {char* p=d;do {*p++=*s;} while(*s++);return d;}
static unsigned object[131072],snapshot[131072],expectedObject[131072],tableA[64],tableB[64],variant,subtype,fsType,environment,guard,currentAddress;
struct Event {unsigned kind,count,args[9],length;unsigned char bytes[64];};struct Trace {unsigned count;Event events[128];};static Trace trace,expected;
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=128)__builtin_trap();auto& event=trace.events[trace.count++];event.kind=kind;event.count=count;for(unsigned i=0;i<count;++i)event.args[i]=args[i];}
static unsigned effect(unsigned kind,uintptr_t self) {auto p=reinterpret_cast<unsigned*>(self);++p[1];if(variant)p[0]=reinterpret_cast<unsigned>(p[0]==reinterpret_cast<unsigned>(tableA)?tableB:tableA);return 0x81000000u+kind+subtype;}
static unsigned getSubtype(uintptr_t self) {if(currentAddress==0x1ce948 && variant)effect(0,self);return reinterpret_cast<unsigned*>(self)[0xccc/4];}
extern "C" int sprintf(char* out,const char* format,...) {
    va_list ap;va_start(ap,format);int value=va_arg(ap,int);va_end(ap);
    unsigned argument=static_cast<unsigned>(value);record(3000,1,&argument);
    auto& event=trace.events[trace.count-1];unsigned flen=0;while(format[flen])++flen;
    if(flen>=sizeof event.bytes)__builtin_trap();event.length=flen+1;memcpy(event.bytes,format,flen+1);
    char* p=out;while(*format && *format!='%')*p++=*format++;
    if(format[0]!='%' || format[1]!='d' || format[2])__builtin_trap();
    unsigned magnitude=value<0?0u-static_cast<unsigned>(value):static_cast<unsigned>(value);
    if(value<0)*p++='-';char reverse[10];unsigned n=0;do {reverse[n++]=char('0'+magnitude%10);magnitude/=10;} while(magnitude);
    while(n)*p++=reverse[--n];*p=0;return p-out;
}
DEFINITIONS
VIRTUALS
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(uintptr_t);struct Pair {unsigned addr;Fn source;unsigned size;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hook(unsigned offset,uintptr_t target) {
    const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
    uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void fail(unsigned addr,unsigned sub,unsigned fs,unsigned kind) {char buf[]="FAIL addr=00000000 subtype=00000000 fs=00000000 kind=0\n";const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i){buf[10+i]=h[(addr>>(28-4*i))&15];buf[27+i]=h[(sub>>(28-4*i))&15];buf[39+i]=h[(fs>>(28-4*i))&15];}buf[53]=char('0'+kind);message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
    const auto base=reinterpret_cast<unsigned>(reference_image);
    for(const auto& r:relocations)put(r[0],base+r[1]);
    HOOKS
    GUARD_SETUP
    TABLES
    const unsigned fsTypes[]={0,3,7,0x79,0x16c,0xfc,0x76,0xe2};
    for(const auto& pair:pairs)for(unsigned s=0;s<36;++s)for(unsigned f=0;f<8;++f)for(variant=0;variant<2;++variant) {
        const unsigned extras[]={255,0x100,0x80000000,0xffffffff};subtype=s<32?s:extras[s-32];fsType=fsTypes[f];const unsigned environments[]={0,1,12,27,127,128,255,0xffffffff};environment=environments[f];
        currentAddress=pair.addr;for(unsigned i=0;i<pair.size/4;++i)object[i]=variant?~(i*73u):0;object[0]=reinterpret_cast<unsigned>(tableA);object[0xccc/4]=subtype;memcpy(snapshot,object,pair.size);
        reference_image[0x25bbcc]=static_cast<unsigned char>(environment);g_PowerOff=static_cast<unsigned char>(environment);
        trace={};unsigned original=reinterpret_cast<Fn>(reference_image+pair.addr+1)(reinterpret_cast<uintptr_t>(object));expected=trace;memcpy(expectedObject,object,pair.size);memcpy(object,snapshot,pair.size);
        trace={};unsigned source=pair.source(reinterpret_cast<uintptr_t>(object));
        if(original!=source){fail(pair.addr,subtype,fsType,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)){fail(pair.addr,subtype,fsType,2);return 2;}
        if(!same(object,expectedObject,pair.size)){fail(pair.addr,subtype,fsType,3);return 3;}
        if(g_PowerOff!=reference_image[0x25bbcc]){fail(pair.addr,subtype,fsType,4);return 4;}
    }
    const char success[]="PASS: profile lifecycle arguments, order, subtype branches, vtable reloads, memory and returns match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

import csv

allocations = {}
for row in csv.DictReader(
    (ROOT.parent / "reverse-engineering/inventory/factory-types.tsv").open(),
    delimiter="\t",
):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
deps = json.loads((ROOT / "reports/profile-lifecycle-dependencies.json").read_text())
self_symbols = {symbol for row in rows for symbol in row["symbols"]}
definitions = []
hooks = []
for i, (symbol, dep) in enumerate(deps.items()):
    if symbol in self_symbols:
        continue
    name = "dependency_" + dep["addr"][2:]
    types = dep["types"]
    args = [t + " value" + str(j) for j, t in enumerate(types)]
    values = (
        ",".join(
            "0"
            if t == "unsigned char*"
            else "static_cast<unsigned>(value" + str(j) + ")"
            for j, t in enumerate(types)
        )
        or "0"
    )
    result = (
        "variant"
        if "Gan_IsVolMute" in symbol
        else "fsType"
        if "GetFsCanTp" in symbol
        else "getSubtype(value0)"
        if "GetCanSubType" in symbol
        else "environment"
        if "GetLang" in symbol
        else "effect(" + str(i + 1) + ",value0)"
        if dep["member"]
        else "fsType"
        if "CoreVer" in symbol
        else "environment"
    )
    content = (
        "if(value4>64)__builtin_trap();auto& event=trace.events[trace.count-1];event.length=value4;memcpy(event.bytes,value3,value4);if(variant&&value4)value3[0]^=0x55;"
        if "SendPresetMsg" in symbol
        else ""
    )
    definitions += [
        'extern "C" unsigned '
        + name
        + "("
        + ",".join(args)
        + ') __asm__("'
        + symbol
        + '");',
        'extern "C" unsigned '
        + name
        + "("
        + ",".join(args)
        + ") {unsigned values[]={"
        + values
        + "};record("
        + str(i + 1)
        + ","
        + str(len(types))
        + ",values);"
        + content
        + "return "
        + result
        + ";}",
    ]
    hooks.append("hook(" + dep["addr"] + ",reinterpret_cast<uintptr_t>(" + name + "));")
virtual_types = {
    0x18: [],
    0x2C: ["unsigned", "void*", "unsigned"],
    0x30: ["unsigned", "std::uint8_t"],
    0x34: ["unsigned"] + ["std::uint8_t"] * 2,
    0x38: ["unsigned"] + ["std::uint8_t"] * 3,
    0x3C: ["unsigned"] + ["std::uint8_t"] * 4,
    0x40: ["unsigned"] + ["std::uint8_t"] * 5,
    0x44: [],
    0x58: ["std::uint8_t"] * 4,
    0x64: ["std::uint8_t"] * 2,
}
virtuals = []
tables = []
for slot in sorted({slot for row in rows for slot in row["virtual_slots"]}):
    for version in range(2):
        name = "virtual_" + str(slot) + "_" + str(version)
        types = ["uintptr_t"] + virtual_types[slot]
        args = [t + " value" + str(j) for j, t in enumerate(types)]
        values = ",".join(
            "0" if t == "void*" else "static_cast<unsigned>(value" + str(j) + ")"
            for j, t in enumerate(types)
        )
        content = (
            "if(value3>64)__builtin_trap();auto& event=trace.events[trace.count-1];event.length=value3;memcpy(event.bytes,value2,value3);if(variant&&value3)static_cast<unsigned char*>(value2)[0]^=0x55;"
            if slot == 0x2C
            else ""
        )
        virtuals.append(
            "static unsigned "
            + name
            + "("
            + ",".join(args)
            + ") {unsigned values[]={"
            + values
            + "};record("
            + str(1000 + slot + version * 100)
            + ","
            + str(len(types))
            + ",values);"
            + content
            + "return effect("
            + str(slot)
            + ",value0);}"
        )
        tables.append(
            ("tableA" if version == 0 else "tableB")
            + "["
            + str(slot // 4)
            + "]=reinterpret_cast<unsigned>("
            + name
            + ");"
        )
entries = [
    "{"
    + r["addr"]
    + ",profile_lifecycle_"
    + r["addr"][2:]
    + ","
    + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
    + "}"
    for r in rows
]
harness = (
    harness.replace("DEFINITIONS", "\n".join(definitions))
    .replace("VIRTUALS", "\n".join(virtuals))
    .replace("PAIRS", ",\n".join(entries))
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOKS", "\n".join(hooks))
    .replace("TABLES", "\n".join(tables))
)
guards = [
    addr
    for addr, (kind, sym) in elf.reloc.items()
    if elf.pointer(addr)[1] == "__stack_chk_guard"
]
harness = harness.replace(
    "GUARD_SETUP",
    "\n".join(
        "hookArm(" + str(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
        for name in ("memset", "strcpy", "sprintf")
    )
    + "\n"
    + "\n".join(
        "put(" + str(addr) + ",reinterpret_cast<unsigned>(&guard));" for addr in guards
    ),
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
    "-fno-strict-aliasing",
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
    str(ROOT / "abi/profile_lifecycle.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "profile-lifecycle-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "profile-lifecycle-test.elf")],
    capture_output=True,
    text=True,
    timeout=120,
)
report = {
    "functions": len(rows),
    "trials_per_function": 576,
    "comparisons": len(rows) * 576,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Whole scalar/conditional Start/Stop routines versus original ARM. 36 subtypes, eight factory/environment combinations and two memory/vtable-mutation variants. Environment values vary independently from subtype, including byte/sign boundaries and the GetCans=1/CoreVer=3 combination. Compare full objects plus canaries, result register, typed scalar call arguments, transmission bytes and dependency order. Callees and physical effects are recording doubles; vtables and transmitted buffers can change during calls. The mute flag varies independently of volume. Preset buffers, format strings, formatted payloads and g_PowerOff are checked; one accessor mutates the NissanBnr vtable to check capture-before-call behavior. Signed formatting uses safe reference inputs 0..255 and -1, excluding original out-of-storage cases. Original compiler stack guards use an intact fixture guard; source stack protection is supplied by the production NDK build.",
}
report["source_sha256"] = source_hashes("abi/profile_lifecycle.cpp")
(ROOT / "reports/arm-profile-lifecycle-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
