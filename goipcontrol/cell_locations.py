"""Approximate base station locations. Only the dedicated worker contacts WLOC."""
from collections import Counter
from http.client import HTTPException
import re
from time import sleep

from goipcore import wloc
from goipcore.network import cell_identity
from goipcore.telemetry import area
from . import sms_profiles
from .database import Connection, require_current_schema


def code(value):
    if not isinstance(value, str):
        return None
    match = re.fullmatch(r'([0-9]{3})[-/ ]?([0-9]{2,3})', value or '')
    return ''.join(match.groups()) if match else None


def evidence(context, observation, gateway):
    """Use one complete, fresh cell observation. Never use a home PLMN as a serving code."""
    serving = observation['serving']
    if serving['basis'] == 'conflict':
        return {'status': 'conflict'}
    codes = {serving['plmn']} if serving['plmn'] else set()
    operator = None
    if gateway:
        state = gateway['line_gsm_state']
        if state in ('not_registered', 'denied'):
            return {'status': 'unregistered'}
        if state == 'registered':
            operator = gateway['line_operator']
            check = gateway['line_creg']
            for value in (operator, check.get('operator_plmn') if check and check['fresh'] else None):
                if numeric := code(value):
                    codes.add(numeric)
    if len(codes) > 1:
        return {'status': 'conflict'}
    # An attached area and cell must come from the same observation. No neighbours.
    candidates = [d['report'] for d in observation['domains'].values() if d['freshness'] == 'fresh'
                  and d['registration_state'] in ('registered_home', 'registered_roaming') and d['report']]
    if candidates or (gateway and gateway['line_gsm_state'] == 'registered'):
        candidates.extend(d for d in observation['diagnostics'] if d['freshness'] == 'fresh')
    elif gateway and gateway['line_gsm_state'] == 'awaiting_sim_report':
        return {'status': 'unregistered'}
    candidates.sort(key=lambda d: d['observed_at'] or d['received_at'], reverse=True)
    for record in candidates:
        values = record['values']
        cell = values.get('cell') or {}
        rat = cell.get('rat')
        region = values.get('tac' if rat in ('LTE', 'NR') else 'lac')
        if rat in wloc.TAGS and region and cell.get('value_decimal') is not None:
            return dict(rat=rat, region=region, cell=cell, plmn=next(iter(codes), None),
                        operator=operator, observed_at=record['observed_at'] or record['received_at'])
    # G610 and M26 use the verified hexadecimal GSM formatter. Other hardware
    # requires RAT and width from the normalized network ledger.
    if gateway and gateway['line_gsm_state'] == 'registered' and gateway['line_cell_info']:
        if context['profile_id'] not in sms_profiles.GHSFVT_IDS:
            return {'status': 'unsupported'}
        match = re.fullmatch(r'LAC:([0-9A-Fa-f]{1,4}), *CELL ID:([0-9A-Fa-f]{1,4})', gateway['line_cell_info'])
        if match and int(match[1], 16) not in (0, 0xfffe, 0xffff) and int(match[2], 16) not in (0, 0xffff):
            return dict(rat='GSM', region=area(match[1], 16), cell=cell_identity(match[2], 'GSM', 16),
                        plmn=next(iter(codes), None), operator=operator, observed_at=gateway['line_observed_at'])
    return {'status': 'no_cell'}


def enabled(db):
    return db.execute('SELECT enabled FROM cell_lookup_policy').fetchone()['enabled']


def locations(db, sites, lines, now):
    """Join only observations in the caller's scope. Configured sites take priority."""
    active = enabled(db)
    hints = {(r['line_id'], r['operator']): r['plmn'] for r in db.execute(
        'SELECT * FROM cell_operator_codes WHERE line_id=ANY(?)', ([line['id'] for line in lines],))}
    rows, keys = [], {}
    for line in lines:
        site = sites.get(line['site_id'])
        if not line['enabled'] or (site and site['latitude'] is not None):
            continue
        row = dict(line_id=line['id'], gateway=line['gateway'], ordinal=line['ordinal'], device_id=line['device_id'])
        rows.append(row)
        sample = line['_cell']
        if sample.get('status'):
            row.update(sample)
            continue
        operator = sample['operator']
        plmn = sample['plmn']
        if not plmn and operator:
            plmn = hints.get((line['id'], operator))
            row.update(operator=operator, manual=True)
        row.update(observed_at=sample['observed_at'], rat=sample['rat'], plmn=plmn,
                   area=int(sample['region']['decimal']), cell=int(sample['cell']['value_decimal']))
        if not plmn:
            row.update(status='no_plmn')
            continue
        try:
            key = wloc.Cell(row['rat'], plmn, row['area'], row['cell'])
        except ValueError:
            row.update(status='unsupported')
            continue
        row['status'] = 'pending' if active else 'disabled'
        if active:
            keys.setdefault(key, []).append(row)
    cached = {r['cell_key']: r for r in db.execute(
        'SELECT * FROM cell_location_cache WHERE cell_key=ANY(?) AND retry_at>?', ([c.key for c in keys], now))}
    pending = []
    for key, entries in keys.items():
        found = cached.get(key.key)
        if not found:
            pending.append(key)
            continue
        for row in entries:
            row.update(status=found['status'], latitude=found['latitude'], longitude=found['longitude'],
                       accuracy_m=found['accuracy_m'], checked_at=found['checked_at'].isoformat())
    return {'enabled': active, 'items': rows}, pending


def current_locations(db):
    from . import dashboard, network_store
    now = network_store.clock(db)
    sites, _, _, _, _, _, lines, _ = dashboard.inventory(db, {'role': 'admin'}, {}, 'CS', now)
    return locations(db, sites, lines, now)


def reserve(db):
    if not db.execute('SELECT enabled FROM cell_lookup_policy FOR SHARE').fetchone()['enabled']:
        return None
    _, pending = current_locations(db)
    db.execute("DELETE FROM cell_location_cache WHERE retry_at<clock_timestamp()-interval '1 day'")
    for cell in pending:
        # A short lease covers concurrent workers and a restart during HTTPS.
        lease = db.execute(
            "INSERT INTO cell_location_cache(cell_key,status,retry_at) VALUES(?,'pending',clock_timestamp()+interval '60 seconds') "
            "ON CONFLICT(cell_key) DO UPDATE SET status='pending', checked_at=clock_timestamp(),"
            "latitude=NULL,longitude=NULL,accuracy_m=NULL,retry_at=EXCLUDED.retry_at "
            "WHERE cell_location_cache.retry_at<=clock_timestamp() RETURNING checked_at", (cell.key,),
        ).fetchone()
        if lease:
            return cell, lease['checked_at']
    return None


def tick(settings):
    with Connection(settings) as db, db.raw.transaction():
        lease = reserve(db)
    if not lease:
        return False
    cell, reserved_at = lease
    # No database session, HTTP request handler or modem lock waits for WLOC.
    try:
        result = wloc.lookup(cell)
    except (OSError, HTTPException):
        result = wloc.Result('unavailable')
    except ValueError:
        result = wloc.Result('invalid_reply')
    ttl = {'cell': 86400, 'area': 21600, 'missing': 3600, 'no_location': 3600}.get(result.status, 600)
    with Connection(settings) as db:
        db.execute(
            'UPDATE cell_location_cache SET status=?,latitude=?,longitude=?,accuracy_m=?,checked_at=clock_timestamp(),'
            "retry_at=clock_timestamp()+? * interval '1 second' WHERE cell_key=? AND status='pending' "
            'AND checked_at=? AND (SELECT enabled FROM cell_lookup_policy)',
            (result.status, result.latitude, result.longitude, result.accuracy_m, ttl, cell.key, reserved_at))
    return True


def command(settings, action):
    with Connection(settings) as db, db.raw.transaction():
        require_current_schema(db)
        if action in ('enable', 'disable'):
            db.execute('UPDATE cell_lookup_policy SET enabled=?', (action == 'enable',))
            if action == 'disable':
                db.execute('DELETE FROM cell_location_cache')
        if action != 'run':
            print('WLOC gateway cell lookup:', 'enabled' if enabled(db) else 'disabled')
            if action == 'status':
                snapshot, _ = current_locations(db)
                counts = Counter(item['status'] for item in snapshot['items'])
                print('Lines without fixed coordinates:', sum(counts.values()))
                for status, count in sorted(counts.items()):
                    print(f'  {status}: {count}')
            return
    while True:
        sleep(2 if tick(settings) else 15)
