#!/usr/bin/env python3
"""Restore GM Rzc CameraCmd JNI with six distinct ARM arguments."""
from pathlib import Path
import csv,hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-gm-rzc-jni.json').read_text());assert len(rows)==1
header=['#pragma once','#include <jni.h>']
source=['// Reconstructed from JNI registration and original Thumb stack/call layout.','#include "can59/abi/GmRzcJni.hpp"','#include "can59/abi/NativeCommands.hpp"','#include "can59/abi/JniGetters.hpp"','static_assert(sizeof(void*)==4 && sizeof(jint)==4);']
targets={'GmRzcCameraCmd':'199d62'}
for r in rows:
 assert r['returncode']==0 and r['return']=='void'
 for p,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[p]).read_bytes()).hexdigest()==r[h]
 args=r['arguments'];assert all(a['jni_type']=='jint' for a in args)
 decl='extern "C" void '+r['name']+'([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz'+''.join(',jint '+a['name'] for a in args)+')'
 header.append(decl+';');target=targets[r['name']]
 source+=['// '+r['addr']+' '+r['signature'],decl+' {\n    if(void* self=can59::abi::nativeCache(0x25b0ec))\n        native_command_'+target+'(reinterpret_cast<uintptr_t>(self)'+''.join(',uint8_t('+a['name']+')' for a in args)+');\n}']
 r.update(symbols=[r['name']],caches=['0x25b0ec'],native_target='0x'+target,evidence='evidence/gm-rzc-jni.asm',assembly_corrections=['Use the original shared cache and actual reconstructed native methods.','For CameraCmd retain all six distinct jint low bytes: four stacked JNI values become one register and three native stack arguments.'])
(ROOT/'abi/gm_rzc_jni.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/GmRzcJni.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/gm-rzc-jni.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'new_functions':1,'command_pipelines':1}))
