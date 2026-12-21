#!/usr/bin/env python3
"""Reconstruct only whole recognized destructor bodies, retaining original ABI aliases."""
from pathlib import Path
import json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');tables={int(t['addr'],16)+8:t for t in json.loads((ROOT/'reports/vtables.json').read_text())}
existing={r['addr'] for r in json.loads((ROOT/'reports/source-coverage.json').read_text()) if r['status']!='pending' and r.get('source')!='abi/destructors.cpp'}
files={};rows=[];dependencies={}
for e in json.loads((RE/'recovered/index.json').read_text()):
    if '::~' not in e['name'] or e['addr'] in existing:continue
    p=RE/e['source']
    if p not in files:files[p]=p.read_bytes()
    text=files[p][e['c_offset']:e['c_offset']+e['c_len']].decode();body=text[text.index('{')+1:text.rindex('}')].strip()
    steps=[];valid=True;returned=False
    for line in body.splitlines():
        line=line.strip()
        if not line:continue
        if returned:valid=False;break
        if line in ('return;','return a0;'):returned=True;continue
        m=re.fullmatch(r'\*a0 = (0x[0-9a-f]+);',line)
        if m and int(m[1],16) in tables:
            t=tables[int(m[1],16)];steps.append({'operation':'vtable','addr':t['addr']});continue
        m=re.fullmatch(r'a0\[(0x[0-9a-f]+|\d+)\] = (0x[0-9a-f]+|\d+);',line)
        if m:steps.append({'operation':'store','offset':int(m[1],0)*4,'value':int(m[2],0)});continue
        m=re.fullmatch(r'(_ZN[0-9A-Za-z_]+)\(a0\);',line)
        if m:
            candidates=[s for s in elf.symbols if s['name']==m[1] and s['section']]
            if len(candidates)!=1:valid=False;break
            d=candidates[0];dependencies[d['name']]={'symbol':d['name'],'addr':hex(d['addr']),'name':d['demangled']};steps.append({'operation':'call','symbol':d['name']});continue
        if line=='operator delete(a0);':steps.append({'operation':'delete'});continue
        valid=False;break
    if not valid or not returned:continue
    symbols=[s['name'] for s in elf.at[int(e['addr'],16)] if s['section'] and s['type']==2]
    rows.append({'addr':e['addr'],'name':e['name'],'symbols':symbols,'steps':steps,'source':'abi/destructors.cpp'})
source=['''// Whole recognized destructor bodies; no fallback stubs.
#include "can59/abi/Destructors.hpp"
#include "can59/abi/Vtables.hpp"
#include <cstring>
static_assert(sizeof(void*)==4);
extern "C" void release_object(uint32_t) __asm__("_ZdlPv");
static void write(uint32_t object,unsigned offset,uint32_t value) {std::memcpy(reinterpret_cast<void*>(uintptr_t(object+offset)),&value,4);}
'''];header=['#pragma once\n#include <stdint.h>\n']
used={s['symbol'] for r in rows for s in r['steps'] if s['operation']=='call'}
deps={name:'dependency_'+str(i) for i,name in enumerate(sorted(used))}
for name,ident in deps.items():source.append(f'extern "C" uint32_t {ident}(uint32_t) __asm__("{name}");')
for r in rows:
    ident='destructor_'+r['addr'][2:];symbol=r['symbols'][0]
    decl=f'extern "C" uint32_t {ident}(uint32_t object)'
    header.append(decl+f' __asm__("{symbol}");')
    source.append('// '+r['addr']+': '+r['name']+'\n'+decl+' {')
    for step in r['steps']:
        op=step['operation']
        if op=='vtable':source.append(f'    write(object,0,reinterpret_cast<uint32_t>(can59::abi::vtable_{step["addr"][2:]}+2));')
        elif op=='store':source.append(f'    write(object,{step["offset"]}u,{step["value"]}u);')
        elif op=='call':source.append(f'    {deps[step["symbol"]]}(object);')
        elif op=='delete':source.append('    release_object(object);')
    source.append('    return object;\n}')
    for i,alias in enumerate(r['symbols'][1:]):source.append(f'extern "C" uint32_t {ident}_alias{i}(uint32_t) __asm__("{alias}") __attribute__((alias("{symbol}")));')
(ROOT/'abi/destructors.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/Destructors.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'reports/destructors.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/destructor-dependencies.json').write_text(json.dumps([dependencies[n] for n in sorted(used)],indent=2)+'\n')
print(json.dumps({'functions':len(rows),'dependencies':len(used)}))
