#!/usr/bin/env python3
"""Reconstruct core JNI getters and the actual climate-side selection helper."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-core-jni-getters.json').read_text())
source=['// Common JNI readers reconstructed from typed Kuna and original Thumb instructions.',
 '#include "can59/abi/CoreJniGetters.hpp"','#include "can59/abi/JniGetters.hpp"',
 '#include "can59/abi/Runtime.hpp"','#include "can59/abi/CCan.hpp"','#include "can59/abi/MediaBridge.hpp"',
 '#include <cstring>','static_assert(sizeof(void*)==4);',
 'extern "C" unsigned char ftsetting[];', 'extern "C" int __android_log_print(int,const char*,const char*,...);']
header=['#pragma once','#include <jni.h>','#include <cstdint>','bool GetACTempSwap();'];result=[]
helpers={'_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc':'InitDataClass',
 '_ZN11CJNIHandler11SetIntFieldEPKci':'SetIntField',
 '_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i':'SetByteArrayField',
 '_ZN11CJNIHandler18SetStringCharFieldEPKcS1_':'SetStringCharField',
 '_ZN11CJNIHandler13FindDataClassEPKc':'FindDataClass',
 '_ZN11CJNIHandler6SetEnvEP7_JNIEnv':'SetEnv',
 '_ZN11CJNIHandler6SetObjEP8_jobject':'SetObj'}
for row in rows:
 assert row['returncode']==0
 for field,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/row[field]).read_bytes()).hexdigest()==row[key]
 text=(RE/row['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 for symbol,method in helpers.items():body=body.replace(symbol+'(&dat_25b4c8,','can59::abi::dataHandler.'+method+'(')
 body=body.replace('_ZN10CCanHanler10GetCanInfoEv(&Can)','Can.GetCanInfo()').replace('_Z13GetACTempSwapv()','GetACTempSwap()').replace('_Z7GetCansh(','GetCans(')
 body=body.replace('_ZN4CCan17GetRadarUpdateStaEv(param0)','static_cast<CCan*>(param0)->GetRadarUpdateSta()').replace('_ZN4CCan19ResetRadarUpdateStaEv(param0)','static_cast<CCan*>(param0)->ResetRadarUpdateSta()')
 body=body.replace('__android_log_print_veneer','__android_log_print')
 if re.search(r'__android_log_print\([^\n]+,v2\);',body):
  body=re.sub(r'(__android_log_print\([^\n]+),v2\);',r'\1);',body);body=body.replace('  unsigned int v2;','')
  notes.append('The log format has no conversions; omit the decompiler-only uninitialized extra variadic register.')
 if row['name']=='GetSpeed':
  body=body.replace('v1 = Can.GetCanInfo();','v1 = reinterpret_cast<int32_t*>(Can.GetCanInfo());')
  assert '(**(code **)(*v1 + 0xc))()' in body
  body=body.replace('(**(code **)(*v1 + 0xc))()','reinterpret_cast<CCan*>(v1)->QuerySpeed()')
  notes.append('Use the declared CCan virtual QuerySpeed slot 0x0c with the original object as this before checking speed UpdateOnce.')
 body=body.replace('dat_252838','reinterpret_cast<uintptr_t>(ftsetting)')
 caches=sorted({'0x'+a for a in re.findall(r'dat_([0-9a-f]+)',body)})
 for cache in caches:
  assert cache=='0x25ae90';body=body.replace('dat_'+cache[2:],'reinterpret_cast<uintptr_t>(can59::abi::nativeCache('+cache+'))')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','int2':'int16_t','uint2':'uint16_t','int1':'int8_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|_Z\w+|code|undefined\d*|CONCAT\d+)\b',body),row['addr']
 item=dict(row)
 if row['name']=='GetACTempSwap':decl='bool GetACTempSwap()';item.update(symbols=['_Z13GetACTempSwapv'],return_type='bool')
 else:
  ret={'void':'void','int':'jint','unsigned char':'jboolean'}[row['return']]
  extra=''.join(',[[maybe_unused]] '+a['jni_type']+' '+a['name'] for a in row['arguments'])
  decl='extern "C" '+ret+' '+row['name']+'([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz'+extra+')'
  header.append(decl+';');item.update(symbols=[row['name']],return_type=ret)
 source+=['// '+row['addr']+' '+str(row['signature']),decl+' '+body]
 item.update(caches=caches,evidence='evidence/core-jni-getters.asm',assembly_corrections=notes);result.append(item)
(ROOT/'abi/core_jni_getters.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/CoreJniGetters.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/core-jni-getters.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps({'functions':len(result),'jni':15,'support':1}))
