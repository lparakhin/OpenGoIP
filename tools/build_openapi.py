"""Generate the contract for the implemented FastAPI portal."""
import argparse
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from portal.openapi import contract

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true', help='Check the published contract without overwriting it')
    args = parser.parse_args()
    document = contract(postgres=True)
    paths = document['paths']
    target = ROOT / 'docs/openapi.json'
    output = json.dumps(document, ensure_ascii=False, indent=2)
    if args.check:
        if not target.is_file() or target.read_text(encoding='utf-8') != output:
            parser.exit(1, 'The published OpenAPI contract is out of date. Run tools/build_openapi.py.\n')
    else:
        target.write_text(output, encoding='utf-8')
    print('OpenAPI:', len(paths), 'paths', sum(len(methods) for methods in paths.values()), 'operations')
