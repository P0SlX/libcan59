#!/usr/bin/env python3
"""Recover the complete key mapping, preserving special mode/window side effects."""
from pathlib import Path
import json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
e=next(r for r in json.loads((RE/'recovered/index.json').read_text()) if r['addr']=='0xc8e4c')
t=(RE/e['source']).read_bytes()[e['c_offset']:e['c_offset']+e['c_len']].decode();body=t[t.index('  switch(a0) {'):t.rindex('  return 0;')]
lines=[]
for line in body.splitlines():
    line=re.sub(r' //.*','',line).strip()
    if not line:continue
    if re.fullmatch(r'(case (0x[0-9a-f]+|\d+):|default:|break;|}|label_c[0-9a-f]+:|goto label_c[0-9a-f]+;|v1 = (0x[0-9a-f]+|\d+);)',line):pass
    elif line=='switch(a0) {':pass
    elif re.fullmatch(r'__android_log_print\(3,"\[lgb\]CanNative","[A-Za-z_ ]+"\);',line):pass
    elif line=='v1 = (*(int4 *)(dat_252838 + 0xa40)) ? 0x2c : 0x2d;':line='v1 = directionSwap() ? 0x2c : 0x2d;'
    elif line=='v1 = (*(int4 *)(dat_252838 + 0xa40)) ? 0x2d : 0x2c;':line='v1 = directionSwap() ? 0x2d : 0x2c;'
    elif line=='_Z8WinTransm(0xb0);':line='WinTrans(0xb0);'
    elif line=='_Z14Can_TurnToModei(0x1e);':line='Can_TurnToMode(0x1e);'
    elif line=='*(unsigned int *)(dat_25283c + 4) = v1;':line='mcukey[1] = v1;'
    else:raise ValueError(line)
    lines.append(line.replace('a0','key').replace('v1','translatedKey'))
s='''// Complete mapping at 0xc8e4c, including special non-key actions.
#include "can59/abi/Callbacks.hpp"
#include <cstdint>
#include <cstring>
extern "C" unsigned char ftsetting[];
extern "C" std::uint32_t mcukey[];
extern "C" int __android_log_print(int,const char*,const char*,...);
void Can_TurnToMode(int);
static bool directionSwap() {std::uint32_t value;std::memcpy(&value,ftsetting+0xa40,4);return value!=0;}
int KeyTrans(unsigned long key) {
    __android_log_print(4,"[lgb]CanNative","handle key = %ld",key);
    std::uint32_t translatedKey;
'''+''.join('    '+l+'\n' for l in lines)+'    return 0;\n}\n'
(ROOT/'abi/key_translation.cpp').write_text(s)
(ROOT/'reports/callbacks.json').write_text(json.dumps([{'addr':a,'name':n,'source':'abi/key_translation.cpp' if n=='KeyTrans' else 'abi/callbacks.cpp'} for a,n in [('0xc8cc0','WinTrans'),('0xc8ce8','RightCameraCallBack'),('0xc8d10','OnStarCallBack'),('0xc8d60','Can_DebugData'),('0xc87f0','UpdateID3Info'),('0xc8e4c','KeyTrans')]],indent=2)+'\n')
