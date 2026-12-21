#!/usr/bin/env python3
"""Differential test source leaf functions against original instructions in QEMU.

Original bytes are TEST FIXTURES ONLY; production abi/leaf_functions.cpp contains
ordinary C++ implementations and never loads, embeds or calls the original .so.
"""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/leaf-functions.json").read_text())
out = ROOT / "build-differential"
out.mkdir(exist_ok=True)
assembly = [".syntax unified", ".thumb", ".text"]
declarations = []
pairs = []
for row in rows:
    addr = int(row["addr"], 16)
    n = f"{addr:x}"
    assembly += [
        ".balign 4",
        f".global reference_{n}",
        f".type reference_{n},%function",
        ".thumb_func",
        f"reference_{n}:",
        f'.incbin "{elf.path.resolve()}", {elf.offset(addr, row["size"])}, {row["size"]}',
        f".size reference_{n}, .-reference_{n}",
    ]
    declarations.append(
        f'extern "C" uint32_t reference_{n}(uint32_t,uint32_t,uint32_t,uint32_t);'
    )
    pairs.append(f"{{reference_{n},can59_leaf_{n},0x{n}}}")
(out / "reference.S").write_text("\n".join(assembly) + "\n")
harness = r"""
#include <stdint.h>
#include <stddef.h>
extern "C" void* memcpy(void* destination,const void* source,size_t n) {
    auto* d=static_cast<unsigned char*>(destination); auto* s=static_cast<const unsigned char*>(source);
    for(size_t i=0;i<n;++i) d[i]=s[i]; return destination;
}
extern "C" void* memset(void* destination,int c,size_t n) {
    auto* d=static_cast<unsigned char*>(destination); for(size_t i=0;i<n;++i) d[i]=static_cast<unsigned char>(c); return destination;
}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memclr(void* d,size_t n) { memset(d,0,n); }
extern "C" void __aeabi_memclr4(void* d,size_t n) { memset(d,0,n); }
#include "../abi/leaf_functions.cpp"
DECLARATIONS
using Fn=uint32_t(*)(uint32_t,uint32_t,uint32_t,uint32_t);
struct Pair { Fn original,source; uint32_t vma; };
static Pair functions[]={PAIRS};
alignas(16) static uint32_t memory[4][2048];
static uint32_t snapshot[4][2048];
static uint32_t expected[4][2048];
static void message(const char* text,unsigned n) {
    register unsigned r0 asm("r0")=1;
    register const char* r1 asm("r1")=text;
    register unsigned r2 asm("r2")=n;
    register unsigned r7 asm("r7")=4;
    asm volatile("svc 0" : "+r"(r0) : "r"(r1),"r"(r2),"r"(r7) : "memory");
}
static void fail(unsigned vma,unsigned trial,unsigned kind) {
    char buf[]="FAIL vma=00000000 trial=0 kind=0\n";
    const char digits[]="0123456789abcdef";
    for(unsigned i=0;i<8;++i) buf[9+i]=digits[(vma>>(28-4*i))&15];
    buf[24]=char('0'+trial); buf[31]=char('0'+kind);
    message(buf,sizeof(buf)-1);
}
extern "C" int test_main() {
    for(unsigned index=0;index<sizeof(functions)/sizeof(functions[0]);++index) {
        const auto& pair=functions[index];
        for(unsigned trial=0;trial<8;++trial) {
            // Pointer-valued words also make one-level pointer accessors valid.
            // Different root addresses exercise distinct input register values.
            for(unsigned root=0;root<4;++root) for(unsigned word=0;word<2048;++word)
                memory[root][word]=reinterpret_cast<uint32_t>(&memory[(root+trial)%4][0]);
            memcpy(snapshot,memory,sizeof memory);
            uint32_t a[4]; for(unsigned k=0;k<4;++k) a[k]=reinterpret_cast<uint32_t>(memory[(k+trial)%4]);
            const auto reference=pair.original(a[0],a[1],a[2],a[3]);
            memcpy(expected,memory,sizeof memory);
            memcpy(memory,snapshot,sizeof memory);
            const auto recovered=pair.source(a[0],a[1],a[2],a[3]);
            if(reference!=recovered) { fail(pair.vma,trial,1); return 1; }
            for(unsigned root=0;root<4;++root) for(unsigned word=0;word<2048;++word)
                if(memory[root][word]!=expected[root][word]) { fail(pair.vma,trial,2); return 2; }
        }
    }
    const char success[]="PASS: all ARM leaf source functions match original return values and memory writes\n";
    message(success,sizeof(success)-1); return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
harness = harness.replace("DECLARATIONS", "\n".join(declarations)).replace(
    "PAIRS", ",\n".join(pairs)
)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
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
    "-fomit-frame-pointer",
    "-fno-stack-protector",
    "-fno-builtin",
    "-fno-unwind-tables",
    "-fno-asynchronous-unwind-tables",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    str(out / "harness.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "leaf-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "leaf-test.elf")], capture_output=True, text=True, timeout=60
)
report = {
    "functions": len(rows),
    "trials_per_function": 8,
    "comparisons": len(rows) * 8,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Original reloc-free leaf instructions versus independently compiled C++ source. ARM core-register return and all fixture memory writes; pointer-valued test inputs.",
}
report["source_sha256"] = source_hashes("abi/leaf_functions.cpp")
(ROOT / "reports/arm-leaf-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
