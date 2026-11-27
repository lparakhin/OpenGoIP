"""Generate the delivery manifest. No network or device I/O."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1]
EXCLUDED={'.git','__pycache__','.venv','node_modules','.pytest_cache','.mypy_cache','.ruff_cache','artifacts'}
def files():
 for p in sorted(ROOT.rglob('*')):
  rel=p.relative_to(ROOT)
  if p.is_file() and not EXCLUDED.intersection(rel.parts) and p.suffix!='.pyc' and p.name not in {'repository_manifest.json','SHA256SUMS.txt'}:
   yield p
if __name__=='__main__':
 entries=[{'path':p.relative_to(ROOT).as_posix(),'bytes':p.stat().st_size,'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in files()]
 (ROOT/'repository_manifest.json').write_text(json.dumps({'schema_version':1,'repository_version':'0.18-en','generated_on':'2026-11-12','files':entries},ensure_ascii=False,indent=2)+chr(10))
 print(f'Manifest: {len(entries)} files')
