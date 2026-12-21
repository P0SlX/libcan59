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
rows = json.loads((ROOT / "reports/vehicle-info.json").read_text())
deps = json.loads((ROOT / "reports/vehicle-info-dependencies.json").read_text())
globals_ = json.loads((ROOT / "reports/vehicle-info-globals.json").read_text())
data_regions = json.loads((ROOT / "reports/vehicle-info-data.json").read_text())
cases = int(os.environ.get("VEHICLE_INFO_CASES", "172032"))
out = ROOT / "build-vehicle-info-differential"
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
    params = (
        "self"
        + (",input[0]" if r["addr"] == "0x13dde4" else ",input")
        + (",length" if len(r["types"]) > 2 else "")
    )
    for prefix, target in [
        ("source_", "vehicleInfo_" + r["addr"][2:]),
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
assert len(globals_) == 3 and all(g["size"] == 1 for g in globals_)
assembly = (RE / "evidence/vehicle-info.asm").read_text()
calls = []
for m in re.finditer(
    r"^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){2}(bl|blx|b\.w)\s+0x([0-9a-f]+)",
    assembly,
    re.M,
):
    addr = int(m[1], 16)
    target = hex(int(m[3], 16))
    if target in deps and target != "0x13dde4":
        assert m[2] != "blx"
        calls.append({"addr": hex(addr), "target": target, "link": m[2] == "bl"})
(out / "call-sites.json").write_text(json.dumps(calls, indent=2) + "\n")
harness = r"""
#include "can59/abi/VehicleInfo.hpp"
#include <stddef.h>
#include <stdarg.h>
extern "C" unsigned char reference_image[];
static uint32_t object[131072],snapshot[131072],expectedObject[131072];
static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint8_t* inputNow;static bool originalSide;static unsigned variant,subtype,fsType,camMode,avmMode,tick,currentAddress,currentTrial;static bool recording;
static uint8_t* sourceGlobals[]={GLOBAL_POINTERS};static const unsigned globalAddresses[]={GLOBAL_ADDRESSES};
struct Event {unsigned kind,value,stateHash,inputHash,aux[2];char tag[24],format[40];};static Event events[16],expectedEvents[16];static unsigned eventCount,expectedCount;
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
static unsigned normalizePointer(unsigned value);
static void record(unsigned kind,unsigned value,unsigned a=0,unsigned b=0);
extern "C" void* memset(void* d,int c,size_t n) {if(recording&&uintptr_t(d)>=uintptr_t(object)&&uintptr_t(d)<uintptr_t(object)+sizeof(object))record(4,unsigned(uintptr_t(d)-uintptr_t(object)),unsigned(c),unsigned(n));auto p=(uint8_t*)d;for(size_t i=0;i<n;++i)p[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned hash(const uint8_t* p,unsigned n) {unsigned h=2166136261u;for(unsigned i=0;i<n;++i)h=(h^p[i])*16777619u;return h;}
static void record(unsigned kind,unsigned value,unsigned a,unsigned b) {auto& e=events[eventCount++];e={};e.kind=kind;e.value=value;e.aux[0]=a;e.aux[1]=b;unsigned info[8];for(unsigned i=0;i<8;++i){info[i]=object[0xf18/4+i];if(currentAddress==0x13dfc4&&i>=4)info[i]=normalizePointer(info[i]);}e.stateHash=hash(reinterpret_cast<uint8_t*>(object),0x100)^hash(reinterpret_cast<uint8_t*>(object)+0x438,8)^hash(reinterpret_cast<uint8_t*>(info),32);e.inputHash=hash(inputNow,16);}
static void mutate() {if(variant&1) {inputNow[7]^=0x5a;inputNow[3]^=3;inputNow[1]^=0x5a;object[0x16]^=0x12345678u;for(unsigned i=0;i<3;++i)*(originalSide?reference_image+globalAddresses[i]:sourceGlobals[i])^=0x55;}}
static int cameraB(unsigned long value);
static int cameraA(unsigned long value) {record(5,value);mutate();if(variant&2)object[0x1130/4]=reinterpret_cast<uintptr_t>(cameraB);return -1;}
static int cameraB(unsigned long value) {record(6,value);mutate();if(variant&2)object[0x1130/4]=0;return 17;}
extern "C" unsigned getSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned getSubtype(void*) {record(1,subtype);return subtype;}
extern "C" unsigned getFsType() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned getFsType() {record(2,fsType);return fsType;}
extern "C" unsigned getTicks() __asm__("_Z12GetTickCountv");
extern "C" unsigned getTicks() {record(8,tick);return tick;}
extern "C" unsigned isCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned isCamMode() {record(9,camMode);return camMode;}
extern "C" unsigned isAvmMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" unsigned isAvmMode() {record(10,avmMode);return avmMode;}
extern "C" unsigned updateOutTemp() __asm__("_Z17Can_UpdateOutTempv");
extern "C" unsigned updateOutTemp() {record(11,0);mutate();return 0;}
extern "C" void dealSwKey(void*,unsigned char,unsigned char) __asm__("_ZN10CCanSailWc9DealSWKeyEhh");
extern "C" void dealSwKey(void*,unsigned char first,unsigned char second) {record(12,first,second);mutate();}
extern "C" unsigned gotoWin(void*,int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void*,int value) {record(3,unsigned(value));mutate();if(currentAddress==0x12e144&&(variant&4))object[0x1130/4]=reinterpret_cast<uintptr_t>(cameraB);return 0x87654321u;}
extern "C" unsigned handleDoor(void*) __asm__("_ZN4CCan10HandleDoorEv");
extern "C" unsigned handleDoor(void*) {record(7,0);mutate();return 0;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {va_list a;va_start(a,format);unsigned value=va_arg(a,unsigned);va_end(a);record(0x100+unsigned(priority),value);auto& e=events[eventCount-1];for(unsigned i=0;tag[i]&&i<23;++i)e.tag[i]=tag[i];for(unsigned i=0;format[i]&&i<39;++i)e.format[i]=format[i];mutate();return -17;}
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
static unsigned normalizePointer(unsigned value) {const unsigned a=reinterpret_cast<uintptr_t>(vehicleInfoText),b=reinterpret_cast<uintptr_t>(reference_image+0x240401);if(value>=a&&value<a+sizeof(vehicleInfoText))return 0xe0000000u+value-a;if(value>=b&&value<b+sizeof(vehicleInfoText))return 0xe0000000u+value-b;return value;}
static unsigned compareObject(unsigned size) {for(unsigned i=0;i<size/4;++i){unsigned a=object[i],b=expectedObject[i];if(currentAddress==0x13dfc4&&i>=0xf28/4&&i<(0xf28+24*4)/4){a=normalizePointer(a);b=normalizePointer(b);}if(a!=b)return i*4+1;}return 0;}
extern "C" int test_main() {
 const unsigned base=reinterpret_cast<uintptr_t>(reference_image);for(const auto& r:relocations)memcpy(reference_image+r[0],&(const unsigned&)(base+r[1]),4);
 HOOKS
 for(unsigned i=0;i<3;++i)if(*sourceGlobals[i]!=reference_image[globalAddresses[i]])return 3;
 DATA_CHECKS
 const unsigned edges[]={0,1,2,3,7,8,9,10,11,12,4,5,6,17,31,32,33,48,49,50,51,63,64,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xffffffffu};
 for(const auto& pair:pairs)for(unsigned trial=0;trial<CASE_COUNT;++trial) {
  currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&63;subtype=edges[(trial>>3)%32];const unsigned fsTypes[]={0,1,0xf0,0x67,0x6f,0x107,0xffffffffu,2};fsType=fsTypes[(trial>>2)%8];camMode=edges[(trial>>4)%32];avmMode=(trial>>1)&1;tick=edges[(trial>>5)%32];uint8_t length=trial>>8;
  for(unsigned i=0;i<pair.size/4;++i)object[i]=(trial>>10)&1?i*0x1234567u+trial:edges[variant%32];
  object[0x3bf]=trial<65536?uint8_t(trial>>8):edges[(trial>>2)%32];
  if(pair.addr==0x12e144)object[0x1130/4]=variant%3==0?0:variant%3==1?reinterpret_cast<uintptr_t>(cameraA):reinterpret_cast<uintptr_t>(cameraB);
  unsigned rng=trial*2654435761u+pair.addr;
  for(unsigned i=0;i<sizeof packet;++i){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;packet[i]=variant%4==0?0:variant%4==1?255:variant%4==2?uint8_t(trial):uint8_t(rng);}
  inputNow=packet+32;
  if(trial<65536){inputNow[0]=uint8_t(trial);inputNow[1]=uint8_t(trial>>8);}
  else if(trial<98304)inputNow[((trial-65536)>>8)%32]=uint8_t(trial);
  else if(trial<106496&&(trial&16)){const unsigned offsets[]={0,4,20,24,0x438,0x439,0x43a,0x43b,0x43c,0x43d,0x43e,0x43f,0xf18,0xf1c,0xf30,0xf38};unsigned offset=offsets[(trial>>5)%16];if(pair.addr!=0x13dfc4||offset<0xf18)inputNow=reinterpret_cast<uint8_t*>(object)+offset;}
  if(trial>=106496) {
   unsigned word=trial-106496;inputNow=packet+32;inputNow[3]=uint8_t(word>>8);inputNow[4]=uint8_t(word);
   if(pair.addr==0xc9f18||pair.addr==0x1bd578)inputNow[0]=2;
   if(pair.addr==0x185d08||pair.addr==0x1c06e4){inputNow[6]=uint8_t(word>>8);inputNow[7]=uint8_t(word);}
   if(pair.addr==0x11d0f8){inputNow[0]=8;inputNow[1]=uint8_t(word);inputNow[2]=uint8_t(word>>8);camMode=0;avmMode=1;}
   if(pair.addr==0x19ac84){inputNow[0]=2;inputNow[1]=uint8_t(word>>8);inputNow[2]=uint8_t(word);}
   if(pair.addr==0x1a4ed0){inputNow[0]=2;inputNow[7]=uint8_t(word>>8);inputNow[8]=uint8_t(word);}
  }
  for(unsigned i=0;i<3;++i)*sourceGlobals[i]=reference_image[globalAddresses[i]]=uint8_t(trial>>8);
  for(unsigned repeat=0;repeat<3;++repeat) {
   if(pair.addr==0x14a15c)subtype=repeat==0?2:repeat==1?0:edges[(trial>>8)%32];
   if(pair.addr==0x154f54||pair.addr==0x1e7120)subtype=repeat==0?0:repeat==1?2:edges[(trial>>8)%32];
   if(pair.addr==0xc9f18)fsType=repeat==0?1:fsTypes[((trial>>8)+repeat)%8];
   if(repeat==2)inputNow[trial%16]^=0x5a;
   memcpy(snapshot,object,pair.size);memcpy(packetBefore,packet,sizeof packet);eventCount=0;originalSide=true;recording=true;unsigned originalReturn=pair.original(object,inputNow,length);recording=false;
   uint8_t expectedCaches[3];for(unsigned i=0;i<3;++i)expectedCaches[i]=reference_image[globalAddresses[i]];expectedCount=eventCount;memcpy(expectedEvents,events,eventCount*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,pair.size);memcpy(packet,packetBefore,sizeof packet);eventCount=0;originalSide=false;recording=true;unsigned sourceReturn=pair.source(object,inputNow,length);recording=false;
   if(normalizePointer(originalReturn)!=normalizePointer(sourceReturn)){diagnostic(pair.addr,trial,8,originalReturn);return 1;}
   if(eventCount!=expectedCount||difference(events,expectedEvents,eventCount*sizeof(Event))){diagnostic(pair.addr,trial,1,eventCount);return 1;}
   unsigned diff=compareObject(pair.size);if(diff){diagnostic(pair.addr,trial,2,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(pair.addr,trial,3,diff-1);return 1;}
   for(unsigned i=0;i<3;++i)if(*sourceGlobals[i]!=expectedCaches[i]){diagnostic(pair.addr,trial,4,i);return 1;}
  }
 }
 const char ok[]="PASS: vehicle information decoders, readonly tables, Fiesta text helper, numeric conversions and state effects match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = [
    "hookArm(" + hex(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    for name in ["__android_log_print", "memset", "memcpy"]
]
for call in calls:
    dep = deps[call["target"]]
    name = {
        "_ZNK4CCan13GetCanSubTypeEv": "getSubtype",
        "_ZN4CCan7GotoWinEi": "gotoWin",
        "_ZN4CCan10HandleDoorEv": "handleDoor",
        "_ZN10CCanHanler10GetFsCanTpEv": "getFsType",
        "_Z12GetTickCountv": "getTicks",
        "_Z13Can_IsCamModev": "isCamMode",
        "_Z16Can_IsAvmCamModev": "isAvmMode",
        "_Z17Can_UpdateOutTempv": "updateOutTemp",
        "_ZN10CCanSailWc9DealSWKeyEhh": "dealSwKey",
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
    "GLOBAL_POINTERS": ",".join("&" + g["symbol"] for g in globals_),
    "GLOBAL_ADDRESSES": ",".join(g["addr"] for g in globals_),
    "DATA_CHECKS": "\n".join(
        "if(difference("
        + d["symbol"]
        + ",reference_image+"
        + d["addr"]
        + ","
        + str(d["size"])
        + "))return 4;"
        for d in data_regions
    ),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes("abi/vehicle_info.cpp")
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
    str(ROOT / "abi/vehicle_info.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "vehicle-info-test.elf"),
]
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "vehicle-info-test.elf")],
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
    "scope": "23 vehicle information decoders and the actual OldFiesta GetInfoText helper. Compare complete guarded objects, input buffers, three byte caches, readonly tables, text pointer offsets, returns, optional camera callbacks, and ordered recorded boundaries over three calls. Exercise byte selectors and values, per-byte sweeps, packet lengths, configuration values, signed word edges, exhaustive 16-bit floating/angle/temperature input fields and valid intra-object aliases. Fiesta aliases exclude the pointer-output area whose numeric address bytes vary after relocation. CS75 subtype 2 and BAIC enabled/disabled subtypes are exercised explicitly on repeated calls. Volkswagen includes type 1 and the original special type IDs. Runtime helpers and SailWc key handling are recording boundaries; no hardware access.",
}
if cases != 172032:
    report["scope"] = (
        "Exploratory subset of "
        + str(cases)
        + " cases per function; same memory, cache and boundary comparisons."
    )
name = (
    "arm-vehicle-info-differential.json"
    if cases == 172032
    else "arm-vehicle-info-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
