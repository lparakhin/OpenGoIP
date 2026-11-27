"""Restore missing known assets by their recorded URL and SHA-256 only."""
from pathlib import Path
import argparse
import hashlib
import json
import os
import urllib.request

ROOT = Path(__file__).resolve().parents[1]
LIMIT = 128 * 1024 * 1024

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--download-missing', action='store_true',
                        help='Download missing assets; the default is a local inventory only')
    args = parser.parse_args()
    assets = json.loads((ROOT / 'research/ASSET_MANIFEST.json').read_text())['assets']
    failures = 0
    for item in assets:
        rel = Path(item['path'])
        target = (ROOT / rel).resolve()
        if rel.is_absolute() or '..' in rel.parts or not target.is_relative_to(ROOT / 'research'):
            raise SystemExit('Unsafe manifest path')
        if target.is_file():
            if hashlib.sha256(target.read_bytes()).hexdigest() != item['sha256']:
                print('HASH MISMATCH: ' + item['path'])
                failures += 1
            continue
        url = item.get('source_url')
        if not args.download_missing or not url:
            print('MISSING: ' + item['path'] + (' (no recorded URL)' if not url else ''))
            failures += 1
            continue
        if not url.startswith(('https://', 'http://')):
            raise SystemExit('Unsupported URL scheme')
        temp = target.with_name(target.name + '.part')
        try:
            target.parent.mkdir(parents=True, exist_ok=True)
            digest = hashlib.sha256()
            total = 0
            request = urllib.request.Request(url, headers={'User-Agent': 'GoIP-Control-Research/0.17'})
            with urllib.request.urlopen(request, timeout=30) as response, temp.open('xb') as output:
                while True:
                    chunk = response.read(1024 * 1024)
                    if not chunk:
                        break
                    total += len(chunk)
                    if total > LIMIT or total > item['bytes']:
                        raise ValueError('Source exceeds expected size')
                    digest.update(chunk)
                    output.write(chunk)
            if total != item['bytes'] or digest.hexdigest() != item['sha256']:
                raise ValueError('Source differs from recorded asset')
            os.replace(temp, target)
            print('RESTORED: ' + item['path'])
        except Exception as exc:
            print('UNAVAILABLE: ' + item['path'] + ': ' + type(exc).__name__)
            failures += 1
        finally:
            temp.unlink(missing_ok=True)
    raise SystemExit(1 if failures else 0)

if __name__ == '__main__':
    main()
