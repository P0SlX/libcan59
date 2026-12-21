#!/usr/bin/env python3
"""Reconstruct Ford Xc record decoders, persistent UI snapshots and source selection."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-ford-xc-profile.json').read_text())
header=['#pragma once','#include <cstdint>','#include <cstddef>',r'''namespace can59::abi {
extern uint32_t fordXcUiState[3]; // Original shared words 0x25c000, 0x25c004, 0x25c008.
// Relative layouts in the 4364-byte Ford Xc object; words remain ABI32.
struct FordXcRadioPresets { uint32_t update,updateOnce,display,selected; uint32_t fm1[6],fm2[6],fmAst[6],am1[6],am2[6]; };
struct FordXcChairInfo { uint32_t update,updateOnce,driveBackrestDisplay,passengerBackrestDisplay,levels[6]; uint32_t driveAirDisplay,driveBackrestMassage,driveCushionMassage,passengerAirDisplay,passengerBackrestMassage,passengerCushionMassage,uiState; };
struct FordXcParkInfo { uint32_t update,updateOnce,mode,status; };
struct FordXcSourceInfo { uint32_t update,updateOnce,mode; };
inline constexpr size_t fordXcRadioPresetsOffset=0xf50,fordXcChairOffset=0xffc,fordXcParkOffset=0x1040,fordXcSourceOffset=0x1050;
static_assert(sizeof(FordXcRadioPresets)==136 && offsetof(FordXcRadioPresets,am2)==112);
static_assert(sizeof(FordXcChairInfo)==68 && offsetof(FordXcChairInfo,levels)==16 && offsetof(FordXcChairInfo,uiState)==64);
static_assert(sizeof(FordXcParkInfo)==16 && sizeof(FordXcSourceInfo)==12);
}''']
source=['// Ford Xc decoders from typed Kuna and ARM evidence.','#include "can59/abi/FordXcProfile.hpp"','static_assert(sizeof(void*)==4);','namespace can59::abi { uint32_t fordXcUiState[3]{}; }','extern "C" unsigned fordXcGotoWin(void*,int) __asm__("_ZN4CCan7GotoWinEi");','extern "C" void fordXcSetCans(unsigned char,unsigned char) __asm__("_Z7SetCanshh");']
for row in rows:
 assert row['returncode']==0
 for f,k in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/row[f]).read_bytes()).hexdigest()==row[k]
 text=(RE/row['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','_ZN4CCan7GotoWinEi':'fordXcGotoWin','_Z7SetCanshh':'fordXcSetCans','dat_25c000':'can59::abi::fordXcUiState[0]','dat_25c004':'can59::abi::fordXcUiState[1]','dat_25c008':'can59::abi::fordXcUiState[2]'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|_Z\w+|code|undefined\d*|CONCAT\d+)\b',body)
 decl='extern "C" void fordXcProfile_'+row['addr'][2:]+'(void* self, unsigned char* param1)'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
 row.update(evidence='evidence/ford-xc-profile.asm',assembly_corrections=['Three independent 32-bit shared UI snapshots at 0x25c000/4/8 are exposed through fordXcUiState. Snapshot writes precede callbacks; DealModeInfo reloads object source mode and signed radio band after callbacks.','Preserve original input reload order for bounded overlapping packet/state storage.'])
(ROOT/'abi/ford_xc_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/FordXcProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/ford-xc-profile.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':len(rows)}))
