#!/usr/bin/env python3
"""Differential ARM completion audit for 21 native CCan/BMWX1 exports."""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
out = ROOT / "build-native-completion-b"
out.mkdir(exist_ok=True)
sections = [s for s in elf.sections if s["flags"] & 2]
flat = bytearray(max(s["addr"] + s["size"] for s in sections))
for section in sections:
    if section["type"] != 8:
        flat[section["addr"] : section["addr"] + section["size"]] = elf.data[
            section["offset"] : section["offset"] + section["size"]
        ]
(out / "reference-image.bin").write_bytes(flat)
(out / "reference.S").write_text(
    '.section .reference,"awx",%progbits\n.balign 4096\n.global reference_image\n'
    f'reference_image:\n.incbin "{out.resolve()}/reference-image.bin"\n'
)

relocations = []
for address, (kind, symbol) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(address)
        if not external and value:
            relocations.append("{" + str(address) + "u," + str(value) + "u}")
index = json.loads((RE / "recovered/index.json").read_text())
plt = {
    row["name"]: int(row["addr"], 16) for row in index if int(row["addr"], 16) < 0xC43D0
}
guards = [
    address
    for address, (_, symbol) in elf.reloc.items()
    if elf.symbols[symbol]["name"] == "__stack_chk_guard"
]
hook_names = [
    ("memset", "memset"),
    ("memcpy", "memcpy"),
    ("strcpy", "strcpy"),
    ("strcat", "strcat"),
    ("sprintf", "sprintf"),
    ("__android_log_print", "__android_log_print"),
    ("operator delete", "deleteHook"),
]
hooks = []
for name, target in hook_names:
    if name not in plt:
        raise SystemExit(f"missing PLT entry: {name}")
    hooks.append(f"hookArm({plt[name]},reinterpret_cast<uintptr_t>({target}));")

harness = (
    r"""
#include "can59/abi/CCan.hpp"
#include "can59/abi/Runtime.hpp"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <cstdarg>

extern "C" void* memcpy(void* d,const void* s,size_t n){auto*a=(unsigned char*)d;auto*b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto*a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" char* strcpy(char*d,const char*s){char*r=d;while((*d++=*s++)){}return r;}
extern "C" char* strcat(char*d,const char*s){char*r=d;while(*d)++d;while((*d++=*s++)){}return r;}
extern "C" size_t strlen(const char*s){size_t n=0;while(s[n])++n;return n;}
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);} extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);} extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);} extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);} extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
extern "C" void abort(){register int r0 asm("r0")=99;register int r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
extern "C" void __cxa_pure_virtual(){abort();} extern "C" int __cxa_atexit(void(*)(void*),void*,void*){return 0;} void*__dso_handle;

static unsigned appendUnsigned(char*&p,unsigned v,unsigned width,bool hex){char q[16];unsigned n=0,baseN=hex?16:10;do{unsigned d=v%baseN;q[n++]=char(d<10?'0'+d:'A'+d-10);v/=baseN;}while(v);while(n<width)q[n++]='0';while(n)*p++=q[--n];return 0;}
static int format(char*out,size_t cap,const char*fmt,va_list ap){char*p=out;char*end=cap?out+cap-1:out;while(*fmt&&p<end){if(*fmt!='%'){*p++=*fmt++;continue;}++fmt;if(*fmt=='%'){*p++=*fmt++;continue;}unsigned width=0;if(*fmt=='0')++fmt;while(*fmt>='0'&&*fmt<='9')width=width*10+unsigned(*fmt++-'0');if(*fmt=='s'){const char*s=va_arg(ap,const char*);while(*s&&p<end)*p++=*s++;++fmt;}else if(*fmt=='d'||*fmt=='i'){int v=va_arg(ap,int);if(v<0&&p<end){*p++='-';v=-v;}appendUnsigned(p,unsigned(v),width,false);++fmt;}else if(*fmt=='u'){appendUnsigned(p,va_arg(ap,unsigned),width,false);++fmt;}else if(*fmt=='x'||*fmt=='X'){appendUnsigned(p,va_arg(ap,unsigned),width,true);++fmt;}else{if(p<end)*p++='%';}}
 if(cap)*p=0;return int(p-out);}
extern "C" int snprintf(char*out,size_t cap,const char*fmt,...){va_list ap;va_start(ap,fmt);int n=format(out,cap,fmt,ap);va_end(ap);return n;}
extern "C" int sprintf(char*out,const char*fmt,...){va_list ap;va_start(ap,fmt);int n=format(out,0x1000,fmt,ap);va_end(ap);return n;}

struct Event{unsigned kind,a,b,c,n,hash;}; struct Trace{unsigned count;Event e[128];}; static Trace trace,expected;
static unsigned hashBytes(const void*p,unsigned n){auto*b=(const unsigned char*)p;unsigned h=2166136261u;for(unsigned i=0;i<n;++i)h=(h^b[i])*16777619u;return h;}
static void record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0,unsigned n=0,const void*p=nullptr){if(trace.count>=128)abort();auto&e=trace.e[trace.count++];e={kind,a,b,c,n,p?hashBytes(p,n):0};}
static unsigned hashText(const char*s){return hashBytes(s,unsigned(strlen(s)));}
extern "C" int __android_log_print(int priority,const char*,const char*fmt,...){char text[256];va_list ap;va_start(ap,fmt);format(text,sizeof text,fmt,ap);va_end(ap);record(1,unsigned(priority),hashText(text));return 0;}
static unsigned deletedMarker;
extern "C" void deleteHook(void*p){deletedMarker=unsigned(reinterpret_cast<uintptr_t>(p));record(2,1);}
void operator delete(void*p) noexcept{deleteHook(p);} void operator delete(void*p,size_t) noexcept{deleteHook(p);}

static unsigned msgValid,msgCount;static unsigned char messages[3][32];
bool Can_IsMsgNumAvalid(){record(3,msgValid);return msgValid!=0;} unsigned char Can_GetMsgNum(){record(4,msgCount);return static_cast<unsigned char>(msgCount);} unsigned char*Can_GetMsg(int i){record(5,unsigned(i));return messages[i];} void Can_ResetMsgNum(){record(6);} unsigned Can_GetMaxMsgNum(){return 8;} unsigned Can_MsgNumAddOne(){return 0;} void Can_SendPresetMsg(unsigned char,unsigned char*,unsigned char,unsigned char){}
unsigned Can_SendMsg(unsigned char*p,int n){record(7,0,0,0,unsigned(n),p);return 1;}
unsigned GetTickCount(){return 1234;} unsigned Sleep(int){return 0;} unsigned CCanHanler::m_sSubType;unsigned CCanHanler::GetUISubType(){record(8,7);return 7;}
unsigned Can_GetIapInfo(CanIapInfo& info){info={0,0};return 1;}
extern "C" int callback(unsigned long value){record(9,unsigned(value));return 37;}

extern "C" unsigned char reference_image[];extern "C" const void* baseVtable[] __asm__("_ZTV4CCan");
static uintptr_t base;static unsigned stackGuard=0x45678;static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned off,uintptr_t v){memcpy(reference_image+off,&v,4);} static void hookThumb(unsigned off,uintptr_t v){put(off,0xf000f8df);put(off+4,v);} static void hookArm(unsigned off,uintptr_t v){put(off,0xe51ff004);put(off+4,v);}
static void message(const char*p,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void fail(unsigned method,unsigned trial,unsigned what,unsigned off){char b[]="FAIL method=00 trial=000 what=00 offset=00000000\n";const char*h="0123456789abcdef";b[12]=h[method>>4];b[13]=h[method&15];for(unsigned i=0;i<3;++i)b[21+i]=h[(trial>>(8-4*i))&15];b[30]=h[what>>4];b[31]=h[what&15];for(unsigned i=0;i<8;++i)b[40+i]=h[(off>>(28-4*i))&15];message(b,sizeof(b)-1);}
static bool same(const void*a,const void*b,unsigned n){auto*x=(const unsigned char*)a;auto*y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}

alignas(16) static unsigned char nativeBytes[0xf44],originalBytes[0xf44],packet[256];static uintptr_t fakeVtable[32];
static unsigned norm(const void*p,const unsigned char*object){auto v=(uintptr_t)p,o=(uintptr_t)object;if(v>=o&&v<o+0xf44)return unsigned(v-o);if(v>=(uintptr_t)packet&&v<(uintptr_t)packet+sizeof packet)return 0x10000u+unsigned(v-(uintptr_t)packet);return 0xffffffffu;}
extern "C" unsigned sendVirtual(void*self,unsigned cmd,unsigned char*p,unsigned n){record(10,cmd,norm(p,(unsigned char*)self),n,n,p);return 0x81234567;}
extern "C" unsigned makeVirtual(void*self,unsigned cmd,unsigned char*p,unsigned n,unsigned char*out,unsigned*cap){record(11,cmd,norm(p,(unsigned char*)self),norm(out,(unsigned char*)self),n,p);if(!out||!cap)return 0;out[0]=0x2e;out[1]=static_cast<unsigned char>(cmd);out[2]=static_cast<unsigned char>(n);for(unsigned i=0;i<n;++i)out[i+3]=p[i];unsigned char sum=0;for(unsigned i=1;i<n+3;++i)sum=static_cast<unsigned char>(sum+out[i]);out[n+3]=static_cast<unsigned char>(~sum);*cap=n+4;return 1;}
extern "C" int checkVirtual(void*self,unsigned char*p){record(12,norm(p,(unsigned char*)self));return 0;}
extern "C" unsigned handleVirtual(void*self,unsigned char*p){record(13,norm(p,(unsigned char*)self));return 1;}

extern "C" void sSendN(void*,unsigned,unsigned char*,unsigned char) __asm__("_ZN4CCan8SendCmdNEjPhh");
extern "C" unsigned sGetLong(void*) __asm__("_ZN4CCan17GetLongTouchTimesEv");extern "C" void sSetMax(void*,unsigned) __asm__("_ZN4CCan13SetSubTypeMaxEj");
extern "C" unsigned sDirect(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");extern "C" unsigned sPower(void*,int,unsigned char) __asm__("_ZN4CCan11_dealPWRKeyEih");
extern "C" void sSetUpdate(void*,int) __asm__("_ZN4CCan13SetUpdateTypeEi");extern "C" unsigned sDoor(void*) __asm__("_ZN4CCan10HandleDoorEv");extern "C" unsigned sAC(void*) __asm__("_ZN4CCan8HandleACEv");extern "C" unsigned sGotoAC(void*) __asm__("_ZN4CCan6GotoACEv");extern "C" unsigned sGetUpdate(void*) __asm__("_ZN4CCan13GetUpdateTypeEv");
extern "C" void sSetPrint(void*,int,int) __asm__("_ZN4CCan8SetPrintEii");extern "C" void sPrint(void*,int,unsigned char*,int) __asm__("_ZN4CCan8PrintDbgEiPhi");extern "C" unsigned sSend(void*,unsigned,unsigned char*,unsigned) __asm__("_ZN4CCan11SendCanDataEjPhj");extern "C" unsigned sPre(void*) __asm__("_ZN4CCan15PreHandleCanCmdEv");extern "C" unsigned sRadar(void*) __asm__("_ZN4CCan17GetRadarUpdateStaEv");extern "C" void sResetRadar(void*) __asm__("_ZN4CCan19ResetRadarUpdateStaEv");extern "C" unsigned sStep(void*) __asm__("_ZNK4CCan7GetStepEv");
extern "C" unsigned sCtor(void*) __asm__("_ZN4CCanC2Ev");extern "C" unsigned sStop(void*) __asm__("_ZN9CCanBMWX14StopEv");extern "C" unsigned sSource(void*) __asm__("_ZN9CCanBMWX114SendSourceInfoEv");extern "C" unsigned sDelete(void*) __asm__("_ZN9CCanBMWX1D0Ev");
using Fn=unsigned(*)(void*,unsigned,unsigned,unsigned);static unsigned orig(unsigned a,void*p,unsigned b=0,unsigned c=0,unsigned d=0){return reinterpret_cast<Fn>(base+a+1)(p,b,c,d);}
static void prepare(unsigned trial){for(unsigned i=0;i<sizeof nativeBytes;++i)nativeBytes[i]=static_cast<unsigned char>(trial*29+i*73);memcpy(originalBytes,nativeBytes,sizeof nativeBytes);for(unsigned i=0;i<sizeof packet;++i)packet[i]=static_cast<unsigned char>(trial+i*31);for(auto&v:fakeVtable)v=0;fakeVtable[9]=reinterpret_cast<uintptr_t>(handleVirtual);fakeVtable[10]=reinterpret_cast<uintptr_t>(makeVirtual);fakeVtable[11]=reinterpret_cast<uintptr_t>(sendVirtual);fakeVtable[18]=reinterpret_cast<uintptr_t>(checkVirtual);auto v=reinterpret_cast<uintptr_t>(fakeVtable);memcpy(nativeBytes,&v,4);memcpy(originalBytes,&v,4);}
static int compare(unsigned method,unsigned trial,unsigned ro,unsigned rn,bool skipVptr=false){if(ro!=rn){fail(method,trial,1,ro^rn);return 1;}unsigned start=skipVptr?4:0;for(unsigned i=start;i<sizeof nativeBytes;++i)if(nativeBytes[i]!=originalBytes[i]){fail(method,trial,2,i);return 2;}if(!same(&trace,&expected,sizeof trace)){fail(method,trial,3,trace.count|(expected.count<<16));return 3;}return 0;}

extern "C" void (*__init_array_start[])();extern "C" void (*__init_array_end[])();
extern "C" int test_main(){for(auto f=__init_array_start;f!=__init_array_end;++f)(*f)();base=reinterpret_cast<uintptr_t>(reference_image);for(const auto&r:relocations)put(r[0],base+r[1]);GUARDS HOOKS
 hookThumb(0x1ff4fc,reinterpret_cast<uintptr_t>(__android_log_print));hookThumb(0xc7b78,reinterpret_cast<uintptr_t>(CCanHanler::GetUISubType));hookThumb(0xc821c,reinterpret_cast<uintptr_t>(Can_SendMsg));hookThumb(0xc81a8,reinterpret_cast<uintptr_t>(Can_IsMsgNumAvalid));hookThumb(0xc81c4,reinterpret_cast<uintptr_t>(Can_GetMsgNum));hookThumb(0xc8208,reinterpret_cast<uintptr_t>(Can_GetMsg));hookThumb(0xc81d4,reinterpret_cast<uintptr_t>(Can_ResetMsgNum));
 const unsigned addresses[]={0xc4f2a,0xc4fcc,0xc4fe0,0xc500c,0xc5020,0xc5534,0xc553a,0xc5550,0xc556a,0xc5584,0xc558a,0xc5594,0xc56b4,0xc56ee,0xc5764,0xc576a,0xc5772,0xc7b88,0x1430e0,0x1430e4,0x143120};
 for(unsigned method=0;method<21;++method)for(unsigned trial=0;trial<256;++trial){prepare(trial);unsigned ro=0,rn=0;trace={};
  if(method==0)orig(addresses[method],originalBytes,0x12340000u|trial,reinterpret_cast<unsigned>(packet),trial%33);else if(method==1||method==9||method==14||method==16||method==18||method==19)ro=orig(addresses[method],originalBytes);else if(method==2){*reinterpret_cast<unsigned*>(originalBytes+0xccc)=trial%17;orig(addresses[method],originalBytes,trial%13);}else if(method==3){auto cb=reinterpret_cast<uintptr_t>(callback);memcpy(originalBytes+0xb34,&cb,4);ro=orig(addresses[method],originalBytes,trial&1?trial:0);}else if(method==4){auto cb=reinterpret_cast<uintptr_t>(callback);memcpy(originalBytes+0xb34,&cb,4);orig(addresses[method],originalBytes,0,0);*reinterpret_cast<unsigned*>(originalBytes+0xcc8)=2+(trial%9);orig(addresses[method],originalBytes,1,1);for(unsigned i=0;i<trial%12;++i)ro=orig(addresses[method],originalBytes,1,2);if(trial&1)ro=orig(addresses[method],originalBytes,1,0);}else if(method==5)orig(addresses[method],originalBytes,0x76540000u|trial);else if(method>=6&&method<=8){auto cb=reinterpret_cast<uintptr_t>(callback);memcpy(originalBytes+0xb30,&cb,4);ro=orig(addresses[method],originalBytes);}else if(method==10)orig(addresses[method],originalBytes,trial,~trial);else if(method==11){*reinterpret_cast<unsigned*>(originalBytes+0xb50)=0;*reinterpret_cast<unsigned*>(originalBytes+0xce4)=trial&3;*reinterpret_cast<unsigned*>(originalBytes+0xce8)=(trial>>2)&3;auto cb=reinterpret_cast<uintptr_t>(callback);if(trial&0x10)memcpy(originalBytes+0xb50,&cb,4);orig(addresses[method],originalBytes,trial&1,reinterpret_cast<unsigned>(packet),1+trial%120);}else if(method==12){*reinterpret_cast<unsigned*>(originalBytes+0xce8)=0;*reinterpret_cast<unsigned*>(originalBytes+0xb50)=0;ro=orig(addresses[method],originalBytes,0x80+trial,reinterpret_cast<unsigned>(packet),trial%61);}else if(method==13){msgValid=trial&1;msgCount=(trial>>1)%4;ro=orig(addresses[method],originalBytes);}else if(method==15)orig(addresses[method],originalBytes);else if(method==17){for(unsigned i=0;i<sizeof originalBytes;++i)originalBytes[i]=static_cast<unsigned char>(trial*29+i*73);ro=orig(addresses[method],originalBytes);}else if(method==20)ro=orig(addresses[method],originalBytes);expected=trace;trace={};
  if(method==0)sSendN(nativeBytes,0x12340000u|trial,packet,trial%33);else if(method==1)rn=sGetLong(nativeBytes);else if(method==2){*reinterpret_cast<unsigned*>(nativeBytes+0xccc)=trial%17;sSetMax(nativeBytes,trial%13);}else if(method==3){auto cb=reinterpret_cast<uintptr_t>(callback);memcpy(nativeBytes+0xb34,&cb,4);rn=sDirect(nativeBytes,trial&1?trial:0);}else if(method==4){auto cb=reinterpret_cast<uintptr_t>(callback);memcpy(nativeBytes+0xb34,&cb,4);sPower(nativeBytes,0,0);*reinterpret_cast<unsigned*>(nativeBytes+0xcc8)=2+(trial%9);sPower(nativeBytes,1,1);for(unsigned i=0;i<trial%12;++i)rn=sPower(nativeBytes,1,2);if(trial&1)rn=sPower(nativeBytes,1,0);}else if(method==5)sSetUpdate(nativeBytes,0x76540000u|trial);else if(method>=6&&method<=8){auto cb=reinterpret_cast<uintptr_t>(callback);memcpy(nativeBytes+0xb30,&cb,4);rn=method==6?sDoor(nativeBytes):(method==7?sAC(nativeBytes):sGotoAC(nativeBytes));}else if(method==9)rn=sGetUpdate(nativeBytes);else if(method==10)sSetPrint(nativeBytes,trial,~trial);else if(method==11){*reinterpret_cast<unsigned*>(nativeBytes+0xb50)=0;*reinterpret_cast<unsigned*>(nativeBytes+0xce4)=trial&3;*reinterpret_cast<unsigned*>(nativeBytes+0xce8)=(trial>>2)&3;auto cb=reinterpret_cast<uintptr_t>(callback);if(trial&0x10)memcpy(nativeBytes+0xb50,&cb,4);sPrint(nativeBytes,trial&1,packet,1+trial%120);}else if(method==12){*reinterpret_cast<unsigned*>(nativeBytes+0xce8)=0;*reinterpret_cast<unsigned*>(nativeBytes+0xb50)=0;rn=sSend(nativeBytes,0x80+trial,packet,trial%61);}else if(method==13){msgValid=trial&1;msgCount=(trial>>1)%4;rn=sPre(nativeBytes);}else if(method==14)rn=sRadar(nativeBytes);else if(method==15)sResetRadar(nativeBytes);else if(method==16)rn=sStep(nativeBytes);else if(method==17){for(unsigned i=0;i<sizeof nativeBytes;++i)nativeBytes[i]=static_cast<unsigned char>(trial*29+i*73);rn=sCtor(nativeBytes);}else if(method==18)rn=sStop(nativeBytes);else if(method==19)rn=sSource(nativeBytes);else if(method==20)rn=sDelete(nativeBytes);
  bool ignoreReturn=method==0||method==2||method==5||method==10||method==11||method==15||method==17||method==20;int rc=compare(method,trial,ignoreReturn?0:ro,ignoreReturn?0:rn,method==17||method==20);if(rc)return rc;
  if(method==17||method==20){unsigned no,oo;memcpy(&no,nativeBytes,4);memcpy(&oo,originalBytes,4);if(no!=reinterpret_cast<unsigned>(baseVtable+2)||oo!=base+0x2485d0){fail(method,trial,4,no^oo);return 4;}}
  if(method==20&&trace.count!=expected.count){fail(method,trial,5,0);return 5;}
 }
 const char ok[]="PASS: native completion B 21 exports match original ARM state, returns, and calls\n";message(ok,sizeof(ok)-1);return 0;}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace(
        "GUARDS",
        "\n".join(
            f"put({address}u,reinterpret_cast<uintptr_t>(&stackGuard));"
            for address in guards
        ),
    )
    .replace("HOOKS", "\n".join(hooks))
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
    "-Wall",
    "-Wextra",
    "-Wpedantic",
    "-Werror",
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
    str(out / "native-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "native-test.elf")],
    capture_output=True,
    text=True,
    timeout=120,
)
addresses = [
    "0xc4f2a",
    "0xc4fcc",
    "0xc4fe0",
    "0xc500c",
    "0xc5020",
    "0xc5534",
    "0xc553a",
    "0xc5550",
    "0xc556a",
    "0xc5584",
    "0xc558a",
    "0xc5594",
    "0xc56b4",
    "0xc56ee",
    "0xc5764",
    "0xc576a",
    "0xc5772",
    "0xc7b88",
    "0x1430e0",
    "0x1430e4",
    "0x143120",
]
names = [
    "CCan::SendCmdN",
    "CCan::GetLongTouchTimes",
    "CCan::SetSubTypeMax",
    "CCan::HandleKeyDirect",
    "CCan::_dealPWRKey",
    "CCan::SetUpdateType",
    "CCan::HandleDoor",
    "CCan::HandleAC",
    "CCan::GotoAC",
    "CCan::GetUpdateType",
    "CCan::SetPrint",
    "CCan::PrintDbg",
    "CCan::SendCanData",
    "CCan::PreHandleCanCmd",
    "CCan::GetRadarUpdateSta",
    "CCan::ResetRadarUpdateSta",
    "CCan::GetStep",
    "CCan::CCan",
    "CCanBMWX1::Stop",
    "CCanBMWX1::SendSourceInfo",
    "CCanBMWX1::~CCanBMWX1 deleting",
]
symbols = [
    "_ZN4CCan8SendCmdNEjPhh",
    "_ZN4CCan17GetLongTouchTimesEv",
    "_ZN4CCan13SetSubTypeMaxEj",
    "_ZN4CCan15HandleKeyDirectEi",
    "_ZN4CCan11_dealPWRKeyEih",
    "_ZN4CCan13SetUpdateTypeEi",
    "_ZN4CCan10HandleDoorEv",
    "_ZN4CCan8HandleACEv",
    "_ZN4CCan6GotoACEv",
    "_ZN4CCan13GetUpdateTypeEv",
    "_ZN4CCan8SetPrintEii",
    "_ZN4CCan8PrintDbgEiPhi",
    "_ZN4CCan11SendCanDataEjPhj",
    "_ZN4CCan15PreHandleCanCmdEv",
    "_ZN4CCan17GetRadarUpdateStaEv",
    "_ZN4CCan19ResetRadarUpdateStaEv",
    "_ZNK4CCan7GetStepEv",
    "_ZN4CCanC2Ev",
    "_ZN9CCanBMWX14StopEv",
    "_ZN9CCanBMWX114SendSourceInfoEv",
    "_ZN9CCanBMWX1D0Ev",
]
effects = [
    "direct entry plus virtual SendCanData call/arguments/payload",
    "direct field return",
    "max/subtype writes and semantic log",
    "callback presence/value and return",
    "persistent press counter sequences, threshold callbacks, return",
    "update field write",
    "door callback/update field/return",
    "AC callback/update field/return",
    "AC callback/update field/return",
    "direct field return",
    "two field writes",
    "debug text/frame, log and callback",
    "virtual MakeCmd, encoded packet, Can_SendMsg, object state and return",
    "queue-validity/count/get/reset call order, rejected-frame virtual checks and return",
    "direct field return",
    "radar field reset",
    "direct field return",
    "whole-object constructor writes, subtype/log dependencies and vptr",
    "direct constant return",
    "direct constant return",
    "D2 chain, whole object, base vptr, delete call",
]
report = {
    "result": "pass" if result.returncode == 0 else "fail",
    "exports": 21,
    "addresses": addresses,
    "functions": [
        {
            "addr": address,
            "name": name,
            "symbol": symbol,
            "evidence": effect,
            "direct_entry_trials": 256,
        }
        for address, name, symbol, effect in zip(addresses, names, symbols, effects)
    ],
    "trials_per_export": 256,
    "comparisons": 21 * 256,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "comparison": [
        "ABI-defined return value",
        "entire 0xf44-byte object",
        "dependency call order and arguments",
        "packet content",
        "callback/log/delete effects",
    ],
    "notes": [
        "Constructor and deleting-destructor vptrs are relocation-normalized and checked against their respective base vtables.",
        "Void-function r0 residue is excluded because it is not an ABI return value.",
        "PreHandleCanCmd covers invalid queues and 0..3 valid queued frames whose virtual CheckCmd rejects them; the accepted-frame DealIapCmd path already has current dedicated ARM proof.",
    ],
}
report["source_sha256"] = source_hashes(
    "abi/native_can.cpp",
    "abi/native_can_destructor.cpp",
    "abi/native_can_iap.cpp",
    "src/CCan.cpp",
    "src/CCanBMWX1.cpp",
)
(ROOT / "reports/native-completion-b.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
