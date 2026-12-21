#!/usr/bin/env python3
"""Symbolically reconstruct complete straight-line native CAN command functions.

Accept one virtual SendCanData/SendCmd1/SendCmd2 call, fully initialized payload,
known scalar arguments and a complete return path. Unsupported instructions,
unknown values, branches, other calls and non-stack writes reject the function.
"""
from pathlib import Path
import json,re,struct,sys,collections
ROOT=Path(__file__).resolve().parents[1];sys.path.insert(0,str(ROOT.parent/'reverse-engineering/scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
class Reject(Exception):pass
def value(s):return ('value',s)
def constant(n):return ('constant',n&0xffffffff)
def render(n):
    if n is None:raise Reject()
    if n[0]=='constant':return str(n[1])+'u'
    if n[0]=='value':return n[1]
    raise Reject()
def add(a,b,minus=False):
    if a is None or b is None:raise Reject()
    if b[0]=='constant' and a[0] in ('stack','constant'):
        return (a[0],a[1]+(-b[1] if minus else b[1]))
    return value('('+render(a)+(' - ' if minus else ' + ')+render(b)+')')
def decode(blob,argc):
    regs=[value('arg'+str(i)) if i<min(argc,4) else None for i in range(16)]
    stack={};sp=0;call=None;ended=False;offset=0
    # On entry, stack arguments follow r0-r3.
    for i in range(4,argc):
        for j in range(4):stack[(i-4)*4+j]=f'((arg{i} >> {j*8}) & 255u)'
    def reg(n):return ('stack',sp) if n==13 else regs[n]
    def store(address,width,node):
        if address[0]!='stack':raise Reject()
        for i in range(width):stack[address[1]+i]=None if node is None else f'(({render(node)} >> {i*8}) & 255u)'
    def read(address,width):
        if address[0]=='stack':
            items=[stack.get(address[1]+i) for i in range(width)]
            if any(x is None for x in items):raise Reject()
            return value('('+' | '.join('('+x+f' << {8*i})' for i,x in enumerate(items))+')')
        if address[0]=='address':
            base,disp=address[1:]
            if base==value('arg0') and disp==0 and width==4:return ('vtable','arg0')
            if base and base[0]=='vtable' and width==4:return ('function',base[1],disp)
        raise Reject()
    def address(base,disp):
        if base is None:raise Reject()
        if base[0]=='stack':return ('stack',base[1]+disp)
        return ('address',base,disp)
    def invoke(target):
        nonlocal call
        if call or target is None or target[0]!='function' or target[1]!='arg0' or target[2] not in (0x2c,0x30,0x34):raise Reject()
        if regs[0]!=value('arg0'):raise Reject()
        slot=target[2]
        if slot==0x2c:
            if regs[2] is None or regs[2][0]!='stack' or regs[3] is None or regs[3][0]!='constant' or regs[3][1]>60:raise Reject()
            data=[stack.get(regs[2][1]+i) for i in range(regs[3][1])]
            if any(x is None for x in data):raise Reject()
            call={'slot':slot,'command':render(regs[1]),'payload':data}
        else:call={'slot':slot,'arguments':[render(regs[i]) for i in range(1,3 if slot==0x30 else 4)]}
        regs[0]=value('result');regs[1]=regs[2]=regs[3]=regs[12]=None
    while offset<len(blob):
        h=struct.unpack_from('<H',blob,offset)[0];offset+=2
        if ended:
            if h not in (0xbf00,0x46c0):raise Reject()
            continue
        if h&0xff00==0xb500: # PUSH, including return address
            bits=(h&255)|0x4000;count=bits.bit_count();sp-=4*count;pos=sp
            for i in range(15):
                if bits>>i&1:store(('stack',pos),4,regs[i]);pos+=4
        elif h&0xff00==0xbd00:
            pos=sp
            for i in range(8):
                if h>>i&1:
                    if i==0:regs[0]=read(('stack',pos),4)
                    pos+=4
            sp=pos+4;ended=True
            if sp!=0:raise Reject()
        elif h&0xff00==0xb000:sp+=(-1 if h&0x80 else 1)*(h&0x7f)*4
        elif h&0xf800==0x2000:regs[h>>8&7]=constant(h&255)
        elif h&0xff00==0x4600:
            dst=(h&7)|((h>>4)&8);src=(h>>3)&15
            if dst>=13 or src==15:raise Reject()
            regs[dst]=reg(src)
        elif h&0xf800 in (0x3000,0x3800):
            dst=h>>8&7;regs[dst]=add(regs[dst],constant(h&255),h&0xf800==0x3800)
        elif h&0xf800==0xa800:regs[h>>8&7]=('stack',sp+(h&255)*4)
        elif h&0xf000==0x9000:
            addr=('stack',sp+(h&255)*4);dst=h>>8&7
            if h&0x800:regs[dst]=read(addr,4)
            else:store(addr,4,regs[dst])
        elif h&0xf800 in (0x6000,0x6800,0x7000,0x7800,0x8000,0x8800):
            op=h&0xf800;width=4 if op in (0x6000,0x6800) else 1 if op in (0x7000,0x7800) else 2
            target=h&7;addr=address(reg(h>>3&7),(h>>6&31)*width)
            if op in (0x6800,0x7800,0x8800):regs[target]=read(addr,width)
            else:store(addr,width,regs[target])
        elif h&0xfff0 in (0xf8c0,0xf880,0xf8a0,0xf8d0,0xf890,0xf8b0):
            if offset+2>len(blob):raise Reject()
            h2=struct.unpack_from('<H',blob,offset)[0];offset+=2;op=h&0xfff0
            width=4 if op in (0xf8c0,0xf8d0) else 1 if op in (0xf880,0xf890) else 2
            target=h2>>12;addr=address(reg(h&15),h2&4095)
            if target>=13:raise Reject()
            if op in (0xf8d0,0xf890,0xf8b0):regs[target]=read(addr,width)
            else:store(addr,width,regs[target])
        elif h&0xff87==0x4780:invoke(reg(h>>3&15))
        elif h==0x4770:
            ended=True
            if sp!=0:raise Reject()
        elif h&0xffc0 in (0xb2c0,0xb280):
            dst=h&7;regs[dst]=value('('+render(reg(h>>3&7))+(' & 255u)' if h&0xffc0==0xb2c0 else ' & 65535u)'))
        else:raise Reject()
    if not ended or not call:raise Reject()
    call['return']=render(regs[0]);return call
accepted=[];groups=collections.defaultdict(list)
existing={}
for filename in ('leaf-functions.json','native-abi.json'):
    path=ROOT/'reports'/filename
    if path.exists():
        data=json.loads(path.read_text());data=data['reconstructed_methods'] if isinstance(data,dict) else data
        existing.update({r['addr']:True for r in data})
for s in elf.symbols:
    if s['section'] and s['type']==2 and s['value']&1 and s['demangled'].startswith('CCan') and s['name'].startswith('_ZN'):groups[s['addr']].append(s)
allowed={'int','unsigned int','unsigned char','char','short','unsigned short','unsigned long','long'}
for addr,ss in sorted(groups.items()):
    if hex(addr) in existing:continue
    size=max(s['size'] for s in ss)
    if not 4<=size<=128:continue
    params=ss[0]['demangled'].split('(',1)[1].rsplit(')',1)[0].split(', ')
    if params==['']:params=[]
    if any(p not in allowed for p in params):continue
    argc=1+len(params);blob=elf.data[elf.offset(addr,size):elf.offset(addr,size)+size]
    try:body=decode(blob,argc)
    except (Reject,struct.error,IndexError,TypeError):continue
    accepted.append({'addr':hex(addr),'name':ss[0]['demangled'],'symbols':[s['name'] for s in ss],'size':size,'argc':argc,'body':body,'source':'abi/native_commands.cpp','status':'source_reconstructed_pending_differential','instructions_hex':blob.hex()})
code=['''// Generated by a strict whole-function Thumb symbolic decoder.
#include <stdint.h>
#include <string.h>
static_assert(sizeof(void*)==4);
static uint32_t read_pointer(uint32_t address) {uint32_t p;memcpy(&p,reinterpret_cast<void*>(uintptr_t(address)),4);return p;}
'''];header=['#pragma once','#include <stdint.h>']
for r in accepted:
    local='native_command_'+r['addr'][2:];args=','.join('[[maybe_unused]] uint32_t arg'+str(i) for i in range(r['argc']));b=r['body'];symbol=r['symbols'][0]
    decl=f'extern "C" uint32_t {local}({args}) __asm__("{symbol}");';code+=[f'// {r["addr"]}: {r["name"]}',decl];header.append(decl)
    code.append(f'extern "C" uint32_t {local}({args}) {{')
    code.append(f'    const auto target=read_pointer(read_pointer(arg0)+{b["slot"]}u);')
    if b['slot']==0x2c:
        data=b['payload'];code.append('    uint8_t payload['+str(max(1,len(data)))+']={'+','.join('static_cast<uint8_t>('+v+')' for v in data)+'};')
        code.append('    using Fn=uint32_t(*)(uint32_t,uint32_t,uint8_t*,uint32_t);')
        code.append('    [[maybe_unused]] const auto result=reinterpret_cast<Fn>(uintptr_t(target))(arg0,'+b['command']+',payload,'+str(len(data))+'u);')
    else:
        code.append('    using Fn=uint32_t(*)('+','.join(['uint32_t']*(len(b['arguments'])+1))+');')
        code.append('    [[maybe_unused]] const auto result=reinterpret_cast<Fn>(uintptr_t(target))(arg0,'+','.join(b['arguments'])+');')
    code.append('    return '+b['return']+';\n}')
    for i,s in enumerate(r['symbols'][1:]):code.append(f'extern "C" uint32_t {local}_alias{i}({args}) __asm__("{s}") __attribute__((alias("{symbol}")));')
(ROOT/'abi/native_commands.cpp').write_text('\n'.join(code)+'\n');(ROOT/'include/can59/abi/NativeCommands.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/native-commands.json').write_text(json.dumps(accepted,indent=2)+'\n')
print(f'{len(accepted)} native command functions; virtual slots '+str(collections.Counter(r['body']['slot'] for r in accepted)))
