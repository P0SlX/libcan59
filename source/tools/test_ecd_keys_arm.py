#!/usr/bin/env python3
"""Compare signed encoder inputs, all position pairs, object changes and call order."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys, os

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/ecd-keys.json").read_text())
out = ROOT / "build-ecd-keys-differential"
out.mkdir(exist_ok=True)
dependency = next(
    x
    for x in elf.symbols
    if x["name"] == "_ZN4CCan15HandleKeyDirectEi" and x["section"]
)
deps = {hex(dependency["addr"]): {"symbol": dependency["name"]}}
all_rows = rows
selected_filter = set(os.environ.get("ECD_KEY_FILTER", "").split(",")) - {""}
rows = [r for r in rows if not selected_filter or r["addr"] in selected_filter]
case_limit = int(os.environ.get("ECD_KEY_CASES", "0"))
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
index = json.loads((RE / "recovered/index.json").read_text())
byaddr = {int(r["addr"], 16): r for r in index}
binroot = Path(ndk_bin())
asm = subprocess.check_output(
    [
        str(binroot / "llvm-objdump"),
        "-d",
        "--triple=thumbv7-linux-gnueabi",
        str(ROOT.parent / "libcan59.so"),
    ],
    text=True,
)
selected = sorted(int(r["addr"], 16) for r in rows)
self_symbols = {s for r in rows for s in r["symbols"]}
calls = []
for m in re.finditer(
    r"^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){2}(bl|blx|b\.w)\s+0x([0-9a-f]+)", asm, re.M
):
    address = int(m[1], 16)
    target = int(m[3], 16)
    i = bisect.bisect_right(selected, address) - 1
    if i < 0 or address >= selected[i] + byaddr[selected[i]]["size"]:
        continue
    dep = deps.get(hex(target))
    if not dep or dep["symbol"] in self_symbols:
        continue
    if m[2] == "blx":
        raise ValueError("Unexpected ARM call to a typed Thumb dependency")
    calls.append({"addr": hex(address), "target": hex(target), "link": m[2] == "bl"})
(out / "call-sites.json").write_text(json.dumps(calls, indent=2) + "\n")
harness = r"""
#include "can59/abi/EcdKeys.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)){for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=(uint8_t)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char reference_image[];
static uint32_t object[131072],snapshot[131072],expectedObject[131072];
struct Trace {unsigned count,args[4],pointers[4];};static Trace trace,expected;
using Fn=void(*)(void*,unsigned char,signed char);
struct Pair {unsigned addr;Fn source;Fn original;unsigned size,selectorCount,selectors[16],offsetCount,offsets[8];};
static const Pair pairs[]={PAIRS};static const Pair* active;static unsigned mutation;
extern "C" unsigned handleKey(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned handleKey(void* p,int key) {
 if(trace.count>=4)__builtin_trap();trace.args[trace.count]=key;trace.pointers[trace.count++]=reinterpret_cast<uintptr_t>(p)-reinterpret_cast<uintptr_t>(object);
 ++static_cast<uint32_t*>(p)[1];
 if(mutation)for(unsigned i=0;i<active->offsetCount;++i)static_cast<uint8_t*>(p)[active->offsets[i]]^=0x80;
 return 0x87654321u;
}
static void hookCall(unsigned offset,uintptr_t target,bool link) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>((link?0xd000:0x9000)|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;unsigned i=0;if(!((uintptr_t(x)|uintptr_t(y))&3u)){for(;i+4<=n;i+=4)if(*reinterpret_cast<const uint32_t*>(x+i)!=*reinterpret_cast<const uint32_t*>(y+i))break;}for(;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void diagnostic(unsigned addr,unsigned caseIndex,unsigned kind,unsigned offset) {char buf[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned pos[]={5,19,33,49};unsigned values[]={addr,caseIndex,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)buf[pos[j]+i]=h[(values[j]>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
 HOOKS
 for(const auto& pair:pairs) {
  active=&pair;for(unsigned i=0;i<pair.size/4;++i)object[i]=0x5a55aa00u+i;
  unsigned count=(pair.selectorCount+1)*65536u;if(CASE_LIMIT&&count>CASE_LIMIT)count=CASE_LIMIT;
  for(unsigned caseIndex=0;caseIndex<count;++caseIndex) {
   unsigned block=caseIndex/65536u,current=caseIndex&255,previous=(caseIndex>>8)&255;
   unsigned selector=block<pair.selectorCount?pair.selectors[block]:previous;
   if(block==pair.selectorCount)previous=(current*73+selector*11)&255;
   for(unsigned i=0;i<pair.offsetCount;++i)reinterpret_cast<uint8_t*>(object)[pair.offsets[i]]=previous;
   for(unsigned repeat=0;repeat<2;++repeat) {
    mutation=repeat;const auto position=static_cast<signed char>(current^(repeat?128u:0u));
    memcpy(snapshot,object,pair.size);trace={};pair.original(object,static_cast<unsigned char>(selector),position);
    expected=trace;memcpy(expectedObject,object,pair.size);
    memcpy(object,snapshot,pair.size);trace={};pair.source(object,static_cast<unsigned char>(selector),position);
    unsigned diff=difference(&trace,&expected,sizeof trace);if(diff){diagnostic(pair.addr,caseIndex,repeat*4+1,diff-1);return 1;}
    diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,repeat*4+2,diff-1);return 1;}
   }
  }
 }
 const char success[]="PASS: encoder signed positions, full objects and ordered calls match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
allocations = {}
for row in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
pairs = []
for r in rows:
    size = (allocations[r["name"].split("::")[0]] + 67) & ~3
    assert (
        size <= 131072 * 4
        and len(r["exhaustive_selectors"]) <= 16
        and len(r["position_offsets"]) <= 8
    )
    pairs.append(
        "{"
        + r["addr"]
        + ",ecd_key_"
        + r["addr"][2:]
        + ",reinterpret_cast<Fn>(reference_image+"
        + r["addr"]
        + "+1),"
        + str(size)
        + ","
        + str(len(r["exhaustive_selectors"]))
        + ",{"
        + ",".join(map(str, r["exhaustive_selectors"]))
        + "},"
        + str(len(r["position_offsets"]))
        + ",{"
        + ",".join(map(str, r["position_offsets"]))
        + "}}"
    )
hooks = [
    "hookCall("
    + c["addr"]
    + ",reinterpret_cast<uintptr_t>(handleKey),"
    + str(c["link"]).lower()
    + ");"
    for c in calls
]
for k, v in {
    "PAIRS": ",\n".join(pairs),
    "HOOKS": "\n".join(hooks),
    "CASE_LIMIT": str(case_limit),
}.items():
    harness = harness.replace(k, v)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes("abi/ecd_keys.cpp")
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
    str(ROOT / "abi/ecd_keys.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "ecd-keys-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "ecd-keys-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
comparisons = sum(
    min((len(r["exhaustive_selectors"]) + 1) * 65536, case_limit or 2**32) * 2
    for r in rows
)
report = {
    "functions": len(rows),
    "comparisons": comparisons if result.returncode == 0 else 0,
    "repeats": 2,
    "case_limit": case_limit,
    "recording_dependencies": 1,
    "reference_call_sites": len(calls),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "For every explicitly handled selector and 0/255, compare all 256 old signed-byte positions against all 256 new positions. Also cover all 256 selector/input pairs with varied previous positions. Each case runs a second input with its sign bit reversed while retaining object state. The HandleKeyDirect double records ordered arguments and object identity, changes an unrelated word, and on the second call sequence mutates all position fields to verify call/store ordering. Compare entire original factory-sized objects plus 64-byte guards. Reference Thumb handler bodies remain unchanged except dependency calls. No input device or vehicle effects execute.",
}
name = (
    "arm-ecd-keys-differential.json"
    if not selected_filter and not case_limit
    else "arm-ecd-keys-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
