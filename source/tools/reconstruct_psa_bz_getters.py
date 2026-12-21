#!/usr/bin/env python3
"""Reconstruct complete typed PSA/BZ JNI getter bodies with shared native caches."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-psa-bz-getters.json').read_text())
cache_source=(ROOT/'abi/jni_getters.cpp').read_text()
source=['// PSA/BZ JNI getters reconstructed from typed Kuna and ARM evidence.','#include "can59/abi/PsaBzGetters.hpp"','#include "can59/abi/JniGetters.hpp"','#include "can59/abi/Runtime.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);']
header=['#pragma once','#include <jni.h>','#include <cstdint>','// BZ log selector: 0x85/0x86/0x87. Data indices: 0..167 / 0..8 / 0..176.','// Log text is NUL-terminated within its 80-byte field; unsupported selectors/indices are outside the original defined API domain.'];result=[]
for row in rows:
 text=(RE/row['output']).read_text();assert row['returncode']==0
 for field in ['output','assertions','json_output']:
  hashkey={'output':'output_sha256','assertions':'assertions_sha256','json_output':'json_sha256'}[field]
  assert hashlib.sha256((RE/row[field]).read_bytes()).hexdigest()==row[hashkey]
 body=text[text.index('{'):text.rindex('}')+1];body=re.sub(r'//[^\n]*','',body)
 for symbol,method in [('_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc','InitDataClass'),('_ZN11CJNIHandler11SetIntFieldEPKci','SetIntField'),('_ZN11CJNIHandler16SetIntArrayFieldEPKcPii','SetIntArrayField'),('_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i','SetByteArrayField')]:
  body=body.replace(symbol+'(&dat_25b4c8,','can59::abi::dataHandler.'+method+'(')
 if row['name']=='BZGetLogInfo':
  body=body.replace('if (arg0 == 0x85) {','// Original log-selector precondition after excluding 0x86 and 0x87.\n        if (arg0 != 0x85) __builtin_unreachable();\n        {')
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
 item=dict(row);item.update(symbols=[row['name']],caches=caches,evidence='evidence/psa-bz-getters.asm',assembly_corrections=['Use the shared dataHandler and original nativeCache slot identities; preserve cached pointer selection, scalar/array field order and interleaved update clears.'])
 if row['name'] in ('BZGetLogInfo','BZGetLogData'):
  item['domain_preconditions']=['Selector is 0x85, 0x86 or 0x87 for a populated BZ cache; log data indices are 0..167, 0..8 or 0..176 respectively. Strings are NUL-terminated within 80 bytes.']
 if row['name']=='BZGetLogInfo':item['assembly_corrections'].append('Make the original initialized-selector domain explicit with __builtin_unreachable in the unsupported selector branch; do not invent values for indeterminate original fields.')
 result.append(item)
(ROOT/'abi/psa_bz_getters.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/PsaBzGetters.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/psa-bz-getters.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps({'functions':len(result),'cache_slots':len({c for r in result for c in r['caches']})}))
