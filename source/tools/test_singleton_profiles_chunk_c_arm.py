#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-c.json").read_text())
assert len(rows) == 14
cases = int(os.environ.get("SINGLETON_CHUNK_C_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_C_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_C_ADDR", "0"), 0)
shard_count = int(os.environ.get("SINGLETON_CHUNK_C_SHARD_COUNT", "1"))
shard_index = int(os.environ.get("SINGLETON_CHUNK_C_SHARD_INDEX", "0"))
assert (
    0 <= start <= cases <= 65536 and shard_count >= 1 and 0 <= shard_index < shard_count
)

suffix = (
    f"-{debug:x}"
    if debug
    else (f"-shard-{shard_index}-of-{shard_count}" if shard_count > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-c-differential" + suffix)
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
#include "can59/abi/SingletonProfilesChunkC.hpp"
#include <stddef.h>
#include <stdint.h>

extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto* x=(uint8_t*)d;auto* y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto* x=(const uint8_t*)a;auto* y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void* memset(void* d,int c,size_t n){auto* x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}

alignas(16) static uint32_t object[2048],snapshot[2048],expectedObject[2048],tableA[16],tableB[16];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint32_t stackGuard=0x6a09e667u;
static unsigned currentAddress,currentTrial,repeatIndex,valueX,valueY;

struct Event{unsigned kind,a,b,pointer;uint8_t data[64];};
struct Trace{unsigned count;Event events[32];};
static Trace trace,expected;

static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned normalize(const void* p){auto q=uintptr_t(p),o=uintptr_t(object),b=uintptr_t(packet);if(q>=o&&q<o+sizeof object)return unsigned(q-o);if(q>=b&&q<b+sizeof packet)return 0x10000u+unsigned(q-b);return 0xffffffffu;}
static Event& record(unsigned kind,unsigned a=0,unsigned b=0){if(trace.count>=32)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;return e;}
static void mutate(unsigned kind){if(currentTrial&0x100)object[0x700/4]^=0x9e3779b9u+kind+repeatIndex;if(currentTrial&0x400)object[0]=uintptr_t((trace.count&1)?tableB:tableA);}

static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned size){if(self!=object||size>64)abort();auto& e=record(kind,command,size);e.pointer=normalize(data);memcpy(e.data,data,size);if(currentAddress==0x1c2184&&command==0xcb&&size==10)e.data[1]=e.data[2]=0;if(currentTrial&0x800)for(unsigned i=0;i<size;++i)data[i]^=uint8_t(0x51+i);mutate(kind);return 0x81234567u;}
static unsigned transmitA(void* self,unsigned c,uint8_t* p,unsigned n){return transmit(1,self,c,p,n);}
static unsigned transmitB(void* self,unsigned c,uint8_t* p,unsigned n){return transmit(2,self,c,p,n);}
static unsigned transmitValue(unsigned kind,void* self,unsigned command,unsigned a,unsigned b){if(self!=object)abort();auto& e=record(kind,command,a);e.b=b;mutate(kind);return 0x92345678u;}
static unsigned transmitValueA(void* self,unsigned c,unsigned a,unsigned b){return transmitValue(3,self,c,a,b);}
static unsigned transmitValueB(void* self,unsigned c,unsigned a,unsigned b){return transmitValue(4,self,c,a,b);}

extern "C" unsigned getTick() __asm__("_Z12GetTickCountv");
extern "C" unsigned getTick(){unsigned call=trace.count;unsigned result=currentTrial*0x10000u+repeatIndex*0x1000u+call*0x100u+0x800u;record(5,result);mutate(5);return result;}

struct SystemTime{uint16_t year,month,dayOfWeek,day,hour,minute,second,milliseconds;};
extern "C" void getLocalTime(SystemTime*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" void getLocalTime(SystemTime* t){record(6);t->year=uint16_t(1990u+(currentTrial%80u));t->month=uint16_t(1u+((currentTrial>>8)%12u));t->dayOfWeek=uint16_t((currentTrial>>5)%7u);t->day=uint16_t(1u+(currentTrial%28u));t->hour=uint16_t((currentTrial>>8)%24u);t->minute=uint16_t(currentTrial%60u);t->second=uint16_t((currentTrial+repeatIndex*7u)%60u);t->milliseconds=uint16_t(valueX);mutate(6);}

extern "C" unsigned getUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned getUiMode(){unsigned value=(currentTrial>>8)%7u;record(7,value);mutate(7);return value;}
extern "C" unsigned getSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned getSubtype(void* self){if(self!=object)abort();unsigned value=(currentTrial&0x100)?5u:4u;record(8,value);mutate(8);return value;}
extern "C" void getMedia(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" void getMedia(void* self){if(self!=object)abort();record(9);mutate(9);auto* b=(uint8_t*)object;b[0x7b8]=uint8_t((currentTrial>>5)&1);object[0x7c4/4]=(currentTrial>>6)&1;b[0x7c9]=uint8_t(valueX);b[0x7ca]=uint8_t(valueY);}
extern "C" unsigned sleepCall(int) __asm__("_Z5Sleepi");
extern "C" unsigned sleepCall(int value){record(10,unsigned(value));mutate(10);return 0xa2345678u;}
extern "C" unsigned directKey(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int value){if(self!=object)abort();record(11,unsigned(value));mutate(11);return 0xb2345678u;}
extern "C" unsigned getFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned getFsCanTp(){unsigned value=(currentTrial&0x100)?0xf3u:uint8_t(valueX);record(12,value);mutate(12);return value;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...){__builtin_va_list ap;__builtin_va_start(ap,format);int value=__builtin_va_arg(ap,int);__builtin_va_end(ap);auto& e=record(13,unsigned(priority),unsigned(value));unsigned i=0;for(;i<23&&tag[i];++i)e.data[i]=uint8_t(tag[i]);e.data[i]=0;for(i=0;i<39&&format[i];++i)e.data[24+i]=uint8_t(format[i]);e.data[24+i]=0;mutate(13);return 0xc2345678;}
extern "C" void setClock(int,int,int,int,int,int) __asm__("_Z16Can_SoToArmClockiiiiii");
extern "C" void setClock(int a,int b,int c,int d,int e,int f){auto& x=record(14,unsigned(a),unsigned(b));x.pointer=unsigned(c);memcpy(x.data,&d,4);memcpy(x.data+4,&e,4);memcpy(x.data+8,&f,4);mutate(14);}
extern "C" void accordQuery(void*,uint8_t,uint8_t) __asm__("_ZN13CCanAccordXbs9QueryDataEhh");
extern "C" void accordQuery(void* self,uint8_t a,uint8_t b){if(self!=object)abort();record(15,a,b);mutate(15);}

static void jiangPointer(unsigned kind,void* self,uint8_t* p){if(self!=object)abort();auto& e=record(kind,p[0],p[1]);e.pointer=normalize(p);mutate(kind);}
extern "C" void jiangAc(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling6DealACEPh");
extern "C" void jiangAc(void* s,uint8_t* p){jiangPointer(20,s,p);}
extern "C" void jiangCar(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling11DealCarInfoEPh");
extern "C" void jiangCar(void* s,uint8_t* p){jiangPointer(21,s,p);}
extern "C" void jiangBat(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling11DealBatInfoEPh");
extern "C" void jiangBat(void* s,uint8_t* p){jiangPointer(22,s,p);}
extern "C" void jiangBatList(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling15DealBatListInfoEPh");
extern "C" void jiangBatList(void* s,uint8_t* p){jiangPointer(23,s,p);}
extern "C" void jiangFault(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling16DealCarFaultInfoEPh");
extern "C" void jiangFault(void* s,uint8_t* p){jiangPointer(24,s,p);}
extern "C" void jiangVer(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling7DealVerEPh");
extern "C" void jiangVer(void* s,uint8_t* p){jiangPointer(25,s,p);}
extern "C" void jiangSet(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling10DealCarSetEPh");
extern "C" void jiangSet(void* s,uint8_t* p){jiangPointer(26,s,p);}
extern "C" void jiangBms5(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling8DealBms5EPh");
extern "C" void jiangBms5(void* s,uint8_t* p){jiangPointer(27,s,p);}
extern "C" void jiangBms6(void*,uint8_t*) __asm__("_ZN14CCan_Jiangling8DealBms6EPh");
extern "C" void jiangBms6(void* s,uint8_t* p){jiangPointer(28,s,p);}
extern "C" void jiangKey(void*,uint8_t,uint8_t) __asm__("_ZN14CCan_Jiangling9DealSWKeyEhh");
extern "C" void jiangKey(void* self,uint8_t a,uint8_t b){if(self!=object)abort();record(29,a,b);mutate(29);}

using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
static uint64_t source181460(uint8_t a,uint8_t b,uint8_t* p){singletonChunkC_181460(object,a,b,p[2],p[3],p[4],p[5]);return 0;}
static uint64_t original181460(uint8_t a,uint8_t b,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+(0x181460)+1)(object,a,b,p[2],p[3],p[4],p[5]);return 0;}
static uint64_t source18601e(uint8_t a,uint8_t b,uint8_t*){singletonChunkC_18601e(object,a,b);return 0;}
static uint64_t original18601e(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+(0x18601e)+1)(object,a,b);return 0;}
static uint64_t source15439c(uint8_t a,uint8_t b,uint8_t*){singletonChunkC_15439c(object,a,b);return 0;}
static uint64_t original15439c(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+(0x15439c)+1)(object,a,b);return 0;}
static uint64_t source16678c(uint8_t,uint8_t,uint8_t* p){singletonChunkC_16678c(object,p);return 0;}
static uint64_t original16678c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,void*)>(reference_image+(0x16678c)+1)(object,p);return 0;}
static uint64_t source17d338(uint8_t,uint8_t,uint8_t*){singletonChunkC_17d338(object);return 0;}
static uint64_t original17d338(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+(0x17d338)+1)(object);return 0;}
static uint64_t source13c6ea(uint8_t,uint8_t,uint8_t* p){singletonChunkC_13c6ea(object,p);return 0;}
static uint64_t original13c6ea(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x13c6ea)+1)(object,p);return 0;}
static uint64_t source140024(uint8_t,uint8_t,uint8_t*){singletonChunkC_140024(object);return 0;}
static uint64_t original140024(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+(0x140024)+1)(object);return 0;}
static uint64_t source1463a0(uint8_t,uint8_t,uint8_t* p){singletonChunkC_1463a0(object,p);return 0;}
static uint64_t original1463a0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x1463a0)+1)(object,p);return 0;}
static uint64_t source1bf470(uint8_t,uint8_t,uint8_t*){singletonChunkC_1bf470(object);return 0;}
static uint64_t original1bf470(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+(0x1bf470)+1)(object);return 0;}
static uint64_t source199eb0(uint8_t a,uint8_t,uint8_t*){singletonChunkC_199eb0(object,a);return 0;}
static uint64_t original199eb0(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+(0x199eb0)+1)(object,a);return 0;}
static uint64_t source1c2184(uint8_t,uint8_t,uint8_t*){singletonChunkC_1c2184(object);return 0;}
static uint64_t original1c2184(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+(0x1c2184)+1)(object);return 0;}
static uint64_t source1ca7ec(uint8_t,uint8_t,uint8_t* p){singletonChunkC_1ca7ec(object,p);return 0;}
static uint64_t original1ca7ec(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x1ca7ec)+1)(object,p);return 0;}
static uint64_t source1f4aa0(uint8_t,uint8_t,uint8_t* p){singletonChunkC_1f4aa0(object,p);return 0;}
static uint64_t original1f4aa0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x1f4aa0)+1)(object,p);return 0;}
static uint64_t source12fe14(uint8_t,uint8_t,uint8_t* p){singletonChunkC_12fe14(object,p);return 0;}
static uint64_t original12fe14(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x12fe14)+1)(object,p);return 0;}

struct Pair{unsigned addr;Fn source,original;bool pointer;};
static const Pair pairs[]={
 {0x181460,source181460,original181460,true},{0x18601e,source18601e,original18601e,false},
 {0x15439c,source15439c,original15439c,false},{0x16678c,source16678c,original16678c,true},
 {0x17d338,source17d338,original17d338,false},{0x13c6ea,source13c6ea,original13c6ea,true},
 {0x140024,source140024,original140024,false},{0x1463a0,source1463a0,original1463a0,true},
 {0x1bf470,source1bf470,original1bf470,false},{0x199eb0,source199eb0,original199eb0,false},
 {0x1c2184,source1c2184,original1c2184,false},{0x1ca7ec,source1ca7ec,original1ca7ec,true},
 {0x1f4aa0,source1f4aa0,original1f4aa0,true},{0x12fe14,source12fe14,original12fe14,true}};

static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto* x=(const uint32_t*)a;auto* y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}

extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guardPointer=uintptr_t(&stackGuard);memcpy(reference_image+STACK_GUARD_GOT,&guardPointer,4);
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[13]=uintptr_t(transmitValueA);tableB[13]=uintptr_t(transmitValueB);
 const unsigned edges[]={0,1,2,3,4,5,6,7,8,9,10,11,21,22,23,63,64,127,128,192,254,255,256,0x7fffffff,0x80000000u,0xffffffffu};
 const unsigned aliases[]={0x14,0x28,0x54,0x100,0x438,0x450,0x700,0xef9,0xefc,0xf15,0xf18,0xf20,0xf40,0xf44,0xf98,0xfa8,0xfac,0xfe4,0x1200,0x1278,0x1400,0x144c};
 for(unsigned pairIndex=0;pairIndex<sizeof(pairs)/sizeof(pairs[0]);++pairIndex){const auto& pair=pairs[pairIndex];if(pairIndex%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;
  for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){currentAddress=pair.addr;currentTrial=trial;for(unsigned i=0;i<2048;++i)object[i]=(trial&0x1000)?trial*37u+i*0x1234567u:edges[(trial>>8)%26];object[0]=uintptr_t(tableA);for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31u);uint8_t* input=pair.pointer&&(trial&0x8000)?reinterpret_cast<uint8_t*>(object)+aliases[(trial>>10)%22]:packet;
   for(unsigned repeat=0;repeat<3;++repeat){repeatIndex=repeat;uint8_t a=uint8_t(trial),b=uint8_t(trial>>8);valueX=trial*0x12345u+repeat*0x81234567u;valueY=(trial^0xa55au)*0x9e3779b9u-repeat*0x10203041u;for(unsigned i=0;i<40;++i)input[i]=uint8_t(a+i*29u+repeat*17u);input[0]=a;input[1]=b;word(object,0xf98)=valueX;word(object,0xfa8)=(trial>>4)%3;word(object,0xfac)=(trial>>6)%3;word(object,0xfe4)=valueY;word(object,0x144c)=valueX;word(object,0x1278)=valueX;word(object,0xf44)=valueX;
    memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace.count=0;uint64_t oldReturn=pair.original(a,b,input);expected.count=trace.count;memcpy(expected.events,trace.events,sizeof trace.events);memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
    memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace.count=0;uint64_t newReturn=pair.source(a,b,input);
    if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));return 1;}if(trace.count!=expected.count){diagnostic(2,trace.count);return 1;}unsigned diff=difference(trace.events,expected.events,sizeof trace.events);if(diff){diagnostic(3,diff-1);diagnostic(6,reinterpret_cast<unsigned*>(trace.events)[(diff-1)/4]);diagnostic(7,reinterpret_cast<unsigned*>(expected.events)[(diff-1)/4]);return 1;}diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);diagnostic(8,object[(diff-1)/4]);diagnostic(9,expectedObject[(diff-1)/4]);return 1;}diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
   }
  }
 }
 const char ok[]="PASS: 14 chunk C profile exports match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}

asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

# The helper is referenced before its definition inside test_main.
harness = harness.replace(
    'extern "C" int test_main(){',
    'static uint32_t& word(uint32_t* p,unsigned offset){return p[offset/4];}\nextern "C" int test_main(){',
)

symbols = [
    ("_Z12GetTickCountv", "getTick"),
    ("_Z12GetLocalTimeP11_SYSTEMTIME", "getLocalTime"),
    ("_Z13Can_GetUIModev", "getUiMode"),
    ("_ZNK4CCan13GetCanSubTypeEv", "getSubtype"),
    ("_ZN4CCan12GetMediaInfoEv", "getMedia"),
    ("_Z5Sleepi", "sleepCall"),
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZN10CCanHanler10GetFsCanTpEv", "getFsCanTp"),
    ("_Z16Can_SoToArmClockiiiiii", "setClock"),
    ("_ZN13CCanAccordXbs9QueryDataEhh", "accordQuery"),
    ("_ZN14CCan_Jiangling6DealACEPh", "jiangAc"),
    ("_ZN14CCan_Jiangling11DealCarInfoEPh", "jiangCar"),
    ("_ZN14CCan_Jiangling11DealBatInfoEPh", "jiangBat"),
    ("_ZN14CCan_Jiangling15DealBatListInfoEPh", "jiangBatList"),
    ("_ZN14CCan_Jiangling16DealCarFaultInfoEPh", "jiangFault"),
    ("_ZN14CCan_Jiangling7DealVerEPh", "jiangVer"),
    ("_ZN14CCan_Jiangling10DealCarSetEPh", "jiangSet"),
    ("_ZN14CCan_Jiangling8DealBms5EPh", "jiangBms5"),
    ("_ZN14CCan_Jiangling8DealBms6EPh", "jiangBms6"),
    ("_ZN14CCan_Jiangling9DealSWKeyEhh", "jiangKey"),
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
    ("memset", "memset"),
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
    "STACK_GUARD_GOT": "0x252818",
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
    str(ROOT / "abi/singleton_profiles_chunk_c.cpp"),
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
    for index in range(len(rows))
    if index % shard_count == shard_index
    and (not debug or int(rows[index]["addr"], 16) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_c_arm.py",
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
    "source_sha256": source_hashes("abi/singleton_profiles_chunk_c.cpp"),
    "undefined_payload_bytes": {"0x1c2184": [1, 2]},
    "scope": "14 isolated chunk C exports over all byte pairs and three repeated calls. Compares full objects and defined packet bytes, pointer aliasing, virtual calls, runtime and dispatcher call order, mutations, and persistent timer state. The two ARM stack bytes proven uninitialized at 0x1c2184 are normalized.",
}
if debug:
    name = f"arm-singleton-profiles-chunk-c-differential-{debug:x}-exploratory.json"
elif shard_count > 1 and cases == 65536 and not start:
    name = f"arm-singleton-profiles-chunk-c-differential-shard-{shard_index}-of-{shard_count}.json"
elif cases == 65536 and not start:
    name = "arm-singleton-profiles-chunk-c-differential.json"
else:
    name = "arm-singleton-profiles-chunk-c-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
