#!/usr/bin/env python3
"""Recover complete ordered cache-dispatch JNI wrappers; reject other bodies."""
from pathlib import Path
import csv,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');symbols={s['name']:s for s in elf.symbols if s['section']}
index={x['addr']:x for x in json.loads((RE/'recovered/index.json').read_text())};files={};rows=[];callees={}
body_re=re.compile(r'\A// Function: [^\n]+\nvoid \w+\([^\n]*\)[^\n]*\n\{\s*(.*?)\s*return;\s*\}\s*\Z',re.S)
branch_re=re.compile(r'if \(dat_([0-9a-f]+)\) \{\s*(_ZN\w+)\(dat_\1(,[^;]*)?\); // tail-call\s*return;\s*\}\s*',re.S)
types={'int':'int32_t','unsigned int':'uint32_t','char':'uint8_t','unsigned char':'uint8_t','short':'int16_t','unsigned short':'uint16_t','long':'int32_t','unsigned long':'uint32_t'}
def expression(value,n):
    if re.fullmatch(r'a\d+',value):
        return value if 2<=int(value[1:])<n+2 else None
    m=re.fullmatch(r'\((uint1|uint2|uint4|int4)\)(a\d+)',value)
    if m and 2<=int(m[2][1:])<n+2:return 'static_cast<'+{'uint1':'uint8_t','uint2':'uint16_t','uint4':'uint32_t','int4':'int32_t'}[m[1]]+'>('+m[2]+')'
    m=re.fullmatch(r'(a\d+) & (0x[0-9a-f]+|\d+)',value)
    if m and 2<=int(m[1][1:])<n+2:return value
    if re.fullmatch(r'-?(0x[0-9a-f]+|\d+)',value):return value
    return None
for m in csv.DictReader((RE/'inventory/jni-methods.tsv').open(),delimiter='\t'):
    if not re.fullmatch(r'\(I*\)V',m['signature']):continue
    n=m['signature'].count('I');e=index[m['addr']];p=RE/e['source']
    if p not in files:files[p]=p.read_bytes()
    source=files[p][e['c_offset']:e['c_offset']+e['c_len']].decode();match=body_re.fullmatch(source)
    if not match:continue
    body=match[1];branches=[];valid=True
    while body:
        b=branch_re.match(body)
        if not b:valid=False;break
        body=body[b.end():];symbol=b[2]
        if symbol not in symbols:valid=False;break
        s=symbols[symbol];params=s['demangled'].split('(',1)[1].rsplit(')',1)[0].split(', ')
        if params==['']:params=[]
        if any(p not in types for p in params):valid=False;break
        values=b[3][1:].split(',') if b[3] else []
        if len(values)!=len(params):valid=False;break
        exprs=[expression(v,n) for v in values]
        if any(v is None for v in exprs):valid=False;break
        branches.append({'cache':'0x'+b[1],'callee':symbol,'callee_addr':hex(s['addr']),'parameter_types':[types[p] for p in params],'expressions':exprs})
    if not valid or not branches:continue
    rows.append({'name':m['name'],'addr':m['addr'],'signature':m['signature'],'arguments':n,'branches':branches,'source':'abi/jni_commands.cpp','status':'source_reconstructed_dependency_implementations_may_be_pending'})
    for b in branches:callees[b['callee']]=b
header='#pragma once\n#include <jni.h>\nextern "C" {\n';source='// Generated from whole JNI dispatch bodies; no fallback branches or stubs.\n#include "can59/abi/JniCommands.hpp"\n#include "can59/abi/JniGetters.hpp"\n#include <cstdint>\n'
for i,(symbol,b) in enumerate(sorted(callees.items())):
    b['local']='callee_'+str(i)
    source+='extern "C" void '+b['local']+'(void*'+''.join(','+t for t in b['parameter_types'])+') __asm__("'+symbol+'");\n'
for r in rows:
    args='[[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz'+''.join(',[[maybe_unused]] jint a'+str(i+2) for i in range(r['arguments']))
    header+='void '+r['name']+'('+args+');\n'
    source+='\n// '+r['addr']+': '+r['signature']+'\nextern "C" void '+r['name']+'('+args+') {\n'
    for b in r['branches']:
        source+='    if(auto* object=can59::abi::nativeCache('+b['cache']+')) {\n        '+callees[b['callee']]['local']+'(object'+''.join(',static_cast<'+t+'>('+v+')' for t,v in zip(b['parameter_types'],b['expressions']))+');\n        return;\n    }\n'
    source+='}\n'
(ROOT/'include/can59/abi/JniCommands.hpp').write_text(header+'}\n');(ROOT/'abi/jni_commands.cpp').write_text(source)
(ROOT/'reports/jni-commands.json').write_text(json.dumps(rows,indent=2)+'\n')
print(f'{len(rows)} complete wrappers; {len(callees)} referenced methods; {sum(len(r["branches"]) for r in rows)} ordered dispatch branches')
