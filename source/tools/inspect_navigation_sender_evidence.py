#!/usr/bin/env python3
"""Record instruction evidence for navigation reconstruction repairs."""
from pathlib import Path
import json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/navigation-senders.json').read_text())
assembly=(RE/'evidence/navigation-senders.asm').read_text()
instructions={int(m[1],16):m[0].strip() for m in re.finditer(r'^\s*([0-9a-f]+):.*$',assembly,re.M)}
def excerpt(start,end):return [text for address,text in instructions.items() if start<=address<=end]
remainders=[{'address':hex(a),'evidence':excerpt(a-8,a+12)} for a,line in instructions.items() if re.search(r'blx\s+0x1fe0b8\b',line)]
assert len(remainders)==10
assert 'movs' in instructions[0x136c60] and '#0x9' in instructions[0x136c60]
report={
 'functions':len(rows),'storage':'reports/navigation-senders-globals.json','access_widths':'reports/navigation-senders-global-widths.json',
 'restored_remainders':remainders,
 'restored_packet_length':{'function':'0x136aa8','value':9,'evidence':excerpt(0x136c5a,0x136c98)},
 'restored_format_arguments':[{'function':row['addr'],'argument':'signed int at this+0x8c4 (MsgDisM)','evidence':excerpt(int(row['addr'],16),int(row['addr'],16)+0x110)} for row in rows if row['addr'] in ('0x120128','0x136aa8','0x1c84f8')],
 'integrated_dependency':{'function':'0xc8904','source':'abi/navigation_bridge.cpp','structure':'Can_NaviInfo','size':296,'object_offset':'0x7f0','text_capacity':65,'scope':'Actual navigation acquisition executes; five JNI methods are recording doubles.'},
 'cache_semantics':[
  {'function':'0x177a9c','condition':'subtype == 6','compared_bytes':30,'copied_bytes':30,'transmitted_bytes':31,'source':'this+0x840'},
  {'function':'0x177b04','condition':'subtype == 6','compared_bytes':30,'copied_bytes':30,'transmitted_bytes':31,'source':'this+0x881'},
  {'function':'0x120310','compared_bytes':50,'transmitted_bytes':52,'selection':'Changed next-road text first; unchanged next-road permits destination-name update.'}],
 'functions_detail':[{'addr':r['addr'],'name':r['name'],'corrections':r['assembly_corrections']} for r in rows],
 'validation':'reports/arm-navigation-senders-differential.json',
 'limits':['Static evidence and differential tests cover these 23 methods and the stated input domain, not a complete replacement library.','The formatting double compares input format strings and raw numeric arguments plus resulting packets; it does not prove libc floating formatting equivalence.','Text tests use bounded byte strings up to 64 bytes inside the original 65-byte fields.']}
(ROOT/'reports/navigation-senders-reconstruction.json').write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'remainder_calls':len(remainders),'packet_lengths_restored':1,'format_arguments_restored':3}))
