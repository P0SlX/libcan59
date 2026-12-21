#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-h.json").read_text())
assert len(rows) == 18
cases = int(os.environ.get("CHUNK_H_CASES", "65536"))
start = int(os.environ.get("CHUNK_H_START", "0"))
debug = int(os.environ.get("CHUNK_H_ADDR", "0"), 0)
shards = int(os.environ.get("CHUNK_H_SHARD_COUNT", "1"))
shard = int(os.environ.get("CHUNK_H_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536 and shards >= 1 and 0 <= shard < shards
if debug:
    assert debug in {int(r["addr"], 0) for r in rows}
suffix = (
    f"-{debug:x}" if debug else (f"-shard-{shard}-of-{shards}" if shards > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-h" + suffix)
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
rel = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            rel.append("{" + str(addr) + "u," + str(value) + "u}")
harness = r"""
#include "can59/abi/SingletonProfilesChunkH.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" int sprintf(char*d,const char*,...);
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
alignas(16) static uint32_t object[0x6000],table[32];alignas(16) static uint8_t snap[0x1600],want[0x1600],packet[512],packetSnap[512],packetWant[512];
static uint32_t guard=0x6a09e667;static unsigned address,trial,repeatIndex,tickBase;
struct Event{unsigned kind,a,b,c;uint8_t data[64];};struct Trace{unsigned count;Event events[64];};static Trace trace,expected;
static void writeText(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={address,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-i*4))&15];writeText(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
static Event& rec(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count>=64)abort();auto&e=trace.events[trace.count++];e={};e.kind=k;e.a=a;e.b=b;e.c=c;return e;}
extern "C" unsigned tick() __asm__("_Z12GetTickCountv");extern "C" unsigned tick(){rec(1);return tickBase;}
extern "C" unsigned subtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");extern "C" unsigned subtype(void*self){if(self!=object)abort();unsigned v=(trial>>8)&31;rec(2,v);return v;}
extern "C" unsigned ui() __asm__("_Z13Can_GetUIModev");extern "C" unsigned ui(){unsigned v=(trial>>5)%6;rec(3,v);return v;}
extern "C" unsigned mute() __asm__("_Z13Gan_IsVolMutev");extern "C" unsigned mute(){unsigned v=(trial>>7)&1;rec(4,v);return v;}
extern "C" unsigned vol() __asm__("_Z10Can_GetVolv");extern "C" unsigned vol(){unsigned v=trial&63;rec(5,v);return v;}
extern "C" unsigned bal() __asm__("_Z10Can_GetBalv");extern "C" unsigned bal(){unsigned v=(trial>>2)&31;rec(6,v);return v;}
extern "C" unsigned fad() __asm__("_Z10Can_GetFadv");extern "C" unsigned fad(){unsigned v=(trial>>5)&31;rec(7,v);return v;}
extern "C" unsigned lgb5() __asm__("_Z7GetLgb5v");extern "C" unsigned lgb5(){unsigned v=(trial>>6)&1;rec(8,v);return v;}
extern "C" void direct(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");extern "C" void direct(void*self,int v){if(self!=object)abort();rec(9,v);}
extern "C" void volKey(void*,int,int,int,int) __asm__("_ZN4CCan10DealVolKeyEiiii");extern "C" void volKey(void*self,int a,int b,int c,int d){if(self!=object)abort();rec(10,a,b,c).data[0]=d;}
extern "C" void getBt(void*) __asm__("_ZN4CCan9GetBtInfoEv");extern "C" void getBt(void*self){if(self!=object)abort();rec(11);((uint8_t*)self)[0xbd0]=uint8_t((trial>>4)&3);}
extern "C" void btInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");extern "C" void btInfo(void*p){rec(12);memset(p,0,204);((uint8_t*)p)[0]=trial%6;*(int*)((uint8_t*)p+0x48)=int((trial>>3)&0x3ff);}
extern "C" void radio(void*) __asm__("_ZN4CCan12GetRadioInfoEv");extern "C" void radio(void*self){if(self!=object)abort();rec(13);((uint8_t*)self)[0xca8]=(trial>>4)%6;((uint8_t*)self)[0xca9]=trial;object[0xcac/4]=8750+(trial&0xff);}
extern "C" void navi(void*) __asm__("_Z15Can_GetNaviInfoR12Can_NaviInfo");extern "C" void navi(void*p){if(p!=(uint8_t*)object+0x7f0)abort();rec(14);object[0x800/4]=trial%370;}
extern "C" void camera(void*,int) __asm__("_ZN11CCanHondaDA10CallRCamerEi");extern "C" void camera(void*self,int v){if(self!=object)abort();rec(15,v);}
extern "C" void twoBit(void*,uint32_t&,uint8_t,uint8_t) __asm__("_ZN15CCanZTClound10011Get2BitDataERihh");extern "C" void twoBit(void*self,uint32_t&v,uint8_t x,uint8_t max){if(self!=object)abort();rec(16,x,max);if(max>=(x&3))v=x&3;}
extern "C" void hcEq(void*,uint8_t,uint8_t) __asm__("_ZN14CCanHcBZCommon10SendEQDataEhh");extern "C" void hcEq(void*self,uint8_t a,uint8_t b){if(self!=object)abort();rec(17,a,b);}
extern "C" void hzEq(void*,uint8_t,uint8_t) __asm__("_ZN10CCanBenzHz10SendEQDataEhh");extern "C" void hzEq(void*self,uint8_t a,uint8_t b){if(self!=object)abort();rec(18,a,b);}
extern "C" void query(void*,uint8_t,uint8_t) __asm__("_ZN8CCanG2Ts5QueryEhh");extern "C" void query(void*self,uint8_t a,uint8_t b){if(self!=object)abort();rec(19,a,b);}
extern "C" unsigned unicode(char*d,char*s,uint8_t) __asm__("_Z13UnicodeToUtf8PcS_h");extern "C" unsigned unicode(char*d,char*s,uint8_t){rec(20);for(unsigned i=0;i<24;++i)d[i]=s[i];return 24;}
static unsigned transmit(void*self,unsigned command,uint8_t*data,unsigned size){if(self!=object||size>64)abort();auto&e=rec(21,command,size);memcpy(e.data,data,size);return 0x23456789;}
static void listCallback(void*p){rec(22);for(unsigned i=0;i<390;++i)((uint8_t*)p)[i]=uint8_t(trial+i*7);}
extern "C" int sprintf(char*d,const char*,...){rec(23);d[0]='X';d[1]=0;return 1;}
using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
#define P(A) static uint64_t s##A(uint8_t,uint8_t,uint8_t*p){singleton_chunk_h_##A(object,p);return 0;}static uint64_t o##A(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x##A+1)(object,p);return 0;}
#define Z(A) static uint64_t s##A(uint8_t,uint8_t,uint8_t*){singleton_chunk_h_##A(object);return 0;}static uint64_t o##A(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x##A+1)(object);return 0;}
P(13b7b6) Z(149084) P(1ce01c) Z(134120) Z(169d80) P(133648) Z(14abdc) P(121f2a) Z(1fb5de) Z(149144) P(1da01a) P(1eef1e) Z(157e54)
static uint64_t s169734(uint8_t a,uint8_t,uint8_t*){singleton_chunk_h_169734(object,a);return 0;}static uint64_t o169734(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x169734+1)(object,a);return 0;}
static uint64_t s186fc4(uint8_t,uint8_t,uint8_t*){return singleton_chunk_h_186fc4(object);}static uint64_t o186fc4(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*)>(reference_image+0x186fc4+1)(object);}
static uint64_t s14772c(uint8_t a,uint8_t b,uint8_t*){return singleton_chunk_h_14772c(object,a,b%4);}static uint64_t o14772c(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x14772c+1)(object,a,b%4);}
static uint64_t s1c3b78(uint8_t a,uint8_t b,uint8_t*){singleton_chunk_h_1c3b78(object,a,b%4);return 0;}static uint64_t o1c3b78(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1c3b78+1)(object,a,b%4);return 0;}
static uint64_t s1e9668(uint8_t,uint8_t,uint8_t*){return singleton_chunk_h_1e9668(object);}static uint64_t o1e9668(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*)>(reference_image+0x1e9668+1)(object);}
#undef P
#undef Z
struct Pair{unsigned addr;Fn source,original;bool pointer;};static const Pair pairs[]={{0x13b7b6,s13b7b6,o13b7b6,1},{0x149084,s149084,o149084,0},{0x1ce01c,s1ce01c,o1ce01c,1},{0x134120,s134120,o134120,0},{0x169734,s169734,o169734,0},{0x169d80,s169d80,o169d80,0},{0x186fc4,s186fc4,o186fc4,0},{0x133648,s133648,o133648,1},{0x14abdc,s14abdc,o14abdc,0},{0x121f2a,s121f2a,o121f2a,1},{0x1fb5de,s1fb5de,o1fb5de,0},{0x14772c,s14772c,o14772c,0},{0x1c3b78,s1c3b78,o1c3b78,0},{0x149144,s149144,o149144,0},{0x1da01a,s1da01a,o1da01a,1},{0x1eef1e,s1eef1e,o1eef1e,1},{0x1e9668,s1e9668,o1e9668,0},{0x157e54,s157e54,o157e54,0}};
static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
extern "C" int test_main(){const unsigned base=uintptr_t(reference_image);for(const auto&r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned g=uintptr_t(&guard);memcpy(reference_image+0x252818,&g,4);HOOKS table[11]=uintptr_t(transmit);
 const uint32_t edge[]={0,1,2,3,4,7,8,10,15,16,31,63,127,128,255,0xffffffff};const unsigned aliases[]={0x100,0x350,0x7f0,0xbd0,0xf38,0xf60,0x1068,0x1380};
 for(unsigned pi=0;pi<18;++pi){const auto&pair=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX||(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR))continue;for(trial=START_CASE;trial<CASE_COUNT;++trial){address=pair.addr;for(unsigned i=0;i<0x1600/4;++i)object[i]=edge[(i+(trial>>8))&15];for(unsigned i=0;i<512;++i)packet[i]=uint8_t(trial+i*29);object[0]=uintptr_t(table);object[0xb44/4]=uintptr_t(listCallback);uint8_t*input=pair.pointer&&(trial&0x8000)?(uint8_t*)object+aliases[(trial>>11)&7]:packet;
  for(repeatIndex=0;repeatIndex<3;++repeatIndex){tickBase=0x100000+trial*16+repeatIndex*4;for(unsigned i=0;i<32;++i)input[i]=uint8_t(trial+i*31+repeatIndex*17);input[0]=trial;input[1]=trial>>8;if(pair.addr==0x14abdc)object[0x1380/4]=(trial&0x40)?tickBase:tickBase-300;if(pair.addr==0x157e54)object[0x106c/4]=(trial&0x40)?tickBase:tickBase-1000;
   memcpy(snap,object,sizeof snap);memcpy(packetSnap,packet,sizeof packet);trace.count=0;uint64_t oldRet=pair.original(trial,trial>>8,input);expected=trace;memcpy(want,object,sizeof want);memcpy(packetWant,packet,sizeof packet);
   memcpy(object,snap,sizeof snap);memcpy(packet,packetSnap,sizeof packet);trace.count=0;uint64_t newRet=pair.source(trial,trial>>8,input);if(oldRet!=newRet){diagnostic(1,newRet);return 1;}if(trace.count!=expected.count){diagnostic(2,trace.count);return 1;}unsigned d=diff(&trace,&expected,sizeof trace);if(d){diagnostic(3,d-1);return 1;}d=diff(object,want,sizeof want);if(d){diagnostic(4,d-1);return 1;}d=diff(packet,packetWant,sizeof packet);if(d){diagnostic(5,d-1);return 1;}
  }}}
 const char ok[]="PASS: 18 chunk H profile exports match original ARM\n";writeText(ok,sizeof(ok)-1);return 0;}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
mapping = [
    ("_Z12GetTickCountv", "tick"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_Z13Can_GetUIModev", "ui"),
    ("_Z13Gan_IsVolMutev", "mute"),
    ("_Z10Can_GetVolv", "vol"),
    ("_Z10Can_GetBalv", "bal"),
    ("_Z10Can_GetFadv", "fad"),
    ("_Z7GetLgb5v", "lgb5"),
    ("_ZN4CCan15HandleKeyDirectEi", "direct"),
    ("_ZN4CCan10DealVolKeyEiiii", "volKey"),
    ("_ZN4CCan9GetBtInfoEv", "getBt"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "btInfo"),
    ("_ZN4CCan12GetRadioInfoEv", "radio"),
    ("_Z15Can_GetNaviInfoR12Can_NaviInfo", "navi"),
    ("_ZN11CCanHondaDA10CallRCamerEi", "camera"),
    ("_ZN15CCanZTClound10011Get2BitDataERihh", "twoBit"),
    ("_ZN14CCanHcBZCommon10SendEQDataEhh", "hcEq"),
    ("_ZN10CCanBenzHz10SendEQDataEhh", "hzEq"),
    ("_ZN8CCanG2Ts5QueryEhh", "query"),
    ("_Z13UnicodeToUtf8PcS_h", "unicode"),
]
for symbol, replacement in mapping:
    addr = next(s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol)
    hooks.append(f"hook({addr:#x},reinterpret_cast<uintptr_t>({replacement}));")
index = json.loads((RE / "recovered/index.json").read_text())
for name in ("memcpy", "memset", "memcmp", "sprintf"):
    addr = next(
        int(r["addr"], 16)
        for r in index
        if r["name"] == name and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({addr:#x},reinterpret_cast<uintptr_t>({name}));")
for token, value in {
    "RELOCATIONS": ",\n".join(rel),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
    "SHARD_COUNT": str(shards),
    "SHARD_INDEX": str(shard),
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
    str(ROOT / "abi/singleton_profiles_chunk_h.cpp"),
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
    if i % shards == shard and (not debug or int(r["addr"], 0) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_h_arm.py",
    "functions": 18,
    "selected_functions": selected,
    "shard_count": shards,
    "shard_index": shard,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": selected * (cases - start) * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_h.cpp", "reports/singleton-profiles-chunk-h.json"
    ),
    "scope": "18 chunk H exports; object and packet mutations, persistent globals, external call order, key maps, virtual packets, return values and pointer aliasing.",
}
name = (
    f"arm-singleton-profiles-chunk-h-differential-{debug:x}.json"
    if debug
    else (
        f"arm-singleton-profiles-chunk-h-differential-shard-{shard}-of-{shards}.json"
        if shards > 1
        else (
            "arm-singleton-profiles-chunk-h-differential.json"
            if cases == 65536 and not start
            else "arm-singleton-profiles-chunk-h-differential-exploratory.json"
        )
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
