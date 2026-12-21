#!/usr/bin/env python3
"""Emit the final two Old Fiesta sources from typed/assembly-verified contracts."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-old-fiesta-remaining.json').read_text())
for r in rows:
 assert r['returncode']==0
 for f,k in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[k]
 r.update(symbols=[r['symbols']] if isinstance(r['symbols'],str) else r['symbols'],caches=['0x25af14'],evidence='evidence/old-fiesta-remaining.asm')
 r['assembly_corrections']=['Retain the signed inclusive index<=count check and capture the non-null text pointer before InitDataClass; strlen is evaluated after that callback and its result is passed on the ARM stack.'] if r['addr']=='0xdb47c' else ['Correct nonvirtual signature is (this,int). The indirect slot0x30 call has exactly this,command0x82,statusByte; extra pseudocode arguments are register artifacts. UI mode is queried only when hostState is zero.']
header='''#pragma once
#include <jni.h>
#include <cstdint>
extern "C" jint OldFiestaGetText(JNIEnv*,jclass,jint,jobject);
extern "C" void oldFiestaRemaining_13e2b4(void*,int) __asm__("_ZN13CCanOldFiesta11SendHostStaEi");
namespace can59::abi {
inline constexpr uint32_t oldFiestaTextCountOffset=0xf24,oldFiestaTextPointersOffset=0xf28;
inline constexpr uint32_t oldFiestaHostStatusOffset=0xfa8,oldFiestaHostRetryOffset=0xfa9;
}
'''
source='''// Old Fiesta text and host-status contracts recovered from typed Kuna and ARM.
#include "can59/abi/OldFiestaRemaining.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/MediaBridge.hpp"
#include "can59/abi/UIBridge.hpp"
#include <cstring>
static_assert(sizeof(void*)==4);
extern "C" jint OldFiestaGetText(JNIEnv* env,[[maybe_unused]] jclass clazz,jint index,jobject destination) {
    auto* self=static_cast<uint8_t*>(can59::abi::nativeCache(0x25af14));
    if(!self)return 0;
    const int32_t count=*reinterpret_cast<int32_t*>(self+0xf24);
    if(index<0||index>count)return 0;
    const char* text=*reinterpret_cast<const char**>(self+0xf28+uint32_t(index)*4);
    if(!text)return 0;
    can59::abi::dataHandler.InitDataClass(env,destination,"FiestaInfo");
    can59::abi::dataHandler.SetByteArrayField("szInfo",32,text,int(std::strlen(text)));
    return 1;
}
extern "C" void oldFiestaRemaining_13e2b4(void* self,int hostState) {
    auto* object=static_cast<uint8_t*>(self);
    uint8_t status=0;
    if(!hostState&&Can_GetUIMode()!=0x11)status=0x80;
    if(Can_GetDiscSta()==2)status|=0x40;
    if(object[0xfa8]!=status){object[0xfa8]=status;object[0xfa9]=0;}
    if(object[0xfa9]>=3)return;
    ++object[0xfa9];
    const uintptr_t table=*reinterpret_cast<const uintptr_t*>(self);
    const uintptr_t target=*reinterpret_cast<const uintptr_t*>(table+0x30);
    reinterpret_cast<void(*)(void*,unsigned,uint8_t)>(target)(self,0x82,status);
}
'''
(ROOT/'include/can59/abi/OldFiestaRemaining.hpp').write_text(header);(ROOT/'abi/old_fiesta_remaining.cpp').write_text(source);(ROOT/'reports/old-fiesta-remaining.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
