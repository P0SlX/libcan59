#!/usr/bin/env python3
"""Compare vehicle information decoders, tables and text helpers on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/warning-lights.json").read_text())
deps = json.loads((ROOT / "reports/warning-lights-dependencies.json").read_text())
globals_ = json.loads((ROOT / "reports/warning-lights-globals.json").read_text())
debug_addr = int(os.environ.get("WARNING_LIGHTS_DEBUG_ADDR", "0"), 0)
start_case = int(os.environ.get("WARNING_LIGHTS_START_CASE", "0"), 0)
cases = int(os.environ.get("WARNING_LIGHTS_CASES", "172032"))
out = ROOT / "build-warning-lights-differential"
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
    params = "self,input" + (",length" if len(r["types"]) > 2 else "")
    for prefix, target in [
        ("source_", "warningLight_" + r["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<"
            + r["return"]
            + "(*)("
            + ",".join(r["types"])
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        call = target + "(" + params + ");"
        wrappers.append(
            "static unsigned "
            + prefix
            + r["addr"][2:]
            + "(void* self,uint8_t* input,uint8_t length) {"
            + ("return " + call if r["return"] != "void" else call + "return 0;")
            + "}"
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
assert len(globals_) == 4 and all(g["size"] == 1 for g in globals_)
assembly = (RE / "evidence/warning-lights.asm").read_text()
calls = []
for m in re.finditer(
    r"^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){2}(bl|blx|b\.w)\s+0x([0-9a-f]+)",
    assembly,
    re.M,
):
    addr = int(m[1], 16)
    target = hex(int(m[3], 16))
    if target in deps and "AddWarn" not in deps[target]["name"]:
        assert m[2] != "blx"
        calls.append({"addr": hex(addr), "target": target, "link": m[2] == "bl"})
(out / "call-sites.json").write_text(json.dumps(calls, indent=2) + "\n")
harness = r"""
#include "can59/abi/WarningLights.hpp"
#include <stddef.h>
extern "C" unsigned char reference_image[];
static uint32_t object[131072],snapshot[131072],expectedObject[131072];
static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint8_t* inputNow;static bool originalSide,recording;static unsigned variant,currentAddress,currentTrial;
static uint8_t* sourceGlobals[]={GLOBAL_POINTERS};static const unsigned globalAddresses[]={GLOBAL_ADDRESSES};
struct Event {unsigned kind,value,aux[2],stateHash,inputHash;};static Event events[32],expectedEvents[32];static unsigned eventCount,expectedCount;
static void record(unsigned kind,unsigned value,unsigned a=0,unsigned b=0);
static unsigned location(const void* p) {uintptr_t a=uintptr_t(p);if(a>=uintptr_t(object)&&a<uintptr_t(object)+sizeof(object))return unsigned(a-uintptr_t(object));if(a>=uintptr_t(packet)&&a<uintptr_t(packet)+sizeof(packet))return 0xf0000000u+unsigned(a-uintptr_t(packet));return unsigned(a);}
extern "C" void* memcpy(void* d,const void* s,size_t n) {if(recording)record(5,location(d),location(s),unsigned(n));auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {if(recording)record(4,location(d),unsigned(c),unsigned(n));auto p=(uint8_t*)d;for(size_t i=0;i<n;++i)p[i]=uint8_t(c);return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n) {if(recording)record(7,location(a),location(b),unsigned(n));auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned hash(const uint8_t* p,unsigned n) {unsigned h=2166136261u;for(unsigned i=0;i<n;++i)h=(h^p[i])*16777619u;return h;}
static void record(unsigned kind,unsigned value,unsigned a,unsigned b) {auto& e=events[eventCount++];e.kind=kind;e.value=value;e.aux[0]=a;e.aux[1]=b;e.stateHash=hash(reinterpret_cast<uint8_t*>(object),0x100)^hash(reinterpret_cast<uint8_t*>(object)+0xf18,64);e.inputHash=hash(inputNow,32);}
static void mutate() {if(variant&1) {inputNow[7]^=0x5a;inputNow[3]^=3;inputNow[1]^=0x5a;object[0x16]^=0x12345678u;for(unsigned i=0;i<GLOBAL_BYTES;++i)*(originalSide?reference_image+globalAddresses[i]:sourceGlobals[i])^=0x55;}}
extern "C" unsigned gotoWin(void*,int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void*,int value) {record(3,unsigned(value));mutate();return 0x87654321u;}
WRAPPERS
using Fn=unsigned(*)(void*,uint8_t*,uint8_t);struct Pair {unsigned addr;Fn source,original;unsigned size;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATIONS};
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned addr,unsigned trial,unsigned kind,unsigned offset) {char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint32_t*)a,y=(const uint32_t*)b;unsigned i=0;for(;i<n/4;++i)if(x[i]!=y[i])return i*4+1;auto xb=(const uint8_t*)a,yb=(const uint8_t*)b;for(i*=4;i<n;++i)if(xb[i]!=yb[i])return i+1;return 0;}
extern "C" [[noreturn]] void abort() {diagnostic(currentAddress,currentTrial,99,0);register unsigned r0 asm("r0")=2;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static void hookArm(unsigned addr,uintptr_t target) {unsigned code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static void hookCall(unsigned offset,uintptr_t target,bool link) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>((link?0xd000:0x9000)|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
extern "C" int test_main() {
 const unsigned base=reinterpret_cast<uintptr_t>(reference_image);for(const auto& r:relocations)memcpy(reference_image+r[0],&(const unsigned&)(base+r[1]),4);
 HOOKS
 TABLE_CHECKS
 for(unsigned i=0;i<GLOBAL_BYTES;++i)if(*sourceGlobals[i]!=reference_image[globalAddresses[i]])return 3;
 const unsigned edges[]={0,1,2,3,7,8,9,10,11,12,4,5,6,17,29,30,31,32,33,48,49,50,51,63,64,127,128,255,256,0x7fffffff,0x80000000u,0xffffffffu};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial) {
  if(DEBUG_ADDR && pair.addr!=DEBUG_ADDR)continue;
  currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&63;uint8_t length=trial>>8;
  for(unsigned i=0;i<pair.size/4;++i)object[i]=(trial>>10)&1?i*0x1234567u+trial:edges[variant%32];
  object[0x3bf]=trial<65536?uint8_t(trial>>8):edges[(trial>>2)%32];
  unsigned rng=trial*2654435761u+pair.addr;
  for(unsigned i=0;i<sizeof packet;++i){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;packet[i]=variant%4==0?0:variant%4==1?255:variant%4==2?uint8_t(trial):uint8_t(rng);}
  inputNow=packet+32;
  if(trial<65536){inputNow[0]=uint8_t(trial);inputNow[1]=uint8_t(trial>>8);}
  else if(trial<98304)inputNow[((trial-65536)>>8)%32]=uint8_t(trial);
  else if(trial<106496&&(trial&16)){const unsigned offsets[]={0,4,20,24,0x918,0xefc,0xf18,0xf20,0xf2c,0xf34,0xf40,0xf60,0xf80,0xfc4,0x1008,0x1154};unsigned offset=offsets[(trial>>5)%16];if(offset+128>pair.size)offset=pair.size-128;inputNow=reinterpret_cast<uint8_t*>(object)+offset;}
  for(unsigned i=0;i<GLOBAL_BYTES;++i)*sourceGlobals[i]=reference_image[globalAddresses[i]]=uint8_t((trial>>(8+((i%4)*3))));
  for(unsigned repeat=0;repeat<3;++repeat) {
   if(repeat==2)inputNow[trial%32]^=0x5a;
   if(pair.addr==0x1391c8)reinterpret_cast<uint8_t*>(object)[0x865a]=uint8_t(trial>>8);
   if(trial>=106496) {
    const unsigned word=trial-106496;
    if(pair.addr==0x1391c8){inputNow[0]=uint8_t(0xa7+repeat);inputNow[1]=uint8_t(word);reinterpret_cast<uint8_t*>(object)[0x865a]=uint8_t(word>>8);}
    else if(pair.addr==0x126f04||pair.addr==0x162e28){for(unsigned i=0;i<21;++i)inputNow[i]=repeat==0?0:repeat==1?255:uint8_t(word>>8);inputNow[(word>>8)%21]=uint8_t(word);}
    else {inputNow[0]=repeat==0?1:uint8_t(word);inputNow[1]=uint8_t(word);inputNow[2]=uint8_t(word>>8);}
   }
   memcpy(snapshot,object,pair.size);memcpy(packetBefore,packet,sizeof packet);eventCount=0;originalSide=true;recording=true;unsigned originalReturn=pair.original(object,inputNow,length);recording=false;
   uint8_t expectedCaches[GLOBAL_BYTES];for(unsigned i=0;i<GLOBAL_BYTES;++i)expectedCaches[i]=reference_image[globalAddresses[i]];expectedCount=eventCount;memcpy(expectedEvents,events,eventCount*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,pair.size);memcpy(packet,packetBefore,sizeof packet);eventCount=0;originalSide=false;recording=true;unsigned sourceReturn=pair.source(object,inputNow,length);recording=false;
   if(originalReturn!=sourceReturn){diagnostic(pair.addr,trial,8,originalReturn);diagnostic(pair.addr,trial,9,sourceReturn);return 1;}
   if(eventCount!=expectedCount||difference(events,expectedEvents,eventCount*sizeof(Event))){diagnostic(pair.addr,trial,1,eventCount);for(unsigned e=0;e<eventCount;++e){const auto a=reinterpret_cast<unsigned*>(&events[e]),b=reinterpret_cast<unsigned*>(&expectedEvents[e]);for(unsigned k=0;k<sizeof(Event)/4;++k)if(a[k]!=b[k]){diagnostic(pair.addr,trial,20+e*8+k,a[k]);diagnostic(pair.addr,trial,40+e*8+k,b[k]);}}return 1;}
   unsigned diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,trial,2,diff-1);diagnostic(pair.addr,trial,10,object[(diff-1)/4]);diagnostic(pair.addr,trial,11,expectedObject[(diff-1)/4]);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(pair.addr,trial,3,diff-1);return 1;}
   for(unsigned i=0;i<GLOBAL_BYTES;++i)if(*sourceGlobals[i]!=expectedCaches[i]){diagnostic(pair.addr,trial,4,i);return 1;}
  }
 }
 const char ok[]="PASS: warning/light decoders, actual AddWarn helpers, warning text tables, caches and full memory effects match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = [
    "hookArm(" + hex(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    for name in ["memset", "memcpy", "memcmp"]
]
for call in calls:
    dep = deps[call["target"]]
    name = {"_ZN4CCan7GotoWinEi": "gotoWin"}[dep["symbol"]]
    hooks.append(
        "hookCall("
        + call["addr"]
        + ",reinterpret_cast<uintptr_t>("
        + name
        + "),"
        + str(call["link"]).lower()
        + ");"
    )
tables = json.loads((ROOT / "reports/warning-lights-tables.json").read_text())
table_checks = []
for table in tables:
    present = {row["index"]: row for row in table["strings"]}
    for i in range(table["entries"]):
        original = (
            "*reinterpret_cast<const uintptr_t*>(reference_image+"
            + hex(int(table["addr"], 16) + i * 4)
            + ")"
        )
        source = table["symbol"] + "[" + str(i) + "]"
        table_checks.append("if(bool(" + source + ")!=bool(" + original + "))return 4;")
        if i in present:
            table_checks.append(
                "if(difference("
                + source
                + ",reinterpret_cast<const void*>("
                + original
                + "),"
                + str(len(present[i]["bytes"]))
                + "))return 5;"
            )
for token, value in {
    "TABLE_CHECKS": "\n".join(table_checks),
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "DEBUG_ADDR": str(debug_addr),
    "START_CASE": str(start_case),
    "GLOBAL_POINTERS": ",".join(
        "reinterpret_cast<uint8_t*>(&" + g["symbol"] + ")+" + str(i)
        for g in globals_
        for i in range(g["size"])
    ),
    "GLOBAL_ADDRESSES": ",".join(
        hex(int(g["addr"], 16) + i) for g in globals_ for i in range(g["size"])
    ),
    "GLOBAL_BYTES": str(sum(g["size"] for g in globals_)),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes("abi/warning_lights.cpp", "abi/state_functions.cpp")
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
    "-fomit-frame-pointer",
    "-fno-stack-protector",
    "-fno-builtin",
    "-fno-unwind-tables",
    "-fno-asynchronous-unwind-tables",
    "-ffunction-sections",
    "-fdata-sections",
    "-Wl,--gc-sections",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    "-I" + str(ROOT / "include"),
    str(out / "harness.cpp"),
    str(ROOT / "abi/warning_lights.cpp"),
    str(out / "state-functions.o"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "warning-lights-test.elf"),
]
# Constant-size memcpy in the already reconstructed state accessors is compiled normally,
# matching production optimization; only original runtime memory calls are recorded.
state_command = [
    str(clang),
    "-include",
    str(ROOT / "tests/support/legacy_symbols.hpp"),
    "--target=armv7a-linux-androideabi21",
    "-mthumb",
    "-std=c++17",
    "-O2",
    "-fno-exceptions",
    "-fno-rtti",
    "-fno-stack-protector",
    "-fno-unwind-tables",
    "-fno-asynchronous-unwind-tables",
    "-ffunction-sections",
    "-fdata-sections",
    "-c",
    str(ROOT / "abi/state_functions.cpp"),
    "-o",
    str(out / "state-functions.o"),
]
state_build = subprocess.run(state_command, capture_output=True, text=True)
(out / "state-build.log").write_text(state_build.stdout + state_build.stderr)
if state_build.returncode:
    print(state_build.stderr)
    raise SystemExit(state_build.returncode)
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "warning-lights-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": cases,
    "repeats": 3,
    "comparisons": (1 if debug_addr else len(rows)) * (cases - start_case) * 3
    if result.returncode == 0
    else 0,
    "start_case": start_case,
    "debug_address": hex(debug_addr) if debug_addr else None,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "22 warning/light decoders with two actual reconstructed AddWarn callees. All 336 warning table entries and 210 complete text strings are checked against the relocated original. Full guarded objects, input buffers, four cache bytes, ordered memcpy/memset/memcmp/UI boundaries and effects over three calls are compared. Tests cover first-byte pairs, 32 byte sweeps, signed word edges, bounded intra-object aliases, PSA bitmaps (empty/full/byte patterns), and every BZ slot/length pair at the accepted/rejected packet count boundary. GotoWin is a recording double with deterministic mutations. No hardware access.",
}
if cases != 172032 or debug_addr or start_case:
    report["scope"] = (
        "Exploratory trial interval ["
        + str(start_case)
        + ","
        + str(cases)
        + "), "
        + ("function " + hex(debug_addr) if debug_addr else "all functions")
        + "; same memory, cache and boundary comparisons."
    )
name = (
    "arm-warning-lights-differential.json"
    if cases == 172032 and not debug_addr and not start_case
    else "arm-warning-lights-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
