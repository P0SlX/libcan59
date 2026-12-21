#!/usr/bin/env python3
"""Recover whole scalar/conditional profile Start/Stop bodies with typed calls.

Only known scalar ABI signatures and virtual slots are accepted. Stack-recovery
artifacts, unknown calls and incomplete argument lists remain pending.
"""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');index=json.loads((RE/'recovered/index.json').read_text());data=(RE/'kuna/libcan59.so.c').read_bytes()
existing={r['addr'] for r in json.loads((ROOT/'reports/source-coverage.json').read_text()) if r['status']!='pending' and r.get('source')!='abi/profile_lifecycle.cpp'}
types={'unsigned char':'std::uint8_t','char':'char','signed char':'std::int8_t','int':'int','unsigned int':'unsigned','short':'short','unsigned short':'unsigned short','bool':'bool','unsigned long':'unsigned long'}
deps={}
for s in elf.symbols:
    if not s['section'] or s['type']!=2:continue
    m=re.fullmatch(r'CCan\w*::\w+\(([^()]*)\)(?: const)?',s['demangled'])
    if not m:continue
    args=m[1].split(', ') if m[1] else []
    if not all(a in types for a in args):continue
    static=s['name'] in ('_ZN10CCanHanler10GetFsCanTpEv','_ZN10CCanHanler12GetUISubTypeEv')
    deps[s['name']]={'addr':hex(s['addr']),'name':s['demangled'],'types':([] if static else ['uintptr_t'])+[types[a] for a in args],'member':not static}
for symbol,params in [('_Z10Can_GetVolv',[]),('_Z13Gan_IsVolMutev',[]),('_Z5Sleepi',['int']),('_Z17Can_SendCan360Msghhhhhhhh',['std::uint8_t']*8),('_Z12GetTickCountv',[]),('_Z13Can_GetUIModev',[]),('_Z10Can_SoSynci',['int']),('_Z11Can_CoreVerv',[]),('_Z7GetCansh',['std::uint8_t']),('_Z6GetYw5v',[]),('_Z7GetLgb5v',[]),('_Z11Can_GetLangv',[]),('_Z18Can_SendConfigDataPhi',['uintptr_t','int'])]:
    sy=next(s for s in elf.symbols if s['name']==symbol and s['section']);deps[symbol]={'addr':hex(sy['addr']),'name':sy['demangled'],'types':params,'member':False}
preset='_ZN4CCan13SendPresetMsgEhhPhhh'
ps=next(s for s in elf.symbols if s['name']==preset and s['section'])
deps[preset]={'addr':hex(ps['addr']),'name':ps['demangled'],'types':['uintptr_t','std::uint8_t','std::uint8_t','unsigned char*','std::uint8_t','std::uint8_t'],'member':True}
virtuals={0x18:[],0x2c:['unsigned','void*','unsigned'],0x30:['unsigned','std::uint8_t'],0x34:['unsigned','std::uint8_t','std::uint8_t'],0x38:['unsigned']+['std::uint8_t']*3,0x3c:['unsigned']+['std::uint8_t']*4,0x40:['unsigned']+['std::uint8_t']*5,0x44:[],0x58:['std::uint8_t']*4,0x64:['std::uint8_t']*2}
def arguments(text):
    result=[];start=0;depth=0
    for i,c in enumerate(text):
        if c in '([':depth+=1
        elif c in ')]':depth-=1
        elif c==',' and depth==0:result.append(text[start:i].strip());start=i+1
    if text[start:].strip():result.append(text[start:].strip())
    return result
def rewrite_calls(body,callees):
    pos=0;out=''
    pattern=r'\b('+ '|'.join(map(re.escape,callees))+r')\('
    while True:
        m=re.search(pattern,body[pos:])
        if not m:return out+body[pos:]
        begin=pos+m.start();op=pos+m.end();end=op;depth=1
        while depth:
            if body[end]=='(':depth+=1
            elif body[end]==')':depth-=1
            end+=1
        symbol=m[1];info=callees[symbol];args=arguments(body[op:end-1]);count=len(info['types'])
        if info['member'] and not args:args=['a0']
        if len(args)<count:raise ValueError('missing argument '+symbol)
        # Extra operands on Kuna calls are volatile register artifacts. All real
        # parameters come from the exported mangled ABI signature.
        args=args[:count]
        if info['member']:
            if args[0]!='a0':raise ValueError('unexpected this argument')
            args[0]='self'
        for i,arg in enumerate(args):args[i]=rewrite_calls(arg,callees) if '(' in arg else arg
        out+=body[pos:begin]+info['ident']+'('+','.join(args)+')';pos=end
stack_recoveries=json.loads((ROOT/'tools/profile_lifecycle_stack.json').read_text())
zero_returns={'0x158a6c':'0x158a76','0x1e66cc':'0x1e66de','0x1e2288':'0x1e22b4','0x1e9a18':'0x1e9a44','0x1e51dc':'0x1e51e6','0x1e5894':'0x1e589e','0x1ebc98':'0x1ebcaa','0x12a652':'0x12a6b8'}
rows=[];used=set();used_slots=set();rejected=[]
for row in index:
    if row['addr'] in existing or not row['name'].endswith(('::Start','::Stop')) or not row['name'].startswith('CCan'):continue
    text=re.sub(r'//[^\n]*','',data[row['c_offset']:row['c_offset']+row['c_len']].decode());proto=text[:text.index('{')];body=text[text.index('{'):text.rindex('}')+1]
    correction=None
    if row['addr'] in zero_returns:
        # At each recorded address MOVS r0,#0 supplies both a field reset and
        # the return value; subsequent stores/epilogue leave r0 unchanged.
        assert 'return;' in body
        body=body.replace('return;','return 0;')
        correction='MOVS r0,#0 at '+zero_returns[row['addr']]+'; unchanged through return'
    if row['addr']=='0x1bf58c':
        assert 'return (uint8)v1 << 0x20;' in body
        body=body.replace('return (uint8)v1 << 0x20;','return 0;')
        correction='MOV r4,#0 at 0x1bf598 and MOV r0,r4 at 0x1bf5b6; no 64-bit result'
    if row['addr']=='0x16c4d0':
        body=re.sub(r'unsigned int v1;\s*uint4 v2;', 'unsigned char v1[5] = {};',body)
        body=body.replace('v1 = 0;','').replace('v2 = a1 & 0xffffff00;','')
        correction='STR zero word [sp] at 0x16c4dc plus STRB zero [sp+4] at 0x16c4e2; five-byte payload'
    if row['addr'] in stack_recoveries:
        recovered=stack_recoveries[row['addr']]
        assert hashlib.sha256(data[row['c_offset']:row['c_offset']+row['c_len']]).hexdigest()==recovered['kuna_sha256']
        body=recovered['body'];correction=recovered['evidence']
    try:
        if any(t in body for t in ('Stack','dat_','__stack','CONCAT','ZEXT','SEXT','memset','memcpy','__android','fopen','operator')):raise ValueError('unrecovered stack/global/complex call')
        if '"' in body and row['addr'] not in ('0x170f7c','0x17d6b4'):raise ValueError('unrecovered string')
        if row['addr'] not in stack_recoveries and row['addr'] not in ('0x12a652','0x16c4d0') and re.search(r'\b(?:char|uint1|int4|uint4)\s+v\d+\s*\[',body):raise ValueError('local array')
        if re.search(r'\breturn\s*;',body):raise ValueError('unspecified return')
        local_slots={0x30} if row['addr']=='0x1ce948' else set()
        def virtual(m):
            slot=int(m[1],0)
            if slot not in virtuals:raise ValueError('unknown virtual slot')
            if slot in (0x58,0x64):
                cls=row['name'].split('::')[0]
                table=next(s for s in elf.symbols if s['name']=='_ZTV'+str(len(cls))+cls and s['section'])
                target,_=elf.pointer(table['addr']+8+slot)
                signature=next(s['demangled'] for s in elf.at[target&~1] if s['type']==2)
                expected='::Query(unsigned char, unsigned char, unsigned char, unsigned char)' if slot==0x58 else '::AmpCtrl(unsigned char, unsigned char)'
                if not signature.endswith(expected):raise ValueError('unverified extended virtual slot')
            local_slots.add(slot);return 'virtual_'+hex(slot)[2:]+'('
        body=re.sub(r'\(\*\*\(code \*\*\)\(\*a0 \+ (0x[0-9a-f]+|\d+)\)\)\(',virtual,body)
        calls=set(re.findall(r'\b(_Z\w+)\(',body))
        if not calls<=deps.keys():raise ValueError('unknown dependency '+str(calls-deps.keys()))
        callee={s:dict(deps[s],ident='dependency_'+deps[s]['addr'][2:]) for s in calls}
        for slot in local_slots:callee['virtual_'+hex(slot)[2:]]={'member':True,'types':['uintptr_t']+virtuals[slot],'ident':'virtual_'+hex(slot)[2:]}
        body=rewrite_calls(body,callee)
        if re.search(r'\ba[1-9]\b',body):raise ValueError('unrecovered scalar argument')
        if not re.fullmatch(r'\{[\s\S]*return (?:0|1);\s*\}',body):raise ValueError('nonconstant final return')
        body=body.replace('(int4)a0','(uintptr_t)a0')
        if re.search(r'\b(?:int4|unsigned int) \*a0',proto):body=re.sub(r'\ba0\b','words',body);local='[[maybe_unused]] auto* words=reinterpret_cast<'+('std::int32_t' if 'int4 *a0' in proto else 'std::uint32_t')+'*>(self);'
        elif 'void *a0' in proto:body=re.sub(r'\ba0\b','object',body);local='[[maybe_unused]] void* object=reinterpret_cast<void*>(self);'
        elif re.search(r'\b(?:int4|unsigned int) a0',proto):body=re.sub(r'\ba0\b','self',body);local=''
        elif '(void)' in proto:local=''
        else:raise ValueError('unknown object declaration')
        body=body.replace('unsigned long long','std::uint64_t')
        body=re.sub(r'\buint4\b','std::uint32_t',body);body=re.sub(r'\bint4\b','std::int32_t',body);body=re.sub(r'\buint1\b','std::uint8_t',body)
        if re.search(r'\b(?:code|undefined\w*|int8|uint8)\b',body):raise ValueError('untranslated type')
        # Only scalar locals and original C control flow remain. Reject other
        # external identifiers even if the compiler could resolve them.
        tokens=set(re.findall(r'\b[A-Za-z_]\w*\b',re.sub(r'''"(?:\\.|[^"])*"|'(?:\\.|[^'])+' ''', '',body,flags=re.X)))
        allowed={'self','words','object','return','if','else','switch','case','default','break','goto','do','while','int','unsigned','char','bool','void','std','uint32_t','int32_t','uint8_t','uint64_t','uintptr_t','sprintf','g_PowerOff','capture_30','invoke_30'}
        if any(t not in allowed and not re.fullmatch(r'v\d+|label_[0-9a-f]+|dependency_[0-9a-f]+|virtual_[0-9a-f]+',t) for t in tokens):raise ValueError('unknown identifier')
        body=re.sub(r'(?m)^(\s*)((?:std::(?:u?int32_t|uint8_t)|unsigned int|int|char|bool)\s+\*?v\d+;)',r'\1[[maybe_unused]] \2',body)
        body=body.replace('{','{\n  '+local,1);symbols=[s['name'] for s in elf.at.get(int(row['addr'],16),[]) if s['section'] and s['type']==2]
        rows.append({'addr':row['addr'],'name':row['name'],'symbols':symbols,'source':'abi/profile_lifecycle.cpp','body':body,'dependencies':sorted(calls),'virtual_slots':sorted(local_slots),'assembly_correction':correction});used|=calls;used_slots|=local_slots
    except ValueError as error:rejected.append({'addr':row['addr'],'name':row['name'],'reason':str(error)})
source=['// Complete scalar/conditional Start/Stop bodies; generated by tools/reconstruct_profile_lifecycle.py.','#include "can59/abi/ProfileLifecycle.hpp"','#include <cstring>','#include <cstdio>','static_assert(sizeof(void*)==4);','extern "C" { unsigned char g_PowerOff=0; }',
 'static uintptr_t capture_30(uintptr_t self) { uintptr_t table,target;std::memcpy(&table,reinterpret_cast<void*>(self),4);std::memcpy(&target,reinterpret_cast<void*>(table+0x30),4);return target; }',
 'static unsigned invoke_30(uintptr_t target,uintptr_t self,unsigned command,std::uint8_t value) { return reinterpret_cast<unsigned(*)(uintptr_t,unsigned,std::uint8_t)>(target)(self,command,value); }']
header=['#pragma once','#include <cstdint>','extern "C" unsigned char g_PowerOff;']
for symbol in sorted(used):
    dep=deps[symbol];source.append('extern "C" unsigned dependency_'+dep['addr'][2:]+'('+','.join(dep['types'])+') __asm__("'+symbol+'");')
for slot in sorted(used_slots):
    params=virtuals[slot];args=['uintptr_t self']+[t+' value'+str(i) for i,t in enumerate(params)]
    source+=['static unsigned virtual_'+hex(slot)[2:]+'('+','.join(args)+') {','  uintptr_t table,target;std::memcpy(&table,reinterpret_cast<void*>(self),4);','  std::memcpy(&target,reinterpret_cast<void*>(table+'+str(slot)+'),4);','  return reinterpret_cast<unsigned(*)('+','.join(['uintptr_t']+params)+')>(target)(self'+''.join(',value'+str(i) for i in range(len(params)))+');','}']
for r in rows:
    name='profile_lifecycle_'+r['addr'][2:];decl='extern "C" unsigned '+name+'([[maybe_unused]] uintptr_t self) __asm__("'+r['symbols'][0]+'");';header.append(decl);source+=['// '+r['addr']+' '+r['name'],decl,'extern "C" unsigned '+name+'([[maybe_unused]] uintptr_t self) '+r.pop('body')]
    for i,symbol in enumerate(r['symbols'][1:]):source.append('extern "C" unsigned '+name+'_alias'+str(i)+'(uintptr_t) __asm__("'+symbol+'") __attribute__((alias("'+r['symbols'][0]+'")));')
(ROOT/'abi/profile_lifecycle.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ProfileLifecycle.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/profile-lifecycle.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/profile-lifecycle-dependencies.json').write_text(json.dumps({s:deps[s] for s in sorted(used)},indent=2)+'\n');(ROOT/'reports/profile-lifecycle-pending.json').write_text(json.dumps(rejected,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'dependencies':len(used),'remaining':len(rejected)}))
