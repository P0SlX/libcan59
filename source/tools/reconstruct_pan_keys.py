#!/usr/bin/env python3
"""Translate typed DealPanKey evidence into ARM32 C++, with explicit data tables."""
from pathlib import Path
import hashlib,json,re,struct,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
jobs=json.loads((ROOT/'reports/typed-pan-keys.json').read_text())
types={'uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','uint4':'uint32_t','int4':'int32_t','uint8':'uint64_t','int8':'int64_t'}
# Original index guards bound every lookup to these element counts.
tables={2366024: 54, 2366568: 4, 2367460: 16, 2368276: 54, 2368656: 4, 2370244: 99, 2370648: 97, 2371376: 75, 2371960: 101, 2372384: 26, 2372628: 63, 2372880: 99, 2373364: 79, 2373828: 70, 2374360: 97, 2374800: 97, 2375244: 47, 2375568: 97, 2376248: 62, 2376680: 13, 2376864: 64, 2378680: 57, 2379016: 69, 2379432: 34, 2379720: 70, 2380180: 84, 2380676: 66, 2381520: 98, 2382024: 70, 2382796: 64, 2383780: 99, 2384376: 99, 2384800: 99}
byte_tables={0x242024:16}
global_sizes={2473060: 4, 2473288: 4, 2473304: 4, 2473352: 4, 2473364: 4, 2473376: 4, 2473384: 4, 2473396: 4, 2473404: 4, 2473412: 4, 2473424: 4, 2473432: 4, 2473440: 4, 2473444: 4, 2473452: 4, 2473460: 4, 2473472: 4, 2473488: 4, 2473500: 4, 2473516: 4, 2473524: 4, 2473536: 4, 2473548: 4, 2473556: 4, 2473580: 4, 2473588: 4, 2473596: 4, 2473616: 4, 2473628: 4, 2473704: 4, 2473728: 4, 2473756: 4, 2473760: 4, 2473776: 4, 2473784: 4, 2473796: 4, 2473812: 4, 2473824: 4, 2473856: 4, 2473900: 4, 2473908: 4, 2473916: 4, 2473932: 4, 2473960: 4, 2474032: 4, 2474096: 4, 2474188: 4, 2474232: 4, 2474288: 4, 2474300: 4}
source=['// Reconstructed front-panel key handlers; see reports/pan-keys.json.','#include "can59/abi/PanKeys.hpp"','static_assert(sizeof(void*)==4);','extern "C" int __android_log_print(int,const char*,const char*,...);']
header=['#pragma once','#include <cstdint>'];global_rows=[];table_rows=[]
for addr,size in global_sizes.items():
 sec=next(s for s in elf.sections if s['addr']<=addr<s['addr']+s['size']);initial=0 if sec['type']==8 else int.from_bytes(elf.data[elf.offset(addr,size):elf.offset(addr,size)+size],'little')
 typ='uint8_t' if size==1 else 'uint32_t';symbol='panKeyState_'+format(addr,'x')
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
  # Exact original CMP/IT selections: conditional loads overwrite R1 without
  # changing flags; Kuna incorrectly merged the translated and input values.
  mappings={
   '0x17fd08':('25bdc4','17fd56',{1:0x10014,2:0x10043,3:0x10044,9:0x10000,0x33:0x10034,0x45:0x10001,0x46:0x10002}),
   '0x18045c':('25bdd0','1804a2',{1:0x10014,9:0x10000,0x2b:0x10047,0x2d:0x10057,0x45:0x10001,0x46:0x10002}),
   '0x1817e0':('25bde0','18181c',{1:0x10012,6:0x10023,9:0x10000,0x31:0x10039,0x32:0x10005}),
   '0x1885d4':('25be2c','188610',{1:0x10012,6:0x10023,9:0x10000,0x31:0x10039,0x32:0x10005}),
   '0x19b9e8':('25bee8','19ba36',{1:0x10014,2:0x10043,3:0x10044,9:0x10000,0x33:0x10034,0x45:0x10001,0x46:0x10002}),
   '0x1a9470':('25bf44','1a94d4',{1:0x10014,2:0x10043,3:0x10044,0x2b:0x10047,0x2d:0x10057,0x45:0x10001,0x46:0x10002,0x5f:0x1001b,0x60:0x1004c}),
   '0x1c07ac':('25bfbc','1c07f6',{1:0x10014,0x20:0x1001b,0x24:0x10055,0x2f:0x10047,0x30:0x10003,0x39:0x10039,0x42:0x1001c}),
  }
  if job['addr'] in mappings:
   cache,store,mapping=mappings[job['addr']]
   lines=['{','  int translated=0;','  switch(param1) {']
   lines+=['    case '+hex(key)+': translated='+hex(value)+'; break;' for key,value in mapping.items()]
   lines+=['    default: break;','  }','  if(dat_'+cache+'==param2)return;','  dat_'+cache+'=param2;','  if(!translated || param2!=1)return;']
   if job['addr']=='0x1a9470':lines+=['  if(translated==0x1004c){_ZN4CCan7GotoWinEi(self,0xd1);return;}']
   lines+=['  _ZN4CCan15HandleKeyDirectEi(self,translated);','}'];body='\n'.join(lines)
   corrections.append('Recover the '+str(len(mapping))+' original CMP/IT key mappings directly. Store event before dispatch at '+store+'. Conditional loads preserve comparison flags; do not re-compare translated R1 as a raw key.')
  if job['addr']=='0x18f6d0':
   assert body.count('((char *)self)[0xf21]')==2
   body=body.replace('((char *)self)[0xf21]','((int1 *)self)[0xf21]')
   corrections.append('18f702 reads the incoming packet byte with LDRB, while 18f704 reads the prior position at object+0xf21 with LDRSB. Preserve this asymmetric signed comparison; plain ARM char would incorrectly zero-extend the stored value.')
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
  if 'keyTable_' in body:corrections.append('Replace absolute read-only table addresses by byte-exact C++ arrays with the original index guards; see pan-keys-tables.json.')
  for addr in global_sizes:body=body.replace('dat_'+format(addr,'x'),'panKeyState_'+format(addr,'x'))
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
  row={k:job[k] for k in ('addr','name','symbols','source','return','types','output','output_sha256','assertions','assertions_sha256','json_output','json_sha256')};row.update(global_addresses=sorted({'0x'+a for a in re.findall(r'panKeyState_([0-9a-f]+)',body)}),evidence='evidence/pan-keys.asm',assembly_corrections=corrections,dependencies=names)
  rows.append(row);bodies.append(body)
 except ValueError as e:pending.append({'addr':job['addr'],'name':job['name'],'reason':str(e)})
for addr,dep in sorted(deps.items(),key=lambda x:int(x[0],16)):
 source.append('extern "C" '+dep['return']+' dependency_'+addr[2:]+'('+','.join(dep['types'])+') __asm__("'+dep['symbol']+'");')
for row,body in zip(rows,bodies):
 params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)]
 decl='extern "C" '+row['return']+' pan_key_'+row['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/pan_keys.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/PanKeys.hpp').write_text('\n'.join(header)+'\n')
for name,value in [('pan-keys',rows),('pan-keys-pending',pending),('pan-keys-dependencies',deps),('pan-keys-globals',global_rows),('pan-keys-tables',table_rows)]:
 (ROOT/'reports'/(name+'.json')).write_text(json.dumps(value,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'pending':len(pending),'dependencies':len(deps),'globals':len(global_rows),'tables':len(table_rows)}))
