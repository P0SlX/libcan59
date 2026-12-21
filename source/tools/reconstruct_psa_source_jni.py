#!/usr/bin/env python3
"""Restore the three PSA source Rzc JNI commands, including six distinct ARM arguments."""
from pathlib import Path
import csv,hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-psa-source-jni.json').read_text());assert len(rows)==3
header=['#pragma once','#include <jni.h>']
source=['// Reconstructed from JNI registration and original Thumb stack/call layout.','#include "can59/abi/PsaSourceJni.hpp"','#include "can59/abi/PsaSourceProfile.hpp"','#include "can59/abi/JniGetters.hpp"','static_assert(sizeof(void*)==4 && sizeof(jint)==4);']
targets={'PsaSrcRzcUsbEnter':'1b7ee6','PsaSrcRzcUsbExit':'1b7eec','PsaSrcRzcArmCtrl':'1b7ef2'}
for r in rows:
 assert r['returncode']==0 and r['return']=='void'
 for p,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[p]).read_bytes()).hexdigest()==r[h]
 args=r['arguments'];assert all(a['jni_type']=='jint' for a in args)
 decl='extern "C" void '+r['name']+'([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz'+''.join(',jint '+a['name'] for a in args)+')'
 header.append(decl+';');target=targets[r['name']]
 source+=['// '+r['addr']+' '+r['signature'],decl+' {\n    if(void* self=can59::abi::nativeCache(0x25b1c8))\n        psaSourceProfile_'+target+'(self'+''.join(',uint8_t('+a['name']+')' for a in args)+');\n}']
 r.update(symbols=[r['name']],caches=['0x25b1c8'],native_target='0x'+target,evidence='evidence/psa-source-jni.asm',assembly_corrections=['Use the original shared cache and actual reconstructed native methods.','For ArmCtrl retain all six distinct jint low bytes: four stacked JNI values become one register and three native stack arguments.'])
(ROOT/'abi/psa_source_jni.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/PsaSourceJni.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/psa-source-jni.json').write_text(json.dumps(rows,indent=2)+'\n')
commands=[]
for r in csv.DictReader((RE/'inventory/jni-methods.tsv').open(),delimiter='\t'):
 if not (r['name'].startswith('PsaSrcRzc') or r['name'] in ['Pg408SetKeyDown','Pg408SetKeyUp','Pg408SetUsbCtrl']):continue
 signature=r['signature'];assert signature.endswith(')V') and set(signature[1:signature.index(')')])<={'I'}
 args=[{'name':'arg'+str(i),'type':'int','jni_type':'jint','signature':'I'} for i,_ in enumerate(signature[1:signature.index(')')])]
 r.update(arguments=args,return_type='void',caches=['0x25af9c' if r['name'].startswith('Pg408') else '0x25b1c8']);r['return']='void';commands.append(r)
assert len(commands)==9
(ROOT/'reports/psa-source-command-map.json').write_text(json.dumps(commands,indent=2)+'\n')
print(json.dumps({'new_functions':3,'command_pipelines':len(commands)}))
