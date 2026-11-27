"""Download available linked PDFs for local reference; validate recorded bytes."""
from pathlib import Path
import urllib.request,json,hashlib
root=Path(__file__).resolve().parent
out=root/'downloaded';out.mkdir(exist_ok=True)
for item in json.loads((root/'documents.json').read_text()):
 if not item.get('file') or not item.get('sha256'):continue
 name=item['file']
 if Path(name).name!=name:raise ValueError('Invalid filename')
 try:
  with urllib.request.urlopen(item['url'],timeout=60) as response:data=response.read(32*1024*1024+1)
  if len(data)>32*1024*1024 or not data.startswith(b'%PDF'):raise ValueError('Not a bounded PDF')
  if hashlib.sha256(data).hexdigest()!=item['sha256']:raise ValueError('Source changed; inspect before use')
  (out/name).write_bytes(data);print(name+': verified')
 except Exception as exc:print(name+': unavailable: '+str(exc))
