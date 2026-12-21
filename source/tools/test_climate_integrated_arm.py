#!/usr/bin/env python3
"""Execute climate decoding and reconstructed temperature conversion together."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/climate-decoders.json").read_text())
deps = json.loads((ROOT / "reports/climate-dependencies.json").read_text())
temperatures = json.loads((ROOT / "reports/temperature-conversions.json").read_text())
temperature_deps = json.loads(
    (ROOT / "reports/temperature-dependencies.json").read_text()
)
deps.update({d["addr"]: d for d in temperature_deps.values()})
auxiliary = json.loads((ROOT / "reports/temperature-aux.json").read_text())
auxiliary_deps = json.loads(
    (ROOT / "reports/temperature-aux-dependencies.json").read_text()
)
temperatures += auxiliary
deps.update({d["addr"]: d for d in auxiliary_deps.values()})
outside = [
    r
    for r in json.loads((ROOT / "reports/packet-decoders.json").read_text())
    if r["addr"] in ("0x135c48", "0x13e518")
]
out = ROOT / "build-climate-integrated-differential"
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
selected = sorted(int(r["addr"], 16) for r in rows + temperatures + outside)
self_symbols = {s for r in rows + temperatures + outside for s in r["symbols"]}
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
#include "can59/abi/ClimateDecoders.hpp"
#include "can59/abi/TemperatureConversions.hpp"
#include "can59/abi/TemperatureAux.hpp"
#include "can59/abi/PacketDecoders.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)) {for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,command,currentAddress,currentCase,subtype,fsType,tick;
static uint8_t frame[512],frameSnapshot[512],frameExpected[512],globalExpected[8];
static unsigned virtualTable[32];
extern "C" {int32_t __stack_chk_guard=0x5b7ac321;}
extern "C" [[noreturn]] void abort();
extern "C" [[noreturn]] void __stack_chk_fail() {abort();}
static uint8_t* caches[]={climateCache_25bbf0,&climateCache_25bfd4,&climateCache_25c0f1,&climateCache_25c108};
static const unsigned cacheAddresses[]={0x25bbf0,0x25bfd4,0x25c0f1,0x25c108},cacheSizes[]={5,1,1,1};
struct Event {unsigned kind,count,args[8],dataSize;uint8_t data[32];};struct Trace {unsigned count;Event events[128];};static Trace trace,expected;
static unsigned pointerValue(const void* p) {uintptr_t value=reinterpret_cast<uintptr_t>(p),ob=reinterpret_cast<uintptr_t>(object),fb=reinterpret_cast<uintptr_t>(frame);if(!value)return 0;if(value>=ob && value<ob+sizeof object)return 0xa0000000u+value-ob;if(value>=fb&&value<fb+sizeof frame)return 0xb0000000u+value-fb;return value;}
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=128)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.count=count;for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static void data(const uint8_t* p) {if(!p)return;auto& e=trace.events[trace.count-1];e.dataSize=16;memcpy(e.data,p,16);}
static unsigned effect(unsigned kind,void* self) {auto p=static_cast<unsigned*>(self);++p[1];if(variant&1) {static_cast<uint8_t*>(self)[0x43f]^=0x55;frame[3]^=0x33;}return 0x81000000u+kind+subtype;}
static void uiCallback(int value) {unsigned args[]={static_cast<unsigned>(value)};record(0xf0000001,1,args);effect(0,object);}
static void virtual54(void* self,unsigned command,uint8_t* bytes,unsigned length) {unsigned args[]={pointerValue(self),command,pointerValue(bytes),length};record(0xf0000002,4,args);data(bytes);effect(0,self);}
static unsigned textHash(const char* s) {unsigned h=0;while(*s)h=h*31+uint8_t(*s++);return h;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {__builtin_va_list ap;__builtin_va_start(ap,format);unsigned value=0;for(const char* p=format;*p;++p)if(*p=='%') {value=__builtin_va_arg(ap,unsigned);break;}__builtin_va_end(ap);unsigned args[]={unsigned(priority),textHash(tag),textHash(format),value};record(0xf0000003,4,args);return 0;}
extern "C" char* strcpy(char* dest,const char* src) {unsigned args[]={pointerValue(dest),textHash(src)};record(0xf0000004,2,args);unsigned i=0;do{dest[i]=src[i];}while(src[i++]);return dest;}
extern "C" char* strchr(const char* s,int c) {for(;;++s){if(*s==char(c))return const_cast<char*>(s);if(!*s)return nullptr;}}
extern "C" int sprintf(char* dest,const char* fmt,...) {__builtin_va_list ap;__builtin_va_start(ap,fmt);unsigned lo=0,hi=0;if(strchr(fmt,'f')) {double value=__builtin_va_arg(ap,double);uint64_t bits;memcpy(&bits,&value,8);lo=bits;hi=bits>>32;}else {unsigned count=0;for(const char* p=fmt;*p;++p)if(*p=='%')++count;if(count>2)__builtin_trap();lo=count?__builtin_va_arg(ap,unsigned):0;hi=count>1?__builtin_va_arg(ap,unsigned):0;}__builtin_va_end(ap);unsigned args[]={pointerValue(dest),textHash(fmt),lo,hi};record(0xf0000005,4,args);unsigned hash=lo^hi;dest[0]='#';for(unsigned i=0;i<5;++i)dest[1+i]='A'+((hash>>(5*i))&15);dest[6]=0;return 6;}

DEFINITIONS
WRAPPERS
extern "C" unsigned char reference_image[];
using Fn=uint32_t(*)(void*,uint8_t*);struct Pair {unsigned addr;Fn source;unsigned size;unsigned extra;bool returnsValue;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookCall(unsigned offset,uintptr_t target,bool link) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>((link?0xd000:0x9000)|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;unsigned i=0;if(!((uintptr_t(x)|uintptr_t(y))&3u)) {for(;i+4<=n;i+=4)if(*reinterpret_cast<const uint32_t*>(x+i)!=*reinterpret_cast<const uint32_t*>(y+i))break;}for(;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void diagnostic(unsigned addr,unsigned caseIndex,unsigned kind,unsigned offset) {char buf[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned pos[]={5,19,33,49};unsigned values[]={addr,caseIndex,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)buf[pos[j]+i]=h[(values[j]>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
extern "C" [[noreturn]] void abort() {diagnostic(currentAddress,currentCase,99,0);register unsigned r0 asm("r0")=2;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOKS
 LIBC_SETUP
 put(0x252818,reinterpret_cast<uintptr_t>(&__stack_chk_guard));
 unsigned failures=0;const unsigned subtypes[]={0,1,2,3,4,5,7,8,9,10,11,12,15,16,31,255},factories[]={1,3,0xf0,0x88,0x16c,0xfc,0x76,0xe2},lengths[]={0,1,2,3,4,5,6,7,8,9,10,12,16,24,32,64};
 for(const auto& pair:pairs) {
  for(unsigned caseIndex=0;caseIndex<16384;++caseIndex) {
   variant=(caseIndex/256)%16;command=caseIndex%256;currentAddress=pair.addr;currentCase=caseIndex;subtype=subtypes[variant];fsType=factories[variant%8];tick=variant&1?0xffffffffu-command:command*17;
   for(unsigned i=0;i<pair.size/4;++i)object[i]=(variant&2)?~(i*73u+command):(variant&4)?0xffffffffu:0;object[0xccc/4]=subtype;object[0xefc/4]=lengths[variant];
   const unsigned matrix=caseIndex/4096;const uint8_t patterns[]={0,1,2,3,7,15,16,31,32,63,64,127,128,129,254,255};
   for(unsigned i=0;i<sizeof frame;++i)frame[i]=matrix==0?uint8_t(command+i*37+variant*29):matrix==1?uint8_t(command):matrix==2?uint8_t(i==variant?command:patterns[(i+variant)%16]):uint8_t((i&1)?command:patterns[variant]);
   if(pair.addr==0x15e0a8)reinterpret_cast<uint8_t*>(object)[0xfd2]=variant%9; // Eight-byte Cadillac cache at 0xfca..0xfd1.
   uint8_t* input=frame;
   object[0xb30/4]=(variant&1)?reinterpret_cast<uintptr_t>(uiCallback):0;virtualTable[0x54/4]=reinterpret_cast<uintptr_t>(virtual54);object[0]=reinterpret_cast<uintptr_t>(virtualTable);
   for(unsigned c=0;c<4;++c)for(unsigned i=0;i<cacheSizes[c];++i)caches[c][i]=reference_image[cacheAddresses[c]+i]=(variant&1)?frame[i]:uint8_t(variant*23+i);
   // Repeat the decoder using its retained state and modified input, exercising
   // both cache updates and unchanged-packet suppression.
   for(unsigned repeat=0;repeat<2;++repeat) {
   memcpy(snapshot,object,pair.size);memcpy(frameSnapshot,frame,sizeof frame);trace.count=0;
   unsigned original=reinterpret_cast<Fn>(reference_image+pair.addr+1)(object,input);
   for(unsigned c=0,off=0;c<4;++c)for(unsigned i=0;i<cacheSizes[c];++i)globalExpected[off++]=reference_image[cacheAddresses[c]+i];expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(frameExpected,frame,sizeof frame);
   memcpy(object,snapshot,pair.size);memcpy(frame,frameSnapshot,sizeof frame);trace.count=0;unsigned source=pair.source(object,input);
   if(pair.returnsValue&&original!=source){diagnostic(pair.addr,caseIndex,4,original);++failures;goto next_pair;}
   unsigned diff=0;for(unsigned c=0,off=0;c<4;++c)for(unsigned i=0;i<cacheSizes[c];++i,++off)if(caches[c][i]!=globalExpected[off])diff=off+1;if(diff){diagnostic(pair.addr,caseIndex,5,diff-1);++failures;goto next_pair;}
   diff=difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event));if(diff){diagnostic(pair.addr,caseIndex,1,diff-1);++failures;goto next_pair;}
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_pair;}
   diff=difference(frame,frameExpected,sizeof frame);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_pair;}
   }
  }
 next_pair:;
 }
 if(failures)return 1;
 const char success[]="PASS: integrated climate/temperature decoding, full objects, mutable payloads, retained caches, formatting and ordered dependencies match original ARM\n";message(success,sizeof(success)-1);return 0;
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
        else "(variant&1)"
        if "GetYw3" in symbol
        else "(variant&2?15:0)"
        if "GetYw7" in symbol
        else "(variant&4?0xf00u:0u)"
        if "GetLgb2" in symbol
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
wrappers = []
entries = []
for r in rows:
    call = "climate_" + r["addr"][2:] + "(self,input)"
    wrappers.append(
        "static unsigned wrap_"
        + r["addr"][2:]
        + "(void* self,uint8_t* input) {"
        + ("return " + call + ";" if r["return"] != "void" else call + ";return 0;")
        + "}"
    )
    entries.append(
        "{"
        + r["addr"]
        + ",wrap_"
        + r["addr"][2:]
        + ","
        + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
        + ",0,"
        + str(r["return"] != "void").lower()
        + "}"
    )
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
    .replace("WRAPPERS", "\n".join(wrappers))
    .replace("PAIRS", ",\n".join(entries))
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOKS", "\n".join(hooks))
    .replace(
        "LIBC_SETUP",
        "\n".join(
            "hookArm(" + str(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
            for name in (
                "memcpy",
                "memset",
                "memcmp",
                "__android_log_print",
                "strcpy",
                "sprintf",
                "__stack_chk_fail",
            )
        ),
    )
)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "abi/climate_decoders.cpp",
    "abi/temperature_conversions.cpp",
    "abi/temperature_aux.cpp",
    "abi/packet_decoders.cpp",
)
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
    str(ROOT / "abi/climate_decoders.cpp"),
    str(ROOT / "abi/temperature_conversions.cpp"),
    str(ROOT / "abi/temperature_aux.cpp"),
    str(ROOT / "abi/packet_decoders.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "climate-decoders-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "climate-decoders-test.elf")],
    capture_output=True,
    text=True,
    timeout=500,
)
report = {
    "functions": len(rows),
    "integrated_temperature_functions": len(temperatures),
    "integrated_outside_temperature_decoders": len(outside),
    "trials_per_function": 32768,
    "comparisons": len(rows) * 32768 if result.returncode == 0 else 0,
    "recording_dependencies": len(definitions) // 2,
    "reference_call_sites": len(calls),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "All 256 byte values in four payload matrices (varying bytes, uniform bytes, walking byte with boundary values, alternating bytes), 16 subtype/length/state configurations and two successive calls per case. Compare non-void return values, full allocated object plus guards, input mutations (Cadillac cache length constrained to 0..8 bytes), eight bytes of process-wide cache state, ordered dependency calls and typed arguments, copied strings and exact integer formatting arguments. Recording doubles can mutate the input and object. All 323 reconstructed temperature converters (287 primary and 36 auxiliary) are linked, and climate calls into those converters execute both real implementations, including floating-point calculations. The two outside-temperature packet decoders called by climate routines also execute real reconstructed code. Compare exact IEEE754/integer formatting arguments. A bounded seven-byte marker models sprintf output; decimal formatting itself is outside this test. Original call sites are patched; original decoder instructions execute unchanged.",
}
report["source_sha256"] = provenance
(ROOT / "reports/arm-climate-integrated-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
