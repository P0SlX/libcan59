#!/usr/bin/env python3
"""Reconstruct complete typed common CAN_Msg JNI getter bodies with shared native caches."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-car-info-getters.json').read_text())
cache_source=(ROOT/'abi/jni_getters.cpp').read_text()
source=['// common CAN_Msg JNI getters reconstructed from typed Kuna and ARM evidence.','#include "can59/abi/CarInfoGetters.hpp"','#include "can59/abi/JniGetters.hpp"','#include "can59/abi/Runtime.hpp"','#include "can59/abi/MediaBridge.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);']
header=['#pragma once','#include <jni.h>','#include <cstdint>'];result=[]
for row in rows:
 text=(RE/row['output']).read_text();assert row['returncode']==0
 for field in ['output','assertions','json_output']:
  hashkey={'output':'output_sha256','assertions':'assertions_sha256','json_output':'json_sha256'}[field]
  assert hashlib.sha256((RE/row[field]).read_bytes()).hexdigest()==row[hashkey]
 body=text[text.index('{'):text.rindex('}')+1];body=re.sub(r'//[^\n]*','',body)
 for symbol,method in [('_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc','InitDataClass'),('_ZN11CJNIHandler11SetIntFieldEPKci','SetIntField'),('_ZN11CJNIHandler16SetIntArrayFieldEPKcPii','SetIntArrayField'),('_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i','SetByteArrayField')]:
  body=body.replace(symbol+'(&dat_25b4c8,','can59::abi::dataHandler.'+method+'(')
 body=body.replace('_Z7GetCansh(', 'GetCans(')
 body=body.replace('_ZN10CCanHanler10GetCanInfoEv(&Can)','Can.GetCanInfo()')
 caches=sorted({'0x'+a for a in re.findall(r'dat_([0-9a-f]+)',body)})
 for cache in caches:
  assert 'case '+cache+':' in cache_source,cache
  body=body.replace('dat_'+cache[2:],'reinterpret_cast<uintptr_t>(can59::abi::nativeCache('+cache+'))')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','int2':'int16_t','uint2':'uint16_t','int1':'int8_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|_Z\w+|code|undefined\d*|CONCAT\d+)\b',body),row['addr']
 for label in re.findall(r'(?m)^(label_[0-9a-f]+):',body):
  if len(re.findall(r'\b'+label+r'\b',body))==1:body=body.replace(label+':\n','')
 extra=''.join(',[[maybe_unused]] '+arg['jni_type']+' '+arg['name'] for arg in row['arguments'])
 decl='extern "C" '+('jint' if row['return']=='int' else 'void')+' '+row['name']+'([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz'+extra+')'
 header.append(decl+';');source+=['// '+row['addr']+' '+row['signature'],decl+' '+body]
 item=dict(row);item.update(symbols=[row['name']],caches=caches,evidence='evidence/car-info-getters.asm',assembly_corrections=['Capture the active CAN object before InitDataClass, preserve field/array publication order, real GetCans(0x32), turn-light resets and door-byte expansion. Only GetCarInfo publishes and clears Update; GetCarInfoAidl leaves it unchanged.'])
 result.append(item)
(ROOT/'abi/car_info_getters.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/CarInfoGetters.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/car-info-getters.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps({'functions':len(result),'cache_slots':len({c for r in result for c in r['caches']})}))
