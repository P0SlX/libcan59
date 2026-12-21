#!/usr/bin/env python3
"""Rebuild Escort gear decoding and the four-argument Old Fiesta Wc JNI sender."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-ford-aux-profile.json').read_text());assert len(rows)==2
for r in rows:
 assert r['returncode']==0
 for k,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[k]).read_bytes()).hexdigest()==r[h]
header='''#pragma once
#include <cstdint>
#include <jni.h>
extern "C" void fordAuxProfile_1a86ac(void* self,uint8_t* packet) __asm__("_ZN16CCanFordEscortLy10DealDwInfoEPh");
extern "C" JNIEXPORT void JNICALL FordOldFiestaWcCarSet(JNIEnv* env,jclass clazz,jint arg0,jint arg1,jint arg2,jint arg3);
'''
source='''// Reconstructed from typed Kuna and Thumb; no original ELF dependency.
#include "can59/abi/FordAuxProfile.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/NativeCommands.hpp"
static_assert(sizeof(void*)==4,"The original ABI requires ARM32");
// 0x1a86ac: flags are written before reading even an overlapping packet.
extern "C" void fordAuxProfile_1a86ac(void* self,uint8_t* packet) {
    auto* words=static_cast<uint32_t*>(self);
    words[0x14/4]=1;words[0x18/4]=1;
    const uint8_t value=packet[0];
    words[0x80/4]=value==0x11?1:value==0x12?4:value==0x13?5:0;
}
// 0x102d58: original Thumb keeps arg2 in r5 while narrowing stacked arg3.
// The typed decompiler aliases their stack locations; they remain distinct here.
extern "C" JNIEXPORT void JNICALL FordOldFiestaWcCarSet(JNIEnv*,jclass,jint a,jint b,jint c,jint d) {
    void* self=can59::abi::nativeCache(0x25b180);
    if(self)native_command_1ae2f8(reinterpret_cast<uintptr_t>(self),uint8_t(a),uint8_t(b),uint8_t(c),uint8_t(d));
}
'''
(ROOT/'include/can59/abi/FordAuxProfile.hpp').write_text(header);(ROOT/'abi/ford_aux_profile.cpp').write_text(source)
for r in rows:
 r.update(evidence='evidence/ford-aux-profile.asm',assembly_corrections=['JNI r5 retains Java arg2 while arg3 is narrowed in r4 and restored into stacked fifth native argument; preserve all four independently. Escort flags precede packet byte load.'])
(ROOT/'reports/ford-aux-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print({'functions':len(rows)})
