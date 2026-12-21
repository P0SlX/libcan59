#!/usr/bin/env python3
"""Reconstruct the remaining CJNIUIHandler bridge exports from Kuna/ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');jobs=json.loads((ROOT/'reports/ui-bridge-candidates.json').read_text());data=(RE/'kuna/libcan59.so.c').read_bytes()
header=['#pragma once','#include <cstdint>','struct CanUiVer { char szName[7]; };','static_assert(sizeof(CanUiVer)==7);']
source=['// Reconstructed from Kuna plus ARM disassembly; see reports/ui-bridge.json.','#include "can59/abi/UIBridge.hpp"','#include "can59/abi/CJNIUIHandler.hpp"','#include "can59/abi/MediaBridge.hpp"','#include <cstring>','extern "C" int __android_log_print(int,const char*,const char*,...);','namespace {','unsigned readUiValue(const char* method) {','    CJNIUIHandler ui;','    return static_cast<unsigned>(ui.GetIntFuncVal(method));','}','}']
rows=[]
for job in jobs:
 text=data[job['c_offset']:job['c_offset']+job['c_len']].decode();name=job['name'];addr=job['addr'];ret='unsigned';types=[];params=[];notes=[]
 if addr=='0xc88b4':
  types=['CanUiVer&'];params=['CanUiVer& info'];body='''    std::memset(&info,0,sizeof info);
    CJNIUIHandler ui;
    ui.InitObj("GetUiVer","UiVer");
    ui.GetStringField("szName",info.szName,sizeof info.szName);
    return 1;'''
  notes=['0xc88ea writes R0=1; the subsequent POP into R1 restores a scratch word, not a second return component. The output consists of seven bytes.']
 elif addr in ('0xc8b74','0xc8b8c','0xc8c18'):
  on,off={'0xc8b74':('DisableBalFad','EnableBalFad'),'0xc8b8c':('DisableTreBass','EnableTreBass'),'0xc8c18':('MuteSet','MuteClr')}[addr]
  assert on in text and off in text;types=['unsigned char'];params=['unsigned char enabled'];body=f'    return readUiValue(enabled?"{on}":"{off}");'
 elif addr=='0xc8d88':
  types=['int']*3;params=['int command','int first','int second'];body='''    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.CallIntParaFunc("SoToArmCmd",command,first,second));'''
  notes=['0xc8da0 supplies exactly the third integer in the outgoing stack slot; saved-register artifacts are not a fourth Java argument.']
 elif addr=='0xc8db8':
  types=['int']*6;params=['int year','int month','int day','int hour','int minute','int second'];body='''    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.CallIntParaFunc("SoToArmClock",year,month,day,hour,minute,second));'''
  notes=['Preserve six incoming integers; the last two arrive on the caller stack and four are placed on the outgoing helper stack. Field names describe position, not a validation or conversion.']
 elif addr=='0xc8df8':
  types=['int'];params=['int value'];body='''    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.CallIntParaFunc("SoSync",value));'''
 elif addr=='0xc8e20':
  types=['unsigned char*','int'];params=['unsigned char* data','int length'];body='''    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.CallByteParaArray("DataCallBack",data,length));'''
  notes=['0xc8e3a saves helper R0 and 0xc8e42 restores it after destruction. R1 restored by POP is a scratch word, not a 64-bit return.']
 elif addr=='0xcaafc':
  ret='void';body='''    __android_log_print(4,"[lgb]CanNative","*****jni, TestCallBack****");
    CJNIUIHandler ui;
    (void)ui.GetIntFuncVal("GetUIMode");
    CanBTInfo info{};
    CJNIUIHandler bluetooth;
    bluetooth.InitObj("GetBtInfo","BtInfo");
    info.State=static_cast<std::uint8_t>(bluetooth.GetIntField("State"));
    info.ActiveTime=static_cast<std::uint32_t>(bluetooth.GetIntField("ActiveTime"));
    bluetooth.GetStringField("szNo",info.szNo,sizeof info.szNo);
    bluetooth.GetStringField("szPhone",info.szPhone,sizeof info.szPhone);'''
  assert elf.string(0x22b814)=='szNo';notes=['0xcab28 clears a 204-byte CanBTInfo. Its two strings start at offsets 8 and 40. Two distinct eight-byte CJNIUIHandler objects are destroyed in reverse order.']
 else:
  match=re.search(r'GetIntFuncValEPKc\([^,]+,"([^"]+)"\)',text)
  if not match:raise ValueError('Unrecognized bridge '+name)
  method=match[1];body=f'    return readUiValue("{method}");'
 decl=ret+' '+name+'('+','.join(params)+')';header.append(decl+';');source.extend(['// '+addr+' '+job['contracts'][0],decl+' {',body,'}'])
 rows.append({'addr':addr,'name':name,'symbols':job['symbols'],'return':ret,'types':types,'source':'abi/ui_bridge.cpp','evidence':'evidence/ui-bridge.asm','kuna_c_offset':job['c_offset'],'kuna_c_len':job['c_len'],'kuna_sha256':hashlib.sha256(text.encode()).hexdigest(),'assembly_corrections':notes})
(ROOT/'include/can59/abi/UIBridge.hpp').write_text('\n'.join(header)+'\n');(ROOT/'abi/ui_bridge.cpp').write_text('\n'.join(source)+'\n');(ROOT/'reports/ui-bridge.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
