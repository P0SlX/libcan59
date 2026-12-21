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
rows = json.loads((ROOT / "reports/singleton-profiles-chunk-k.json").read_text())
assert len(rows) == 22
cases = int(os.environ.get("SINGLETON_CHUNK_K_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_K_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_K_ADDR", "0"), 0)
sc = int(os.environ.get("SINGLETON_CHUNK_K_SHARD_COUNT", "1"))
si = int(os.environ.get("SINGLETON_CHUNK_K_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536 and 0 <= si < sc
suffix = f"-{debug:x}" if debug else (f"-shard-{si}-of-{sc}" if sc > 1 else "")
out = ROOT / ("build-singleton-profiles-chunk-k-differential" + suffix)
out.mkdir(exist_ok=True)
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
rels = []
for a, (k, sym) in elf.reloc.items():
    if k in (2, 21, 22, 23):
        v, e = elf.pointer(a)
        if not e and v:
            rels.append("{" + str(a) + "u," + str(v) + "u}")
h = r"""
#include "can59/abi/SingletonProfilesChunkK.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];extern "C" uintptr_t __stack_chk_guard=0x6a09e667u;
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return x[i]-y[i];return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}extern "C" char* strcpy(char*d,const char*s){char*r=d;while((*d++=*s++));return r;}extern "C" size_t strlen(const char*s){size_t n=0;while(s[n])++n;return n;}extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}
alignas(16) static uint8_t object[0x1800],snap[0x1800],expobj[0x1800],packet[256],snapp[256],expp[256];alignas(16) static uint32_t table[16];static unsigned addr,trial,rep;
struct E{unsigned k,a,b,c;uint8_t d[40];};struct T{unsigned n;E e[40];};static T tr,ex;
static void msg(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diag(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,k,o};for(unsigned j=0;j<4;j++)for(unsigned i=0;i<8;i++)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];msg(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diag(99,rep);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}static E& rec(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0){if(tr.n>=40)abort();auto&e=tr.e[tr.n++];e={};e.k=k;e.a=a;e.b=b;e.c=c;return e;}
static unsigned tx(void*s,unsigned c,uint8_t*p,unsigned n){if(s!=object||n>40)abort();auto&e=rec(1,c,n);memcpy(e.d,p,n);return 0x81234567;}extern "C" unsigned subtype(void*s) __asm__("_ZNK4CCan13GetCanSubTypeEv");extern "C" unsigned subtype(void*s){if(s!=object)abort();static const uint8_t v[]={1,2,3,4,5,8,11,13,14,15,17,19,20,0};unsigned x=v[(trial>>8)%14];rec(2,x);return x;}extern "C" unsigned direct(void*s,int x) __asm__("_ZN4CCan15HandleKeyDirectEi");extern "C" unsigned direct(void*s,int x){if(s!=object)abort();rec(3,unsigned(x));return 0xa1234567;}extern "C" unsigned go(void*s,int x) __asm__("_ZN4CCan7GotoWinEi");extern "C" unsigned go(void*s,int x){if(s!=object)abort();rec(4,unsigned(x));return 0;}extern "C" void ac(void*s) __asm__("_ZN4CCan8HandleACEv");extern "C" void ac(void*s){if(s!=object)abort();rec(5);}extern "C" void bt(void*s) __asm__("_ZN4CCan9GetBtInfoEv");extern "C" void bt(void*s){if(s!=object)abort();rec(6);object[0xbd0]=uint8_t((trial>>5)%5);}extern "C" void radio(void*s) __asm__("_ZN4CCan12GetRadioInfoEv");extern "C" void radio(void*s){rec(7);object[0xca8]=uint8_t((trial>>5)%6);((uint32_t*)object)[0x32b]=6500+trial;}extern "C" void media(void*s) __asm__("_ZN4CCan12GetMediaInfoEv");extern "C" void media(void*s){rec(8);object[0x7b8]=1;((uint32_t*)object)[0x1ef]=(trial>>4)&1;((uint32_t*)object)[0x1f1]=(trial>>5)&1;}extern "C" void mediaf(void*p) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");extern "C" void mediaf(void*p){rec(9,unsigned((uint8_t*)p-object));((uint32_t*)object)[0x1f1]=(trial>>5)&1;}extern "C" unsigned ui() __asm__("_Z13Can_GetUIModev");extern "C" unsigned ui(){static const uint8_t v[]={0,1,2,3,4,5,0x11,7};unsigned x=v[(trial>>8)&7];rec(10,x);return x;}extern "C" unsigned tick() __asm__("_Z12GetTickCountv");extern "C" unsigned tick(){unsigned x=trial*2003+rep*1709;rec(11,x);return x;}extern "C" void mode(int x) __asm__("_Z14Can_TurnToModei");extern "C" void mode(int x){rec(12,x);}extern "C" void vol(void*s,int a,int b,int c,int d,int e) __asm__("_ZN4CCan10DealVolKeyEiiii");extern "C" void vol(void*s,int a,int b,int c,int d,int e){if(s!=object)abort();rec(13,a,b,c);rec(14,d,e);}extern "C" unsigned bcd(void*s,uint8_t x) __asm__("_ZN17CCanChryslerOther8BcdToDecEh");extern "C" unsigned bcd(void*s,uint8_t x){rec(15,x);return (x>>4)*10+(x&15);}extern "C" void twobit(void*s,uint32_t*p,uint8_t v,uint8_t t) __asm__("_ZN15CCanZTClound10011Get2BitDataERihh");extern "C" void twobit(void*s,uint32_t*p,uint8_t v,uint8_t t){rec(16,unsigned((uint8_t*)p-object),v,t);*p=(v&3)==t?1:0;}extern "C" void temp(void*s,int x) __asm__("_ZN10CCanNeZaFl8Temp2StrEi");extern "C" void temp(void*s,int x){rec(17,x);}static void put(char*&d,unsigned v,unsigned w){char q[16];unsigned n=0;do{q[n++]=char('0'+v%10);v/=10;}while(v);while(n<w)q[n++]='0';while(n)*d++=q[--n];}extern "C" int sprintf(char*d,const char*f,...){char*o=d;__builtin_va_list ap;__builtin_va_start(ap,f);if(f[1]=='d'){int v=__builtin_va_arg(ap,int);put(d,v,1);strcpy(d," Khz");}else if(f[1]=='0'){unsigned a=__builtin_va_arg(ap,unsigned),b=__builtin_va_arg(ap,unsigned);put(d,a,2);*d++=':';put(d,b,2);*d=0;}else{double x=__builtin_va_arg(ap,double);unsigned v=unsigned(x*10+.5);put(d,v/10,1);*d++='.';put(d,v%10,1);strcpy(d," Mhz");}__builtin_va_end(ap);while(*d)++d;return d-o;}
using F=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
#define P(a) static uint64_t s##a(uint8_t,uint8_t,uint8_t*p){singleton_k_##a(object,p);return 0;}static uint64_t o##a(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x##a+1)(object,p);return 0;}
P(1ba776) P(19b530) P(13251e) P(148bae) P(1c3f98) P(13079a) P(15e89c) P(133756) P(19244e) P(1ca558) P(13c128) P(1309a4) P(1ca07c) P(15b3c8)
#undef P
#define K(a) static uint64_t s##a(uint8_t x,uint8_t y,uint8_t*){singleton_k_##a(object,x,y);return 0;}static uint64_t o##a(uint8_t x,uint8_t y,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x##a+1)(object,x,y);return 0;}
K(1cdb74) K(1f9370) K(149b5c)
#undef K
static uint64_t s14f818(uint8_t x,uint8_t y,uint8_t*){return uintptr_t(singleton_k_14f818(object,x,y));}static uint64_t o14f818(uint8_t x,uint8_t y,uint8_t*){return uintptr_t(reinterpret_cast<void*(*)(void*,uint8_t,uint8_t)>(reference_image+0x14f818+1)(object,x,y));}static uint64_t s19b2e8(uint8_t,uint8_t,uint8_t*){singleton_k_19b2e8(object);return 0;}static uint64_t o19b2e8(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x19b2e8+1)(object);return 0;}static uint64_t s13f4ac(uint8_t,uint8_t,uint8_t*){singleton_k_13f4ac(object);return 0;}static uint64_t o13f4ac(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x13f4ac+1)(object);return 0;}static uint64_t sc7f76(uint8_t x,uint8_t y,uint8_t*){return singleton_k_c7f76(object,"x",x,y);}static uint64_t oc7f76(uint8_t x,uint8_t y,uint8_t*){return reinterpret_cast<bool(*)(void*,const char*,unsigned,unsigned)>(reference_image+0xc7f76+1)(object,"x",x,y);}static uint64_t sc7fb6(uint8_t,uint8_t,uint8_t*){return singleton_k_c7fb6(object);}static uint64_t oc7fb6(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<bool(*)(void*)>(reference_image+0xc7fb6+1)(object);}
struct Pair{unsigned a;F s,o;bool ptr;};static const Pair ps[]={{0xc7f76,sc7f76,oc7f76,0},{0xc7fb6,sc7fb6,oc7fb6,0},{0x1ba776,s1ba776,o1ba776,1},{0x19b530,s19b530,o19b530,1},{0x13251e,s13251e,o13251e,1},{0x148bae,s148bae,o148bae,1},{0x1c3f98,s1c3f98,o1c3f98,1},{0x14f818,s14f818,o14f818,0},{0x19b2e8,s19b2e8,o19b2e8,0},{0x13079a,s13079a,o13079a,1},{0x13f4ac,s13f4ac,o13f4ac,0},{0x1cdb74,s1cdb74,o1cdb74,0},{0x15e89c,s15e89c,o15e89c,1},{0x133756,s133756,o133756,1},{0x19244e,s19244e,o19244e,1},{0x1f9370,s1f9370,o1f9370,0},{0x1ca558,s1ca558,o1ca558,1},{0x13c128,s13c128,o13c128,1},{0x1309a4,s1309a4,o1309a4,1},{0x1ca07c,s1ca07c,o1ca07c,1},{0x15b3c8,s15b3c8,o15b3c8,1},{0x149b5c,s149b5c,o149b5c,0}};static const unsigned rel[][2]={RELOCS};static void hook(unsigned a,uintptr_t t){uint32_t z=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(z>>24)&1;uint16_t c[]={uint16_t(0xf000|(s<<10)|((z>>12)&1023)),uint16_t(0x9000|((1^((z>>23)&1)^s)<<13)|((1^((z>>22)&1)^s)<<11)|((z>>1)&2047))};memcpy(reference_image+a,c,4);}static void hooka(unsigned a,uintptr_t t){uint32_t c[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,c,8);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a,*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;i++)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:rel){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned gp=uintptr_t(&__stack_chk_guard);memcpy(reference_image+STACK,&gp,4);HOOKS table[11]=uintptr_t(tx);for(unsigned pi=0;pi<22;pi++){auto&p=ps[pi];if(pi%SC!=SI)continue;if(DEBUG&&p.a!=DEBUG)continue;for(trial=START;trial<CASES;trial++){addr=p.a;for(unsigned i=0;i<sizeof object;i++)object[i]=uint8_t(trial+i*29);*reinterpret_cast<uint32_t*>(object)=uintptr_t(table);for(unsigned i=0;i<256;i++)packet[i]=uint8_t(trial+i*31);uint8_t*in=p.ptr&&((trial>>15)&1)?object+0x1500:packet;for(rep=0;rep<3;rep++){uint8_t a=trial,b=trial>>8;if(addr==0x1ba776||addr==0x19b530||addr==0x148bae){uint8_t c[]={1,3,4,6,10,0};in[0]=c[((trial>>4)+rep)%6];((uint32_t*)object)[0x3bf]=3+((trial>>8)%16);}if(addr==0x13251e)in[0]=1+((trial+rep)%11);if(addr==0x1c3f98){uint8_t c[]={1,2,3,0x11,0};in[0]=c[((trial>>4)+rep)%5];}if(addr==0x19244e)in[0]=1+((trial+rep)%22);if(addr==0x1309a4){in[0]=1+((trial>>4)+rep)%15;in[1]=1+((trial>>8)%24);}if(addr==0x1ca07c){uint8_t c[]={1,2,3,8,0};in[0]=c[((trial>>4)+rep)%5];in[1]=0;}memcpy(snap,object,sizeof object);memcpy(snapp,packet,256);tr.n=0;uint64_t old=p.o(a,b,in);ex=tr;memcpy(expobj,object,sizeof object);memcpy(expp,packet,256);memcpy(object,snap,sizeof object);memcpy(packet,snapp,256);tr.n=0;uint64_t now=p.s(a,b,in);if(old!=now){diag(1,old);return 1;}if(tr.n!=ex.n){diag(2,tr.n);diag(8,rep);diag(9,ex.n);return 1;}unsigned d=diff(&tr,&ex,sizeof tr);if(d){diag(10,rep);diag(3,d-1);diag(8,*reinterpret_cast<uint32_t*>((uint8_t*)&tr+d-1));diag(9,*reinterpret_cast<uint32_t*>((uint8_t*)&ex+d-1));return 1;}d=diff(object,expobj,sizeof object);if(d){diag(4,d-1);diag(8,*reinterpret_cast<uint32_t*>(object+d-1));diag(9,*reinterpret_cast<uint32_t*>(expobj+d-1));return 1;}d=diff(packet,expp,256);if(d){diag(5,d-1);return 1;}}}}const char ok[]="PASS: 22 chunk-K exports match original ARM\n";msg(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.thumb_func\n_start: bl test_main\nmov r7,#1\nsvc 0\n");
"""
idx = json.loads((RE / "recovered/index.json").read_text())
hooks = []
for sym, name in [
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_ZN4CCan15HandleKeyDirectEi", "direct"),
    ("_ZN4CCan7GotoWinEi", "go"),
    ("_ZN4CCan8HandleACEv", "ac"),
    ("_ZN4CCan9GetBtInfoEv", "bt"),
    ("_ZN4CCan12GetRadioInfoEv", "radio"),
    ("_ZN4CCan12GetMediaInfoEv", "media"),
    ("_Z16Can_GetMediaInfoR13Can_MediaInfo", "mediaf"),
    ("_Z13Can_GetUIModev", "ui"),
    ("_Z12GetTickCountv", "tick"),
    ("_Z14Can_TurnToModei", "mode"),
    ("_ZN4CCan10DealVolKeyEiiii", "vol"),
    ("_ZN17CCanChryslerOther8BcdToDecEh", "bcd"),
    ("_ZN15CCanZTClound10011Get2BitDataERihh", "twobit"),
    ("_ZN10CCanNeZaFl8Temp2StrEi", "temp"),
]:
    a = next(x["addr"] for x in elf.symbols if x["section"] and x["name"] == sym)
    hooks.append(f"hook({a:#x},reinterpret_cast<uintptr_t>({name}));")
for sym, name in [
    ("memcpy", "memcpy"),
    ("memcmp", "memcmp"),
    ("memset", "memset"),
    ("strcpy", "strcpy"),
    ("strlen", "strlen"),
    ("sprintf", "sprintf"),
]:
    a = next(
        int(x["addr"], 16)
        for x in idx
        if x["name"] == sym and int(x["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hooka({a:#x},reinterpret_cast<uintptr_t>({name}));")
for k, v in {
    "RELOCS": ",\n".join(rels),
    "HOOKS": "\n".join(hooks),
    "STACK": "0x252818",
    "CASES": str(cases),
    "START": str(start),
    "DEBUG": str(debug),
    "SC": str(sc),
    "SI": str(si),
}.items():
    h = h.replace(k, v)
(out / "harness.cpp").write_text(h)
clang = Path(ndk_tool("clang++"))
bi = subprocess.check_output(
    [clang, "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
cmd = [
    clang,
    "-include",
    str(ROOT / "tests/support/legacy_symbols.hpp"),
    "--target=armv7a-linux-androideabi21",
    "-mthumb",
    "-std=c++17",
    "-O2",
    "-ffunction-sections",
    "-fdata-sections",
    "-Wl,--gc-sections",
    "-fno-exceptions",
    "-fno-rtti",
    "-fno-strict-aliasing",
    "-fwrapv",
    "-fomit-frame-pointer",
    "-fno-stack-protector",
    "-fno-builtin",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    "-I" + str(ROOT / "include"),
    out / "harness.cpp",
    ROOT / "abi/singleton_profiles_chunk_k.cpp",
    out / "reference.S",
    bi,
    "-o",
    out / "test.elf",
]
build = subprocess.run(list(map(str, cmd)), capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
r = subprocess.run(
    ["qemu-arm", out / "test.elf"], capture_output=True, text=True, timeout=1200
)
selected = 1 if debug else (22 + sc - 1 - si) // sc
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_k_arm.py",
    "functions": 22,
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
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_k.cpp",
        "include/can59/abi/SingletonProfilesChunkK.hpp",
    ),
    "scope": "22 chunk-K exports; returns, object/input memory, packets and external-call traces.",
}
name = (
    f"arm-singleton-profiles-chunk-k-differential-shard-{si}-of-{sc}.json"
    if sc > 1 and cases == 65536 and not start and not debug
    else (
        "arm-singleton-profiles-chunk-k-differential.json"
        if cases == 65536 and not start and not debug
        else "arm-singleton-profiles-chunk-k-exploratory.json"
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(r.returncode)
