#!/usr/bin/env python3
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';rows=json.loads((ROOT/'reports/typed-toyota-xfy-rdw-commands.json').read_text());deps=json.loads((ROOT/'reports/toyota-xfy-rdw-commands-dependencies.json').read_text());byname={d['symbol']:d for d in deps}
source=['#include "can59/abi/ToyotaXfyRdwCommands.hpp"','#include "can59/abi/JniGetters.hpp"','static_assert(sizeof(void*)==4);'];header=['#pragma once','#include <jni.h>','#include <cstdint>'];result=[]
for d in deps:source.append('extern "C" void toyotaXfyRdwTarget_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+d['symbol']+'");')
for row in rows:
 for field,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/row[field]).read_bytes()).hexdigest()==row[key]
 text=(RE/row['output']).read_text();parts=re.split(r'if \(dat_([0-9a-f]+)\) \{',text)[1:];assert len(parts)%2==0
 decl='extern "C" void '+row['name']+'([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz'+''.join(',[[maybe_unused]] jint '+a['name'] for a in row['arguments'])+')';header.append(decl+';');source+=['// '+row['addr'],decl+' {'];caches=[];targets=[]
 for cache,body in zip(parts[::2],parts[1::2]):
  names=re.findall(r'(_ZN\w+)\(',body);assert len(names) in [1,2];caches.append('0x'+cache);source.append('    if(auto* self=can59::abi::nativeCache(0x'+cache+')) {')
  def call(name):
   d=byname[name];targets.append(d['addr']);assert len(d['types'])-1<=len(row['arguments'])
   args=['self']+['static_cast<'+t+'>(arg'+str(i)+')' for i,t in enumerate(d['types'][1:])];return 'toyotaXfyRdwTarget_'+d['addr'][2:]+'('+','.join(args)+');'
  if len(names)==2:
   assert row['name']=='CanCmdCarSet5' and cache=='25b2c0';assert 'SpeedCmd' in names[0] and 'RpmCmd' in names[1]
   source+=['        if(arg4==0) '+call(names[0]),'        else '+call(names[1])]
  else:source.append('        '+call(names[0]))
  source+=['        return;','    }']
 source.append('}');item=dict(row);item.update(symbols=[row['name']],caches=caches,targets=targets,evidence='evidence/toyota-xfy-rdw-commands.asm',assembly_corrections=['Restore independent Java arguments before outgoing ARM stack reuse. Every native argument consumes the corresponding Java argument with exact byte/int narrowing; Prius SpeedCmd/RpmCmd selection tests full Java arg4.']);result.append(item)
(ROOT/'abi/toyota_xfy_rdw_commands.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaXfyRdwCommands.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-xfy-rdw-commands.json').write_text(json.dumps(result,indent=2)+'\n');print({'functions':len(result),'branches':sum(len(r['caches']) for r in result)})
