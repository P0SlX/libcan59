#!/usr/bin/env python3
"""Reconstruct three PSA JNI memory setters and their contiguous 60-byte local table."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-psa-memory-jni.json').read_text());assert len(rows)==3
pairs={'PSAMemTabSet':('127650','163568'),'PSACruiseSpeedSet':('12775e','16393a'),'PSASpeedLimitSet':('127758','163934')}
header=['#pragma once','#include <jni.h>']
source=['// Reconstructed from JNI registration and original Thumb stack/call layout.','#include "can59/abi/PsaMemoryJni.hpp"','#include "can59/abi/PsaProfile.hpp"','#include "can59/abi/PsaRzcProfile.hpp"','#include "can59/abi/JniGetters.hpp"','static_assert(sizeof(void*)==4 && sizeof(int)==4);']
for r in rows:
 assert r['returncode']==0 and r['signature']=='(Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;I)V'
 for p,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[p]).read_bytes()).hexdigest()==r[h]
 decl='extern "C" void '+r['name']+'(JNIEnv* env,[[maybe_unused]] jclass clazz,jobject object,jint mode)';header.append(decl+';')
 a,b=pairs[r['name']]
 source+=['// '+r['addr'],decl+''' {
    if(!can59::abi::nativeCache(0x25aeb0) && !can59::abi::nativeCache(0x25afe0))return;
    can59::abi::PsaMemoryTable table{};
    auto& handler=can59::abi::dataHandler;
    if(!handler.InitDataClass(env,object,"PeugMemTab"))return;
    table.tableValid=uint32_t(handler.GetIntField("fgTabAvalid"));
    handler.GetIntArrayField("fgDatAvalid",reinterpret_cast<int*>(table.slotValid),6);
    handler.GetIntArrayField("Data",reinterpret_cast<int*>(table.values),6);
    // Reload both caches after every Java field has been read.
    if(auto* psa=can59::abi::nativeCache(0x25aeb0))psaProfile_'''+a+'''(psa,&table,mode);
    else if(auto* rzc=can59::abi::nativeCache(0x25afe0))psaRzcProfile_'''+b+'''(rzc,&table,mode);
}''']
 r.update(symbols=[r['name']],caches=['0x25aeb0','0x25afe0'],native_encoders=['0x'+a,'0x'+b],evidence='evidence/psa-memory-jni.asm',assembly_corrections=['Merge split Kuna locals into the zeroed 60-byte PeugMemTab; six-element arrays at offsets 12 and 36.','Retain JNI jint mode and reload PSA/Rzc caches after callbacks, preferring PSA and skipping transmission if both disappear.'])
(ROOT/'abi/psa_memory_jni.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/PsaMemoryJni.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/psa-memory-jni.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':3}))
