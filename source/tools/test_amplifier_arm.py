#!/usr/bin/env python3
"""Compare source-information senders, counters, timing and dependency order."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys, os

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/amplifier.json").read_text())
deps = json.loads((ROOT / "reports/amplifier-dependencies.json").read_text())
out = ROOT / "build-amplifier-differential"
out.mkdir(exist_ok=True)
all_rows = rows
filter_addresses = set(os.environ.get("AMPLIFIER_FILTER", "").split(",")) - {""}
rows = [r for r in rows if not filter_addresses or r["addr"] in filter_addresses]
case_count = int(os.environ.get("AMPLIFIER_CASES", "106496"))
repeat_count = 4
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
index = json.loads((RE / "recovered/index.json").read_text())
byaddr = {int(r["addr"], 16): r for r in index}
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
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
globals_ = []
selected = sorted(int(r["addr"], 16) for r in all_rows)
self_symbols = {s for r in all_rows for s in r["symbols"]} | {
    "_Z5Sleepi",
    "_ZN11CCanHyundai5GetEQER9HyundaiEQ",
    "_ZN14CCanHyundaiXbs5GetEQER9HyundaiEQ",
    "_ZN12CCanChrysler9AmpScrSetEhh",
    "_ZN11CCanBydS6Sr6AmpSetEhh",
}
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
#include "can59/abi/Amplifier.hpp"
#include "can59/abi/Runtime.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)) {for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,command,currentAddress,currentCase,subtype,fsType,tick,heading,uiMode,frequency,btTime,savedR1,savedR2,btSelectorState;
static uint8_t frame[512],frameSnapshot[512],frameExpected[512],globalExpected[84];
static unsigned virtualTable[32],alternateTable[32],sleepResult;
extern "C" {int32_t __stack_chk_guard=0x5b7ac321;}
extern "C" [[noreturn]] void abort();
extern "C" [[noreturn]] void __stack_chk_fail() {abort();}
static uint8_t* caches[]={CACHE_POINTERS};
static const unsigned cacheAddresses[]={CACHE_ADDRESSES},cacheSizes[]={CACHE_SIZES};
struct Event {unsigned kind,count,args[8],dataSize;uint8_t data[64];};struct Trace {unsigned count;Event events[128];};static Trace trace,expected;
extern "C" unsigned char reference_image[];
static unsigned pointerValue(const void* p) {uintptr_t value=reinterpret_cast<uintptr_t>(p),ob=reinterpret_cast<uintptr_t>(object),fb=reinterpret_cast<uintptr_t>(frame);if(!value)return 0;if(value>=ob && value<ob+sizeof object)return 0xa0000000u+value-ob;if(value>=fb&&value<fb+sizeof frame)return 0xb0000000u+value-fb;return 0xc0000000u;}
static unsigned normalizeResult(unsigned value) {
 for(unsigned c=0;c<CACHE_COUNT;++c) {
  unsigned a=reinterpret_cast<uintptr_t>(caches[c]),b=reinterpret_cast<uintptr_t>(reference_image+cacheAddresses[c]);
  if(value>=a&&value<a+cacheSizes[c])return 0xd0000000u+c*256+value-a;
  if(value>=b&&value<b+cacheSizes[c])return 0xd0000000u+c*256+value-b;
 }
 return value;
}
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=128)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.count=count;for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static void data(const uint8_t* p) {if(!p)return;auto& e=trace.events[trace.count-1];e.dataSize=16;memcpy(e.data,p,16);}
extern "C" int usleep(unsigned microseconds) {unsigned args[]={microseconds};record(0xf000000a,1,args);return static_cast<int>(sleepResult);}
static unsigned effect(unsigned kind,void* self) {auto p=static_cast<unsigned*>(self);++p[1];if(variant&1) {static_cast<uint8_t*>(self)[0x43f]^=0x55;frame[3]^=0x33;}return 0x81000000u+kind+subtype;}
static void uiCallback(int value) {unsigned args[]={static_cast<unsigned>(value)};record(0xf0000001,1,args);effect(0,object);}
static uintptr_t packetAddress,originalPacketAddress;
static unsigned virtualTransmit(void* self,unsigned command,void* payload,unsigned length) {
 auto bytes=static_cast<uint8_t*>(payload);if(length>64)abort();packetAddress=reinterpret_cast<uintptr_t>(bytes);
 unsigned args[]={pointerValue(self),command,pointerValue(bytes),length};record(0xf0000002,4,args);
 auto& e=trace.events[trace.count-1];e.dataSize=length;memcpy(e.data,bytes,length);
 if((variant&1)&&length)bytes[length-1]^=0x5a;
 return effect(0xf0000002,self);
}
static unsigned virtualConnect(void* self) {unsigned args[]={pointerValue(self)};record(0xf0000006,1,args);return effect(0xf0000006,self);}
static unsigned virtualCommand1(void* self,unsigned cmd,unsigned char a) {unsigned args[]={pointerValue(self),cmd,a};record(0xf0000007,3,args);return effect(0xf0000007,self);}
static unsigned virtualCommand2(void* self,unsigned cmd,unsigned char a,unsigned char b) {unsigned args[]={pointerValue(self),cmd,a,b};record(0xf0000008,4,args);return effect(0xf0000008,self);}
static unsigned virtualCommand3(void* self,unsigned cmd,unsigned char a,unsigned char b,unsigned char c) {unsigned args[]={pointerValue(self),cmd,a,b,c};record(0xf000000b,5,args);return effect(0xf000000b,self);}
static unsigned virtualCommand4(void* self,unsigned cmd,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {unsigned args[]={pointerValue(self),cmd,a,b,c,d};record(0xf000000c,6,args);return effect(0xf000000c,self);}
static unsigned virtualQuery4(void* self,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {unsigned args[]={pointerValue(self),a,b,c,d};record(0xf000000d,5,args);return effect(0xf000000d,self);}
static unsigned inputArgument(unsigned position) {
 const unsigned words[]={0,1,2,3,4,5,6,7,8,9,10,15,16,31,32,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xffffffffu};
 if(currentCase>=98304&&position==1&&(currentAddress==0x12a5b0||currentAddress==0x16c468))return words[(currentCase/8)%24];
 if(position==1)return currentCase&255;
 if(position==2)return (currentCase>>8)&255;
 return uint8_t((currentCase*(position*2+1)+variant*17+position*19));
}
static unsigned alternateCommand2(void* self,unsigned cmd,unsigned char a,unsigned char b) {unsigned args[]={pointerValue(self),cmd,a,b};record(0xf0000009,4,args);return effect(0xf0000009,self);}
extern "C" size_t strlen(const char* p) {size_t n=0;while(p[n])++n;return n;}
extern "C" char* strcat(char* d,const char* s) {unsigned n=strlen(d),i=0;do{d[n+i]=s[i];}while(s[i++]);return d;}
static unsigned textHash(const char* s) {unsigned h=0;while(*s)h=h*31+uint8_t(*s++);return h;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {__builtin_va_list ap;__builtin_va_start(ap,format);unsigned value=0;for(const char* p=format;*p;++p)if(*p=='%') {value=__builtin_va_arg(ap,unsigned);break;}__builtin_va_end(ap);unsigned args[]={unsigned(priority),textHash(tag),textHash(format),value};record(0xf0000003,4,args);return 0;}
extern "C" char* strcpy(char* dest,const char* src) {unsigned args[]={pointerValue(dest),textHash(src)};record(0xf0000004,2,args);unsigned i=0;do{dest[i]=src[i];}while(src[i++]);return dest;}
extern "C" char* strchr(const char* text,int target) {for(;;++text) {if(*text==char(target))return const_cast<char*>(text);if(!*text)return nullptr;}}
extern "C" char* strstr(const char* text,const char* needle) {if(!*needle)return const_cast<char*>(text);for(;*text;++text) {unsigned i=0;while(needle[i]&&text[i]==needle[i])++i;if(!needle[i])return const_cast<char*>(text);}return nullptr;}
static unsigned number(char* out,uint64_t value,unsigned width,char padding) {char reversed[32];unsigned digits=0;do {reversed[digits++]='0'+value%10;value/=10;}while(value);unsigned n=0;while(n+digits<width)out[n++]=padding;while(digits)out[n++]=reversed[--digits];return n;}
extern "C" int sprintf(char* dest,const char* fmt,...) {
 __builtin_va_list ap;__builtin_va_start(ap,fmt);unsigned values[8]={pointerValue(dest),textHash(fmt)},count=2,length=0;
 for(const char* p=fmt;*p;++p) {
  if(*p!='%') {dest[length++]=*p;continue;}
  ++p;char padding=*p=='0'?'0':' ';unsigned width=0;while(*p>='0'&&*p<='9')width=width*10+unsigned(*p++-'0');
  unsigned precision=6;if(*p=='.') {precision=0;++p;while(*p>='0'&&*p<='9')precision=precision*10+unsigned(*p++-'0');}
  if(*p=='d'||*p=='i'||*p=='u') {unsigned raw=__builtin_va_arg(ap,unsigned);values[count++]=raw;int32_t value=static_cast<int32_t>(raw);if(value<0&&*p!='u') {dest[length++]='-';if(width)--width;length+=number(dest+length,uint64_t(-int64_t(value)),width,padding);}else length+=number(dest+length,raw,width,padding);}
  else if(*p=='f') {double value=__builtin_va_arg(ap,double);uint64_t bits;memcpy(&bits,&value,8);values[count++]=unsigned(bits);values[count++]=unsigned(bits>>32);if(precision>2||value<0||value>100000)abort();unsigned scale=precision==2?100:precision==1?10:1;uint64_t rounded=uint64_t(value*scale+0.5);length+=number(dest+length,rounded/scale,0,' ');if(precision) {dest[length++]='.';length+=number(dest+length,rounded%scale,precision,'0');}}
  else if(*p=='s') {const char* value=__builtin_va_arg(ap,const char*);values[count++]=textHash(value);while(*value)dest[length++]=*value++;}
  else if(*p=='%')dest[length++]='%';else abort();
  if(count>8||length>40)abort();
 }
 __builtin_va_end(ap);dest[length]=0;record(0xf0000005,count,values);return int(length);
}
DEFINITIONS
extern "C" unsigned char reference_image[];
WRAPPERS
using Fn=uint32_t(*)(void*,uint8_t*,unsigned);struct Pair {unsigned addr;Fn source;Fn original;unsigned size;unsigned extra;bool returnsValue;unsigned timerOffset[2],timerDelay[2];const unsigned* flagOffsets;unsigned flagCount;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookCall(unsigned offset,uintptr_t target,bool link) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>((link?0xd000:0x9000)|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;unsigned i=0;if(!((uintptr_t(x)|uintptr_t(y))&3u)) {for(;i+4<=n;i+=4)if(*reinterpret_cast<const uint32_t*>(x+i)!=*reinterpret_cast<const uint32_t*>(y+i))break;}for(;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void diagnostic(unsigned addr,unsigned caseIndex,unsigned kind,unsigned offset) {char buf[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned pos[]={5,19,33,49};unsigned values[]={addr,caseIndex,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)buf[pos[j]+i]=h[(values[j]>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
extern "C" [[noreturn]] void abort() {diagnostic(currentAddress,currentCase,99,0);register unsigned r0 asm("r0")=2;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOKS
 LIBC_SETUP
 put(0x252818,reinterpret_cast<uintptr_t>(&__stack_chk_guard));
 // Exercise the actual reconstructed Sleep, with the external usleep replaced
 // by a recording double: the original multiplication and tail call still run.
 const unsigned milliseconds[]={0,1,2,10,50,100,999,1000,4294967,4294968,0x7fffffffu,0x80000000u,0xfffffffeu,0xffffffffu};
 const unsigned sleepResults[]={0,1,0xffffffffu,0xfffffffeu,0x7fffffffu,0x80000000u,0x12345678u,0x87654321u};
 for(unsigned ms:milliseconds)for(unsigned result:sleepResults) {
  sleepResult=result;trace.count=0;
  unsigned original=reinterpret_cast<unsigned(*)(int)>(reference_image+0xc8ca8+1)(static_cast<int>(ms));
  expected=trace;trace.count=0;unsigned native=Sleep(static_cast<int>(ms));
  if(original!=native||native!=result||trace.count!=1||trace.events[0].args[0]!=ms*1000u||difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event))) {diagnostic(0xc8ca8,ms,7,result);return 1;}
 }
 for(unsigned c=0;c<CACHE_COUNT;++c)if(difference(caches[c],reference_image+cacheAddresses[c],cacheSizes[c])){diagnostic(cacheAddresses[c],0,9,0);return 1;}
 unsigned failures=0;
 const unsigned edgeValues[]={0,1,359,360,361,65535,65536,0x7fffffff,0x80000000u,0xffffffffu,900,1000,0xfffffff0u,127,128,255};
 const unsigned timeEdges[]={0,299,300,301,799,800,801,999,1000,1001,65535,65536,65537,0x7fffffff,0x80000000,0xffffffff};
 const unsigned modes[]={0,1,2,3,4,5,6,7,8,9,10,11,12,16,17,255};
 for(const auto& pair:pairs) {
  if(DEBUG_TRACE)diagnostic(pair.addr,0,100,0);
  for(unsigned caseIndex=0;caseIndex<CASE_COUNT;++caseIndex) {
   variant=(caseIndex>>8)&63;command=caseIndex&255;currentAddress=pair.addr;currentCase=caseIndex;
   subtype=variant;tick=caseIndex<98304?100000u:timeEdges[(caseIndex/8)%16];sleepResult=variant&1?0xffffffffu:0;
   const unsigned words[]={0,1,2,3,4,5,6,7,8,9,10,15,16,31,32,127,128,255,256,65535,65536,0x7fffffff,0x80000000u,0xffffffffu};
   for(unsigned i=0;i<pair.size/4;++i)object[i]=variant<24?words[variant]:(i&1)?command:words[variant%24];
   for(unsigned i=0;i<sizeof frame;++i)frame[i]=uint8_t(i+variant);uint8_t* input=frame+32;unsigned side=0;
   unsigned rng=caseIndex*2654435761u+pair.addr;
   for(unsigned i=0;i<64;++i){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;input[i]=variant%4==0?0:variant%4==1?255:variant%4==2?command:uint8_t(rng);}
   if(caseIndex<65536){input[0]=command;input[1]=caseIndex>>8;}
   else if(caseIndex<98304)input[((caseIndex-65536)>>8)%32]=caseIndex&255;
   object[0xccc/4]=subtype;
   const int margins[]={-2,-1,0,1,2,99,100,0x7fffffff};
   for(unsigned i=0;i<2;++i)if(pair.timerOffset[i])object[pair.timerOffset[i]/4]=tick-pair.timerDelay[i]+margins[command%8];
   virtualTable[0x2c/4]=reinterpret_cast<uintptr_t>(virtualTransmit);virtualTable[0x30/4]=reinterpret_cast<uintptr_t>(virtualCommand1);virtualTable[0x34/4]=reinterpret_cast<uintptr_t>(virtualCommand2);virtualTable[0x38/4]=reinterpret_cast<uintptr_t>(virtualCommand3);virtualTable[0x3c/4]=reinterpret_cast<uintptr_t>(virtualCommand4);memcpy(alternateTable,virtualTable,sizeof virtualTable);alternateTable[0x34/4]=reinterpret_cast<uintptr_t>(alternateCommand2);object[0]=reinterpret_cast<uintptr_t>(virtualTable);
   for(unsigned c=0;c<CACHE_COUNT;++c) {
    for(unsigned i=0;i<cacheSizes[c];++i)caches[c][i]=reference_image[cacheAddresses[c]+i]=uint8_t(command+i*13);
    if(cacheSizes[c]==4) {
     unsigned value=(command&2)?(cacheAddresses[c]<0x25b000?((cacheAddresses[c]==0x25adb4||cacheAddresses[c]==0x25ae3c||cacheAddresses[c]==0x25ae5c)?(variant&1):command):tick-1000+margins[command%7]):0xffffffffu;
     memcpy(caches[c],&value,4);memcpy(reference_image+cacheAddresses[c],&value,4);
    }
   }
   for(unsigned repeat=0;repeat<4;++repeat) {
   if(repeat==2)tick += 2003;
   if(repeat==3)input[3]^=0x5a;
   memcpy(snapshot,object,pair.size);memcpy(frameSnapshot,frame,sizeof frame);trace.count=0;packetAddress=0;
   unsigned original=pair.original(object,input,side);
   originalPacketAddress=packetAddress;for(unsigned c=0,off=0;c<CACHE_COUNT;++c)for(unsigned i=0;i<cacheSizes[c];++i)globalExpected[off++]=reference_image[cacheAddresses[c]+i];expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(frameExpected,frame,sizeof frame);
   memcpy(object,snapshot,pair.size);memcpy(frame,frameSnapshot,sizeof frame);trace.count=0;packetAddress=0;unsigned source=pair.source(object,input,side);
   if(pair.returnsValue&&normalizeResult(original)!=normalizeResult(source)){diagnostic(pair.addr,caseIndex,4,original);++failures;goto next_pair;}
   unsigned diff=0;for(unsigned c=0,off=0;c<CACHE_COUNT;++c)for(unsigned i=0;i<cacheSizes[c];++i,++off)if(caches[c][i]!=globalExpected[off])diff=off+1;if(diff){diagnostic(pair.addr,caseIndex,5,diff-1);++failures;goto next_pair;}
   diff=difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event));if(diff){diagnostic(pair.addr,caseIndex,1,diff-1);unsigned ei=(diff-5)/sizeof(Event);if(ei<trace.count&&ei<expected.count){diagnostic(trace.events[ei].kind,expected.events[ei].kind,trace.events[ei].count,expected.events[ei].count);for(unsigned j=0;j<8;++j)diagnostic(j,trace.events[ei].args[j],expected.events[ei].args[j],repeat);}++failures;goto next_pair;}
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_pair;}
   diff=difference(frame,frameExpected,sizeof frame);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_pair;}
   }
  }
 next_pair:;
 }
 if(failures)return 1;
 const char success[]="PASS: amplifier commands/decoders with actual internal helpers, packet bytes, virtual dispatch, return values and object state match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
definitions = []
for addr, dep in sorted(deps.items(), key=lambda x: int(x[0], 16)):
    if dep["symbol"] in self_symbols:
        continue
    assert addr in ("0xc8034", "0xc48d0")
    name = "dependency_" + addr[2:]
    types = dep["types"]
    args = [t + " value" + str(j) for j, t in enumerate(types)]
    values = (
        ",".join(
            "pointerValue(value" + str(j) + ")"
            if "*" in t
            else "static_cast<unsigned>(value" + str(j) + ")"
            for j, t in enumerate(types)
        )
        or "0"
    )
    symbol = dep["symbol"]
    result = (
        "tick+17*trace.count" if addr == "0xc8034" else "effect(" + addr + ",value0)"
    )
    content = (
        "if(variant&2)*static_cast<uintptr_t*>(value0)=reinterpret_cast<uintptr_t>(alternateTable);"
        if addr == "0xc48d0"
        else ""
    )
    decl = 'extern "C" ' + dep["return"] + " " + name + "(" + ",".join(args) + ")"
    definitions += [
        decl + ' __asm__("' + symbol + '");',
        decl
        + " {unsigned values[]={"
        + values
        + "};record("
        + addr
        + ","
        + str(len(types))
        + ",values);"
        + content
        + "return "
        + result
        + ";}",
    ]
allocations = {}
for row in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
wrappers = []
entries = []
for r in rows:
    params = ["self"] + [
        "input"
        if "*" in typ
        else "static_cast<" + typ + ">(inputArgument(" + str(i) + "))"
        for i, typ in enumerate(r["types"][1:], 1)
    ]
    source = "amplifier_" + r["addr"][2:] + "(" + ",".join(params) + ")"
    original = (
        "reinterpret_cast<"
        + r["return"]
        + "(*)("
        + ",".join(r["types"])
        + ")>(reference_image+"
        + r["addr"]
        + " + 1)("
        + ",".join(params)
        + ")"
    )
    for prefix, call in [("wrap_", source), ("original_", original)]:
        wrappers.append(
            "static unsigned "
            + prefix
            + r["addr"][2:]
            + "(void* self,uint8_t* input,unsigned side) {"
            + ("return " + call + ";" if r["return"] != "void" else call + ";return 0;")
            + "}"
        )
    text = (RE / r["output"]).read_text()
    timers = [
        (int(a, 0) * 4, int(b, 0))
        for a, b in re.findall(
            r"\(\(int4 \*\)self\)\[(0x[0-9a-f]+|[0-9]+)\] \+ (0x[0-9a-f]+|[0-9]+)U",
            text,
        )
    ]
    timers += [
        (int(a, 0), int(b, 0))
        for a, b in re.findall(
            r"\*\(uint4 \*\)\(\(int4\)self \+ (0x[0-9a-f]+|[0-9]+)\) \+ (0x[0-9a-f]+|[0-9]+)",
            text,
        )
    ]
    assert len(timers) <= 2
    timers += (2 - len(timers)) * [(0, 0)]
    flags = sorted(
        {
            int(a, 0)
            for a in re.findall(
                r"\(\((?:u?int1|char) \*\)self\)\[(0x[0-9a-f]+|[0-9]+)\]", text
            )
        }
    )
    flag_name = "flag_offsets_" + r["addr"][2:]
    wrappers.append(
        "static const unsigned "
        + flag_name
        + "[]={"
        + (",".join(map(str, flags)) or "0")
        + "};"
    )
    entries.append(
        "{"
        + r["addr"]
        + ",wrap_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + ","
        + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
        + ",0,"
        + str(r["return"] != "void").lower()
        + ",{"
        + ",".join(str(x[0]) for x in timers)
        + "},{"
        + ",".join(str(x[1]) for x in timers)
        + "},"
        + flag_name
        + ","
        + str(len(flags))
        + "}"
    )
hooks = [
    "hookCall("
    + c["addr"]
    + ",reinterpret_cast<uintptr_t>(dependency_"
    + c["target"][2:]
    + "),"
    + str(c["link"]).lower()
    + ");"
    for c in calls
]
harness = (
    harness.replace("CACHE_COUNT", str(len(globals_)))
    .replace(
        "CACHE_POINTERS",
        ",".join(
            g["symbol"]
            if g["type"] == "uint8_t[]"
            else "reinterpret_cast<uint8_t*>(&" + g["symbol"] + ")"
            for g in globals_
        ),
    )
    .replace("CACHE_ADDRESSES", ",".join(g["addr"] for g in globals_))
    .replace("CACHE_SIZES", ",".join(str(g["size"]) for g in globals_))
)
harness = harness.replace(
    "DEBUG_TRACE", "true" if os.environ.get("AMPLIFIER_DEBUG") else "false"
)
harness = (
    harness.replace("CASE_COUNT", str(case_count))
    .replace("DEFINITIONS", "\n".join(definitions))
    .replace("WRAPPERS", "\n".join(wrappers))
    .replace("PAIRS", ",\n".join(entries))
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOKS", "\n".join(hooks))
    .replace(
        "LIBC_SETUP",
        "\n".join(
            "hookArm(" + str(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
            for name in (
                "memcpy",
                "memset",
                "memcmp",
                "__android_log_print",
                "strcpy",
                "sprintf",
                "strlen",
                "strcat",
                "usleep",
                "__stack_chk_fail",
            )
        ),
    )
)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "abi/amplifier.cpp",
    "abi/runtime_sleep.cpp",
    "abi/native_commands.cpp",
    "abi/leaf_functions.cpp",
)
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
    "-ffp-contract=off",
    "-fomit-frame-pointer",
    "-fno-stack-protector",
    "-fno-builtin",
    "-fno-unwind-tables",
    "-fno-asynchronous-unwind-tables",
    "-ffunction-sections",
    "-fdata-sections",
    "-Wl,--gc-sections",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    "-I" + str(ROOT / "include"),
    str(out / "harness.cpp"),
    str(ROOT / "abi/amplifier.cpp"),
    str(ROOT / "abi/runtime_sleep.cpp"),
    str(ROOT / "abi/native_commands.cpp"),
    str(ROOT / "abi/leaf_functions.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "amplifier-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "amplifier-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": case_count,
    "repeats": repeat_count,
    "comparisons": len(rows) * case_count * repeat_count
    if result.returncode == 0
    else 0,
    "runtime_sleep_comparisons": 112,
    "recording_dependencies": len(definitions) // 2,
    "reference_call_sites": len(calls),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "30 amplifier decoder/command/equalizer methods with actual native AmpScrSet, Byd AmpSet, both Hyundai GetEQ helpers and Sleep. All command/value byte pairs and packet selector/value pairs, per-byte sweeps and word/timer edges. Four calls compare packets, guarded full objects, input mutations, returned values and ordered boundary calls. Two eight-byte AmpSet payloads include stack arguments. Clock, UI transition and transmission are recording boundaries.",
    "source_sha256": provenance,
}
if filter_addresses or case_count != 106496:
    report["scope"] = (
        "Exploratory subset with "
        + str(case_count)
        + " cases per selected function; checks packet bytes, call order, object/input mutations and defined returns."
    )
name = (
    "arm-amplifier-exploratory.json"
    if filter_addresses or case_count != 106496
    else "arm-amplifier-differential.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
