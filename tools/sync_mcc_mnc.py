"""Build the offline E.212 reference from a reviewed mcc-mnc-list.json snapshot."""

import argparse
from collections import defaultdict
import csv
from io import StringIO
import json
from pathlib import Path
import re
import subprocess


ROOT = Path(__file__).resolve().parents[1]
TABLE = 'goipcore/mcc_mnc.csv'
# Always merge against the original table. Never retain a previous import by accident.
BASE = '380829b66d4dffe7e3430b078fdbc4aeb00a52a9'
PRIORITY = {'Operational': 2, 'Temporary operational': 2, 'Unknown': 1,
            'Testing': 1, 'Test Network': 1, 'Ongoing': 1}


def clean(value):
    return ' '.join((value or '').split())


def merge(baseline, records):
    countries, fallback, candidates = defaultdict(set), defaultdict(set), defaultdict(list)
    for row in baseline:
        key = row['mcc'], row['mnc']
        fallback[key].add((row['country'], row['network']))
        if row['country']:
            countries[row['mcc']].add(row['country'])
    for row in records:
        mcc, mnc = row['mcc'], row['mnc']
        if not (re.fullmatch('[0-9]{3}', mcc) and re.fullmatch('[0-9]{2,3}', mnc)):
            continue
        name = clean(row['brand']) or clean(row['operator'])
        # Preserve consistent local country labels for MCCs shared by several territories.
        country = next(iter(countries[mcc])) if len(countries[mcc]) == 1 else clean(row['countryName'])
        candidates[mcc, mnc].append((PRIORITY.get(row['status'], 0), country, name))
    for key in sorted(set(fallback) | set(candidates)):
        if key in candidates:
            # Superseded, reserved and inactive entries cannot revive a legacy label.
            rank = max(priority for priority, _, _ in candidates[key])
            values = {(country, name if rank else '') for priority, country, name in candidates[key]
                      if priority == rank}
        else:
            values = fallback[key]
        for country, name in sorted(values):
            yield *key, country, name


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path, help='Local pbakondy/mcc-mnc-list.json')
    parser.add_argument('--baseline', type=Path, help='Original musalbas CSV for a shallow checkout')
    parser.add_argument('--check', action='store_true')
    args = parser.parse_args()
    base = args.baseline.read_text(encoding='utf-8') if args.baseline else subprocess.check_output(
        ['git', 'show', f'{BASE}:{TABLE}'], cwd=ROOT, encoding='utf-8')
    data = json.loads(args.source.read_text(encoding='utf-8'))
    rows = list(merge(csv.DictReader(StringIO(base)), data))
    if len({r[:2] for r in rows if r[3]}) < 2000:
        raise SystemExit('Incomplete MCC/MNC list')
    output = StringIO()
    writer = csv.writer(output, lineterminator='\n')
    writer.writerow(('mcc', 'mnc', 'country', 'network'))
    writer.writerows(rows)
    target = ROOT / TABLE
    if args.check:
        if target.read_bytes() != output.getvalue().encode():
            raise SystemExit('MCC/MNC table differs from the supplied source')
    else:
        target.write_bytes(output.getvalue().encode())
    print(f'{len(data)} source rows, {len(rows)} output rows, {len({r[:2] for r in rows if r[3]})} named PLMNs')


if __name__ == '__main__':
    main()
