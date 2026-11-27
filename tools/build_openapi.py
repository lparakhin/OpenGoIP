"""Generate the contract for the implemented FastAPI portal."""
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from portal.openapi import contract

if __name__ == '__main__':
    document = contract(postgres=True)
    paths = document['paths']
    (ROOT / 'docs/openapi.json').write_text(json.dumps(document, ensure_ascii=False, indent=2))
    print('OpenAPI:', len(paths), 'paths', sum(len(methods) for methods in paths.values()), 'operations')
