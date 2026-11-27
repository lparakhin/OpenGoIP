"""Check required materials and, optionally, every supplied byte."""
from pathlib import Path
import argparse,json,hashlib
ROOT=Path(__file__).resolve().parents[1]
REQUIRED=['AGENTS.md','CLAUDE.md','CODEX_FIRST_TURN.md','CLAUDE_FIRST_TURN.md','prompts/README_EN.md','docs/DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md','docs/GoIP_SIM_GitHub_Comparison_EN.md','research/INDEX_EN.md','research/ASSET_MANIFEST.json']
FIRMWARE=['GST1610-1.01-70-18.pkg','SMBT32-1.01-4-10.pkg','GHSFVT-1.1-68-9.pkg','GS-4.01-102.pkg']
def main():
 parser=argparse.ArgumentParser();parser.add_argument('--verify-manifest',action='store_true');args=parser.parse_args()
 for name in REQUIRED+['research/hardware/firmware/'+x for x in FIRMWARE]:
  if not (ROOT/name).is_file():raise SystemExit('Missing: '+name)
 prompts=list((ROOT/'prompts').glob('[0-9][0-9]_*.md'))
 if len(prompts)!=16:raise SystemExit('Expected 16 stage prompts')
 for p in (ROOT/'research/modems/documents').glob('*.pdf'):
  if not p.read_bytes().startswith(b'%PDF'):raise SystemExit('Not PDF: '+str(p))
 if args.verify_manifest:
  entries=json.loads((ROOT/'repository_manifest.json').read_text())['files']
  for e in entries:
   rel=Path(e['path'])
   if rel.is_absolute() or '..' in rel.parts:raise SystemExit('Unsafe manifest path')
   p=ROOT/rel
   if not p.is_file() or p.stat().st_size!=e['bytes'] or hashlib.sha256(p.read_bytes()).hexdigest()!=e['sha256']:raise SystemExit('Manifest mismatch: '+e['path'])
  print(f'Verified {len(entries)} files')
 print('Repository composition passed; this is not a hardware admission test.')
if __name__=='__main__':main()
