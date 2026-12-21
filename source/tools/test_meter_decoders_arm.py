#!/usr/bin/env python3
"""Compare meter decoder arithmetic, state, caches and ordered boundary calls on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import csv, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/meter-decoders.json").read_text())
deps = json.loads((ROOT / "reports/meter-decoders-dependencies.json").read_text())
globals_ = json.loads((ROOT / "reports/meter-decoders-globals.json").read_text())
cases = int(os.environ.get("METER_DECODERS_CASES", "106496"))
out = ROOT / "build-meter-decoders-differential"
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
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
allocations = {}
for row in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
wrappers = []
pairs = []
for r in rows:
    assert r["types"] == ["void*", "unsigned char*"] and r["return"] == "void"
    for prefix, target in [
        ("source_", "meterDecoder_" + r["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        wrappers.append(
            "static void "
            + prefix
            + r["addr"][2:]
            + "(void* self,uint8_t* input) {"
            + target
            + "(self,input);}"
        )
    pairs.append(
        "{"
        + r["addr"]
        + ",source_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + ","
        + str((allocations[r["name"].split("::")[0]] + 67) & ~3)
        + "}"
    )
assert (
    len(globals_) == 1
    and globals_[0]["addr"] == "0x25c018"
    and globals_[0]["size"] == 1
)
harness = r"""
#include "can59/abi/MeterDecoders.hpp"
#include <stddef.h>
#include <stdarg.h>
extern "C" unsigned char reference_image[];
static uint32_t object[131072],snapshot[131072],expectedObject[131072];
static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint8_t* inputNow;static uint8_t* cacheNow;static unsigned variant,lgb1,lgb2,currentAddress,currentTrial;
struct Event {unsigned kind,value,stateHash,inputHash;char tag[24],format[40];};static Event events[16],expectedEvents[16];static unsigned eventCount,expectedCount;
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto p=(uint8_t*)d;for(size_t i=0;i<n;++i)p[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned hash(const uint8_t* p,unsigned n) {unsigned h=2166136261u;for(unsigned i=0;i<n;++i)h=(h^p[i])*16777619u;return h;}
static void record(unsigned kind,unsigned value) {auto& e=events[eventCount++];e={};e.kind=kind;e.value=value;e.stateHash=hash(reinterpret_cast<uint8_t*>(object),0x100);e.inputHash=hash(inputNow,16);}
static void mutate() {if(variant&1) {inputNow[7]^=0x5a;object[0x16]^=0x12345678u;*cacheNow^=0x55;}}
extern "C" unsigned getLgb1() __asm__("_Z7GetLgb1v");
extern "C" unsigned getLgb1() {record(1,lgb1);return lgb1;}
extern "C" unsigned getLgb2() __asm__("_Z7GetLgb2v");
extern "C" unsigned getLgb2() {record(2,lgb2);return lgb2;}
extern "C" unsigned gotoWin(void*,int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void*,int value) {record(3,unsigned(value));mutate();return 0x87654321u;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {va_list a;va_start(a,format);unsigned value=va_arg(a,unsigned);va_end(a);record(0x100+unsigned(priority),value);auto& e=events[eventCount-1];for(unsigned i=0;tag[i]&&i<23;++i)e.tag[i]=tag[i];for(unsigned i=0;format[i]&&i<39;++i)e.format[i]=format[i];mutate();return -17;}
WRAPPERS
using Fn=void(*)(void*,uint8_t*);struct Pair {unsigned addr;Fn source,original;unsigned size;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATIONS};
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned addr,unsigned trial,unsigned kind,unsigned offset) {char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint32_t*)a,y=(const uint32_t*)b;unsigned i=0;for(;i<n/4;++i)if(x[i]!=y[i])return i*4+1;auto xb=(const uint8_t*)a,yb=(const uint8_t*)b;for(i*=4;i<n;++i)if(xb[i]!=yb[i])return i+1;return 0;}
extern "C" [[noreturn]] void abort() {diagnostic(currentAddress,currentTrial,99,0);register unsigned r0 asm("r0")=2;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static void hookArm(unsigned addr,uintptr_t target) {unsigned code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static void hookThumb(unsigned addr,uintptr_t target) {uint16_t code[]={0xf8df,0xf000};memcpy(reference_image+addr,code,4);memcpy(reference_image+addr+4,&target,4);}
extern "C" int test_main() {
 const unsigned base=reinterpret_cast<uintptr_t>(reference_image);for(const auto& r:relocations)memcpy(reference_image+r[0],&(const unsigned&)(base+r[1]),4);
 HOOKS
 if(meterState_25c018!=reference_image[0x25c018])return 3;
 const unsigned edges[]={0,1,2,3,7,8,9,10,11,12,13,15,16,17,31,32,33,48,49,50,51,63,64,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xffffffffu};
 for(const auto& pair:pairs)for(unsigned trial=0;trial<CASE_COUNT;++trial) {
  currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&63;lgb1=edges[variant%32];lgb2=edges[(trial>>10)%32];
  for(unsigned i=0;i<pair.size/4;++i)object[i]=(trial>>10)&1?i*0x1234567u+trial:edges[variant%32];
  if(pair.addr==0x1e3e86) {const uint8_t flags[]={0,1,2,255};reinterpret_cast<uint8_t*>(object)[0xf19]=flags[(trial>>2)&3];reinterpret_cast<uint8_t*>(object)[0xf1c]=flags[(trial>>4)&3];}
  unsigned rng=trial*2654435761u+pair.addr;
  for(unsigned i=0;i<sizeof packet;++i){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;packet[i]=variant%4==0?0:variant%4==1?255:variant%4==2?uint8_t(trial):uint8_t(rng);}
  inputNow=packet+32;
  if(trial<65536){inputNow[0]=uint8_t(trial);inputNow[1]=uint8_t(trial>>8);}
  else if(trial<98304)inputNow[((trial-65536)>>8)%32]=uint8_t(trial);
  else if(trial&16){const unsigned offsets[]={0,4,20,24,40,44,84,88,100,104,136,0x450,0x458,0xf18,0xf1c,0xf30};inputNow=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16];}
  meterState_25c018=reference_image[0x25c018]=uint8_t(trial>>8);
  for(unsigned repeat=0;repeat<3;++repeat) {
   if(repeat==2)inputNow[trial%16]^=0x5a;
   memcpy(snapshot,object,pair.size);memcpy(packetBefore,packet,sizeof packet);eventCount=0;cacheNow=reference_image+0x25c018;pair.original(object,inputNow);
   uint8_t expectedCache=*cacheNow;expectedCount=eventCount;memcpy(expectedEvents,events,eventCount*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,pair.size);memcpy(packet,packetBefore,sizeof packet);eventCount=0;cacheNow=&meterState_25c018;pair.source(object,inputNow);
   if(eventCount!=expectedCount||difference(events,expectedEvents,eventCount*sizeof(Event))){diagnostic(pair.addr,trial,1,eventCount);return 1;}
   unsigned diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,trial,2,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(pair.addr,trial,3,diff-1);return 1;}
   if(meterState_25c018!=expectedCache){diagnostic(pair.addr,trial,4,expectedCache);return 1;}
  }
 }
 const char ok[]="PASS: meter arithmetic, flags, full objects, aliased inputs, one-byte cache and ordered UI/log calls match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = [
    "hookArm("
    + hex(plt["__android_log_print"])
    + ",reinterpret_cast<uintptr_t>(__android_log_print));"
]
for addr, dep in deps.items():
    name = {
        "_Z7GetLgb1v": "getLgb1",
        "_Z7GetLgb2v": "getLgb2",
        "_ZN4CCan7GotoWinEi": "gotoWin",
    }[dep["symbol"]]
    assert int(addr, 16) % 4 == 0
    hooks.append("hookThumb(" + addr + ",reinterpret_cast<uintptr_t>(" + name + "));")
for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes("abi/meter_decoders.cpp")
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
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
    str(ROOT / "abi/meter_decoders.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "meter-decoders-test.elf"),
]
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "meter-decoders-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": cases,
    "repeats": 3,
    "comparisons": len(rows) * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "15 DealMeterInfo and 8 DealSpeedInfo methods. All first two input byte pairs, 32 packet-byte sweeps in four contexts, signed/unsigned state edges and valid intra-object aliases. Maserati04_12 crosses both unit flags through 0, 1, 2 and 255. Three calls compare complete factory allocations with guards, entire input buffer, one-byte cache and ordered configuration/UI/logging calls. UI/logging doubles may mutate input, object and cache to check ordering. Original integer and VFP instructions execute unmodified; no hardware access.",
}
if cases != 106496:
    report["scope"] = (
        "Exploratory subset of "
        + str(cases)
        + " cases per function; same memory, cache and boundary comparisons."
    )
name = (
    "arm-meter-decoders-differential.json"
    if cases == 106496
    else "arm-meter-decoders-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
