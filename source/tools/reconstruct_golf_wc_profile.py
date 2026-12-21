#!/usr/bin/env python3
"""Reconstruct remaining GolfWc native methods, including exact time/return layout."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-golf-wc-profile.json').read_text());assert len(rows)==11
header=['#pragma once','#include <cstdint>','#include <cstddef>', '''namespace can59::abi {
// Original GolfTime: nine unsigned 16-bit values, each followed by validity.
struct GolfTimeField { uint16_t value, valid; };
struct GolfTimeLayout {
    uint8_t update, updateOnce;
    GolfTimeField year, month, day, timeMode, hour, minute, second, dateFormat, ast;
};
static_assert(sizeof(GolfTimeLayout) == 38);
static_assert(offsetof(GolfTimeLayout, year) == 2);
static_assert(offsetof(GolfTimeLayout, hour) == 18);
static_assert(offsetof(GolfTimeLayout, ast) == 34);
}
// SetCarTime's uint64_t result preserves observed R0/R1 payload bytes at return;
// the original source-level return type is not encoded in its C++ symbol.
''']
source=['// GolfWc native methods recovered from typed Kuna and original ARM instructions.','#include "can59/abi/GolfWcProfile.hpp"','#include <cstring>','static_assert(sizeof(void*) == 4);','extern "C" int32_t __stack_chk_guard;','extern "C" [[noreturn]] void __stack_chk_fail();', '''namespace {
void transmit(void* self, unsigned command, void* data, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,void*,unsigned)>(target)(self,command,data,length);
}
}''']
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if r['addr']=='0x16ef0c':
  assert r['return']=='unsigned long long'
  body='''{
    const int32_t guard = __stack_chk_guard;
    const auto& time = *static_cast<const can59::abi::GolfTimeLayout*>(param1);
    uint8_t packet[11]{};
    packet[0] = 0x40;
    packet[1] = uint8_t(time.hour.value);
    packet[2] = uint8_t(time.minute.value);
    if (time.ast.value) packet[3] = 0x80;
    if (time.timeMode.value) packet[5] = 1;
    if (time.year.value >= 2000) packet[6] = uint8_t(time.year.value - 2000);
    packet[7] = uint8_t(time.month.value);
    packet[8] = uint8_t(time.day.value);
    packet[9] = uint8_t(time.dateFormat.value);
    transmit(self, 0xcb, packet, 10);
    if (guard != __stack_chk_guard) __stack_chk_fail();
    // POP {r0,r1,...} reloads these bytes after the virtual call.
    uint64_t result;
    std::memcpy(&result, packet, sizeof result);
    return result;
}'''
  notes=['Recover the 38-byte GolfTime layout from halfword offsets and GolfGetTime field names.','Replace split stack locals with one 11-byte initialized packet; transmit its first ten bytes.','Preserve the first eight payload bytes as the observed R0/R1 result, including transmission-callback changes.','The assembly year + 48 modulo 256 equals year - 2000 modulo 256; keep the unsigned year >= 2000 guard.']
 elif r['addr']=='0x16edba':
  body='''{
    uint8_t packet = param1;
    transmit(self, 0x1a, &packet, 1);
}''';notes=['Use byte command input and the four-register virtual transmission ABI at slot 0x2c; ignore Kuna extra stack argument.']
 else:
  body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy').replace('memset(','std::memset(').replace('memcpy(','std::memcpy(')
  body=body.replace('std::memcpy((uintptr_t)self + 0xf66,','std::memcpy(static_cast<uint8_t*>(self) + 0xf66,')
  types={'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}
  for old,new in types.items():body=re.sub(r'\b'+old+r'\b',new,body)
  notes=['Preserve typed instruction order, byte/halfword field widths and fresh packet reads after intervening object stores.']
  if r['addr']=='0x16d0d2':notes.append('Kuna int8 denotes a signed 64-bit intermediate; the source explicitly retains int16_t sign extension before conversion to double.')
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' golfWcProfile_'+r['addr'][2:]+'('+','.join(params)+')';header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/golf-wc-profile.asm',assembly_corrections=notes)
(ROOT/'abi/golf_wc_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/GolfWcProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/golf-wc-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
