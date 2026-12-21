#!/usr/bin/env python3
"""Compare complete version decoder writes and length rules with original ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import csv, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/version-decoders.json").read_text())
cases = int(os.environ.get("VERSION_DECODERS_CASES", "106496"))
out = ROOT / "build-version-decoders-differential"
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
allocations = {}
for row in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
wrappers = []
pairs = []
for r in rows:
    args = "self,input" + (",length" if len(r["types"]) == 3 else "")
    for prefix, target in [
        ("source_", "versionDecoder_" + r["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<void(*)("
            + ",".join(r["types"])
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        wrappers.append(
            "static void "
            + prefix
            + r["addr"][2:]
            + "(void* self,uint8_t* input,int length) {"
            + target
            + "("
            + args
            + ");}"
        )
    text = (RE / r["output"]).read_text()
    m = re.search(
        r"memset\(\(void \*\)\(\(int4\)self \+ (0x[0-9a-f]+)\),0,(0x[0-9a-f]+)\)", text
    )
    assert m
    pairs.append(
        "{"
        + r["addr"]
        + ",source_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + ","
        + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
        + ","
        + m[1]
        + ","
        + m[2]
        + ","
        + str("Factory" in r["name"]).lower()
        + "}"
    )
memset_addr = (
    next(s["addr"] for s in elf.symbols if s["name"] == "memset" and s["section"])
    if any(s["name"] == "memset" and s["section"] for s in elf.symbols)
    else next(
        int(r["addr"], 16)
        for r in json.loads((RE / "recovered/index.json").read_text())
        if r["name"] == "memset"
    )
)
harness = r"""
#include "can59/abi/VersionDecoders.hpp"
#include <stddef.h>
extern "C" unsigned char reference_image[];
static uint32_t object[131072],snapshot[131072],expectedObject[131072];static uint8_t packet[256],packetBefore[256],packetExpected[256];
struct Clear {unsigned offset,value,length;};static Clear clears[4],expectedClears[4];static unsigned clearCount,expectedCount;static bool recording;
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {if(recording&&clearCount<4)clears[clearCount++]={unsigned(uintptr_t(d)-uintptr_t(object)),unsigned(c),unsigned(n)};auto p=(uint8_t*)d;for(size_t i=0;i<n;++i)p[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
WRAPPERS
using Fn=void(*)(void*,uint8_t*,int);struct Pair {unsigned addr;Fn source,original;unsigned size,clearOffset,clearSize;bool factory;};static const Pair pairs[]={PAIRS};
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned addr,unsigned trial,unsigned kind,unsigned offset) {char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint32_t*)a,y=(const uint32_t*)b;unsigned i=0;for(;i<n/4;++i)if(x[i]!=y[i])return i*4+1;auto xb=(const uint8_t*)a,yb=(const uint8_t*)b;for(i*=4;i<n;++i)if(xb[i]!=yb[i])return i+1;return 0;}
extern "C" int test_main() {
 const unsigned hook[]={0xe51ff004u,reinterpret_cast<uintptr_t>(memset)};memcpy(reference_image+MEMSET_ADDR,hook,8);
 const unsigned edges[]={0,1,2,3,7,8,9,10,11,12,13,15,16,17,31,32,33,48,49,50,51,63,64,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xffffffffu};
 for(const auto& pair:pairs)for(unsigned trial=0;trial<CASE_COUNT;++trial) {
  unsigned variant=(trial>>8)&63;int length=trial<65536?int(trial&255):trial<98304?int(edges[18+(trial>>13)%4]):static_cast<int>(edges[(trial>>2)%32]);
  for(unsigned i=0;i<pair.size/4;++i)object[i]=(trial>>10)&1?i*0x1234567u+trial:edges[variant%32];
  for(unsigned i=0;i<sizeof packet;++i)packet[i]=uint8_t(1+(i*73+trial*17)%255);
  if(trial<65536){unsigned at=(trial>>8)&255;if(at<128)packet[32+at]=0;}
  else if(trial<98304)packet[32+((trial-65536)>>8)%32]=uint8_t(trial);
  else {packet[32+(trial%64)]=0;}
  if(pair.factory)object[0x3bf]=static_cast<unsigned>(length);
  uint8_t* input=packet+32;
  if(trial>=98304&&(trial&16)) {
   const unsigned offsets[]={0,4,8,9,15,16,32,48};unsigned offset=pair.clearOffset+offsets[(trial>>5)%8];input=reinterpret_cast<uint8_t*>(object)+offset;
  }
  for(unsigned repeat=0;repeat<3;++repeat) {
   if(repeat==2&&input==packet+32)input[trial%64]^=0x5a;
   memcpy(snapshot,object,pair.size);memcpy(packetBefore,packet,sizeof packet);clearCount=0;recording=true;pair.original(object,input,length);recording=false;
   expectedCount=clearCount;memcpy(expectedClears,clears,sizeof clears);memcpy(expectedObject,object,pair.size);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,pair.size);memcpy(packet,packetBefore,sizeof packet);clearCount=0;recording=true;pair.source(object,input,length);recording=false;
   if(clearCount!=expectedCount||difference(clears,expectedClears,clearCount*sizeof(Clear))){diagnostic(pair.addr,trial,1,clearCount);return 1;}
   unsigned diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,trial,2,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(pair.addr,trial,3,diff-1);return 1;}
  }
 }
 const char ok[]="PASS: version lengths, NUL rules, zero-fill, counters, flags and full memory effects match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "MEMSET_ADDR": hex(memset_addr),
    "CASE_COUNT": str(cases),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes("abi/version_decoders.cpp")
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
    str(ROOT / "abi/version_decoders.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "version-decoders-test.elf"),
]
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "version-decoders-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": cases,
    "repeats": 3,
    "comparisons": len(rows) * cases * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "23 Deal_Ver and 6 DealFactoryVer methods; all byte lengths crossed with NUL positions, packet-byte sweeps, signed length edges and valid intra-object aliases. Three calls compare zero-fill calls, complete factory allocation with guard bytes and the complete input buffer. Real copy loops, update flags and counters; memory routines are local test implementations, without hardware access.",
}
if cases != 106496:
    report["scope"] = (
        "Exploratory subset of "
        + str(cases)
        + " cases per function; same object, input and zero-fill comparisons."
    )
name = (
    "arm-version-decoders-differential.json"
    if cases == 106496
    else "arm-version-decoders-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
