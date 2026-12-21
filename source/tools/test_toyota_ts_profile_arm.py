#!/usr/bin/env python3
"""Compare eleven Toyota Ts native methods with real language, query and BT dependencies on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/toyota-ts-profile.json").read_text())
cases = int(os.environ.get("TOYOTA_TS_PROFILE_CASES", "73728"))
start = int(os.environ.get("TOYOTA_TS_PROFILE_START", "0"))
debug = int(os.environ.get("TOYOTA_TS_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-toyota-ts-profile-differential"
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
args = {}
for r in rows:
    tail = r["types"][1:]
    args[r["addr"]] = "object" + "".join(
        ",reinterpret_cast<const char*>(input)"
        if typ in ("const char*", "char const*")
        else ",input"
        if typ in ("unsigned char*", "void*")
        else ",static_cast<" + typ + ">(inputs[" + str(i) + "])"
        for i, typ in enumerate(tail)
    )
wrappers = []
pairs = []
for row in rows:
    for prefix, target in [
        ("source_", "toyotaTsProfile_" + row["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<"
            + row["return"]
            + "(*)("
            + ",".join(row["types"])
            + ")>(reference_image+"
            + row["addr"]
            + " + 1)",
        ),
    ]:
        call = target + "(" + args[row["addr"]] + ");"
        wrappers.append(
            "static uint64_t "
            + prefix
            + row["addr"][2:]
            + "() {"
            + ("return " + call if row["return"] != "void" else call + "return 0;")
            + "}"
        )
    pairs.append(
        "{"
        + row["addr"]
        + ",source_"
        + row["addr"][2:]
        + ",original_"
        + row["addr"][2:]
        + "}"
    )
harness = r"""
#include "can59/abi/ToyotaTsProfile.hpp"
#include <stddef.h>
#include <stdarg.h>

extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" int strcmp(const char* a,const char* b){while(*a&&*a==*b){++a;++b;}return int(uint8_t(*a))-int(uint8_t(*b));}
extern "C" size_t strlen(const char* p){size_t n=0;while(p[n])++n;return n;}
extern "C" char* strncpy(char* d,const char* s,size_t n){size_t i=0;for(;i<n&&s[i];++i)d[i]=s[i];for(;i<n;++i)d[i]=0;return d;}
extern "C" char* strcpy(char* d,const char* s){auto out=d;do{*d++=*s;}while(*s++);return out;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}
extern "C" {int32_t __stack_chk_guard=0x71a234c5;}
alignas(16) static uint32_t object[2048],snapshot[2048],expectedObject[2048],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint32_t persistedLanguage,btState;
static uint8_t* input;static unsigned inputs[3],currentAddress,currentTrial,variant;static bool originalActive;
struct Event{unsigned kind,command,size;uint8_t bytes[1024];};struct Trace{unsigned count;Event events[32];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned command,unsigned size){if(trace.count>=32)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.command=command;e.size=size;return e;}


struct Globals{uint32_t language;};
static Globals globals(){return {persistedLanguage};}
static void putGlobals(const Globals& g){persistedLanguage=g.language;}
static void mutate(unsigned kind){
 if(variant&1){object[1]^=kind;object[0x1188/4]^=0x91234567;object[0x117c/4]+=17;}
 if(variant&2)for(unsigned i=0;i<16;++i)packet[i]^=uint8_t(0x81+i);
 if(variant&4){const unsigned flags[]={0xfad,0x1184,0x1012,0x1047,0x1082,0x10aa,0xfbc,0x10b5,0x1115,0x114d,0x149c};for(unsigned off:flags)reinterpret_cast<uint8_t*>(object)[off]^=1;persistedLanguage^=0x81234567;}
 if(variant&8)object[0]=uintptr_t(kind&1?tableB:tableA);
}
static void observe(unsigned kind,unsigned value){auto& e=record(kind,value,20);auto g=globals();memcpy(e.bytes,&g,4);memcpy(e.bytes+4,reinterpret_cast<uint8_t*>(object)+0x117c,16);mutate(kind);}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)__stack_chk_fail();observe(2,unsigned(key));return 0x81234567;}
extern "C" unsigned btInfo(void* target) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned btInfo(void* target){if(target!=reinterpret_cast<uint8_t*>(object)+0xbd0)__stack_chk_fail();observe(3,btState);*reinterpret_cast<uint8_t*>(target)=uint8_t(btState);return 0x91234567;}
extern "C" unsigned c_GetCarLang(){unsigned value=persistedLanguage;observe(4,value);return value;}
extern "C" void c_SetCarLang(int value){observe(5,unsigned(value));persistedLanguage=unsigned(value);}
extern "C" int __android_log_print(int level,const char* tag,const char* format,...){if(level!=3||strcmp(tag,"[lgb]CanNative"))__stack_chk_fail();unsigned kind=!strcmp(format,"Can_GetLang lang = %d")?6:!strcmp(format,"Can_SaveLang lang = %d")?7:99;if(kind==99)__stack_chk_fail();va_list ap;va_start(ap,format);int value=va_arg(ap,int);va_end(ap);observe(kind,unsigned(value));return -1;}
static unsigned command2(unsigned kind,void* self,unsigned cmd,uint8_t a,uint8_t b){if(self!=object)__stack_chk_fail();auto& e=record(kind,cmd,14);e.bytes[0]=a;e.bytes[1]=b;memcpy(e.bytes+2,reinterpret_cast<uint8_t*>(object)+0x117c,12);mutate(kind);return 0x91234567;}
static unsigned commandA(void* self,unsigned cmd,uint8_t a,uint8_t b){return command2(14,self,cmd,a,b);}
static unsigned commandB(void* self,unsigned cmd,uint8_t a,uint8_t b){return command2(15,self,cmd,a,b);}
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
WRAPPERS
using Fn=uint64_t(*)();struct Pair{unsigned addr;Fn source,original;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATIONS};
static void hookArm(unsigned a,uintptr_t t){unsigned code[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,code,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}

extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
 HOOKS
 tableA[13]=uintptr_t(commandA);tableB[13]=uintptr_t(commandB);
 const unsigned edges[]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,16,17,899,900,901,0xfffffc7bu,0xfffffc7cu,0xfffffc7du,32767,32768,65535,65536,0x7fffffffu,0x80000000u,0x80000001u,0xfffffffeu,0xffffffffu};

 const unsigned offsets[]={0x184,0x1e4,0x1e8,0x258,0x918,0xefc,0xfbb,0xfe3,0x1011,0x1029,0x1046,0x1063,0x1081,0x109f,0x114c,0x117c};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&31;
  for(unsigned i=0;i<2048;++i)object[i]=(trial&512)?trial*37+i*0x1234567u:edges[(trial>>3)%32];
  for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);
  input=trial>=65536?reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16]:packet;
  object[0]=uintptr_t(tableA);originalActive=false;putGlobals({edges[(trial>>3)%32]});
  for(unsigned repeat=0;repeat<3;++repeat){
   for(unsigned i=0;i<16;++i)input[i]=uint8_t(trial+i*31+repeat*17);
   input[0]=uint8_t(trial);input[1]=uint8_t(trial>>8);
   object[0xefc/4]=repeat==0?trial%14:edges[(trial>>3)%32];
   const unsigned flags[]={0xfad,0x1184,0x1012,0x1047,0x1082,0x10aa,0xfbc,0x10b5,0x1115,0x114d,0x149c};
   if(!repeat){object[0x1180/4]=trial%14;object[0x117c/4]=(trial>>4)%6;for(unsigned i=0;i<11;++i)reinterpret_cast<uint8_t*>(object)[flags[i]]=(trial&(1u<<(i+4)))?1:0;}
   btState=(trial>>3)%5;inputs[0]=repeat?edges[(trial>>3)%32]:trial;inputs[1]=trial>>8;
   const Globals beforeGlobal=globals();originalActive=true;putGlobals(beforeGlobal);
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace.count=0;originalActive=true;
   uint64_t oldReturn=pair.original();expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);const Globals expectedGlobal=globals();
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace.count=0;originalActive=false;putGlobals(beforeGlobal);
   uint64_t newReturn=pair.source();
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));diagnostic(2,unsigned(newReturn));return 1;}
   if(trace.count!=expected.count){diagnostic(6,trace.count);return 1;}
   unsigned diff=difference(trace.events,expected.events,trace.count*sizeof(Event));if(diff){diagnostic(3,diff-1);return 1;}
   diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
   const Globals actualGlobal=globals();diff=difference(&actualGlobal,&expectedGlobal,4);if(diff){diagnostic(7,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: eleven Toyota Ts native methods, complete state/input, real language/Query/BT chains and callback/output traces match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: r["addr"] for r in index if int(r["addr"], 16) < 0xC43D0}
hooks = [
    "hookArm(" + plt[n] + ",reinterpret_cast<uintptr_t>(" + n + "));"
    for n in [
        "memcpy",
        "memcmp",
        "memset",
        "__android_log_print",
        "c_GetCarLang",
        "c_SetCarLang",
    ]
]
for symbol, name in [
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "btInfo"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "abi/toyota_ts_profile.cpp",
    "abi/common_bridge.cpp",
    "abi/base_control.cpp",
    "abi/native_commands.cpp",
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
    "-fno-threadsafe-statics",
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
    str(ROOT / "abi/toyota_ts_profile.cpp"),
    str(ROOT / "abi/common_bridge.cpp"),
    str(ROOT / "abi/base_control.cpp"),
    str(ROOT / "abi/native_commands.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "profile-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "profile-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": cases,
    "repeats": 3,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "comparisons": (1 if debug else len(rows)) * (cases - start) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "executed_test": "tools/test_toyota_ts_profile_arm.py",
    "scope": "Eleven Toyota Ts native methods: all byte pairs, integer language edges, 8192 bounded packet/state alias trials, complete 8KiB initialized object and 256-byte packet. Actual GetLang/CarSet2/SaveLang/CommonBridge with inert persistence and logging, actual Query sender and GetBtInfo. Timer all states and retries with post-callback mutation/reloads; full state, packet, saved language and ordered trace comparisons over three successive calls. Receive-length gates use initialized storage through byte11; no hardware.",
}
name = (
    "arm-toyota-ts-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-toyota-ts-profile-exploratory.json"
)
if name.endswith("exploratory.json"):
    report["scope"] = (
        "Exploratory interval ["
        + str(start)
        + ","
        + str(cases)
        + ") with the same state and trace comparisons."
    )
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
