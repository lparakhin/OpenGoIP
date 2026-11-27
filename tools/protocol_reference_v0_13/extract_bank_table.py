"""Read-only extractor for the exact SMBT32 smb_sim ELF table used in 0.11."""
import argparse,struct,json,hashlib
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('elf',type=Path);a=p.parse_args();d=a.elf.read_bytes()
if d[:6]!=b'\x7fELF\x01\x01':raise ValueError('expected ELF32 little-endian')
ph=struct.unpack_from('<I',d,28)[0];size,num=struct.unpack_from('<HH',d,42);segments=[]
for i in range(num):
    typ,off,va,pa,sz,mem,flags,align=struct.unpack_from('<8I',d,ph+i*size)
    if typ==1:segments.append((va,va+sz,off))
def fileoff(va):
    for lo,hi,off in segments:
        if lo<=va<hi:return va-lo+off
    raise ValueError('unmapped address')
address=struct.unpack_from('<I',d,fileoff(0xd410))[0];pos=fileoff(address);rows=[]
for index in range(8):
    raw=d[pos+index*8:pos+(index+1)*8]
    fid,parent,kind=struct.unpack_from('<HHB',raw)
    rows.append({'fid':hex(fid),'parent':hex(parent),'kind':kind,'raw':raw.hex()})
    if fid==0:break
print(json.dumps({'sha256':hashlib.sha256(d).hexdigest(),'table_va':hex(address),'rows':rows},indent=2))
