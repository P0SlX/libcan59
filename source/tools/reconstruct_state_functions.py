#!/usr/bin/env python3
"""Recover whole straight-line Thumb state transformations into compilable C++.

No fallback instruction semantics: branches, calls, status-dependent arithmetic,
PC-relative pointers and unknown-register uses reject the entire function.
"""
from pathlib import Path
import collections,json,re,struct,sys
ROOT=Path(__file__).resolve().parents[1];sys.path.insert(0,str(ROOT.parent/'reverse-engineering/scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
class Reject(Exception):pass
def expand(i):
    if i>>10==0:
        n=i&255;mode=i>>8
        return [n,n|(n<<16),(n<<8)|(n<<24),n*0x01010101][mode]
    n=(i&127)|128;rotation=(i>>7)&31
    return ((n>>rotation)|(n<<(32-rotation)))&0xffffffff
def decode(addr,blob,argc):
    lines=[];defined=set(range(min(4,argc)));stack={};sp=0;cursor=0;ended=False;literal_bytes=set();used=set(range(min(4,argc)))
    for i in range(4,argc):stack[(i-4)*4]=f'arg{i}'
    def get(r):
        if r not in defined or r>=13:raise Reject()
        used.add(r);return f'r{r}'
    def setreg(r,expr):
        if r>=13:raise Reject()
        used.add(r);defined.add(r);lines.append(f'r{r} = {expr};')
    def shift(expr,kind,n):
        if kind==0:return expr if not n else f'({expr} << {n}u)'
        if kind==1:return '0u' if not n else f'({expr} >> {n}u)'
        if kind==2:return f'static_cast<uint32_t>(static_cast<int32_t>({expr}) >> {n if n else 31}u)'
        if not n:raise Reject()
        return f'(({expr} >> {n}u) | ({expr} << {32-n}u))'
    def load(dst,base,disp,ty='uint32_t'):
        if base==13:
            if ty!='uint32_t' or sp+disp not in stack or stack[sp+disp] is None:raise Reject()
            setreg(dst,stack[sp+disp]);return
        setreg(dst,f'static_cast<uint32_t>(read_value<{ty}>({get(base)}, {disp}u))')
    def store(src,base,disp,ty='uint32_t'):
        if base==13:
            if ty!='uint32_t':raise Reject()
            temp=f'stack_{len(lines)}';lines.append(f'const uint32_t {temp} = {get(src)};');stack[sp+disp]=temp;return
        lines.append(f'write_value<{ty}>({get(base)}, {disp}u, static_cast<{ty}>({get(src)}));')
    def push(mask):
        nonlocal sp
        sp-=4*mask.bit_count();pos=sp
        for r in range(15):
            if mask>>r&1:
                if r in defined:
                    temp=f'saved_{len(lines)}';lines.append(f'[[maybe_unused]] const uint32_t {temp} = {get(r)};');stack[pos]=temp
                else:stack[pos]=None
                pos+=4
    def pop(mask):
        nonlocal sp,ended
        pos=sp
        for r in range(16):
            if mask>>r&1:
                if r==0:
                    if pos not in stack or stack[pos] is None:raise Reject()
                    setreg(0,stack[pos])
                elif r in (1,2,3):
                    if stack.get(pos) is not None:setreg(r,stack[pos])
                pos+=4
        sp=pos
        if mask>>15&1:
            ended=True
            if sp!=0:raise Reject()
    while cursor<len(blob):
        at=addr+cursor;h=struct.unpack_from('<H',blob,cursor)[0];cursor+=2
        if ended:
            if at in literal_bytes and at+1 in literal_bytes:continue
            if h in (0xbf00,0x46c0):continue
            raise Reject()
        if h&0xff00==0xb500:push((h&255)|0x4000)
        elif h&0xff00==0xbd00:pop((h&255)|0x8000)
        elif h==0x4770:
            ended=True
            if sp!=0:raise Reject()
        elif h&0xff00==0xb000:sp+=(-1 if h&0x80 else 1)*(h&127)*4
        elif h&0xf800==0x2000:setreg(h>>8&7,str(h&255)+'u')
        elif h&0xff00==0x4600:setreg((h&7)|((h>>4)&8),get(h>>3&15))
        elif h&0xf800 in (0,0x0800,0x1000):setreg(h&7,shift(get(h>>3&7),(h>>11)&3,(h>>6)&31))
        elif h&0xf800==0x1800:
            rhs=str(h>>6&7)+'u' if h&0x400 else get(h>>6&7)
            setreg(h&7,'('+get(h>>3&7)+(' - ' if h&0x200 else ' + ')+rhs+')')
        elif h&0xf800 in (0x3000,0x3800):
            dst=h>>8&7;setreg(dst,'('+get(dst)+(' - ' if h&0xf800==0x3800 else ' + ')+str(h&255)+'u)')
        elif h&0xfc00==0x4000:
            op=h>>6&15;dst=h&7;src=h>>3&7
            if op in (8,10,11):get(dst);get(src);continue
            if op in (0,1,12,13,14):
                rhs=get(src);rhs='~'+rhs if op==14 else rhs
                setreg(dst,'('+get(dst)+' '+{0:'&',1:'^',12:'|',13:'*',14:'&'}[op]+' '+rhs+')')
            elif op==9:setreg(dst,'(0u - '+get(src)+')')
            elif op==15:setreg(dst,'~'+get(src))
            else:raise Reject()
        elif h&0xf800==0x2800:get(h>>8&7) # CMP, flags not consumed by accepted instructions.
        elif h&0xffc0 in (0xb200,0xb240,0xb280,0xb2c0):
            ty={0xb200:'int16_t',0xb240:'int8_t',0xb280:'uint16_t',0xb2c0:'uint8_t'}[h&0xffc0]
            setreg(h&7,f'static_cast<uint32_t>(static_cast<{ty}>({get(h>>3&7)}))')
        elif h&0xffc0 in (0xba00,0xba40,0xbac0):
            v=get(h>>3&7)
            if h&0xffc0==0xba00:expr=f'__builtin_bswap32({v})'
            elif h&0xffc0==0xba40:expr=f'((({v} & 0x00ff00ffu) << 8) | (({v} & 0xff00ff00u) >> 8))'
            else:expr=f'static_cast<uint32_t>(static_cast<int16_t>(__builtin_bswap16(static_cast<uint16_t>({v}))))'
            setreg(h&7,expr)
        elif h&0xf000==0x9000:
            if h&0x800:load(h>>8&7,13,(h&255)*4)
            else:store(h>>8&7,13,(h&255)*4)
        elif h&0xf800 in (0x6000,0x6800,0x7000,0x7800,0x8000,0x8800):
            op=h&0xf800;width=4 if op in (0x6000,0x6800) else 1 if op in (0x7000,0x7800) else 2;ty=f'uint{width*8}_t'
            (load if op in (0x6800,0x7800,0x8800) else store)(h&7,h>>3&7,(h>>6&31)*width,ty)
        elif h&0xf800==0x4800:
            location=((at+4)&~3)+(h&255)*4
            if location in elf.reloc:raise Reject()
            literal_bytes.update(range(location,location+4));setreg(h>>8&7,str(elf.word(location))+'u')
        elif h&0xf000==0xc000:
            base=h>>8&7;mask=h&255;temp=f'base_{len(lines)}';lines.append(f'const uint32_t {temp} = {get(base)};');position=0
            for r in range(8):
                if mask>>r&1:
                    if h&0x800:setreg(r,f'read_value<uint32_t>({temp}, {position}u)')
                    else:lines.append(f'write_value<uint32_t>({temp}, {position}u, {get(r)});')
                    position+=4
            if not (h&0x800 and mask>>base&1):setreg(base,f'({temp} + {position}u)')
        elif h in (0xbf00,0x46c0):pass
        elif h&0xf800 in (0xe800,0xf000,0xf800):
            h2=struct.unpack_from('<H',blob,cursor)[0];cursor+=2;op=h&0xfff0;dst=h2>>12
            if h==0xe92d:push(h2)
            elif h==0xe8bd:pop(h2)
            elif op in (0xf8c0,0xf880,0xf8a0,0xf8d0,0xf890,0xf8b0,0xf990,0xf9b0):
                ty={0xf8c0:'uint32_t',0xf880:'uint8_t',0xf8a0:'uint16_t',0xf8d0:'uint32_t',0xf890:'uint8_t',0xf8b0:'uint16_t',0xf990:'int8_t',0xf9b0:'int16_t'}[op]
                (store if op in (0xf8c0,0xf880,0xf8a0) else load)(dst,h&15,h2&4095,ty)
            elif h&0xfbf0 in (0xf240,0xf2c0):
                dst=h2>>8&15;imm=((h&15)<<12)|((h>>10&1)<<11)|((h2>>12&7)<<8)|(h2&255)
                setreg(dst,str(imm)+'u' if h&0xfbf0==0xf240 else f'(({get(dst)} & 65535u) | {imm<<16}u)')
            elif op in (0xf3c0,0xf340):
                dst=h2>>8&15;lsb=((h2>>12&7)<<2)|(h2>>6&3);width=(h2&31)+1
                if lsb+width>32:raise Reject()
                v=get(h&15)
                expr=f'(({v} >> {lsb}u) & {(1<<width)-1}u)'
                if op==0xf340:expr=f'static_cast<uint32_t>(static_cast<int32_t>({v} << {32-lsb-width}u) >> {32-width}u)'
                setreg(dst,expr)
            elif h&0xfbe0 in (0xf000,0xf020,0xf040,0xf060,0xf080,0xf100,0xf1a0) and not h2&0x8000:
                operation=h&0xfbe0;dst=h2>>8&15;rn=h&15;imm=expand(((h>>10&1)<<11)|((h2>>12&7)<<8)|(h2&255));rhs=str(imm)+'u'
                if rn==15 and operation in (0xf040,0xf060):expr=rhs if operation==0xf040 else '~'+rhs
                else:expr='('+get(rn)+' '+{0xf000:'&',0xf020:'& ~',0xf040:'|',0xf060:'| ~',0xf080:'^',0xf100:'+',0xf1a0:'-'}[operation]+' '+rhs+')'
                setreg(dst,expr)
            elif h&0xffe0 in (0xea00,0xea20,0xea40,0xea60,0xea80,0xeb00,0xeba0) and not h2&0x8000:
                operation=h&0xffe0;dst=h2>>8&15;rn=h&15;rhs=shift(get(h2&15),h2>>4&3,((h2>>12&7)<<2)|(h2>>6&3))
                if rn==15 and operation in (0xea40,0xea60):expr=rhs if operation==0xea40 else '~'+rhs
                else:expr='('+get(rn)+' '+{0xea00:'&',0xea20:'& ~',0xea40:'|',0xea60:'| ~',0xea80:'^',0xeb00:'+',0xeba0:'-'}[operation]+' '+rhs+')'
                setreg(dst,expr)
            else:raise Reject()
        else:raise Reject()
    if not ended or 0 not in defined:raise Reject()
    return lines,used
covered=set()
for f in ('leaf-functions.json','native-commands.json'):
    covered.update(r['addr'] for r in json.loads((ROOT/'reports'/f).read_text()))
covered.update(r['addr'] for r in json.loads((ROOT/'reports/native-abi.json').read_text())['reconstructed_methods'])
groups=collections.defaultdict(list)
for s in elf.symbols:
    if s['section'] and s['type']==2 and s['value']&1 and s['name'].startswith(('_ZN','_ZNK')):groups[s['addr']].append(s)
rows=[]
for addr,ss in sorted(groups.items()):
    if hex(addr) in covered or ss[0]['demangled'].startswith(('CJNIHandler::','CJNIUIHandler::')):continue
    size=max(s['size'] for s in ss)
    if not 2<=size<=512:continue
    params=ss[0]['demangled'].split('(',1)[1].rsplit(')',1)[0].split(', ')
    if params==['']:params=[]
    if any('(' in p or 'double' in p or 'float' in p or 'long long' in p for p in params):continue
    blob=elf.data[elf.offset(addr,size):elf.offset(addr,size)+size]
    try:lines,used=decode(addr,blob,len(params)+1)
    except (Reject,struct.error,IndexError,ValueError):continue
    rows.append({'addr':hex(addr),'size':size,'name':ss[0]['demangled'],'symbols':[s['name'] for s in ss],'parameter_types':params,'argc':len(params)+1,'body':lines,'registers':sorted(used),'source':'abi/state_functions.cpp','status':'source_reconstructed_pending_differential','instructions_hex':blob.hex()})
code=['''// Generated from whole straight-line Thumb bodies; unsupported functions excluded.
#include <stdint.h>
#include <string.h>
static_assert(sizeof(void*)==4);
namespace {
template<class T> T read_value(uint32_t p,uint32_t offset) {T x;memcpy(&x,reinterpret_cast<void*>(uintptr_t(p+offset)),sizeof x);return x;}
template<class T> void write_value(uint32_t p,uint32_t offset,T x) {memcpy(reinterpret_cast<void*>(uintptr_t(p+offset)),&x,sizeof x);}
}
'''];header=['#pragma once','#include <stdint.h>']
for r in rows:
    local='state_function_'+r['addr'][2:];args=','.join('[[maybe_unused]] uint32_t arg'+str(i) for i in range(r['argc']));decl=f'extern "C" uint32_t {local}({args}) __asm__("{r["symbols"][0]}");';header.append(decl);code+=['// '+r['addr']+': '+r['name'],decl,f'extern "C" uint32_t {local}({args}) {{']
    for register in r['registers']:code.append(f'    [[maybe_unused]] uint32_t r{register}'+(' = arg'+str(register) if register<min(r['argc'],4) else '')+';')
    code+=['    '+line for line in r['body']]+['    return r0;','}']
    for i,s in enumerate(r['symbols'][1:]):code.append(f'extern "C" uint32_t {local}_alias{i}({args}) __asm__("{s}") __attribute__((alias("{r["symbols"][0]}")));')
(ROOT/'abi/state_functions.cpp').write_text('\n'.join(code)+'\n');(ROOT/'include/can59/abi/StateFunctions.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/state-functions.json').write_text(json.dumps(rows,indent=2)+'\n');print(f'{len(rows)} state functions reconstructed')
