#!/usr/bin/env python3
"""Recover whole simple constructors: base initialization, vptr, zero ranges, constants.

Only complete recognized bodies are emitted. Conditional setup and unknown calls
remain pending. Source addresses are translated to rebuilt vtable symbols.
"""
from pathlib import Path
import ast,csv,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');tables={int(t['addr'],16)+8:t for t in json.loads((ROOT/'reports/vtables.json').read_text())}
existing={r['addr'] for r in json.loads((ROOT/'reports/source-coverage.json').read_text()) if r['status']!='pending' and r.get('source')!='abi/constructors.cpp'}
allocations={}
for f in csv.DictReader((RE/'inventory/factory-types.tsv').open(),delimiter='\t'):
    if re.fullmatch(r'\d+',f['allocation_bytes']):allocations[f['constructors'].split('::')[0]]=int(f['allocation_bytes'])
known_bases={symbol['name'] for symbol in elf.symbols if symbol['section'] and re.fullmatch(r'_ZN\w+C[12]Ev',symbol['name'])}
files={};rows=[]
def number(s):
    if re.fullmatch(r'-?(0x[0-9a-f]+|\d+)',s):return int(s,0)
    if s.startswith("'"):
        v=ast.literal_eval(s)
        if isinstance(v,str) and len(v)==1:return ord(v)
    raise ValueError(s)
def pointer(s):
    if s=='a0':return 0
    m=re.fullmatch(r'&a0\[(0x[0-9a-f]+|\d+)\]',s)
    if m:return int(m[1],0)*4
    m=re.fullmatch(r'\(void \*\)\(\(int4\)a0 \+ (0x[0-9a-f]+|\d+)\)',s)
    if m:return int(m[1],0)
    raise ValueError(s)
def location(s):
    if s=='*a0':return 0,4
    m=re.fullmatch(r'a0\[(0x[0-9a-f]+|\d+)\]',s)
    if m:return int(m[1],0)*4,4
    m=re.fullmatch(r'\(\((char|uint1|unsigned short|unsigned int|int4|uint4) \*\)a0\)\[(0x[0-9a-f]+|\d+)\]',s)
    if m:
        width={'char':1,'uint1':1,'unsigned short':2,'unsigned int':4,'int4':4,'uint4':4}[m[1]]
        return int(m[2],0)*width,width
    m=re.fullmatch(r'\*\((char|unsigned short) \*\)&a0\[(0x[0-9a-f]+|\d+)\]',s)
    if m:return int(m[2],0)*4,1 if m[1]=='char' else 2
    raise ValueError(s)
for e in json.loads((RE/'recovered/index.json').read_text()):
    if '::' not in e['name'] or e['addr'] in existing:continue
    cls,method=e['name'].split('::',1)
    if cls!=method or not cls.startswith('CCan'):continue
    p=RE/e['source']
    if p not in files:files[p]=p.read_bytes()
    text=files[p][e['c_offset']:e['c_offset']+e['c_len']].decode();text=re.sub(r'//[^\n]*','',text);body=text[text.index('{')+1:text.rindex('}')].strip()
    if e['addr']=='0x197d00':
        # 0x197ec0 MOV r0,r5 restores this; r0 is untouched through POP at
        # 0x197f88. Kuna incorrectly reports an interior pointer as return.
        assert 'return &a0[0x4c0];' in body
        body=body.replace('return &a0[0x4c0];','return a0;')
    steps=[];valid=True;has_base=False;vtable=None;returned=False;return_offset=0;minimum=0
    try:
        for line in body.splitlines():
            line=line.strip()
            if not line:continue
            if returned:raise ValueError('after return')
            if line=='return a0;':returned=True;continue
            result=re.fullmatch(r'return &a0\[(0x[0-9a-f]+|\d+)\];',line)
            if result:returned=True;return_offset=int(result[1],0)*4;continue
            base_call=re.fullmatch(r'(_ZN\w+C[12]Ev)\((?:a0(?:,a[1-3])*)?\);',line)
            if base_call and base_call[1] in known_bases:
                if has_base:raise ValueError('multiple base constructors')
                steps.append({'operation':'base','symbol':base_call[1]});has_base=True;minimum=max(minimum,0xf18);continue
            m=re.fullmatch(r'(_ZN4CCan10SetCanTypeEj|_ZN4CCan13SetSubTypeMaxEj)\(a0,([^,]+)\);',line)
            if m:steps.append({'operation':'type' if 'SetCanType' in m[1] else 'subtype_max','value':number(m[2])});continue
            m=re.fullmatch(r'memset\((.+),([^,]+),([^,]+)\);',line)
            if m:
                offset,value,count=pointer(m[1]),number(m[2]),number(m[3]);steps.append({'operation':'fill','offset':offset,'value':value,'count':count});minimum=max(minimum,offset+count);continue
            m=re.fullmatch(r'(.+) = (.+);',line)
            if m:
                offset,width=location(m[1]);value=number(m[2]);minimum=max(minimum,offset+width)
                if offset==0 and width==4 and value in tables:
                    if vtable is not None:raise ValueError('multiple vtables')
                    vtable=tables[value];steps.append({'operation':'vtable','symbol':vtable['symbol'],'addr':vtable['addr']});continue
                if offset==0:raise ValueError('unknown vptr')
                steps.append({'operation':'store','offset':offset,'width':width,'value':value});continue
            raise ValueError(line)
    except (ValueError,SyntaxError):valid=False
    if not valid or not returned or not has_base or not vtable:continue
    if cls in allocations and minimum>allocations[cls]:continue
    sy=[s for s in elf.at.get(int(e['addr'],16),[]) if s['section'] and s['type']==2 and s['name']]
    rows.append({'addr':e['addr'],'name':e['name'],'class':cls,'symbols':[s['name'] for s in sy],'steps':steps,'vtable':vtable['addr'],'minimum_storage':minimum,'allocation':allocations.get(cls),'return_offset':return_offset,'source':'abi/constructors.cpp','status':'source_reconstructed_pending_differential'})
# Keep only constructor chains whose bases are also completely reconstructed.
while True:
    supplied={symbol for row in rows for symbol in row['symbols']}|{'_ZN4CCanC2Ev'}
    retained=[row for row in rows if all(step['symbol'] in supplied for step in row['steps'] if step['operation']=='base')]
    if len(retained)==len(rows):break
    rows=retained
source=['''// Generated only from complete, recognized constructor bodies.
#include "can59/abi/Constructors.hpp"
#include "can59/abi/Vtables.hpp"
#include <cstring>
static_assert(sizeof(void*)==4);
extern "C" void set_type(uint32_t,uint32_t) __asm__("_ZN4CCan10SetCanTypeEj");
extern "C" void set_subtype_max(uint32_t,uint32_t) __asm__("_ZN4CCan13SetSubTypeMaxEj");
template<class T> static void write(uint32_t object,unsigned offset,T value) {std::memcpy(reinterpret_cast<void*>(uintptr_t(object+offset)),&value,sizeof value);}
'''];header=['#pragma once','#include <stdint.h>']
bases={symbol:'construct_base_'+str(i) for i,symbol in enumerate(sorted({step['symbol'] for row in rows for step in row['steps'] if step['operation']=='base'}))}
for symbol,ident in bases.items():source.append(f'extern "C" uint32_t {ident}(uint32_t) __asm__("{symbol}");')
for row in rows:
    name='constructor_'+row['addr'][2:];decl=f'extern "C" uint32_t {name}(uint32_t object) __asm__("{row["symbols"][0]}");';header.append(decl);source+=['// '+row['addr']+': '+row['class'],decl,f'extern "C" uint32_t {name}(uint32_t object) {{']
    for s in row['steps']:
        op=s['operation']
        if op=='base':source.append('    '+bases[s['symbol']]+'(object);')
        elif op=='vtable':source.append('    write<uint32_t>(object,0,reinterpret_cast<uint32_t>(can59::abi::vtable_'+s['addr'][2:]+'+2));')
        elif op in ('type','subtype_max'):source.append('    set_'+op+'(object,'+str(s['value']&0xffffffff)+'u);')
        elif op=='fill':source.append(f'    std::memset(reinterpret_cast<void*>(uintptr_t(object+{s["offset"]}u)),{s["value"]},{s["count"]}u);')
        else:source.append(f'    write<uint{s["width"]*8}_t>(object,{s["offset"]}u,static_cast<uint{s["width"]*8}_t>({s["value"]&0xffffffff}u));')
    source+=['    return object+'+str(row['return_offset'])+'u;','}']
    for i,alias in enumerate(row['symbols'][1:]):source.append(f'extern "C" uint32_t {name}_alias{i}(uint32_t) __asm__("{alias}") __attribute__((alias("{row["symbols"][0]}")));')
(ROOT/'abi/constructors.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/Constructors.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/constructors.json').write_text(json.dumps(rows,indent=2)+'\n');print(f'{len(rows)} complete constructors reconstructed')
