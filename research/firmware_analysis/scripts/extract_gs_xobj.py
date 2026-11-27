"""Extract relocatable ARM ELF payloads; never execute an XOBJ."""
from pathlib import Path
import hashlib,json,struct
r=Path(__file__).resolve().parents[1]
out=r/'derived_elf';out.mkdir(exist_ok=True)
items=[]
for name,relative in [('ata','bin/ata'),('smb_module','bin/smb_module'),('radmcli','bin/radmcli'),('httpd','sbin/httpd'),('smpp_smsc','bin/smpp_smsc')]:
 p=r/'extracted/gs_app'/relative;b=p.read_bytes()
 if not b.startswith(b'XOBJ0-'):raise ValueError('Unexpected wrapper')
 offset=b.find(b'\x7fELF',0,4096)
 if offset<0:raise ValueError('No embedded ELF')
 d=b[offset:]
 if d[4:6]!=b'\x01\x01' or struct.unpack_from('<HH',d,16)!=(1,40):raise ValueError('Expected ARM LE32 ET_REL')
 (out/(name+'.elf')).write_bytes(d)
 items.append({'name':name,'source':str(p.relative_to(r)),'wrapper':b[:offset].decode('ascii'),'elf_offset':offset,'elf_bytes':len(d),'sha256':hashlib.sha256(d).hexdigest(),'e_type':1})
(r/'gs_xobj_inventory.json').write_text(json.dumps(items,indent=2)+'\n')
