#!/usr/bin/env python3
"""Restore GM Wc OnStar dialing and its actual JNI UTF-string lifecycle."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-gm-wc-jni.json').read_text());assert len(rows)==1
r=rows[0];assert r['name']=='GmWcCarOnStarDial' and r['signature']=='(Ljava/lang/String;)V' and r['returncode']==0
for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
(ROOT/'include/can59/abi/GmWcJni.hpp').write_text('''#pragma once
#include <jni.h>
extern "C" void GmWcCarOnStarDial(JNIEnv* env,jclass clazz,jstring number);
''')
(ROOT/'abi/gm_wc_jni.cpp').write_text('''// Reconstructed from JNI registration and original Thumb instructions at0xf108c.
#include "can59/abi/GmWcJni.hpp"
#include "can59/abi/GmWcProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*)==4);
extern "C" void GmWcCarOnStarDial(JNIEnv* env,[[maybe_unused]] jclass clazz,jstring number) {
    if(!can59::abi::nativeCache(0x25b038)||!number)return;
    const char* text=env->GetStringUTFChars(number,nullptr);
    if(!text)return;
    // Original contract: cache remains valid after successful string acquisition.
    gmWcProfile_179514(can59::abi::nativeCache(0x25b038),text);
    env->ReleaseStringUTFChars(number,text);
}
''')
r['arguments'][0]['jni_type']='jstring'
r.update(symbols=['GmWcCarOnStarDial'],source='abi/gm_wc_jni.cpp',caches=['0x25b038'],native_targets=['0x179514'],evidence='evidence/gm-wc-jni.asm',assembly_corrections=['Use JNI slots0x2a4/0x2a8 for GetStringUTFChars/ReleaseStringUTFChars. Pass null isCopy.','Check cache0x25b038 before conversion, then reload it for actual CCanGmWc::OnStarDial after conversion.','The original assumes the reloaded cache remains valid after successful conversion. Release acquired text through a freshly loaded JNI table after the native call.'])
(ROOT/'reports/gm-wc-jni.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':1}))
