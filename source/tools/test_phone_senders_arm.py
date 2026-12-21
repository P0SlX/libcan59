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
rows = json.loads((ROOT / "reports/phone-senders.json").read_text())
deps = json.loads((ROOT / "reports/phone-senders-dependencies.json").read_text())
out = ROOT / "build-phone-senders-differential"
out.mkdir(exist_ok=True)
globals_ = json.loads((ROOT / "reports/phone-senders-globals.json").read_text())
all_rows = rows
filter_addresses = set(os.environ.get("PHONE_SENDERS_FILTER", "").split(",")) - {""}
rows = [r for r in rows if not filter_addresses or r["addr"] in filter_addresses]
case_count = int(os.environ.get("PHONE_SENDERS_CASES", "73728"))
repeat_count = 8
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
text_symbols = {
    "_Z6ucslenPKt",
    "_Z7ucsncpyPtPKtj",
    "_Z8ucsncpyhPcPKtj",
    "_Z13UnicodeToUtf8PcS_h",
}
selected = sorted(int(r["addr"], 16) for r in all_rows)
self_symbols = (
    {s for r in all_rows for s in r["symbols"]} | text_symbols | {"_Z5Sleepi"}
)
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
#include "can59/abi/PhoneSenders.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/Id3Text.hpp"
extern "C" void __aeabi_uidivmod();
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)) {for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,command,currentAddress,currentCase,subtype,fsType,tick,uiMode;
alignas(4) static uint8_t btInfo[204];
static uint8_t frame[512],frameSnapshot[512],frameExpected[512],globalExpected[17];
static unsigned virtualTable[32],alternateTable[32],sleepResult;
extern "C" {int32_t __stack_chk_guard=0x5b7ac321;}
extern "C" [[noreturn]] void abort();
extern "C" [[noreturn]] void __stack_chk_fail() {abort();}
static uint8_t* caches[]={CACHE_POINTERS};
static const unsigned cacheAddresses[]={CACHE_ADDRESSES},cacheSizes[]={CACHE_SIZES};
struct Event {unsigned kind,count,args[8],dataSize;uint8_t data[512];};struct Trace {unsigned count;Event events[128];};static Trace trace,expected;
static unsigned pointerValue(const void* p) {uintptr_t value=reinterpret_cast<uintptr_t>(p),ob=reinterpret_cast<uintptr_t>(object),fb=reinterpret_cast<uintptr_t>(frame);if(!value)return 0;if(value>=ob && value<ob+sizeof object)return 0xa0000000u+value-ob;if(value>=fb&&value<fb+sizeof frame)return 0xb0000000u+value-fb;return 0xc0000000u;}
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=128)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.count=count;for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static void data(const uint8_t* p) {if(!p)return;auto& e=trace.events[trace.count-1];e.dataSize=16;memcpy(e.data,p,16);}
extern "C" int usleep(unsigned microseconds) {unsigned args[]={microseconds};record(0xf000000a,1,args);return static_cast<int>(sleepResult);}
static unsigned effect(unsigned kind,void* self) {auto p=static_cast<unsigned*>(self);++p[1];if(variant&1) {static_cast<uint8_t*>(self)[0x43f]^=0x55;frame[3]^=0x33;}return 0x81000000u+kind+subtype;}
static uintptr_t packetAddress,originalPacketAddress;
static unsigned virtualTransmit(void* self,unsigned command,void* payload,unsigned length) {
 auto bytes=static_cast<uint8_t*>(payload);if(length>512)abort();packetAddress=reinterpret_cast<uintptr_t>(bytes);
 unsigned args[]={pointerValue(self),command,pointerValue(bytes),length};record(0xf0000002,4,args);
 auto& e=trace.events[trace.count-1];e.dataSize=length;memcpy(e.data,bytes,length);
 if((variant&1)&&length)bytes[length-1]^=0x5a;
 return effect(0xf0000002,self);
}
static unsigned alternateTransmit(void* self,unsigned command,void* payload,unsigned length) {
 auto result=virtualTransmit(self,command,payload,length);trace.events[trace.count-1].kind=0xf0000011;return result^0x1234u;
}
static unsigned virtualConnect(void* self) {unsigned args[]={pointerValue(self)};record(0xf0000006,1,args);return effect(0xf0000006,self);}
static unsigned virtualCommand1(void* self,unsigned cmd,unsigned char a) {unsigned args[]={pointerValue(self),cmd,a};record(0xf0000007,3,args);return effect(0xf0000007,self);}
static unsigned virtualCommand2(void* self,unsigned cmd,unsigned char a,unsigned char b) {unsigned args[]={pointerValue(self),cmd,a,b};record(0xf0000008,4,args);return effect(0xf0000008,self);}
static unsigned virtualCommand3(void* self,unsigned cmd,unsigned char a,unsigned char b,unsigned char c) {unsigned args[]={pointerValue(self),cmd,a,b,c};record(0xf000000b,5,args);return effect(0xf000000b,self);}
static unsigned virtualCommand4(void* self,unsigned cmd,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {unsigned args[]={pointerValue(self),cmd,a,b,c,d};record(0xf000000c,6,args);return effect(0xf000000c,self);}
static unsigned virtualQuery4(void* self,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {unsigned args[]={pointerValue(self),a,b,c,d};record(0xf000000d,5,args);return effect(0xf000000d,self);}
static unsigned inputArgument(unsigned) {return command;}
static unsigned alternateCommand2(void* self,unsigned cmd,unsigned char a,unsigned char b) {unsigned args[]={pointerValue(self),cmd,a,b};record(0xf0000009,4,args);return effect(0xf0000009,self);}
static unsigned textHash(const char* s) {unsigned h=0;while(*s)h=h*31+uint8_t(*s++);return h;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {__builtin_va_list ap;__builtin_va_start(ap,format);unsigned value=0;for(const char* p=format;*p;++p)if(*p=='%') {value=__builtin_va_arg(ap,unsigned);break;}__builtin_va_end(ap);unsigned args[]={unsigned(priority),textHash(tag),textHash(format),value};record(0xf0000003,4,args);return 0;}
extern "C" size_t strlen(const char* p) {size_t n=0;while(p[n])++n;return n;}
extern "C" char* strcpy(char* dest,const char* src) {unsigned args[]={pointerValue(dest),textHash(src)};record(0xf0000004,2,args);unsigned i=0;do{dest[i]=src[i];}while(src[i++]);return dest;}
extern "C" int sprintf(char* dest,const char* fmt,...) {
 __builtin_va_list ap;__builtin_va_start(ap,fmt);char* p=dest;unsigned values[8]={pointerValue(dest),textHash(fmt)},count=2;
 for(const char* f=fmt;*f;++f) {
  if(*f!='%'){*p++=*f;continue;}
  ++f;unsigned width=0;while(*f>='0'&&*f<='9'){width=width*10+unsigned(*f-'0');++f;}
  if(*f!='d'||count>=8)abort();unsigned value=__builtin_va_arg(ap,unsigned);values[count++]=value;char digits[16];unsigned n=0;do{digits[n++]=char('0'+value%10);value/=10;}while(value);
  while(width>n){*p++='0';--width;}while(n)*p++=digits[--n];
 }
 *p=0;__builtin_va_end(ap);record(0xf0000005,count,values);return p-dest;
}

DEFINITIONS
extern "C" unsigned char reference_image[];
WRAPPERS
using Fn=uint32_t(*)(void*,uint8_t*,unsigned);struct Pair {unsigned addr;Fn source;Fn original;unsigned size;bool returnsValue;unsigned timerOffset[2],timerDelay[2];const unsigned* flagOffsets;unsigned flagCount;};static const Pair pairs[]={PAIRS};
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
 unsigned failures=0;
 const unsigned subtypes[]={0,1,2,3,4,5,7,9,10,11,255,256};
 const unsigned codeUnits[]={0x41,0x7f,0x80,0x7ff,0x800,0xd800,0xdc00,0xfffe,0xffff};
 const unsigned durationEdges[]={0,1,59,60,61,3599,3600,3601,65535,65536,0x7fffffff,0x80000000,0xfffffffe,0xffffffff};
 const unsigned timeEdges[]={0,299,300,599,600,699,700,799,800,899,900,1199,1200,1499,1500,0xfffffff0};
 const int margins[]={-301,-1,0,1,299,300,301,0x7fffffff};
 for(const auto& pair:pairs) {
  for(unsigned caseIndex=0;caseIndex<CASE_COUNT;++caseIndex) {
   variant=caseIndex/256;command=caseIndex%256;currentAddress=pair.addr;currentCase=caseIndex;
   subtype=subtypes[(caseIndex/8)%12];sleepResult=0;fsType=1;
   tick=caseIndex<65536?100000u:timeEdges[(caseIndex/256)%16];
   memset(object,(command&8)?0xa5:0,pair.size);
   memset(btInfo,0,sizeof btInfo);btInfo[0]=caseIndex<65536?4:command;
   unsigned duration=caseIndex<65536?caseIndex:durationEdges[(caseIndex/16)%14];memcpy(btInfo+4,&duration,4);
   unsigned phoneLength=(caseIndex/256)%32,asciiNameLength=(caseIndex/32)%41,unicodeLength=(caseIndex/8)%32;
   // Separately terminated phone[32], ASCII name[100] and UTF-16 name[32].
   // Unused backed storage stays nonzero so copy limits and termination matter.
   for(unsigned i=0;i<32;++i)btInfo[8+i]=i==phoneLength?0:uint8_t(0x21+(i+command)%94);
   for(unsigned i=0;i<100;++i)btInfo[40+i]=i==asciiNameLength?0:uint8_t(0x41+(i+command)%26);
   for(unsigned i=0;i<32;++i)reinterpret_cast<uint16_t*>(btInfo+140)[i]=i==unicodeLength?0:codeUnits[(caseIndex/4+i)%9];
   memcpy(reinterpret_cast<uint8_t*>(object)+0xbd0,btInfo,sizeof btInfo);
   memset(frame,0xa5,sizeof frame);uint8_t* input=frame+32;
   for(unsigned i=0;i<2;++i)if(pair.timerOffset[i])object[pair.timerOffset[i]/4]=tick-pair.timerDelay[i]+margins[command%(caseIndex<65536?7:8)];
   for(unsigned c=0;c<5;++c) {
    const unsigned delays[]={300,0,1200,1200,600};
    unsigned value=cacheSizes[c]==1?command:tick-delays[c]+margins[command%(caseIndex<65536?7:8)];
    memcpy(caches[c],&value,cacheSizes[c]);memcpy(reference_image+cacheAddresses[c],&value,cacheSizes[c]);
   }
   // Start with either a matching or a stale cache, preserving edge-valued
   // retransmission counters on the unchanged-packet path.
   if(pair.addr==0x125cc8||pair.addr==0x1b24fc) {
    unsigned cacheOffset=pair.addr==0x125cc8?0x1260:0x1278;
    auto cache=reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object)+cacheOffset);
    cache[1]=(variant&1)?command:command*257u;
    if(variant&2)cache[0]=((variant&2)?0x4000:0)|((variant&1)?0x800:0)|(btInfo[0]?0x1000:0)|(btInfo[0]==2?0x100:btInfo[0]==3?0x200:btInfo[0]==4?0x400:0);
   }
   object[0xccc/4]=subtype;
   virtualTable[0x2c/4]=reinterpret_cast<uintptr_t>(virtualTransmit);memcpy(alternateTable,virtualTable,sizeof virtualTable);alternateTable[0x2c/4]=reinterpret_cast<uintptr_t>(alternateTransmit);object[0]=reinterpret_cast<uintptr_t>(virtualTable);
   for(unsigned repeat=0;repeat<8;++repeat) {
   if(repeat>=2)tick += 2003;
   if(repeat==3)btInfo[0]=4;
   if(repeat==5)btInfo[0]=0;
   if(repeat==6)btInfo[0]=2;
   if(repeat==7){btInfo[0]=command;if(phoneLength)btInfo[8]=btInfo[8]==0x11?1:btInfo[8]^0x11;}
   memcpy(reinterpret_cast<uint8_t*>(object)+0xbd0,btInfo,sizeof btInfo);
   memcpy(snapshot,object,pair.size);memcpy(frameSnapshot,frame,sizeof frame);trace.count=0;packetAddress=0;
   unsigned original=pair.original(object,input,0);
   originalPacketAddress=packetAddress;for(unsigned c=0,off=0;c<5;++c)for(unsigned i=0;i<cacheSizes[c];++i)globalExpected[off++]=reference_image[cacheAddresses[c]+i];expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(frameExpected,frame,sizeof frame);
   memcpy(object,snapshot,pair.size);memcpy(frame,frameSnapshot,sizeof frame);trace.count=0;packetAddress=0;unsigned source=pair.source(object,input,0);
   if(pair.returnsValue&&original!=source){diagnostic(pair.addr,caseIndex,4,original);++failures;goto next_pair;}
   unsigned diff=0;for(unsigned c=0,off=0;c<5;++c)for(unsigned i=0;i<cacheSizes[c];++i,++off)if(caches[c][i]!=globalExpected[off])diff=off+1;if(diff){diagnostic(pair.addr,caseIndex,5,diff-1);++failures;goto next_pair;}
   diff=difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event));if(diff){diagnostic(pair.addr,caseIndex,1,diff-1);++failures;goto next_pair;}
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_pair;}
   diff=difference(frame,frameExpected,sizeof frame);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_pair;}
   }
  }
 next_pair:;
 }
 if(failures)return 1;
 const char success[]="PASS: Phone and Bluetooth senders, packet bytes, virtual dispatch, return values and object state match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
definitions = []
for addr, dep in sorted(deps.items(), key=lambda x: int(x[0], 16)):
    if dep["symbol"] in self_symbols:
        continue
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
        "tick + 17*trace.count"
        if "GetTickCount" in symbol
        else "fsType"
        if "GetFsCanTp" in symbol
        else "static_cast<unsigned*>(value0)[0xccc/4]"
        if "GetCanSubType" in symbol
        else "effect(" + addr + ",value0)"
        if dep["member"]
        else "uiMode"
        if "Can_GetUIMode" in symbol
        else "command"
        if "GetCans" in symbol or "Can_GetVol" in symbol
        else "variant&1"
    )
    if "GetLang" in symbol:
        result = "command"
    if "IsDevExist" in symbol:
        result = "(variant>>(value1==1?0:1))&1"
    if "Can_IsCamMode" in symbol:
        result = "(variant>>2)&1"
    if "Can_IsAvmCamMode" in symbol:
        result = "(variant>>3)&1"
    content = "".join(
        "data(value" + str(i) + ");"
        for i, t in enumerate(types)
        if t == "unsigned char*"
    )
    if "GetCanSubType" in symbol:
        content += "if(variant&2)*static_cast<uintptr_t*>(value0)=reinterpret_cast<uintptr_t>(alternateTable);"
    if "GetMediaStatus" in symbol:
        content += "auto ob=static_cast<uint8_t*>(value0);const unsigned status[]={0,1,2,0xffffffffu,0x80000000u,0x7fffffffu};*reinterpret_cast<unsigned*>(ob+0xca0)=status[variant%6];*reinterpret_cast<unsigned*>(ob+0xca4)=status[(variant/6)%6];"
    if "GetRadioInfo" in symbol:
        content += "auto ob=static_cast<uint8_t*>(value0);ob[0xca8]=variant%8;ob[0xca9]=command;*reinterpret_cast<uint32_t*>(ob+0xcac)=command*257u;"
    if "GetMediaInfo" in symbol:
        content += (
            "auto ob=static_cast<uint8_t*>(value0)"
            + (" + 0x7b8" if dep["member"] else "")
            + ";ob[0]=variant&1;*reinterpret_cast<uint32_t*>(ob+4)=(variant>>1)&1;*reinterpret_cast<uint16_t*>(ob+8)=command*257u;*reinterpret_cast<uint32_t*>(ob+12)=(variant>>2)&1;ob[16]=command%24;ob[17]=command%60;ob[18]=(command+7)%60;"
        )
    if "GetBtInfo" in symbol:
        content += (
            "memcpy(static_cast<uint8_t*>(value0)"
            + (" + 0xbd0" if dep["member"] else "")
            + ",btInfo,sizeof btInfo);"
        )
    if "GetNaviInfo" in symbol:
        content += "auto p=static_cast<uint8_t*>(value0);for(unsigned i=0;i<64;++i)p[i]=static_cast<uint8_t>(i*37+command+variant);"
    if "GetLocalTime" in symbol:
        content += "auto p=static_cast<uint16_t*>(value0);const uint16_t years[]={1999,2000,2001,2026,2099,255,65535,0};p[0]=years[variant%8];p[1]=1+command%12;p[2]=command%7;p[3]=1+command%31;p[4]=command%24;p[5]=command%60;p[6]=(command+13)%60;p[7]=command*3;"
    ret = dep["return"]
    finish = (
        ("(void)(" + result + ");return;")
        if ret == "void"
        else "return " + result + ";"
    )
    decl = 'extern "C" ' + ret + " " + name + "(" + ",".join(args) + ")"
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
        + finish
        + "}",
    ]
allocations = {}
for row in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
wrappers = []
entries = []
for r in rows:
    params = ["self"] + [
        "reinterpret_cast<" + typ + ">(input)"
        if "*" in typ
        else "static_cast<" + typ + ">(inputArgument(" + str(i) + "))"
        for i, typ in enumerate(r["types"][1:], 1)
    ]
    source = "phone_senders_" + r["addr"][2:] + "(" + ",".join(params) + ")"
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
        + ","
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
                "strlen",
                "memcpy",
                "memset",
                "memcmp",
                "__android_log_print",
                "strcpy",
                "sprintf",
                "usleep",
                "__stack_chk_fail",
            )
        ),
    )
)
harness = (
    harness.replace(
        "CACHE_POINTERS",
        ",".join("reinterpret_cast<uint8_t*>(&" + g["symbol"] + ")" for g in globals_),
    )
    .replace("CACHE_ADDRESSES", ",".join(g["addr"] for g in globals_))
    .replace("CACHE_SIZES", ",".join(str(g["size"]) for g in globals_))
)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "abi/phone_senders.cpp", "abi/id3_text.cpp", "abi/runtime_sleep.cpp"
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
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    "-I" + str(ROOT / "include"),
    str(out / "harness.cpp"),
    str(ROOT / "abi/phone_senders.cpp"),
    str(ROOT / "abi/id3_text.cpp"),
    str(ROOT / "abi/runtime_sleep.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "phone-senders-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "phone-senders-test.elf")],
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
    "linked_text_helpers": 4,
    "recording_dependencies": len(definitions) // 2,
    "reference_call_sites": len(calls),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "limitations": [
        "BT acquisition, device presence, subtype and clock are recording boundaries; actual hardware is not exercised."
    ],
    "scope": "43 phone/Bluetooth senders. Actual internal SendPhoneName, UTF-16 helpers and Sleep. All 16-bit durations plus signed 32-bit edges, all state bytes, terminated phone/ASCII/UTF-16 text, timer and cache transitions. Eight sequential calls; complete object, global and transmitted bytes compared.",
    "source_sha256": provenance,
}

if filter_addresses or case_count != 73728:
    report["scope"] = (
        "Exploratory subset with "
        + str(case_count)
        + " cases per selected function; checks packet bytes, call order, object/input mutations and defined returns."
    )
name = (
    "arm-phone-senders-exploratory.json"
    if filter_addresses or case_count != 73728
    else "arm-phone-senders-differential.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
