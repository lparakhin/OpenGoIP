"""Read the observed legacy little-endian CRAMFS without mounting or running it."""
from pathlib import Path
import argparse,struct,stat,zlib,json,hashlib

def extract(src,out):
 d=src.read_bytes()
 if d[:4]!=bytes.fromhex('453dcd28') or len(d)<76:raise ValueError('Unsupported CRAMFS')
 declared,flags=struct.unpack_from('<II',d,4)
 if declared>len(d):raise ValueError('CRAMFS size exceeds payload')
 rows=[];links=[];special=[];visited=set();out.mkdir(parents=True,exist_ok=False)
 def inode(at):
  a,b,c=struct.unpack_from('<III',d,at);return a&65535,b&0xffffff,(c>>6)*4,(c&63)*4
 def file_data(offset,size):
  count=(size+4095)//4096
  if size==0:return b''
  if offset<76 or offset+count*4>declared:raise ValueError('File table bounds')
  start=offset+count*4;buf=bytearray()
  for i in range(count):
   end=struct.unpack_from('<I',d,offset+i*4)[0]
   if end<start or end>declared:raise ValueError('Block bounds or unsupported pointer flags')
   if end==start:block=bytes(min(4096,size-len(buf)))
   else:block=zlib.decompress(d[start:end])
   if len(block)>4096:raise ValueError('Oversized block')
   buf.extend(block);start=end
  if len(buf)!=size:raise ValueError('Decompressed file size mismatch')
  return bytes(buf)
 def walk(at,rel):
  mode,size,offset,namelen=inode(at)
  target=out/rel
  if stat.S_ISDIR(mode):
   target.mkdir(parents=True,exist_ok=True)
   if (offset,size) in visited and size:return
   visited.add((offset,size));p=offset
   if p+size>declared:raise ValueError('Directory bounds')
   while p<offset+size:
    _,_,_,n=inode(p)
    name=d[p+12:p+12+n].rstrip(b'\0').decode('utf-8','strict')
    if not name or name in ('.','..') or '/' in name:raise ValueError('Invalid entry name')
    walk(p,rel/name);p+=12+n
   if p!=offset+size:raise ValueError('Directory size mismatch')
  elif stat.S_ISREG(mode):
   data=file_data(offset,size);target.parent.mkdir(parents=True,exist_ok=True);target.write_bytes(data)
   rows.append({'path':rel.as_posix(),'bytes':size,'sha256':hashlib.sha256(data).hexdigest()})
  elif stat.S_ISLNK(mode):links.append({'path':rel.as_posix(),'target':file_data(offset,size).decode(errors='replace')})
  else:special.append({'path':rel.as_posix(),'mode':oct(mode)})
 walk(64,Path('.'))
 result={'source':src.name,'sha256':hashlib.sha256(d).hexdigest(),'declared_bytes':declared,'flags':flags,'regular_files':rows,'symlinks':links,'special_nodes':special}
 (out.parent/(out.name+'_cramfs_manifest.json')).write_text(json.dumps(result,indent=2)+'\n')
 print(out.name,'regular',len(rows),'symlinks',len(links),'special',len(special))
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('source',type=Path);p.add_argument('--out',type=Path,required=True);a=p.parse_args();extract(a.source,a.out)
