#!/usr/bin/env python3
"""Recover BZMemTabSet's real contiguous 52-byte stack object and JNI ABI."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-bz-memory-jni.json').read_text());assert len(rows)==1
r=rows[0];assert r['addr']=='0xdabd4' and r['signature']=='(Lcom/lgb/canmodule/CanDataInfo$C4LMemTab;I)V'
for p,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[p]).read_bytes()).hexdigest()==r[h]
header='''#pragma once
#include <jni.h>
extern "C" void BZMemTabSet(JNIEnv*, jclass, jobject, jint);
'''
source='''// 0xdabd4 BZMemTabSet: original contiguous C4LMemTab local, not Kuna's split locals.
#include "can59/abi/BzMemoryJni.hpp"
#include "can59/abi/BzProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4 && sizeof(int) == 4);
extern "C" void BZMemTabSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject object, [[maybe_unused]] jint unused) {
    if (!can59::abi::nativeCache(0x25af04)) return;
    can59::abi::BzMemoryTable table{};
    auto& handler = can59::abi::dataHandler;
    if (!handler.InitDataClass(env, object, "C4LMemTab")) return;
    table.tableValid = static_cast<uint32_t>(handler.GetIntField("fgTabAvalid"));
    handler.GetIntArrayField("fgDatAvalid", reinterpret_cast<int*>(table.dataValid), 5);
    handler.GetIntArrayField("ubData", reinterpret_cast<int*>(table.data), 5);
    // The receiver is reloaded after all JNI callbacks, as in the original.
    bzProfile_139b0c(can59::abi::nativeCache(0x25af04), &table);
}
'''
r.update(evidence='evidence/bz-memory-jni.asm',caches=['0x25af04'],assembly_corrections=['Merge decompiler locals into the actual 52-byte C4LMemTab: flags at +8, arrays at +12 and +32.','Retain ignored jint argument from JNI registration.','Reload native cache after all Java field reads; call reconstructed SetC4LMemTable.'])
(ROOT/'include/can59/abi/BzMemoryJni.hpp').write_text(header);(ROOT/'abi/bz_memory_jni.cpp').write_text(source);(ROOT/'reports/bz-memory-jni.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':1}))
