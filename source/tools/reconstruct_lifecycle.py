#!/usr/bin/env python3
"""Recover complete simple Start/Stop sequences, preserving call order and delays."""
from pathlib import Path
import json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');existing={r['addr'] for r in json.loads((ROOT/'reports/source-coverage.json').read_text()) if r['status']!='pending' and r.get('source')!='abi/lifecycle.cpp'}
files={};rows=[]
for e in json.loads((RE/'recovered/index.json').read_text()):
    if not e['name'].endswith(('::Start','::Stop')) or e['addr'] in existing:continue
    p=RE/e['source']
    if p not in files:files[p]=p.read_bytes()
    text=files[p][e['c_offset']:e['c_offset']+e['c_len']].decode();text=re.sub(r'//[^\n]*','',text)
    body=text[text.index('{')+1:text.rindex('}')].strip();steps=[];valid=True;result=None
    while body:
        m=re.match(r'_ZN4CCan10DisconnectEv\((?:a[0-3](?:,a[0-3])*)?\);',body)
        if m:steps.append({'operation':'disconnect'})
        else:
            m=re.match(r'_Z5Sleepi\((0x[0-9a-f]+|\d+)\);',body)
            if m:steps.append({'operation':'sleep','milliseconds':int(m[1],0)})
            else:
                m=re.match(r'\(\*\*\(code \*\*\)\(\*a0 \+ 0x18\)\)\((?:a0)?\);',body)
                if m:steps.append({'operation':'connect'})
                else:
                    m=re.fullmatch(r'return(?: (0|1))?;',body)
                    if m:result=m[1] if m[1] is not None else 'result'
                    else:valid=False;break
        body=body[m.end():].strip()
    if not valid or result is None or not steps:continue
    sy=[s for s in elf.at.get(int(e['addr'],16),[]) if s['section'] and s['type']==2 and s['name']]
    rows.append({'addr':e['addr'],'name':e['name'],'symbols':[s['name'] for s in sy],'steps':steps,'return':result,'source':'abi/lifecycle.cpp','status':'source_reconstructed_pending_differential'})
header=['#pragma once','#include <stdint.h>'];source=['''// Whole Start/Stop bodies reconstructed from control-flow-checked Kuna templates.
#include "can59/abi/Lifecycle.hpp"
#include <string.h>
static_assert(sizeof(void*)==4);
extern "C" uint32_t disconnect_native(uint32_t) __asm__("_ZN4CCan10DisconnectEv");
extern "C" uint32_t sleep_native(uint32_t) __asm__("_Z5Sleepi");
static uint32_t connect_native(uint32_t object) {
    uint32_t table,target;memcpy(&table,reinterpret_cast<void*>(uintptr_t(object)),4);
    memcpy(&target,reinterpret_cast<void*>(uintptr_t(table+0x18)),4);
    return reinterpret_cast<uint32_t(*)(uint32_t)>(uintptr_t(target))(object);
}
''']
for row in rows:
    name='lifecycle_'+row['addr'][2:];decl=f'extern "C" uint32_t {name}(uint32_t object) __asm__("{row["symbols"][0]}");';header.append(decl);source+=['// '+row['addr']+': '+row['name'],decl,f'extern "C" uint32_t {name}(uint32_t object) {{','    [[maybe_unused]] uint32_t result=object;']
    for step in row['steps']:
        if step['operation']=='sleep':source.append('    result=sleep_native('+str(step['milliseconds'])+'u);')
        else:source.append('    result='+step['operation']+'_native(object);')
    source+=['    return '+row['return']+';','}']
    for i,alias in enumerate(row['symbols'][1:]):source.append(f'extern "C" uint32_t {name}_alias{i}(uint32_t) __asm__("{alias}") __attribute__((alias("{row["symbols"][0]}")));')
(ROOT/'abi/lifecycle.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/Lifecycle.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/lifecycle.json').write_text(json.dumps(rows,indent=2)+'\n');print(f'{len(rows)} complete Start/Stop functions reconstructed')
