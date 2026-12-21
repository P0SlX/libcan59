#!/usr/bin/env python3
"""Record the original storage widths and instruction repairs for this lot."""
from pathlib import Path
import json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
rows=json.loads((ROOT/'reports/typed-host-compass.json').read_text())
globals_=json.loads((ROOT/'reports/host-compass-globals.json').read_text())
assembly=(RE/'evidence/host-compass.asm').read_text()
targets={int(g['addr'],16):[] for g in globals_}
functions={}
for row in rows:
 body=assembly.split('// '+row['addr']+' ')[1].split('\n// ')[0];registers={};instructions=[]
 for line in body.splitlines():
  m=re.match(r'^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){1,2}\s*([a-z][a-z.0-9]*)\s+(.*)',line)
  if not m:continue
  pc=int(m[1],16);op=m[2];args=m[3].split('@')[0].strip();instructions.append((pc,op,args,line.strip()))
  if op.startswith('ldr') and (n:=re.match(r'(r\d+), \[pc,.*',args)):
   literal=re.search(r'@ 0x([0-9a-f]+)',line)
   if literal:registers[n[1]]=elf.word(int(literal[1],16))
  elif op=='add' and (n:=re.fullmatch(r'(r\d+), pc',args)):
   if n[1] in registers:registers[n[1]]=(registers[n[1]]+pc+4)&0xffffffff
  elif op.startswith(('ldr','str')) and (n:=re.match(r'(r\d+), \[(r\d+)(?:, #(0x[0-9a-f]+|\d+))?\]',args)):
   address=registers.get(n[2],0)+int(n[3] or '0',0)
   if address in targets:
    width={'ldr':4,'str':4,'ldrb':1,'strb':1,'ldrsb':1,'ldrh':2,'strh':2,'ldrsh':2}[op.removesuffix('.w')]
    assert width==4,(hex(pc),hex(address),width)
    targets[address].append({'function':row['addr'],'address':hex(pc),'width':width,'instruction':line.strip()})
   if op.startswith('ldr'):registers.pop(n[1],None)
  elif op in ('bl','blx'):
   for reg in ['r0','r1','r2','r3']:registers.pop(reg,None)
  elif op.startswith('mov') and (n:=re.match(r'(r\d+),',args)):registers.pop(n[1],None)
 functions[row['addr']]=instructions
assert all(targets.values()),[hex(a) for a,v in targets.items() if not v]
repairs=[]
for addr,call in [('0x1846f0',0x1847c0),('0x186bc0',0x186cc4),('0x19e388',0x19e45e),('0x1c1e78',0x1c1f74)]:
 lines=functions[addr];index=next(i for i,l in enumerate(lines) if l[0]==call);loads=[l for l in lines[:index] if re.search(r'\br2, \[r\d+, #0xcac\]',l[2])];assert loads
 repairs.append({'function':addr,'call':hex(call),'argument':'R2 = radio frequency at this+0xcac','load':loads[-1][3],'call_instruction':lines[index][3]})
report={'global_storage':globals_,'timer_accesses':{hex(a):v for a,v in targets.items()},'packet_cache_regions':[{'base':hex(base),'size':36,'layout':{'timer':{'offset':0,'size':4},'volume':{'offset':4,'size':1},'phone_packet':{'offset':5,'size':16},'phone_state_cache':{'offset':21,'size':2},'phone_text_cache':{'offset':23,'size':13}}} for base in [0x25b9f4,0x25bcd4,0x25bea8]],'format_argument_repairs':repairs,'source_manifest':'reports/host-compass.json','tables':'reports/host-compass-tables.json','scope':'Twelve timer fields use 32-bit LDR/STR. Three contiguous regions preserve the original aliases and memcpy/memset extents. Four missing integer formatting arguments are restored from the original R2 loads. This report is not a whole-program alias proof.'}
(ROOT/'reports/host-compass-storage-evidence.json').write_text(json.dumps(report,indent=2)+'\n');print(json.dumps({'timer_fields':len(targets),'timer_references':sum(map(len,targets.values())),'format_repairs':len(repairs)}))
