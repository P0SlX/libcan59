#!/usr/bin/env python3
"""Compare source-information senders, counters, timing and dependency order."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys, os

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/sw-keys.json").read_text())
deps = json.loads((ROOT / "reports/sw-keys-dependencies.json").read_text())
out = ROOT / "build-sw-keys-integrated-differential"
out.mkdir(exist_ok=True)
all_rows = rows
selected_filter = set(os.environ.get("SW_KEY_INTEGRATED_FILTER", "").split(",")) - {""}
rows = [r for r in rows if not selected_filter or r["addr"] in selected_filter]
case_count = int(os.environ.get("SW_KEY_INTEGRATED_CASES", "8192"))
repeat_count = 10
global_rows = json.loads((ROOT / "reports/sw-keys-globals.json").read_text())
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
base_addresses = {0xC52BE, 0xC531C, 0xC4F9C, 0xC5384}
base_symbols = {
    dep["symbol"] for addr, dep in deps.items() if int(addr, 16) in base_addresses
}
deps["0xc8418"] = {
    "addr": "0xc8418",
    "name": "Can_GetBtInfo(CanBTInfo&)",
    "symbol": "_Z13Can_GetBtInfoR9CanBTInfo",
    "types": ["void*"],
    "return": "unsigned int",
    "member": False,
}
selected = sorted([int(r["addr"], 16) for r in rows] + list(base_addresses))
self_symbols = {s for r in rows for s in r["symbols"]} | base_symbols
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
#include "can59/abi/SWKeys.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)) {for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char reference_image[];
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,key,event,subtype,uiMode,power,btState,tick,currentAddress,currentCase;
static uint8_t globalExpected[26];
static uint8_t* caches[]={GLOBAL_POINTERS};
static const unsigned cacheAddresses[]={GLOBAL_ADDRESSES},cacheSizes[]={GLOBAL_SIZES};
struct Event {unsigned kind,count,args[8],dataSize;uint8_t data[64];};struct Trace {unsigned count;Event events[48];};static Trace trace,expected;
static unsigned pointerValue(const void* p) {uintptr_t v=reinterpret_cast<uintptr_t>(p),base=reinterpret_cast<uintptr_t>(object);return v>=base&&v<base+sizeof object?0xa0000000u+v-base:static_cast<unsigned>(v);}
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=48)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.count=count;for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static unsigned effect(unsigned kind,void* self) {++static_cast<unsigned*>(self)[1];if(variant&1)static_cast<uint8_t*>(self)[0x43f]^=0x55;return 0x81000000u+kind+subtype;}
static void callback(int value) {unsigned args[]={static_cast<unsigned>(value)};record(0xf0000001,1,args);effect(0,object);}
extern "C" int __android_log_print(int level,const char* tag,const char* format,...) {
 __builtin_va_list ap;__builtin_va_start(ap,format);unsigned args[]={static_cast<unsigned>(level),__builtin_va_arg(ap,unsigned)};__builtin_va_end(ap);record(0xf0000002,2,args);
 auto& e=trace.events[trace.count-1];unsigned n=0;do{e.data[n]=*tag;}while(++n&&*tag++);do{if(n>=64)__builtin_trap();e.data[n]=*format;}while(++n&&*format++);e.dataSize=n;return static_cast<int>(variant^0xabcdef01u);
}
DEFINITIONS
WRAPPERS
using Fn=uint32_t(*)(void*,unsigned,unsigned);struct Pair {unsigned addr;Fn source;Fn original;unsigned size;bool returnsValue;};static const Pair pairs[]={PAIRS};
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
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOKS
 hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));
 const unsigned states[]={0,1,2,3,4,5,6,7,8,9,10,14,15,16,31,32,63,127,128,199,200,250,251,252,253,254,255,256,0x7fffffff,0x80000000,0xfffffffe,0xffffffff};
 const unsigned subtypes[]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,31,63,79,127,255,256,0xffffffff};
 unsigned failures=0;
 for(const auto& pair:pairs)for(unsigned caseIndex=0;caseIndex<CASE_COUNT;++caseIndex) {
   key=caseIndex&255;event=1;variant=(caseIndex/256)%32;
   currentAddress=pair.addr;currentCase=caseIndex;subtype=subtypes[variant%32];uiMode=variant<16?variant:key;power=variant%5;btState=(variant/2)%5;tick=variant&1?0xffffffffu-key:key*1001;
   for(unsigned i=0;i<pair.size/4;++i)object[i]=variant<16?states[variant]:(i&1)?key:states[variant];
   object[0]=0;object[0xccc/4]=subtype;object[0xef0/4]=power;
   if(pair.addr==0x12e080)object[0x44c]=(variant&4)?reinterpret_cast<unsigned>(callback):0;
   for(unsigned c=0;c<8;++c)for(unsigned i=0;i<cacheSizes[c];++i)caches[c][i]=reference_image[cacheAddresses[c]+i]=static_cast<uint8_t>(states[variant]>>(i*8));
   for(unsigned repeat=0;repeat<10;++repeat) {
    unsigned state=repeat==0?event:repeat<9?2:0;
    if(repeat)tick+=1001;
    memcpy(snapshot,object,pair.size);trace={};unsigned original=pair.original(object,key,state);
    expected=trace;memcpy(expectedObject,object,pair.size);for(unsigned c=0,off=0;c<8;++c)for(unsigned i=0;i<cacheSizes[c];++i)globalExpected[off++]=reference_image[cacheAddresses[c]+i];
    memcpy(object,snapshot,pair.size);trace={};unsigned source=pair.source(object,key,state);
    if(pair.returnsValue&&source!=original){diagnostic(pair.addr,caseIndex,1,original);++failures;goto next_case;}
    unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_case;}
    diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_case;}
    for(unsigned c=0,off=0;c<8;++c)for(unsigned i=0;i<cacheSizes[c];++i,++off)if(caches[c][i]!=globalExpected[off]){diagnostic(pair.addr,caseIndex,4,cacheAddresses[c]+i);++failures;goto next_case;}
   }
   continue;
next_case:
   return 1;
 }
 if(failures)return 1;
 const char success[]="PASS: steering key handlers, objects, shared state and ordered calls match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
definitions = []
for addr, dep in deps.items():
    if dep["symbol"] in self_symbols:
        continue
    name = "dependency_" + addr[2:]
    types = dep["types"]
    args = [t + " value" + str(i) for i, t in enumerate(types)]
    values = (
        ",".join(
            "pointerValue(value" + str(i) + ")"
            if "*" in t
            else "static_cast<unsigned>(value" + str(i) + ")"
            for i, t in enumerate(types)
        )
        or "0"
    )
    symbol = dep["symbol"]
    content = ""
    result = "effect(" + addr + ",value0)" if dep["member"] else "variant&1"
    if "GetCanSubType" in symbol:
        result = "subtype"
    if "GetUIMode" in symbol:
        result = "uiMode"
    if "GetTickCount" in symbol:
        result = "tick + trace.count*17u"
    if "GetFsCanTp" in symbol:
        result = "variant&1?79:subtype"
    if "CurrenPower" in symbol:
        result = "power"
    if "IsCamMode" in symbol or "IsCarSrcMode" in symbol:
        result = "(variant>>3)&1"
    if "GetLgb5" in symbol:
        result = "statesForLgb"
    if "GetBtInfo" in symbol:
        content = (
            "static_cast<uint8_t*>(value0)["
            + ("0xbd0" if dep["member"] else "0")
            + "]=btState;"
        )
        result = "1"
    if result == "statesForLgb":
        result = "(variant>>2)&1"
    decl = 'extern "C" ' + dep["return"] + " " + name + "(" + ",".join(args) + ")"
    finish = (
        "(void)(" + result + ");return;"
        if dep["return"] == "void"
        else "return " + result + ";"
    )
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
pairs = []
for r in rows:
    args = ["self", "static_cast<unsigned char>(key)"] + (
        ["static_cast<unsigned char>(state)"] if len(r["types"]) == 3 else []
    )
    for prefix, target in [
        ("source_", "sw_key_" + r["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<"
            + r["return"]
            + "(*)("
            + ",".join(r["types"])
            + ")>(reference_image+"
            + r["addr"]
            + "+1)",
        ),
    ]:
        call = target + "(" + ",".join(args) + ")"
        wrappers.append(
            "static unsigned "
            + prefix
            + r["addr"][2:]
            + "(void* self,unsigned key,unsigned state) {"
            + ("return " + call + ";" if r["return"] != "void" else call + ";return 0;")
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
        + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
        + ","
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
replace = {
    "DEFINITIONS": "\n".join(definitions),
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATION_DATA": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "LOG_PLT": str(plt["__android_log_print"]),
    "CASE_COUNT": str(case_count),
    "GLOBAL_POINTERS": ",".join(
        "reinterpret_cast<uint8_t*>(&" + r["symbol"] + ")" for r in global_rows
    ),
    "GLOBAL_ADDRESSES": ",".join(r["addr"] for r in global_rows),
    "GLOBAL_SIZES": ",".join(str(r["size"]) for r in global_rows),
}
for k, v in replace.items():
    harness = harness.replace(k, v)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes("abi/sw_keys.cpp", "abi/base_control.cpp")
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
    "-ffunction-sections",
    "-fdata-sections",
    "-Wl,--gc-sections",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    "-I" + str(ROOT / "include"),
    str(out / "harness.cpp"),
    str(ROOT / "abi/sw_keys.cpp"),
    str(ROOT / "abi/base_control.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "sw-keys-integrated-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "sw-keys-integrated-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": case_count,
    "repeats": 10,
    "linked_base_methods": len(base_addresses),
    "comparisons": len(rows) * case_count * 10 if result.returncode == 0 else 0,
    "recording_dependencies": len(definitions) // 2,
    "reference_call_sites": len(calls),
    "globals": len(global_rows),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "All 256 keys across 32 profile-state configurations, each with press event 1, eight repeats of event 2 and release 0 with retained state. The four actual base methods DealLongPressKey, DealVolKey, GetBtInfo and CurrenPower execute reconstructed code. Long/short presses and volume repetition feed the recording HandleKeyDirect boundary; the free Bluetooth bridge supplies a status byte to the actual base getter. The separate isolated test covers every byte-valued key/event pair. Subtypes include 0..24,31,63,79,127,255,256 and UINT_MAX; BT, power, UI, camera and callback states vary. Compare full allocated objects plus guards, all eight shared globals, defined returns and ordered dependency calls with exact integer arguments including stack arguments. Constants tables execute as reconstructed arrays and original ELF data. Recording dependencies supply observable values and can mutate objects. Original handler instructions run unchanged except calls to recording dependencies; no Java, input device or vehicle effects are executed.",
}
name = (
    "arm-sw-keys-integrated-differential.json"
    if not selected_filter and case_count == 8192
    else "arm-sw-keys-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
