#!/usr/bin/env python3
"""Offline reader for the observed DBL PKG containers. Does not run firmware."""
import argparse
import hashlib
import json
from pathlib import Path
import re

def inspect(data):
    if len(data)<28 or len(data)>64*1024*1024 or data[:4]!=bytes.fromhex('dbad475e'):
        raise ValueError('Unsupported DBL container')
    declared=int.from_bytes(data[8:12],'big')
    if declared!=len(data):raise ValueError('Container length mismatch')
    if hashlib.md5(data[28:]).digest()!=data[12:28]:raise ValueError('Container MD5 mismatch')
    records=[];cursor=28
    while cursor+22<=min(len(data),4096):
        size=int.from_bytes(data[cursor:cursor+2],'big')
        if size==0:break
        if size<22 or cursor+size>4096:raise ValueError('Descriptor bounds')
        r=data[cursor:cursor+size]
        length=int.from_bytes(r[4:8],'big');offset=int.from_bytes(r[12:16],'big')
        if offset<4096 or length==0 or offset+length>len(data):raise ValueError('Payload bounds')
        if any(offset<x['offset']+x['length'] and x['offset']<offset+length for x in records):raise ValueError('Overlapping payloads')
        payload=data[offset:offset+length]
        records.append({'descriptor_offset':cursor,'descriptor_size':size,'type_observed':r[2],
                        'offset':offset,'length':length,'length_field2':int.from_bytes(r[8:12],'big'),
                        'magic_hex':payload[:4].hex(),'sha256':hashlib.sha256(payload).hexdigest(),
                        'metadata_ascii':re.findall(rb'[ -~]{3,}',r[22:])})
        cursor+=size
    if not records:raise ValueError('No payload descriptors')
    for r in records:r['metadata_ascii']=[s.decode('ascii') for s in r['metadata_ascii']]
    return {'length':len(data),'sha256':hashlib.sha256(data).hexdigest(),'md5_tail_verified':True,'signature_authenticated':False,'records':records}

def main():
    p=argparse.ArgumentParser();p.add_argument('package',type=Path);p.add_argument('--out',type=Path,required=True);a=p.parse_args()
    data=a.package.read_bytes();result=inspect(data);a.out.mkdir(parents=True,exist_ok=False)
    for i,r in enumerate(result['records']):
        extension = "squashfs" if r["magic_hex"] in ("68737173", "73687371") else "jffs2" if r["magic_hex"] == "85190320" else "cramfs" if r["magic_hex"] == "453dcd28" else "bin"
        name=f"part_{i}_type_{r['type_observed']:02x}.{extension}";r['file']=name
        (a.out/name).write_bytes(data[r['offset']:r['offset']+r['length']])
    (a.out/'manifest.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n')
    print(json.dumps(result,ensure_ascii=False,indent=2))
if __name__=='__main__':main()
