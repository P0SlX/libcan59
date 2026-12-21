#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
import json, subprocess, sys
from test_provenance import source_hashes

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
out = ROOT / "build-native-completion-a"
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
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
hook_names = {
    "memset": "memset",
    "memcpy": "memcpy",
    "__android_log_print": "__android_log_print",
    "snprintf": "snprintf",
    "sprintf": "sprintf",
    "operator delete": "native_delete",
}
hooks = "\n".join(
    f"hookArm({plt[n]},reinterpret_cast<uintptr_t>({f}));"
    for n, f in hook_names.items()
    if n in plt
)
guards = [
    addr
    for addr, (kind, sym) in elf.reloc.items()
    if elf.symbols[sym]["name"] == "__stack_chk_guard"
]

harness = (
    r"""
#include "can59/abi/CCan.hpp"
#include "can59/abi/Runtime.hpp"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <cstdarg>
extern "C" void* memcpy(void* d,const void* s,size_t n){auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
extern "C" void abort(){register int r0 asm("r0")=99;register int r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
extern "C" void __cxa_pure_virtual(){abort();}
extern "C" int __cxa_atexit(void(*)(void*),void*,void*){return 0;}
void* __dso_handle;
static unsigned deletes;
void operator delete(void*) noexcept{++deletes;}
void operator delete(void*,size_t) noexcept{++deletes;}
extern "C" void native_delete(void*){++deletes;}
static char hex(unsigned x){return x<10?'0'+x:'A'+x-10;}
extern "C" int snprintf(char*out,size_t size,const char*fmt,...){
    if(!size)return 0; va_list ap;va_start(ap,fmt);
    if(fmt[0]=='%'&&fmt[1]=='0'&&fmt[2]=='2'){unsigned x=va_arg(ap,unsigned);if(size>0)out[0]=hex((x>>4)&15);if(size>1)out[1]=hex(x&15);if(size>2)out[2]=' ';if(size>3)out[3]=0;va_end(ap);return 3;}
    out[0]=0;va_end(ap);return 0;
}
extern "C" int sprintf(char*out,const char*fmt,...){va_list ap;va_start(ap,fmt);unsigned x=va_arg(ap,unsigned);out[0]=hex((x>>4)&15);out[1]=hex(x&15);out[2]=' ';out[3]=0;va_end(ap);return 3;}
struct Trace{unsigned ticks,logs,messageCount,length[4],callbackCount,callbacks[16],deletes;unsigned char bytes[4][256];};
static Trace trace,expected;
extern "C" int __android_log_print(int,const char*,const char*,...){++trace.logs;return 0;}
unsigned GetTickCount(){return 5000+trace.ticks++;}
unsigned Sleep(int){return 0;}
unsigned Can_SendMsg(unsigned char*p,int n){unsigned k=trace.messageCount++;trace.length[k]=n;memcpy(trace.bytes[k],p,n);return 1;}
bool Can_IsMsgNumAvalid(){return false;} unsigned char Can_GetMsgNum(){return 0;} void Can_ResetMsgNum(){}
unsigned Can_GetMaxMsgNum(){return 8;} unsigned char* Can_GetMsg(int){abort();} unsigned Can_MsgNumAddOne(){return 1;}
void Can_SendPresetMsg(unsigned char,unsigned char*,unsigned char,unsigned char){}
unsigned Can_GetIapInfo(CanIapInfo&){return 1;}
unsigned CCanHanler::GetUISubType(){return 7;} unsigned CCanHanler::m_sSubType;
extern "C" int callback(unsigned long x){trace.callbacks[trace.callbackCount++]=x;return 37;}
extern "C" unsigned char reference_image[];
extern "C" const void* baseVtable[] __asm__("_ZTV4CCan");
extern "C" void baseD0(CCan*) __asm__("_ZN4CCanD0Ev");
static uintptr_t base; static unsigned stackGuard=0x45678;
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned o,uintptr_t v){memcpy(reference_image+o,&v,4);}
static void hookThumb(unsigned o,uintptr_t v){put(o,0xf000f8df);put(o+4,v);}
static void hookArm(unsigned o,uintptr_t v){put(o,0xe51ff004);put(o+4,v);}
static void message(const char*p,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void*a,const void*b,unsigned n){auto x=(const unsigned char*)a,y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void fail(unsigned m,unsigned t,unsigned o){char b[]="FAIL 00 00 00000000\n";const char*h="0123456789abcdef";b[5]=h[m>>4];b[6]=h[m&15];b[8]=h[t>>4];b[9]=h[t&15];for(int i=0;i<8;++i)b[11+i]=h[(o>>(28-4*i))&15];message(b,sizeof(b)-1);}
alignas(16) static unsigned char nb[0xf44],ob[0xf44],in[96],nout[128],oout[128]; static unsigned ncap,ocap;static CAN_OutTmp nt,ot;
using F0=unsigned(*)(void*);using F1=unsigned(*)(void*,uintptr_t);using F2=unsigned(*)(void*,uintptr_t,uintptr_t);using F3=unsigned(*)(void*,uintptr_t,uintptr_t,uintptr_t);using F4=unsigned(*)(void*,uintptr_t,uintptr_t,uintptr_t,uintptr_t);using F5=unsigned(*)(void*,uintptr_t,uintptr_t,uintptr_t,uintptr_t,uintptr_t);
static unsigned c0(unsigned a,void*x){return ((F0)(base+a+1))(x);} static unsigned c1(unsigned a,void*x,uintptr_t b){return ((F1)(base+a+1))(x,b);}
static unsigned c2(unsigned a,void*x,uintptr_t b,uintptr_t c){return ((F2)(base+a+1))(x,b,c);} static unsigned c3(unsigned a,void*x,uintptr_t b,uintptr_t c,uintptr_t d){return ((F3)(base+a+1))(x,b,c,d);}
static unsigned c4(unsigned a,void*x,uintptr_t b,uintptr_t c,uintptr_t d,uintptr_t e){return ((F4)(base+a+1))(x,b,c,d,e);}
static unsigned c5(unsigned a,void*x,uintptr_t b,uintptr_t c,uintptr_t d,uintptr_t e,uintptr_t f){return ((F5)(base+a+1))(x,b,c,d,e,f);}
static void init(unsigned t){
    memset(nb,t,sizeof nb);memcpy(ob,nb,sizeof nb);trace={};new(nb) CCanBMWX1();trace={};c0(0x143134,ob);trace={};
    auto p=(uintptr_t)callback;memcpy(nb+0xb30,&p,4);memcpy(ob+0xb30,&p,4);
    for(unsigned i=0;i<sizeof in;++i)in[i]=(unsigned char)(t+37*i);
    memset(nout,0xa6,sizeof nout);memcpy(oout,nout,sizeof nout);ncap=ocap=96;nt={};ot={};
}
extern "C" void(*__init_array_start[])();extern "C" void(*__init_array_end[])();
extern "C" int test_main(){
 for(auto f=__init_array_start;f!=__init_array_end;++f)(*f)();base=(uintptr_t)reference_image;
 for(auto&r:relocations)put(r[0],base+r[1]);GUARDS HOOKS
 hookThumb(0xc8034,(uintptr_t)GetTickCount);hookThumb(0xc7b78,(uintptr_t)CCanHanler::GetUISubType);hookThumb(0xc821c,(uintptr_t)Can_SendMsg);
 const unsigned addr[]={0xc4504,0xc451a,0xc452a,0xc4590,0xc4592,0xc45a6,0xc45bc,0xc45da,0xc4600,0xc464c,0xc4656,0xc4668,0xc47c0,0xc4866,0xc487e,0xc4884,0xc489c,0xc48c4,0xc48ca,0xc48d0,0xc48e4};
 const int selectors[]={0,1,2,0x40,0x50,0xc2,0x10,0x11,0xc3,3};
 for(unsigned m=0;m<21;++m)for(unsigned t=0;t<128;++t){
   init(t);auto no=(CCanBMWX1*)nb;unsigned rr=0,nr=0;bool checkret=true;
   if(m==11){unsigned n=in[2]%77;in[2]=n;unsigned s=0;for(unsigned i=1;i<n+3;++i)s+=in[i];in[n+3]=(unsigned char)~s;}
   if(m==20){((unsigned*)ob)[0x2c9]=(t&1)?0x0d:3;((unsigned*)nb)[0x2c9]=(t&1)?0x0d:3;for(unsigned i=0;i<16;++i){((unsigned*)(ob+0x2dc))[i]=t+i;((unsigned*)(nb+0x2dc))[i]=t+i;}}
   trace={};deletes=0;
   switch(m){
   case 0:rr=c0(addr[m],ob);break;case 1:c1(addr[m],ob,t);checkret=false;break;case 2:c2(addr[m],ob,(uintptr_t)callback,selectors[t%10]);checkret=false;break;
   case 3:c0(addr[m],ob);checkret=false;break;case 4:c2(addr[m],ob,0x80+t,t);checkret=false;break;case 5:c3(addr[m],ob,0x80+t,t,t+1);checkret=false;break;
   case 6:c4(addr[m],ob,0x80+t,t,t+1,t+2);checkret=false;break;case 7:c5(addr[m],ob,0x80+t,t,t+1,t+2,t+3);checkret=false;break;
   case 8:((unsigned(*)(void*,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned))(base+addr[m]+1))(ob,0x80+t,t,t+1,t+2,t+3,t+4);checkret=false;break;
   case 9:rr=c0(addr[m],ob);break;case 10:c0(addr[m],ob);checkret=false;break;case 11:rr=c1(addr[m],ob,(uintptr_t)in);break;
   case 12:rr=c5(addr[m],ob,0x42,(uintptr_t)in,t%61,(uintptr_t)oout,(uintptr_t)&ocap);break;case 13:rr=c0(addr[m],ob);break;
   case 14:rr=c0(addr[m],ob);break;case 15:c1(addr[m],ob,(uintptr_t)&ot);checkret=false;break;case 16:rr=c0(addr[m],ob);break;
   case 17:c1(addr[m],ob,0x100+t);checkret=false;break;case 18:rr=c0(addr[m],ob);break;case 19:rr=c1(addr[m],ob,t);break;case 20:rr=c1(addr[m],ob,t&1);break;
   } expected=trace;expected.deletes=deletes;trace={};deletes=0;
   switch(m){
   case 0:nr=no->Connect();break;case 1:no->SetCanSubType(t);checkret=false;break;case 2:no->SetCallBack(callback,selectors[t%10]);checkret=false;break;
   case 3:no->QuerySpeed();checkret=false;break;case 4:no->SendCmd1(0x80+t,t);checkret=false;break;case 5:no->SendCmd2(0x80+t,t,t+1);checkret=false;break;
   case 6:no->SendCmd3(0x80+t,t,t+1,t+2);checkret=false;break;case 7:no->SendCmd4(0x80+t,t,t+1,t+2,t+3);checkret=false;break;
   case 8:no->SendCmd5(0x80+t,t,t+1,t+2,t+3,t+4);checkret=false;break;case 9:nr=no->SetLongTouchTimes();break;case 10:baseD0(no);checkret=false;break;
   case 11:nr=no->CheckCmd(in);break;case 12:nr=no->MakeCmd(0x42,in,t%61,nout,&ncap);break;case 13:nr=no->Disconnect();break;
   case 14:nr=no->GetCanType();break;case 15:no->GetOutTempInfo(nt);checkret=false;break;case 16:nr=no->UpdateOutTemp();break;
   case 17:no->SetCanType(0x100+t);checkret=false;break;case 18:nr=no->GetCanSubType();break;case 19:nr=no->GotoWin(t);break;case 20:nr=no->HandleRadar(t&1);break;
   } trace.deletes=deletes;
   if(checkret&&rr!=nr){fail(m,t,0xfffffffe);return 1;}
   for(unsigned i=4;i<sizeof nb;++i)if(nb[i]!=ob[i]){fail(m,t,i);return 2;}
   if(!same(&trace,&expected,sizeof trace)){fail(m,t,0xffffffff);return 3;}
   if(!same(nout,oout,sizeof nout)||ncap!=ocap||!same(&nt,&ot,sizeof nt)){fail(m,t,0xfffffffd);return 4;}
 }
 const char ok[]="PASS native completion A\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("GUARDS", "\n".join(f"put({a}u,(uintptr_t)&stackGuard);" for a in guards))
    .replace("HOOKS", hooks)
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
    str(ROOT / "abi/native_can.cpp"),
    str(ROOT / "abi/native_can_destructor.cpp"),
    str(ROOT / "abi/native_can_iap.cpp"),
    str(ROOT / "src/CCan.cpp"),
    str(ROOT / "src/CCanBMWX1.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "test.elf")], capture_output=True, text=True, timeout=120
)
addresses = [
    "0xc4504",
    "0xc451a",
    "0xc452a",
    "0xc4590",
    "0xc4592",
    "0xc45a6",
    "0xc45bc",
    "0xc45da",
    "0xc4600",
    "0xc464c",
    "0xc4656",
    "0xc4668",
    "0xc47c0",
    "0xc4866",
    "0xc487e",
    "0xc4884",
    "0xc489c",
    "0xc48c4",
    "0xc48ca",
    "0xc48d0",
    "0xc48e4",
]
report = {
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "functions": len(addresses),
    "cases_per_function": 128,
    "comparisons": len(addresses) * 128,
    "tested_addresses": addresses,
    "excluded_addresses": {},
    "compared": [
        "return values where defined",
        "object bytes excluding relocated vptr",
        "external send/callback/log/tick/delete traces",
        "output buffers and reference outputs",
    ],
    "domain": "Valid object instances; MakeCmd sizes 0..60; CheckCmd sizes 0..76; every SetCallBack selector; HandleRadar callback-present branches. Undefined pointer and buffer-overflow domains excluded.",
}
report["source_sha256"] = source_hashes(
    "abi/native_can.cpp",
    "abi/native_can_destructor.cpp",
    "abi/native_can_iap.cpp",
    "src/CCan.cpp",
    "src/CCanBMWX1.cpp",
    "tools/test_native_completion_a_arm.py",
)
(ROOT / "reports/arm-native-completion-a-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
