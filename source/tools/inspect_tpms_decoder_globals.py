#!/usr/bin/env python3
"""Recover original access widths of TPMS decoders globals before reconstruction."""
from pathlib import Path
import argparse,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
parser=argparse.ArgumentParser(description=__doc__)
module='tpms-decoders'
elf=ELF(ROOT.parent/'libcan59.so')
rows=json.loads((ROOT/'reports/typed-tpms-decoders.json').read_text())
analysis=json.loads((ROOT/'reports/tpms-decoders-analysis.json').read_text())
targets={int(a[4:],16):{} for a in analysis['globals'] if a!='dat_252818'};found={a:[] for a in targets}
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
                if targets[address]:assert width==targets[address]['size'],(hex(pc),op,hex(address),targets[address]['size'])
                targets[address]['size']=width
                found[address].append({'function':row['addr'],'instruction':hex(pc),'operation':op,'width':width,'text':line.strip()})
            if op.startswith('ldr'):registers.pop(n[1],None)
        elif op in ('bl','blx'):
            for reg in ['r0','r1','r2','r3']:registers.pop(reg,None)
        elif op.startswith('mov') and (n:=re.match(r'(r\d+),',args)):registers.pop(n[1],None)
# The cache is addressed through memcpy/memcmp, not scalar loads.
assert elf.word(0x18f2a4)+0x18f250+5==0x25be85
targets[0x25be85]['size']=5
found[0x25be85]=[{'function':'0x18f1fc','instruction':'0x18f25c','operation':'memcmp','width':5,'evidence':'R0=PC-relative base+5; R2=5 at 18f25a'}, {'function':'0x18f1fc','instruction':'0x18f268','operation':'memcpy','width':5,'evidence':'same R6 destination, R2=5 at 18f262'}]
assert all(found.values()),[hex(a) for a,items in found.items() if not items]
globals=[]
for addr,description in sorted(targets.items()):
 size=description['size'];sec=next(s for s in elf.sections if s['addr']<=addr<s['addr']+s['size']);initial=0 if sec['type']==8 else int.from_bytes(elf.data[elf.offset(addr,size):elf.offset(addr,size)+size],'little')
 globals.append({'addr':hex(addr),'size':size,'initial':initial,'symbol':'tpmsState_'+format(addr,'x'),'type':{1:'uint8_t',2:'uint16_t',4:'uint32_t',5:'uint8_t[5]'}[size],'external':False})
report={'globals':len(globals),'bytes':sum(g['size'] for g in globals),'resolved_accesses':{hex(a):items for a,items in found.items()},'scope':'Original PC-relative load/store width evidence in selected function bodies; concrete references, not a whole-program alias analysis.'}
(ROOT/'reports/tpms-decoders-global-widths.json').write_text(json.dumps(report,indent=2)+'\n')
(ROOT/'reports/tpms-decoders-scalar-globals.json').write_text(json.dumps(globals,indent=2)+'\n')
print(json.dumps({'globals':len(globals),'bytes':report['bytes'],'references':sum(map(len,found.values()))}))
