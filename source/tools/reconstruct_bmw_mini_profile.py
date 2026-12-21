#!/usr/bin/env python3
"""Rebuild the remaining Mini profile methods with assembly-corrected stack packets."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-bmw-mini-profile.json').read_text());assert len(rows)==24
header=['#pragma once','#include <cstdint>','#include <cstddef>', '''namespace can59::abi {
struct MiniCircleLight {
    uint8_t update, updateOnce, enabled, mode;
    uint8_t option7, option6, option5, option4, option3, option2, option1, option0, extra;
};
struct MiniDate { uint8_t update, updateOnce; uint16_t year, month, day; };
struct MiniTime { uint8_t update, updateOnce, minute, hour; };
static_assert(sizeof(MiniCircleLight) == 13);
static_assert(sizeof(MiniDate) == 8 && offsetof(MiniDate, year) == 2);
static_assert(sizeof(MiniTime) == 4);
}''']
source=['// Reconstructed from typed Kuna and original Thumb instructions; no original ELF dependency.', '#include "can59/abi/BmwMiniProfile.hpp"','#include "can59/abi/CommonBridge.hpp"','#include "can59/abi/Runtime.hpp"','#include <cstring>','static_assert(sizeof(void*) == 4);','extern "C" int32_t __stack_chk_guard;','extern "C" [[noreturn]] void __stack_chk_fail();']
internal={r['symbols'][0]:'bmwMiniProfile_'+r['addr'][2:] for r in rows}
deps={n:d for r in rows for n,d in r['dependencies'].items() if n not in internal}
for n,d in deps.items():
 if n in ['_Z12GetTickCountv','_Z12GetLocalTimeP11_SYSTEMTIME','_Z5Sleepi']:continue
 source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source += ['''namespace {
uint32_t& word(void* self, size_t offset) { return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset); }
uint8_t& byte(void* self, size_t offset) { return static_cast<uint8_t*>(self)[offset]; }
void transmit(void* self, unsigned command, uint8_t* packet, unsigned size) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,packet,size);
}
void sendKey(void* self, unsigned command, uint8_t key, uint8_t state) {
    uint8_t packet[]{key,state};
    transmit(self,command,packet,2);
    if (state == 1) Sleep(30);
}
}''']
manual={
 '0x1446a8':'{ sendKey(self,0xa1,param1,param2); }',
 '0x1446cc':'{ sendKey(self,0xa2,param1,param2); }',
 '0x1446f0':'{ sendKey(self,0xa3,param1,param2); }',
 '0x144714':'''{
    const int32_t guard = __stack_chk_guard;
    uint8_t packet[8]{};
    packet[0] = param1;
    transmit(self,0xe0,packet,8);
    if (guard != __stack_chk_guard) __stack_chk_fail();
}''',
 '0x144770':'''{
    bmwMiniProfile_144754(self);
    dependency_c5038(self);
    dependency_c8b08();
    if (param2 != 1) return;
    unsigned key;
    switch (param1) {
    case 1: key=0x10055; break;
    case 2: key=0x10016; break;
    case 3: key=0x10003; break;
    case 4: key=0x1001b; break;
    case 5: key=0x10047; break;
    case 6: key=0x10023; break;
    case 7: key=0x10035; break;
    case 0x10: key=0x10029; break;
    case 0x11: key=0x1003f; break;
    case 0x12: key=0x1003e; break;
    case 0x13: key=0x10043; break;
    case 0x14: key=0x10044; break;
    case 0x81: key=0x10059; break;
    case 0x82: key=0x1005a; break;
    default: return;
    }
    dependency_c4904(self,static_cast<int>(key));
}''',
 '0x145200':'''{
    if (byte(self,0x41618)) return;
    const uint32_t tick = GetTickCount();
    if (word(self,0x41614)+40000u < tick) {
        word(self,0x41614) = tick;
        uint8_t packet = 1;
        transmit(self,0x81,&packet,1);
    }
}''',
 '0x145290':'''{
    const int32_t guard = __stack_chk_guard;
    if (!byte(self,0x41618)) {
        const uint32_t tick = GetTickCount();
        if (word(self,0x4161c)+5000u < tick) {
            word(self,0x4161c) = tick;
            _SYSTEMTIME time{};
            GetLocalTime(&time);
            uint8_t packet[]{0x11,uint8_t(time.hour),uint8_t(time.minute),0,0};
            transmit(self,0x9a,packet,5);
            packet[0]=0x13;
            packet[1]=uint8_t(time.year>>8);
            packet[2]=uint8_t(time.year);
            packet[3]=uint8_t(time.month);
            packet[4]=uint8_t(time.day);
            transmit(self,0x9a,packet,5);
        }
    }
    if (guard != __stack_chk_guard) __stack_chk_fail();
}'''
}
# Resolve dependency names by recovered address rather than assuming the original offsets.
for addr,body in list(manual.items()):
 for placeholder,symbol in [('dependency_c5038','_ZN4CCan9GetBtInfoEv'),('dependency_c4904','_ZN4CCan15HandleKeyDirectEi')]:
  if symbol in deps:body=body.replace(placeholder,'dependency_'+deps[symbol]['addr'][2:])
 manual[addr]=body
for r in rows:
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 assert r['returncode']==0
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if r['addr'] in manual:
  body=manual[r['addr']]
  notes=['Recover initialized stack packet and exact four-register virtual call; omit artificial stack parameters.']
  if r['addr']=='0x144770':notes=['Preserve all preliminary calls and reconstruct the fourteen recognized key values from ARM branches.']
  if r['addr']=='0x145290':notes+=['Restore omitted hour/minute/month/day loads from SP+8,+10,+2,+6 and year from SP+0.','Keep the second virtual-table lookup after the first transmission callback.','Use unsigned 32-bit addition and strict timer comparison, including wraparound.']
  if r['addr']=='0x145200':notes+=['Only one initialized byte is transmitted; do not reproduce uninitialized adjacent saved-register artifacts.','Use unsigned 32-bit addition and strict timer comparison, including wraparound.']
 else:
  body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy')
  for name in ['memcpy','memset','memcmp']:body=body.replace(name+'(','std::'+name+'(')
  for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
  for n,target in internal.items():body=body.replace(n+'(',target+'(')
  body=body.replace("if ((char)param1[3] <= '\\xff')",'if (int8_t(param1[3]) < 0)')
  body=body.replace('((char *)param1)[2] << 7','((uint8_t *)param1)[2] << 7')
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
  body=body.replace('((uint8_t *)param1)[3] & 0xf |','(((uint8_t *)param1)[3] & 0xf) |')
  notes=['Retain typed load/store order, exact field widths and fresh reads when the packet aliases object memory.']
  if r['addr']=='0x144466':notes+=['LDRSB followed by BGE negates magnitude only for a negative signed input byte; replace misleading Kuna char comparison.']
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' bmwMiniProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body];r.update(evidence='evidence/bmw-mini-profile.asm',assembly_corrections=notes)
(ROOT/'abi/bmw_mini_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/BmwMiniProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/bmw-mini-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
