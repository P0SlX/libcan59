#!/usr/bin/env python3
"""Compare whole packet decoder bodies against the original ARM implementation."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import csv, json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/packet-decoders.json").read_text())
deps = json.loads((ROOT / "reports/packet-decoder-dependencies.json").read_text())
out = ROOT / "build-packet-decoders-differential"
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
#include "can59/abi/PacketDecoders.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,trial,currentAddress,subtype,fsType,tick;
static uint8_t payload[512],payloadSnapshot[512],payloadExpected[512];
struct Event {unsigned kind,count,args[4];};struct Trace {unsigned count;Event events[64];};static Trace trace,expected;
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=64)__builtin_trap();auto& e=trace.events[trace.count++];e.kind=kind;e.count=count;for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static unsigned effect(unsigned kind,uintptr_t self) {auto p=reinterpret_cast<unsigned*>(self);++p[1];if(variant&1) {reinterpret_cast<uint8_t*>(self)[0x43f]^=0x55;payload[0]^=0x33;}return 0x81000000u+kind+subtype;}
DEFINITIONS
extern "C" unsigned char reference_image[];
using Fn=void(*)(uintptr_t,uint8_t*,unsigned);struct Pair {unsigned addr;Fn source;unsigned size;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hook(unsigned offset,uintptr_t target) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void diagnostic(unsigned addr,unsigned caseIndex,unsigned kind,unsigned offset) {char buf[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned pos[]={5,19,33,49};unsigned values[]={addr,caseIndex,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)buf[pos[j]+i]=h[(values[j]>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOKS
 LIBC_SETUP
 unsigned failures=0;
 const unsigned subtypes[]={0,1,2,3,7,8,9,10},factories[]={0,3,7,0x79,0x16c,0xfc,0x76,0xe2};
 for(const auto& pair:pairs) {
  for(unsigned caseIndex=0;caseIndex<2336;++caseIndex) {
   variant=caseIndex<2048?caseIndex/256:(caseIndex-2048)%8;trial=caseIndex<2048?caseIndex%256:((caseIndex-2048)%8)*37;
   currentAddress=pair.addr;subtype=subtypes[variant];if(caseIndex>=2048) {unsigned number=(caseIndex-2048)/8;const unsigned extras[]={255,256,0x80000000,0xffffffff};subtype=number<32?number:extras[number-32];}fsType=factories[variant];tick=variant&1?0xffffffffu-trial:trial*17;
   for(unsigned i=0;i<pair.size/4;++i)object[i]=(variant&2)?~(i*73u+trial):(variant&4)?0xffffffffu:0;
   object[0xccc/4]=subtype;object[0xefc/4]=variant;
   for(unsigned i=0;i<sizeof payload;++i)payload[i]=uint8_t(trial+i*((variant&4)?37:0)+(i?variant*29:0));
   if(variant>=4) {const uint8_t high[]={0,127,128,255};payload[1]=high[variant-4];}
   for(unsigned replay=0;replay<(caseIndex<2048?1u:2u);++replay) {
   memcpy(snapshot,object,pair.size);memcpy(payloadSnapshot,payload,sizeof payload);
   trace={};reinterpret_cast<Fn>(reference_image+pair.addr+1)(reinterpret_cast<uintptr_t>(object),payload,variant);
   expected=trace;memcpy(expectedObject,object,pair.size);memcpy(payloadExpected,payload,sizeof payload);
   memcpy(object,snapshot,pair.size);memcpy(payload,payloadSnapshot,sizeof payload);trace={};pair.source(reinterpret_cast<uintptr_t>(object),payload,variant);
   unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(pair.addr,caseIndex,1,diff-1);++failures;goto next_pair;}
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_pair;}
   diff=difference(payload,payloadExpected,sizeof payload);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_pair;}
   }
  }
 next_pair:;
 }
 if(failures)return 1;
 const char success[]="PASS: packet decoders, full object bytes, source buffers and ordered callback arguments match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
definitions = []
hooks = []
for i, (symbol, dep) in enumerate(deps.items()):
    name = dep["ident"]
    types = dep["types"]
    args = [t + " value" + str(j) for j, t in enumerate(types)]
    values = (
        ",".join(
            "static_cast<unsigned>(value" + str(j) + ")" for j in range(len(types))
        )
        or "0"
    )
    result = (
        "tick"
        if "GetTickCount" in symbol
        else "fsType"
        if "GetFsCanTp" in symbol
        else "reinterpret_cast<unsigned*>(value0)[0xccc/4]"
        if "GetCanSubType" in symbol
        else "effect(" + str(i + 1) + ",value0)"
        if dep["member"]
        else "variant"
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
        + ",values);return "
        + result
        + ";}",
    ]
    hooks.append("hook(" + dep["addr"] + ",reinterpret_cast<uintptr_t>(" + name + "));")
allocations = {}
for row in csv.DictReader(
    (ROOT.parent / "reverse-engineering/inventory/factory-types.tsv").open(),
    delimiter="\t",
):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
entries = [
    "{"
    + r["addr"]
    + ",packet_"
    + r["addr"][2:]
    + ","
    + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
    + "}"
    for r in rows
]
harness = (
    harness.replace("DEFINITIONS", "\n".join(definitions))
    .replace("PAIRS", ",\n".join(entries))
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOKS", "\n".join(hooks))
    .replace(
        "LIBC_SETUP",
        "\n".join(
            "hookArm(" + str(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
            for name in ("memcpy", "memset")
        ),
    )
)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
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
    str(ROOT / "abi/packet_decoders.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "packet-decoders-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "packet-decoders-test.elf")],
    capture_output=True,
    text=True,
    timeout=150,
)
report = {
    "functions": len(rows),
    "trials_per_function": 2624,
    "comparisons": len(rows) * 2624 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Whole scalar packet decoders. Every first-byte value and eight subtype/factory/state patterns; the second byte also varies independently at 0,127,128,255. Extra cases cover 36 subtypes and eight payload/state patterns, each replayed on its resulting state to exercise unchanged-value paths. Compare full allocated object plus canaries, entire input buffer and ordered typed dependency arguments. Callbacks can mutate state and payload. Clock and UI callbacks are recording doubles; original EABI arithmetic executes without doubles. Void returns are excluded.",
}
report["source_sha256"] = source_hashes("abi/packet_decoders.cpp")
(ROOT / "reports/arm-packet-decoders-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
