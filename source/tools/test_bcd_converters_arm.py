#!/usr/bin/env python3
"""Exhaustively compare all unsigned-byte inputs for recovered BCD exports."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/bcd-converters.json").read_text())
out = ROOT / "build-bcd-converters-differential"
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
harness = r"""
#include "can59/abi/BcdConverters.hpp"
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(void*,unsigned char);struct Pair {unsigned address;Fn source;bool rejects;};
static const Pair pairs[]={PAIRS};
static unsigned object[64],before[64];
extern "C" void __aeabi_memcpy8(void* destination,const void* source,unsigned count) {auto out=static_cast<volatile unsigned char*>(destination);auto in=static_cast<const unsigned char*>(source);for(unsigned i=0;i<count;++i)out[i]=in[i];}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" int test_main() {
 for(const auto& pair:pairs)for(unsigned variant=0;variant<16;++variant)for(unsigned value=0;value<256;++value) {
  for(unsigned i=0;i<64;++i)object[i]=before[i]=i*0x1234567u+variant*0x1020304u;
  void* self=object+variant;
  unsigned original=reinterpret_cast<Fn>(reference_image+pair.address+1)(self,static_cast<unsigned char>(value));
  for(unsigned i=0;i<64;++i)if(object[i]!=before[i])return 2;
  unsigned recovered=pair.source(self,static_cast<unsigned char>(value));
  if(original!=recovered)return 3;
  for(unsigned i=0;i<64;++i)if(object[i]!=before[i])return 4;
  if(value==0xfa && recovered!=(pair.rejects?255u:0u))return 5;
  if(value==0xa5 && recovered!=(pair.rejects?255u:5u))return 6;
  if(value==0x5a && recovered!=(pair.rejects?255u:50u))return 7;
 }
 const char ok[]="PASS: every byte input matches original BCD behavior; object memory unchanged across 16 contexts\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
pairs = [
    "{"
    + r["addr"]
    + ",bcdConverter_"
    + r["addr"][2:]
    + ","
    + str(r["invalid_digit_policy"] == "reject_entire_byte_with_255").lower()
    + "}"
    for r in rows
]
(out / "harness.cpp").write_text(harness.replace("PAIRS", ",\n".join(pairs)))
clang = Path(ndk_tool("clang++"))
provenance = source_hashes("abi/bcd_converters.cpp")
command = [
    str(clang),
    "-include",
    str(ROOT / "tests/support/legacy_symbols.hpp"),
    "--target=armv7a-linux-androideabi21",
    "-mthumb",
    "-std=c++17",
    "-O2",
    "-Wall",
    "-Wextra",
    "-Wpedantic",
    "-Werror",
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
    str(ROOT / "abi/bcd_converters.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "bcd-converters-test.elf"),
]
build = subprocess.run(command, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "bcd-converters-test.elf")],
    capture_output=True,
    text=True,
    timeout=120,
)
report = {
    "functions": len(rows),
    "byte_inputs": 256,
    "object_contexts": 16,
    "comparisons": len(rows) * 256 * 16 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Exhaustive unsigned-byte parameter domain for all eleven BCD conversions. All return-register bits and unchanged object memory compared in sixteen object/address contexts. Nine methods treat each invalid digit as zero; Kadjar and TeanaOld reject the full byte with 255. Raw R1 values outside the unsigned-char ABI are not part of this source interface.",
}
(ROOT / "reports/arm-bcd-converters-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
