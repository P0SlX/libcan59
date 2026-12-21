#!/usr/bin/env python3
"""Compare auxiliary radar conversions, table branches and configuration-dependent arithmetic."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/radar-aux.json").read_text())
deps_by_symbol = json.loads((ROOT / "reports/radar-aux-dependencies.json").read_text())
deps = {d["addr"]: d for d in deps_by_symbol.values()}
out = ROOT / "build-radar-aux-differential"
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
index = json.loads((RE / "recovered/index.json").read_text())
byaddr = {int(r["addr"], 16): r for r in index}
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
binroot = Path(ndk_bin())
asm = subprocess.check_output(
    [
        str(binroot / "llvm-objdump"),
        "-d",
        "--triple=thumbv7-linux-gnueabi",
        str(ROOT.parent / "libcan59.so"),
    ],
    text=True,
)
selected = sorted(int(r["addr"], 16) for r in rows)
self_symbols = {s for r in rows for s in r["symbols"]}
calls = []
for m in re.finditer(
    r"^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){2}(bl|blx|b\.w)\s+0x([0-9a-f]+)", asm, re.M
):
    address = int(m[1], 16)
    target = int(m[3], 16)
    i = bisect.bisect_right(selected, address) - 1
    if i < 0 or address >= selected[i] + byaddr[selected[i]]["size"]:
        continue
    dep = deps.get(hex(target))
    if not dep or dep["symbol"] in self_symbols:
        continue
    if m[2] == "blx":
        raise ValueError("Unexpected ARM call to a typed Thumb dependency")
    calls.append({"addr": hex(address), "target": hex(target), "link": m[2] == "bl"})
(out / "call-sites.json").write_text(json.dumps(calls, indent=2) + "\n")
harness = r"""
#include "can59/abi/RadarAux.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" char* strchr(const char* s,int c) {for(;;++s){if(*s==char(c))return const_cast<char*>(s);if(!*s)return nullptr;}}
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,currentAddress,currentCase,subtype,fsType,yw3,yw7;
struct Event {unsigned kind,dest,lo,hi;char text[64];};struct Trace {unsigned count;Event events[32];};static Trace trace,expected;
static unsigned pointerValue(const void* p) {uintptr_t v=uintptr_t(p),ob=uintptr_t(object);return v>=ob&&v<ob+sizeof object?0xa0000000u+v-ob:v;}
static void record(unsigned kind,unsigned dest,unsigned lo,unsigned hi,const char* text="") {if(trace.count>=32)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.dest=dest;e.lo=lo;e.hi=hi;unsigned i=0;for(;text[i]&&i<63;++i)e.text[i]=text[i];e.text[i]=0;}
extern "C" char* strcpy(char* dest,const char* src) {record(2,pointerValue(dest),0,0,src);unsigned i=0;do{dest[i]=src[i];}while(src[i++]);return dest;}
extern "C" int sprintf(char* dest,const char* fmt,...) {
 __builtin_va_list ap;__builtin_va_start(ap,fmt);unsigned low=0,high=0;
 if(strchr(fmt,'f')) {double value=__builtin_va_arg(ap,double);uint64_t bits;memcpy(&bits,&value,8);low=bits;high=bits>>32;}
 else {unsigned count=0;for(const char* p=fmt;*p;++p)if(*p=='%')++count;if(count)low=__builtin_va_arg(ap,unsigned);if(count>1)high=__builtin_va_arg(ap,unsigned);if(count>2)__builtin_trap();}
 __builtin_va_end(ap);record(1,pointerValue(dest),low,high,fmt);
 // A bounded marker models libc writes. Formatting bytes are not compared here;
 // exact format text and IEEE-754/integer arguments are compared instead.
 unsigned hash=low^high;dest[0]='#';for(unsigned i=0;i<5;++i)dest[1+i]='A'+((hash>>(5*i))&15);dest[6]=0;return 6;
}
static unsigned getter(unsigned address,unsigned value,void* self=nullptr) {record(address,pointerValue(self),value,0);if(variant&8) {++object[0x77];reinterpret_cast<uint8_t*>(object)[0x43f]^=0x55;}return value;}
DEFINITIONS
WRAPPERS
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(void*,unsigned,unsigned,unsigned);struct Pair {unsigned addr;Fn source;unsigned size;bool returnsValue;unsigned secondCases;bool integerInput;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookCall(unsigned offset,uintptr_t target,bool link) {const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+offset+4)),sign=(bits>>24)&1;uint16_t code[2]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t((link?0xd000:0x9000)|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;unsigned i=0;if(!((uintptr_t(x)|uintptr_t(y))&3u)) {for(;i+4<=n;i+=4)if(*reinterpret_cast<const uint32_t*>(x+i)!=*reinterpret_cast<const uint32_t*>(y+i))break;}for(;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void diagnostic(unsigned addr,unsigned caseIndex,unsigned kind,unsigned offset) {char buf[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned pos[]={5,19,33,49},values[]={addr,caseIndex,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)buf[pos[j]+i]=h[(values[j]>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
extern "C" [[noreturn]] void abort() {diagnostic(currentAddress,currentCase,99,0);register unsigned r0 asm("r0")=2;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
extern "C" int test_main() {
 const auto base=uintptr_t(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOKS
 LIBC_SETUP
 unsigned failures=0;const unsigned subtypes[]={0,1,2,3,4,9,10,16},factories[]={1,3,0x4f,0x88,0xf0,0xfc,0x76,0xe2};
 for(const auto& pair:pairs) {
  const unsigned valueCount=pair.integerInput?272:256;
  for(unsigned caseIndex=0;caseIndex<valueCount*pair.secondCases*32;++caseIndex) {
   const unsigned edges[]={256,257,511,512,1023,32767,32768,65535,65536,0x7fffffffu,0x80000000u,0xffffffffu,0xfffffffeu,0xfffffe0cu,0xffffffe2u,0x10000000u};
   const unsigned secondValues[]={0,1,2,3,4,5,6,7,8,9,10,127,128,255,256,0x7fffffffu,0x80000000u,0xffffffffu};
   unsigned valueIndex=caseIndex%valueCount,raw=valueIndex<256?valueIndex:edges[valueIndex-256],secondIndex=(caseIndex/valueCount)%pair.secondCases;
   variant=caseIndex/(valueCount*pair.secondCases);currentAddress=pair.addr;currentCase=caseIndex;subtype=variant;
   for(unsigned i=0;i<pair.size/4;++i)object[i]=raw+i*79;object[0xccc/4]=subtype;
   unsigned arg1=raw,arg2=pair.secondCases==256?secondIndex:secondValues[secondIndex],arg3=0;
   memcpy(snapshot,object,pair.size);trace.count=0;
   unsigned original=reinterpret_cast<Fn>(reference_image+pair.addr+1)(object,arg1,arg2,arg3);
   expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,pair.size);
   memcpy(object,snapshot,pair.size);trace.count=0;unsigned source=pair.source(object,arg1,arg2,arg3);
   if(pair.returnsValue&&original!=source){diagnostic(pair.addr,caseIndex,4,original);++failures;goto next_pair;}
   unsigned diff=difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event));if(diff){diagnostic(pair.addr,caseIndex,1,diff-1);++failures;goto next_pair;}
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_pair;}
  }
 next_pair:;
 }
 if(failures)return 1;const char success[]="PASS: auxiliary radar conversions, configuration accesses and base-object memory match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
definitions = []
for addr, dep in deps.items():
    args = "void* self" if dep["member"] else "unsigned char index"
    result = "object[0xccc/4]" if dep["member"] else "((variant/8)%4)"
    decl = 'extern "C" ' + dep["return"] + " dependency_" + addr[2:] + "(" + args + ")"
    definitions.extend(
        [
            decl + ' __asm__("' + dep["symbol"] + '");',
            decl
            + " {return getter("
            + addr
            + ","
            + result
            + ("," + "self" if dep["member"] else "")
            + ");}",
        ]
    )
allocations = {}
for r in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if r["allocation_bytes"].isdigit():
        allocations[r["constructors"].split("::")[0]] = int(r["allocation_bytes"])
wrappers = []
entries = []
for row in rows:
    name = "radar_aux_" + row["addr"][2:]
    args = ["self"] + [
        "static_cast<" + typ + ">(arg" + str(i) + ")"
        for i, typ in enumerate(row["types"][1:], 1)
    ]
    call = name + "(" + ",".join(args) + ")"
    wrappers.append(
        "static unsigned wrap_"
        + row["addr"][2:]
        + "(void* self,unsigned arg1,unsigned arg2,unsigned arg3) {"
        + ("return " + call + ";" if row["return"] != "void" else call + ";return 0;")
        + "}"
    )
    entries.append(
        "{"
        + row["addr"]
        + ",wrap_"
        + row["addr"][2:]
        + ","
        + "4096"
        + ","
        + str(row["return"] != "void").lower()
        + ","
        + str(
            256
            if row["types"][-1] == "unsigned char" and len(row["types"]) == 3
            else 18
            if len(row["types"]) == 3
            else 1
        )
        + ","
        + str(row["types"][1] == "int").lower()
        + "}"
    )
hooks = [
    "hookCall("
    + c["addr"]
    + ",uintptr_t(dependency_"
    + c["target"][2:]
    + "),"
    + str(c["link"]).lower()
    + ");"
    for c in calls
]
harness = (
    harness.replace("DEFINITIONS", "\n".join(definitions))
    .replace("WRAPPERS", "\n".join(wrappers))
    .replace("PAIRS", ",\n".join(entries))
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOKS", "\n".join(hooks))
    .replace(
        "LIBC_SETUP",
        "\n".join(
            "hookArm(" + str(plt[name]) + ",uintptr_t(" + name + "));"
            for name in ("sprintf", "strcpy", "memcpy", "memset")
        ),
    )
)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes("abi/radar_aux.cpp")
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
    "-ffp-contract=off",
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
    str(ROOT / "abi/radar_aux.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "temperatures-test.elf"),
]
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "temperatures-test.elf")],
    capture_output=True,
    text=True,
    timeout=500,
)
total = sum(
    (272 if r["types"][1] == "int" else 256)
    * (
        256
        if len(r["types"]) == 3 and r["types"][2] == "unsigned char"
        else 18
        if len(r["types"]) == 3
        else 1
    )
    * 32
    for r in rows
)
report = {
    "functions": len(rows),
    "configurations": 32,
    "comparisons": total if result.returncode == 0 else 0,
    "recording_dependencies": len(deps),
    "reference_call_sites": len(calls),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "All 256 byte values for every byte argument, including the complete two-byte domain, plus 16 integer boundaries for the integer-input method and 18 second-integer cases. Thirty-two subtype/configuration states cover all observed branches and GetCans settings zero, one, two and three. Compare return registers, ordered settings accesses, and the complete 4096-byte base-object fixture (including guard space); setting doubles can mutate fields. Original integer division helpers execute unchanged.",
    "source_sha256": provenance,
}
(ROOT / "reports/arm-radar-aux-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
