#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-m.json").read_text())
cases = int(os.environ.get("SINGLETON_CHUNK_M_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_M_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_M_ADDR", "0"), 0)
sc = int(os.environ.get("SINGLETON_CHUNK_M_SHARD_COUNT", "1"))
si = int(os.environ.get("SINGLETON_CHUNK_M_SHARD_INDEX", "0"))
assert len(rows) == 24 and 0 <= start <= cases <= 65536 and 0 <= si < sc
suffix = f"-{debug:x}" if debug else (f"-shard-{si}-of-{sc}" if sc > 1 else "")
out = ROOT / ("build-singleton-profiles-chunk-m-differential" + suffix)
out.mkdir(exist_ok=True)
elf = ELF(ROOT.parent / "libcan59.so")
secs = [s for s in elf.sections if s["flags"] & 2]
flat = bytearray(max(s["addr"] + s["size"] for s in secs))
for s in secs:
    if s["type"] != 8:
        flat[s["addr"] : s["addr"] + s["size"]] = elf.data[
            s["offset"] : s["offset"] + s["size"]
        ]
(out / "reference-image.bin").write_bytes(flat)
(out / "reference.S").write_text(
    f'.section .reference,"awx",%progbits\n.balign 4096\n.global reference_image\nreference_image:\n.incbin "{out.resolve()}/reference-image.bin"\n'
)
rel = []
for a, (k, sym) in elf.reloc.items():
    if k in (2, 21, 22, 23):
        v, x = elf.pointer(a)
        if not x and v:
            rel.append("{" + str(a) + "u," + str(v) + "u}")
h = r"""
#include "can59/abi/SingletonProfilesChunkM.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" uint8_t reference_image[];extern "C" void* memcpy(void*d,const void*s,size_t n){auto*x=(uint8_t*)d;auto*y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" {alignas(4) uint8_t fakeDataHandler[2048] __asm__("_ZN5can593abi11dataHandlerE");void *chunkM_g25aea0,*chunkM_g25b25c,*chunkM_g25af64,*chunkM_g25af78,*chunkM_g25aee0,*chunkM_g25aef0,*chunkM_g25af0c,*chunkM_g25af10,*chunkM_g25b028,*chunkM_g25af84,*chunkM_g25af98,*chunkM_g25aebc,*chunkM_g25af4c,*chunkM_g25af9c,*chunkM_g25ae8c,*chunkM_g25ae90,*chunkM_g25af2c,*chunkM_g25afa8,*chunkM_g25b0cc,*chunkM_g25aeac,*chunkM_g25b1a0;}
namespace can59::abi{void*&nativeCache(uint32_t s){switch(s){case 0x25aea0:return chunkM_g25aea0;case 0x25b25c:return chunkM_g25b25c;case 0x25af64:return chunkM_g25af64;case 0x25af78:return chunkM_g25af78;case 0x25aee0:return chunkM_g25aee0;case 0x25aef0:return chunkM_g25aef0;case 0x25af0c:return chunkM_g25af0c;case 0x25af10:return chunkM_g25af10;case 0x25b028:return chunkM_g25b028;case 0x25af84:return chunkM_g25af84;case 0x25af98:return chunkM_g25af98;case 0x25aebc:return chunkM_g25aebc;case 0x25af4c:return chunkM_g25af4c;case 0x25af9c:return chunkM_g25af9c;case 0x25ae8c:return chunkM_g25ae8c;case 0x25ae90:return chunkM_g25ae90;case 0x25af2c:return chunkM_g25af2c;case 0x25afa8:return chunkM_g25afa8;case 0x25b0cc:return chunkM_g25b0cc;case 0x25aeac:return chunkM_g25aeac;case 0x25b1a0:return chunkM_g25b1a0;default:return chunkM_g25aea0;}}}
alignas(16) static uint32_t store[0x6000],snap[0x6000],expectStore[0x6000],carTable[64],envTable[256],envObject[2];static uint8_t*car=(uint8_t*)store;static uint32_t guard=0x31415926;static unsigned addr,trial,rep;
struct E{unsigned k,a,b,c,d,p;};struct T{unsigned n;E e[300];};static T trace,expected;
static void msg(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diag(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];msg(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diag(99,0);register unsigned r0 asm("r0")=99,r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned hash(const char*s){unsigned h=2166136261u;if(!s)return 0;for(unsigned i=0;s[i]&&i<80;++i)h=(h^uint8_t(s[i]))*16777619u;return h;}static unsigned norm(const void*p){auto q=uintptr_t(p),c=uintptr_t(car);if(q>=c&&q<c+sizeof store)return q-c;if(q==uintptr_t(fakeDataHandler)||q==uintptr_t(reference_image+0x25b4c8))return 0x30000;if(q==uintptr_t(envObject))return 0x30004;return 0xffffffff;}static E&rec(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0,unsigned d=0){if(trace.n>=300)abort();auto&e=trace.e[trace.n++];e={k,a,b,c,d,0};return e;}static void mut(unsigned k){if(trial&0x100)store[(trace.n*13)%0x5300]^=k+0x9e3779b9;}
extern "C" unsigned init(void*,uint32_t,uint32_t,const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" unsigned init(void*s,uint32_t e,uint32_t o,const char*n){auto&x=rec(1,e,o,hash(n));x.p=norm(s);mut(1);return (trial&0x200)?0:1;}
extern "C" unsigned setInt(void*,const char*,int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" unsigned setInt(void*s,const char*n,int v){auto&x=rec(2,hash(n),unsigned(v));x.p=norm(s);mut(2);return 2;}
extern "C" unsigned setBytes(void*,const char*,int,const void*,int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");extern "C" unsigned setBytes(void*s,const char*n,int z,const void*p,int l){auto&x=rec(3,hash(n),z,l);x.p=norm(p);x.d=l?*(const uint8_t*)p:0;if(norm(s)!=0x30000)abort();mut(3);return 3;}
extern "C" unsigned setString(void*,const char*,const char*) __asm__("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_");extern "C" unsigned setString(void*s,const char*n,const char*v){auto&x=rec(4,hash(n),hash(v));x.p=norm(s);mut(4);return 4;}
#define HOOK5(NAME,SYM,K) extern "C" void NAME(void*,uint8_t,uint8_t,uint8_t,uint8_t) __asm__(SYM);extern "C" void NAME(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d){auto&x=rec(K,a,b,c,d);x.p=norm(s);mut(K);}
HOOK5(rw,"_ZN9CCanRwRx56CarSetEhhhh",5)
extern "C" void land(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t) __asm__("_ZN15CCanLandWindRzc5AcKeyEhhhhh");extern "C" void land(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e){auto&x=rec(6,a,b,c,d);x.p=norm(s);x.d|=unsigned(e)<<16;mut(6);}
extern "C" void record(void*,uint8_t,uint8_t,int,int) __asm__("_ZN10CCanDfJyX59RecordCmdEhhii");extern "C" void record(void*s,uint8_t a,uint8_t b,int c,int d){auto&x=rec(7,a,b,c,d);x.p=norm(s);mut(7);}
extern "C" void air(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t) __asm__("_ZN8CCanZHV36AirCmdEhhhhhh");extern "C" void air(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f){auto&x=rec(8,a,b,c,d);x.p=norm(s);x.d|=unsigned(e)<<8|unsigned(f)<<16;mut(8);}
static void simple(unsigned k,void*s){auto&x=rec(k);x.p=norm(s);mut(k);}extern "C" void cam(void*) __asm__("_ZN11CCanVenucia9CamSwitchEv");extern "C" void cam(void*s){simple(9,s);}extern "C" void usbIn(void*) __asm__("_ZN11CCanPeugeot8UsbEnterEv");extern "C" void usbIn(void*s){simple(10,s);}extern "C" void usbOut(void*) __asm__("_ZN11CCanPeugeot7UsbExitEv");extern "C" void usbOut(void*s){simple(11,s);}extern "C" int __android_log_print(int p,const char*t,const char*f,...){rec(12,p,hash(t),hash(f));mut(12);return 12;}
static void virt2(void*s,uint8_t a,uint8_t b){auto&x=rec(13,a,b);x.p=norm(s);mut(13);}static void virt3(void*s,uint8_t a,uint8_t b,uint8_t c){auto&x=rec(14,a,b,c);x.p=norm(s);mut(14);}static void arrayCall(void*s,uint32_t a,int z,int n,const uint32_t*p){auto&x=rec(15,a,z,n);x.p=norm(s);x.d=p[0]^(p[1]<<16);mut(15);}
static unsigned present(unsigned i){return (trial>>(8+(i&3)))&1;}static void globals(){void**g[]={&chunkM_g25aea0,&chunkM_g25b25c,&chunkM_g25af64,&chunkM_g25af78,&chunkM_g25aee0,&chunkM_g25aef0,&chunkM_g25af0c,&chunkM_g25af10,&chunkM_g25b028,&chunkM_g25af84,&chunkM_g25af98,&chunkM_g25aebc,&chunkM_g25af4c,&chunkM_g25af9c,&chunkM_g25ae8c,&chunkM_g25ae90,&chunkM_g25af2c,&chunkM_g25afa8,&chunkM_g25b0cc,&chunkM_g25aeac,&chunkM_g25b1a0};unsigned a[]={0x25aea0,0x25b25c,0x25af64,0x25af78,0x25aee0,0x25aef0,0x25af0c,0x25af10,0x25b028,0x25af84,0x25af98,0x25aebc,0x25af4c,0x25af9c,0x25ae8c,0x25ae90,0x25af2c,0x25afa8,0x25b0cc,0x25aeac,0x25b1a0};for(unsigned i=0;i<21;++i){unsigned v=present(i)?uintptr_t(car):0;*g[i]=(void*)v;memcpy(reference_image+a[i],&v,4);}}
using Fn=uint64_t(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
#define O4(A) reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)
static uint64_t sdFA24(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){singletonChunkM_dfa24(a,b,c,d);return 0;}static uint64_t odFA24(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){O4(dfa24)(a,b,c,d);return 0;}
#define V4(A) static uint64_t s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){singletonChunkM_##A(a,b,c,d);return 0;}static uint64_t o##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){O4(A)(a,b,c,d);return 0;}
#define V3(A) static uint64_t s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t){singletonChunkM_##A(a,b,c);return 0;}static uint64_t o##A(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c);return 0;}
#define V0(A) static uint64_t s##A(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){singletonChunkM_##A();return 0;}static uint64_t o##A(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)()>(reference_image+0x##A+1)();return 0;}
V4(e0ed8)V4(e0f5c)V3(e10dc)V3(e1494)V0(dad34)V4(dae94)V0(e283c)V0(e2850)V4(e2df0)V4(e3490)V4(e3930)V4(d3a58)
static uint64_t se0158(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){singletonChunkM_e0158(a,b,c,d,e,f);return 0;}static uint64_t oe0158(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t)>(reference_image+0xe0158+1)(a,b,c,d,e,f);return 0;}
static uint64_t se0c14(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){singletonChunkM_e0c14(a,b,c,d,e,f);return 0;}static uint64_t oe0c14(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint32_t,uint32_t)>(reference_image+0xe0c14+1)(a,b,c,d,e,f);return 0;}
static uint64_t sd92f8(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){singletonChunkM_d92f8(a,b,c,d);return 0;}static uint64_t od92f8(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){O4(d92f8)(a,b,c,d);return 0;}static uint64_t sd9334(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){singletonChunkM_d9334(a,b,c,d);return 0;}static uint64_t od9334(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){O4(d9334)(a,b,c,d);return 0;}
static uint64_t sd9314(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t){singletonChunkM_d9314(a,b,c,d,e);return 0;}static uint64_t od9314(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t)>(reference_image+0xd9314+1)(a,b,c,d,e);return 0;}
static uint64_t sd94b4(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){return singletonChunkM_d94b4(a,b,c%1200,d);}static uint64_t od94b4(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){return reinterpret_cast<uint64_t(*)(uint32_t,uint32_t,int32_t,uint32_t)>(reference_image+0xd94b4+1)(a,b,c%1200,d);}
static uint64_t sd9550(uint32_t,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t){return singletonChunkM_d9550(envObject,b,c,int32_t(d),int8_t(e));}static uint64_t od9550(uint32_t,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t){return reinterpret_cast<uintptr_t(*)(void*,uint32_t,uint32_t,int32_t,int32_t)>(reference_image+0xd9550+1)(envObject,b,c,int32_t(d),int8_t(e));}
static uint64_t sd96ec(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t){singletonChunkM_d96ec(a,b,c,d,e);return 0;}static uint64_t od96ec(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0xd96ec+1)(a,b,c,d,e);return 0;}
static uint64_t sd9944(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){singletonChunkM_d9944(a,b,c,d,e,f);return 0;}static uint64_t od9944(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0xd9944+1)(a,b,c,d,e,f);return 0;}
static uint64_t seecb0(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){singletonChunkM_eecb0(a,b,c,d,e,f,f>>8);return 0;}static uint64_t oeecb0(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t)>(reference_image+0xeecb0+1)(a,b,c,d,e,f,f>>8);return 0;}
static uint64_t se3078(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){singletonChunkM_e3078(a,b,c,d,e,f,f>>8,f>>16);return 0;}static uint64_t oe3078(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t)>(reference_image+0xe3078+1)(a,b,c,d,e,f,f>>8,f>>16);return 0;}
struct P{unsigned a;Fn s,o;};static const P pairs[]={{0xdfa24,sdFA24,odFA24},{0xe0158,se0158,oe0158},{0xe0c14,se0c14,oe0c14},{0xd92f8,sd92f8,od92f8},{0xd9314,sd9314,od9314},{0xd9334,sd9334,od9334},{0xd94b4,sd94b4,od94b4},{0xd9550,sd9550,od9550},{0xd96ec,sd96ec,od96ec},{0xd9944,sd9944,od9944},{0xdad34,sdad34,odad34},{0xdae94,sdae94,odae94},{0xeecb0,seecb0,oeecb0},{0xe0ed8,se0ed8,oe0ed8},{0xe0f5c,se0f5c,oe0f5c},{0xe10dc,se10dc,oe10dc},{0xe1494,se1494,oe1494},{0xe283c,se283c,oe283c},{0xe2850,se2850,oe2850},{0xe2df0,se2df0,oe2df0},{0xe3078,se3078,oe3078},{0xe3490,se3490,oe3490},{0xe3930,se3930,oe3930},{0xd3a58,sd3a58,od3a58}};
static const unsigned reloc[][2]={RELOC};static void hook(unsigned a,uintptr_t t){uint32_t z=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(z>>24)&1;uint16_t c[]={uint16_t(0xf000|(s<<10)|((z>>12)&1023)),uint16_t(0x9000|((1^((z>>23)&1)^s)<<13)|((1^((z>>22)&1)^s)<<11)|((z>>1)&2047))};memcpy(reference_image+a,c,4);}static void hookArm(unsigned a,uintptr_t t){uint32_t c[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,c,8);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a,*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:reloc){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned gp=uintptr_t(&guard);memcpy(reference_image+0x252818,&gp,4);HOOKS carTable[0x5c/4]=uintptr_t(virt2);carTable[0x60/4]=uintptr_t(virt3);carTable[0x64/4]=uintptr_t(virt2);envTable[0x34c/4]=uintptr_t(arrayCall);envObject[0]=uintptr_t(envTable);
 for(unsigned pi=0;pi<24;++pi){auto q=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&q.a!=DEBUG_ADDR)continue;for(unsigned t=START_CASE;t<CASE_COUNT;++t){addr=q.a;trial=t;for(unsigned i=0;i<0x6000;++i)store[i]=0xa5a50000u+t*37+i*0x12345;store[0]=uintptr_t(carTable);globals();unsigned idx=t%1200;auto*item=car+0x15f0+idx*0x50;item[10]=uint8_t(t);item[11]=uint8_t((t>>8)&1);*reinterpret_cast<uint16_t*>(item+14)=uint16_t(t|1);WSET
  for(unsigned r=0;r<3;++r){rep=r;uint32_t a=0x10000000u+t,b=t>>8,c=t,d=t*0x10203u+r,e=(t<<16)|(t^0x55aa),f=t*0x9e3779b9u+r;globals();memcpy(snap,store,sizeof store);trace.n=0;uint64_t ro=q.o(a,b,c,d,e,f);expected.n=trace.n;memcpy(expected.e,trace.e,sizeof trace.e);memcpy(expectStore,store,sizeof store);memcpy(store,snap,sizeof store);trace.n=0;uint64_t rs=q.s(a,b,c,d,e,f);if(ro!=rs){diag(1,unsigned(rs));return 1;}if(trace.n!=expected.n){diag(2,trace.n);return 1;}unsigned x=diff(trace.e,expected.e,sizeof trace.e);if(x){diag(3,x-1);diag(6,reinterpret_cast<unsigned*>(trace.e)[(x-1)/4]);diag(7,reinterpret_cast<unsigned*>(expected.e)[(x-1)/4]);return 1;}x=diff(store,expectStore,sizeof store);if(x){diag(4,x-1);diag(8,store[(x-1)/4]);diag(9,expectStore[(x-1)/4]);return 1;}
 }}}const char ok[]="PASS: 24 chunk M exports match original ARM\n";msg(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
# Object setup fields needed by branch-heavy getters.
h = h.replace(
    "WSET",
    "*reinterpret_cast<uint32_t*>(car+0x12a4)=t%1200;for(unsigned i=0;i<20;++i)car[0x15fa+i*0x50]=uint8_t((t+i)&1);*reinterpret_cast<uint32_t*>(car+0xf84)=((t>>4)&1);*reinterpret_cast<uint32_t*>(car+0x108c)=((t>>5)&1);*reinterpret_cast<uint32_t*>(car+0x1228)=((t>>6)&1);*reinterpret_cast<uint32_t*>(car+0xf94)=((t>>7)&1);",
)
syms = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "init"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "setInt"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "setBytes"),
    ("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_", "setString"),
    ("_ZN9CCanRwRx56CarSetEhhhh", "rw"),
    ("_ZN10CCanDfJyX59RecordCmdEhhii", "record"),
    ("_ZN11CCanVenucia9CamSwitchEv", "cam"),
    ("_ZN15CCanLandWindRzc5AcKeyEhhhhh", "land"),
    ("_ZN11CCanPeugeot8UsbEnterEv", "usbIn"),
    ("_ZN11CCanPeugeot7UsbExitEv", "usbOut"),
    ("_ZN8CCanZHV36AirCmdEhhhhhh", "air"),
]
hooks = []
for sym, name in syms:
    hooks.append(
        f"hook({next(s['addr'] for s in elf.symbols if s['section'] and s['name'] == sym):#x},reinterpret_cast<uintptr_t>({name}));"
    )
idx = json.loads((RE / "recovered/index.json").read_text())
for sym, name in [("__android_log_print", "__android_log_print"), ("memset", "memset")]:
    a = next(
        int(r["addr"], 16)
        for r in idx
        if r["name"] == sym and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({a:#x},reinterpret_cast<uintptr_t>({name}));")
for token, val in {
    "RELOC": ",\n".join(rel),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
    "SHARD_COUNT": str(sc),
    "SHARD_INDEX": str(si),
}.items():
    h = h.replace(token, val)
(out / "harness.cpp").write_text(h)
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
    str(ROOT / "abi/singleton_profiles_chunk_m.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "profile-test.elf"),
]
b = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(b.stdout + b.stderr)
if b.returncode:
    print(b.stderr)
    raise SystemExit(b.returncode)
r = subprocess.run(
    ["qemu-arm", str(out / "profile-test.elf")],
    capture_output=True,
    text=True,
    timeout=1800,
)
sel = sum(
    1
    for i, x in enumerate(rows)
    if i % sc == si and (not debug or int(x["addr"], 16) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_m_arm.py",
    "functions": 24,
    "selected_functions": sel,
    "shard_count": sc,
    "shard_index": si,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": sel * (cases - start) * 3 if r.returncode == 0 else 0,
    "returncode": r.returncode,
    "stdout": r.stdout,
    "stderr": r.stderr,
    "source_sha256": source_hashes("abi/singleton_profiles_chunk_m.cpp"),
    "scope": "24 global chunk M exports; returns, car objects, JNI calls, field names and values, arrays, virtual calls, global selection and resets.",
}
if debug:
    name = f"arm-singleton-profiles-chunk-m-differential-{debug:x}-exploratory.json"
elif sc > 1 and cases == 65536 and not start:
    name = f"arm-singleton-profiles-chunk-m-differential-shard-{si}-of-{sc}.json"
elif cases == 65536 and not start:
    name = "arm-singleton-profiles-chunk-m-differential.json"
else:
    name = "arm-singleton-profiles-chunk-m-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(r.returncode)
