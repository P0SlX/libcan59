#!/usr/bin/env python3
"""Recognize seven complete version-message schemas, never partial bodies."""
from pathlib import Path
import json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');index=json.loads((RE/'recovered/index.json').read_text());byaddr={r['addr']:r for r in index};files={}
def body(e):
    p=RE/e['source']
    if p not in files:files[p]=p.read_bytes()
    text=files[p][e['c_offset']:e['c_offset']+e['c_len']].decode();b=text[text.index('{')+1:text.rindex('}')];b=re.sub(r'//[^\n]*','',b);values=[]
    def sub(m):values.append(int(m[0],0));return '#'
    return re.sub(r'\s+','',re.sub(r'\b(?:0x[0-9a-f]+|\d+)\b',sub,b)),values
references=['0x1fcb74','0x1fdd68','0x1d7d70','0x1445cc','0x14e38a','0x1bf108','0x1ebabe'];schemas=[body(byaddr[a]) for a in references];rows=[]
for e in index:
    if not e['name'].endswith('::DealVer'):continue
    skeleton,values=body(e)
    for kind,(schema,defaults) in enumerate(schemas):
        if skeleton!=schema:continue
        # Permit only observed length/count differences. All offsets and loop
        # increments must retain the reviewed layout and semantics.
        variable={0:{6},1:{3,6},2:{10},3:{0,1},4:{3,6},5:set(),6:{3,6,18,19}}[kind]
        if any(a!=b and i not in variable for i,(a,b) in enumerate(zip(values,defaults))):continue
        sy=[s['name'] for s in elf.at[int(e['addr'],16)] if s['section'] and s['type']==2]
        row={'addr':e['addr'],'name':e['name'],'symbols':sy,'schema':kind,'constants':values,'source':'abi/version_messages.cpp'}
        rows.append(row);break
source=['''// Whole version-message schemas recovered from the binary.
#include "can59/abi/VersionMessages.hpp"
#include <cstring>
static_assert(sizeof(void*)==4);
static uint32_t& field(uint8_t* object,unsigned offset) {return *reinterpret_cast<uint32_t*>(object+offset);}
static void fixed(uint8_t* object,const uint8_t* payload,unsigned count,bool scratch) {
    std::memset(object+0x34c,0,0x50);
    if(scratch) {
        uint32_t next=0;
        for(;;) {field(object,0xb20)=next;const auto index=field(object,0xb20);if(static_cast<int32_t>(index)>=static_cast<int32_t>(count))break;next=index+1;object[0x354+index]=payload[index];}
    } else {
        field(object,0x34c)=1;field(object,0x350)=1;
        for(unsigned i=0;i<count;++i)object[0x354+i]=payload[i];
        return;
    }
    field(object,0x34c)=1;field(object,0x350)=1;
}
static void variable(uint8_t* object,const uint8_t* payload,unsigned threshold,unsigned replacement,bool byteLength,bool clamp) {
    std::memset(object+0x34c,0,0x50);
    int32_t count;
    if(byteLength) {if(object[0xf4e]>=threshold)object[0xf4e]=static_cast<uint8_t>(replacement);count=object[0xf4e];}
    else {if(clamp&&static_cast<int32_t>(field(object,0xefc))>=static_cast<int32_t>(threshold))field(object,0xefc)=replacement;count=static_cast<int32_t>(field(object,0xefc));}
    field(object,0xb20)=0;
    for(;;) {const auto index=field(object,0xb20);if(static_cast<int32_t>(index)>=count)break;object[0x354+index]=payload[index];field(object,0xb20)=index+1;}
    field(object,0x34c)=1;field(object,0x350)=1;
}
'''];header=['#pragma once\n#include <stdint.h>']
for r in rows:
    k=r['schema'];v=r['constants'];ident='version_'+r['addr'][2:];decl=f'extern "C" void {ident}(uint8_t* object,const uint8_t* payload,uint32_t length)'
    header.append(decl+f' __asm__("{r["symbols"][0]}");')
    source.append('// '+r['addr']+': '+r['name']+'\n'+decl+' {\n    (void)length;')
    if k==0:code=f'fixed(object,payload,{v[6]}u,true);'
    elif k==2:code=f'fixed(object,payload,{v[10]}u,false);'
    elif k==3:code=f'if(length>={v[0]}u)length={v[1]}u;fixed(object,payload,length,true);'
    elif k==5:code='variable(object,payload,0,0,false,false);'
    else:
        code=f'variable(object,payload,{v[3]}u,{v[6]}u,{"true" if k==4 else "false"},true);'
        if k==6:code+=f'object[{v[18]}]={v[19]};'
    source.append('    '+code+'\n}')
    for i,alias in enumerate(r['symbols'][1:]):source.append(f'extern "C" void {ident}_alias{i}(uint8_t*,const uint8_t*,uint32_t) __asm__("{alias}") __attribute__((alias("{r["symbols"][0]}")));')
(ROOT/'abi/version_messages.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/VersionMessages.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/version-messages.json').write_text(json.dumps(rows,indent=2)+'\n');print(len(rows))
