#!/usr/bin/env python3
"""Compare base information decoders integrated with real radar, temperature, key and Bluetooth methods."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys, os

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/base-info.json").read_text())
deps = json.loads((ROOT / "reports/base-info-dependencies.json").read_text())
out = ROOT / "build-base-info-integrated-differential"
out.mkdir(exist_ok=True)
extra_rows = []
for file in (
    "radar-conversions.json",
    "radar-aux.json",
    "temperature-conversions.json",
    "keys.json",
    "base-control.json",
):
    extra_rows += [
        r
        for r in json.loads((ROOT / "reports" / file).read_text())
        if r["addr"]
        in {
            "0x16aab8",
            "0x16f074",
            "0x182a34",
            "0x18dde4",
            "0x1a2a50",
            "0x1f405c",
            "0x1712bc",
            "0x190b18",
            "0x195aac",
            "0x138c88",
            "0xc4f9c",
            "0xc50a4",
            "0xc4e04",
        }
    ]
assert len(extra_rows) == 13
for r in extra_rows:
    r.setdefault(
        "symbols",
        [deps[r["addr"]]["symbol"] if r["addr"] in deps else "_ZN4CCan10SwStudyCmdEii"],
    )
extra_sources = sorted({r["source"] for r in extra_rows})
deps["0xc8418"] = {
    "addr": "0xc8418",
    "symbol": "_Z13Can_GetBtInfoR9CanBTInfo",
    "types": ["void*"],
    "return": "unsigned int",
    "member": False,
    "name": "Can_GetBtInfo(CanBTInfo&)",
}
deps["0xc487e"] = {
    "addr": "0xc487e",
    "symbol": "_ZN4CCan10GetCanTypeEv",
    "types": ["void*"],
    "return": "unsigned int",
    "member": True,
}
deps["0xc83d4"] = {
    "addr": "0xc83d4",
    "symbol": "_Z7GetCansh",
    "types": ["unsigned char"],
    "return": "unsigned int",
    "member": False,
}
deps["0xc83e8"] = {
    "addr": "0xc83e8",
    "symbol": "_Z7SetCanshh",
    "types": ["unsigned char", "unsigned char"],
    "return": "void",
    "member": False,
}
all_rows = rows + extra_rows
selected_filter = set(os.environ.get("BASE_INFO_INTEGRATED_FILTER", "").split(",")) - {
    ""
}
rows = [r for r in rows if not selected_filter or r["addr"] in selected_filter]
case_count = int(os.environ.get("BASE_INFO_INTEGRATED_CASES", "32768"))
repeat_count = 3
global_rows = json.loads((ROOT / "reports/base-info-globals.json").read_text())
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
selected = sorted(int(r["addr"], 16) for r in all_rows)
self_symbols = {s for r in all_rows for s in r["symbols"]}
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
#include "can59/abi/BaseInfo.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)) {for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" int memcmp(const void* a,const void* b,size_t n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" int __aeabi_idiv(int,int);
extern "C" unsigned char reference_image[];
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,key,event,subtype,uiMode,power,btState,tick,currentAddress,currentCase;
static uint8_t globalExpected[330],packet[128],packetBefore[128],packetExpected[128];static unsigned activeGlobal;static bool originalActive;
static uint8_t* caches[]={GLOBAL_POINTERS};
static const unsigned cacheAddresses[]={GLOBAL_ADDRESSES},cacheSizes[]={GLOBAL_SIZES};
struct Event {unsigned kind,count,args[8],dataSize,globalState;uint8_t data[64];};struct Trace {unsigned count;Event events[128];};static Trace trace,expected;
static unsigned pointerValue(const void* p) {if(reinterpret_cast<uintptr_t>(p)>=reinterpret_cast<uintptr_t>(packet)&&reinterpret_cast<uintptr_t>(p)<reinterpret_cast<uintptr_t>(packet)+sizeof packet)return 0xb0000000u+reinterpret_cast<uintptr_t>(p)-reinterpret_cast<uintptr_t>(packet);uintptr_t v=reinterpret_cast<uintptr_t>(p),base=reinterpret_cast<uintptr_t>(object);return v>=base&&v<base+sizeof object?0xa0000000u+v-base:static_cast<unsigned>(v);}
static unsigned currentGlobal() {auto p=originalActive?reference_image+cacheAddresses[activeGlobal]:caches[activeGlobal];return cacheSizes[activeGlobal]==1?*p:*reinterpret_cast<uint32_t*>(p);}
static void setCurrentGlobal(unsigned value) {auto p=originalActive?reference_image+cacheAddresses[activeGlobal]:caches[activeGlobal];if(cacheSizes[activeGlobal]==1)*p=static_cast<uint8_t>(value);else *reinterpret_cast<uint32_t*>(p)=value;}
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=128)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.count=count;for(unsigned c=0;c<87;++c){auto p=originalActive?reference_image+cacheAddresses[c]:caches[c];for(unsigned i=0;i<cacheSizes[c];++i)e.globalState=(e.globalState*33u)^p[i];}for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static unsigned effect(unsigned kind,void* self) {++static_cast<unsigned*>(self)[1];if(activeGlobal<87&&(variant&8))setCurrentGlobal(currentGlobal()^0x5a00005au);if(variant&1)static_cast<uint8_t*>(self)[0x43f]^=0x55;return 0x81000000u+kind+subtype;}
extern "C" int __android_log_print(int level,const char* tag,const char* format,...) {
 __builtin_va_list ap;__builtin_va_start(ap,format);bool hasValue=false;for(const char* p=format;*p;++p)if(*p=='%')hasValue=true;unsigned args[]={static_cast<unsigned>(level),hasValue?__builtin_va_arg(ap,unsigned):0};__builtin_va_end(ap);record(0xf0000002,2,args);
 auto& e=trace.events[trace.count-1];unsigned n=0;do{e.data[n]=*tag;}while(++n&&*tag++);do{if(n>=64)__builtin_trap();e.data[n]=*format;}while(++n&&*format++);e.dataSize=n;return static_cast<int>(variant^0xabcdef01u);
}
static unsigned textHash(const char* s) {unsigned h=0;while(*s)h=h*31+uint8_t(*s++);return h;}
extern "C" char* strcpy(char* dest,const char* src) {unsigned args[]={pointerValue(dest),textHash(src)};record(0xf0000004,2,args);unsigned i=0;do{dest[i]=src[i];}while(src[i++]);return dest;}
extern "C" char* strchr(const char* s,int c) {for(;;++s){if(*s==char(c))return const_cast<char*>(s);if(!*s)return nullptr;}}
extern "C" int sprintf(char* dest,const char* fmt,...) {__builtin_va_list ap;__builtin_va_start(ap,fmt);unsigned lo=0,hi=0;if(strchr(fmt,'f')) {double value=__builtin_va_arg(ap,double);uint64_t bits;memcpy(&bits,&value,8);lo=bits;hi=bits>>32;}else {unsigned count=0;for(const char* p=fmt;*p;++p)if(*p=='%')++count;if(count>2)__builtin_trap();lo=count?__builtin_va_arg(ap,unsigned):0;hi=count>1?__builtin_va_arg(ap,unsigned):0;}__builtin_va_end(ap);unsigned args[]={pointerValue(dest),textHash(fmt),lo,hi};record(0xf0000005,4,args);unsigned hash=lo^hi;dest[0]='#';for(unsigned i=0;i<5;++i)dest[1+i]='A'+((hash>>(5*i))&15);dest[6]=0;return 6;}
DEFINITIONS
WRAPPERS
using Fn=uint32_t(*)(void*,unsigned,unsigned);struct Pair {unsigned addr;Fn source;Fn original;unsigned size;bool returnsValue;unsigned globalIndex;};static const Pair pairs[]={PAIRS};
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
 hookArm(MEMCPY_PLT,reinterpret_cast<uintptr_t>(memcpy));hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));hookArm(MEMCMP_PLT,reinterpret_cast<uintptr_t>(memcmp));hookArm(STRCPY_PLT,reinterpret_cast<uintptr_t>(strcpy));hookArm(SPRINTF_PLT,reinterpret_cast<uintptr_t>(sprintf));
 const unsigned states[]={0,1,2,3,4,5,6,7,8,9,10,14,15,16,31,32,63,127,128,199,200,250,251,252,253,254,255,256,0x7fffffff,0x80000000,0xfffffffe,0xffffffff};
 const unsigned subtypes[]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35,36,37,38,39,40,47,63,64,79,95,127,128,199,200,250,251,252,253,254,255,256,257,511,512,65535,65536,2147483647,4294967295};
 unsigned failures=0;
 for(const auto& pair:pairs)for(unsigned iteration=0;iteration<CASE_COUNT;++iteration) {
   unsigned caseIndex=65536+iteration;
   key=caseIndex&255;event=(caseIndex>>8)&255;variant=caseIndex>=65536&&caseIndex<98304?((((caseIndex-65536)>>13)*17+((caseIndex-65536)>>8)%32)&63):(caseIndex>>8)&63;activeGlobal=pair.globalIndex;
   currentAddress=pair.addr;currentCase=caseIndex;subtype=subtypes[variant%64];uiMode=variant<16?variant:key;power=variant%5;btState=(variant/2)%5;tick=variant&1?0xffffffffu-key:key*1001;
   for(unsigned i=0;i<pair.size/4;++i)object[i]=variant<16?states[variant%32]:(i&1)?key:states[variant%32];
   object[0]=0;object[0xccc/4]=subtype;
   for(unsigned c=0;c<87;++c)for(unsigned i=0;i<cacheSizes[c];++i)caches[c][i]=reference_image[cacheAddresses[c]+i]=static_cast<uint8_t>(states[variant%32]>>(i*8));
   for(unsigned i=0;i<sizeof packet;++i)packet[i]=static_cast<uint8_t>(i*37+variant);
   unsigned rng=caseIndex*2654435761u+pair.addr;
   for(unsigned i=0;i<64;++i){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;packet[32+i]=variant%4==0?0:variant%4==1?255:variant%4==2?key:static_cast<uint8_t>(rng);}
   if(caseIndex<65536){packet[34]=key;packet[35]=event;}
   else if(caseIndex<98304){unsigned sweep=caseIndex-65536;packet[32+((sweep>>8)%32)]=sweep&255;}
   // Both variants see the same mutable buffer and address. Keep modifications
   // from each successful comparison before the next invocation.
   for(unsigned repeat=0;repeat<3u;++repeat) {
    unsigned state=event,callKey=key;
    if(repeat==2)packet[35]=0;
    memcpy(packetBefore,packet,sizeof packet);
    if(repeat)tick+=1001;
    memcpy(snapshot,object,pair.size);trace={};originalActive=true;unsigned original=pair.original(object,callKey,state);
    expected=trace;memcpy(expectedObject,object,pair.size);memcpy(packetExpected,packet,sizeof packet);for(unsigned c=0,off=0;c<87;++c)for(unsigned i=0;i<cacheSizes[c];++i)globalExpected[off++]=reference_image[cacheAddresses[c]+i];
    memcpy(object,snapshot,pair.size);memcpy(packet,packetBefore,sizeof packet);trace={};originalActive=false;unsigned source=pair.source(object,callKey,state);
    if(pair.returnsValue&&source!=original){diagnostic(pair.addr,caseIndex,1,original);++failures;goto next_case;}
    unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_case;}
    diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_case;}
    for(unsigned c=0,off=0;c<87;++c)for(unsigned i=0;i<cacheSizes[c];++i,++off)if(caches[c][i]!=globalExpected[off]){diagnostic(pair.addr,caseIndex,4,cacheAddresses[c]+i);++failures;goto next_case;}
    diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(pair.addr,caseIndex,5,diff-1);++failures;goto next_case;}
   }
   continue;
next_case:
   iteration=CASE_COUNT-1;
 }
 if(failures)return 1;
 const char success[]="PASS: base information decoders, mutable packets, caches, call ordering and objects match original ARM\n";message(success,sizeof(success)-1);return 0;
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
    if "GetCanType" in symbol:
        result = "variant%5"
    if "GetCans" in symbol:
        result = "(variant&1)?value0%5:0"
    if "GetFsCanTp" in symbol:
        result = "variant%16"
    if "CalcRadar" in symbol:
        result = "(variant*31u+static_cast<unsigned>(value1))&255u"
    if "GetUIMode" in symbol:
        result = "uiMode"
    if "GetTickCount" in symbol:
        result = "tick + trace.count*17u"
    if "IsRadioWin" in symbol:
        result = "(variant>>1)&1"
    if "GetLgb2" in symbol:
        result = "(variant>>2)&1"
    if "GetLgb4" in symbol:
        result = "(variant>>3)&1"
    if "GetCans" in symbol:
        result = "variant&1"
    if "CurrenPower" in symbol:
        result = "power"
    if "IsCamMode" in symbol or "IsCarSrcMode" in symbol:
        result = "(variant>>3)&1"
    if "GetLgb5" in symbol:
        result = "statesForLgb"
    if "GetBtInfo" in symbol:
        content = "static_cast<uint8_t*>(value0)[0]=btState;"
        result = "1"
    if result == "statesForLgb":
        result = "(variant>>2)&1"
    if "unsigned char*" in types:
        i = types.index("unsigned char*")
        content += (
            "auto& e=trace.events[trace.count-1];e.dataSize=32;memcpy(e.data,value"
            + str(i)
            + ",32);if(variant&4)value"
            + str(i)
            + "[0]^=0x5a;"
        )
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
    args = ["self", "packet+32"]
    for prefix, target in [
        ("source_", "baseInfo_" + r["addr"][2:]),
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
        + ","
        + str(
            next(
                (
                    i
                    for i, g in enumerate(global_rows)
                    if g["addr"] in r["global_addresses"]
                ),
                87,
            )
        )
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
    "MEMCPY_PLT": str(plt["memcpy"]),
    "MEMSET_PLT": str(plt["memset"]),
    "MEMCMP_PLT": str(plt["memcmp"]),
    "STRCPY_PLT": str(plt["strcpy"]),
    "SPRINTF_PLT": str(plt["sprintf"]),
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
provenance = source_hashes("abi/base_info.cpp", *extra_sources)
for filename in (
    "radar-conversions.json",
    "radar-aux.json",
    "temperature-conversions.json",
    "keys.json",
    "base-control.json",
):
    provenance["reports/" + filename] = (
        __import__("hashlib")
        .sha256((ROOT / "reports" / filename).read_bytes())
        .hexdigest()
    )
cmd = [
    str(clang),
    "-include",
    str(ROOT / "tests/support/legacy_symbols.hpp"),
    "--target=armv7a-linux-androideabi21",
    "-mthumb",
    "-std=c++17",
    "-O2",
    "-ffunction-sections",
    "-fdata-sections",
    "-Wl,--gc-sections",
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
    str(ROOT / "abi/base_info.cpp"),
    *[str(ROOT / p) for p in extra_sources],
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "base-info-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "base-info-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
comparisons = len(rows) * case_count * 3
report = {
    "functions": len(rows),
    "integrated_functions": len(extra_rows),
    "integrated_addresses": [r["addr"] for r in extra_rows],
    "cases_per_function": case_count,
    "repeats": 3,
    "comparisons": comparisons if result.returncode == 0 else 0,
    "recording_dependencies": len(definitions) // 2,
    "reference_call_sites": len(calls),
    "globals": len(global_rows),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Integrate 105 packet decoders with six actual radar converters, three actual temperature converters, AudiA3 key handler and CCan Bluetooth getter and two steering-wheel learning methods. Sweep each of 32 packet bytes through 256 values in four contexts, with repeated input and release. Compare objects, mutable input, all 87 globals and ordered calls. String formatting remains a recording boundary with argument verification and deterministic output; string copy executes literally. Original internal calls between included functions remain intact.",
}
name = (
    "arm-base-info-integrated-differential.json"
    if not selected_filter and case_count == 32768
    else "arm-base-info-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
