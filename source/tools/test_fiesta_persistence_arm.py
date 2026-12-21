#!/usr/bin/env python3
"""Verify persistence calls and the defined OldFiesta file format against ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/fiesta-persistence.json").read_text())
out = ROOT / "build-fiesta-persistence-differential"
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
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
index = json.loads(
    (ROOT.parent / "reverse-engineering/recovered/index.json").read_text()
)
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
harness = r"""
#include "can59/abi/CCanOldFiesta.hpp"
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdarg.h>
#include <dirent.h>
#include <sys/stat.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" unsigned char reference_image[];
static unsigned object[1024],snapshot[1024],expectedObject[1024],trial,guard;
static unsigned char disk[12],written[12],expectedWritten[12];static unsigned shortRead=12;
struct Event {unsigned kind,a,b,c;};struct Trace {unsigned count;Event events[64];};static Trace trace,expected;
static void record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0) {trace.events[trace.count++]={kind,a,b,c};}
static unsigned hash(const char* p) {unsigned h=0;while(*p)h=h*37+static_cast<unsigned char>(*p++);return h;}
extern "C" DIR* opendir(const char* path) {record(1,hash(path));return trial&1?reinterpret_cast<DIR*>(0x12000000):nullptr;}
extern "C" int closedir(DIR* dir) {record(2,reinterpret_cast<unsigned>(dir));return trial&128?-1:0;}
extern "C" int mkdir(const char* path,mode_t mode) {record(3,hash(path),mode);return trial&128?-1:0;}
extern "C" int chmod(const char* path,mode_t mode) {record(4,hash(path),mode);return trial&256?-1:0;}
extern "C" FILE* fopen(const char* path,const char* mode) {record(5,hash(path),hash(mode));return trial&(*mode=='r'?2:4)?reinterpret_cast<FILE*>(0x13000000):nullptr;}
extern "C" int fclose(FILE* file) {record(6,reinterpret_cast<unsigned>(file));return trial&128?-1:0;}
extern "C" int fseek(FILE* file,long offset,int mode) {record(7,reinterpret_cast<unsigned>(file),static_cast<unsigned>(offset),mode);return trial&128?-1:0;}
extern "C" long ftell(FILE* file) {record(8,reinterpret_cast<unsigned>(file));const long lengths[]={-1,0,11,12,13};return lengths[(trial>>3)%5];}
extern "C" size_t fread(void* out,size_t size,size_t count,FILE* file) {record(9,size,count,reinterpret_cast<unsigned>(file));memcpy(out,disk,shortRead);return shortRead;}
extern "C" size_t fwrite(const void* input,size_t size,size_t count,FILE* file) {record(10,size,count,reinterpret_cast<unsigned>(file));memcpy(written,input,12);written[7]=0;return trial&256?0:12;}
extern "C" int __android_log_print(int level,const char* tag,const char* message,...) {record(11,level,hash(tag),hash(message));if(*message=='p'){va_list args;va_start(args,message);record(12,hash(va_arg(args,const char*)));va_end(args);}return 17;}
using Fn=unsigned(*)(unsigned,unsigned);
static const unsigned addresses[]={ADDRESSES};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void fail(unsigned addr,unsigned trial,unsigned kind) {char buf[]="FAIL addr=00000000 trial=00000000 kind=0\n";const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i){buf[10+i]=h[(addr>>(28-4*i))&15];buf[24+i]=h[(trial>>(28-4*i))&15];}buf[38]=char('0'+kind);message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
    const auto base=reinterpret_cast<unsigned>(reference_image);
    for(const auto& r:relocations)put(r[0],base+r[1]);
    HOOKS
    GUARD
    const char* path="/recording-fixture/profile";
    for(unsigned method=0;method<5;++method)for(trial=0;trial<2048;++trial) {
        for(unsigned i=0;i<1024;++i)object[i]=trial+i*0x178103u;
        unsigned checksum=0;for(unsigned i=0;i<7;++i){disk[i]=static_cast<unsigned char>(trial*37+i*73);checksum+=disk[i];}disk[7]=static_cast<unsigned char>(trial);checksum=~checksum;if(trial&64)checksum^=1;memcpy(disk+8,&checksum,4);
        memcpy(snapshot,object,sizeof object);memset(written,0xa5,12);trace={};
        unsigned original=reinterpret_cast<Fn>(reference_image+addresses[method]+1)(reinterpret_cast<unsigned>(object),reinterpret_cast<unsigned>(path));expected=trace;
        memcpy(expectedObject,object,sizeof object);memcpy(expectedWritten,written,12);memcpy(object,snapshot,sizeof object);memset(written,0xa5,12);trace={};
        unsigned source=0;auto self=reinterpret_cast<CCanOldFiesta*>(object);
        switch(method) {case 0:source=self->IsFolderExist(path);break;case 1:self->MakeDir(path);break;case 2:source=self->CalcDataSum();break;case 3:self->SaveData();break;case 4:self->GetData();break;}
        if((method==0||method==2)&&original!=source){fail(addresses[method],trial,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)){fail(addresses[method],trial,2);return 2;}
        if(!same(object,expectedObject,sizeof object)||!same(written,expectedWritten,12)){fail(addresses[method],trial,3);return 3;}
    }
    // Reconstruction-only error handling: a short read must reset settings.
    trial=1|2|4|24;
    for(shortRead=0;shortRead<12;++shortRead) {
        memset(object,0xab,sizeof object);trace={};reinterpret_cast<CCanOldFiesta*>(object)->GetData();
        for(unsigned i=0;i<7;++i)if(reinterpret_cast<unsigned char*>(object)[0xf18+i])return 4;
    }
    const char success[]="PASS: OldFiesta persistence calls, defined disk bytes, checksum and object state match original ARM; short-read guard passes\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

guards = [
    addr
    for addr, (kind, sym) in elf.reloc.items()
    if elf.pointer(addr)[1] == "__stack_chk_guard"
]
harness = (
    harness.replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("ADDRESSES", ",".join(r["addr"] for r in rows))
    .replace(
        "HOOKS",
        "\n".join(
            "hookArm(" + str(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
            for name in (
                "memset",
                "memcpy",
                "opendir",
                "closedir",
                "mkdir",
                "chmod",
                "fopen",
                "fclose",
                "fseek",
                "ftell",
                "fread",
                "fwrite",
                "__android_log_print",
            )
        ),
    )
    .replace(
        "GUARD",
        "\n".join(
            "put(" + str(addr) + ",reinterpret_cast<unsigned>(&guard));"
            for addr in guards
        ),
    )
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
    str(ROOT / "abi/fiesta_persistence.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "fiesta-persistence-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "fiesta-persistence-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 5,
    "trials_per_function": 2048,
    "comparisons": 10240,
    "guard_cases": 12,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Five persistence methods versus original ARM using in-memory filesystem doubles. Open/directory failures, five reported file lengths, valid/bad checksums, write failures, call order, defined file bytes and complete object memory. Reserved output byte 7 is excluded from equality because its original value is unspecified; source writes zero. Incomplete reads are tested only against the new reset behavior, not the original.",
}
report["source_sha256"] = source_hashes("abi/fiesta_persistence.cpp")
(ROOT / "reports/arm-fiesta-persistence-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
