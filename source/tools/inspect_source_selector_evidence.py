#!/usr/bin/env python3
"""Record storage, ABI and statement repairs for the source selector reconstruction."""
from pathlib import Path
import json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/source-selectors.json').read_text())
assembly=(RE/'evidence/source-selectors.asm').read_text()
instructions={int(m[1],16):m[0].strip() for m in re.finditer(r'^\s*([0-9a-f]+):.*$',assembly,re.M)}
def excerpt(start,end):return [text for address,text in instructions.items() if start<=address<=end]
assert all('push.w' in instructions[a] and 'r0, r1, r2' in instructions[a] for a in (0x122204,0x1ba164))
report={
 'functions':len(rows),'storage':'reports/source-selectors-globals.json','scalar_access_widths':'reports/source-selectors-global-widths.json','constant_tables':'reports/source-selectors-tables.json',
 'entry_shims':[{'function':hex(a),'saved_registers':['r0','r1','r2'],'original_entry':instructions[a],'reason':'The iPod scratch contains entry registers. The original Can_GetIpodInfo returns 1 without writing; the Thumb tail branch passes R1/R2 to the C++ implementation without inventing public parameters.'} for a in (0x122204,0x1ba164)],
 'restored_divisors':[{'call':hex(a),'evidence':excerpt(lo,a)} for lo,a in [(0x122392,0x1223a6),(0x122450,0x122460),(0x1ba2d6,0x1ba2ea),(0x1ba394,0x1ba3a4)]],
 'restored_format_words':[{'function':'0x136ea4','evidence':excerpt(0x136f74,0x136f8a)},{'function':'0x1d2584','evidence':excerpt(0x1d2608,0x1d2614)}],
 'restored_packet_length':{'function':'0x1b7bec','evidence':excerpt(0x1b7d3e,0x1b7d4e)},
 'packet_cache_region':{'base':'0x25bcb8','size':18,'layout':[{'offset':0,'size':1,'use':'cached Bluetooth state'},{'offset':1,'size':6,'use':'compared/copied packet bytes'},{'offset':7,'size':10,'use':'backing gap preserved'},{'offset':17,'size':1,'use':'retransmission count'}],'evidence':excerpt(0x156d2e,0x156d3a)+excerpt(0x156d4e,0x156d72)},
 'remainder_calls':[{'address':hex(a),'instruction':line} for a,line in instructions.items() if re.search(r'blx\s+0x(?:1fdfbc|1fe0b8)\b',line)],
 'stack_alignment':'Scratch extent is rounded up to 8 before forming aliases so every negative entry-SP offset retains its ARM alignment; particularly the byte at -0x105 and words at -0x104 in CheryAiRuize.',
 'functions_detail':[{'addr':r['addr'],'name':r['name'],'corrections':r['assembly_corrections']} for r in rows],
 'validation':'reports/arm-source-selectors-differential.json',
 'scope':'Static evidence for these 52 functions; not proof of whole-library linking or universal behavior of dependencies.'}
assert len(report['remainder_calls'])==9
(ROOT/'reports/source-selectors-reconstruction.json').write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'entry_shims':2,'restored_divisors':4,'remainder_calls':len(report['remainder_calls'])}))
