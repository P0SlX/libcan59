#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-p.json").read_text())
assert len(rows) == 30
cases = int(os.environ.get("CHUNK_P_CASES", "65536"))
start = int(os.environ.get("CHUNK_P_START", "0"))
shards = int(os.environ.get("CHUNK_P_SHARD_COUNT", "1"))
shard = int(os.environ.get("CHUNK_P_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536 and 0 <= shard < shards
suffix = f"-shard-{shard}-of-{shards}" if shards > 1 else ""
out = ROOT / ("build-singleton-profiles-chunk-p" + suffix)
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
#include "can59/abi/SingletonProfilesChunkP.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
#define GLOBALS(X) X(25aeb4) X(25aebc) X(25aec0) X(25aec4) X(25aed0) X(25aee0) X(25ae9c) X(25aeb8) X(25b024) X(25b33c) X(25b004) X(25b040) X(25afd8) X(25b184) X(25b194) X(25b1b0) X(25b1b8) X(25b1e0) X(25b1e4) X(25b1e8) X(25b238) X(25b24c) X(25b05c) X(25b064) X(25b07c) X(25b158) X(25ae8c)
#define D(A) extern "C" void* chunkP_g##A;void* chunkP_g##A;
GLOBALS(D)
#undef D
namespace can59::abi {void*& nativeCache(uint32_t slot){switch(slot){
#define C(A) case 0x##A:return chunkP_g##A;
GLOBALS(C)
#undef C
default:return chunkP_g25aeb4;}}
}
extern "C" alignas(4) uint8_t Can[4];alignas(4) uint8_t Can[4];
alignas(16) static uint8_t object[0x1800],snapshot[0x1800];alignas(16) static uintptr_t table[32];
static unsigned trial,repeatIndex,address;
struct Event{uint32_t kind,a,b,c,d,e;};struct Trace{uint32_t count;Event e[8];};static Trace trace,expected;
extern "C" void pTrumpMode(void*) __asm__("_ZN12CCanTrumpchi10ModeSwitchEv");extern "C" uint32_t pTrumpHas(void*) __asm__("_ZN12CCanTrumpchi12IsHaveSetOptEv");extern "C" uint32_t pB70Phone(void*) __asm__("_ZN10CCanB70_1413IsPhoneActiveEv");extern "C" void pNissanAvm(void*) __asm__("_ZN13CCanNissanXfy6AvmCmdEv");extern "C" void* pCanInfo(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");extern "C" void pGotoAc(void*) __asm__("_ZN4CCan6GotoACEv");extern "C" void pHondaTime(void*,uint8_t,uint8_t,uint8_t,uint8_t) __asm__("_ZN15CCanHondaOldSys8TimeCtrlEhhhh");extern "C" void pSwStudy(void*,int,int) __asm__("_ZN4CCan10SwStudyCmdEii");
#define DEP4(ID,SYM) extern "C" void ID(void*,uint8_t,uint8_t,uint8_t,uint8_t) __asm__(SYM)
DEP4(pBmwCar,"_ZN13CCanBmwWithCD6CarSetEhhhh");DEP4(pBmwDvr,"_ZN13CCanBmwWithCD9DvrIrSendEhhhh");DEP4(pBenz,"_ZN10CCanBenzWc6CarSetEhhhh");DEP4(pCcH6,"_ZN10CCanCcH6Wc6CarSetEhhhh");DEP4(pFiat,"_ZN13CCanFiatAllWc5PcSetEhhhh");DEP4(pHyundai,"_ZN13CCanHyundaiWc6CarSetEhhhh");DEP4(pKr,"_ZN12CCanKrSeries6XnySetEhhhh");DEP4(pLexus,"_ZN15CCanLexusH_ZMYT10SwStudyCmdEhhhh");DEP4(pLand,"_ZN17CCanLandRoverZmyt7TimeSetEhhhh");DEP4(pMzd,"_ZN9CCanMzdWc6CarSetEhhhh");DEP4(pRw,"_ZN9CCanRW55011Roewe550SetEhhhh");DEP4(pRoewe,"_ZN9CCanRoewe6CarSetEhhhh");DEP4(pSaic,"_ZN13CCanSaicAllWc6CarSetEhhhh");DEP4(pTata,"_ZN10CCanTaTaWc6CarSetEhhhh");DEP4(pWei,"_ZN13CCanWeiChaiWc6CarSetEhhhh");
#undef DEP4
extern "C" void pRenaultPc(void*,int,int,int,int) __asm__("_ZN13CCanRenaultWc5PcSetEiiii");extern "C" void pRenaultCar(void*,int,int,int,int) __asm__("_ZN13CCanRenaultWc6CarSetEiiii");extern "C" void pNeza(void*,int,int,uint8_t,uint8_t) __asm__("_ZN10CCanNeZaFl6CarSetEiihh");extern "C" void pChrysler(void*,uint8_t,int,int,uint8_t) __asm__("_ZN14CCanChryslerWc8TouchCmdEhiih");
static void writeText(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned value){char s[]="addr=00000000 case=00000000 kind=00000000 value=00000000\n";const char*h="0123456789abcdef";unsigned at[]={5,19,33,48},v[]={address,trial,kind,value};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-i*4))&15];writeText(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
static uint32_t rec(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0,unsigned d=0,unsigned e=0){if(trace.count>=8)abort();trace.e[trace.count++]={k,a,b,c,d,e};return (trial*33u+k+repeatIndex)&0x7fffffff;}
extern "C" void pTrumpMode(void*p){rec(1,uintptr_t(p));}extern "C" uint32_t pTrumpHas(void*p){return rec(2,uintptr_t(p));}extern "C" uint32_t pB70Phone(void*p){return rec(3,uintptr_t(p));}extern "C" void pNissanAvm(void*p){rec(4,uintptr_t(p));}
extern "C" void* pCanInfo(void*){rec(5);return (trial&4)?object:nullptr;}extern "C" void pGotoAc(void*p){rec(6,uintptr_t(p));}extern "C" void pHondaTime(void*p,uint8_t a,uint8_t b,uint8_t c,uint8_t d){rec(7,uintptr_t(p),a,b,c,d);}extern "C" void pSwStudy(void*p,int a,int b){rec(8,uintptr_t(p),a,b);}
#define STUB4(ID,K) extern "C" void ID(void*p,uint8_t a,uint8_t b,uint8_t c,uint8_t d){rec(K,uintptr_t(p),a,b,c,d);}
STUB4(pBmwCar,10) STUB4(pBmwDvr,11) STUB4(pBenz,12) STUB4(pCcH6,13) STUB4(pFiat,14) STUB4(pHyundai,15) STUB4(pKr,16) STUB4(pLexus,17) STUB4(pLand,18) STUB4(pMzd,19) STUB4(pRw,20) STUB4(pRoewe,21) STUB4(pSaic,22) STUB4(pTata,23) STUB4(pWei,24)
#undef STUB4
extern "C" void pRenaultPc(void*p,int a,int b,int c,int d){rec(25,uintptr_t(p),a,b,c,d);}extern "C" void pRenaultCar(void*p,int a,int b,int c,int d){rec(26,uintptr_t(p),a,b,c,d);}extern "C" void pNeza(void*p,int a,int b,uint8_t c,uint8_t d){rec(27,uintptr_t(p),a,b,c,d);}extern "C" void pChrysler(void*p,uint8_t a,int b,int c,uint8_t d){rec(28,uintptr_t(p),a,b,c,d);}
static void virt(void*p,uint8_t a,uint8_t b){rec(29,uintptr_t(p),a,b);}
using Fn=uint32_t(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
#define R2(A) static uint32_t s##A(uint32_t a,uint32_t b,uint32_t,uint32_t,uint32_t,uint32_t){return singletonChunkP_##A(a,b);}
#define V2(A) static uint32_t s##A(uint32_t a,uint32_t b,uint32_t,uint32_t,uint32_t,uint32_t){singletonChunkP_##A(a,b);return 0;}
#define V4(A) static uint32_t s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){singletonChunkP_##A(a,b,c,d);return 0;}
#define V6(A) static uint32_t s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){singletonChunkP_##A(a,b,c,d,e,f);return 0;}
R2(d5404) R2(d5418) V2(d6c1c) R2(d6c70) R2(d6e6c) V2(ffa5c) V2(106af4) V4(d16a8) V4(d92b8) V6(105950) V6(10598c) V4(10c35c) V6(102344) V6(102bf4) V6(103a14) V6(107610) V6(107790) V6(10946c) V6(109688) V6(1096c8) V6(10bf94) V6(10ce40) R2(d5bd4) V6(d6c84) V6(d6cac) V6(eafbc) V6(eafe4) V6(f4a4c) V6(f5584) V6(f6b38)
#undef R2
#undef V2
#undef V4
#undef V6
struct Pair{uint32_t addr;Fn source;bool returns;};static const Pair pairs[]={{0xd5404,sd5404,1},{0xd5418,sd5418,1},{0xd6c1c,sd6c1c,0},{0xd6c70,sd6c70,1},{0xd6e6c,sd6e6c,1},{0xffa5c,sffa5c,0},{0x106af4,s106af4,0},{0xd16a8,sd16a8,0},{0xd92b8,sd92b8,0},{0x105950,s105950,0},{0x10598c,s10598c,0},{0x10c35c,s10c35c,0},{0x102344,s102344,0},{0x102bf4,s102bf4,0},{0x103a14,s103a14,0},{0x107610,s107610,0},{0x107790,s107790,0},{0x10946c,s10946c,0},{0x109688,s109688,0},{0x1096c8,s1096c8,0},{0x10bf94,s10bf94,0},{0x10ce40,s10ce40,0},{0xd5bd4,sd5bd4,1},{0xd6c84,sd6c84,0},{0xd6cac,sd6cac,0},{0xeafbc,seafbc,0},{0xeafe4,seafe4,0},{0xf4a4c,sf4a4c,0},{0xf5584,sf5584,0},{0xf6b38,sf6b38,0}};
static const unsigned relocs[][2]={RELOCATIONS};static const unsigned slots[]={0x25aeb4,0x25aebc,0x25aec0,0x25aec4,0x25aed0,0x25aee0,0x25ae9c,0x25aeb8,0x25b024,0x25b33c,0x25b004,0x25b040,0x25afd8,0x25b184,0x25b194,0x25b1b0,0x25b1b8,0x25b1e0,0x25b1e4,0x25b1e8,0x25b238,0x25b24c,0x25b05c,0x25b064,0x25b07c,0x25b158,0x25ae8c};
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void setGlobals(){unsigned i=0;
#define S(A) {void*v=((trial>>(i%13))&1)?object:nullptr;chunkP_g##A=v;uint32_t q=uintptr_t(v);memcpy(reference_image+slots[i],&q,4);++i;}
GLOBALS(S)
#undef S
}
extern "C" int test_main(){const unsigned base=uintptr_t(reference_image);for(const auto&r:relocs){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}HOOKS table[0x54/4]=uintptr_t(virt);
 for(unsigned pi=0;pi<30;++pi){if(pi%SHARD_COUNT!=SHARD_INDEX)continue;address=pairs[pi].addr;for(trial=START_CASE;trial<CASE_COUNT;++trial){for(repeatIndex=0;repeatIndex<3;++repeatIndex){for(unsigned i=0;i<sizeof(object);++i)object[i]=uint8_t(trial+i*11+repeatIndex*31);*reinterpret_cast<uintptr_t*>(object)=uintptr_t(table);*reinterpret_cast<uint32_t*>(object+0x1668)=trial*19u+repeatIndex;setGlobals();memcpy(snapshot,object,sizeof(object));trace={};auto original=reinterpret_cast<Fn>(reference_image+pairs[pi].addr+1);uint32_t oldRet=original(0x1111,0x2222,trial,trial>>8,trial*7u,trial^0x55aa);expected=trace;memcpy(object,snapshot,sizeof(object));setGlobals();trace={};uint32_t newRet=pairs[pi].source(0x1111,0x2222,trial,trial>>8,trial*7u,trial^0x55aa);if(pairs[pi].returns&&oldRet!=newRet){diagnostic(1,newRet);return 1;}unsigned d=diff(&trace,&expected,sizeof(trace));if(d){diagnostic(2,d-1);return 1;}d=diff(object,snapshot,sizeof(object));if(d){diagnostic(3,d-1);return 1;}}}}
 const char ok[]="PASS: 30 chunk P exports match original ARM\n";writeText(ok,sizeof(ok)-1);return 0;}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
mapping = [
    ("_ZN12CCanTrumpchi10ModeSwitchEv", "pTrumpMode"),
    ("_ZN12CCanTrumpchi12IsHaveSetOptEv", "pTrumpHas"),
    ("_ZN10CCanB70_1413IsPhoneActiveEv", "pB70Phone"),
    ("_ZN13CCanNissanXfy6AvmCmdEv", "pNissanAvm"),
    ("_ZN10CCanHanler10GetCanInfoEv", "pCanInfo"),
    ("_ZN4CCan6GotoACEv", "pGotoAc"),
    ("_ZN15CCanHondaOldSys8TimeCtrlEhhhh", "pHondaTime"),
    ("_ZN4CCan10SwStudyCmdEii", "pSwStudy"),
    ("_ZN13CCanBmwWithCD6CarSetEhhhh", "pBmwCar"),
    ("_ZN13CCanBmwWithCD9DvrIrSendEhhhh", "pBmwDvr"),
    ("_ZN10CCanBenzWc6CarSetEhhhh", "pBenz"),
    ("_ZN10CCanCcH6Wc6CarSetEhhhh", "pCcH6"),
    ("_ZN13CCanFiatAllWc5PcSetEhhhh", "pFiat"),
    ("_ZN13CCanHyundaiWc6CarSetEhhhh", "pHyundai"),
    ("_ZN12CCanKrSeries6XnySetEhhhh", "pKr"),
    ("_ZN15CCanLexusH_ZMYT10SwStudyCmdEhhhh", "pLexus"),
    ("_ZN17CCanLandRoverZmyt7TimeSetEhhhh", "pLand"),
    ("_ZN9CCanMzdWc6CarSetEhhhh", "pMzd"),
    ("_ZN9CCanRW55011Roewe550SetEhhhh", "pRw"),
    ("_ZN9CCanRoewe6CarSetEhhhh", "pRoewe"),
    ("_ZN13CCanSaicAllWc6CarSetEhhhh", "pSaic"),
    ("_ZN10CCanTaTaWc6CarSetEhhhh", "pTata"),
    ("_ZN13CCanWeiChaiWc6CarSetEhhhh", "pWei"),
    ("_ZN13CCanRenaultWc5PcSetEiiii", "pRenaultPc"),
    ("_ZN13CCanRenaultWc6CarSetEiiii", "pRenaultCar"),
    ("_ZN10CCanNeZaFl6CarSetEiihh", "pNeza"),
    ("_ZN14CCanChryslerWc8TouchCmdEhiih", "pChrysler"),
]
hooks = []
for symbol, replacement in mapping:
    addr = next(s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol)
    hooks.append(f"hook({addr:#x},reinterpret_cast<uintptr_t>({replacement}));")
for token, value in {
    "RELOCATIONS": ",\n".join(rel),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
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
    str(ROOT / "abi/singleton_profiles_chunk_p.cpp"),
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
selected = sum(1 for i in range(30) if i % shards == shard)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_p_arm.py",
    "functions": 30,
    "selected_functions": selected,
    "shard_count": shards,
    "shard_index": shard,
    "trials_per_function": cases,
    "start_case": start,
    "repeats": 3,
    "comparisons": selected * (cases - start) * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_p.cpp",
        "include/can59/abi/SingletonProfilesChunkP.hpp",
        "reports/singleton-profiles-chunk-p.json",
        "tools/test_singleton_profiles_chunk_p_arm.py",
    ),
    "scope": "30 JNI forwarding exports; singleton selection, null paths, argument widths, returns, virtual dispatch and call order.",
}
name = (
    f"arm-singleton-profiles-chunk-p-differential-shard-{shard}-of-{shards}.json"
    if shards > 1
    else (
        "arm-singleton-profiles-chunk-p-differential.json"
        if cases == 65536 and not start
        else "arm-singleton-profiles-chunk-p-differential-exploratory.json"
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
