"""Research-only ARM/literal extractor. Requires capstone; not a runtime dependency."""
import argparse,hashlib,json,struct
from pathlib import Path

def offset_map(data,rel=False):
    if rel:
        # This analysis maps allocated .note at10000 and .text at10020.
        # ELF section2 text is validated before applying the exported address map.
        shoff=struct.unpack_from('<I',data,32)[0];shsize=struct.unpack_from('<H',data,46)[0]
        section=struct.unpack_from('<10I',data,shoff+shsize*2)
        text_offset,text_size=section[4:6]
        def mapped(a):
            if not 0x10020<=a<0x10020+text_size:raise ValueError('outside text')
            return text_offset+a-0x10020
        return mapped
    phoff=struct.unpack_from('<I',data,28)[0];size,n=struct.unpack_from('<HH',data,42);segments=[]
    for i in range(n):
        t,o,v,_,fs,_,_,_=struct.unpack_from('<8I',data,phoff+i*size)
        if t==1:segments.append((v,v+fs,o))
    def mapped(a):
        for lo,hi,o in segments:
            if lo<=a<hi:return o+a-lo
        raise ValueError('outside file-backed LOAD')
    return mapped

def main():
    from capstone import Cs,CS_ARCH_ARM,CS_MODE_ARM,CS_MODE_LITTLE_ENDIAN
    ap=argparse.ArgumentParser();ap.add_argument('firmware_root',type=Path);ap.add_argument('output',type=Path);a=ap.parse_args();a.output.mkdir(parents=True,exist_ok=True)
    md=Cs(CS_ARCH_ARM,CS_MODE_ARM|CS_MODE_LITTLE_ENDIAN)
    specs=[('gs_module','derived_elf/smb_module.elf',True,[(0x1006c,0x1018c),(0x12b74,0x12c4c),(0x15194,0x1521c)]),('gs_ata','derived_elf/ata.elf',True,[(0x3d340,0x3d3f0),(0x43634,0x4375c),(0x43778,0x43868)]),('bank','extracted/smb_app_lzma/bin/smb_sim',False,[(0xb058,0xb12c),(0xb1cc,0xb1ec),(0xb1ec,0xb260),(0xb26c,0xb288)])]
    records=[]
    for name,path,rel,ranges in specs:
        data=(a.firmware_root/path).read_bytes();off=offset_map(data,rel);lines=['# Raw pre-link GS opcodes; branch relocations are not resolved. Literal words may appear in selected spans.']
        for start,end in ranges:
            lines.append(f'# range {start:08x}..{end:08x}')
            for i in md.disasm(data[off(start):off(end-1)+1],start):lines.append(f'{i.address:08x}: {i.mnemonic:8} {i.op_str}')
        (a.output/(name+'_probe_arm.txt')).write_text('\n'.join(lines)+'\n')
        records.append({'path':path,'sha256':hashlib.sha256(data).hexdigest(),'ranges':ranges,'relocations_applied':False if rel else 'linked_input'})
        if name=='bank':
            values={hex(v):hex(struct.unpack_from('<I',data,off(v))[0]) for v in (0xbe04,0xbe0c,0xbe14,0xbe1c)}
            (a.output/'bank_reset_callback_literals.json').write_text(json.dumps(values,indent=2)+'\n')
        if name=='gs_ata':
            values={hex(v):struct.unpack_from('<I',data,off(v))[0] for v in (0x4387c,0x43880)}
            (a.output/'gs_retry_literal_words.json').write_text(json.dumps(values,indent=2)+'\n')
    (a.output/'probe_inputs.json').write_text(json.dumps(records,indent=2)+'\n')

if __name__=='__main__':main()
