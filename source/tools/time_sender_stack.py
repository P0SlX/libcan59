"""Restore straight-line stack field copies omitted by Kuna's C renderer.

Only literal SP-relative loads followed by an unchanged register's SP-relative
store are accepted. No call or branch may intervene. Statement addresses from
Kuna JSON place each store before the next C statement in that machine block.
Unmatched arithmetic/control flow remains subject to explicit assembly review.
"""
import re


def restore_direct_copies(text, metadata, assembly):
    instructions=[]
    for line in assembly.splitlines():
        m=re.match(r'\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+)+([a-z][a-z0-9.]*)\s*(.*?)\s*(?:@.*)?$',line)
        if m:instructions.append((int(m[1],16),m[2],m[3].split(' @')[0].strip()))
    frame=0
    for _,op,args in instructions[:5]:
        if op=='push':frame+=4*len(args.strip('{}').split(','))
        if op in ('sub','sub.w') and args.startswith('sp, #'):frame+=int(args.split('#')[1],0)
    if not frame:return text,[]
    original_lines=text.splitlines()
    mappings={a:m['line_number']-1 for m in metadata['line_mappings'] for a in m['addresses']}
    # A branch destination starts a new straight-line register-definition scope.
    targets={int(m[1],16) for _,op,args in instructions if op.startswith(('b','cb')) and (m:=re.match(r'(?:r\d+, )?0x([0-9a-f]+)',args))}
    values={};copies=[]
    for i,(address,op,args) in enumerate(instructions):
        if address in targets:values.clear()
        load=re.fullmatch(r'(r\d+), \[sp(?:, #(0x[0-9a-f]+|\d+))?\]',args)
        if op in ('ldrb','ldrb.w','ldrh','ldrh.w','ldr','ldr.w') and load:
            values[load[1]]=(int(load[2] or '0',0),1 if op.startswith('ldrb') else 2 if op.startswith('ldrh') else 4,address)
            continue
        store=re.fullmatch(r'(r\d+), \[sp(?:, #(0x[0-9a-f]+|\d+))?\]',args)
        if op in ('strb','strb.w','strh','strh.w','str','str.w') and store and store[1] in values:
            src,width,loadaddr=values[store[1]];dest=int(store[2] or '0',0);outwidth=1 if op.startswith('strb') else 2 if op.startswith('strh') else 4
            # Limit this recovery to time-field narrowing/copying in local frame.
            if src<frame and dest<frame and outwidth<=width:
                anchor=None
                for nextaddr,nextop,_ in instructions[i+1:]:
                    if nextaddr in targets:break
                    if nextaddr in mappings:
                        anchor=mappings[nextaddr];break
                    if nextop.startswith(('b','cb','pop')):break
                if anchor is not None and 0<=anchor<len(original_lines):
                    line=original_lines[anchor]
                    if line.strip() and not line.lstrip().startswith(('return','else','}')):
                        copies.append((anchor,address,src,width,dest,outwidth,loadaddr))
        # Stores and flag comparisons do not clobber their first operand.
        if op.startswith(('b','cb','pop','it')):values.clear()
        elif not op.startswith(('str','cmp','tst','push')):
            m=re.match(r'(r\d+)\b',args)
            if m:values.pop(m[1],None)
    declarations=[];inserts={};notes=[]
    for n,(line,address,src,width,dest,outwidth,loadaddr) in enumerate(copies):
        read='v'+str(90000+2*n);write='v'+str(90001+2*n)
        declarations += [f'  uint{width} {read}; // stack - {hex(frame-src)}',f'  uint{outwidth} {write}; // stack - {hex(frame-dest)}']
        indent=re.match(r'\s*',original_lines[line])[0]
        inserts.setdefault(line,[]).append(f'{indent}{write} = (uint{outwidth}){read};')
        notes.append({'load':hex(loadaddr),'store':hex(address),'source_stack':src-frame,'source_width':width,'destination_stack':dest-frame,'destination_width':outwidth,'before_line':line+1})
    result=[]
    for i,line in enumerate(original_lines):
        result.extend(inserts.get(i,[]));result.append(line)
        if line=='{':result.extend(declarations)
    return '\n'.join(result)+'\n',notes
