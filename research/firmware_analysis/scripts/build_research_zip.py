from pathlib import Path
import zipfile,hashlib,json,sys
r=Path(__file__).resolve().parents[1]
out=Path(sys.argv[1]).resolve()
fixed=['README_RU.md','download_manifest.json','https_download_manifest.json','coverage.json','analysis_status.json','elf_inventory.json','filesystem_inventory.json','symlinks.json','special_nodes_not_packaged.json','firmware_capabilities.json','container_verification.json','gst_container.json','smb_container.json','current_core_compatibility_probe.json','gst_app_web_inventory.json','smb_app_lzma_web_inventory.json','tool_manifest.json','literal_annotation_summary.txt','goip1_download_manifest.json','goip1_container.json','goip1_elf_inventory.json','goip1_protocol_comparison.json','goip1_web_comparison.json','goip1_configuration_keys.json','expanded_key_material_omitted.json']
files=[r/n for n in fixed]
files += list(r.glob('gs_*.json'))
for folder in ['docs','inputs','verified_carve','results','scripts','extracted','derived_elf','modem_reference']:
 files += [p for p in (r/folder).rglob('*') if p.is_file() and not p.is_symlink() and '__pycache__' not in p.parts]
files += [r/'tools'/n for n in ['BUILD_NOTES_RU.md','sasquatch','squashfs43.tar.gz','sasquatch.tar.gz','sasquatch_patch0.txt','sasquatch_Makefile.used']]
files += [p for p in r.glob('*extract.log') if p.is_file()]
files += [p for p in (r/'tools/jefferson_wheels').glob('*.whl')]
omit={str(r/'extracted'/x['root']/x['path']) for x in json.loads((r/'expanded_key_material_omitted.json').read_text())}
files=[p for p in files if str(p) not in omit]
files=sorted(set(files))
with zipfile.ZipFile(out,'w',zipfile.ZIP_DEFLATED,compresslevel=6,strict_timestamps=False) as z:
 z.writestr('SHA256SUMS.txt',''.join(hashlib.sha256(p.read_bytes()).hexdigest()+'  '+p.relative_to(r).as_posix()+'\n' for p in files))
 for p in files:z.write(p,p.relative_to(r).as_posix())
with zipfile.ZipFile(out) as z:
 assert z.testzip() is None;assert len(z.namelist())==len(set(z.namelist()))
 print(json.dumps({'research_zip_bytes':out.stat().st_size,'files':len(files),'sha256':hashlib.sha256(out.read_bytes()).hexdigest()}))
