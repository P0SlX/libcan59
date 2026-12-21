#!/usr/bin/env python3
"""Compare door/state decoders, helpers, camera callbacks and memory effects on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/door-state.json").read_text())
deps = json.loads((ROOT / "reports/door-state-dependencies.json").read_text())
globals_ = json.loads((ROOT / "reports/door-state-globals.json").read_text())
cases = int(os.environ.get("DOOR_STATE_CASES", "106496"))
out = ROOT / "build-door-state-differential"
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
    assert r["return"] == "void"
    params = (
        "self"
        + (",input" if len(r["types"]) > 1 else "")
        + (",length" if len(r["types"]) > 2 else "")
    )
    for prefix, target in [
        ("source_", "doorState_" + r["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<void(*)("
            + ",".join(r["types"])
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        wrappers.append(
            "static void "
            + prefix
            + r["addr"][2:]
            + "(void* self,uint8_t* input,uint8_t length) {"
            + target
            + "("
            + params
            + ");}"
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
    and globals_[0]["addr"] == "0x25c074"
    and globals_[0]["size"] == 4
)
assembly = (RE / "evidence/door-state.asm").read_text()
calls = []
for m in re.finditer(
    r"^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){2}(bl|blx|b\.w)\s+0x([0-9a-f]+)",
    assembly,
    re.M,
):
    addr = int(m[1], 16)
    target = hex(int(m[3], 16))
    if target in deps and target not in ("0x127d08", "0x191030"):
        assert m[2] != "blx"
        calls.append({"addr": hex(addr), "target": target, "link": m[2] == "bl"})
(out / "call-sites.json").write_text(json.dumps(calls, indent=2) + "\n")
harness = r"""
#include "can59/abi/DoorState.hpp"
#include <stddef.h>
#include <stdarg.h>
extern "C" unsigned char reference_image[];
static uint32_t object[131072],snapshot[131072],expectedObject[131072];
static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint8_t* inputNow;static uint32_t* cacheNow;static unsigned variant,subtype,uiMode,currentAddress,currentTrial;static bool recording;
struct Event {unsigned kind,value,stateHash,inputHash,aux[2];char tag[24],format[40];};static Event events[16],expectedEvents[16];static unsigned eventCount,expectedCount;
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
static void record(unsigned kind,unsigned value,unsigned a=0,unsigned b=0);
extern "C" void* memset(void* d,int c,size_t n) {if(recording&&uintptr_t(d)>=uintptr_t(object)&&uintptr_t(d)<uintptr_t(object)+sizeof(object))record(4,unsigned(uintptr_t(d)-uintptr_t(object)),unsigned(c),unsigned(n));auto p=(uint8_t*)d;for(size_t i=0;i<n;++i)p[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned hash(const uint8_t* p,unsigned n) {unsigned h=2166136261u;for(unsigned i=0;i<n;++i)h=(h^p[i])*16777619u;return h;}
static void record(unsigned kind,unsigned value,unsigned a,unsigned b) {auto& e=events[eventCount++];e={};e.kind=kind;e.value=value;e.aux[0]=a;e.aux[1]=b;e.stateHash=hash(reinterpret_cast<uint8_t*>(object),0x100);e.inputHash=hash(inputNow,16);}
static void mutate() {if(variant&1) {inputNow[7]^=0x5a;inputNow[3]^=3;object[0x16]^=0x12345678u;*cacheNow^=0x55;}}
static int cameraB(unsigned long value);
static int cameraA(unsigned long value) {record(5,value);mutate();if(variant&2)object[0x1058/4]=reinterpret_cast<uintptr_t>(cameraB);return -1;}
static int cameraB(unsigned long value) {record(6,value);mutate();if(variant&2)object[0x1058/4]=0;return 17;}
extern "C" unsigned getSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned getSubtype(void*) {record(1,subtype);return subtype;}
extern "C" unsigned getUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned getUiMode() {record(2,uiMode);return uiMode;}
extern "C" unsigned gotoWin(void*,int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void*,int value) {record(3,unsigned(value));mutate();if(currentAddress==0x191040&&(variant&4))object[0x1058/4]=reinterpret_cast<uintptr_t>(cameraB);return 0x87654321u;}
extern "C" unsigned handleDoor(void*) __asm__("_ZN4CCan10HandleDoorEv");
extern "C" unsigned handleDoor(void*) {record(7,0);mutate();return 0;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {va_list a;va_start(a,format);unsigned value=va_arg(a,unsigned);va_end(a);record(0x100+unsigned(priority),value);auto& e=events[eventCount-1];for(unsigned i=0;tag[i]&&i<23;++i)e.tag[i]=tag[i];for(unsigned i=0;format[i]&&i<39;++i)e.format[i]=format[i];mutate();return -17;}
WRAPPERS
using Fn=void(*)(void*,uint8_t*,uint8_t);struct Pair {unsigned addr;Fn source,original;unsigned size;};static const Pair pairs[]={PAIRS};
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
 if(doorState_25c074!=*reinterpret_cast<uint32_t*>(reference_image+0x25c074))return 3;
 const unsigned edges[]={0,1,2,3,7,8,9,10,11,12,4,5,6,17,31,32,33,48,49,50,51,63,64,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xffffffffu};
 for(const auto& pair:pairs)for(unsigned trial=0;trial<CASE_COUNT;++trial) {
  currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&63;subtype=edges[(trial>>3)%32];uiMode=edges[(trial>>2)%32];uint8_t length=trial>>8;
  for(unsigned i=0;i<pair.size/4;++i)object[i]=(trial>>10)&1?i*0x1234567u+trial:edges[variant%32];
  if(pair.addr==0x191040)object[0x1058/4]=variant%3==0?0:variant%3==1?reinterpret_cast<uintptr_t>(cameraA):reinterpret_cast<uintptr_t>(cameraB);
  if(pair.addr==0x139240)reinterpret_cast<uint8_t*>(object)[0x865a]=uint8_t(trial>>8);
  if(pair.addr==0x127d1a||pair.addr==0x127d08) {object[0x1df8/4]=edges[(trial>>2)%32];object[0x1df4/4]=edges[(trial>>7)%32];}
  unsigned rng=trial*2654435761u+pair.addr;
  for(unsigned i=0;i<sizeof packet;++i){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;packet[i]=variant%4==0?0:variant%4==1?255:variant%4==2?uint8_t(trial):uint8_t(rng);}
  inputNow=packet+32;
  if(trial<65536){inputNow[0]=uint8_t(trial);inputNow[1]=uint8_t(trial>>8);}
  else if(trial<98304)inputNow[((trial-65536)>>8)%32]=uint8_t(trial);
  else if(trial&16){const unsigned offsets[]={0,4,20,24,0x438,0x439,0x43a,0x43b,0x43c,0x43d,0x43e,0x43f,0xf18,0xf1c,0xf30,0xf38};inputNow=reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16];}
  doorState_25c074=*reinterpret_cast<uint32_t*>(reference_image+0x25c074)=edges[(trial>>5)%32];
  for(unsigned repeat=0;repeat<3;++repeat) {
   if(repeat==2)inputNow[trial%16]^=0x5a;
   memcpy(snapshot,object,pair.size);memcpy(packetBefore,packet,sizeof packet);eventCount=0;cacheNow=reinterpret_cast<uint32_t*>(reference_image+0x25c074);recording=true;pair.original(object,inputNow,length);recording=false;
   uint32_t expectedCache=*cacheNow;expectedCount=eventCount;memcpy(expectedEvents,events,eventCount*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,pair.size);memcpy(packet,packetBefore,sizeof packet);eventCount=0;cacheNow=&doorState_25c074;recording=true;pair.source(object,inputNow,length);recording=false;
   if(eventCount!=expectedCount||difference(events,expectedEvents,eventCount*sizeof(Event))){diagnostic(pair.addr,trial,1,eventCount);return 1;}
   unsigned diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,trial,2,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(pair.addr,trial,3,diff-1);return 1;}
   if(doorState_25c074!=expectedCache){diagnostic(pair.addr,trial,4,expectedCache);return 1;}
  }
 }
 const char ok[]="PASS: door/state decoders, PSA language helper, camera callbacks, full memory effects and ordered boundary calls match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = [
    "hookArm(" + hex(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    for name in ["__android_log_print", "memset"]
]
for call in calls:
    dep = deps[call["target"]]
    name = {
        "_ZNK4CCan13GetCanSubTypeEv": "getSubtype",
        "_Z13Can_GetUIModev": "getUiMode",
        "_ZN4CCan7GotoWinEi": "gotoWin",
        "_ZN4CCan10HandleDoorEv": "handleDoor",
    }[dep["symbol"]]
    hooks.append(
        "hookCall("
        + call["addr"]
        + ",reinterpret_cast<uintptr_t>("
        + name
        + "),"
        + str(call["link"]).lower()
        + ");"
    )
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
provenance = source_hashes("abi/door_state.cpp", "abi/touch_camera.cpp")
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
    "-ffunction-sections",
    "-fdata-sections",
    "-Wl,--gc-sections",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    "-I" + str(ROOT / "include"),
    str(out / "harness.cpp"),
    str(ROOT / "abi/door_state.cpp"),
    str(ROOT / "abi/touch_camera.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "door-state-test.elf"),
]
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "door-state-test.elf")],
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
    "scope": "12 DealDoor, 10 DealCarSta and PSA DealLang. Real PSA language helper and reconstructed Honda CallRCamer execute together. First-byte pairs, packet-byte sweeps, all byte lengths, BZ threshold values, PSA language state, optional/replacing callbacks and valid intra-object aliases. Three calls compare complete guarded factory allocations, full input buffer, a four-byte cache, memset spans, ordered UI/config/log boundaries and camera effects. HandleDoor, GotoWin, subtype and UI mode are recording doubles; no hardware access.",
}
if cases != 106496:
    report["scope"] = (
        "Exploratory subset of "
        + str(cases)
        + " cases per function; same memory, cache and boundary comparisons."
    )
name = (
    "arm-door-state-differential.json"
    if cases == 106496
    else "arm-door-state-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
