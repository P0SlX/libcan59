#!/usr/bin/env python3
"""Export exact type configuration words and reconstruct Can_SendHeadAck."""
from pathlib import Path
import json,sys
ROOT=Path(__file__).resolve().parents[1];sys.path.insert(0,str(ROOT.parent/'reverse-engineering/scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');symbol=next(s for s in elf.symbols if s['name']=='can_type_table');assert symbol['size']==7056
words=[elf.word(symbol['addr']+off) for off in range(0,symbol['size'],4)];assert words[0]==440
s='''// Exact writable type table from the original exported object.
#include "can59/abi/MediaBridge.hpp"
extern "C" unsigned char armpara1[];
extern "C" std::uint32_t can_type_table[441][4];
std::uint32_t can_type_table[441][4]={
'''+''.join('    {'+','.join(str(x)+'u' for x in words[i:i+4])+'},\n' for i in range(0,len(words),4))+''' };
// 0xc91a4. The other parameter bytes are deliberately left untouched.
void Can_SendHeadAck(int type) {
    if(type>=1&&static_cast<unsigned>(type)<=can_type_table[0][0]) {
        const auto* entry=can_type_table[static_cast<unsigned>(type)];
        armpara1[0x30]=entry[0]==1?0xff:0;
        armpara1[0x31]=static_cast<unsigned char>(entry[1]);
        armpara1[0x33]=static_cast<unsigned char>(entry[3]);
    }
}
'''
(ROOT/'abi/type_table.cpp').write_text(s)
rows=[('0xc83d4','GetCans'),('0xc83e8','SetCans'),('0xc82b0','Can_GetFsCanTp'),('0xc8cb4','Can_SetFsTp'),('0xc8d38','Can_TurnToMode'),('0xc8418','Can_GetBtInfo'),('0xc8658','Can_GetMediaStatus'),('0xc84cc','Can_GetRadioInfo'),('0xc86bc','Can_GetMediaInfo'),('0xc91a4','Can_SendHeadAck')]
extra=[('0xc85a4', 'Can_GetRdsInfo'), ('0xc8904', 'Can_GetNaviInfo'), ('0xc8afc', 'Can_GetModeDirect'), ('0xc8b08', 'Can_GetUIMode'), ('0xc8b14', 'Can_GetVol'), ('0xc8b20', 'Can_IsVolShow'), ('0xc8b2c', 'Gan_IsVolMute'), ('0xc8226', 'Can_SendArmInfo')]
(ROOT/'reports/media-bridge.json').write_text(json.dumps([{'addr':a,'name':n,'source':'abi/type_table.cpp' if n=='Can_SendHeadAck' else 'abi/media_bridge.cpp'} for a,n in rows]+[{'addr':a,'name':n,'source':'abi/navigation_bridge.cpp'} for a,n in extra],indent=2)+'\n')
