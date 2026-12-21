#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-j.json").read_text())
assert len(rows) == 18
cases = int(os.environ.get("SINGLETON_CHUNK_J_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_J_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_J_ADDR", "0"), 0)
sc = int(os.environ.get("SINGLETON_CHUNK_J_SHARD_COUNT", "1"))
si = int(os.environ.get("SINGLETON_CHUNK_J_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536 and sc > 0 and 0 <= si < sc
suffix = f"-{debug:x}" if debug else (f"-shard-{si}-of-{sc}" if sc > 1 else "")
out = ROOT / ("build-singleton-profiles-chunk-j-differential" + suffix)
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
#include "can59/abi/SingletonProfilesChunkJ.hpp"
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*x=(uint8_t*)d;auto*y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}extern "C" char* strcpy(char*d,const char*s){unsigned i=0;do d[i]=s[i];while(s[i++]);return d;}extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" int __aeabi_idiv(int a,int b){return a/b;}
static void putnum(char*d,unsigned v){char t[12];unsigned n=0;do{t[n++]=char('0'+v%10);v/=10;}while(v);for(unsigned i=0;i<n;++i)d[i]=t[n-1-i];d[n]=0;}
extern "C" int sprintf(char*d,const char*f,...){va_list a;va_start(a,f);unsigned n=0;if(f[0]=='%'&&f[1]=='0'&&f[2]=='2'){unsigned x=va_arg(a,unsigned),y=va_arg(a,unsigned);d[0]=char('0'+(x/10)%10);d[1]=char('0'+x%10);d[2]=':';d[3]=char('0'+(y/10)%10);d[4]=char('0'+y%10);d[5]=0;n=5;}else if(f[1]=='d'||(f[1]=='d'&&f[2]==' ')){unsigned x=va_arg(a,unsigned);putnum(d,x);while(d[n])++n;}else{double x=va_arg(a,double);unsigned v=unsigned(x*100.0);putnum(d,v);while(d[n])++n;}va_end(a);return n;}
alignas(16) static uint32_t object[0x5800],snap[0x5800],expectedObject[0x5800],tableA[16],tableB[16];alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];static uint32_t guard=0x12345678;static unsigned addr,trial,rep;static uint8_t*input;
struct E{unsigned k,a,b,c,p;uint8_t data[48];};struct T{unsigned n;E e[64];};static T trace,expected;
static void msg(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diag(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];msg(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diag(99,0);register unsigned r0 asm("r0")=99,r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned norm(const void*p){auto q=uintptr_t(p),o=uintptr_t(object),b=uintptr_t(packet);if(q>=o&&q<o+sizeof object)return q-o;if(q>=b&&q<b+sizeof packet)return 0x20000+q-b;return 0xffffffff;}static E& rec(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.n>=64)abort();auto&e=trace.e[trace.n++];e={};e.k=k;e.a=a;e.b=b;e.c=c;return e;}static void mut(unsigned k){if(trial&0x100)object[0x700/4]^=k+0x9e3779b9;if((trial&0x400)&&input)input[(k+trace.n)&15]^=uint8_t(k+0x31);if(trial&0x800)object[0]=uintptr_t((trace.n&1)?tableB:tableA);}static uint32_t& W(unsigned o){return *reinterpret_cast<uint32_t*>((uint8_t*)object+o);}
extern "C" unsigned calc(void*,unsigned) __asm__("_ZN15CCanCrosstour148CalcYhlcEj");extern "C" unsigned calc(void*s,unsigned v){if(s!=object)abort();rec(1,v);mut(1);return v*37+trial;}
extern "C" unsigned direct(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");extern "C" unsigned direct(void*s,int v){if(s!=object)abort();rec(2,v);mut(2);return 0x2222;}
extern "C" unsigned vol(void*,int,int,int,int) __asm__("_ZN4CCan10DealVolKeyEiiii");extern "C" unsigned vol(void*s,int a,int b,int c,int d){if(s!=object)abort();rec(3,a,b,c).p=d;mut(3);return 0x3333;}
extern "C" unsigned go(void*,int) __asm__("_ZN4CCan7GotoWinEi");extern "C" unsigned go(void*s,int v){if(s!=object)abort();rec(4,v);mut(4);return 0x4444;}
extern "C" unsigned subtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");extern "C" unsigned subtype(void*s){if(s!=object)abort();unsigned v=((trial>>8)&1)?1+(trace.n&3):uint8_t(trial);rec(5,v);mut(5);return v;}
extern "C" unsigned ac(void*) __asm__("_ZN4CCan8HandleACEv");extern "C" unsigned ac(void*s){if(s!=object)abort();rec(6);mut(6);return 6;}
extern "C" unsigned mode(int) __asm__("_Z14Can_TurnToModei");extern "C" unsigned mode(int v){rec(7,v);mut(7);return 7;}
extern "C" void bit(void*,uint32_t*,uint8_t,uint8_t) __asm__("_ZN15CCanZTClound10011Get2BitDataERihh");extern "C" void bit(void*s,uint32_t*p,uint8_t v,uint8_t m){if(s!=object)abort();auto&e=rec(8,v,m);e.p=norm(p);mut(8);*p=(v&3)==m?1:0;}
extern "C" void temp(void*,int) __asm__("_ZN10CCanBMW_X18Temp2StrEi");extern "C" void temp(void*s,int v){if(s!=object)abort();rec(9,v);mut(9);}
static unsigned tickv(){return (trial&1)?1000:700;}extern "C" unsigned tick() __asm__("_Z12GetTickCountv");extern "C" unsigned tick(){unsigned v=tickv()+rep*100;rec(10,v);mut(10);return v;}
extern "C" unsigned lgb() __asm__("_Z7GetLgb2v");extern "C" unsigned lgb(){unsigned v=(trial&2)?0xf00:0;rec(11,v);mut(11);return v;}
extern "C" int __android_log_print(int p,const char*t,const char*f,...){auto&e=rec(12,p);for(unsigned i=0;i<20&&t[i];++i)e.data[i]=t[i];for(unsigned i=0;i<27&&f[i];++i)e.data[20+i]=f[i];mut(12);return 12;}
extern "C" unsigned uimode() __asm__("_Z13Can_GetUIModev");extern "C" unsigned uimode(){unsigned v=(trial>>8)%7;rec(13,v);mut(13);return v;}
extern "C" void radio(void*) __asm__("_ZN4CCan12GetRadioInfoEv");extern "C" void radio(void*s){if(s!=object)abort();rec(14);mut(14);((uint8_t*)object)[0xca8]=uint8_t(trial%8);W(0xcac)=8750+trial;}
extern "C" void bt(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");extern "C" void bt(void*p){rec(15);for(unsigned i=0;i<204;++i)((uint8_t*)p)[i]=uint8_t(trial+i);mut(15);}
extern "C" void media(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");extern "C" void media(void*p){auto&e=rec(16);e.p=norm(p);mut(16);W(0x7c4)=(trial>>4)&1;((uint8_t*)object)[0x7c9]=trial%60;((uint8_t*)object)[0x7ca]=(trial>>8)%60;}
static void provider(void*p){rec(17);for(unsigned i=0;i<390;++i)((uint8_t*)p)[i]=uint8_t(trial*3+i);mut(17);}
static unsigned transmit(void*s,unsigned c,uint8_t*p,unsigned n){if(s!=object||n>48)abort();auto&e=rec(18,c,n);e.p=norm(p);memcpy(e.data,p,n);if(addr==0x14cf38&&c==0xc4&&(((uint8_t*)object)[0xca8]&7)>=6)e.data[0]=0;mut(18);return 18;}static unsigned txA(void*s,unsigned c,uint8_t*p,unsigned n){return transmit(s,c,p,n);}static unsigned txB(void*s,unsigned c,uint8_t*p,unsigned n){return transmit(s,c,p,n);}
using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
#define VP(A) static uint64_t s##A(uint8_t,uint8_t,uint8_t*p){singletonChunkJ_##A(object,p);return 0;}static uint64_t o##A(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x##A+1)(object,p);return 0;}
#define V2(A) static uint64_t s##A(uint8_t a,uint8_t b,uint8_t*){singletonChunkJ_##A(object,a,b);return 0;}static uint64_t o##A(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x##A+1)(object,a,b);return 0;}
VP(12e400) VP(1f6e7c) VP(14898e) VP(1f5668) VP(191a10) VP(1852e0) V2(1d6980)
static uint64_t s12b308(uint8_t,uint8_t,uint8_t*){return singletonChunkJ_12b308(object);}static uint64_t o12b308(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<bool(*)(void*)>(reference_image+0x12b308+1)(object);}VP(133928) VP(14f158) VP(16ba08) V2(12faac)
static uint64_t s168f5c(uint8_t a,uint8_t b,uint8_t*){return singletonChunkJ_168f5c(object,a,b);}static uint64_t o168f5c(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x168f5c+1)(object,a,b);}V2(1b47b8) VP(1a8bfe)
static uint64_t s14cf38(uint8_t,uint8_t,uint8_t*){singletonChunkJ_14cf38(object);return 0;}static uint64_t o14cf38(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x14cf38+1)(object);return 0;}VP(19ae4e) VP(134d8a)
struct P{unsigned a;Fn s,o;bool ptr;unsigned size;};static const P pairs[]={{0x12e400,s12e400,o12e400,1,0x1200},{0x1f6e7c,s1f6e7c,o1f6e7c,1,0x1200},{0x14898e,s14898e,o14898e,1,0x1200},{0x1f5668,s1f5668,o1f5668,1,0x1200},{0x191a10,s191a10,o191a10,1,0x1200},{0x1852e0,s1852e0,o1852e0,1,0x1600},{0x1d6980,s1d6980,o1d6980,0,0x1200},{0x12b308,s12b308,o12b308,0,0x1200},{0x133928,s133928,o133928,1,0x1200},{0x14f158,s14f158,o14f158,1,0x1200},{0x16ba08,s16ba08,o16ba08,1,0x1200},{0x12faac,s12faac,o12faac,0,0x1200},{0x168f5c,s168f5c,o168f5c,0,0x1200},{0x1b47b8,s1b47b8,o1b47b8,0,0x1200},{0x1a8bfe,s1a8bfe,o1a8bfe,1,0x1200},{0x14cf38,s14cf38,o14cf38,0,0x1200},{0x19ae4e,s19ae4e,o19ae4e,1,0x1200},{0x134d8a,s134d8a,o134d8a,1,0x15100}};
static const unsigned reloc[][2]={RELOC};static void hook(unsigned a,uintptr_t t){uint32_t b=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(b>>24)&1;uint16_t c[]={uint16_t(0xf000|(s<<10)|((b>>12)&1023)),uint16_t(0x9000|((1^((b>>23)&1)^s)<<13)|((1^((b>>22)&1)^s)<<11)|((b>>1)&2047))};memcpy(reference_image+a,c,4);}static void hookArm(unsigned a,uintptr_t t){uint32_t c[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,c,8);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a,*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:reloc){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned gp=uintptr_t(&guard);memcpy(reference_image+0x252818,&gp,4);HOOKS tableA[11]=uintptr_t(txA);tableB[11]=uintptr_t(txB);
 const unsigned aliases[]={0x20,0x54,0x184,0x440,0x700,0x918,0xca8,0xefc,0xf18,0xf28,0xf32,0xf48,0xf4c,0xf58,0xf64,0xf74,0xf94,0xfac,0x10bc,0x120c,0x14cc};
 for(unsigned pi=0;pi<18;++pi){auto q=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&q.a!=DEBUG_ADDR)continue;unsigned size=q.size<0x1600?0x1600:q.size;for(unsigned t=START_CASE;t<CASE_COUNT;++t){addr=q.a;trial=t;for(unsigned i=0;i<size/4;++i)object[i]=0xa5a50000u+t*37+i*0x12345;object[0]=uintptr_t(tableA);W(0xb44)=uintptr_t(provider);for(unsigned i=0;i<256;++i)packet[i]=uint8_t(t+i*31);input=q.ptr&&(t&0x8000)?(uint8_t*)object+aliases[(t>>10)%21]:packet;
  for(unsigned r=0;r<3;++r){rep=r;uint8_t a=t,b=t>>8;for(unsigned i=0;i<64;++i)input[i]=uint8_t(a+i*29+r*17);input[0]=a;input[1]=b;W(0xefc)=(t>>4)%16;memcpy(snap,object,size);memcpy(packetBefore,packet,256);trace.n=0;uint64_t ro=q.o(a,b,input);expected.n=trace.n;memcpy(expected.e,trace.e,sizeof trace.e);memcpy(expectedObject,object,size);memcpy(packetExpected,packet,256);memcpy(object,snap,size);memcpy(packet,packetBefore,256);trace.n=0;uint64_t rs=q.s(a,b,input);if(ro!=rs){diag(1,rs);return 1;}if(trace.n!=expected.n){diag(2,trace.n);return 1;}unsigned d=diff(trace.e,expected.e,sizeof trace.e);if(d){diag(3,d-1);diag(6,reinterpret_cast<unsigned*>(trace.e)[(d-1)/4]);diag(7,reinterpret_cast<unsigned*>(expected.e)[(d-1)/4]);return 1;}d=diff(object,expectedObject,size);if(d){diag(4,d-1);diag(8,object[(d-1)/4]);diag(9,expectedObject[(d-1)/4]);return 1;}d=diff(packet,packetExpected,256);if(d){diag(5,d-1);return 1;}
 }}}const char ok[]="PASS: 18 chunk J exports match original ARM\n";msg(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
syms = [
    ("_ZN15CCanCrosstour148CalcYhlcEj", "calc"),
    ("_ZN4CCan15HandleKeyDirectEi", "direct"),
    ("_ZN4CCan10DealVolKeyEiiii", "vol"),
    ("_ZN4CCan7GotoWinEi", "go"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_ZN4CCan8HandleACEv", "ac"),
    ("_Z14Can_TurnToModei", "mode"),
    ("_ZN15CCanZTClound10011Get2BitDataERihh", "bit"),
    ("_ZN10CCanBMW_X18Temp2StrEi", "temp"),
    ("_Z12GetTickCountv", "tick"),
    ("_Z7GetLgb2v", "lgb"),
    ("_Z13Can_GetUIModev", "uimode"),
    ("_ZN4CCan12GetRadioInfoEv", "radio"),
    ("_Z13Can_GetBtInfoR9CanBTInfo", "bt"),
    ("_Z16Can_GetMediaInfoR13Can_MediaInfo", "media"),
]
hooks = []
for sym, name in syms:
    hooks.append(
        f"hook({next(s['addr'] for s in elf.symbols if s['section'] and s['name'] == sym):#x},reinterpret_cast<uintptr_t>({name}));"
    )
idx = json.loads((RE / "recovered/index.json").read_text())
for sym, name in [
    ("__android_log_print", "__android_log_print"),
    ("memset", "memset"),
    ("memcmp", "memcmp"),
    ("memcpy", "memcpy"),
    ("sprintf", "sprintf"),
    ("strcpy", "strcpy"),
]:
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
    str(ROOT / "abi/singleton_profiles_chunk_j.cpp"),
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
selected = sum(
    1
    for i, x in enumerate(rows)
    if i % sc == si and (not debug or int(x["addr"], 16) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_j_arm.py",
    "functions": 18,
    "selected_functions": selected,
    "shard_count": sc,
    "shard_index": si,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": selected * (cases - start) * 3 if r.returncode == 0 else 0,
    "returncode": r.returncode,
    "stdout": r.stdout,
    "stderr": r.stderr,
    "source_sha256": source_hashes("abi/singleton_profiles_chunk_j.cpp"),
    "scope": "18 chunk J exports; returns, objects, packets, aliasing, callbacks, externals, virtual calls, globals and timers.",
}
if debug:
    name = f"arm-singleton-profiles-chunk-j-differential-{debug:x}-exploratory.json"
elif sc > 1 and cases == 65536 and not start:
    name = f"arm-singleton-profiles-chunk-j-differential-shard-{si}-of-{sc}.json"
elif cases == 65536 and not start:
    name = "arm-singleton-profiles-chunk-j-differential.json"
else:
    name = "arm-singleton-profiles-chunk-j-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(r.returncode)
