#!/usr/bin/env python3
"""Translate a deliberately small, exact set of Thumb leaf instructions to C++.

Only whole, branch-free bodies ending in BX LR are accepted. Unsupported bodies
are not emitted. This is a source generator: no original machine code is linked
into the resulting library. Exported symbol spellings are retained using asm labels.
"""
from pathlib import Path
import collections
import json
import struct
import re
import sys

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT.parent/'reverse-engineering/scripts'))
from inventory import ELF

elf=ELF(ROOT.parent/'libcan59.so')

def translate(blob):
    if not blob.endswith(b'\x70\x47'): return None
    offset=0; lines=[]
    def reg(n):
        if n>3: raise ValueError('callee-saved or special register')
        return 'arg'+str(n)
    try:
        while offset<len(blob)-2:
            h=struct.unpack_from('<H',blob,offset)[0]
            offset+=2
            if h&0xf800==0x2000: # MOVS Rd,#imm8
                lines.append(f'{reg((h>>8)&7)} = {h&255}u;')
            elif h&0xff00==0x4600: # MOV Rd,Rm, including high-register encoding
                lines.append(f'{reg((h&7)|((h>>4)&8))} = {reg((h>>3)&15)};')
            elif h&0xf800 in (0x3000,0x3800):
                op='+' if h&0xf800==0x3000 else '-'
                lines.append(f'{reg((h>>8)&7)} {op}= {h&255}u;')
            elif h&0xf800 in (0x6000,0x6800,0x7000,0x7800,0x8000,0x8800):
                op=h&0xf800; width=4 if op in (0x6000,0x6800) else 1 if op in (0x7000,0x7800) else 2
                target=reg(h&7); base=reg((h>>3)&7); disp=((h>>6)&31)*width
                ty=f'uint{width*8}_t'
                if op in (0x6800,0x7800,0x8800):
                    lines.append(f'{target} = read_value<{ty}>({base}, {disp}u);')
                else:
                    lines.append(f'write_value<{ty}>({base}, {disp}u, static_cast<{ty}>({target}));')
            elif h&0xfff0 in (0xf8d0,0xf890,0xf8b0,0xf990,0xf9b0,0xf8c0,0xf880,0xf8a0):
                if offset+2>len(blob)-2: return None
                h2=struct.unpack_from('<H',blob,offset)[0]; offset+=2
                op=h&0xfff0; base=reg(h&15); target=reg(h2>>12); disp=h2&4095
                width={0xf8d0:4,0xf890:1,0xf8b0:2,0xf990:1,0xf9b0:2,0xf8c0:4,0xf880:1,0xf8a0:2}[op]
                signed=op in (0xf990,0xf9b0); ty=('int' if signed else 'uint')+str(width*8)+'_t'
                if op in (0xf8c0,0xf880,0xf8a0):
                    lines.append(f'write_value<{ty}>({base}, {disp}u, static_cast<{ty}>({target}));')
                else:
                    lines.append(f'{target} = static_cast<uint32_t>(read_value<{ty}>({base}, {disp}u));')
            else:
                return None
        if offset!=len(blob)-2: return None
        return lines+['return arg0;']
    except (ValueError,struct.error):
        return None

native_text=(ROOT/'abi/native_can.cpp').read_text()+(ROOT/'abi/base_control.cpp').read_text()+(ROOT/'abi/arm_sender.cpp').read_text()+(ROOT/'abi/handler.cpp').read_text()
manual_methods=set(re.findall(r'\b((?:CCan|CCanBMWX1|CArmInfo|CArmSender|CCanHanler)::~?[A-Za-z_][A-Za-z_0-9]*)\(',native_text))
groups=collections.defaultdict(list)
for s in elf.symbols:
    if s['section'] and s['type']==2 and s['value']&1 and s['name'].startswith(('_ZN','_ZNK')):
        groups[s['addr']].append(s)
header='''// Generated from verified complete Thumb leaf bodies. Edit the generator, not this file.
// ABI: ARM32 AAPCS core-register arguments; no host-pointer widening.
#include <stdint.h>
#include <string.h>
static_assert(sizeof(void*)==4, "This file implements the original ARM32 ABI");
namespace {
template<class T> T read_value(uint32_t base,uint32_t offset) {
    T value; memcpy(&value,reinterpret_cast<const void*>(uintptr_t(base+offset)),sizeof value); return value;
}
template<class T> void write_value(uint32_t base,uint32_t offset,T value) {
    memcpy(reinterpret_cast<void*>(uintptr_t(base+offset)),&value,sizeof value);
}
}
'''
code=[header]; manifest=[]
for addr,symbols in sorted(groups.items()):
    size=max(s['size'] for s in symbols)
    if any(s['demangled'].startswith(('CJNIHandler::','CJNIUIHandler::')) for s in symbols): continue
    if any(s['demangled'].split('(')[0] in manual_methods for s in symbols): continue
    if not 2<=size<=64: continue
    blob=elf.data[elf.offset(addr,size):elf.offset(addr,size)+size]
    body=translate(blob)
    if body is None: continue
    symbol=symbols[0]['name']; local=f'can59_leaf_{addr:x}'
    args='[[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3'
    code.append(f'// Original: 0x{addr:x}, {size} bytes; {symbols[0]["demangled"]}')
    code.append(f'extern "C" __attribute__((visibility("default"))) uint32_t {local}({args}) __asm__("{symbol}");')
    code.append(f'extern "C" uint32_t {local}({args}) {{\n    '+ '\n    '.join(body)+'\n}')
    for i,s in enumerate(symbols[1:]):
        alias=f'{local}_alias{i}'
        code.append(f'extern "C" uint32_t {alias}({args}) __asm__("{s["name"]}") __attribute__((alias("{symbol}"),visibility("default")));')
    code.append('')
    manifest.append(dict(addr=hex(addr),size=size,symbols=[s['name'] for s in symbols],
                         name=symbols[0]['demangled'],method='exact_thumb_leaf_translation',
                         source='abi/leaf_functions.cpp',instructions_hex=blob.hex(),
                         status='source_reconstructed_core_register_abi'))
(ROOT/'abi/leaf_functions.cpp').write_text('\n'.join(code))
(ROOT/'reports/leaf-functions.json').write_text(json.dumps(manifest,indent=2)+'\n')
print(f'{len(manifest)} distinct functions; {sum(len(f["symbols"]) for f in manifest)} exported aliases')
