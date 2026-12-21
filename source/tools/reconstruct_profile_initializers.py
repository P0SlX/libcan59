#!/usr/bin/env python3
"""Recover the remaining conditional profile constructors and option initializers.

The selected bodies are complete Kuna functions with explicit ABI declarations.
Missing arguments/returns are corrected only from the listed ARM instructions.
Unknown dependencies and any untranslated argument reject generation.
"""
from pathlib import Path
import csv,hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');index=json.loads((RE/'recovered/index.json').read_text());data=(RE/'kuna/libcan59.so.c').read_bytes()
coverage=json.loads((ROOT/'reports/source-coverage.json').read_text());other={r['addr'] for r in coverage if r['status']!='pending' and r.get('source')!='abi/profile_initializers.cpp'}
helper_addresses={0x125f16,0x18b686,0x172ab0,0x144b14,0x1352bc,0x1b274a,0x1321ae,0x127216,0x129904,0x12d71e}
tables={int(r['addr'],16)+8:r for r in json.loads((ROOT/'reports/vtables.json').read_text())}
allocations={}
for r in csv.DictReader((RE/'inventory/factory-types.tsv').open(),delimiter='\t'):
    if r['allocation_bytes'].isdigit():allocations[r['constructors'].split('::')[0]]=int(r['allocation_bytes'])
selected=[]
for r in index:
    cls,_,method=r['name'].partition('::')
    if r['addr'] in other:continue
    if (cls.startswith('CCan') and cls==method) or int(r['addr'],16) in helper_addresses:selected.append(r)
# All calls have recovered prototypes. Base constructors take only this; the
# spurious a1/a2 arguments in Kuna are caller-saved registers, not parameters.
dependencies={
'_ZN4CCan10SetCanTypeEj':('void',['uintptr_t','unsigned']),
'_ZN4CCan13SetSubTypeMaxEj':('void',['uintptr_t','unsigned']),
'_ZNK4CCan13GetCanSubTypeEv':('unsigned',['uintptr_t']),
'_ZN10CCanHanler10GetFsCanTpEv':('unsigned',[]),
'_Z12GetTickCountv':('unsigned',[]),
'_ZN12CCanGolfBase10AutoShowACEh':('void',['uintptr_t','unsigned char']),
'_ZN14CCanGolfBaseXp10AutoShowACEh':('void',['uintptr_t','unsigned char']),
'_ZN7CCanMZD10SetKeyTypeEi':('void',['uintptr_t','int']),
'_ZN13CCanAccordXbs10SetAdtDataEv':('void',['uintptr_t']),
'_ZN16CCanAccordLowXbs10SetAdtDataEv':('void',['uintptr_t']),
'_ZN13CCanToyotaRzc12AdaptiveInitEv':('void',['uintptr_t']),
'_ZN13CCanOldFiesta7GetDataEv':('void',['uintptr_t']),
}
for symbol in elf.symbols:
    if symbol['section'] and re.fullmatch(r'_ZN\w+C[12]Ev',symbol['name']):dependencies[symbol['name']]=('uintptr_t',['uintptr_t'])
for r in selected:
    if int(r['addr'],16) in helper_addresses:dependencies[r['symbols']]=('void',['uintptr_t'])
corrections={
'0x11e838':('_ZN12CCanGolfBase10AutoShowACEh(a0);','_ZN12CCanGolfBase10AutoShowACEh(a0,1);','MOV r1,#1 at 0x11ea38, BL AutoShowAC at 0x11ea4a'),
'0x16108c':('_ZN14CCanGolfBaseXp10AutoShowACEh(a0);','_ZN14CCanGolfBaseXp10AutoShowACEh(a0,1);','MOV r1,#1 at 0x161268, BL AutoShowAC at 0x16127c'),
'0x13a210':('_ZN4CCan13SetSubTypeMaxEj(a0);','_ZN4CCan13SetSubTypeMaxEj(a0,1);','MOV r1,#1 at 0x13a238, BL SetSubTypeMax at 0x13a240'),
'0x150348':('return &a0[0x480];','return a0;','MOV r0,r5 at 0x15057c; unchanged through POP at 0x15058a'),
}
rows=[];bodies={};used=set()
for r in selected:
    original=data[r['c_offset']:r['c_offset']+r['c_len']].decode();body=re.sub(r'//[^\n]*','',original);prototype=body[:body.index('{')];body=body[body.index('{'):body.rindex('}')+1]
    helper=int(r['addr'],16) in helper_addresses;vtable=None
    if r['addr'] in corrections:
        old,new,evidence=corrections[r['addr']];assert old in body,r['addr'];body=body.replace(old,new)
    body=re.sub(r'(_ZN\w+C[12]Ev)\((?:a0(?:,a[1-3])*)?\)',r'\1(self)',body)
    body=re.sub(r'(_Z\w+)\(a0',r'\1(self',body)
    calls=set(re.findall(r'\b(_Z\w+)\(',body));assert calls<=dependencies.keys(),calls-dependencies.keys();used|=calls
    if not helper:
        found=re.search(r'\*a0 = (0x[0-9a-f]+);',body);assert found
        vtable=tables[int(found[1],16)]
        body=body[:found.start()]+'*a0 = reinterpret_cast<uintptr_t>(can59::abi::vtable_'+vtable['addr'][2:]+'+2);'+body[found.end():]
        body=body.replace('return a0;','return self;')
        assert not re.search(r'\ba[1-9]\b',body),r['addr']
    body=body.replace('(int4)a0','(uintptr_t)a0')
    if helper and r['addr']=='0x144b14':
        # Four STRB stores at this+0x41608..0x4160b; avoid Kuna's artificial
        # pointer at address 0x41608 with this used as an array index.
        body='{\n  std::memset(reinterpret_cast<void*>(self+0x41608u),0,4);\n}'
    elif 'unsigned int *a0' in prototype:
        body=re.sub(r'\ba0\b','words',body);body=body.replace('{','{\n  auto* words=reinterpret_cast<std::uint32_t*>(self);',1)
    elif 'void *a0' in prototype:
        body=re.sub(r'\ba0\b','object',body);body=body.replace('{','{\n  void* object=reinterpret_cast<void*>(self);',1)
    elif 'int4 a0' in prototype:body=re.sub(r'\ba0\b','self',body)
    else:raise ValueError(prototype)
    # int4 locals here hold subtype switches, bounded loop offsets or an
    # image-independent object address. Unsigned preserves pointer wrapping.
    body=re.sub(r'\b(?:int4|uint4)\b','std::uint32_t',body)
    body=re.sub(r'(?<!::)\bmemset\b','std::memset',body)
    assert not re.search(r'\ba[0-9]\b|\b(?:uint1|int2|code|undefined)\b',body),r['addr']
    syms=[s['name'] for s in elf.at.get(int(r['addr'],16),[]) if s['section'] and s['type']==2]
    rows.append({'addr':r['addr'],'name':r['name'],'symbols':syms,'source':'abi/profile_initializers.cpp','kind':'helper' if helper else 'constructor','allocation':None if helper else allocations.get(r['name'].split('::')[0]),'vtable':None if helper else vtable['addr'],'dependencies':sorted(calls),'kuna_body_sha256':hashlib.sha256(original.encode()).hexdigest(),'assembly_correction':corrections.get(r['addr'],(None,None,None))[2]})
    bodies[r['addr']]=body
names={symbol:'init_dependency_'+str(i) for i,symbol in enumerate(sorted(used))}
source=['// Complete reconstructed conditional profile initializers. Generated by tools/reconstruct_profile_initializers.py.','#include "can59/abi/ProfileInitializers.hpp"','#include "can59/abi/Vtables.hpp"','#include <cstring>','#include <cstdint>','static_assert(sizeof(void*)==4);']
header=['#pragma once','#include <cstdint>']
for symbol,name in names.items():
    result,args=dependencies[symbol];source.append('extern "C" '+result+' '+name+'('+','.join(args)+') __asm__("'+symbol+'");')
for r in rows:
    result='void' if r['kind']=='helper' else 'uintptr_t';name='profile_init_'+r['addr'][2:]
    decl='extern "C" '+result+' '+name+'(uintptr_t self) __asm__("'+r['symbols'][0]+'");';header.append(decl)
    body=bodies[r['addr']]
    for symbol,ident in names.items():body=body.replace(symbol+'(',ident+'(')
    source+=['','// '+r['addr']+' '+r['name'],decl,'extern "C" '+result+' '+name+'(uintptr_t self) '+body]
    for i,symbol in enumerate(r['symbols'][1:]):source.append('extern "C" '+result+' '+name+'_alias'+str(i)+'(uintptr_t) __asm__("'+symbol+'") __attribute__((alias("'+r['symbols'][0]+'")));')
(ROOT/'abi/profile_initializers.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ProfileInitializers.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/profile-initializers.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'constructors':sum(r['kind']=='constructor' for r in rows),'helpers':sum(r['kind']=='helper' for r in rows)}))
