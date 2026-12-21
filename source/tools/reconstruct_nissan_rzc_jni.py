#!/usr/bin/env python3
"""Reconstruct the remaining Nissan Rzc meter reader and six-byte air command JNI."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-nissan-rzc-jni.json').read_text());assert len(rows)==2
for r in rows:
 assert r['returncode']==0
 for k,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[k]).read_bytes()).hexdigest()==r[h]
header='''#pragma once
#include <jni.h>
extern "C" void NissanRzcGetMeterInfo(JNIEnv*,jclass,jobject);
extern "C" void NissanRzcAirKey(JNIEnv*,jclass,jint,jint,jint,jint,jint,jint);
'''
source='''// Reconstructed from typed Kuna; stacked JNI arguments verified with Thumb.
#include "can59/abi/NissanRzcJni.hpp"
#include "can59/abi/NissanRzcProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*)==4);
extern "C" void NissanRzcGetMeterInfo(JNIEnv* env,jclass,jobject destination) {
    auto* self=static_cast<uint8_t*>(can59::abi::nativeCache(0x25b0cc));
    if(!self)return;
    can59::abi::dataHandler.InitDataClass(env,destination,"NissanRzcMeterInfo");
    can59::abi::dataHandler.SetIntField("Update",*reinterpret_cast<int32_t*>(self+0x1040));
    can59::abi::dataHandler.SetIntField("UpdateOnce",*reinterpret_cast<int32_t*>(self+0x1044));
    can59::abi::dataHandler.SetIntField("Ybdw",*reinterpret_cast<int32_t*>(self+0x1048));
    *reinterpret_cast<uint32_t*>(self+0x1040)=0;
}
extern "C" void NissanRzcAirKey(JNIEnv*,jclass,jint a,jint b,jint c,jint d,jint e,jint f) {
    void* self=can59::abi::nativeCache(0x25b0cc);
    if(self)nissanRzcProfile_1945fa(self,uint8_t(a),uint8_t(b),uint8_t(c),uint8_t(d),uint8_t(e),uint8_t(f));
}
'''
(ROOT/'include/can59/abi/NissanRzcJni.hpp').write_text(header);(ROOT/'abi/nissan_rzc_jni.cpp').write_text(source)
for r in rows:r.update(evidence='evidence/nissan-rzc-jni.asm',assembly_corrections=['Preserve six independent narrowed JNI arguments, correcting typed decompiler stacked-argument aliasing. Meter pointer is captured before InitDataClass, return ignored; clear captured Update word after field callbacks.'])
(ROOT/'reports/nissan-rzc-jni.json').write_text(json.dumps(rows,indent=2)+'\n')
