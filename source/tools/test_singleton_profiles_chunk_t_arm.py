#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-t.json").read_text())
if os.environ.get("SINGLETON_CHUNK_T_AGGREGATE"):
    rs = [
        json.loads(
            (
                ROOT
                / f"reports/arm-singleton-profiles-chunk-t-differential-shard-{i}-of-4.json"
            ).read_text()
        )
        for i in range(4)
    ]
    assert all(
        x["returncode"] == 0 and x["trials_per_function"] == 65536 and x["repeats"] == 3
        for x in rs
    )
    z = {
        "executed_test": "tools/test_singleton_profiles_chunk_t_arm.py",
        "functions": 24,
        "shard_count": 4,
        "trials_per_function": 65536,
        "repeats": 3,
        "comparisons": sum(x["comparisons"] for x in rs),
        "returncode": 0,
        "stdout": "PASS: 24 chunk T exports match original ARM across 4 shards\n",
        "source_sha256": rs[0]["source_sha256"],
        "shards": [
            f"arm-singleton-profiles-chunk-t-differential-shard-{i}-of-4.json"
            for i in range(4)
        ],
        "scope": "24 chunk T JNI exports; singleton selection, calls, fields, arrays, payloads, resets, branch order and byte narrowing.",
    }
    (ROOT / "reports/arm-singleton-profiles-chunk-t-differential.json").write_text(
        json.dumps(z, indent=2) + "\n"
    )
    print(json.dumps(z, indent=2))
    raise SystemExit(0)
cases = int(os.environ.get("SINGLETON_CHUNK_T_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_T_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_T_ADDR", "0"), 0)
sc = int(os.environ.get("SINGLETON_CHUNK_T_SHARD_COUNT", "1"))
si = int(os.environ.get("SINGLETON_CHUNK_T_SHARD_INDEX", "0"))
assert len(rows) == 24 and 0 <= start <= cases <= 65536 and 0 <= si < sc
suffix = f"-{debug:x}" if debug else (f"-shard-{si}-of-{sc}" if sc > 1 else "")
out = ROOT / ("build-singleton-profiles-chunk-t-differential" + suffix)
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
#include "can59/abi/SingletonProfilesChunkT.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" uint8_t reference_image[];extern "C" void* memcpy(void*d,const void*s,size_t n){auto*x=(uint8_t*)d;auto*y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}extern "C" size_t strlen(const char*s){size_t n=0;while(s[n])++n;return n;}
static uint32_t trial,addr;alignas(16)static uint32_t store[0x2000],snap[0x2000],expectStore[0x2000];static uint8_t*car=(uint8_t*)store;static void msg(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diag(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];msg(s,sizeof(s)-1);}extern "C" [[noreturn]]void abort(){diag(99,0);register unsigned r0 asm("r0")=99,r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
namespace can59::abi{uint8_t dataHandler[64];static void*slots[14];static const uint32_t ids[]={0x25b088,0x25af88,0x25b1e0,0x25b1e4,0x25b1f4,0x25b12c,0x25b130,0x25b15c,0x25afe0,0x25b160,0x25af24,0x25b164,0x25b16c,0x25b178};void*&nativeCache(uint32_t id){for(unsigned i=0;i<14;++i)if(ids[i]==id)return slots[i];static void*extra[2];if(id==0x25b200)return extra[0];if(id==0x25b204)return extra[1];abort();}}
extern "C" { uint8_t Can[4]; }struct E{uint32_t k,p,a,b,c,d,e,f,g,h,i;};struct T{uint32_t n;E e[128];};static T trace,expected;static unsigned hash(const char*s){unsigned h=2166136261u;if(!s)return 0;for(unsigned i=0;s[i]&&i<100;++i)h=(h^uint8_t(s[i]))*16777619u;return h;}static unsigned norm(const void*p){uintptr_t q=(uintptr_t)p,c=(uintptr_t)car;if(q>=c&&q<c+sizeof store)return q-c;if(q==(uintptr_t)can59::abi::dataHandler||q==(uintptr_t)(reference_image+0x25b4c8))return 0x30000;if(q==(uintptr_t)Can||q==(uintptr_t)(reference_image+0x25ae78))return 0x40000;return 0xffffffff;}static E&rec(unsigned k){if(trace.n>=128)abort();E&e=trace.e[trace.n++];e={k,0,0,0,0,0,0,0,0,0,0};return e;}static void mut(unsigned k){store[(trace.n*73u+trial*7u+k*19u)&0x13ffu]^=0x9e3779b9u+k;}static unsigned ph(const void*p,int n){unsigned h=2166136261u;auto*q=(const uint8_t*)p;for(int i=0;i<n;++i)h=(h^q[i])*16777619u;return h;}
extern "C" int init(void*,uint32_t,uint32_t,const char*)__asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" int init(void*s,uint32_t e,uint32_t o,const char*n){auto&x=rec(1);x.p=norm(s);x.a=e;x.b=o;x.c=hash(n);mut(1);return(trial&0x4000)?0:1;}extern "C" void setInt(void*,const char*,int)__asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" void setInt(void*s,const char*n,int v){auto&x=rec(2);x.p=norm(s);x.a=hash(n);x.b=v;mut(2);}extern "C" void setInts(void*,const char*,int*,int)__asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");extern "C" void setInts(void*s,const char*n,int*p,int z){auto&x=rec(3);x.p=norm(s);x.a=hash(n);x.b=norm(p);x.c=z;x.d=ph(p,z*4);mut(3);}extern "C" void setBytes(void*,const char*,int,const void*,int)__asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");extern "C" void setBytes(void*s,const char*n,int z,const void*p,int l){auto&x=rec(4);x.p=norm(s);x.a=hash(n);x.b=z;x.c=norm(p);x.d=l;x.e=ph(p,l);mut(4);}extern "C" void*info(void*)__asm__("_ZN10CCanHanler10GetCanInfoEv");extern "C" void*info(void*s){auto&x=rec(5);x.p=norm(s);mut(5);return(trial&0x8000)?nullptr:car;}extern "C" int __android_log_print(int p,const char*t,const char*f,...){auto&x=rec(6);x.a=p;x.b=hash(t);x.c=hash(f);mut(6);return 0;}
static void cmd(void*s,unsigned k,unsigned n,const uint8_t*v){auto&x=rec(k);x.p=norm(s);x.a=n;uint32_t*q=&x.b;for(unsigned i=0;i<n;++i)q[i]=v[i];mut(k);}
#define CM(N,S,K,C) extern "C" void N(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t)__asm__(S);extern "C" void N(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g,uint8_t h){uint8_t v[]={a,b,c,d,e,f,g,h};cmd(s,K,C,v);}
CM(bmw,"_ZN12CCanBMW_ZMYT7HostSetEhhhh",7,4) CM(baic,"_ZN13CCanBaicEC1806AirKeyEhhhhh",8,5) CM(nissan,"_ZN17CCanNissanRich6Wc6CarSetEhhhh",9,4) CM(dffg,"_ZN8CCanDffg5AcCmdEhhhhhhh",10,7) CM(psa,"_ZN10CCanPSARzc6AmpSetEhhhhhhhh",11,8) CM(chery,"_ZN16CCanCheryAiRuize6DvrCmdEhhhhh",12,5) CM(mzd,"_ZN11CCanMZD_Rzc10ServiceSetEhhhhhhh",13,7) CM(mzd2,"_ZN11CCanMZD_Rzc11ServiceSet2Ehhhhhh",14,6) CM(t3,"_ZN8CCanT3Fl3CmdEhhhhh",15,5)
static void globals(){for(unsigned i=0;i<14;++i){unsigned v=((trial>>i)&1)?uintptr_t(car):0;can59::abi::slots[i]=(void*)v;memcpy(reference_image+can59::abi::ids[i],&v,4);}unsigned v=((trial>>14)&1)?uintptr_t(car):0;can59::abi::nativeCache(0x25b200)=(void*)v;memcpy(reference_image+0x25b200,&v,4);v=((trial>>15)&1)?uintptr_t(car):0;can59::abi::nativeCache(0x25b204)=(void*)v;memcpy(reference_image+0x25b204,&v,4);}
using Fn=void(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
#define W3(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){chunkT_##X(a,b,c);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c);}
#define W4(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){chunkT_##X(a,b,c,d);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d);}
#define W6X(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){chunkT_##X(a,b,c,d,e,f);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f,g,h,i,j);}
#define W7X(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){chunkT_##X(a,b,c,d,e,f,g);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f,g,h,i,j);}
#define W8X(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){chunkT_##X(a,b,c,d,e,f,g,h);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f,g,h,i,j);}
#define W9X(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){chunkT_##X(a,b,c,d,e,f,g,h,i);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f,g,h,i,j);}
#define W10X(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){chunkT_##X(a,b,c,d,e,f,g,h,i,j);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h,uint32_t i,uint32_t j){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f,g,h,i,j);}
W3(109084,109084)W3(1092a4,1092a4)W3(1095f8,1095f8)W4(1099f0,1099f0)W4(fe1d4,fe1d4)W4(ffebc,ffebc)W4(10019c,10019c)W4(100354,100354)W4(100d44,100d44)W4(100e08,100e08)W3(10a120,10a120)W4(10a398,10a398)W4(10a658,10a658)W3(10a6f8,10a6f8)W3(10a814,10a814)W6X(f6d90,f6d90)W7X(106414,106414)W6X(fec1c,fec1c)W9X(ffaec,ffaec)W10X(ffe08,ffe08)W7X(100088,100088)W9X(10205c,10205c)W8X(10209c,10209c)W7X(10a7cc,10a7cc)
struct P{unsigned a;Fn s,o;};static const P pairs[]={{0xf6d90,sf6d90,of6d90},{0x106414,s106414,o106414},{0x109084,s109084,o109084},{0x1092a4,s1092a4,o1092a4},{0x1095f8,s1095f8,o1095f8},{0x1099f0,s1099f0,o1099f0},{0xfe1d4,sfe1d4,ofe1d4},{0xfec1c,sfec1c,ofec1c},{0xffaec,sffaec,offaec},{0xffe08,sffe08,offe08},{0xffebc,sffebc,offebc},{0x100088,s100088,o100088},{0x10019c,s10019c,o10019c},{0x100354,s100354,o100354},{0x100d44,s100d44,o100d44},{0x100e08,s100e08,o100e08},{0x10205c,s10205c,o10205c},{0x10209c,s10209c,o10209c},{0x10a120,s10a120,o10a120},{0x10a398,s10a398,o10a398},{0x10a658,s10a658,o10a658},{0x10a6f8,s10a6f8,o10a6f8},{0x10a7cc,s10a7cc,o10a7cc},{0x10a814,s10a814,o10a814}};
static const unsigned reloc[][2]={RELOC};static void hookArm(unsigned a,uintptr_t t){uint32_t c[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,c,8);}static void hook(unsigned a,uintptr_t t){uint32_t z=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(z>>24)&1;uint16_t q[]={uint16_t(0xf000|(s<<10)|((z>>12)&1023)),uint16_t(0x9000|((1^((z>>23)&1)^s)<<13)|((1^((z>>22)&1)^s)<<11)|((z>>1)&2047))};memcpy(reference_image+a,q,4);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a,*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:reloc){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}HOOKS for(unsigned pi=0;pi<24;++pi){auto q=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&q.a!=DEBUG_ADDR)continue;for(unsigned t=START_CASE;t<CASE_COUNT;++t){addr=q.a;trial=t;for(unsigned i=0;i<0x2000;++i)store[i]=0xa5a50000u+t*37u+i*0x12345u;car[0xf50+15]=0;for(unsigned r=0;r<3;++r){uint32_t a=0x10000000u+t,b=t>>8,c=t,d=t*0x10203u+r,e=(t<<16)|(t^0x55aa),f=t*0x9e3779b9u+r,g=f>>8,h=f>>16,i=f>>24,j=f^0xdeadbeef;globals();memcpy(snap,store,sizeof store);trace.n=0;q.o(a,b,c,d,e,f,g,h,i,j);expected=trace;memcpy(expectStore,store,sizeof store);memcpy(store,snap,sizeof store);globals();trace.n=0;q.s(a,b,c,d,e,f,g,h,i,j);if(trace.n!=expected.n){diag(2,trace.n);return 1;}unsigned x=diff(trace.e,expected.e,sizeof trace.e);if(x){diag(3,x-1);diag(6,reinterpret_cast<unsigned*>(trace.e)[(x-1)/4]);diag(7,reinterpret_cast<unsigned*>(expected.e)[(x-1)/4]);return 1;}x=diff(store,expectStore,sizeof store);if(x){diag(4,x-1);diag(8,store[(x-1)/4]);diag(9,expectStore[(x-1)/4]);return 1;}}}}const char ok[]="PASS: 24 chunk T exports match original ARM\n";msg(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
syms = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "init"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "setInt"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "setInts"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "setBytes"),
    ("_ZN10CCanHanler10GetCanInfoEv", "info"),
    ("_ZN12CCanBMW_ZMYT7HostSetEhhhh", "bmw"),
    ("_ZN13CCanBaicEC1806AirKeyEhhhhh", "baic"),
    ("_ZN17CCanNissanRich6Wc6CarSetEhhhh", "nissan"),
    ("_ZN8CCanDffg5AcCmdEhhhhhhh", "dffg"),
    ("_ZN10CCanPSARzc6AmpSetEhhhhhhhh", "psa"),
    ("_ZN16CCanCheryAiRuize6DvrCmdEhhhhh", "chery"),
    ("_ZN11CCanMZD_Rzc10ServiceSetEhhhhhhh", "mzd"),
    ("_ZN11CCanMZD_Rzc11ServiceSet2Ehhhhhh", "mzd2"),
    ("_ZN8CCanT3Fl3CmdEhhhhh", "t3"),
]
hooks = []
for sym, name in syms:
    hooks.append(
        f"hook({next(s['addr'] for s in elf.symbols if s['section'] and s['name'] == sym):#x},reinterpret_cast<uintptr_t>({name}));"
    )
idx = json.loads((RE / "recovered/index.json").read_text())
a = next(
    int(x["addr"], 16)
    for x in idx
    if x["name"] == "__android_log_print" and int(x["addr"], 16) < 0xC43D0
)
hooks.append(f"hookArm({a:#x},reinterpret_cast<uintptr_t>(__android_log_print));")
a = next(
    int(x["addr"], 16)
    for x in idx
    if x["name"] == "strlen" and int(x["addr"], 16) < 0xC43D0
)
hooks.append(f"hookArm({a:#x},reinterpret_cast<uintptr_t>(strlen));")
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
    str(ROOT / "abi/singleton_profiles_chunk_t.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "test.elf"),
]
b = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(b.stdout + b.stderr)
if b.returncode:
    print(b.stderr)
    raise SystemExit(b.returncode)
r = subprocess.run(
    ["qemu-arm", str(out / "test.elf")], capture_output=True, text=True, timeout=2400
)
sel = sum(
    1
    for i, x in enumerate(rows)
    if i % sc == si and (not debug or int(x["addr"], 16) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_t_arm.py",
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
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_t.cpp",
        "include/can59/abi/SingletonProfilesChunkT.hpp",
        "reports/singleton-profiles-chunk-t.json",
        "tools/test_singleton_profiles_chunk_t_arm.py",
    ),
    "scope": "24 chunk T exports; JNI calls, arrays, payloads, singleton/can-info selection, resets, commands and byte narrowing.",
}
if cases == 65536 and not start and not debug:
    name = (
        f"arm-singleton-profiles-chunk-t-differential-shard-{si}-of-{sc}.json"
        if sc > 1
        else "arm-singleton-profiles-chunk-t-differential.json"
    )
else:
    name = "arm-singleton-profiles-chunk-t-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(r.returncode)
