#!/usr/bin/env python3
"""Reconstruct radio/CD/media receivers with original ARM field widths and ordering."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-media-decoders.json').read_text());globals_=json.loads((ROOT/'reports/media-decoders-globals.json').read_text())
deps={d['addr']:d for j in jobs for d in j['dependencies'].values()}
source=['// Radio, CD and media receivers recovered from typed Kuna and original Thumb instructions.','#include "can59/abi/MediaDecoders.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);']
header=['#pragma once','#include <cstdint>']
for g in globals_:
 header.append('extern "C" '+g['type']+' '+g['symbol']+';');source.append('extern "C" { '+g['type']+' '+g['symbol']+'='+str(g['initial'])+'; }')
for addr,d in sorted(deps.items()):source.append('extern "C" '+d['return']+' dependency_'+addr[2:]+'('+','.join(d['types'])+') __asm__("'+d['symbol']+'");')
rows=[]
for j in jobs:
 assert j['returncode']==0
 for path,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/j[path]).read_bytes()).hexdigest()==j[key]
 text=(RE/j['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy').replace('memset(','std::memset(').replace('memcpy(','std::memcpy(')
 if j['addr']=='0x146530':
  body=body.replace('return std::memcpy(v4,&param1[2],param2);','return reinterpret_cast<uintptr_t>(std::memcpy(v4,&param1[2],param2));')
  notes.append('R0 retains self on no-copy paths and memset/memcpy destination on active text paths, as in original instructions.')
 for g in globals_:body=body.replace('dat_'+g['addr'][2:],g['symbol'])
 for addr,d in deps.items():body=body.replace(d['symbol'],'dependency_'+addr[2:])
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:code|dat_[0-9a-f]+|undefined\d*|CONCAT\d+|_Z\w+|float8|int8)\b|\.\_',body),j['addr']
 decl='extern "C" '+j['return']+' mediaDecoder_'+j['addr'][2:]+'('+','.join('[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(j['types']))+')'
 header.append(decl+' __asm__("'+j['symbols'][0]+'");');source+=['// '+j['addr']+' '+j['name'],decl+' '+body]
 row=dict(j);row.update(evidence='evidence/media-decoders.asm',assembly_corrections=notes);rows.append(row)
(ROOT/'abi/media_decoders.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/MediaDecoders.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'reports/media-decoders.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/media-decoders-dependencies.json').write_text(json.dumps(deps,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'globals':len(globals_),'dependencies':len(deps)}))
