#!/usr/bin/env python3
"""Read-only ELF32/ARM inventory; no target code is executed. Python stdlib only."""
import bisect
import collections
import csv
import hashlib
import json
from pathlib import Path
import re
import struct
import subprocess

ROOT = Path(__file__).resolve().parents[1]
LIBDIR = ROOT.parent


class ELF:
    def __init__(self, path):
        self.path = Path(path)
        self.data = self.path.read_bytes()
        assert self.data[:6] == b'\x7fELF\x01\x01', 'ELF32 little-endian required'
        h = struct.unpack_from('<HHIIIIIHHHHHH', self.data, 16)
        assert h[1] == 40, 'ARM required'
        shoff, shsize, shnum, shstr = h[5], h[10], h[11], h[12]
        raw = [struct.unpack_from('<10I', self.data, shoff + i * shsize) for i in range(shnum)]
        names = self.data[raw[shstr][4]:raw[shstr][4]+raw[shstr][5]]
        self.sections = []
        for r in raw:
            s = dict(zip(('nameoff','type','flags','addr','offset','size','link','info','align','entsize'), r))
            s['name'] = self.zstr(names, s['nameoff'])
            self.sections.append(s)
        self.bysection = {s['name']: s for s in self.sections}
        sy = self.bysection['.dynsym']
        st = self.sections[sy['link']]
        strings = self.data[st['offset']:st['offset']+st['size']]
        self.symbols = []
        for i, off in enumerate(range(sy['offset'], sy['offset']+sy['size'], 16)):
            n,v,z,info,other,ndx = struct.unpack_from('<IIIBBH', self.data, off)
            self.symbols.append(dict(index=i, name=self.zstr(strings,n), value=v, size=z,
                                     type=info & 15, bind=info >> 4, section=ndx))
        dem = subprocess.run(['c++filt'], input='\n'.join(s['name'] for s in self.symbols)+'\n',
                             text=True, capture_output=True, check=True).stdout.splitlines()
        for s, name in zip(self.symbols,dem):
            s['demangled'] = name
            s['addr'] = s['value'] & ~1 if s['type'] == 2 else s['value']
        self.at = collections.defaultdict(list)
        for s in self.symbols:
            if s['section']:
                self.at[s['addr']].append(s)
        self.reloc = {}
        for sec in self.sections:
            if sec['type'] == 9:
                for off in range(sec['offset'], sec['offset']+sec['size'], 8):
                    addr,info = struct.unpack_from('<II',self.data,off)
                    self.reloc[addr] = (info & 255, info >> 8)

    @staticmethod
    def zstr(data, off):
        end = data.find(b'\0',off)
        if end < 0:
            raise ValueError('unterminated string')
        return data[off:end].decode('utf-8',errors='replace')

    def offset(self, addr, n=1):
        for s in self.sections:
            if s['type'] != 8 and s['addr'] <= addr and addr+n <= s['addr']+s['size'] and s['flags'] & 2:
                return s['offset'] + addr - s['addr']
        raise ValueError(f'unmapped address {addr:#x}')

    def word(self, addr):
        return struct.unpack_from('<I', self.data, self.offset(addr,4))[0]

    def pointer(self, addr):
        addend = self.word(addr)
        typ, sym = self.reloc.get(addr, (0,0))
        if typ == 23:  # R_ARM_RELATIVE; report image-relative VMA, base=0
            return addend, ''
        if typ in (2,21,22):
            s = self.symbols[sym]
            return s['value']+addend if typ == 2 else s['value'], s['demangled']
        if typ != 0:
            raise ValueError(f'unhandled relocation type {typ}')
        return addend, ''

    def string(self, addr):
        return self.zstr(self.data,self.offset(addr))


def tsv(name, fields, rows):
    with (ROOT/'inventory'/name).open('w') as f:
        w = csv.DictWriter(f, fieldnames=fields, delimiter='\t', extrasaction='ignore')
        w.writeheader()
        w.writerows(rows)


def main():
    (ROOT/'inventory').mkdir(exist_ok=True)
    images = {p.name: ELF(p) for p in sorted(LIBDIR.glob('*.so'))}
    elf = images['libcan59.so']
    summary = {}
    for name, image in images.items():
        needed = []
        dy = image.bysection['.dynamic']; st = image.bysection['.dynstr']
        strings = image.data[st['offset']:st['offset']+st['size']]
        for off in range(dy['offset'],dy['offset']+dy['size'],8):
            tag, val = struct.unpack_from('<iI', image.data, off)
            if tag == 1: needed.append(image.zstr(strings,val))
        summary[name] = dict(bytes=len(image.data),sha256=hashlib.sha256(image.data).hexdigest(),
                             needed=needed, dynsym=len(image.symbols),
                             exported_function_symbols=sum(s['type']==2 and s['section']!=0 for s in image.symbols),
                             unique_exported_function_addresses=len({s['addr'] for s in image.symbols if s['type']==2 and s['section']}))
        tsv(name+'.symbols.tsv', ['index','name','demangled','value','addr','size','type','bind','section'],image.symbols)
    imports=[]
    for s in elf.symbols:
        if not s['section'] and s['name']:
            providers=[n for n,e in images.items() if n!='libcan59.so' and any(x['section'] and x['name']==s['name'] for x in e.symbols)]
            imports.append(dict(symbol=s['name'],demangled=s['demangled'],providers=','.join(providers),bind=s['bind'],type=s['type']))
    tsv('imports.tsv',['symbol','demangled','providers','bind','type'],imports)

    # Table and count independently visible in JNI_OnLoad's machine code / Kuna C.
    jni=[]
    for i in range(0x82b):
        a=0x253004+12*i
        n,_=elf.pointer(a); sig,_=elf.pointer(a+4); fn,_=elf.pointer(a+8)
        name, signature=elf.string(n),elf.string(sig)
        assert re.fullmatch(r'[A-Za-z0-9_$]+',name) and signature.startswith('(')
        names=[s['name'] for s in elf.at[fn & ~1] if s['type']==2]
        assert names, f'JNI target not exported: {name}'
        jni.append(dict(index=i,table_vma=hex(a),name=name,signature=signature,pointer=hex(fn),
                        addr=hex(fn & ~1),thumb=bool(fn & 1),symbols=','.join(names)))
    tsv('jni-methods.tsv',list(jni[0]),jni)
    smali=LIBDIR.parent/'og_sources/smali_classes2/com/lgb/canmodule/CanJni.smali'
    methods=set(re.findall(r'^\.method .*\bnative\s+(\S+)',smali.read_text(),re.M)) if smali.exists() else set()
    native={j['name']+j['signature'] for j in jni}
    summary['jni']={'table_vma':'0x253004','entries':len(jni),'unique_signatures':len(native),
                    'smali_file':str(smali),'smali_count':len(methods),
                    'only_binary':sorted(native-methods),'only_smali':sorted(methods-native)}

    vtables=[]
    for s in elf.symbols:
        if s['name'].startswith('_ZTV') and s['section']:
            for off in range(8,s['size'],4):
                ptr, external=elf.pointer(s['value']+off)
                targets=[x['demangled'] for x in elf.at[ptr & ~1] if x['type']==2]
                vtables.append(dict(class_name=s['demangled'].removeprefix('vtable for '),
                                    vtable=hex(s['value']),slot=(off-8)//4,byte_offset=hex(off-8),
                                    pointer=hex(ptr),addr=hex(ptr & ~1),target=' | '.join(targets) or external))
    tsv('vtables.tsv',['class_name','vtable','slot','byte_offset','pointer','addr','target'],vtables)
    classes=collections.defaultdict(list)
    for s in elf.symbols:
        if s['type']==2 and s['section'] and '::' in s['demangled']:
            classes[s['demangled'].split('::')[0]].append(s)
    tsv('classes.tsv',['class_name','function_symbols','unique_addresses','code_bytes'],[
        dict(class_name=n,function_symbols=len(ss),unique_addresses=len({s['addr'] for s in ss}),
             code_bytes=sum({s['addr']:s['size'] for s in ss}.values())) for n,ss in sorted(classes.items())])
    summary['classes']=len(classes)
    summary['vtables']=len({v['class_name'] for v in vtables})
    summary['vtable_slots']=len(vtables)
    (ROOT/'inventory/summary.json').write_text(json.dumps(summary,indent=2)+'\n')
    print(json.dumps(summary,indent=2))


if __name__ == '__main__':
    main()
