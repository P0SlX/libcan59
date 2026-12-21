#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-g.json").read_text())
assert len(rows) == 14
cases = int(os.environ.get("SINGLETON_CHUNK_G_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_G_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_G_ADDR", "0"), 0)
shard_count = int(os.environ.get("SINGLETON_CHUNK_G_SHARD_COUNT", "1"))
shard_index = int(os.environ.get("SINGLETON_CHUNK_G_SHARD_INDEX", "0"))
assert (
    0 <= start <= cases <= 65536 and shard_count >= 1 and 0 <= shard_index < shard_count
)

suffix = (
    f"-{debug:x}"
    if debug
    else (f"-shard-{shard_index}-of-{shard_count}" if shard_count > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-g-differential" + suffix)
out.mkdir(exist_ok=True)
elf = ELF(ROOT.parent / "libcan59.so")
sections = [s for s in elf.sections if s["flags"] & 2]
flat = bytearray(max(s["addr"] + s["size"] for s in sections))
for section in sections:
    if section["type"] != 8:
        flat[section["addr"] : section["addr"] + section["size"]] = elf.data[
            section["offset"] : section["offset"] + section["size"]
        ]
(out / "reference-image.bin").write_bytes(flat)
(out / "reference.S").write_text(
    f'.section .reference,"awx",%progbits\n.balign 4096\n.global reference_image\nreference_image:\n.incbin "{out.resolve()}/reference-image.bin"\n'
)
relocations = []
for address, (kind, symbol) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(address)
        if not external and value:
            relocations.append("{" + str(address) + "u," + str(value) + "u}")

harness = r"""
#include "can59/abi/SingletonProfilesChunkG.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*x=(uint8_t*)d;auto*y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}
extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void* memset(void*d,int c,size_t n){auto*x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);} extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);} extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}

alignas(16) static uint32_t object[2304],snapshot[2304],expectedObject[2304],tableA[16],tableB[16];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint32_t stackGuard=0x6a09e667u;static unsigned currentAddress,currentTrial,repeatIndex;static uint8_t* currentInput;
struct Event{unsigned kind,a,b,c,pointer;uint8_t data[40];};struct Trace{unsigned count;Event events[64];};static Trace trace,expected;
static void message(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned normalize(const void*p){auto q=uintptr_t(p),o=uintptr_t(object),b=uintptr_t(packet);if(q>=o&&q<o+sizeof object)return unsigned(q-o);if(q>=b&&q<b+sizeof packet)return 0x10000u+unsigned(q-b);return 0xffffffffu;}
static Event& record(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count>=64)abort();auto&e=trace.events[trace.count++];e={};e.kind=k;e.a=a;e.b=b;e.c=c;return e;}
static void mutate(unsigned k){if(currentTrial&0x100)object[0x700/4]^=0x9e3779b9u+k+repeatIndex;if((currentTrial&0x400)&&currentInput)currentInput[(k+trace.count)&7]^=uint8_t(0x31+k);if(currentTrial&0x800)object[0]=uintptr_t((trace.count&1)?tableB:tableA);}
static uint32_t& word(unsigned o){return *reinterpret_cast<uint32_t*>((uint8_t*)object+o);}

extern "C" unsigned directKey(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");extern "C" unsigned directKey(void*s,int v){if(s!=object)abort();record(1,unsigned(v));mutate(1);return 0x11111111;}
extern "C" unsigned dealVol(void*,int,int,int,int) __asm__("_ZN4CCan10DealVolKeyEiiii");extern "C" unsigned dealVol(void*s,int a,int b,int c,int d){if(s!=object)abort();record(2,a,b,c).pointer=unsigned(d);mutate(2);return 0x22222222;}
extern "C" void getBt(void*) __asm__("_ZN4CCan9GetBtInfoEv");extern "C" void getBt(void*s){if(s!=object)abort();record(3);mutate(3);((uint8_t*)object)[0xbd0]=uint8_t((currentTrial+repeatIndex+trace.count)%4);}
extern "C" unsigned subtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");extern "C" unsigned subtype(void*s){if(s!=object)abort();unsigned call=trace.count;unsigned mode=(currentTrial>>8)&3;unsigned v=mode==0?uint8_t(currentTrial):(mode==1?(uint8_t(currentTrial)+call)%24:(mode==2?5u+(call%16):31u));record(4,v);mutate(4);return v;}
static unsigned tickValue(){return 0x10000000u+currentTrial*0x10000u+repeatIndex*0x1000u;}
extern "C" unsigned getTick() __asm__("_Z12GetTickCountv");extern "C" unsigned getTick(){unsigned v=tickValue();record(5,v);mutate(5);return v;}
extern "C" void getUi(void*) __asm__("_Z12Can_GetUiVerR8CanUiVer");extern "C" void getUi(void*p){auto&e=record(6);e.pointer=normalize(p);mutate(6);if(currentTrial&1){*reinterpret_cast<uint32_t*>(p)=0x69647541u;*reinterpret_cast<uint16_t*>((uint8_t*)p+4)=0x5353u;}else{*reinterpret_cast<uint32_t*>(p)=0x12345678u;*reinterpret_cast<uint16_t*>((uint8_t*)p+4)=0x1111u;}}
extern "C" unsigned i2c(uint8_t,uint8_t,uint8_t) __asm__("_Z21Can_IIc_1_SendOneBytehhh");extern "C" unsigned i2c(uint8_t a,uint8_t b,uint8_t c){record(7,a,b,c);mutate(7);return 0x77777777;}
extern "C" int __android_log_print(int p,const char*t,const char*f,...){auto&e=record(8,unsigned(p));for(unsigned i=0;i<19&&t[i];++i)e.data[i]=t[i];for(unsigned i=0;i<19&&f[i];++i)e.data[20+i]=f[i];mutate(8);return 8;}
extern "C" void camera(void*,int) __asm__("_ZN11CCanHondaWc10CallRCamerEi");extern "C" void camera(void*s,int v){if(s!=object)abort();record(9,unsigned(v));mutate(9);}
extern "C" unsigned gotoWin(void*,int) __asm__("_ZN4CCan7GotoWinEi");extern "C" unsigned gotoWin(void*s,int v){if(s!=object)abort();record(10,unsigned(v));mutate(10);return 10;}
struct SystemTime{uint16_t year,month,dayOfWeek,day,hour,minute,second,milliseconds;};
extern "C" void localTime(SystemTime*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");extern "C" void localTime(SystemTime*t){record(11);t->year=uint16_t(1995+(currentTrial%40));t->month=uint16_t(1+((currentTrial>>8)%12));t->dayOfWeek=3;t->day=uint16_t(1+(currentTrial%28));t->hour=uint16_t((currentTrial>>8)%24);t->minute=uint16_t(currentTrial%60);t->second=uint16_t((currentTrial+repeatIndex)%60);t->milliseconds=0;mutate(11);}
extern "C" void setClock(int,int,int,int,int,int) __asm__("_Z16Can_SoToArmClockiiiiii");extern "C" void setClock(int a,int b,int c,int d,int e,int f){auto&x=record(12,a,b,c);x.pointer=d;memcpy(x.data,&e,4);memcpy(x.data+4,&f,4);mutate(12);}
static unsigned transmit(void*s,unsigned c,uint8_t*p,unsigned n){if(s!=object||n>40)abort();auto&e=record(13,c,n);e.pointer=normalize(p);memcpy(e.data,p,n);mutate(13);return 13;}static unsigned transmitA(void*s,unsigned c,uint8_t*p,unsigned n){return transmit(s,c,p,n);}static unsigned transmitB(void*s,unsigned c,uint8_t*p,unsigned n){return transmit(s,c,p,n);}

using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
#define VOID2(A) static uint64_t source##A(uint8_t a,uint8_t b,uint8_t*){singletonChunkG_##A(object,a,b);return 0;} static uint64_t original##A(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x##A+1)(object,a,b);return 0;}
#define VOID0(A) static uint64_t source##A(uint8_t,uint8_t,uint8_t*){singletonChunkG_##A(object);return 0;} static uint64_t original##A(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x##A+1)(object);return 0;}
#define VOIDP(A) static uint64_t source##A(uint8_t,uint8_t,uint8_t*p){singletonChunkG_##A(object,p);return 0;} static uint64_t original##A(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x##A+1)(object,p);return 0;}
VOID2(1fb358) VOID0(17a488) VOIDP(1b3a06) VOIDP(1bf330) VOID0(1c186c)
static uint64_t source1f8f24(uint8_t a,uint8_t b,uint8_t*){return singletonChunkG_1f8f24(object,a,b);}static uint64_t original1f8f24(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x1f8f24+1)(object,a,b);}
static uint64_t source13a24c(uint8_t a,uint8_t,uint8_t*){return singletonChunkG_13a24c(object,a);}static uint64_t original13a24c(uint8_t a,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t)>(reference_image+0x13a24c+1)(object,a);}
VOID2(1b17b0) VOIDP(17c5c2) VOIDP(1af550) VOID0(1bab1c) VOIDP(1fb2a4) VOIDP(16bc2a)
static uint64_t source12d110(uint8_t,uint8_t,uint8_t*){return singletonChunkG_12d110(object);}static uint64_t original12d110(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<bool(*)(void*)>(reference_image+0x12d110+1)(object);}
struct Pair{unsigned addr;Fn source,original;bool pointer;};static const Pair pairs[]={
{0x1fb358,source1fb358,original1fb358,0},{0x17a488,source17a488,original17a488,0},{0x1b3a06,source1b3a06,original1b3a06,1},{0x1bf330,source1bf330,original1bf330,1},{0x1c186c,source1c186c,original1c186c,0},{0x1f8f24,source1f8f24,original1f8f24,0},{0x13a24c,source13a24c,original13a24c,0},{0x1b17b0,source1b17b0,original1b17b0,0},{0x17c5c2,source17c5c2,original17c5c2,1},{0x1af550,source1af550,original1af550,1},{0x1bab1c,source1bab1c,original1bab1c,0},{0x1fb2a4,source1fb2a4,original1fb2a4,1},{0x16bc2a,source16bc2a,original16bc2a,1},{0x12d110,source12d110,original12d110,0}};
static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned a,uintptr_t t){uint32_t bits=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(bits>>24)&1;uint16_t c[]={uint16_t(0xf000|(s<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^s)<<13)|((1^((bits>>22)&1)^s)<<11)|((bits>>1)&2047))};memcpy(reference_image+a,c,4);}static void hookArm(unsigned a,uintptr_t t){uint32_t c[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,c,8);}
static unsigned difference(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a;auto*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned gp=uintptr_t(&stackGuard);memcpy(reference_image+0x252818,&gp,4);HOOKS tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);
 const unsigned aliases[]={0x20,0x438,0x700,0xbd0,0xefc,0xf28,0xf49,0xf88,0xf8c,0xf94,0xfa4,0xfa8,0xfac,0xfb0,0xfcc,0xfe0,0x10a4,0x10bc,0x116c,0x1170,0x11d4,0x11d8,0x1268};
 for(unsigned pi=0;pi<14;++pi){auto pair=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){currentAddress=pair.addr;currentTrial=trial;for(unsigned i=0;i<2304;++i)object[i]=(trial&0x1000)?trial*37u+i*0x1234567u:0xa5a50000u+trial+i;object[0]=uintptr_t(tableA);for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31u);uint8_t*input=pair.pointer&&(trial&0x8000)?(uint8_t*)object+aliases[(trial>>10)%23]:packet;currentInput=input;
  for(unsigned repeat=0;repeat<3;++repeat){repeatIndex=repeat;uint8_t a=uint8_t(trial),b=uint8_t(trial>>8);for(unsigned i=0;i<64;++i)input[i]=uint8_t(a+i*29u+repeat*17u);input[0]=a;input[1]=b;if(pair.addr==0x1b3a06){const int32_t lengths[]={-3,0,1,2,20,21,22,23};word(0xefc)=uint32_t(lengths[(trial>>5)&7]);}if(pair.addr==0x17a488||pair.addr==0x1c186c){unsigned t=tickValue(),off=pair.addr==0x17a488?0xfac:0xfb4;word(off)=t-((trial&2)?5001u:5000u);}((uint8_t*)object)[0xbd0]=uint8_t((trial>>4)&3);
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace.count=0;uint64_t oldReturn=pair.original(a,b,input);expected.count=trace.count;memcpy(expected.events,trace.events,sizeof trace.events);memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace.count=0;uint64_t newReturn=pair.source(a,b,input);if(oldReturn!=newReturn){diagnostic(1,unsigned(newReturn));return 1;}if(trace.count!=expected.count){diagnostic(2,trace.count);return 1;}unsigned d=difference(trace.events,expected.events,sizeof trace.events);if(d){diagnostic(3,d-1);return 1;}d=difference(object,expectedObject,sizeof object);if(d){diagnostic(4,d-1);diagnostic(8,object[(d-1)/4]);diagnostic(9,expectedObject[(d-1)/4]);return 1;}d=difference(packet,packetExpected,sizeof packet);if(d){diagnostic(5,d-1);return 1;}
  }} }const char ok[]="PASS: 14 chunk G profile exports match original ARM\n";message(ok,sizeof(ok)-1);return 0;}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

symbols = [
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZN4CCan10DealVolKeyEiiii", "dealVol"),
    ("_ZN4CCan9GetBtInfoEv", "getBt"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_Z12GetTickCountv", "getTick"),
    ("_Z12Can_GetUiVerR8CanUiVer", "getUi"),
    ("_Z21Can_IIc_1_SendOneBytehhh", "i2c"),
    ("_ZN11CCanHondaWc10CallRCamerEi", "camera"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_Z12GetLocalTimeP11_SYSTEMTIME", "localTime"),
    ("_Z16Can_SoToArmClockiiiiii", "setClock"),
]
hooks = []
for symbol, name in symbols:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(f"hook({address:#x},reinterpret_cast<uintptr_t>({name}));")
index = json.loads((RE / "recovered/index.json").read_text())
for symbol, name in [
    ("__android_log_print", "__android_log_print"),
    ("memcmp", "memcmp"),
    ("memcpy", "memcpy"),
]:
    address = next(
        int(r["addr"], 16)
        for r in index
        if r["name"] == symbol and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({address:#x},reinterpret_cast<uintptr_t>({name}));")
tokens = {
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
    "SHARD_COUNT": str(shard_count),
    "SHARD_INDEX": str(shard_index),
}
for token, value in tokens.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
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
    str(ROOT / "abi/singleton_profiles_chunk_g.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "profile-test.elf"),
]
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "profile-test.elf")],
    capture_output=True,
    text=True,
    timeout=1800,
)
selected = sum(
    1
    for i, r in enumerate(rows)
    if i % shard_count == shard_index and (not debug or int(r["addr"], 16) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_g_arm.py",
    "functions": 14,
    "selected_functions": selected,
    "shard_count": shard_count,
    "shard_index": shard_index,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": selected * (cases - start) * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": source_hashes("abi/singleton_profiles_chunk_g.cpp"),
    "scope": "14 isolated chunk G exports over all byte pairs and three repeated calls. Compares returns, full objects and packets, aliases, virtual calls, external call order, callback mutations, globals, and timer state.",
}
if debug:
    name = f"arm-singleton-profiles-chunk-g-differential-{debug:x}-exploratory.json"
elif shard_count > 1 and cases == 65536 and not start:
    name = f"arm-singleton-profiles-chunk-g-differential-shard-{shard_index}-of-{shard_count}.json"
elif cases == 65536 and not start:
    name = "arm-singleton-profiles-chunk-g-differential.json"
else:
    name = "arm-singleton-profiles-chunk-g-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
