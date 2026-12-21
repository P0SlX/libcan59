#!/usr/bin/env python3
"""Record original PC-relative references and access widths of key-handler globals."""
from pathlib import Path
import argparse,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument('module',choices=['pan-keys','p-keys','keys'])
module=parser.parse_args().module
elf=ELF(ROOT.parent/'libcan59.so')
rows=json.loads((ROOT/'reports'/(module+'.json')).read_text())
globals=json.loads((ROOT/'reports'/(module+'-globals.json')).read_text())
targets={int(g['addr'],16):g for g in globals};found={a:[] for a in targets}
assembly=(RE/'evidence'/(module+'.asm')).read_text()
for row in rows:
    body=assembly.split('// '+row['addr']+' ')[1].split('\n// ')[0];registers={}
    for line in body.splitlines():
        m=re.match(r'^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){1,2}\s*([a-z][a-z.0-9]*)\s+(.*)',line)
        if not m:continue
        pc=int(m[1],16);op=m[2];args=m[3].split('@')[0].strip()
        if op.startswith('ldr') and (n:=re.match(r'(r\d+), \[pc,.*',args)):
            literal=re.search(r'@ 0x([0-9a-f]+)',line)
            if literal:registers[n[1]]=elf.word(int(literal[1],16))
        elif op=='add' and (n:=re.fullmatch(r'(r\d+), pc',args)):
            if n[1] in registers:registers[n[1]]=(registers[n[1]]+pc+4)&0xffffffff
        elif op.startswith(('ldr','str')) and (n:=re.match(r'(r\d+), \[(r\d+)(?:, #0x([0-9a-f]+))?\]',args)):
            address=registers.get(n[2],0)+int(n[3] or '0',16)
            if address in targets:
                width={'ldr':4,'str':4,'ldrb':1,'strb':1,'ldrsb':1,'ldrh':2,'strh':2,'ldrsh':2}[op.removesuffix('.w')]
                assert width==targets[address]['size'],(hex(pc),op,hex(address),targets[address]['size'])
                found[address].append({'function':row['addr'],'instruction':hex(pc),'operation':op,'width':width,'text':line.strip()})
            if op.startswith('ldr'):registers.pop(n[1],None)
        elif op in ('bl','blx'):
            for reg in ['r0','r1','r2','r3']:registers.pop(reg,None)
        elif op.startswith('mov') and (n:=re.match(r'(r\d+),',args)):registers.pop(n[1],None)
assert all(found.values()),[hex(a) for a,items in found.items() if not items]
report={'globals':len(globals),'bytes':sum(g['size'] for g in globals),'initial_values':{g['addr']:g['initial'] for g in globals},'resolved_accesses':{hex(a):items for a,items in found.items()},'scope':'Resolve the shown PC-relative literal loads and ADD PC addresses, then match each shown original access width to its source declaration. This bounded inspection does not claim control-flow analysis of all accesses elsewhere in the complete library.'}
(ROOT/'reports'/(module+'-global-widths.json')).write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({'module':module,'globals':report['globals'],'bytes':report['bytes'],'references':sum(map(len,found.values()))}))
