"""Approximate base station locations. Only the dedicated worker contacts WLOC."""
from collections import Counter
from http.client import HTTPException
import re
from time import sleep
from uuid import uuid4

from goipcore import wloc
from goipcore.network import cell_identity
from goipcore.telemetry import area
from . import network_store, sms_profiles
from .database import Connection, require_current_schema


def code(value):
    if not isinstance(value, str):
        return None
    match = re.fullmatch(r'([0-9]{3})[-/ ]?([0-9]{2,3})', value)
    return ''.join(match.groups()) if match else None


def evidence(context, observation, gateway):
    """Use one complete, fresh cell observation. Never use a home PLMN as a serving code."""
    # Location can use a different registered domain from the dashboard filter.
    # A missing fix must never turn a valid registration into a reported loss.
    domains = observation['domains']
    voice = domains['CS']
    state = gateway['line_gsm_state'] if gateway else None
    active = [d for d in domains.values() if network_store.registered(d)]
    if (voice['registration_state'] == 'conflict'
            or (network_store.registered(voice) and state in ('denied', 'not_registered'))
            or (state == 'registered' and not network_store.registered(voice))):
        return {'status': 'registration_conflict'}
    if not active:
        # Keep explicit modem results even while a matching SIM report is pending.
        statuses = {d['registration_state'] for d in domains.values() if d['freshness'] == 'fresh'}
        for value, reason in (('conflict', 'registration_conflict'), ('denied', 'denied'),
                              ('searching', 'searching'), ('not_registered', 'unregistered')):
            if value in statuses:
                return {'status': reason}
        if state == 'observation_stale' or any(d['freshness'] == 'stale' for d in domains.values()):
            return {'status': 'stale'}
        return {'status': 'awaiting_sim_report' if state == 'awaiting_sim_report' else 'unknown'}

    serving = observation['serving']
    if serving['basis'] == 'conflict':
        return {'status': 'conflict'}
    codes = {serving['plmn']} if serving['plmn'] else set()
    operator = None
    since = None
    if state == 'registered':
        since = gateway['line_registration_since']
        operator = gateway['line_operator']
        check = gateway['line_creg']
        for value in (operator, check.get('operator_plmn') if check and check['fresh'] else None):
            if numeric := code(value):
                codes.add(numeric)
    if len(codes) > 1:
        return {'status': 'conflict'}
    # A generic LOGIN may have a stale modem report attached for display only.
    candidates = [d['report'] for d in active if d['report'] and not d.get('registration_source')]
    if not candidates and not since:
        return {'status': 'no_cell'}
    # The registration epoch stays stable across heartbeats. Do not combine
    # a new LOGIN with a diagnostic cell retained from the previous session.
    def stamp(record):
        return record['observed_at'] or record['received_at']

    if since:
        session = {'since': gateway.get('line_location_since') or since}
    else:
        registration = max(candidates, key=stamp)
        session = {'epoch': registration['epoch'], 'domain': registration['domain']}
    # Keep the registration domain with each cell. A diagnostic can have no domain.
    cell_domain = 'CS' if since else session['domain']
    candidates.extend(d for d in observation['diagnostics'] if d['freshness'] == 'fresh')
    candidates.sort(key=stamp, reverse=True)
    for record in candidates:
        if since and (stamp(record) < since or (
                gateway['line_cell_info'] and stamp(record) < gateway['line_observed_at'])):
            continue
        values = record['values']
        cell = values.get('cell') or {}
        rat = cell.get('rat')
        region = values.get('tac' if rat in ('LTE', 'NR') else 'lac')
        if rat == 'GSM' and region and (int(region['decimal']) in (0, 0xfffe, 0xffff)
                                        or cell.get('value_decimal') in ('0', '65535')):
            continue
        if rat in wloc.TAGS and region and cell.get('value_decimal') is not None:
            return dict(rat=rat, region=region, cell=cell, plmn=next(iter(codes), None),
                        operator=operator, observed_at=stamp(record), session=session,
                        cell_domain=record['domain'] if record['kind'] == 'registration' else cell_domain)
    # Only use a known GSM formatter. Other hardware requires RAT and
    # width from the normalized network ledger.
    if gateway and gateway['line_gsm_state'] == 'registered' and gateway['line_cell_info']:
        profile = gateway.get('line_radio_profile', context['profile_id'])
        dialect = sms_profiles.RADIOS.get(profile)
        if not dialect or not dialect.lock:
            return {'status': 'unsupported'}
        match = re.fullmatch(r'LAC:([0-9A-Fa-f]{1,4}), *CELL ID:([0-9A-Fa-f]{1,4})', gateway['line_cell_info'])
        # GST also has a decimal LAC-only writer. Only accept its full
        # paired %04X formatter on a verified 2G port. Never substitute BCCH.
        if profile in sms_profiles.DETECTED_IDS and (not match or len(match[1]) != 4 or len(match[2]) != 4):
            return {'status': 'unsupported'}
        if match and int(match[1], 16) not in (0, 0xfffe, 0xffff) and int(match[2], 16) not in (0, 0xffff):
            return dict(rat='GSM', region=area(match[1], 16), cell=cell_identity(match[2], 'GSM', 16),
                        plmn=next(iter(codes), None), operator=operator, observed_at=gateway['line_observed_at'],
                        session=session, cell_domain='CS')
    return {'status': 'no_cell'}


def enabled(db):
    return db.execute('SELECT enabled FROM cell_lookup_policy').fetchone()['enabled']


def registration_keys(db, lines):
    # A modem session can also survive a loss of network registration.
    sessions = {line['id']: line['_cell']['session'] for line in lines if line['_cell'].get('session')}
    epochs = [session['epoch'] for session in sessions.values() if 'epoch' in session]
    losses = {(row['epoch'], row['domain']): row['last_loss'] for row in db.execute(
        "SELECT epoch,domain,max(id) AS last_loss FROM network_observations WHERE epoch=ANY(?) AND kind='registration' "
        "AND normalized->>'registration' IN ('not_registered','denied','searching') GROUP BY epoch,domain",
        (epochs,))} if epochs else {}
    result = {}
    for ident, session in sessions.items():
        if 'since' in session:
            result[ident] = 'gateway/' + session['since']
        else:
            epoch, domain = session['epoch'], session['domain']
            result[ident] = f'modem/{epoch}/{domain}/{losses.get((epoch, domain), 0)}'
    return result


def mts(operator):
    return bool(operator and operator.strip().upper() in ('MTS', 'MTS-RUS'))


def locations(db, sites, lines, now):
    """Join only observations in the caller's scope. Configured sites take priority."""
    active = enabled(db)
    hints = {(r['line_id'], r['operator']): r['plmn'] for r in db.execute(
        'SELECT * FROM cell_operator_codes WHERE line_id=ANY(?)', ([line['id'] for line in lines],))}
    registrations = registration_keys(db, lines) if active else {}
    cached = {(r['line_id'], r['cell_key']): r for r in db.execute(
        'SELECT * FROM cell_location_cache WHERE line_id=ANY(?)', (list(registrations),))} if registrations else {}
    # Only a confirmed serving code on this line can link the two spellings.
    # An observed pairing expires at the next attachment. Never use SIM home.
    confirmed = {ident for (ident, key), r in cached.items() if r['confirmed_mts']
                 and r['registration_key'] == registrations[ident]}
    mapped = {ident for (ident, name), value in hints.items() if mts(name) and value == '25001'}
    rows, pending = [], {}
    for line in lines:
        site = sites.get(line['site_id'])
        if not line['enabled'] or (site and site['latitude'] is not None):
            continue
        row = dict(line_id=line['id'], gateway=line['gateway'], ordinal=line['ordinal'],
                   device_id=line['device_id'], channel=line['channel'])
        rows.append(row)
        sample = line['_cell']
        if sample.get('status'):
            row.update(sample)
            continue
        operator = sample['operator']
        plmn = sample['plmn']
        if not plmn and operator:
            ident = line['id']
            plmn = hints.get((ident, operator))
            if mts(operator) and (ident in confirmed or ident in mapped):
                if plmn and plmn != '25001':
                    row.update(status='conflict')
                    continue
                plmn = '25001'
            row.update(operator=operator, manual=ident not in confirmed or not mts(operator))
        row.update(observed_at=sample['observed_at'], rat=sample['rat'], plmn=plmn, cell_domain=sample['cell_domain'],
                   area=int(sample['region']['decimal']), cell=int(sample['cell']['value_decimal']))
        if not plmn:
            row.update(status='no_plmn')
            continue
        try:
            key = wloc.Cell(row['rat'], plmn, row['area'], row['cell'])
        except ValueError:
            row.update(status='unsupported')
            continue
        if not active:
            row['status'] = 'disabled'
            continue
        ident = line['id']
        token = registrations[ident]
        found = cached.get((ident, key.key))
        if not found or found['registration_key'] != token:
            row['status'] = 'pending'
            pending.setdefault(key, []).append((ident, token, sample['plmn'] == '25001' and mts(operator)))
            continue
        status = found['status']
        if status == 'pending' and (now - found['checked_at']).total_seconds() >= 60:
            status = 'interrupted'
        row.update(status=status, latitude=found['latitude'], longitude=found['longitude'],
                   accuracy_m=found['accuracy_m'], checked_at=found['checked_at'].isoformat())
    return {'enabled': active, 'items': rows}, pending


def current_locations(db):
    from . import dashboard
    now = network_store.clock(db)
    sites, _, _, _, _, _, lines, _ = dashboard.inventory(db, {'role': 'admin'}, {}, 'CS', now)
    return locations(db, sites, lines, now)


def reserve(db):
    # Serialize worker claims only. Commit the attempt before sending anything.
    if not db.execute('SELECT enabled FROM cell_lookup_policy FOR UPDATE').fetchone()['enabled']:
        return None
    _, pending = current_locations(db)
    if not pending:
        return None
    cell, lines = next(iter(pending.items()))
    request_id = uuid4()
    for ident, token, confirmed in lines:
        db.execute('DELETE FROM cell_location_cache WHERE line_id=? AND registration_key<>?', (ident, token))
        db.execute("INSERT INTO cell_location_cache(line_id,registration_key,cell_key,request_id,confirmed_mts,status) "
                   "VALUES(?,?,?,?,?,'pending')", (ident, token, cell.key, request_id, confirmed))
    return cell, request_id


def tick(settings):
    with Connection(settings) as db, db.raw.transaction():
        attempt = reserve(db)
    if not attempt:
        return False
    cell, request_id = attempt
    # No database transaction, HTTP request handler or modem lock waits for WLOC.
    try:
        result = wloc.lookup(cell)
    except (OSError, HTTPException):
        result = wloc.Result('unavailable')
    except ValueError:
        result = wloc.Result('invalid_reply')
    with Connection(settings) as db:
        db.execute(
            'UPDATE cell_location_cache SET status=?,latitude=?,longitude=?,accuracy_m=?,checked_at=clock_timestamp() '
            "WHERE request_id=? AND status='pending' AND (SELECT enabled FROM cell_lookup_policy)",
            (result.status, result.latitude, result.longitude, result.accuracy_m, request_id))
    return True


def run(settings):
    # LISTEN before the initial scan so a concurrent commit cannot be missed.
    # An idle worker blocks on the socket. There is no timer for another lookup.
    with Connection(settings) as listener:
        listener.execute('LISTEN opengoip_cell_lookup')
        while True:
            if tick(settings):
                sleep(2)
            else:
                for _ in listener.raw.notifies(stop_after=1):
                    pass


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
                for item in snapshot['items']:
                    if item['channel']:
                        print(f"  Channel {item['channel']}: {item['status']}")
            return
    run(settings)
