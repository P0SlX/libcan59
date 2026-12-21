#!/usr/bin/env python3
"""Reconstruct typed common car command dispatch and original cache priority."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-common-car-commands.json').read_text());deps=json.loads((ROOT/'reports/common-car-commands-dependencies.json').read_text());cache=(ROOT/'abi/jni_getters.cpp').read_text()
source=['// Shared JNI command dispatchers reconstructed from Kuna and Thumb.','#include "can59/abi/CommonCarCommands.hpp"','#include "can59/abi/JniGetters.hpp"','static_assert(sizeof(void*)==4);'];header=['#pragma once','#include <jni.h>','#include <cstdint>']
for d in deps:source.append('extern "C" void commonCarTarget_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+d['symbol']+'");')
result=[]
for r in rows:
 for field,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[field]).read_bytes()).hexdigest()==r[key]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);caches=['0x'+x for x in re.findall(r'if \(dat_([0-9a-f]+)\)',body)];targets=[d for d in deps if d['symbol']+'(' in body]
 if r['name']=='CanCmdCarSet4':
  assert 'arg2._0_1_ = (uint1)arg3;' in body
  body=body.replace('arg2._0_1_ = (uint1)arg3;', 'const uint1 param4 = (uint1)arg3;')
  before,after=body.split('  if (',1);body=before+'  if ('+after.replace('(uint1)arg2','param4')
 for d in targets:body=body.replace(d['symbol']+'(', 'commonCarTarget_'+d['addr'][2:]+'(')
 for c in caches:assert 'case '+c+':' in cache;body=body.replace('dat_'+c[2:], 'can59::abi::nativeCache('+c+')')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','int1':'int8_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|_Z\w+|code|undefined\d*|CONCAT\d+)\b',body)
 decl='extern "C" void '+r['name']+'([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz'+''.join(',jint '+a['name'] for a in r['arguments'])+')';header.append(decl+';');source+=['// '+r['addr']+' '+r['signature'],decl+' '+body]
 entry=dict(r);entry.update(symbols=[r['name']],caches=caches,targets=[d['addr'] for d in targets],evidence='evidence/common-car-commands.asm',assembly_corrections=['Preserve all original Java int arguments. For CarSet4, incoming stacked arg2 is captured before outgoing stack reuse; fourth byte is independently derived from arg3. Mustang selector is tested as full int before byte narrowing. Native parameter types preserve the exact int/unsigned-byte distinctions.']);result.append(entry)
(ROOT/'abi/common_car_commands.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/CommonCarCommands.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/common-car-commands.json').write_text(json.dumps(result,indent=2)+'\n');print({'functions':len(rows),'native_targets':len(deps),'cache_priorities':[len(r['caches']) for r in result]})
