#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-s.json").read_text())
if os.environ.get("SINGLETON_CHUNK_S_AGGREGATE"):
    rs = [
        json.loads(
            (
                ROOT
                / f"reports/arm-singleton-profiles-chunk-s-differential-shard-{i}-of-4.json"
            ).read_text()
        )
        for i in range(4)
    ]
    assert all(
        x["returncode"] == 0 and x["trials_per_function"] == 65536 and x["repeats"] == 3
        for x in rs
    )
    z = {
        "executed_test": "tools/test_singleton_profiles_chunk_s_arm.py",
        "functions": 24,
        "shard_count": 4,
        "trials_per_function": 65536,
        "repeats": 3,
        "comparisons": sum(x["comparisons"] for x in rs),
        "returncode": 0,
        "stdout": "PASS: 24 chunk S exports match original ARM across 4 shards\n",
        "source_sha256": rs[0]["source_sha256"],
        "shards": [
            f"arm-singleton-profiles-chunk-s-differential-shard-{i}-of-4.json"
            for i in range(4)
        ],
        "scope": "24 chunk S JNI exports; singleton selection, calls, fields, arrays, payloads, resets, branch order and byte narrowing.",
    }
    (ROOT / "reports/arm-singleton-profiles-chunk-s-differential.json").write_text(
        json.dumps(z, indent=2) + "\n"
    )
    print(json.dumps(z, indent=2))
    raise SystemExit(0)
cases = int(os.environ.get("SINGLETON_CHUNK_S_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_S_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_S_ADDR", "0"), 0)
sc = int(os.environ.get("SINGLETON_CHUNK_S_SHARD_COUNT", "1"))
si = int(os.environ.get("SINGLETON_CHUNK_S_SHARD_INDEX", "0"))
assert len(rows) == 24 and 0 <= start <= cases <= 65536 and 0 <= si < sc
suffix = f"-{debug:x}" if debug else (f"-shard-{si}-of-{sc}" if sc > 1 else "")
out = ROOT / ("build-singleton-profiles-chunk-s-differential" + suffix)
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
#include "can59/abi/SingletonProfilesChunkS.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" uint8_t reference_image[];extern "C" void* memcpy(void*d,const void*s,size_t n){auto*x=(uint8_t*)d;auto*y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}
static uint32_t trial,addr;alignas(16) static uint32_t store[0x2000],snap[0x2000],expectStore[0x2000];static uint8_t*car=(uint8_t*)store;static void msg(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diag(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];msg(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diag(99,0);register unsigned r0 asm("r0")=99,r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
namespace can59::abi{uint8_t dataHandler[64];static void*slots[17];static const uint32_t ids[]={0x25b090,0x25b058,0x25b120,0x25b1a8,0x25b1ac,0x25b1b0,0x25b1bc,0x25b1c4,0x25afd8,0x25b15c,0x25aee4,0x25b184,0x25aea0,0x25b1d8,0x25b194,0x25b000,0x25aff0};void*&nativeCache(uint32_t id){for(unsigned i=0;i<17;++i)if(ids[i]==id)return slots[i];abort();}}
struct E{uint32_t k,p,a,b,c,d,e,f,g;};struct T{uint32_t n;E e[128];};static T trace,expected;static unsigned hash(const char*s){unsigned h=2166136261u;if(!s)return 0;for(unsigned i=0;s[i]&&i<100;++i)h=(h^uint8_t(s[i]))*16777619u;return h;}static unsigned norm(const void*p){uintptr_t q=(uintptr_t)p,c=(uintptr_t)car;if(q>=c&&q<c+sizeof store)return q-c;if(q==(uintptr_t)can59::abi::dataHandler||q==(uintptr_t)(reference_image+0x25b4c8))return 0x30000;return 0xffffffff;}static E&rec(unsigned k){if(trace.n>=128)abort();E&e=trace.e[trace.n++];e={k,0,0,0,0,0,0,0,0};return e;}static void mut(unsigned k){store[(trace.n*73u+trial*7u+k*19u)&0x13ffu]^=0x9e3779b9u+k;}static unsigned ph(const void*p,int n){unsigned h=2166136261u;auto*q=(const uint8_t*)p;for(int i=0;i<n;++i)h=(h^q[i])*16777619u;return h;}
extern "C" int init(void*,uint32_t,uint32_t,const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" int init(void*s,uint32_t e,uint32_t o,const char*n){auto&x=rec(1);x.p=norm(s);x.a=e;x.b=o;x.c=hash(n);mut(1);return (trial&0x4000)?0:1;}extern "C" void setInt(void*,const char*,int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" void setInt(void*s,const char*n,int v){auto&x=rec(2);x.p=norm(s);x.a=hash(n);x.b=uint32_t(v);mut(2);}extern "C" void setInts(void*,const char*,int*,int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");extern "C" void setInts(void*s,const char*n,int*p,int z){auto&x=rec(3);x.p=norm(s);x.a=hash(n);x.b=norm(p);x.c=z;x.d=ph(p,z*4);mut(3);}extern "C" void setBytes(void*,const char*,int,const void*,int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");extern "C" void setBytes(void*s,const char*n,int z,const void*p,int l){auto&x=rec(4);x.p=norm(s);x.a=hash(n);x.b=z;x.c=norm(p);x.d=l;x.e=ph(p,l);mut(4);}
static void cmd4(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,unsigned k){auto&x=rec(k);x.p=norm(s);x.a=a;x.b=b;x.c=c;x.d=d;mut(k);}static void cmd6(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,unsigned k){auto&x=rec(k);x.p=norm(s);x.a=a;x.b=b;x.c=c;x.d=d;x.e=e;x.f=f;mut(k);}
#define C4(N,S,K) extern "C" void N(void*,uint8_t,uint8_t,uint8_t,uint8_t) __asm__(S);extern "C" void N(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d){cmd4(s,a,b,c,d,K);}
#define C6(N,S,K) extern "C" void N(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t) __asm__(S);extern "C" void N(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f){cmd6(s,a,b,c,d,e,f,K);}
C4(byd,"_ZN9CCanBydWc6CarSetEhhhh",5) C4(df,"_ZN8CCanDFWc6CarSetEhhhh",6) C6(trump,"_ZN14CCanTrumpchiWc8ChargSetEhhhhhh",7) C6(bmw,"_ZN10CCanBMW_LZ7TimeSetEhhhhhh",8) C6(land,"_ZN15CCanLandWind_OD5AcSetEhhhhhh",9) C6(swm,"_ZN10CCanSwmRzc6AirCmdEhhhhhh",10) C6(mix,"_ZN12CCanChrOthRZ6MixSetEhhhhhh",11)
static void touch(void*s,uint8_t a,int b,int c,unsigned k){auto&x=rec(k);x.p=norm(s);x.a=a;x.b=b;x.c=c;mut(k);}extern "C" void hon(void*,uint8_t,int,int) __asm__("_ZN11CCanHondaDA8AvmTouchEhii");extern "C" void hon(void*s,uint8_t a,int b,int c){touch(s,a,b,c,12);}extern "C" void honr(void*,uint8_t,int,int) __asm__("_ZN14CCanHondaDARzc8AvmTouchEhii");extern "C" void honr(void*s,uint8_t a,int b,int c){touch(s,a,b,c,13);}
static void globals(){for(unsigned i=0;i<17;++i){unsigned v=((trial>>(i&15))&1)?uintptr_t(car):0;can59::abi::slots[i]=(void*)v;memcpy(reference_image+can59::abi::ids[i],&v,4);}}
using Fn=void(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
#define W3(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){chunkS_##X(a,b,c);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c);}
#define W4(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t,uint32_t,uint32_t){chunkS_##X(a,b,c,d);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d);}
#define W5(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t,uint32_t,uint32_t){chunkS_##X(a,b,c,d,e);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e);}
#define W6(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t,uint32_t){chunkS_##X(a,b,c,d,e,f);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f);}
#define W8(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h){chunkS_##X(a,b,c,d,e,f,g,h);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f,g,h);}
W4(fc800,fc800) W4(fc924,fc924) W6(fca10,fca10) W3(fd88c,fd88c) W8(fd954,fd954) W6(fdb44,fdb44) W4(106dc8,106dc8) W3(106f78,106f78) W3(106fdc,106fdc) W8(107084,107084) W8(107398,107398) W3(1075a4,1075a4) W4(10787c,10787c) W8(107cd0,107cd0) W3(102998,102998) W3(10302c,10302c) W8(103554,103554) W5(103588,103588) W4(1036d0,1036d0) W4(1037e4,1037e4) W4(103a3c,103a3c) W5(10460c,10460c) W3(105558,105558) W4(1059e0,1059e0)
struct P{unsigned a;Fn s,o;};static const P pairs[]={{0xfc800,sfc800,ofc800},{0xfc924,sfc924,ofc924},{0xfca10,sfca10,ofca10},{0xfd88c,sfd88c,ofd88c},{0xfd954,sfd954,ofd954},{0xfdb44,sfdb44,ofdb44},{0x106dc8,s106dc8,o106dc8},{0x106f78,s106f78,o106f78},{0x106fdc,s106fdc,o106fdc},{0x107084,s107084,o107084},{0x107398,s107398,o107398},{0x1075a4,s1075a4,o1075a4},{0x10787c,s10787c,o10787c},{0x107cd0,s107cd0,o107cd0},{0x102998,s102998,o102998},{0x10302c,s10302c,o10302c},{0x103554,s103554,o103554},{0x103588,s103588,o103588},{0x1036d0,s1036d0,o1036d0},{0x1037e4,s1037e4,o1037e4},{0x103a3c,s103a3c,o103a3c},{0x10460c,s10460c,o10460c},{0x105558,s105558,o105558},{0x1059e0,s1059e0,o1059e0}};
static const unsigned reloc[][2]={RELOC};static void hook(unsigned a,uintptr_t t){uint32_t z=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(z>>24)&1;uint16_t q[]={uint16_t(0xf000|(s<<10)|((z>>12)&1023)),uint16_t(0x9000|((1^((z>>23)&1)^s)<<13)|((1^((z>>22)&1)^s)<<11)|((z>>1)&2047))};memcpy(reference_image+a,q,4);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a,*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:reloc){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}HOOKS for(unsigned pi=0;pi<24;++pi){auto q=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&q.a!=DEBUG_ADDR)continue;for(unsigned t=START_CASE;t<CASE_COUNT;++t){addr=q.a;trial=t;for(unsigned i=0;i<0x2000;++i)store[i]=0xa5a50000u+t*37u+i*0x12345u;store[0xf24/4]=(t>>1)&1;store[0xf44/4]=(t>>2)&1;store[0xf64/4]=(t>>3)&1;for(unsigned r=0;r<3;++r){uint32_t a=0x10000000u+t,b=t>>8,c=t,d=t*0x10203u+r,e=(t<<16)|(t^0x55aa),f=t*0x9e3779b9u+r,g=f>>8,h=f>>16;globals();memcpy(snap,store,sizeof store);trace.n=0;q.o(a,b,c,d,e,f,g,h);expected=trace;memcpy(expectStore,store,sizeof store);memcpy(store,snap,sizeof store);globals();trace.n=0;q.s(a,b,c,d,e,f,g,h);if(trace.n!=expected.n){diag(2,trace.n);return 1;}unsigned x=diff(trace.e,expected.e,sizeof trace.e);if(x){diag(3,x-1);diag(6,reinterpret_cast<unsigned*>(trace.e)[(x-1)/4]);diag(7,reinterpret_cast<unsigned*>(expected.e)[(x-1)/4]);return 1;}x=diff(store,expectStore,sizeof store);if(x){diag(4,x-1);diag(8,store[(x-1)/4]);diag(9,expectStore[(x-1)/4]);return 1;}}}}const char ok[]="PASS: 24 chunk S exports match original ARM\n";msg(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
syms = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "init"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "setInt"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "setInts"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "setBytes"),
    ("_ZN9CCanBydWc6CarSetEhhhh", "byd"),
    ("_ZN14CCanTrumpchiWc8ChargSetEhhhhhh", "trump"),
    ("_ZN8CCanDFWc6CarSetEhhhh", "df"),
    ("_ZN10CCanBMW_LZ7TimeSetEhhhhhh", "bmw"),
    ("_ZN15CCanLandWind_OD5AcSetEhhhhhh", "land"),
    ("_ZN10CCanSwmRzc6AirCmdEhhhhhh", "swm"),
    ("_ZN12CCanChrOthRZ6MixSetEhhhhhh", "mix"),
    ("_ZN11CCanHondaDA8AvmTouchEhii", "hon"),
    ("_ZN14CCanHondaDARzc8AvmTouchEhii", "honr"),
]
hooks = []
for sym, name in syms:
    hooks.append(
        f"hook({next(s['addr'] for s in elf.symbols if s['section'] and s['name'] == sym):#x},reinterpret_cast<uintptr_t>({name}));"
    )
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
    str(ROOT / "abi/singleton_profiles_chunk_s.cpp"),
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
    "executed_test": "tools/test_singleton_profiles_chunk_s_arm.py",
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
        "abi/singleton_profiles_chunk_s.cpp",
        "include/can59/abi/SingletonProfilesChunkS.hpp",
        "reports/singleton-profiles-chunk-s.json",
        "tools/test_singleton_profiles_chunk_s_arm.py",
    ),
    "scope": "24 chunk S JNI exports; singleton selection, calls, fields, arrays, payloads, resets, branch order and byte narrowing.",
}
if debug:
    name = f"arm-singleton-profiles-chunk-s-differential-{debug:x}-exploratory.json"
elif sc > 1 and cases == 65536 and not start:
    name = f"arm-singleton-profiles-chunk-s-differential-shard-{si}-of-{sc}.json"
elif cases == 65536 and not start:
    name = "arm-singleton-profiles-chunk-s-differential.json"
else:
    name = "arm-singleton-profiles-chunk-s-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(r.returncode)
