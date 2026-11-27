from pathlib import Path
import struct,re,json
BASE=Path(__file__).resolve().parents[1]
SOURCES={'gst_ata':'gst_app/bin/ata','gst_smb_module':'gst_app/bin/smb_module','smb_sim':'smb_app_lzma/bin/smb_sim','smb_scheduler':'smb_app_lzma/bin/smb_scheduler','gst_mg':'gst_app/bin/mg','gst_radmcli':'gst_base/bin/radmcli','smb_radmcli':'smb_base_lzma/bin/radmcli','gst_httpd':'gst_base/sbin/httpd','smb_httpd':'smb_base_lzma/sbin/httpd','gst_smpp_client':'gst_app/bin/smpp_client','gst_smpp_smsc':'gst_app/bin/smpp_smsc','g1_ata':'goip1_root/usr/bin/ata','g1_smb_module':'goip1_root/usr/bin/smb_module','g1_radmcli':'goip1_root/usr/bin/radmcli','g1_httpd':'goip1_root/usr/sbin/httpd','g1_smpp_smsc':'goip1_root/usr/bin/smpp_smsc','g1_mg':'goip1_root/usr/bin/mg','gs_ata':'gs_app/bin/ata','gs_smb_module':'gs_app/bin/smb_module','gs_radmcli':'gs_app/bin/radmcli','gs_httpd':'gs_app/sbin/httpd','gs_smpp_smsc':'gs_app/bin/smpp_smsc'}
def mapping(d):
 phoff=struct.unpack_from('<I',d,28)[0];phsize,phnum=struct.unpack_from('<HH',d,42)
 segments=[]
 for i in range(phnum):
  typ,off,va,pa,sz,mem,flags,al=struct.unpack_from('<8I',d,phoff+i*phsize)
  if typ==1:segments.append((va,va+sz,off))
 def fileoff(va):
  for low,high,off in segments:
   if low<=va<high:return off+va-low
  return None
 return fileoff
for name,source in SOURCES.items():
 folder=BASE/'results'/name
 if not (folder/'decompiled.c').exists():continue
 if name.startswith('gs_'):continue # ET_REL: use ExportGsLiterals.java after relocation instead of PT_LOAD.
 d=(BASE/'extracted'/source).read_bytes();fileoff=mapping(d);literals={};out=folder/'annotated';out.mkdir(exist_ok=True)
 def annot(m):
  token=m[0];va=int(token[4:],16);off=fileoff(va)
  if off is None or off+4>len(d):return token
  target=struct.unpack_from('<I',d,off)[0];off2=fileoff(target)
  if off2 is None:return token
  raw=d[off2:off2+500].split(b'\0',1)[0]
  if len(raw)<3 or not all(b in (9,10,13) or 32<=b<127 for b in raw):return token
  text=raw.decode('ascii');literals[token]={'target':f'{target:08x}','text':text}
  return token+' /* '+json.dumps(text).replace('*/','* /')+' */'
 for p in (folder/'functions').glob('*.c'):
  (out/p.name).write_text(re.sub(r'DAT_[0-9a-f]{8}',annot,p.read_text()))
 (folder/'literal_strings.json').write_text(json.dumps(literals,indent=2))
 print(name,'literal strings',len(literals))
