#!/usr/bin/env python3
"""Recover the complete native factory switch and explicit external dependencies."""
from pathlib import Path
import json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');e=next(r for r in json.loads((RE/'recovered/index.json').read_text()) if r['addr']=='0xc578c')
text=(RE/e['source']).read_bytes()[e['c_offset']:e['c_offset']+e['c_len']].decode()
switch=text[text.index('  switch(v1) {')+len('  switch(v1) {'):text.rindex('  return 1;')].strip();assert switch.endswith('}');switch=switch[:-1]
parts=re.split(r'case (0x[0-9a-f]+|\d+):',switch);assert not parts[0].strip();pending=[];rows=[]
for i in range(1,len(parts),2):
    pending.append(int(parts[i],0));body=parts[i+1].strip()
    if not body:continue
    m=re.fullmatch(r'v2 = operator new\((?:\(char \*\))?(0x[0-9a-f]+|\d+)\);\s+(_ZN\w+C1Ev)\((?:v2)?\);\s+\*a0 = v2;(?:\s+break;)?',body)
    if not m:raise RuntimeError(body)
    sym=next(s for s in elf.symbols if s['name']==m[2]);rows.append({'types':pending,'size':int(m[1],0),'constructor':m[2],'constructor_addr':hex(sym['addr'])});pending=[]
assert not pending
source=['''// Complete allocation/constructor selection switch recovered at 0xc578c.
#include "can59/abi/Factory.hpp"
#include <new>
#include <cstring>
static_assert(sizeof(void*)==4);
extern "C" unsigned get_factory_type() __asm__("_Z14Can_GetFsCanTpv");
extern "C" int __android_log_print(int,const char*,const char*,...);
''']
constructors=sorted({r['constructor'] for r in rows});names={s:'create_'+str(i) for i,s in enumerate(constructors)}
for s,n in names.items():source.append(f'extern "C" void {n}(void*) __asm__("{s}");')
source.append('''extern "C" unsigned factory_start(uint32_t object) {
    auto* current=reinterpret_cast<void**>(uintptr_t(object));
    const unsigned type=get_factory_type();
    __android_log_print(3,"[lgb]CanNative","pCan = %p",*current);
    if(*current) {
        using Delete=void(*)(void*);
        auto* vtable=*reinterpret_cast<Delete**>(*current);
        vtable[1](*current);
        *current=nullptr;
    }
    switch(type) {''')
for r in rows:
    for t in r['types']:source.append(f'    case {t}u:')
    source.append(f'    {{void* instance=::operator new({r["size"]}u);{names[r["constructor"]]}(instance);*current=instance;break;}}')
source.append('    }\n    return 1;\n}')
(ROOT/'abi/factory.cpp').write_text('\n'.join(source)+'\n')
(ROOT/'include/can59/abi/Factory.hpp').write_text('#pragma once\n#include <stdint.h>\nextern "C" unsigned factory_start(uint32_t object) __asm__("_ZN10CCanHanler5StartEv");\n')
(ROOT/'reports/factory.json').write_text(json.dumps([{'addr':e['addr'],'name':e['name'],'source':'abi/factory.cpp','cases':rows}],indent=2)+'\n')
print(json.dumps({'cases':sum(len(r['types']) for r in rows),'constructors':len(constructors)}))
