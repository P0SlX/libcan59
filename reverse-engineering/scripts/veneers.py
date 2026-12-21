#!/usr/bin/env python3
"""Recognize exact Thumb->ARM interworking veneers and their literal PLT target."""
import json
import struct
from inventory import ELF, ROOT, LIBDIR, tsv

elf=ELF(LIBDIR/'libcan59.so')
index=[json.loads(l) for l in (ROOT/'kuna/index.jsonl').read_text().splitlines()]
names={int(e['addr'],16):e['name'] for e in index}
text=elf.bysection['.text']; start=text['addr']; end=start+text['size']
rows=[]
pattern=bytes.fromhex('7847c04600c09fe50ff08ce0')
for addr in range(start,end-15,2):
    off=elf.offset(addr,16)
    if elf.data[off:off+12]==pattern:
        literal=struct.unpack_from('<i',elf.data,off+12)[0]
        target=(addr+16+literal)&0xffffffff
        assert target in names, hex(target)
        name=names[target]
        rows.append(dict(addr=hex(addr),target=hex(target),name=name,bytes=elf.data[off:off+16].hex()))
tsv('interworking-veneers.tsv',['addr','target','name','bytes'],rows)
(ROOT/'evidence/veneers.txt').write_text(''.join(f"{r['addr']}={r['name']}_veneer\n" for r in rows))
print(rows)
