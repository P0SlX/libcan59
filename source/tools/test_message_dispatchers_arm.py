#!/usr/bin/env python3
"""Compare complete command routing using typed, recording decoder doubles."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/message-dispatchers.json").read_text())
deps = json.loads((ROOT / "reports/message-dispatcher-dependencies.json").read_text())
out = ROOT / "build-message-dispatchers-differential"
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
#include "can59/abi/MessageDispatchers.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)) {for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,command,currentAddress,subtype,fsType,tick;
static uint8_t frame[512],frameSnapshot[512],frameExpected[512],globalExpected[4];
static unsigned virtualTable[32];
struct Event {unsigned kind,count,args[8],dataSize;uint8_t data[32];};struct Trace {unsigned count;Event events[128];};static Trace trace,expected;
static unsigned pointerValue(const void* p) {uintptr_t value=reinterpret_cast<uintptr_t>(p),ob=reinterpret_cast<uintptr_t>(object),fb=reinterpret_cast<uintptr_t>(frame);if(!value)return 0;if(value>=ob && value<ob+sizeof object)return 0xa0000000u+value-ob;if(value>=fb&&value<fb+sizeof frame)return 0xb0000000u+value-fb;return value;}
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=128)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.count=count;for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static void data(const uint8_t* p) {if(!p)return;auto& e=trace.events[trace.count-1];e.dataSize=16;memcpy(e.data,p,16);}
static unsigned effect(unsigned kind,void* self) {auto p=static_cast<unsigned*>(self);++p[1];if(variant&1) {static_cast<uint8_t*>(self)[0x43f]^=0x55;frame[3]^=0x33;}return 0x81000000u+kind+subtype;}
static void uiCallback(int value) {unsigned args[]={static_cast<unsigned>(value)};record(0xf0000001,1,args);effect(0,object);}
static void virtual54(void* self,unsigned command,uint8_t* bytes,unsigned length) {unsigned args[]={pointerValue(self),command,pointerValue(bytes),length};record(0xf0000002,4,args);data(bytes);effect(0,self);}
static unsigned textHash(const char* s) {unsigned h=0;while(*s)h=h*31+uint8_t(*s++);return h;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {__builtin_va_list ap;__builtin_va_start(ap,format);unsigned value=__builtin_va_arg(ap,unsigned);__builtin_va_end(ap);unsigned args[]={unsigned(priority),textHash(tag),textHash(format),value};record(0xf0000003,4,args);return 0;}
DEFINITIONS
extern "C" unsigned char reference_image[];
using Fn=uint32_t(*)(void*,uint8_t*);struct Pair {unsigned addr;Fn source;unsigned size;unsigned extra;bool nullGuard;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookCall(unsigned offset,uintptr_t target,bool link) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>((link?0xd000:0x9000)|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void diagnostic(unsigned addr,unsigned caseIndex,unsigned kind,unsigned offset) {char buf[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned pos[]={5,19,33,49};unsigned values[]={addr,caseIndex,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)buf[pos[j]+i]=h[(values[j]>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOKS
 LIBC_SETUP
 unsigned failures=0;const unsigned subtypes[]={0,1,2,3,7,8,9,10},factories[]={1,1,0xf0,0x88,0x16c,0xfc,0x76,0xe2},lengths[]={0,1,2,5,16,32,127,255};
 for(const auto& pair:pairs) {
  for(unsigned caseIndex=0;caseIndex<8192+pair.extra+unsigned(pair.nullGuard);++caseIndex) {
   variant=caseIndex<8192?(caseIndex/256)%8:(caseIndex-8192)%8;command=caseIndex%256;currentAddress=pair.addr;subtype=subtypes[variant];fsType=factories[variant];tick=variant&1?0xffffffffu-command:command*17;
   for(unsigned i=0;i<pair.size/4;++i)object[i]=(variant&2)?~(i*73u+command):(variant&4)?0xffffffffu:0;object[0xccc/4]=subtype;object[0xefc/4]=lengths[variant];
   for(unsigned i=0;i<sizeof frame;++i)frame[i]=uint8_t(command+i*37+variant*29);if(((caseIndex/2048)&1)) {const uint8_t patterns[]={0,1,2,3,7,127,128,255};for(unsigned i=3;i<sizeof frame;++i)frame[i]=patterns[variant];frame[4]=(variant&1)?1:patterns[7-variant];}frame[0]=0x2e;frame[1]=command;frame[2]=lengths[variant];if(caseIndex>=4096) {frame[1]=lengths[variant];frame[2]=command;}
   if(caseIndex>=8192 && caseIndex<8192+pair.extra) {
    unsigned extra=caseIndex-8192;
    if(pair.addr==0x16136c) {frame[1]=1;frame[2]=8;frame[3]=16+extra/2;frame[4]=extra%2;}
    else {const uint16_t words[]={0,1,499,500,501,4607,4608,4609,10999,11000,11001,32767,32768,65535,65036,60928};unsigned word=words[extra%16];frame[1]=(pair.addr==0xca5aa||pair.addr==0x15ac9c)?0x26:0x29;frame[2]=2;frame[3]=word;frame[4]=word>>8;}
   }
   uint8_t* input=caseIndex<8192+pair.extra?frame:nullptr;
   object[0xb30/4]=(variant&1)?reinterpret_cast<uintptr_t>(uiCallback):0;virtualTable[0x54/4]=reinterpret_cast<uintptr_t>(virtual54);object[0]=reinterpret_cast<uintptr_t>(virtualTable);
   for(unsigned i=0;i<4;++i)dispatcherFawPrevious[i]=reference_image[0x25bca8+i]=(variant&1)?frame[i+3]:uint8_t(variant*23+i);
   memcpy(snapshot,object,pair.size);memcpy(frameSnapshot,frame,sizeof frame);trace.count=0;
   unsigned original=reinterpret_cast<Fn>(reference_image+pair.addr+1)(object,input);
   memcpy(globalExpected,reference_image+0x25bca8,4);expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(frameExpected,frame,sizeof frame);
   memcpy(object,snapshot,pair.size);memcpy(frame,frameSnapshot,sizeof frame);trace.count=0;unsigned source=pair.source(object,input);
   if(original!=source){diagnostic(pair.addr,caseIndex,4,original);++failures;goto next_pair;}
   unsigned diff=difference(dispatcherFawPrevious,globalExpected,4);if(diff){diagnostic(pair.addr,caseIndex,5,diff-1);++failures;goto next_pair;}
   diff=difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event));if(diff){diagnostic(pair.addr,caseIndex,1,diff-1);++failures;goto next_pair;}
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_pair;}
   diff=difference(frame,frameExpected,sizeof frame);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_pair;}
  }
 next_pair:;
 }
 if(failures)return 1;
 const char success[]="PASS: complete command dispatchers, return registers, full objects, payloads and ordered decoder arguments match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
definitions = []
for addr, dep in sorted(deps.items(), key=lambda x: int(x[0], 16)):
    if dep["symbol"] in self_symbols:
        continue
    name = "dependency_" + addr[2:]
    types = dep["types"]
    args = [t + " value" + str(j) for j, t in enumerate(types)]
    values = (
        ",".join(
            "pointerValue(value" + str(j) + ")"
            if "*" in t
            else "static_cast<unsigned>(value" + str(j) + ")"
            for j, t in enumerate(types)
        )
        or "0"
    )
    symbol = dep["symbol"]
    result = (
        "tick"
        if "GetTickCount" in symbol
        else "fsType"
        if "GetFsCanTp" in symbol
        else "static_cast<unsigned*>(value0)[0xccc/4]"
        if "GetCanSubType" in symbol
        else "effect(" + addr + ",value0)"
        if dep["member"]
        else "variant"
    )
    content = "".join(
        "data(value" + str(i) + ");"
        for i, t in enumerate(types)
        if t == "unsigned char*"
    )
    ret = dep["return"]
    finish = (result + ";return;") if ret == "void" else "return " + result + ";"
    decl = 'extern "C" ' + ret + " " + name + "(" + ",".join(args) + ")"
    definitions += [
        decl + ' __asm__("' + symbol + '");',
        decl
        + " {unsigned values[]={"
        + values
        + "};record("
        + addr
        + ","
        + str(len(types))
        + ",values);"
        + content
        + finish
        + "}",
    ]
allocations = {}
for row in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
extra_cases = lambda addr: (
    70
    if addr == "0x16136c"
    else 64
    if addr in ("0xca5aa", "0x15ac9c", "0x121ffa", "0x1ba904")
    else 0
)
entries = [
    "{"
    + r["addr"]
    + ",dispatcher_"
    + r["addr"][2:]
    + ","
    + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
    + ","
    + str(extra_cases(r["addr"]))
    + ","
    + str(r["null_frame_guard"]).lower()
    + "}"
    for r in rows
]
hooks = [
    "hookCall("
    + c["addr"]
    + ",reinterpret_cast<uintptr_t>(dependency_"
    + c["target"][2:]
    + "),"
    + str(c["link"]).lower()
    + ");"
    for c in calls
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
            for name in ("memcpy", "memset", "memcmp", "__android_log_print")
        ),
    )
)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes("abi/message_dispatchers.cpp")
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
    str(ROOT / "abi/message_dispatchers.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "message-dispatchers-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "message-dispatchers-test.elf")],
    capture_output=True,
    text=True,
    timeout=300,
)
report = {
    "functions": len(rows),
    "trials_per_function": 8192,
    "targeted_trials": sum(extra_cases(r["addr"]) for r in rows),
    "null_frame_trials": sum(r["null_frame_guard"] for r in rows),
    "comparisons": len(rows) * 8192
    + sum(extra_cases(r["addr"]) for r in rows)
    + sum(r["null_frame_guard"] for r in rows)
    if result.returncode == 0
    else 0,
    "recording_dependencies": len(definitions) // 2,
    "reference_call_sites": len(calls),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Whole command routers with all 256 command bytes at both frame offsets 1 and 2 across eight subtype/factory/length/state patterns and two payload matrices (varying bytes and structured boundary values), plus null frames where explicitly guarded, 70 Geely key-table boundary cases, and 256 signed-word/clamp boundary cases for the four inline steering-angle decoders. Compare R0, full allocated object plus canaries, input buffer, decoder identity, ordered typed arguments, pointer offsets and the first 16 forwarded bytes. Also compare UI callbacks, virtual slot 0x54, log arguments, and the four-byte anonymous FAW AC cache. Decoder dependencies are recording doubles that can mutate the object and input. Instrument only original call sites, preserving adjacent tiny functions.",
}
report["source_sha256"] = provenance
(ROOT / "reports/arm-message-dispatchers-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
