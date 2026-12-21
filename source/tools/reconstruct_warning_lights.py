#!/usr/bin/env python3
"""Reconstruct warning and light receivers with original ARM field widths and ordering."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
jobs=json.loads((ROOT/'reports/typed-warning-lights.json').read_text());globals_=json.loads((ROOT/'reports/warning-lights-globals.json').read_text())
deps={d['addr']:d for j in jobs for d in j['dependencies'].values()}
source=['// Warning and light receivers recovered from typed Kuna and original Thumb instructions.','#include "can59/abi/WarningLights.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);']
header=['#pragma once','#include <cstdint>']
for g in globals_:
 header.append('extern "C" '+g['type']+' '+g['symbol']+';');source.append('extern "C" { '+g['type']+' '+g['symbol']+'='+str(g['initial'])+'; }')
for addr,d in sorted(deps.items()):source.append('extern "C" '+d['return']+' dependency_'+addr[2:]+'('+','.join(d['types'])+') __asm__("'+d['symbol']+'");')
tables=[]
for address in (0x247810,0x247eb0):
 name='warningLightTable_'+format(address,'x');values=[];texts=[]
 for i in range(168):
  value,external=elf.pointer(address+i*4);assert not external
  if value:
   start=elf.offset(value,1);data=elf.data[start:elf.data.index(0,start)+1]
   texts.append({'index':i,'addr':hex(value),'bytes':list(data)})
   values.append('"'+''.join('\\x'+format(v,'02x') for v in data[:-1])+'"')
  else:values.append('nullptr')
 header.append('extern "C" const char* const '+name+'[168];')
 source.append('extern "C" { const char* const '+name+'[168]={'+',\n'.join(values)+'}; }')
 tables.append({'addr':hex(address),'symbol':name,'entries':168,'strings':texts})
rows=[]
for j in jobs:
 assert j['returncode']==0
 for path,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/j[path]).read_bytes()).hexdigest()==j[key]
 text=(RE/j['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy').replace('memset(','std::memset(').replace('memcpy(','std::memcpy(')
 body=body.replace('memcmp(','std::memcmp(')
 if j['addr'] in ('0x126f04','0x162e28'):
  address=0x247810 if j['addr']=='0x126f04' else 0x247eb0
  body=body.replace('v3 = '+hex(address)+';','v3 = 0;').replace('v3 += 0x20;','v3 += 8;')
  body=body.replace('*(int4 *)(v3 + v1 * 4)','warningLightTable_'+format(address,'x')+'[v3 + v1]')
  body=body.replace('((int4)param1[v2] >> (v1 & 0xff)) << 0x1f <= -1','((param1[v2] >> v1) & 1u) != 0')
  notes.append('Recover all 168 relocated warning-text pointers; bit tests preserve original per-bit packet reload and AddWarn ordering.')
 if j['addr']=='0x1391c8':body=body.replace('std::memcpy((uintptr_t)self + v4 + 0xf7a,','std::memcpy(reinterpret_cast<void*>((uintptr_t)self + v4 + 0xf7a),')
 for g in globals_:body=body.replace('dat_'+g['addr'][2:],g['symbol'])
 for addr,d in deps.items():body=body.replace(d['symbol'],'dependency_'+addr[2:])
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:code|dat_[0-9a-f]+|undefined\d*|CONCAT\d+|_Z\w+|float8|int8)\b|\.\_',body),j['addr']
 decl='extern "C" '+j['return']+' warningLight_'+j['addr'][2:]+'('+','.join('[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(j['types']))+')'
 header.append(decl+' __asm__("'+j['symbols'][0]+'");');source+=['// '+j['addr']+' '+j['name'],decl+' '+body]
 row=dict(j);row.update(evidence='evidence/warning-lights.asm',assembly_corrections=notes);rows.append(row)
(ROOT/'abi/warning_lights.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/WarningLights.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'reports/warning-lights.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/warning-lights-dependencies.json').write_text(json.dumps(deps,indent=2)+'\n')
(ROOT/'reports/warning-lights-tables.json').write_text(json.dumps(tables,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'globals':len(globals_),'dependencies':len(deps)}))
