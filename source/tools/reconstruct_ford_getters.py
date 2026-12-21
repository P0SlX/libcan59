#!/usr/bin/env python3
"""Reconstruct complete typed Ford JNI getter bodies with shared native caches."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-ford-getters.json').read_text())
cache_source=(ROOT/'abi/jni_getters.cpp').read_text()
source=['// Ford JNI getters reconstructed from typed Kuna and ARM evidence.','#include "can59/abi/FordGetters.hpp"','#include "can59/abi/JniGetters.hpp"','#include "can59/abi/Runtime.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);']
header=['#pragma once','#include <jni.h>','#include <cstdint>'];result=[]
for row in rows:
 text=(RE/row['output']).read_text();assert row['returncode']==0
 for field in ['output','assertions','json_output']:
  hashkey={'output':'output_sha256','assertions':'assertions_sha256','json_output':'json_sha256'}[field]
  assert hashlib.sha256((RE/row[field]).read_bytes()).hexdigest()==row[hashkey]
 body=text[text.index('{'):text.rindex('}')+1];body=re.sub(r'//[^\n]*','',body)
 for symbol,method in [('_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc','InitDataClass'),('_ZN11CJNIHandler11SetIntFieldEPKci','SetIntField'),('_ZN11CJNIHandler18SetStringCharFieldEPKcS1_','SetStringCharField'),('_ZN11CJNIHandler16SetIntArrayFieldEPKcPii','SetIntArrayField'),('_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i','SetByteArrayField')]:
  body=body.replace(symbol+'(&dat_25b4c8,','can59::abi::dataHandler.'+method+'(')
 body=body.replace('_ZN10CCanHanler10GetCanInfoEv(&Can)','Can.GetCanInfo()')
 body=body.replace('_ZN11CJNIHandler7ReleaseEv(&dat_25b4c8)','can59::abi::dataHandler.Release()')
 body=body.replace('sub_caae0(','fordSyncMenuItem(').replace('sub_caa0c(','fordSyncMenuItemWrite(')
 if row['addr']=='0xd544c':
  body=body[:body.index('      v1 = (**')]+'''      const jclass windowClass=env->GetObjectClass(arg3);
      const char* fields[]={"NormalItem","DialogItem","NormalSoftKey","DialogSoftKey"};
      const unsigned counts[]={5,5,4,4};
      unsigned first=0;
      for(unsigned group=0;group<4;++group){
        const jfieldID field=env->GetFieldID(windowClass,fields[group],"[Lcom/lgb/canmodule/CanDataInfo$SyncMenuItem;");
        const auto array=static_cast<jobjectArray>(env->GetObjectField(arg3,field));
        for(unsigned i=0;i<counts[group];++i){
          const jobject item=env->GetObjectArrayElement(array,jint(i));
          fordSyncMenuItem(env,item,reinterpret_cast<jobject>(uintptr_t(v4)+(first+i)*0x58));
          env->DeleteLocalRef(item);
        }
        first+=counts[group];
      }
    }
  }
}'''
  body=body.replace('  unsigned int v1;', '  [[maybe_unused]] unsigned int v1;').replace('  unsigned int v2;', '  [[maybe_unused]] unsigned int v2;').replace('  void *v3;', '  [[maybe_unused]] void *v3;').replace('  int4 v6;', '  [[maybe_unused]] int4 v6;')
 if row['addr']=='0xcaae0':body='''{
    if(*reinterpret_cast<const uint32_t*>(arg0)&&clazz)fordSyncMenuItemWrite(env,clazz,arg0);
}'''
 if row['addr']=='0xcaa0c':body='''{
    auto* words=reinterpret_cast<uint32_t*>(arg0);
    CJNIHandler handler;
    handler.InitDataClass(env,clazz,"SyncMenuItem");
    handler.SetIntField("UpdateOnce",words[0]);
    handler.SetIntField("Update",words[1]);
    handler.SetIntField("LineAttrib",words[2]);
    handler.SetIntField("CanSelect",words[3]);
    handler.SetIntField("LeftIco",words[4]);
    handler.SetIntField("RightIco",words[5]);
    handler.SetByteArrayField("szText",64,reinterpret_cast<const char*>(words+6),64);
    handler.Release();
    words[1]=0;
}'''
 caches=sorted({'0x'+a for a in re.findall(r'dat_([0-9a-f]+)',body)})
 for cache in caches:
  assert 'case '+cache+':' in cache_source,cache
  body=body.replace('dat_'+cache[2:],'reinterpret_cast<uintptr_t>(can59::abi::nativeCache('+cache+'))')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','int2':'int16_t','uint2':'uint16_t','int1':'int8_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 body=re.sub(r'SetStringCharField\("szText",([^;]+)\);',r'SetStringCharField("szText",reinterpret_cast<const char*>(\1));',body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|_Z\w+|code|undefined\d*|CONCAT\d+)\b',body),row['addr']
 for label in re.findall(r'(?m)^(label_[0-9a-f]+):',body):
  if len(re.findall(r'\b'+label+r'\b',body))==1:body=body.replace(label+':\n','')
 extra=''.join(',[[maybe_unused]] '+arg['jni_type']+' '+arg['name'] for arg in row['arguments'])
 decl='extern "C" '+('jint' if row['return']=='int' else 'void')+' '+row['name']+'([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz'+extra+')'
 if row['addr'] in ('0xcaa0c','0xcaae0'):decl=decl.replace('jclass clazz','jobject clazz')
 header.append(decl+';');source+=['// '+row['addr']+' '+row['signature'],decl+' '+body]
 item=dict(row);item.update(symbols=[row['name']],caches=caches,evidence='evidence/ford-getters.asm',assembly_corrections=['Use the shared dataHandler and original nativeCache slot identities; preserve cached pointer selection, scalar/array field order and interleaved update clears.'])
 result.append(item)
(ROOT/'abi/ford_getters.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/FordGetters.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/ford-getters.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps({'functions':len(result),'cache_slots':len({c for r in result for c in r['caches']})}))
