#!/usr/bin/env python3
"""Reconstruct complete scalar radar conversions; reject unsupported bodies."""
from pathlib import Path
import json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');index=json.loads((RE/'recovered/index.json').read_text());data=(RE/'kuna/libcan59.so.c').read_bytes()
# Every pattern matches an entire normalized body. No partial-body acceptance.
number=r'(?:0x[0-9a-f]+|[0-9]+)'
def normalize(text):
    text=re.sub(r'//[^\n]*','',text)
    return re.sub(r'\s+','',text)
def pretty(body):
    # These bodies contain only if/else blocks and scalar statements (no for
    # headers or strings), so braces/semicolons are sufficient line boundaries.
    body=body.replace('if(', 'if (').replace('return ', 'return ')
    body=body.replace('{','{\n').replace('}','\n}\n').replace(';',';\n')
    lines=[];depth=0
    for line in body.splitlines():
        line=line.strip()
        if not line:continue
        if line.startswith('}'):depth-=1
        lines.append('    '*depth+line)
        if line.endswith('{'):depth+=1
    return '\n'.join(lines)
def recover(row):
    text=data[row['c_offset']:row['c_offset']+row['c_len']].decode();body=normalize(text[text.index('{'):]);tables=[]
    m=re.fullmatch(r'\{uint4v1;v1=a1-1U&0xff;if\(v1<=('+number+r')\)return\*\(char\*\)\(v1\+('+number+r')\);return0;\}',body)
    if m:
        limit=int(m[1],0);address=int(m[2],0)
        if not 0<=limit<=254:return
        tables=[(address,limit+1)];code='const unsigned index=(value-1u)&255u;\n    return index<sizeof(table0)?table0[index]:0;'
    else:
        m=re.fullmatch(r'\{if\(a1<=('+number+r')\)return\*\(char\*\)\(a1\+('+number+r')\);return0;\}',body)
        if m:
            limit=int(m[1],0);address=int(m[2],0)
            if not 0<=limit<=255:return
            tables=[(address,limit+1)];code='return value<sizeof(table0)?table0[value]:0;'
        else:
            # Scalar-only decision bodies: restricted identifiers, integer literals,
            # arithmetic and structured if/return. The compiler checks the grammar.
            # Exclude subtype-dependent, pointer, signed-shift and missing-divisor cases.
            body=body.replace('return','return ').replace('else','else ').replace('unsignedint','unsigned ')
            if any(token in body for token in ('_ZN','*(char','<<','bool','goto')):return
            def divide(match):
                args=match[1].split(',')
                if len(args)<2:raise ValueError('missing divisor')
                if any(a not in ('a2','a3','v1','v2','0','1','a1<=0xfc') for a in args[2:]):raise ValueError('unexpected discarded register')
                return '(('+args[0]+')/('+args[1]+'))'
            try:body=re.sub(r'__aeabi_[ui]div\(([^()]*)\)',divide,body)
            except ValueError:return
            # Nested numerator parentheses handled only in these full call shapes.
            body=re.sub(r'__aeabi_idiv\(\(a1\+1\)\*('+number+r'),('+number+r'|a2),a2,a3,a3\)',r'(((a1+1)*\1)/(\2))',body)
            if '__aeabi' in body:return
            # Keep the arithmetic domain bounded to unsigned-byte inputs; shifts are
            # only right shifts on nonnegative values. All numerator ranges fit int32.
            if re.search(r'\(char\)a1|\(int4\)',body):return
            body=body.replace("'\\x01'",'1').replace("'\\x02'",'2').replace("'\\0'",'0').replace("'\\v'",'11').replace("'\\n'",'10')
            body=body.replace('uint4','unsigned ').replace('uint1','unsigned char').replace('charv','unsigned char v')
            # Strip whole tokens before validating the residue; never accept an
            # unknown identifier, function call or memory operation.
            residue=re.sub(r'0x[0-9a-f]+[uU]?|\b[0-9]+[uU]?','',body)
            residue=re.sub(r'unsigned|char|return|else|if|a1|a2|v1|v2','',residue)
            if re.search(r'[^{}();=<>!+*\-/&|?:,\s]',residue):return
            if 'a2' in body and row['symbols'].endswith('Eh'):return
            body=re.sub(r'\ba1\b','value',body);body=re.sub(r'\ba2\b','maximum',body)
            body=re.sub(r'\bv1\b','result',body);body=re.sub(r'\bv2\b','index',body)
            # Preserve a reconstructed 8-bit return when Kuna identifies char;
            # this is checked against original R0 for every byte argument.
            code='return static_cast<'+('std::uint8_t' if re.search(r'\nchar ',text) else 'std::uint32_t')+'>(([&]() -> std::uint32_t '+pretty(body)+')());'
    declarations=[];table_rows=[]
    for i,(address,length) in enumerate(tables):
        section=next((s for s in elf.sections if s['addr']<=address and address+length<=s['addr']+s['size']),None)
        if section is None or section['flags']&1 or section['flags']&4:raise ValueError('table is not read-only data')
        offset=elf.offset(address,length);values=list(elf.data[offset:offset+length]);declarations.append('static constexpr std::uint8_t table'+str(i)+'[]={'+','.join(map(str,values))+'};');table_rows.append({'address':hex(address),'bytes':values})
    return '\n    '.join(declarations+[code]),table_rows
existing={r['addr'] for filename in ('leaf-functions.json','state-functions.json','native-commands.json') for r in json.loads((ROOT/'reports'/filename).read_text())}
rows=[];source=['// Generated by tools/reconstruct_radar.py from fully recognized scalar methods.','#include <cstdint>','']
for row in index:
    if '::CalcRadar' not in row['name'] or not re.fullmatch(r'_ZN\w+E(?:h|hh|hi)',row['symbols']):continue
    result=recover(row)
    if result is None:continue
    # Existing source remains authoritative; this module only supplies methods
    # not provided by the branch-free translator or handwritten implementations.
    if row['addr'] in existing:continue
    body,tables=result;name='radar_'+row['addr'][2:];arg='[[maybe_unused]] unsigned maximum' if row['symbols'].endswith(('Ehh','Ehi')) else 'unsigned'
    source+=['// '+row['addr']+' '+row['prototypes'],'extern "C" std::uint32_t '+name+'(void*,unsigned value,'+arg+') __asm__("'+row['symbols']+'");','extern "C" std::uint32_t '+name+'(void*,unsigned value,'+arg+') {', '    '+body.replace('\n','\n    '),'}','']
    rows.append({'addr':row['addr'],'name':row['name'],'symbols':[row['symbols']],'source':'abi/radar_conversions.cpp','second_argument':'byte' if row['symbols'].endswith('Ehh') else 'int' if row['symbols'].endswith('Ehi') else None,'tables':tables})
(ROOT/'abi/radar_conversions.cpp').write_text('\n'.join(source))
(ROOT/'reports/radar-conversions.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'lookup_tables':sum(len(r['tables']) for r in rows)}))
