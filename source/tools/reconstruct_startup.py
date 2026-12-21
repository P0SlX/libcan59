#!/usr/bin/env python3
"""Translate the complete recognized startup/cache-routing body, resolving addresses."""
from pathlib import Path
import json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');e=next(r for r in json.loads((RE/'recovered/index.json').read_text()) if r['addr']=='0xcabd0')
text=(RE/e['source']).read_bytes()[e['c_offset']:e['c_offset']+e['c_len']].decode();body=text[text.index('{')+1:text.rindex('}')]
deps={};callbacks={};caches=set();out=[]
def cache(hexid):
    caches.add(int(hexid,16));return f'can59::abi::nativeCache(0x{hexid})'
def callback(value):
    addr=int(value,16);assert addr&1
    sym=next(s['name'] for s in elf.at[addr&~1] if s['type']==2)
    ident='callback_'+hex(addr&~1)[2:];callbacks[ident]={'symbol':sym,'addr':hex(addr&~1)}
    return f'reinterpret_cast<uint32_t>({ident})'
def expression(t):
    t=t.strip()
    if t=='a0':return 'reinterpret_cast<uint32_t>(env)'
    if t=='a2':return 'static_cast<uint32_t>(type)'
    if t=='a3':return 'static_cast<uint32_t>(subtype)'
    if t=='&Can':return 'reinterpret_cast<uint32_t>(&handlerState)'
    if t=='&ArmSender':return 'reinterpret_cast<uint32_t>(&armSenderState)'
    m=re.fullmatch(r'dat_([0-9a-f]+)',t)
    if m:return 'reinterpret_cast<uint32_t>('+cache(m[1])+')'
    if re.fullmatch(r'0x[0-9a-f]+|\d+',t):
        if int(t,0)>0xc0000:return callback(t)
        return t
    raise ValueError(t)
def call(symbol,args):
    arguments=[] if not args else [expression(a) for a in args.split(',')]
    if symbol in deps:assert deps[symbol]['argc']==len(arguments)
    else:
        sym=next(s for s in elf.symbols if s['name']==symbol and s['section']);deps[symbol]={'symbol':symbol,'addr':hex(sym['addr']),'argc':len(arguments),'ident':'dependency_'+str(len(deps))}
    return deps[symbol]['ident']+'('+','.join(arguments)+')'
for line in body.splitlines():
    line=line.strip()
    if not line:continue
    if line=='int4 *v1; // r0':out.append('uint32_t object;');continue
    if line in ('if (v1) {','}','break;','return 0;') or re.fullmatch('case (0x[0-9a-f]+|\\d+):',line):out.append(line.replace('v1','object'));continue
    if line=='__android_log_print(4,"[lgb]CanNative","CanStart");':out.append(line);continue
    m=re.fullmatch(r'(_ZN\w+|_Z\w+)\(([^()]*)\);',line)
    if m:out.append(call(m[1],m[2])+';');continue
    m=re.fullmatch(r'v1 = \(int4 \*\)(_ZN\w+)\(([^()]*)\);',line)
    if m:out.append('object = '+call(m[1],m[2])+';');continue
    m=re.fullmatch(r'dat_([0-9a-f]+) = (.+);',line)
    if m:
        value=m[2]
        if value=='v1':value='object'
        else:
            c=re.fullmatch(r'(_ZN\w+)\(([^()]*)\)',value);assert c;value=call(c[1],c[2])
        out.append(cache(m[1])+' = reinterpret_cast<void*>('+value+');');continue
    m=re.fullmatch(r'\(\*\*\(code \*\*\)\(\*v1 \+ 8\)\)\(v1,(0x[0-9a-f]+),(0x[0-9a-f]+|\d+)\);',line)
    if m:out.append('installCallback(object,'+callback(m[1])+','+m[2]+');');continue
    m=re.fullmatch(r'switch\((_ZN\w+)\(([^()]*)\)\) \{',line)
    if m:out.append('switch('+call(m[1],m[2])+') {');continue
    m=re.fullmatch(r'if \((_ZN\w+)\(([^()]*)\) == (0x[0-9a-f]+|\d+)\)',line)
    if m:out.append('if ('+call(m[1],m[2])+' == '+m[3]+')');continue
    raise RuntimeError('Unsupported: '+line)
source=['''// Whole CanStart body, including all cache routing and callback installations.
#include "can59/abi/JniMethods.hpp"
#include "can59/abi/JniGetters.hpp"
#include <stdint.h>
static_assert(sizeof(void*)==4);
extern "C" uint32_t handlerState __asm__("Can");
extern "C" uint32_t armSenderState __asm__("ArmSender");
extern "C" int __android_log_print(int,const char*,const char*,...);
static void installCallback(uint32_t object,uint32_t function,uint32_t selector) {
    using Install=void(*)(uint32_t,uint32_t,uint32_t);
    auto* vtable=*reinterpret_cast<Install**>(object);
    vtable[2](object,function,selector);
}
''']
for d in deps.values():source.append(f'extern "C" uint32_t {d["ident"]}('+','.join(['uint32_t']*d['argc'])+') __asm__("'+d['symbol']+'");')
for ident,d in callbacks.items():source.append(f'extern "C" int {ident}(unsigned long) __asm__("{d["symbol"]}");')
source.append('extern "C" JNIEXPORT jint JNICALL CanStart(JNIEnv* env,jclass,jint type,jint subtype) {')
source += ['    '+l for l in out];source.append('}')
(ROOT/'abi/startup.cpp').write_text('\n'.join(source)+'\n')
(ROOT/'reports/startup.json').write_text(json.dumps([{'addr':e['addr'],'name':e['name'],'source':'abi/startup.cpp','dependencies':list(deps.values()),'callbacks':list(callbacks.values()),'caches':[hex(a) for a in sorted(caches)]}],indent=2)+'\n')
print(json.dumps({'dependencies':len(deps),'callbacks':len(callbacks),'caches':len(caches)}))
