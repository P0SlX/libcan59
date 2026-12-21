#!/usr/bin/env python3
"""Translate typed DealPKey evidence into ARM32 C++, with explicit data tables."""
from pathlib import Path
import hashlib,json,re,struct,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
jobs=json.loads((ROOT/'reports/typed-p-keys.json').read_text())
types={'uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','uint4':'uint32_t','int4':'int32_t','uint8':'uint64_t','int8':'int64_t'}
# Original index guards bound every lookup to these element counts.
tables={0x241e8c:11,0x242820:98,0x242a04:21,0x245518:33,0x2455b8:7,0x245a20:43,0x245d18:9,0x245d74:22}
byte_tables={0x2455d4:7}
global_sizes={0x25bd20:4,0x25bd64:1,0x25bd6c:4,0x25be04:4}
source=['// Reconstructed panel variant key handlers; see reports/p-keys.json.','#include "can59/abi/PKeys.hpp"','static_assert(sizeof(void*)==4);','extern "C" int __android_log_print(int,const char*,const char*,...);']
header=['#pragma once','#include <cstdint>'];global_rows=[];table_rows=[]
for addr,size in global_sizes.items():
 sec=next(s for s in elf.sections if s['addr']<=addr<s['addr']+s['size']);initial=0 if sec['type']==8 else int.from_bytes(elf.data[elf.offset(addr,size):elf.offset(addr,size)+size],'little')
 typ='uint8_t' if size==1 else 'uint32_t';symbol='pKeyState_'+format(addr,'x')
 source.append(typ+' '+symbol+'='+str(initial)+'u;');header.append('extern '+typ+' '+symbol+';')
 global_rows.append({'addr':hex(addr),'symbol':symbol,'type':typ,'size':size,'initial':initial,'external':False})
for size,mapping in [(4,tables),(1,byte_tables)]:
 for addr,count in mapping.items():
  raw=elf.data[elf.offset(addr,size*count):elf.offset(addr,size*count)+size*count]
  values=list(struct.unpack('<'+('i' if size==4 else 'B')*count,raw));typ='int32_t' if size==4 else 'uint8_t';name='keyTable_'+format(addr,'x')
  source.append('static constexpr '+typ+' '+name+'[]={'+','.join(map(str,values))+'};')
  table_rows.append({'addr':hex(addr),'name':name,'type':typ,'count':count,'values':values,'bytes_sha256':hashlib.sha256(raw).hexdigest()})
rows=[];pending=[];bodies=[];deps={}
for job in jobs:
 try:
  text=(RE/job['output']).read_text()
  if job['returncode'] or hashlib.sha256(text.encode()).hexdigest()!=job['output_sha256']:raise ValueError('Typed evidence missing or changed')
  if hashlib.sha256((RE/job['assertions']).read_bytes()).hexdigest()!=job['assertions_sha256']:raise ValueError('Prototype evidence changed')
  text=re.sub(r'//[^\n]*','',text);body=text[text.index('{'):text.rindex('}')+1];corrections=[]
  if job['addr']=='0x1858a4':
   body='''{
  int translated=0;
  switch(param1) {
    case 1: translated=0x10014; break;
    case 0x20: translated=0x1001b; break;
    case 0x24: translated=0x10057; break;
    case 0x2f: translated=0x10047; break;
    case 0x30: translated=0x10003; break;
    case 0x39: translated=0x10039; break;
    case 0x42: translated=0x1001c; break;
    default: break;
  }
  if(dat_25be04==param1)return;
  dat_25be04=param1;
  if(translated && param2==1)_ZN4CCan15HandleKeyDirectEi(self,translated);
}'''
   corrections.append('1858a4..1858e4: restore original CMP/IT branches; the cache stores the raw KEY in R1 at 1858f0, not the event. Preserve key 0x24 -> 0x10057 and the store before dispatch at 18590e.')
  def table(m):
   addr=int(m[2],16)
   if addr not in tables:raise ValueError('Unknown lookup table '+m[2])
   return 'keyTable_'+format(addr,'x')+'['+m[1]+']'
  body=re.sub(r'\*\(int4 \*\)\(([^;\n]*?) \* 4 \+ (0x[0-9a-f]+)\)',table,body)
  def byte_table(m):
   addr=int(m[2],16)
   if addr not in byte_tables:raise ValueError('Unknown byte lookup table '+m[2])
   return 'keyTable_'+format(addr,'x')+'['+m[1]+']'
  body=re.sub(r'\*\(char \*\)\((\w+) \+ (0x[0-9a-f]+)\)',byte_table,body)
  if 'keyTable_' in body:corrections.append('Replace absolute read-only table addresses by byte-exact C++ arrays with the original index guards; see p-keys-tables.json.')
  for addr in global_sizes:body=body.replace('dat_'+format(addr,'x'),'pKeyState_'+format(addr,'x'))
  if '(char)' in body:body=body.replace('(char)','(int8_t)');corrections.append('Make signed-byte truncations explicit; byte pointer loads remain unsigned under the ARM ABI.')
  body=body.replace('(int4)self','(uintptr_t)self').replace('(uint4)self','(uintptr_t)self')
  names=sorted(set(re.findall(r'\b(_Z\w+)\(',body)))
  for name in names:
   dep=job['dependencies'][name];identifier='dependency_'+dep['addr'][2:];body=re.sub(r'\b'+re.escape(name)+r'\b',identifier,body)
   if dep['addr'] in deps and (dep['types'],dep['return'])!=(deps[dep['addr']]['types'],deps[dep['addr']]['return']):raise ValueError('Inconsistent dependency contract')
   deps[dep['addr']]=dep
  body=re.sub(r'\b('+ '|'.join(types)+r')\b',lambda m:types[m[1]],body)
  body=re.sub(r'(?m)^(\s*)((?:u?int\d+_t|unsigned int|int|char|bool|void)\s+\*?(?:v\d+|param\d+)(?:_\d+)?;)',r'\1[[maybe_unused]] \2',body)
  unresolved=re.findall(r'\bcode\b|dat_[0-9a-f]+|\bundefined\d*\b|\._\d+_\d+_|\bCONCAT\d+|\b(?:u?int[1248])\b|\*\([^)]*\*\)[^;\n]*0x2[4-5][0-9a-f]{4}',body)
  if unresolved:raise ValueError('Unresolved binary constructs '+str(unresolved))
  for label in re.findall(r'(?m)^(label_[0-9a-f]+):',body):
   if len(re.findall(r'\b'+label+r'\b',body))==1:body=re.sub(r'(?m)^'+label+r':\n','',body)
  row={k:job[k] for k in ('addr','name','symbols','source','return','types','output','output_sha256','assertions','assertions_sha256','json_output','json_sha256')};row.update(global_addresses=sorted({'0x'+a for a in re.findall(r'pKeyState_([0-9a-f]+)',body)}),evidence='evidence/p-keys.asm',assembly_corrections=corrections,dependencies=names)
  rows.append(row);bodies.append(body)
 except ValueError as e:pending.append({'addr':job['addr'],'name':job['name'],'reason':str(e)})
for addr,dep in sorted(deps.items(),key=lambda x:int(x[0],16)):
 source.append('extern "C" '+dep['return']+' dependency_'+addr[2:]+'('+','.join(dep['types'])+') __asm__("'+dep['symbol']+'");')
for row,body in zip(rows,bodies):
 params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)]
 decl='extern "C" '+row['return']+' p_key_'+row['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/p_keys.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/PKeys.hpp').write_text('\n'.join(header)+'\n')
for name,value in [('p-keys',rows),('p-keys-pending',pending),('p-keys-dependencies',deps),('p-keys-globals',global_rows),('p-keys-tables',table_rows)]:
 (ROOT/'reports'/(name+'.json')).write_text(json.dumps(value,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'pending':len(pending),'dependencies':len(deps),'globals':len(global_rows),'tables':len(table_rows)}))
