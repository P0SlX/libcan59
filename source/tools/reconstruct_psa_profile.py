#!/usr/bin/env python3
"""Reconstruct the remaining Psa methods with verified wire formats and callbacks."""
from pathlib import Path
import hashlib,json,re,sys
sys.path.insert(0,str(Path(__file__).resolve().parents[2]/'reverse-engineering/scripts'))
from inventory import ELF
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-psa-profile.json').read_text());assert len(rows)==20
header=['#pragma once','#include <cstdint>','#include <cstddef>','''namespace can59::abi {
// PeugMemTab: same 60-byte shape for speed limit and cruise memory.
struct PsaMemoryTable {
    uint32_t update, updateOnce, tableValid;
    uint32_t slotValid[6];
    uint32_t values[6];
};
static_assert(sizeof(PsaMemoryTable)==60);
static_assert(offsetof(PsaMemoryTable,slotValid)==12);
static_assert(offsetof(PsaMemoryTable,values)==36);
}
// AddFunc retains the original unchecked index; callers must provide valid storage.
// DealPage retains the byte index; self must cover the selected 20-byte record.
''']
source=['// Reconstructed from typed Kuna and original Thumb instructions; no reference ELF dependency.', '#include "can59/abi/PsaProfile.hpp"','#include "can59/abi/Runtime.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','extern "C" int32_t __stack_chk_guard;','extern "C" [[noreturn]] void __stack_chk_fail();','extern "C" int __android_log_print(int,const char*,const char*,...);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():
 if n in ('_Z12GetTickCountv','_Z5Sleepi'):continue
 source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source += ['''namespace {
uint32_t& word(void* self, size_t offset) { return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset); }
void transmit(void* self, unsigned command, uint8_t* packet, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,packet,length);
}

}''']
elf=ELF(ROOT.parent/'libcan59.so')
check_entries=[{'index':i,'pointer':hex(elf.word(0x247b30+4*i)),'enabled':bool(elf.word(0x247b30+4*i))} for i in range(168)]
source.append('namespace { constexpr bool checkEnabled[168]={'+','.join('true' if e['enabled'] else 'false' for e in check_entries)+'}; }')
manual={
 '0x1275a4':"""{
    uint8_t packet[]{0,0,0,0x80,uint8_t(uint32_t(param1)>>8),uint8_t(param1)};
    transmit(self,0x82,packet,6);
}""",
 '0x1275c8':"""{
    uint8_t packet[]{0,0,0,uint8_t(param1?0x41:0x22),0,0};
    transmit(self,0x82,packet,6);
}""",
 '0x12760e':"""{
    if(param1>=3)return;
    if(!word(self,0xf1c+param1*20u)) {
        dependency_1275ec(self,uint8_t(param1+0x33),0);
        Sleep(5);
    }
    uint8_t packet[]{0,0,0,param1,0,0};
    transmit(self,0x82,packet,6);
}""",
 '0x127650':"""{
    const int32_t guard=__stack_chk_guard;
    const auto& table=*static_cast<const can59::abi::PsaMemoryTable*>(param1);
    uint8_t packet[8]{};
    packet[0]=param2?0x80:uint8_t((table.tableValid&1u)<<6);
    for(unsigned i=0;i<5;++i)packet[0]|=uint8_t((table.slotValid[4-i]&1u)<<(i+1));
    for(unsigned i=0;i<5;++i)packet[i+1]=uint8_t(table.values[i]);
    transmit(self,0x88,packet,6);
    if(guard!=__stack_chk_guard)__stack_chk_fail();
}""",
 '0x1276f0':"""{
    const int32_t guard=__stack_chk_guard;
    const auto& table=*static_cast<const can59::abi::PsaMemoryTable*>(param1);
    uint8_t packet[8]{};
    packet[0]=uint8_t((param3?0x40:0x80)|(param2?0x20:0x10));
    for(unsigned i=0;i<6;++i)packet[i+1]=uint8_t(table.values[i]);
    transmit(self,0x89,packet,7);
    if(guard!=__stack_chk_guard)__stack_chk_fail();
}""",
 '0x127764':"""{
    if(param1<0 || param1>2 || param2<0 || param2>2)return 0;
    // Signed comparisons: the original accepts negative values.
    const int32_t limits[2][3]={{300,2000,6000},{300,250,9999}};
    return param3<=limits[param1!=0][param2];
}""",
 '0x1274cc':"""{
    std::memset(static_cast<uint8_t*>(self)+0x13f4,0,0x330);
    word(self,0x13f4)=1;
    word(self,0x13f8)=1;
    word(self,0x1400)=0xff;
    for(unsigned byte=0;byte<21;++byte)
        for(unsigned bit=0;bit<8;++bit)
            if((param1[byte]&(1u<<bit)) && checkEnabled[byte*8+bit])
                dependency_1274b4(self,int(byte*8+bit));
}""",
 '0x127bde':"""{
    uint8_t packet[]{param1};
    transmit(self,0xca,packet,1);
}"""
}

for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if r['addr'] in manual:
  body=manual[r['addr']]
  notes=['Recover explicit initialized wire buffers and signed conditions from the original Thumb instructions; preserve original field widths and call order.']
 else:
  body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy')
  for name in ['memcpy','memset','memcmp']:body=body.replace(name+'(','std::'+name+'(')
  body=body.replace('std::memcpy((uintptr_t)self + 0x1266,','std::memcpy(static_cast<uint8_t*>(self)+0x1266,')
  for n,d in deps.items():body=body.replace(n+'(',('GetTickCount' if n=='_Z12GetTickCountv' else 'Sleep' if n=='_Z5Sleepi' else 'dependency_'+d['addr'][2:])+'(')
  body=re.sub(r'CONCAT11\((\*?param1(?:\[\d+\])?),([^()]+)\)',r'((uint16_t(\1)<<8)|uint16_t(\2))',body)
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
  body=body.replace('(uint32_t)v1 - 1 & 0xff','((uint32_t)v1 - 1) & 0xff')
  notes=['Preserve exact field widths, selector branches, unsigned arithmetic and read/write order, including packet/object aliases.']
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' psaProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body];r.update(evidence='evidence/psa-profile.asm',assembly_corrections=notes)
(ROOT/'abi/psa_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/PsaProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/psa-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))

(ROOT/'reports/psa-check-mask.json').write_text(json.dumps({'address':'0x247b30','entries':check_entries,'scope':'Original RELRO table is tested only for pointer non-nullness by DealCheckInfo.'},indent=2)+'\n')
