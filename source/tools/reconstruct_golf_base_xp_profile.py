#!/usr/bin/env python3
"""Reconstruct the remaining GolfBaseXp methods with verified wire formats and callbacks."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-golf-base-xp-profile.json').read_text());assert len(rows)==16
header=['#pragma once','#include <cstdint>','#include "can59/abi/GolfWcProfile.hpp"','// GolfBaseXp and GolfWc share the 38-byte GolfTimeLayout; their wire formats differ.']
source=['// Reconstructed from typed Kuna and original Thumb instructions; no reference ELF dependency.', '#include "can59/abi/GolfBaseXpProfile.hpp"','#include "can59/abi/Runtime.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','extern "C" int32_t __stack_chk_guard;','extern "C" [[noreturn]] void __stack_chk_fail();','extern "C" int __android_log_print(int,const char*,const char*,...);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():
 if n=='_Z12GetTickCountv':continue
 source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source += ['''namespace {
void transmit(void* self, unsigned command, uint8_t* packet, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,packet,length);
}
int32_t signedDivide(int32_t dividend,int32_t divisor) { return dividend/divisor; }
}''']
manual={
 '0x16057c':'''{
    uint8_t command=param1;
    // Only these byte IDs reach the virtual transmitter in the original.
    if (param1==0 || param1==0x10 ||
        (param1>=0x20 && param1<=0x23) ||
        (param1>=0x30 && param1<=0x39) ||
        (param1>=0x40 && param1<=0x49) ||
        (param1>=0x50 && param1<=0x5e) ||
        (param1>=0x60 && param1<=0x64) ||
        (param1>=0x80 && param1<=0x8b) ||
        (param1>=0x90 && param1<=0x95) ||
        (param1>=0xa2 && param1<=0xca) ||
        (param1>=0xd0 && param1<=0xde)) {
        // Identity mapping.
    } else if (param1>=0x70 && param1<=0x73) {
        command=uint8_t(param1-0x0b);
    } else {
        return;
    }
    uint8_t packet[]{command,param2};
    transmit(self,0xc6,packet,2);
}''',
 '0x160b38':'''{
    const int32_t guard=__stack_chk_guard;
    const auto& time=*static_cast<const can59::abi::GolfTimeLayout*>(param1);
    uint8_t packet[8]{};
    if(time.year.value>=2000)packet[0]=uint8_t(time.year.value-2000);
    packet[1]=uint8_t(time.month.value);
    packet[2]=uint8_t(time.day.value);
    packet[3]=uint8_t(time.hour.value);
    if(time.timeMode.value)packet[3]|=0x80;
    packet[4]=uint8_t(time.minute.value);
    packet[5]=uint8_t(time.second.value);
    packet[6]=uint8_t(time.dateFormat.value);
    if(time.ast.value)packet[6]|=0x80;
    transmit(self,0xa6,packet,7);
    if(guard!=__stack_chk_guard)__stack_chk_fail();
}''',
}

for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if r['addr'] in manual:
  body=manual[r['addr']]
  if r['addr']=='0x16057c':notes=['Preserve the command allowlist: unsupported IDs cause no transmission. Only 0x70..0x73 remap to 0x65..0x68.','Discard artificial fifth Kuna argument; transmit the two initialized bytes through the original four-register virtual ABI.']
  else:notes=['Rebuild the zeroed eight-byte local buffer and send its first seven bytes; original shared GolfTime layout and stack guard retained.']
 else:
  body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy')
  for name in ['memcpy','memset']:body=body.replace(name+'(','std::'+name+'(')
  body=body.replace('std::memcpy((uintptr_t)self + 0x1266,','std::memcpy(static_cast<uint8_t*>(self)+0x1266,')
  for n,d in deps.items():body=body.replace(n+'(',('GetTickCount' if n=='_Z12GetTickCountv' else 'dependency_'+d['addr'][2:])+'(')
  body=body.replace('__aeabi_idiv(','signedDivide(')
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
  body=body.replace('(uint32_t)v1 - 1 & 0xff','((uint32_t)v1 - 1) & 0xff')
  notes=['Preserve exact field widths, selector branches, unsigned arithmetic and read/write order, including packet/object aliases.']
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' golfBaseXpProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body];r.update(evidence='evidence/golf-base-xp-profile.asm',assembly_corrections=notes)
(ROOT/'abi/golf_base_xp_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/GolfBaseXpProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/golf-base-xp-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
