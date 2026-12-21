#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/singleton-profiles-chunk-f.json").read_text())
assert len(rows) == 14
cases = int(os.environ.get("SINGLETON_CHUNK_F_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_F_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_F_ADDR", "0"), 0)
shard_count = int(os.environ.get("SINGLETON_CHUNK_F_SHARD_COUNT", "1"))
shard_index = int(os.environ.get("SINGLETON_CHUNK_F_SHARD_INDEX", "0"))
assert (
    0 <= start <= cases <= 65536 and shard_count >= 1 and 0 <= shard_index < shard_count
)
suffix = (
    f"-{debug:x}"
    if debug
    else (f"-shard-{shard_index}-of-{shard_count}" if shard_count > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-f-differential" + suffix)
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
harness = r"""
#include "can59/abi/SingletonProfilesChunkF.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];extern "C" uintptr_t __stack_chk_guard=0x6a09e667u;
extern "C" void* memcpy(void* d,const void* s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
alignas(16) static uint8_t object[0x2200],snapshot[0x2200],expectedObject[0x2200],packet[256],packetBefore[256],packetExpected[256],output[256],outputBefore[256],outputExpected[256];alignas(16) static uint32_t tableA[16],tableB[16];static unsigned capacity,capacityBefore,capacityExpected,currentAddress,currentTrial,repeatIndex;
struct Event{unsigned kind,a,b,c;uint8_t data[32];};struct Trace{unsigned count;Event events[16];};static Trace trace,expected;
static void message(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count>=16)abort();auto&e=trace.events[trace.count++];e={};e.kind=k;e.a=a;e.b=b;e.c=c;return e;}static unsigned normalize(const void*p){auto q=uintptr_t(p),o=uintptr_t(object),b=uintptr_t(packet);if(q>=o&&q<o+sizeof object)return unsigned(q-o);if(q>=b&&q<b+sizeof packet)return 0x10000+unsigned(q-b);return 0xffffffffu;}
static unsigned tx(unsigned kind,void*self,unsigned cmd,uint8_t*p,unsigned n){if(self!=object||n>32)abort();auto&e=record(kind,cmd,n);memcpy(e.data,p,n);return 0x81234567;}static unsigned txA(void*s,unsigned c,uint8_t*p,unsigned n){return tx(1,s,c,p,n);}static unsigned txB(void*s,unsigned c,uint8_t*p,unsigned n){return tx(2,s,c,p,n);}static unsigned txv(unsigned kind,void*self,unsigned c,unsigned v){if(self!=object)abort();record(kind,c,v);return 0x92345678;}static unsigned txvA(void*s,unsigned c,unsigned v){return txv(3,s,c,v);}static unsigned txvB(void*s,unsigned c,unsigned v){return txv(4,s,c,v);}
extern "C" unsigned subtype(void*self) __asm__("_ZNK4CCan13GetCanSubTypeEv");extern "C" unsigned subtype(void*self){if(self!=object)abort();static const unsigned v[]={0,1,5,9,2,3,8,10};unsigned x=v[((currentTrial>>8)+trace.count+repeatIndex)&7];record(5,x);return x;}extern "C" unsigned directKey(void*self,int k) __asm__("_ZN4CCan15HandleKeyDirectEi");extern "C" unsigned directKey(void*self,int k){if(self!=object)abort();record(6,unsigned(k));return 0xa2345678;}extern "C" unsigned gotoWin(void*self,int k) __asm__("_ZN4CCan7GotoWinEi");extern "C" unsigned gotoWin(void*self,int k){if(self!=object)abort();record(7,unsigned(k));return 0xb2345678;}extern "C" unsigned tick() __asm__("_Z12GetTickCountv");extern "C" unsigned tick(){unsigned x=currentTrial*2003u+repeatIndex*1709u;record(8,x);return x;}
extern "C" void getBt(void*p) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");extern "C" void getBt(void*p){auto*b=(uint8_t*)p;record(9);b[0]=uint8_t((currentTrial>>4)&1);b[0x48]=uint8_t(currentTrial+repeatIndex);}extern "C" unsigned mute() __asm__("_Z13Gan_IsVolMutev");extern "C" unsigned mute(){unsigned x=(currentTrial>>5)&1;record(10,x);return x;}extern "C" unsigned volume() __asm__("_Z10Can_GetVolv");extern "C" unsigned volume(){unsigned x=uint8_t(currentTrial>>8);record(11,x);return x;}
static void dep(unsigned kind,void*self,uint8_t*p,int extra=0){if(self!=object)abort();record(kind,normalize(p),unsigned(extra));}
#define DEP(name,symbol,kind) extern "C" void name(void*s,uint8_t*p) __asm__(symbol);extern "C" void name(void*s,uint8_t*p){dep(kind,s,p);}
DEP(ver,"_ZN15CCanSitechDevCw7DealVerEPh",20) DEP(dt,"_ZN15CCanSitechDevCw10DealDtInfoEPh",21) DEP(fault,"_ZN15CCanSitechDevCw16DealCarFaultInfoEPh",22) DEP(update,"_ZN15CCanSitechDevCw14DealUpdateZmytEPh",23) DEP(bat,"_ZN15CCanSitechDevCw15DealBatListInfoEPh",24) DEP(door,"_ZN15CCanSitechDevCw12DealDoorInfoEPh",25) DEP(car,"_ZN15CCanSitechDevCw11DealCarInfoEPh",26) DEP(dis,"_ZN15CCanSitechDevCw7DealDisEPh",27) DEP(ac,"_ZN15CCanSitechDevCw6DealACEPh",28) DEP(eps,"_ZN15CCanSitechDevCw7DealEPSEPh",29) DEP(tpms,"_ZN15CCanSitechDevCw12DealTpmsInfoEPh",30)
#undef DEP
extern "C" void radar(void*s,uint8_t*p,int x) __asm__("_ZN15CCanSitechDevCw9DealRadarEPhi");extern "C" void radar(void*s,uint8_t*p,int x){dep(31,s,p,x);}extern "C" void swkey(void*s,uint8_t a,uint8_t b) __asm__("_ZN15CCanSitechDevCw9DealSWKeyEhh");extern "C" void swkey(void*s,uint8_t a,uint8_t b){if(s!=object)abort();record(32,a,b);}
using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
#define MAKE(addr,name) static uint64_t s##addr(uint8_t a,uint8_t b,uint8_t*){return singleton_f_##addr(object,b,packet,a%61,output,&capacity);}static uint64_t o##addr(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned,uint8_t*,unsigned*)>(reference_image+0x##addr +1)(object,b,packet,a%61,output,&capacity);}
MAKE(1459d4,a) MAKE(16a986,b) MAKE(1aa136,c)
#undef MAKE
static uint64_t s1ad06a(uint8_t a,uint8_t,uint8_t*){singleton_f_1ad06a(object,a);return 0;}static uint64_t o1ad06a(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1ad06a+1)(object,a);return 0;}
static uint64_t s175b28(uint8_t,uint8_t b,uint8_t*p){singleton_f_175b28(object,p,b&1);return 0;}static uint64_t o175b28(uint8_t,uint8_t b,uint8_t*p){reinterpret_cast<void(*)(void*,void*,int)>(reference_image+0x175b28+1)(object,p,b&1);return 0;}static uint64_t s175bc8(uint8_t,uint8_t b,uint8_t*p){singleton_f_175bc8(object,p,b&1);return 0;}static uint64_t o175bc8(uint8_t,uint8_t b,uint8_t*p){reinterpret_cast<void(*)(void*,void*,int)>(reference_image+0x175bc8+1)(object,p,b&1);return 0;}
static uint64_t s16c324(uint8_t,uint8_t,uint8_t*p){singleton_f_16c324(object,p[0],p[1],p[2],p[3],p[4],p[5],p[6],p[7],p[8],p[9],p[10],p[11],p[12],p[13],p[14],p[15]);return 0;}static uint64_t o16c324(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x16c324+1)(object,p[0],p[1],p[2],p[3],p[4],p[5],p[6],p[7],p[8],p[9],p[10],p[11],p[12],p[13],p[14],p[15]);return 0;}
#define EKEY(addr) static uint64_t s##addr(uint8_t a,uint8_t b,uint8_t*){singleton_f_##addr(object,a,b);return 0;}static uint64_t o##addr(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x##addr +1)(object,a,b);return 0;}
EKEY(179ae0) EKEY(1c0f90)
#undef EKEY
static uint64_t s17d488(uint8_t,uint8_t,uint8_t*){singleton_f_17d488(object);return 0;}static uint64_t o17d488(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x17d488+1)(object);return 0;}
static uint64_t s1210d0(uint8_t,uint8_t b,uint8_t*p){singleton_f_1210d0(object,p,b);return 0;}static uint64_t o1210d0(uint8_t,uint8_t b,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*,uint8_t)>(reference_image+0x1210d0+1)(object,p,b);return 0;}
static uint64_t s1a5094(uint8_t,uint8_t,uint8_t*p){singleton_f_1a5094(object,p);return 0;}static uint64_t o1a5094(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a5094+1)(object,p);return 0;}
static uint64_t s189ec2(uint8_t,uint8_t,uint8_t*p){singleton_f_189ec2(object,p);return 0;}static uint64_t o189ec2(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x189ec2+1)(object,p);return 0;}
static uint64_t s19aff8(uint8_t,uint8_t,uint8_t*p){singleton_f_19aff8(object,p);return 0;}static uint64_t o19aff8(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x19aff8+1)(object,p);return 0;}
struct Pair{unsigned addr;Fn s,o;bool pointer;};static const Pair pairs[]={{0x1459d4,s1459d4,o1459d4,false},{0x16a986,s16a986,o16a986,false},{0x1ad06a,s1ad06a,o1ad06a,false},{0x175b28,s175b28,o175b28,true},{0x175bc8,s175bc8,o175bc8,true},{0x1aa136,s1aa136,o1aa136,false},{0x16c324,s16c324,o16c324,true},{0x179ae0,s179ae0,o179ae0,false},{0x17d488,s17d488,o17d488,false},{0x1c0f90,s1c0f90,o1c0f90,false},{0x1210d0,s1210d0,o1210d0,true},{0x1a5094,s1a5094,o1a5094,true},{0x189ec2,s189ec2,o189ec2,true},{0x19aff8,s19aff8,o19aff8,true}};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned a,uintptr_t t){const uint32_t bits=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+a,code,4);}static void hookArm(unsigned a,uintptr_t t){uint32_t code[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,code,8);}static unsigned difference(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a;auto*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){const unsigned base=uintptr_t(reference_image);for(const auto&r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned gp=uintptr_t(&__stack_chk_guard);memcpy(reference_image+STACK_GUARD_GOT,&gp,4);HOOKS tableA[11]=uintptr_t(txA);tableB[11]=uintptr_t(txB);tableA[12]=uintptr_t(txvA);tableB[12]=uintptr_t(txvB);const unsigned aliases[]={0x14,0x28,0x438,0x440,0x614,0xb20,0xefc,0xf18,0xf34,0xfb8,0x1000,0x1128,0x1164,0x118c,0x1400,0x1800};
 for(unsigned pi=0;pi<14;++pi){const auto&p=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&p.addr!=DEBUG_ADDR)continue;for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){currentAddress=p.addr;currentTrial=trial;for(unsigned i=0;i<sizeof object;++i)object[i]=uint8_t(trial+i*29);*reinterpret_cast<uint32_t*>(object)=uintptr_t(tableA);for(unsigned i=0;i<256;++i){packet[i]=uint8_t(trial+i*31);output[i]=uint8_t((trial>>8)+i*13);}uint8_t*input=p.pointer&&((trial>>12)&1)?object+aliases[(trial>>8)&15]:packet;
  for(unsigned repeat=0;repeat<3;++repeat){repeatIndex=repeat;uint8_t a=uint8_t(trial),b=uint8_t(trial>>8);capacity=80+(b&15);if(p.addr==0x1a5094){input=packet;static const uint8_t commands[]={0x11,0x20,0x21,0x22,0x23,0x26,0x30,0x41,0x50,0x51,0x52,0x53,0x54,0x77,0,0xff};packet[1]=commands[((trial>>4)+repeat)&15];}memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,256);memcpy(outputBefore,output,256);capacityBefore=capacity;trace.count=0;uint64_t old=p.o(a,b,input);expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,256);memcpy(outputExpected,output,256);capacityExpected=capacity;memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,256);memcpy(output,outputBefore,256);capacity=capacityBefore;trace.count=0;uint64_t now=p.s(a,b,input);if(old!=now){diagnostic(1,unsigned(old));return 1;}if(trace.count!=expected.count){diagnostic(2,trace.count);return 1;}unsigned d=difference(&trace,&expected,sizeof trace);if(d){diagnostic(3,d-1);return 1;}d=difference(object,expectedObject,sizeof object);if(d){diagnostic(4,d-1);diagnostic(8,*reinterpret_cast<uint32_t*>(object+d-1));diagnostic(9,*reinterpret_cast<uint32_t*>(expectedObject+d-1));return 1;}d=difference(packet,packetExpected,256);if(d){diagnostic(5,d-1);return 1;}d=difference(output,outputExpected,256);if(d||capacity!=capacityExpected){diagnostic(6,d?d-1:capacity);return 1;}}
 }}const char ok[]="PASS: 14 chunk-F exports match original ARM\n";message(ok,sizeof(ok)-1);return 0;}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
hooks = []
for symbol, name in [
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_Z12GetTickCountv", "tick"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "getBt"),
    ("_Z13Gan_IsVolMutev", "mute"),
    ("_Z10Can_GetVolv", "volume"),
    ("_ZN15CCanSitechDevCw7DealVerEPh", "ver"),
    ("_ZN15CCanSitechDevCw10DealDtInfoEPh", "dt"),
    ("_ZN15CCanSitechDevCw16DealCarFaultInfoEPh", "fault"),
    ("_ZN15CCanSitechDevCw14DealUpdateZmytEPh", "update"),
    ("_ZN15CCanSitechDevCw15DealBatListInfoEPh", "bat"),
    ("_ZN15CCanSitechDevCw12DealDoorInfoEPh", "door"),
    ("_ZN15CCanSitechDevCw11DealCarInfoEPh", "car"),
    ("_ZN15CCanSitechDevCw7DealDisEPh", "dis"),
    ("_ZN15CCanSitechDevCw6DealACEPh", "ac"),
    ("_ZN15CCanSitechDevCw9DealRadarEPhi", "radar"),
    ("_ZN15CCanSitechDevCw7DealEPSEPh", "eps"),
    ("_ZN15CCanSitechDevCw12DealTpmsInfoEPh", "tpms"),
    ("_ZN15CCanSitechDevCw9DealSWKeyEhh", "swkey"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(f"hook({address:#x},reinterpret_cast<uintptr_t>({name}));")
for symbol, name in [("memcpy", "memcpy"), ("memcmp", "memcmp"), ("memset", "memset")]:
    address = next(
        int(r["addr"], 16)
        for r in index
        if r["name"] == symbol and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({address:#x},reinterpret_cast<uintptr_t>({name}));")
for token, value in {
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "STACK_GUARD_GOT": "0x252818",
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
    "SHARD_COUNT": str(shard_count),
    "SHARD_INDEX": str(shard_index),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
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
    str(ROOT / "abi/singleton_profiles_chunk_f.cpp"),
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
selected = 1 if debug else (len(rows) + shard_count - 1 - shard_index) // shard_count
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_f_arm.py",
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
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_f.cpp",
        "include/can59/abi/SingletonProfilesChunkF.hpp",
    ),
    "scope": "14 chunk-F exports over byte-pair inputs and three repeated calls; compares returns, object and packet memory, command output, virtual packets, pointer aliasing, stack-guard bytes and external-call traces.",
}
name = (
    f"arm-singleton-profiles-chunk-f-differential-shard-{shard_index}-of-{shard_count}.json"
    if shard_count > 1 and cases == 65536 and not start and not debug
    else (
        "arm-singleton-profiles-chunk-f-differential.json"
        if cases == 65536 and not start and not debug
        else "arm-singleton-profiles-chunk-f-exploratory.json"
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
