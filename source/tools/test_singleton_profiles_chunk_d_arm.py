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
rows = json.loads((ROOT / "reports/singleton-profiles-chunk-d.json").read_text())
assert len(rows) == 14
cases = int(os.environ.get("SINGLETON_CHUNK_D_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_D_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_D_ADDR", "0"), 0)
shard_count = int(os.environ.get("SINGLETON_CHUNK_D_SHARD_COUNT", "1"))
shard_index = int(os.environ.get("SINGLETON_CHUNK_D_SHARD_INDEX", "0"))
assert (
    0 <= start <= cases <= 65536 and shard_count >= 1 and 0 <= shard_index < shard_count
)
suffix = (
    f"-{debug:x}"
    if debug
    else (f"-shard-{shard_index}-of-{shard_count}" if shard_count > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-d-differential" + suffix)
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
#include "can59/abi/SingletonProfilesChunkD.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto* a=(uint8_t*)d;auto* b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto* x=(const uint8_t*)a;auto* y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void* memset(void* d,int c,size_t n){auto* a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" char* strcpy(char* d,const char* s){unsigned i=0;do{d[i]=s[i];}while(s[i++]);return d;}
extern "C" int sprintf(char* d,const char* format,...){(void)format;__builtin_va_list ap;__builtin_va_start(ap,format);double value=__builtin_va_arg(ap,double);__builtin_va_end(ap);unsigned tenths=unsigned(value*10.0+0.01);d[0]=char('0'+(tenths/100)%10);d[1]=char('0'+(tenths/10)%10);d[2]='.';d[3]=char('0'+tenths%10);d[4]=0;return 4;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}
alignas(16) static uint8_t object[0x15000],snapshot[0x2100],expectedObject[0x2100],tailSnapshot[0x100],tailExpected[0x100];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256],output[256],outputBefore[256],outputExpected[256];
alignas(16) static uint32_t tableA[16],tableB[16];
static uint32_t stackGuard=0x6a09e667u,capacity,capacityBefore,capacityExpected;
static unsigned currentAddress,currentTrial,repeatIndex;
struct Event{unsigned kind,a,b,c;uint8_t data[32];};struct Trace{unsigned count;Event events[16];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count>=16)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;e.c=c;return e;}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned size){if(self!=object||size>32)abort();auto& e=record(kind,command,size);memcpy(e.data,data,size);return 0x81234567u;}
static unsigned transmitA(void* s,unsigned c,uint8_t* p,unsigned n){return transmit(1,s,c,p,n);}static unsigned transmitB(void* s,unsigned c,uint8_t* p,unsigned n){return transmit(2,s,c,p,n);}
static unsigned transmitThree(unsigned kind,void* self,unsigned command,unsigned a,unsigned b,unsigned c){if(self!=object)abort();record(kind,command,a,b).data[0]=uint8_t(c);return 0x92345678u;}
static unsigned transmitThreeA(void* s,unsigned c,unsigned a,unsigned b,unsigned d){return transmitThree(3,s,c,a,b,d);}static unsigned transmitThreeB(void* s,unsigned c,unsigned a,unsigned b,unsigned d){return transmitThree(4,s,c,a,b,d);}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");extern "C" unsigned directKey(void* self,int key){if(self!=object)abort();record(5,unsigned(key));return 0xa2345678u;}
extern "C" unsigned subtype(void* self) __asm__("_ZNK4CCan13GetCanSubTypeEv");extern "C" unsigned subtype(void* self){if(self!=object)abort();unsigned scenario=(currentTrial>>8)&7;static const unsigned values[]={2,3,4,7,8,9,10,12};unsigned value=values[(scenario+trace.count+repeatIndex)%8];record(6,value);return value;}
extern "C" unsigned dealVol(void* self,int a,int b,int c,int d) __asm__("_ZN4CCan10DealVolKeyEiiii");extern "C" unsigned dealVol(void* self,int a,int b,int c,int d){if(self!=object)abort();record(7,unsigned(a),unsigned(b),unsigned(c)).data[0]=uint8_t(d);return 0xb2345678u;}
extern "C" unsigned tick() __asm__("_Z12GetTickCountv");extern "C" unsigned tick(){unsigned value=currentTrial*1009u+repeatIndex*503u;record(8,value);return value;}
extern "C" unsigned gotoWin(void* self,int value) __asm__("_ZN4CCan7GotoWinEi");extern "C" unsigned gotoWin(void* self,int value){if(self!=object)abort();record(9,unsigned(value));return 0xc2345678u;}
extern "C" unsigned sleepCall(int value) __asm__("_Z5Sleepi");extern "C" unsigned sleepCall(int value){record(10,unsigned(value));return 0xd2345678u;}
static void query(unsigned kind,void* self,uint8_t a,uint8_t b){if(self!=object)abort();record(kind,a,b);}extern "C" void accordQuery(void* s,uint8_t a,uint8_t b) __asm__("_ZN10CCanAccord9QueryDataEhh");extern "C" void accordQuery(void* s,uint8_t a,uint8_t b){query(11,s,a,b);}extern "C" void bnrQuery(void* s,uint8_t a,uint8_t b) __asm__("_ZN14CCanAccord_Bnr9QueryDataEhh");extern "C" void bnrQuery(void* s,uint8_t a,uint8_t b){query(12,s,a,b);}
extern "C" void sendAmp(void* self) __asm__("_ZN12CCanChrOthRZ10SendAmpDefEv");extern "C" void sendAmp(void* self){if(self!=object)abort();record(13);}
struct SYSTEMTIME{uint16_t year,month,dayOfWeek,day,hour,minute,second,milliseconds;};
extern "C" void getLocalTime(SYSTEMTIME* t) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");extern "C" void getLocalTime(SYSTEMTIME* t){t->year=uint16_t(2020+(currentTrial&15));t->month=uint16_t(1+((currentTrial>>4)%12));t->dayOfWeek=3;t->day=uint16_t(1+((currentTrial>>8)%28));t->hour=uint16_t((currentTrial>>3)%24);t->minute=uint16_t((currentTrial>>7)%60);t->second=uint16_t((currentTrial+repeatIndex)%60);t->milliseconds=0;record(14,t->year,t->month,t->day);}
extern "C" void setClock(int y,int m,int d,int h,int n,int s) __asm__("_Z16Can_SoToArmClockiiiiii");extern "C" void setClock(int y,int m,int d,int h,int n,int s){auto& e=record(15,unsigned(y),unsigned(m),unsigned(d));e.data[0]=uint8_t(h);e.data[1]=uint8_t(n);e.data[2]=uint8_t(s);}
using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
static uint64_t s14f4bc(uint8_t a,uint8_t b,uint8_t*){return singleton_d_14f4bc(object,a,b);}static uint64_t o14f4bc(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x14f4bc+1)(object,a,b);}
static uint64_t s147228(uint8_t,uint8_t,uint8_t*){singleton_d_147228(object);return 0;}static uint64_t o147228(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x147228+1)(object);return 0;}
static uint64_t s1710d0(uint8_t,uint8_t,uint8_t* p){return singleton_d_1710d0(object,p);}static uint64_t o1710d0(uint8_t,uint8_t,uint8_t* p){return reinterpret_cast<int(*)(void*,uint8_t*)>(reference_image+0x1710d0+1)(object,p);}
static uint64_t s183b14(uint8_t,uint8_t,uint8_t* p){singleton_d_183b14(object,p);return 0;}static uint64_t o183b14(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x183b14+1)(object,p);return 0;}
static uint64_t s1f6a48(uint8_t,uint8_t,uint8_t* p){singleton_d_1f6a48(object,p);return 0;}static uint64_t o1f6a48(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f6a48+1)(object,p);return 0;}
static uint64_t s1d787e(uint8_t,uint8_t,uint8_t* p){singleton_d_1d787e(object,p);return 0;}static uint64_t o1d787e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d787e + 1)(object,p);return 0;}
static uint64_t s168bd8(uint8_t a,uint8_t b,uint8_t*){return singleton_d_168bd8(object,a,b);}static uint64_t o168bd8(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x168bd8+1)(object,a,b);}
static uint64_t s17118e(uint8_t a,uint8_t b,uint8_t*){return singleton_d_17118e(object,b,packet,a%61,output,&capacity);}static uint64_t o17118e(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned,uint8_t*,unsigned*)>(reference_image+0x17118e + 1)(object,b,packet,a%61,output,&capacity);}
static uint64_t s12c9b0(uint8_t,uint8_t,uint8_t* p){singleton_d_12c9b0(object,p);return 0;}static uint64_t o12c9b0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12c9b0+1)(object,p);return 0;}
static uint64_t s14d398(uint8_t,uint8_t,uint8_t* p){singleton_d_14d398(object,p);return 0;}static uint64_t o14d398(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14d398+1)(object,p);return 0;}
static uint64_t s1625d0(uint8_t a,uint8_t b,uint8_t*){return singleton_d_1625d0(object,b,packet,a%61,output,&capacity);}static uint64_t o1625d0(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned,uint8_t*,unsigned*)>(reference_image+0x1625d0+1)(object,b,packet,a%61,output,&capacity);}
static uint64_t s126080(uint8_t a,uint8_t b,uint8_t*){singleton_d_126080(object,a,b);return 0;}static uint64_t o126080(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x126080+1)(object,a,b);return 0;}
static uint64_t s136612(uint8_t,uint8_t,uint8_t* p){singleton_d_136612(object,p);return 0;}static uint64_t o136612(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x136612+1)(object,p);return 0;}
static uint64_t s1b28bc(uint8_t a,uint8_t b,uint8_t*){singleton_d_1b28bc(object,a,b);return 0;}static uint64_t o1b28bc(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1b28bc+1)(object,a,b);return 0;}
struct Pair{unsigned addr;Fn source,original;bool pointer;};static const Pair pairs[]={
 {0x14f4bc,s14f4bc,o14f4bc,false},{0x147228,s147228,o147228,false},{0x1710d0,s1710d0,o1710d0,true},{0x183b14,s183b14,o183b14,true},{0x1f6a48,s1f6a48,o1f6a48,true},{0x1d787e,s1d787e,o1d787e,true},{0x168bd8,s168bd8,o168bd8,false},{0x17118e,s17118e,o17118e,false},{0x12c9b0,s12c9b0,o12c9b0,true},{0x14d398,s14d398,o14d398,true},{0x1625d0,s1625d0,o1625d0,false},{0x126080,s126080,o126080,false},{0x136612,s136612,o136612,true},{0x1b28bc,s1b28bc,o1b28bc,false}};
static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto* x=(const uint32_t*)a;auto* y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guardPointer=uintptr_t(&stackGuard);memcpy(reference_image+STACK_GUARD_GOT,&guardPointer,4);HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[14]=uintptr_t(transmitThreeA);tableB[14]=uintptr_t(transmitThreeB);
 const unsigned aliases[]={0x14,0x28,0x438,0x440,0xb20,0xf18,0xf20,0xf34,0x1000,0x1024,0x113c,0x1284,0x12c0,0x14a0,0x1800,0x14e78};
 for(unsigned pairIndex=0;pairIndex<14;++pairIndex){const auto& pair=pairs[pairIndex];if(pairIndex%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){currentAddress=pair.addr;currentTrial=trial;for(unsigned i=0;i<0x2100;++i)object[i]=uint8_t(trial+i*29);for(unsigned i=0;i<0x100;++i)object[0x14e00+i]=uint8_t(trial+i*17);*reinterpret_cast<uint32_t*>(object)=uintptr_t(tableA);for(unsigned i=0;i<256;++i){packet[i]=uint8_t(trial+i*31);output[i]=uint8_t((trial>>8)+i*13);}uint8_t* input=pair.pointer&&((trial>>12)&1)?object+aliases[(trial>>8)&15]:packet;
  for(unsigned repeat=0;repeat<3;++repeat){repeatIndex=repeat;uint8_t a=uint8_t(trial),b=uint8_t(trial>>8);if(pair.addr==0x14d398)*reinterpret_cast<uint32_t*>(object+0xefc)=11+(trial&3);capacity=80+(b&15);if(pair.addr==0x1710d0){input=packet;packet[0]=(trial&2)?0xfc:((trial&1)?0xfd:a);if(packet[0]==0xfc){packet[1]=uint8_t(4+(b%45));uint8_t sum=0;for(unsigned i=1;i<packet[1];++i)sum=uint8_t(sum+packet[i]);packet[packet[1]]=uint8_t(sum^((trial>>7)&1));}else if(packet[0]==0xfd){uint8_t sum=0;for(unsigned i=1;i<=4;++i)sum=uint8_t(sum+packet[i]);packet[5]=uint8_t(sum^((trial>>7)&1));}}
   memcpy(snapshot,object,0x2100);memcpy(tailSnapshot,object+0x14e00,0x100);memcpy(packetBefore,packet,256);memcpy(outputBefore,output,256);capacityBefore=capacity;trace.count=0;
   uint64_t oldReturn=pair.original(a,b,input);expected=trace;memcpy(expectedObject,object,0x2100);memcpy(tailExpected,object+0x14e00,0x100);memcpy(packetExpected,packet,256);memcpy(outputExpected,output,256);capacityExpected=capacity;
   memcpy(object,snapshot,0x2100);memcpy(object+0x14e00,tailSnapshot,0x100);memcpy(packet,packetBefore,256);memcpy(output,outputBefore,256);capacity=capacityBefore;trace.count=0;
   uint64_t newReturn=pair.source(a,b,input);
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));return 1;}if(trace.count!=expected.count){diagnostic(2,trace.count);return 1;}unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(3,diff-1);return 1;}diff=difference(object,expectedObject,0x2100);if(diff){diagnostic(4,diff-1);diagnostic(8,*reinterpret_cast<uint32_t*>(object+diff-1));diagnostic(9,*reinterpret_cast<uint32_t*>(expectedObject+diff-1));return 1;}diff=difference(object+0x14e00,tailExpected,0x100);if(diff){diagnostic(5,0x14e00+diff-1);return 1;}diff=difference(packet,packetExpected,256);if(diff){diagnostic(6,diff-1);return 1;}diff=difference(output,outputExpected,256);if(diff||capacity!=capacityExpected){diagnostic(7,diff?diff-1:capacity);return 1;}
  }
 }}const char ok[]="PASS: 14 chunk-D exports match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

index = json.loads((RE / "recovered/index.json").read_text())
hooks = []
for symbol, name in [
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_ZN4CCan10DealVolKeyEiiii", "dealVol"),
    ("_Z12GetTickCountv", "tick"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_Z5Sleepi", "sleepCall"),
    ("_ZN10CCanAccord9QueryDataEhh", "accordQuery"),
    ("_ZN14CCanAccord_Bnr9QueryDataEhh", "bnrQuery"),
    ("_ZN12CCanChrOthRZ10SendAmpDefEv", "sendAmp"),
    ("_Z12GetLocalTimeP11_SYSTEMTIME", "getLocalTime"),
    ("_Z16Can_SoToArmClockiiiiii", "setClock"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(f"hook({address:#x},reinterpret_cast<uintptr_t>({name}));")
for symbol, name in [
    ("memcpy", "memcpy"),
    ("memcmp", "memcmp"),
    ("strcpy", "strcpy"),
    ("sprintf", "sprintf"),
]:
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
    str(ROOT / "abi/singleton_profiles_chunk_d.cpp"),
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
    "executed_test": "tools/test_singleton_profiles_chunk_d_arm.py",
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
        "abi/singleton_profiles_chunk_d.cpp",
        "include/can59/abi/SingletonProfilesChunkD.hpp",
    ),
    "scope": "14 chunk-D exports over byte-pair inputs and three repeated calls; compares return values, object/tail memory, packet/output buffers, capacity, virtual packets and external-call traces.",
}
name = (
    f"arm-singleton-profiles-chunk-d-differential-shard-{shard_index}-of-{shard_count}.json"
    if shard_count > 1 and cases == 65536 and not start and not debug
    else (
        "arm-singleton-profiles-chunk-d-differential.json"
        if cases == 65536 and not start and not debug
        else "arm-singleton-profiles-chunk-d-exploratory.json"
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
