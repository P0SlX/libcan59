#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-e.json").read_text())
assert len(rows) == 14
cases = int(os.environ.get("CHUNK_E_CASES", "65536"))
start = int(os.environ.get("CHUNK_E_START", "0"))
debug = int(os.environ.get("CHUNK_E_ADDR", "0"), 0)
shard_count = int(os.environ.get("CHUNK_E_SHARD_COUNT", "1"))
shard_index = int(os.environ.get("CHUNK_E_SHARD_INDEX", "0"))
assert (
    0 <= start <= cases <= 65536 and shard_count >= 1 and 0 <= shard_index < shard_count
)
if debug:
    assert debug in {int(r["addr"], 0) for r in rows}
suffix = (
    f"-{debug:x}"
    if debug
    else (f"-shard-{shard_index}-of-{shard_count}" if shard_count > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-e" + suffix)
out.mkdir(exist_ok=True)
elf = ELF(ROOT.parent / "libcan59.so")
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
#include "can59/abi/SingletonProfilesChunkE.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
alignas(16) static uint32_t object[0x6000],table[32];
alignas(16) static uint8_t lowSnapshot[0x1600],lowExpected[0x1600],highSnapshot[0x500],highExpected[0x500],packet[512],packetBefore[512],packetExpected[512];
static uint32_t stackGuard=0x6a09e667u,capacity,expectedCapacity;static unsigned currentAddress,currentTrial,repeatIndex,tickBase;
struct Event{unsigned kind,a,b,c,pointer;uint8_t data[64];};struct Trace{unsigned count;Event events[20];};static Trace trace,expected;
static void message(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned normalize(const void*p){auto q=uintptr_t(p),o=uintptr_t(object),b=uintptr_t(packet);if(q>=o&&q<o+sizeof object)return unsigned(q-o);if(q>=b&&q<b+sizeof packet)return 0x20000u+unsigned(q-b);return 0xffffffffu;}
static Event&record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count>=20)abort();auto&e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;e.c=c;return e;}
static void mutate(unsigned kind){if(currentTrial&0x100)object[0x700/4]^=0x9e3779b9u+kind+repeatIndex;if(currentTrial&0x200)packet[0x1f0]^=uint8_t(kind+repeatIndex);}
extern "C" unsigned tick() __asm__("_Z12GetTickCountv");extern "C" unsigned tick(){unsigned call=trace.count;record(1,call);mutate(1);return tickBase+call;}
extern "C" unsigned subtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");extern "C" unsigned subtype(void*self){if(self!=object)abort();unsigned v=(currentTrial>>8)%12;record(2,v);mutate(2);return v;}
extern "C" unsigned mute() __asm__("_Z13Gan_IsVolMutev");extern "C" unsigned mute(){unsigned v=(currentTrial>>6)&1;record(3,v);mutate(3);return v;}
extern "C" unsigned accOff(void*) __asm__("_ZN4CCan10AccOffModeEv");extern "C" unsigned accOff(void*self){if(self!=object)abort();unsigned v=(currentTrial>>7)&1;record(4,v);mutate(4);return v;}
extern "C" unsigned gotoWin(void*,int) __asm__("_ZN4CCan7GotoWinEi");extern "C" unsigned gotoWin(void*self,int v){if(self!=object)abort();record(5,unsigned(v));mutate(5);return 0x12345678u;}
struct SystemTime{uint16_t year,month,dayOfWeek,day,hour,minute,second,milliseconds;};
extern "C" void localTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");extern "C" void localTime(void*p){record(6).pointer=normalize(p);mutate(6);auto*t=(SystemTime*)p;t->year=2026;t->month=uint16_t(1+currentTrial%12);t->dayOfWeek=0;t->day=uint16_t(1+(currentTrial>>4)%28);t->hour=uint16_t((currentTrial>>8)%24);t->minute=uint16_t((currentTrial+repeatIndex)%60);t->second=uint16_t((currentTrial>>3)%60);t->milliseconds=0;}
extern "C" void xbsCd(void*,uint8_t,uint8_t,uint8_t) __asm__("_ZN13CCanChrOthXbs9XbsCDCtrlEhhh");extern "C" void xbsCd(void*self,uint8_t a,uint8_t b,uint8_t c){if(self!=object)abort();record(7,a,b,c);mutate(7);}
extern "C" void rzCd(void*,uint8_t,uint8_t,uint8_t) __asm__("_ZN12CCanChrOthRZ8RZCDCtrlEhhh");extern "C" void rzCd(void*self,uint8_t a,uint8_t b,uint8_t c){if(self!=object)abort();record(8,a,b,c);mutate(8);}
static unsigned transmit(void*self,unsigned command,uint8_t*data,unsigned size){if(self!=object||size>64)abort();auto&e=record(9,command,size);e.pointer=normalize(data);memcpy(e.data,data,size);if(currentTrial&0x400)for(unsigned i=0;i<size;++i)data[i]^=uint8_t(0x51+i);mutate(9);return 0x23456789u;}
static unsigned ampCall(void*self,uint8_t a,uint8_t b){if(self!=object)abort();record(10,a,b);mutate(10);return 0x3456789au;}
using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
#define W0(A) static uint64_t source##A(uint8_t,uint8_t,uint8_t*){singleton_chunk_e_##A(object);return 0;}static uint64_t original##A(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x##A+1)(object);return 0;}
#define WP(A) static uint64_t source##A(uint8_t,uint8_t,uint8_t*p){singleton_chunk_e_##A(object,p);return 0;}static uint64_t original##A(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x##A+1)(object,p);return 0;}
W0(15b372) W0(1372ea) WP(135130) W0(1afbf8) W0(132144)
static uint64_t source14f38c(uint8_t a,uint8_t,uint8_t*){singleton_chunk_e_14f38c(object,a);return 0;}static uint64_t original14f38c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x14f38c+1)(object,a);return 0;}
static uint64_t source15c09e(uint8_t a,uint8_t b,uint8_t*p){singleton_chunk_e_15c09e(object,a,b,p[2]);return 0;}static uint64_t original15c09e(uint8_t a,uint8_t b,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x15c09e + 1)(object,a,b,p[2]);return 0;}
static uint64_t source136e32(uint8_t a,uint8_t b,uint8_t*p){singleton_chunk_e_136e32(object,a,b,p[2]);return 0;}static uint64_t original136e32(uint8_t a,uint8_t b,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x136e32 + 1)(object,a,b,p[2]);return 0;}
static uint64_t source16c284(uint8_t,uint8_t,uint8_t*p){singleton_chunk_e_16c284(object,p[0],p[1],p[2],p[3],p[4],p[5],p[6],p[7],p[8],p[9]);return 0;}static uint64_t original16c284(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x16c284+1)(object,p[0],p[1],p[2],p[3],p[4],p[5],p[6],p[7],p[8],p[9]);return 0;}
W0(135246) WP(135e98) WP(1366ac)
static uint64_t source12e71c(uint8_t a,uint8_t b,uint8_t*){unsigned mode=(currentTrial>>12)&7;uint8_t*in=mode==1?nullptr:packet+(mode>=4?40:0);uint8_t*out=mode==2?nullptr:packet+(mode>=4?32:128);uint32_t*cap=mode==3?nullptr:&capacity;return singleton_chunk_e_12e71c(object,(unsigned(b)<<8)|a,in,a,out,cap);}static uint64_t original12e71c(uint8_t a,uint8_t b,uint8_t*){unsigned mode=(currentTrial>>12)&7;uint8_t*in=mode==1?nullptr:packet+(mode>=4?40:0);uint8_t*out=mode==2?nullptr:packet+(mode>=4?32:128);uint32_t*cap=mode==3?nullptr:&capacity;return reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned,uint8_t*,uint32_t*)>(reference_image+0x12e71c + 1)(object,(unsigned(b)<<8)|a,in,a,out,cap);}
static uint64_t source138970(uint8_t a,uint8_t b,uint8_t*){unsigned mode=(currentTrial>>12)&7;uint8_t*in=mode==1?nullptr:packet+(mode>=4?40:0);uint8_t*out=mode==2?nullptr:packet+(mode>=4?32:128);uint32_t*cap=mode==3?nullptr:&capacity;return singleton_chunk_e_138970(object,(unsigned(b)<<8)|a,in,a,out,cap);}static uint64_t original138970(uint8_t a,uint8_t b,uint8_t*){unsigned mode=(currentTrial>>12)&7;uint8_t*in=mode==1?nullptr:packet+(mode>=4?40:0);uint8_t*out=mode==2?nullptr:packet+(mode>=4?32:128);uint32_t*cap=mode==3?nullptr:&capacity;return reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned,uint8_t*,uint32_t*)>(reference_image+0x138970+1)(object,(unsigned(b)<<8)|a,in,a,out,cap);}
#undef W0
#undef WP
struct Pair{unsigned addr;Fn source,original;bool pointer;};static const Pair pairs[]={{0x15b372,source15b372,original15b372,false},{0x1372ea,source1372ea,original1372ea,false},{0x135130,source135130,original135130,true},{0x1afbf8,source1afbf8,original1afbf8,false},{0x132144,source132144,original132144,false},{0x14f38c,source14f38c,original14f38c,false},{0x15c09e,source15c09e,original15c09e,true},{0x136e32,source136e32,original136e32,true},{0x16c284,source16c284,original16c284,true},{0x135246,source135246,original135246,false},{0x135e98,source135e98,original135e98,true},{0x1366ac,source1366ac,original1366ac,true},{0x12e71c,source12e71c,original12e71c,false},{0x138970,source138970,original138970,false}};
static const unsigned relocations[][2]={RELOCATIONS};static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}static void hookArm(unsigned addr,uintptr_t target){uint32_t code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}static unsigned difference(const void*a,const void*b,unsigned n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
extern "C" int test_main(){const unsigned base=uintptr_t(reference_image);for(const auto&r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guard=uintptr_t(&stackGuard);memcpy(reference_image+0x252818,&guard,4);HOOKS table[11]=uintptr_t(transmit);table[25]=uintptr_t(ampCall);
 const uint32_t edges[]={0,1,2,3,7,8,10,15,16,31,32,63,64,127,128,255};const unsigned aliases[]={0x100,0x11f0,0x128c,0x14a0,0x14e7c,0x14e98,0x14ed8,0x14fa8};
 for(unsigned pi=0;pi<14;++pi){const auto&pair=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX||(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR))continue;for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){currentAddress=pair.addr;currentTrial=trial;for(unsigned i=0;i<0x1600/4;++i)object[i]=edges[(i+(trial>>8))&15];for(unsigned i=0x14c00/4;i<0x15100/4;++i)object[i]=edges[(i+(trial>>8))&15];for(unsigned i=0;i<512;++i)packet[i]=uint8_t(trial+i*31u);object[0]=uintptr_t(table);uint8_t*input=pair.pointer&&(trial&0x8000)?(uint8_t*)object+aliases[(trial>>10)&7]:packet;
  for(unsigned repeat=0;repeat<3;++repeat){repeatIndex=repeat;tickBase=0x100000u+trial*16u+repeat*4u;for(unsigned i=0;i<64;++i)input[i]=uint8_t(trial+i*29u+repeat*17u);input[0]=uint8_t(trial);input[1]=uint8_t(trial>>8);if(pair.addr==0x15b372)object[0x14edc/4]=(trial&0x10)?tickBase:tickBase-1001u;if(pair.addr==0x1372ea)object[0x15028/4]=(trial&0x10)?tickBase:tickBase-1001u;if(pair.addr==0x132144)object[0x14ee0/4]=(trial&0x10)?tickBase:tickBase-1001u;capacity=(trial&0x800)?79u:80u+((trial>>8)&15);
   memcpy(lowSnapshot,object,0x1600);memcpy(highSnapshot,(uint8_t*)object+0x14c00,0x500);memcpy(packetBefore,packet,sizeof packet);uint32_t capBefore=capacity;trace.count=0;uint64_t oldReturn=pair.original(uint8_t(trial),uint8_t(trial>>8),input);expected.count=trace.count;memcpy(expected.events,trace.events,sizeof trace.events);memcpy(lowExpected,object,0x1600);memcpy(highExpected,(uint8_t*)object+0x14c00,0x500);memcpy(packetExpected,packet,sizeof packet);expectedCapacity=capacity;
   memcpy(object,lowSnapshot,0x1600);memcpy((uint8_t*)object+0x14c00,highSnapshot,0x500);memcpy(packet,packetBefore,sizeof packet);capacity=capBefore;trace.count=0;uint64_t newReturn=pair.source(uint8_t(trial),uint8_t(trial>>8),input);if(oldReturn!=newReturn){diagnostic(1,unsigned(newReturn));return 1;}if(trace.count!=expected.count){diagnostic(2,trace.count);return 1;}unsigned diff=difference(trace.events,expected.events,sizeof trace.events);if(diff){diagnostic(3,diff-1);return 1;}diff=difference(object,lowExpected,0x1600);if(diff){diagnostic(4,diff-1);return 1;}diff=difference((uint8_t*)object+0x14c00,highExpected,0x500);if(diff){diagnostic(5,0x14c00+diff-1);return 1;}diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(6,diff-1);return 1;}if(capacity!=expectedCapacity){diagnostic(7,capacity);return 1;}
  }}}
 const char ok[]="PASS: 14 chunk E profile exports match original ARM\n";message(ok,sizeof(ok)-1);return 0;}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
for symbol, replacement in [
    ("_Z12GetTickCountv", "tick"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_Z13Gan_IsVolMutev", "mute"),
    ("_ZN4CCan10AccOffModeEv", "accOff"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_Z12GetLocalTimeP11_SYSTEMTIME", "localTime"),
    ("_ZN13CCanChrOthXbs9XbsCDCtrlEhhh", "xbsCd"),
    ("_ZN12CCanChrOthRZ8RZCDCtrlEhhh", "rzCd"),
]:
    addr = next(s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol)
    hooks.append(f"hook({addr:#x},reinterpret_cast<uintptr_t>({replacement}));")
index = json.loads((RE / "recovered/index.json").read_text())
for name in ("memcpy", "memset"):
    addr = next(
        int(r["addr"], 16)
        for r in index
        if r["name"] == name and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({addr:#x},reinterpret_cast<uintptr_t>({name}));")
for token, value in {
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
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
    str(ROOT / "abi/singleton_profiles_chunk_e.cpp"),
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
selected = sum(
    1
    for i, r in enumerate(rows)
    if i % shard_count == shard_index and (not debug or int(r["addr"], 0) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_e_arm.py",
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
        "abi/singleton_profiles_chunk_e.cpp", "reports/singleton-profiles-chunk-e.json"
    ),
    "scope": "14 chunk E exports with large-object zones, packet/output aliasing, virtual slots 0x2c/0x64, external call order, checksums, return values and persistent globals.",
}
name = (
    f"arm-singleton-profiles-chunk-e-differential-{debug:x}.json"
    if debug
    else (
        f"arm-singleton-profiles-chunk-e-differential-shard-{shard_index}-of-{shard_count}.json"
        if shard_count > 1
        else (
            "arm-singleton-profiles-chunk-e-differential.json"
            if cases == 65536 and not start
            else "arm-singleton-profiles-chunk-e-differential-exploratory.json"
        )
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
