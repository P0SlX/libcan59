#!/usr/bin/env python3
"""Restore shared GM OnStar dial routing and the actual JNI UTF-string lifecycle."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-gm-onstar-jni.json').read_text());assert len(rows)==1
r=rows[0];assert r['name']=='GMOnStarDial' and r['signature']=='(Ljava/lang/String;)V' and r['returncode']==0
for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
(ROOT/'include/can59/abi/GmOnStarJni.hpp').write_text('''#pragma once
#include <jni.h>
extern "C" void GMOnStarDial(JNIEnv* env,jclass clazz,jstring number);
''')
(ROOT/'abi/gm_onstar_jni.cpp').write_text('''// Reconstructed from JNI registration and original Thumb instructions at0xd3964.
#include "can59/abi/GmOnStarJni.hpp"
#include "can59/abi/GmProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*)==4);
extern "C" void GMOnStarDial(JNIEnv* env,[[maybe_unused]] jclass clazz,jstring number) {
    if((!can59::abi::nativeCache(0x25aea8)&&!can59::abi::nativeCache(0x25b0ec))||!number)return;
    const char* text=env->GetStringUTFChars(number,nullptr);
    if(!text)return;
    // JNI may change the active profile. Re-read both caches after conversion.
    if(void* self=can59::abi::nativeCache(0x25aea8))gmProfile_124994(self,text);
    else if(void* self=can59::abi::nativeCache(0x25b0ec))gmRzcProfile_199aea(self,text);
    env->ReleaseStringUTFChars(number,text);
}
''')
r['arguments'][0]['jni_type']='jstring'
r.update(symbols=['GMOnStarDial'],source='abi/gm_onstar_jni.cpp',caches=['0x25aea8','0x25b0ec'],native_targets=['0x124994','0x199aea'],evidence='evidence/gm-onstar-jni.asm',assembly_corrections=['Use JNI slots0x2a4/0x2a8 for GetStringUTFChars/ReleaseStringUTFChars. Pass null isCopy.','Check for any cached profile before conversion, then reload GM first and GM Rzc second after conversion.','Release acquired text even if both profile caches disappear during conversion. Reload JNI function table at release.'])
(ROOT/'reports/gm-onstar-jni.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':1}))
