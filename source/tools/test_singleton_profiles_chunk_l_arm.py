#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-l.json").read_text())
assert len(rows) == 24
if os.environ.get("CHUNK_L_AGGREGATE"):
    reports = [
        json.loads(
            (
                ROOT
                / f"reports/arm-singleton-profiles-chunk-l-differential-shard-{i}-of-4.json"
            ).read_text()
        )
        for i in range(4)
    ]
    assert all(
        r["returncode"] == 0 and r["trials_per_function"] == 65536 and r["repeats"] == 3
        for r in reports
    )
    result = {
        "executed_test": "tools/test_singleton_profiles_chunk_l_arm.py",
        "functions": 24,
        "shard_count": 4,
        "trials_per_function": 65536,
        "repeats": 3,
        "comparisons": sum(r["comparisons"] for r in reports),
        "returncode": 0,
        "stdout": "PASS: 24 chunk L exports match original ARM across 4 shards\n",
        "source_sha256": reports[0]["source_sha256"],
        "shards": [
            f"arm-singleton-profiles-chunk-l-differential-shard-{i}-of-4.json"
            for i in range(4)
        ],
        "scope": "24 global JNI exports; singleton selection, object mutations, JNI field names/values/arrays, command forwarding and narrowing.",
    }
    (ROOT / "reports/arm-singleton-profiles-chunk-l-differential.json").write_text(
        json.dumps(result, indent=2) + "\n"
    )
    print(json.dumps(result, indent=2))
    raise SystemExit(0)
cases = int(os.environ.get("CHUNK_L_CASES", "65536"))
start = int(os.environ.get("CHUNK_L_START", "0"))
debug = int(os.environ.get("CHUNK_L_ADDR", "0"), 0)
shards = int(os.environ.get("CHUNK_L_SHARD_COUNT", "1"))
shard = int(os.environ.get("CHUNK_L_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536 and shards >= 1 and 0 <= shard < shards
if debug:
    assert debug in {int(r["addr"], 0) for r in rows}
suffix = (
    f"-{debug:x}" if debug else (f"-shard-{shard}-of-{shards}" if shards > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-l" + suffix)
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
#include "can59/abi/SingletonProfilesChunkL.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" int strcmp(const char*a,const char*b){while(*a&&*a==*b){++a;++b;}return int(uint8_t(*a))-int(uint8_t(*b));}
extern "C" size_t strlen(const char*s){size_t n=0;while(s[n])++n;return n;}
extern "C" char* strcpy(char*d,const char*s){char*r=d;for(;;){*d=*s;if(!*s)break;++d;++s;}return r;}
extern "C" char* strcat(char*d,const char*s){char*r=d;while(*d)++d;for(;;){*d=*s;if(!*s)break;++d;++s;}return r;}
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
alignas(16) static uint8_t object[0x1800],snap[0x1800],want[0x1800];
static unsigned address,trial,repeatIndex,args[18];
struct Event{unsigned kind,name,value,count;uint8_t data[64];};struct Trace{unsigned count;Event events[128];};static Trace trace,expected;
static void writeText(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={address,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-i*4))&15];writeText(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
static unsigned hash(const char*s){unsigned h=2166136261u;while(*s){h^=uint8_t(*s++);h*=16777619u;}return h;}
static Event& rec(unsigned k,const char*n=nullptr,unsigned v=0,unsigned c=0){if(trace.count>=128)abort();auto&e=trace.events[trace.count++];memset(&e,0,sizeof e);e.kind=k;e.name=n?hash(n):0;e.value=v;e.count=c;return e;}
namespace can59::abi { struct Handler{uint8_t x[64];}; Handler dataHandler;static void* slots[16];static const unsigned ids[]={0x25afa8,0x25b0cc,0x25af8c,0x25af38,0x25afb0,0x25b00c,0x25afc0,0x25b17c,0x25aebc,0x25afd0,0x25afd8,0x25af48,0x25b168,0x25aea0,0x25b25c};void*& nativeCache(uint32_t id){for(unsigned i=0;i<15;++i)if(ids[i]==id)return slots[i];abort();} }
extern "C" int hInit(void*,uint32_t env,uint32_t obj,const char*n) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" int hInit(void*,uint32_t env,uint32_t obj,const char*n){auto&e=rec(1,n,env,obj);return int(e.kind);}
extern "C" void hInt(void*,const char*n,int v) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" void hInt(void*,const char*n,int v){rec(2,n,unsigned(v));}
extern "C" void hBytes(void*,const char*n,int cap,const void*p,int len) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");extern "C" void hBytes(void*,const char*n,int cap,const void*p,int len){auto&e=rec(3,n,unsigned(cap),unsigned(len));if(len<0||len>64)abort();memcpy(e.data,p,unsigned(len));}
extern "C" void hInts(void*,const char*n,int*p,int len) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");extern "C" void hInts(void*,const char*n,int*p,int len){auto&e=rec(4,n,0,unsigned(len));if(len<0||len>16)abort();memcpy(e.data,p,unsigned(len)*4);}
static void command(unsigned k,void*self,const unsigned*v,unsigned n){if(self!=object)abort();auto&e=rec(k,nullptr,0,n);for(unsigned i=0;i<n;++i)e.data[i]=uint8_t(v[i]);}
extern "C" void cGeely(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f) __asm__("_ZN12CCanGeelyEC78CarAcSetEhhhhhh");extern "C" void cGeely(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f){unsigned v[]={a,b,c,d,e,f};command(10,s,v,6);}
extern "C" void cZt(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g) __asm__("_ZN10CCanZtDMx58CarAcSetEhhhhhhh");extern "C" void cZt(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g){unsigned v[]={a,b,c,d,e,f,g};command(11,s,v,7);}
extern "C" void cJac(void*s,uint8_t a,int b,int c,uint8_t d) __asm__("_ZN15CCanJACRefineWc8AvmTouchEhiih");extern "C" void cJac(void*s,uint8_t a,int b,int c,uint8_t d){if(s!=object)abort();auto&e=rec(12,nullptr,a,d);memcpy(e.data,&b,4);memcpy(e.data+4,&c,4);}
extern "C" void cAudio(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d) __asm__("_ZN11CCanBC_ZMYT10AuidoExSetEhhhh");extern "C" void cAudio(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d){unsigned v[]={a,b,c,d};command(13,s,v,4);}
extern "C" void cAmbient(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g,uint8_t h,uint8_t i,uint8_t j) __asm__("_ZN11CCanBC_ZMYT15AmbientLightCmdEhhhhhhhhhh");extern "C" void cAmbient(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g,uint8_t h,uint8_t i,uint8_t j){unsigned v[]={a,b,c,d,e,f,g,h,i,j};command(14,s,v,10);}
extern "C" void cClock(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d) __asm__("_ZN11CCanBC_ZMYT8ClockSetEhhhh");extern "C" void cClock(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d){unsigned v[]={a,b,c,d};command(15,s,v,4);}
extern "C" void cDev(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g,uint8_t h,uint8_t i,uint8_t j,uint8_t k,uint8_t l,uint8_t m,uint8_t n,uint8_t o,uint8_t p) __asm__("_ZN11CCanBC_ZMYT6DevCmdEhhhhhhhhhhhhhhhh");extern "C" void cDev(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g,uint8_t h,uint8_t i,uint8_t j,uint8_t k,uint8_t l,uint8_t m,uint8_t n,uint8_t o,uint8_t p){unsigned v[]={a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p};command(16,s,v,16);}
extern "C" void cCam(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d) __asm__("_ZN12CCanTrumpchi7CamSet2Ehhhh");extern "C" void cCam(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d){unsigned v[]={a,b,c,d};command(17,s,v,4);}
struct Pair{unsigned addr,primary,secondary;};static const Pair pairs[]={
{0xe39b8,0x25afa8,0x25b0cc},{0xe3a40,0x25afa8,0x25b0cc},{0xe429c,0x25af8c,0},{0xe46ec,0x25af38,0},{0xe4994,0x25afb0,0},{0xe4a70,0x25afb0,0},{0xeb164,0x25b00c,0},{0xeb620,0x25b00c,0},{0xeb9e8,0x25b00c,0},{0xeba58,0x25b00c,0},{0xebac0,0x25b00c,0},{0xebae8,0x25b00c,0},{0xe6594,0x25afc0,0x25b17c},{0xe6624,0x25afc0,0x25b17c},{0xe6abc,0x25afc0,0x25b17c},{0xe6b68,0x25afc0,0x25b17c},{0xe6c28,0x25afc0,0x25b17c},{0xe6cc0,0x25afc0,0x25b17c},{0xe766c,0x25aebc,0},{0xe7ab8,0x25afd0,0},{0xe82b0,0x25afd8,0},{0xdf08c,0x25af48,0x25b168},{0xdf808,0x25aea0,0x25b25c},{0xdf918,0x25aea0,0x25b25c}};
#define SRC3(A) chunkL_##A(args[0],args[1],args[2])
static void source(unsigned a){switch(a){case 0xe39b8:SRC3(e39b8);break;case 0xe3a40:SRC3(e3a40);break;case 0xe429c:chunkL_e429c(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7]);break;case 0xe46ec:chunkL_e46ec(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],args[8]);break;case 0xe4994:SRC3(e4994);break;case 0xe4a70:chunkL_e4a70(args[0],args[1],args[2],args[3],args[4],args[5]);break;case 0xeb164:SRC3(eb164);break;case 0xeb620:SRC3(eb620);break;case 0xeb9e8:chunkL_eb9e8(args[0],args[1],args[2],args[3],args[4],args[5]);break;case 0xeba58:chunkL_eba58(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],args[8],args[9],args[10],args[11]);break;case 0xebac0:chunkL_ebac0(args[0],args[1],args[2],args[3],args[4],args[5]);break;case 0xebae8:chunkL_ebae8(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],args[8],args[9],args[10],args[11],args[12],args[13],args[14],args[15],args[16],args[17]);break;case 0xe6594:SRC3(e6594);break;case 0xe6624:SRC3(e6624);break;case 0xe6abc:SRC3(e6abc);break;case 0xe6b68:SRC3(e6b68);break;case 0xe6c28:SRC3(e6c28);break;case 0xe6cc0:SRC3(e6cc0);break;case 0xe766c:chunkL_e766c(args[0],args[1],args[2],args[3],args[4],args[5]);break;case 0xe7ab8:SRC3(e7ab8);break;case 0xe82b0:SRC3(e82b0);break;case 0xdf08c:SRC3(df08c);break;case 0xdf808:SRC3(df808);break;case 0xdf918:SRC3(df918);break;default:abort();}}
#define O3(A) reinterpret_cast<void(*)(unsigned,unsigned,unsigned)>(reference_image+0x##A+1)(args[0],args[1],args[2])
static void original(unsigned a){switch(a){case 0xe39b8:O3(e39b8);break;case 0xe3a40:O3(e3a40);break;case 0xe429c:reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+0xe429c+1)(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7]);break;case 0xe46ec:reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+0xe46ec+1)(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],args[8]);break;case 0xe4994:O3(e4994);break;case 0xe4a70:reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+0xe4a70+1)(args[0],args[1],args[2],args[3],args[4],args[5]);break;case 0xeb164:O3(eb164);break;case 0xeb620:O3(eb620);break;case 0xeb9e8:reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+0xeb9e8+1)(args[0],args[1],args[2],args[3],args[4],args[5]);break;case 0xeba58:reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+0xeba58+1)(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],args[8],args[9],args[10],args[11]);break;case 0xebac0:reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+0xebac0+1)(args[0],args[1],args[2],args[3],args[4],args[5]);break;case 0xebae8:reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+0xebae8+1)(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],args[8],args[9],args[10],args[11],args[12],args[13],args[14],args[15],args[16],args[17]);break;case 0xe6594:O3(e6594);break;case 0xe6624:O3(e6624);break;case 0xe6abc:O3(e6abc);break;case 0xe6b68:O3(e6b68);break;case 0xe6c28:O3(e6c28);break;case 0xe6cc0:O3(e6cc0);break;case 0xe766c:reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+0xe766c+1)(args[0],args[1],args[2],args[3],args[4],args[5]);break;case 0xe7ab8:O3(e7ab8);break;case 0xe82b0:O3(e82b0);break;case 0xdf08c:O3(df08c);break;case 0xdf808:O3(df808);break;case 0xdf918:O3(df918);break;default:abort();}}
static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void setSlot(unsigned id,void*p){can59::abi::nativeCache(id)=p;unsigned v=unsigned(uintptr_t(p));memcpy(reference_image+id,&v,4);}
extern "C" int test_main(){const unsigned base=uintptr_t(reference_image);for(const auto&r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}HOOKS
 for(unsigned pi=0;pi<24;++pi){const auto&pair=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX||(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR))continue;for(trial=START_CASE;trial<CASE_COUNT;++trial){address=pair.addr;for(unsigned i=0;i<sizeof(object);++i)object[i]=uint8_t(i*29+trial*17+(trial>>8));for(unsigned i=0;i<15;++i)object[0xf3c+i]=uint8_t(1+((trial+i*13)%255));object[0xf3c+15]=0;for(unsigned i=0;i<15;++i)setSlot(can59::abi::ids[i],nullptr);unsigned mode=trial&3;if(mode==1||mode==3)setSlot(pair.primary,object);if(pair.secondary&&(mode==2||mode==3))setSlot(pair.secondary,object);if(!pair.secondary&&mode>=1)setSlot(pair.primary,object);
  for(repeatIndex=0;repeatIndex<3;++repeatIndex){for(unsigned i=0;i<18;++i)args[i]=0x9e3779b9u*(i+1)^trial^(repeatIndex*0x10203u);memcpy(snap,object,sizeof object);trace.count=0;original(pair.addr);expected=trace;memcpy(want,object,sizeof object);memcpy(object,snap,sizeof object);trace.count=0;source(pair.addr);if(trace.count!=expected.count){diagnostic(1,trace.count);return 1;}unsigned d=diff(&trace,&expected,sizeof trace);if(d){diagnostic(2,d-1);return 1;}d=diff(object,want,sizeof object);if(d){diagnostic(3,d-1);return 1;}
  }} }
 const char ok[]="PASS: 24 chunk L exports match original ARM\n";writeText(ok,sizeof(ok)-1);return 0;}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
mapping = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "hInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "hInt"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "hBytes"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "hInts"),
    ("_ZN12CCanGeelyEC78CarAcSetEhhhhhh", "cGeely"),
    ("_ZN10CCanZtDMx58CarAcSetEhhhhhhh", "cZt"),
    ("_ZN15CCanJACRefineWc8AvmTouchEhiih", "cJac"),
    ("_ZN11CCanBC_ZMYT10AuidoExSetEhhhh", "cAudio"),
    ("_ZN11CCanBC_ZMYT15AmbientLightCmdEhhhhhhhhhh", "cAmbient"),
    ("_ZN11CCanBC_ZMYT8ClockSetEhhhh", "cClock"),
    ("_ZN11CCanBC_ZMYT6DevCmdEhhhhhhhhhhhhhhhh", "cDev"),
    ("_ZN12CCanTrumpchi7CamSet2Ehhhh", "cCam"),
]
for symbol, replacement in mapping:
    addr = next(s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol)
    hooks.append(f"hook({addr:#x},reinterpret_cast<uintptr_t>({replacement}));")
index = json.loads((RE / "recovered/index.json").read_text())
addr = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "strlen" and int(r["addr"], 16) < 0xC43D0
)
hooks.append(f"hookArm({addr:#x},reinterpret_cast<uintptr_t>(strlen));")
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
    "-Wall",
    "-Wextra",
    "-Werror",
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
    str(ROOT / "abi/singleton_profiles_chunk_l.cpp"),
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
    "executed_test": "tools/test_singleton_profiles_chunk_l_arm.py",
    "functions": 24,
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
        "abi/singleton_profiles_chunk_l.cpp", "reports/singleton-profiles-chunk-l.json"
    ),
    "scope": "24 global JNI exports; singleton selection, object mutations, JNI field names/values/arrays, command forwarding and narrowing.",
}
name = (
    f"arm-singleton-profiles-chunk-l-differential-{debug:x}.json"
    if debug
    else (
        f"arm-singleton-profiles-chunk-l-differential-shard-{shard}-of-{shards}.json"
        if shards > 1
        else (
            "arm-singleton-profiles-chunk-l-differential.json"
            if cases == 65536 and not start
            else "arm-singleton-profiles-chunk-l-differential-exploratory.json"
        )
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
