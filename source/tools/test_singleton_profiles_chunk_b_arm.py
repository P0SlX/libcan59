#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-b.json").read_text())
assert len(rows) == 14
cases = int(os.environ.get("CHUNK_B_CASES", "65536"))
start = int(os.environ.get("CHUNK_B_START", "0"))
debug = int(os.environ.get("CHUNK_B_ADDR", "0"), 0)
shard_count = int(os.environ.get("CHUNK_B_SHARD_COUNT", "1"))
shard_index = int(os.environ.get("CHUNK_B_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536
assert shard_count >= 1 and 0 <= shard_index < shard_count
if debug:
    assert debug in {int(row["addr"], 0) for row in rows}

suffix = (
    f"-{debug:x}"
    if debug
    else (f"-shard-{shard_index}-of-{shard_count}" if shard_count > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-b" + suffix)
out.mkdir(exist_ok=True)

elf = ELF(ROOT.parent / "libcan59.so")
sections = [section for section in elf.sections if section["flags"] & 2]
flat = bytearray(max(section["addr"] + section["size"] for section in sections))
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
#include "can59/abi/SingletonProfilesChunkB.hpp"
#include <stddef.h>

extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto* a=(uint8_t*)d;auto* b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto* x=(const uint8_t*)a;auto* y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void* memset(void* d,int c,size_t n){auto* a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}

alignas(16) static uint32_t object[2048], snapshot[2048], expectedObject[2048], table[16];
alignas(16) static uint8_t packet[256], packetBefore[256], expectedPacket[256];
static unsigned currentAddress,currentTrial,repeatIndex,tickBase;
struct Event{unsigned kind,a,b,c,pointer;uint8_t data[64];};
struct Trace{unsigned count;Event events[20];};
static Trace trace,expected;

static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned normalize(const void* p){auto q=uintptr_t(p),o=uintptr_t(object),b=uintptr_t(packet);if(q>=o&&q<o+sizeof object)return unsigned(q-o);if(q>=b&&q<b+sizeof packet)return 0x10000u+unsigned(q-b);return 0xffffffffu;}
static Event& record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count>=20)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;e.c=c;return e;}
static void mutate(unsigned kind){if(currentTrial&0x100)object[0x700/4]^=0x9e3779b9u+kind+repeatIndex;if(currentTrial&0x200)packet[0x80]^=uint8_t(kind+repeatIndex);}

extern "C" unsigned tickCount() __asm__("_Z12GetTickCountv");
extern "C" unsigned tickCount(){unsigned call=trace.count;record(1,call);mutate(1);return tickBase+call;}
struct SystemTime{uint16_t year,month,dayOfWeek,day,hour,minute,second,milliseconds;};
extern "C" void localTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" void localTime(void* output){auto& e=record(2);e.pointer=normalize(output);mutate(2);auto* t=(SystemTime*)output;const uint16_t years[]={1999,2000,2026,2099,2100};t->year=years[(currentTrial>>6)%5];t->month=uint16_t(1+(currentTrial%12));t->dayOfWeek=uint16_t((currentTrial>>3)%7);t->day=uint16_t(1+((currentTrial>>4)%28));t->hour=uint16_t((currentTrial>>8)%24);t->minute=uint16_t((currentTrial+repeatIndex)%60);t->second=uint16_t(((currentTrial>>2)+repeatIndex)%60);t->milliseconds=uint16_t(currentTrial%1000);}
extern "C" unsigned naviInfo(void*) __asm__("_Z15Can_GetNaviInfoR12Can_NaviInfo");
extern "C" unsigned naviInfo(void* p){auto& e=record(3);e.pointer=normalize(p);mutate(3);*(uint32_t*)((uint8_t*)p+0x10)=currentTrial*0x10203u+repeatIndex*0x112233u;return 0x87654321u;}
extern "C" unsigned directKey(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)abort();record(4,unsigned(key));mutate(4);return 0x12345678u;}
extern "C" unsigned dealVolKey(void*,int,int,int,int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" unsigned dealVolKey(void* self,int a,int b,int c,int d){if(self!=object)abort();record(5,unsigned(a),unsigned(b),unsigned(c)).data[0]=uint8_t(d);mutate(5);return 0x23456789u;}
extern "C" void getBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void getBtInfo(void* self){if(self!=object)abort();record(6);mutate(6);((uint8_t*)object)[0xbd0]=uint8_t((currentTrial>>5)&7);}
extern "C" unsigned uiMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned uiMode(){unsigned v=(currentTrial&0x20)?0xc:((currentTrial>>8)&0xff);record(7,v);mutate(7);return v;}
extern "C" unsigned isVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned isVolMute(){unsigned v=(currentTrial>>7)&1;record(8,v);mutate(8);return v;}
extern "C" unsigned getVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned getVol(){unsigned v=uint8_t((currentTrial>>8)+repeatIndex*17);record(9,v);mutate(9);return v;}
extern "C" unsigned isVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" unsigned isVolShow(){unsigned v=(currentTrial>>4)&1;record(10,v);mutate(10);return v;}
extern "C" void hostCmd(void*,uint8_t,uint8_t,uint8_t) __asm__("_ZN15CCanTeanaOld5Xc7HostCmdEhhh");
extern "C" void hostCmd(void* self,uint8_t a,uint8_t b,uint8_t c){if(self!=object)abort();record(11,a,b,c);mutate(11);}
extern "C" unsigned sleepCall(int) __asm__("_Z5Sleepi");
extern "C" unsigned sleepCall(int v){record(12,unsigned(v));mutate(12);return 0x3456789au;}
extern "C" unsigned getLgb5() __asm__("_Z7GetLgb5v");
extern "C" unsigned getLgb5(){unsigned v=(currentTrial>>5)&1;record(13,v);mutate(13);return v;}
extern "C" void camera(void*,int) __asm__("_ZN14CCanHondaDARzc10CallRCamerEi");
extern "C" void camera(void* self,int mode){if(self!=object)abort();record(14,unsigned(mode));mutate(14);}
static unsigned transmit(void* self,unsigned command,uint8_t* data,unsigned size){if(self!=object||size>64)abort();auto& e=record(15,command,size);e.pointer=normalize(data);memcpy(e.data,data,size);if(currentTrial&0x400)for(unsigned i=0;i<size;++i)data[i]^=uint8_t(0x51+i);mutate(15);return 0x456789abu;}

using Fn=void(*)(uint8_t,uint8_t,uint8_t*);
#define WRAP0(A,N) static void source##A(uint8_t,uint8_t,uint8_t*){singleton_chunk_b_##A(object);} static void original##A(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x##A+1)(object);}
#define WRAP2(A,N) static void source##A(uint8_t a,uint8_t b,uint8_t*){singleton_chunk_b_##A(object,a,uint8_t(b+repeatIndex));} static void original##A(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x##A+1)(object,a,uint8_t(b+repeatIndex));}
#define WRAPP(A,N) static void source##A(uint8_t,uint8_t,uint8_t* p){singleton_chunk_b_##A(object,p);} static void original##A(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x##A+1)(object,p);}
WRAP0(16c108,CompassSet)
WRAP2(159908,DealPanelKey)
WRAP2(19d2bc,DealPanelInfo)
WRAP0(1c80f4,DealVol)
WRAPP(1ba0d6,DealCameraSta)
WRAP0(1e4adc,DealTime)
WRAPP(1822ae,DealCDID3)
WRAPP(14c720,DealCdId3Info)
WRAP2(12fa34,dealSWKey)
static void source15dba4(uint8_t a,uint8_t,uint8_t*){singleton_chunk_b_15dba4(object,a);} static void original15dba4(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x15dba4+1)(object,a);}
WRAPP(1f8d38,DealCarStatus)
WRAPP(183ba4,DealCDID3)
WRAP0(1ee6d0,DealTime)
WRAP0(14fc8a,SendTimeInfo)
#undef WRAP0
#undef WRAP2
#undef WRAPP

struct Pair{unsigned addr;Fn source,original;bool pointer;};
static const Pair pairs[]={
 {0x16c108,source16c108,original16c108,false},{0x159908,source159908,original159908,false},
 {0x19d2bc,source19d2bc,original19d2bc,false},{0x1c80f4,source1c80f4,original1c80f4,false},
 {0x1ba0d6,source1ba0d6,original1ba0d6,true},{0x1e4adc,source1e4adc,original1e4adc,false},
 {0x1822ae,source1822ae,original1822ae,true},{0x14c720,source14c720,original14c720,true},
 {0x12fa34,source12fa34,original12fa34,false},{0x15dba4,source15dba4,original15dba4,false},
 {0x1f8d38,source1f8d38,original1f8d38,true},{0x183ba4,source183ba4,original183ba4,true},
 {0x1ee6d0,source1ee6d0,original1ee6d0,false},{0x14fc8a,source14fc8a,original14fc8a,false}
};
static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto* x=(const uint8_t*)a;auto* y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}

extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
 HOOKS
 table[11]=uintptr_t(transmit);
 const uint32_t edges[]={0,1,2,3,7,8,15,16,31,32,63,64,127,128,255,0xffffffffu};
 const unsigned aliases[]={0x100,0xfa8,0xfaa,0xfcc,0x1128,0x1130,0x1148,0x11a8,0x11b0,0x1174,0x1194,0x11fc,0x1218,0x1264,0x1400,0x1600};
 for(unsigned pairIndex=0;pairIndex<sizeof(pairs)/sizeof(pairs[0]);++pairIndex){const auto& pair=pairs[pairIndex];if(pairIndex%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;
  for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){currentAddress=pair.addr;currentTrial=trial;
   for(unsigned i=0;i<2048;++i)object[i]=(trial&0x1000)?trial*37u+i*0x1234567u:edges[(i+(trial>>8))&15];
   for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31u);object[0]=uintptr_t(table);
   uint8_t* input=pair.pointer&&(trial&0x8000)?reinterpret_cast<uint8_t*>(object)+aliases[(trial>>10)&15]:packet;
   for(unsigned repeat=0;repeat<3;++repeat){repeatIndex=repeat;tickBase=0x100000u+trial*16u+repeat*4u;
    for(unsigned i=0;i<64;++i)input[i]=uint8_t(trial+i*29u+repeat*17u);input[0]=uint8_t(trial);input[1]=uint8_t(trial>>8);
    if(pair.addr==0x16c108){((uint8_t*)object)[0x1099]=uint8_t((trial>>3)&1);object[0x10a4/4]=(trial&0x10)?tickBase:tickBase-5001u;}
    if(pair.addr==0x1e4adc)object[0xf38/4]=(trial&0x10)?tickBase:tickBase-800u;
    if(pair.addr==0x1ee6d0)object[0xfd0/4]=(trial&0x10)?tickBase:tickBase-800u;
    if(pair.addr==0x14fc8a)object[0xf88/4]=(trial&0x10)?tickBase:tickBase-800u;
    if(pair.addr==0x14c720)object[0xefc/4]=4u+((trial>>8)+repeat)%32u;
    memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace.count=0;
    pair.original(uint8_t(trial),uint8_t(trial>>8),input);expected.count=trace.count;memcpy(expected.events,trace.events,sizeof trace.events);memcpy(expectedObject,object,sizeof object);memcpy(expectedPacket,packet,sizeof packet);
    memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace.count=0;
    pair.source(uint8_t(trial),uint8_t(trial>>8),input);
    if(trace.count!=expected.count){diagnostic(1,trace.count);return 1;}
    unsigned diff=difference(trace.events,expected.events,sizeof trace.events);if(diff){diagnostic(2,diff-1);return 1;}
    diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(3,diff-1);return 1;}
    diff=difference(packet,expectedPacket,sizeof packet);if(diff){diagnostic(4,diff-1);return 1;}
   }
  }
 }
 const char ok[]="PASS: 14 chunk B profile exports match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

hooks = []
for symbol, replacement in [
    ("_Z12GetTickCountv", "tickCount"),
    ("_Z12GetLocalTimeP11_SYSTEMTIME", "localTime"),
    ("_Z15Can_GetNaviInfoR12Can_NaviInfo", "naviInfo"),
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZN4CCan10DealVolKeyEiiii", "dealVolKey"),
    ("_ZN4CCan9GetBtInfoEv", "getBtInfo"),
    ("_Z13Can_GetUIModev", "uiMode"),
    ("_Z13Gan_IsVolMutev", "isVolMute"),
    ("_Z10Can_GetVolv", "getVol"),
    ("_Z13Can_IsVolShowv", "isVolShow"),
    ("_ZN15CCanTeanaOld5Xc7HostCmdEhhh", "hostCmd"),
    ("_Z5Sleepi", "sleepCall"),
    ("_Z7GetLgb5v", "getLgb5"),
    ("_ZN14CCanHondaDARzc10CallRCamerEi", "camera"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(f"hook({address:#x},reinterpret_cast<uintptr_t>({replacement}));")
index = json.loads((RE / "recovered/index.json").read_text())
for name in ("memcpy", "memset"):
    address = next(
        int(row["addr"], 16)
        for row in index
        if row["name"] == name and int(row["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({address:#x},reinterpret_cast<uintptr_t>({name}));")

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
    str(ROOT / "abi/singleton_profiles_chunk_b.cpp"),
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
    timeout=1200,
)
selected = sum(
    1
    for index, row in enumerate(rows)
    if index % shard_count == shard_index
    and (not debug or int(row["addr"], 0) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_b_arm.py",
    "functions": len(rows),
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
        "abi/singleton_profiles_chunk_b.cpp", "reports/singleton-profiles-chunk-b.json"
    ),
    "scope": "14 isolated chunk B exports; compares full objects and packets, pointer aliasing, virtual sends, external call order and persistent global behavior.",
}
if debug:
    name = f"arm-singleton-profiles-chunk-b-differential-{debug:x}.json"
elif shard_count > 1:
    name = f"arm-singleton-profiles-chunk-b-differential-shard-{shard_index}-of-{shard_count}.json"
elif cases == 65536 and start == 0:
    name = "arm-singleton-profiles-chunk-b-differential.json"
else:
    name = "arm-singleton-profiles-chunk-b-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
