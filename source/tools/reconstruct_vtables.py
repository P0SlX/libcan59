#!/usr/bin/env python3
"""Rebuild native vtable data from resolved ELF relocations, without RTTI guesses."""
from pathlib import Path
import json,sys
ROOT=Path(__file__).resolve().parents[1];sys.path.insert(0,str(ROOT.parent/'reverse-engineering/scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');tables=[];targets={}
for s in elf.symbols:
    if not s['section'] or not s['name'].startswith('_ZTV') or not s['demangled'].startswith('vtable for CCan'):continue
    if s['name'] in ('_ZTV4CCan','_ZTV9CCanBMWX1','_ZTV6CCanEQ'):continue # Compiler emits these native classes.
    assert elf.word(s['addr'])==0 and elf.pointer(s['addr']+4)==(0,'')
    assert s['size']%4==0
    cls=s['demangled'][11:];slots=[]
    for offset in range(8,s['size'],4):
        p,external=elf.pointer(s['addr']+offset)
        if external:
            _,symindex=elf.reloc[s['addr']+offset];symbol=elf.symbols[symindex]['name'];name=external;originals=[symbol]
        else:
            choices=[x for x in elf.symbols if x['section'] and x['type']==2 and x['value']==p]
            assert choices,(s,offset,p)
            choices.sort(key=lambda x:(not x['demangled'].startswith(cls+'::'),'D1Ev' not in x['name'],x['name']))
            symbol=choices[0]['name'];name=choices[0]['demangled'];originals=[x['name'] for x in choices]
        if symbol not in targets:targets[symbol]='entry_'+str(len(targets))
        slots.append({'offset':offset-8,'target':symbol,'name':name,'original_aliases':originals})
    tables.append({'class':cls,'addr':hex(s['addr']),'symbol':s['name'],'size':s['size'],'slots':slots,'source':'abi/vtables.cpp','status':'data_reconstructed_method_dependencies_may_be_pending'})
header=['#pragma once','#include <stdint.h>','namespace can59::abi {','using VirtualEntry=void(*)();','extern "C" {']
source=['// All original prefixes are zero: offset-to-top=0 and no RTTI.','#include "can59/abi/Vtables.hpp"','static_assert(sizeof(void*)==4);','namespace can59::abi {']
for symbol,local in targets.items():source.append(f'extern "C" void {local}() __asm__("{symbol}");')
for t in tables:
    local='vtable_'+t['addr'][2:];length=t['size']//4
    header.append(f'extern const VirtualEntry {local}[{length}] __asm__("{t["symbol"]}"); // {t["class"]}')
    source.append('// '+t['addr']+': '+t['class'])
    source.append(f'const VirtualEntry {local}[{length}]={{nullptr,nullptr,')
    source+=['    '+targets[slot['target']]+', // '+hex(slot['offset'])+' '+slot['name'] for slot in t['slots']]
    source.append('};')
source.append('}');header+=['}','}']
(ROOT/'abi/vtables.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/Vtables.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/vtables.json').write_text(json.dumps(tables,indent=2)+'\n')
print(f'{len(tables)} native vtables; {sum(len(t["slots"]) for t in tables)} entries; {len(targets)} referenced function symbols')
