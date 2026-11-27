#!/usr/bin/env python3
"""Summarize an offline, segmented SIM startup trace without retaining payloads."""
import argparse
from hashlib import sha256
import json
from pathlib import Path
import sys


LEGS = ('modem_host', 'scheduler', 'bank_card')
KINDS = ('reset', 'atr', 'command', 'response')


def selection(command):
    if len(command) < 5 or command[1] != 0xA4:
        return {}
    p1, length = command[2], command[4]
    if not length or len(command) not in (5 + length, 6 + length):
        return {'selection': 'unresolved'}
    data = command[5:5 + length]
    if p1 == 0 and length == 2:
        return {'selection': 'fid', 'fid': data.hex().upper()}
    if p1 in (8, 9) and length % 2 == 0:
        return {'selection': 'path_from_mf' if p1 == 8 else 'path_from_df',
                'path': [data[offset:offset + 2].hex().upper() for offset in range(0, length, 2)]}
    return {'selection': 'application' if p1 == 4 else 'unresolved'}


def summarize(lines, profile):
    digest = sha256()
    events = []
    last = -1
    for number, raw in enumerate(lines, 1):
        try:
            digest.update(raw)
            if len(raw) > 4096:
                raise ValueError
            item = json.loads(raw)
            if not isinstance(item, dict):
                raise ValueError
            moment, leg, kind = item['ms'], item['leg'], item['kind']
            if type(moment) is not int or moment < 0 or moment < last or leg not in LEGS or kind not in KINDS:
                raise ValueError
            last = moment
            event = {'ms': moment, 'leg': leg, 'kind': kind}
            if 'exchange' in item:
                exchange = item['exchange']
                if type(exchange) is not int or exchange < 0:
                    raise ValueError
                event['exchange'] = exchange
            if kind != 'reset':
                payload = bytes.fromhex(item['hex'])
                if kind == 'atr' and 1 <= len(payload) <= 33:
                    event['length'] = len(payload)
                elif kind == 'command' and 4 <= len(payload) <= 261:
                    event['ins'] = f'{payload[1]:02X}'
                    event.update(selection(payload))
                elif kind == 'response' and 2 <= len(payload) <= 258:
                    event['status'] = payload[-2:].hex().upper()
                else:
                    raise ValueError
            events.append(event)
        except (TypeError, ValueError, KeyError):
            raise ValueError(f'Invalid segmented trace record at line {number}') from None
    if not events:
        raise ValueError('The segmented trace is empty')
    return {'schema_version': 1, 'trace_sha256': digest.hexdigest(), 'profile': profile, 'events': events}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('trace', type=Path)
    parser.add_argument('--source', required=True, choices=('synthetic', 'captured'))
    parser.add_argument('--mode', required=True, choices=('short', 'long'))
    parser.add_argument('--transport', required=True, choices=('udp', 'udp_rc4', 'tcp_rc4'))
    for field in ('gateway', 'firmware', 'modem', 'bank'):
        parser.add_argument(f'--{field}', required=True)
    args = parser.parse_args()
    profile = {name: val for name, val in vars(args).items() if name != 'trace'}
    try:
        with args.trace.open('rb') as trace:
            result = summarize(trace, profile)
    except (OSError, ValueError) as error:
        parser.exit(2, f'{error}\n')
    json.dump(result, sys.stdout, indent=2)
    print()


if __name__ == '__main__':
    main()
