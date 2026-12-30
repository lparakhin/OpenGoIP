"""Scoped Telnet log collection on a dedicated, authenticated RADMIN stream."""
import asyncio
from datetime import UTC, datetime
import hashlib
import hmac
import json
import os
import re
from uuid import uuid4

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcore.telnet_log import GSM_COMMAND, LogError, Telnet
from portal.resources import APIError, audit
from . import device_identity, gateway_registration as registration, gateway_uptime, simtest
from .database import Connection


INTERVAL = 30
IDLE_CHECK_SECONDS = 2
MAX_BYTES = 256 * 1024
GSM_USER = b'ctlcmd'
# Routine packet dumps on GST can evict an entire reconnect from the ring.
# Match complete normal lines only. Keep PPP errors and service transitions.
PPP_TRACE = re.compile(
    r'checkpacket\(\): pppmon\.c: \d+: packets changed|got compress data: \d+|'
    r'(?:cbuf|decompressed packet\(\d+\)|got ip packet \d+):(?: [0-9a-fA-F]{2}){4,6}'
)
DEVICES = device_identity.monitoring_devices(telnet=True)
WEB_READY = "u.nonce IS NOT NULL AND COALESCE(u.result,'ok') IN ('ok','unavailable')"
PPTP_PROFILE = f"d.kind='gateway' AND d.capacity IN (4,8,16,32) AND d.firmware IN {device_identity.GST_FIRMWARE}"
RESOURCE_PROFILE = device_identity.RESOURCE_PROFILE
# Accept a bank login only after a successful status check for this exact device.
BANK_READY = "b.ciphertext IS NOT NULL AND b.result IN ('ok','busy') AND b.serial=d.serial AND b.firmware=d.firmware"
RESOURCE_LOGIN = f"""(
    (d.kind='gateway' AND {WEB_READY}) OR (d.kind='simbank' AND {BANK_READY})
)"""
# Workers commit the password boundary before writing to the socket. Reclaim a
# lost worker only outside this boundary. Legacy attempts have no phase.
RESOURCE_DUE = """r.due_at<=clock_timestamp() AND (
    r.state IN ('waiting','console') OR (r.state='login' AND r.phase IN ('connecting','reading'))
)"""
# A PPTP check that expired between steps can never claim the terminal again.
# Keep blocking on real sign-in failures and unresolved diagnostic sessions.
CONSOLE_RESERVED = """EXISTS (
    SELECT FROM device_system_logs s WHERE s.generation=r.generation AND s.nonce IS NOT NULL
      AND NOT (s.mode='pptp' AND s.state='waiting' AND s.pptp_until<=clock_timestamp())
)"""
RESOURCE_ELIGIBLE = f"""
    FROM gateway_resources r JOIN ({DEVICES}) d USING(generation)
    JOIN gateway_credentials c USING(generation)
    LEFT JOIN gateway_uptime u ON u.generation=r.web_generation AND u.nonce=r.nonce
    LEFT JOIN device_simtest b ON b.generation=r.bank_generation AND b.nonce=r.nonce
    WHERE d.generation=? AND d.available AND d.supported AND {RESOURCE_PROFILE}
      AND r.serial=d.serial AND r.firmware=d.firmware AND {RESOURCE_LOGIN}
      AND log_source_allowed(d.id,c.source_ip,?)
"""
DEVICE = f"""
    SELECT d.*,c.telnet_registered_at,c.source_ip IS NOT NULL OR p.address IS NOT NULL AS pinned,
           {PPTP_PROFILE} AS pptp_supported, {RESOURCE_PROFILE} AS resources_supported,
           host(c.telnet_peer_ip) AS terminal_ip,host(p.address) AS tunnel_ip,
           CASE WHEN c.telnet_peer_ip IS NOT NULL THEN
               log_source_allowed(d.id,c.source_ip,host(c.telnet_peer_ip)) END AS terminal_allowed,
           u.result AS uptime_result, b.result AS bank_result, {RESOURCE_LOGIN} AS web_login_available
    FROM ({DEVICES}) d JOIN gateway_credentials c USING(generation)
    LEFT JOIN gateway_uptime u USING(generation)
    LEFT JOIN device_simtest b USING(generation)
    LEFT JOIN pptp_tunnel_sources p ON p.device_id=d.id WHERE d.id=?
"""
# A legacy transport key alone cannot authorize release of a service password.
ELIGIBLE = f"""
    FROM device_system_logs s JOIN ({DEVICES}) d USING(generation)
    JOIN gateway_credentials c USING(generation)
    LEFT JOIN gateway_uptime u ON s.mode IN ('gsm','pptp') AND u.generation=s.generation AND u.nonce=s.nonce
    WHERE d.generation=? AND d.available AND d.supported
      AND s.serial=d.serial AND s.firmware=d.firmware AND s.nonce IS NOT NULL
      AND (s.mode='shell' OR (d.kind='gateway' AND {WEB_READY}))
      AND (s.mode<>'pptp' OR ({PPTP_PROFILE} AND s.pptp_until>clock_timestamp()))
      AND log_source_allowed(d.id,c.source_ip,?)
"""


def aad(row, purpose):
    return json.dumps(['system-log', purpose, row['generation'], row['serial'], row['firmware']]).encode()


def gsm_password(key, generation, nonce, ciphertext, *, bank=None):
    context = simtest.aad(bank) if bank else gateway_uptime.aad(generation)
    login = AESGCM(key).decrypt(nonce, ciphertext, context)
    name, _, password = login.partition(b':')
    if name != b'admin' or not re.fullmatch(rb'[ -~]{1,128}', password):
        raise LogError('credential_error')
    return password


def console_nonce(db, key, generation, *, bank=None):
    if bank:
        entry = db.execute("""
            SELECT nonce,bank_seal_nonce,ciphertext FROM device_simtest
            WHERE generation=? AND serial=? AND firmware=? AND result IN ('ok','busy')
              AND ciphertext IS NOT NULL FOR SHARE
        """, (generation, bank['serial'], bank['firmware'])).fetchone()
        if not entry:
            raise APIError(409, 'Wait for a successful SIM Bank status check with the web admin login.')
        try:
            gsm_password(key, generation, entry['bank_seal_nonce'] or entry['nonce'], entry['ciphertext'], bank=bank)
        except (InvalidTag, LogError):
            raise APIError(409, 'Update the bank admin login under Device setup → Web login.') from None
        return entry['nonce']
    web = db.execute("SELECT nonce,ciphertext FROM gateway_uptime u WHERE generation=? "
                     f"AND {WEB_READY} FOR SHARE", (generation,)).fetchone()
    if not web:
        raise APIError(409, 'Save the gateway admin login under Device setup → Web login first.')
    try:
        gsm_password(key, generation, web['nonce'], web['ciphertext'])
    except (InvalidTag, LogError):
        raise APIError(409, 'Update the admin login under Device setup → Web login first.') from None
    return web['nonce']


def recovery_id(row):
    """Tie an administrator's confirmation to the failed attempt on this grant."""
    return hashlib.sha256(repr((row['generation'], row['nonce'], row['serial'], row['firmware'],
                                row['session_id'], row['due_at'], row['state'])).encode()).hexdigest()


def configure(db, settings, user, ident, body, idem):
    registration.device(db, user, ident)
    if not idem or len(idem) > 200:
        raise APIError(400, 'Provide an Idempotency-Key.')
    key = registration.wrapping_key(settings)
    scope = f'POST/api/v1/devices/{ident}/system-log'
    fingerprint = hmac.digest(key, b'system-log/' + json.dumps(body, sort_keys=True).encode(), 'sha256').hex()
    with db.write_transaction():
        live = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (user['id'],)).fetchone()
        if not live:
            raise APIError(403, 'Administrator permissions are required.')
        registration.device(db, live, ident)
        previous = db.execute('SELECT fingerprint FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                              (live['id'], scope, idem)).fetchone()
        if previous:
            if not hmac.compare_digest(previous['fingerprint'], fingerprint):
                raise APIError(409, 'Idempotency-Key was used with different content.')
            return {'ok': True}
        device = db.execute(DEVICE, (ident,)).fetchone()
        if not device:
            raise APIError(409, 'Configure RADMIN first.')
        gen = device['generation']
        action = body.get('action')
        gsm = action == 'start-gsm' and body.keys() == {'action'}
        pptp = action == 'check-pptp' and body.keys() == {'action'}
        retry = action == 'retry-resources' and body.keys() == {'action', 'recovery_id'}
        if retry or (action == 'start-resources' and body.keys() == {'action'}):
            if not (device['available'] and device['supported'] and device['resources_supported']
                    and settings.secure_cookie and device['pinned']):
                raise APIError(409, 'Check the resource monitoring profile and the RADMIN source address or PPTP assignment.')
            nonce = console_nonce(db, key, gen, bank=device if device['kind'] == 'simbank' else None)
            if retry:
                # Never turn a stopped monitor back on, clear a rejection, or
                # change a newer attempt from another open device card.
                prior = db.execute("""
                    SELECT * FROM gateway_resources WHERE generation=? AND nonce=? AND serial=? AND firmware=?
                      AND (state='unconfirmed' OR (state='login' AND due_at<=clock_timestamp()
                           AND (phase IS NULL OR phase='authenticating'))) FOR UPDATE
                """, (gen, nonce, device['serial'], device['firmware'])).fetchone()
                if not prior or body['recovery_id'] != recovery_id(prior):
                    raise APIError(409, 'Monitoring changed. Check the current device status.')
                db.execute("""
                    UPDATE gateway_resources SET state='waiting',session_id=NULL,phase=NULL,due_at=clock_timestamp()
                    WHERE generation=?
                """, (gen,))
            elif not db.execute("""
                INSERT INTO gateway_resources(generation,serial,firmware,nonce)
                VALUES(?,?,?,?) ON CONFLICT DO NOTHING
            """, (gen, device['serial'], device['firmware'], nonce)).rowcount:
                raise APIError(409, 'Stop resource monitoring before you start it again.')
        elif action == 'stop-resources' and body.keys() == {'action'}:
            db.execute("DELETE FROM gateway_resources WHERE generation=?", (gen,))
        elif pptp or gsm or (action == 'start' and body.keys() == {'action','username','password'}):
            if pptp and not device['pptp_supported']:
                raise APIError(409, 'PPTP diagnostics require a supported multiport GST gateway.')
            if gsm and device['kind'] != 'gateway':
                raise APIError(409, 'GSM console diagnostics require a supported GoIP gateway.')
            if not (device['available'] and device['supported'] and settings.secure_cookie and device['pinned']):
                raise APIError(409, 'Check the hardware profile and the RADMIN source address or PPTP assignment.')
            if gsm or pptp:
                nonce, ciphertext = console_nonce(db, key, gen), None
            else:
                name, password = body['username'], body['password']
                if (not isinstance(name, str) or not re.fullmatch(r'[A-Za-z0-9._-]{1,48}', name)
                        or not isinstance(password, str) or not re.fullmatch(r'[ -~]{1,128}', password)):
                    raise APIError(422, 'Enter a service username and a printable ASCII password.')
                if name.encode() == GSM_USER:
                    raise APIError(422, 'Select GoIP GSM diagnostics to use the command console.')
                nonce = os.urandom(12)
                ciphertext = AESGCM(key).encrypt(nonce, (name+'\n'+password).encode(), aad(device, 'login'))
            saved = db.execute("""
                INSERT INTO device_system_logs AS s(generation,serial,firmware,mode,nonce,ciphertext,state,pptp_step,pptp_until)
                VALUES(?,?,?,?,?,?,'waiting',?,CASE WHEN ? THEN clock_timestamp()+interval '2 minutes' END)
                ON CONFLICT(generation) DO UPDATE SET
                    mode=excluded.mode,nonce=excluded.nonce,ciphertext=excluded.ciphertext,state='waiting',
                    pptp_step=excluded.pptp_step,pptp_until=excluded.pptp_until,
                    session_id=NULL,due_at=now(),checked_at=NULL,received_at=NULL,login_stage=NULL,login_timeout=NULL
                WHERE s.serial=excluded.serial AND s.firmware=excluded.firmware
                  AND (s.nonce IS NULL OR (s.mode<>'pptp' AND excluded.mode<>'pptp'))
            """, (gen, device['serial'], device['firmware'], 'pptp' if pptp else 'gsm' if gsm else 'shell',
                  nonce, ciphertext, 'ps' if pptp else None, pptp))
            if not saved.rowcount:
                existing = db.execute("SELECT serial,firmware FROM device_system_logs WHERE generation=?", (gen,)).fetchone()
                if existing and all(existing[k] == device[k] for k in ('serial','firmware')):
                    raise APIError(409, 'Stop the current collection or PPTP check first.')
                raise APIError(409, 'Hardware changed. Delete the old log before starting a new collection.')
        elif action == 'stop' and body.keys() == {'action'}:
            db.execute("UPDATE device_system_logs SET nonce=NULL,ciphertext=NULL,state='stopped',session_id=NULL "
                       "WHERE generation=?", (gen,))
        elif action == 'delete' and body.keys() == {'action'}:
            db.execute('DELETE FROM device_system_logs WHERE generation=?', (gen,))
        else:
            raise APIError(422, 'Check the action and the required fields for this log mode.')
        audit(db, live, 'device.system_log.'+action, ident)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (live['id'], scope, idem, fingerprint, '{"ok":true}'))
    return {'ok': True}


def unpack(key, row):
    blob = row['archive']
    if not blob:
        return {}, ''
    raw = AESGCM(key).decrypt(blob[:12], blob[12:], aad(row, 'archive'))
    index, text = raw.split(b'\n', 1)
    return json.loads(index), text.decode()


def resource_status(db, device, known=None):
    supported = bool(device and device['available'] and device['supported'] and device['resources_supported'])
    row = db.execute(f"""
        SELECT r.*, r.due_at <= now() AS overdue, r.sampled_at >= now()-interval '6 minutes' AS fresh,
               greatest(0,floor(extract(epoch FROM now()-r.sampled_at)))::bigint AS age_seconds,
               {CONSOLE_RESERVED} AS console_reserved,
               h.disk_total_kib,h.disk_free_kib,h.disk_readonly
        FROM gateway_resources r LEFT JOIN resource_history h USING(generation,serial,sampled_at)
        WHERE r.generation=?
    """, (device['generation'],)).fetchone() if device else None
    result = {'supported': supported, 'enabled': bool(row), 'state': 'off', 'sample': None, 'history': []}
    if device:
        result['firmware'] = device['firmware']
        result['login_state'] = device['uptime_result'] if device['kind'] == 'gateway' else device['bank_result']
    if supported:
        # Skip retransmission on the frequent log refresh. The endpoints also detect pruning.
        scope = (device['generation'], device['serial'])
        bounds = db.execute("""
            SELECT min(sampled_at) AS first, max(sampled_at) AS last FROM resource_history
            WHERE generation=? AND serial=? AND sampled_at>=now()-interval '7 days'
        """, scope).fetchone()
        version = hashlib.sha256(repr((scope, bounds['first'], bounds['last'])).encode()).hexdigest()
        result['history_version'] = version
        if known == version:
            result.pop('history')
    if supported and 'history' in result:
        readings = db.execute("""
            SELECT sampled_at, busy_tenths, total_kib, free_kib, disk_total_kib, disk_free_kib, disk_readonly
            FROM resource_history WHERE generation=? AND serial=?
            AND sampled_at>=now()-interval '7 days' ORDER BY sampled_at
        """, (device['generation'], device['serial'])).fetchall()
        for reading in readings:
            point = {'at': reading['sampled_at'].isoformat(), 'cpu_percent': reading['busy_tenths'] / 10,
                     'total_kib': reading['total_kib'], 'free_kib': reading['free_kib']}
            if reading['disk_total_kib'] is not None:
                point.update({k: reading[k] for k in ('disk_total_kib', 'disk_free_kib', 'disk_readonly')})
            result['history'].append(point)
    if not row:
        return result
    if not supported or (row['serial'], row['firmware']) != (device['serial'], device['firmware']):
        return dict(result, state='identity_changed')
    state = row['state']
    if state == 'login' and row['overdue']:
        state = 'retry' if row['phase'] in ('connecting', 'reading') else 'unconfirmed'
    if state == 'unconfirmed' and device['web_login_available'] and device['pinned']:
        result['recovery_id'] = recovery_id(row)
    if state in ('waiting', 'retry', 'console'):
        if not device['web_login_available']:
            state = 'verifying' if device['kind'] == 'simbank' and device['bank_result'] is None else 'web_login'
        elif row['console_reserved']:
            state = 'paused'
        elif device['terminal_allowed'] is False:
            state = 'source'
        elif state == 'waiting' and row['phase'] == 'connecting':
            state = 'retry'
        elif state == 'waiting' and row['sampled_at'] and not row['overdue']:
            state = 'scheduled'
    result.update(phase=row['phase'], attempted_at=row['attempted_at'].isoformat() if row['attempted_at'] else None,
                  next_attempt_at=row['due_at'].isoformat() if state in ('scheduled','retry','console','waiting') else None)
    if row['sampled_at']:
        result['sample'] = {'cpu_percent': row['busy_tenths'] / 10, 'total_kib': row['total_kib'],
                            'free_kib': row['free_kib'], 'at': row['sampled_at'].isoformat(), 'fresh': row['fresh'],
                            'age_seconds': row['age_seconds']}
        if row['disk_total_kib'] is not None:
            result['sample'].update({k: row[k] for k in ('disk_total_kib', 'disk_free_kib', 'disk_readonly')})
    return dict(result, state=state)


def report(db, settings, user, ident, download=False, history_version=None):
    registration.device(db, user, ident)
    device = db.execute(DEVICE, (ident,)).fetchone()
    row = db.execute("""
        SELECT s.*, CASE WHEN mode='pptp' AND state IN ('waiting','login') AND pptp_until<=now() THEN 'expired'
                    WHEN state='login' AND due_at<now() THEN 'unconfirmed'
                    WHEN state IN ('collecting','empty') AND due_at<now() THEN 'disconnected'
                    ELSE state END AS current_state FROM device_system_logs s WHERE generation=?
    """, (device['generation'],)).fetchone() if device else None
    if download:
        if not row or not row['archive']:
            raise APIError(404, 'No system log has been collected.')
        try:
            _, text = unpack(registration.wrapping_key(settings), row)
        except InvalidTag:
            raise APIError(409, 'Cannot read the encrypted log.') from None
        audit(db, user, 'device.system_log.download', ident)
        return {'text': text}
    supported = bool(device and device['supported'] and device['available'] and
                     (not row or aad(row, 'login') == aad(device, 'login')))
    return {'supported': supported, 'pinned': bool(device and device['pinned']),
            'pptp_supported': bool(supported and device['pptp_supported']),
            'pptp_step': row['pptp_step'] if row else None,
            'resources': resource_status(db, device, history_version),
            **{k: device[k] if device else None for k in ('terminal_ip','tunnel_ip','terminal_allowed')},
            'web_login_available': bool(device and device['available'] and device['supported']
                                        and device['web_login_available']),
            'mode': row['mode'] if row else None,
            'login_stage': row['login_stage'] if row else None,
            'login_timeout': row['login_timeout'] if row else None,
            'registered_at': (device['telnet_registered_at'].isoformat()
                              if device and device['telnet_registered_at'] else None),
            'enabled': bool(row and row['nonce']), 'state': row['current_state'] if row else 'off',
            'size_bytes': row['size_bytes'] if row else 0,
            **{k: row[k].isoformat() if row and row[k] else None for k in ('checked_at','received_at','saved_at')}}


# Retain diagnostic text only. Reject entire sensitive lines, including native debug dumps.
SENSITIVE = re.compile(r'(?i)pass(?:word|wd)?\b|pwd|credential|auth(?:orization)?\b|cookie|secret|token|key|'
                       r'\b(?:ki|opc|pin|puk|rand|sres|autn|ck|ik|digest|nonce)\b|'
                       r'imsi|iccid|imei|msisdn|sms|ussd|apdu|simdata|at[+^]|'
                       r'req:|receive:|https?://|sip:|(?:[a-f0-9]{2}[ :.-]?){10,}')
ANSI = re.compile(r'\x1b(?:\[[0-?]*[ -/]*[@-~]|\][^\x07]*\x07)')


def clean(raw, secrets):
    if len(raw) > 1024 or any(value and value in raw for value in secrets):
        return None
    line = ''.join(c for c in ANSI.sub('', raw.decode('utf-8', 'replace')) if c.isprintable()).strip()
    if not line or SENSITIVE.search(line):
        return None
    return re.sub(r'\+?\d{7,}', '[number]', line)


def merge(previous, text, files, secrets, stamp):
    """Deduplicate overlapping tails per file, preserving repeats within the same sample."""
    index, additions = {}, []
    for path, data in files.items():
        gsm = path == GSM_COMMAND.decode('ascii')
        lines = [value for raw in data if (value := clean(raw, secrets))
                 and not (gsm and PPP_TRACE.fullmatch(value))][-256:]
        hashes = [hashlib.sha256(line.encode()).hexdigest()[:16] for line in lines]
        old = previous.get(path, [])
        overlap = min(len(old), len(hashes))
        while overlap and old[-overlap:] != hashes[:overlap]:
            overlap -= 1
        index[path] = hashes
        if lines[overlap:]:
            additions.append(f'[{stamp}] {path}\n' + ''.join('  '+s+'\n' for s in lines[overlap:]))
    if additions:
        raw = (text + ''.join(additions)).encode()
        if len(raw) > MAX_BYTES:
            raw = raw[-MAX_BYTES:].partition(b'\n')[2]
        text = raw.decode()
    return index, text, bool(additions)


def registered(settings, generation, source, connection_id, *, heartbeat=False):
    # This never marks the web channel online and never activates the local terminal.
    # A connection from an unpinned address must not displace a usable channel.
    guard = 'c.telnet_connection_id=?' if heartbeat else '''(
        c.telnet_connection_id IS NULL OR log_source_allowed(d.id,c.source_ip,?)
        OR NOT log_source_allowed(d.id,c.source_ip,host(c.telnet_peer_ip)))'''
    with Connection(settings) as db:
        return db.execute(f'''
            UPDATE gateway_credentials c SET telnet_registered_at=clock_timestamp(),
                telnet_peer_ip=?::inet,telnet_connection_id=?
            FROM devices d WHERE c.device_id=d.id AND d.enabled=1 AND c.protocol='radmin'
            AND c.generation=? AND device_source_allowed(d.id,c.source_ip,?) AND {guard}
        ''', (source, connection_id, generation, source, connection_id if heartbeat else source)).rowcount


def unregistered(settings, generation, connection_id):
    with Connection(settings) as db:
        db.execute('UPDATE gateway_credentials SET telnet_peer_ip=NULL,telnet_connection_id=NULL '
                   'WHERE generation=? AND telnet_connection_id=?', (generation, connection_id))


def claim(settings, generation, source):
    with Connection(settings) as db, db.raw.transaction():
        row = db.execute("SELECT s.*,d.kind,u.ciphertext AS web_ciphertext " + ELIGIBLE + """
            AND state IN ('waiting','disconnected','collecting','empty')
            AND due_at<=clock_timestamp()
            AND NOT EXISTS (SELECT FROM gateway_resources r WHERE r.generation=s.generation
                            AND r.state='login' AND r.due_at>clock_timestamp())
            FOR UPDATE OF s SKIP LOCKED
        """, (generation, source)).fetchone()
        if not row:
            # Avoid the full resource profile join on each idle channel tick.
            channel = db.execute(f"""
                SELECT EXISTS(SELECT FROM gateway_resources r WHERE r.generation=c.generation
                              AND {RESOURCE_DUE}) AS due
                FROM gateway_credentials c JOIN devices d ON c.device_id=d.id
                WHERE c.generation=? AND d.enabled=1 AND device_source_allowed(d.id,c.source_ip,?)
            """, (generation, source)).fetchone()
            if not channel:
                raise Revoked
            if not channel['due']:
                return None
            # An active log or a PPTP check owns the console, even between commands.
            row = db.execute("SELECT r.*,b.bank_seal_nonce,coalesce(u.ciphertext,b.ciphertext) AS web_ciphertext " + RESOURCE_ELIGIBLE + f"""
                AND {RESOURCE_DUE}
                AND NOT {CONSOLE_RESERVED}
                FOR UPDATE OF r SKIP LOCKED
            """, (generation, source)).fetchone()
            if row:
                row.update(mode='resources', session_id=uuid4(), source=source)
                db.execute("""
                    UPDATE gateway_resources SET state='login',session_id=?,phase='connecting',
                        attempted_at=clock_timestamp(),due_at=clock_timestamp()+interval '60 seconds'
                    WHERE generation=?
                """, (row['session_id'], generation))
            return row
        row.update(session_id=uuid4(), source=source)
        db.execute("""
            UPDATE device_system_logs SET state='login',checked_at=clock_timestamp(),login_stage=NULL,login_timeout=NULL,
                session_id=?,due_at=clock_timestamp()+interval '60 seconds'
            WHERE generation=?
        """, (row['session_id'], generation))
        return row


class Revoked(Exception):
    pass


def check(db, row):
    scope = (RESOURCE_ELIGIBLE + " AND r.session_id=? AND r.nonce=? AND r.due_at>clock_timestamp()"
             if row['mode'] == 'resources' else ELIGIBLE + " AND s.session_id=? AND s.nonce=?")
    valid = db.execute("SELECT 1 " + scope,
                       (row['generation'], row['source'], row['session_id'], row['nonce'])).fetchone()
    if not valid:
        raise Revoked


def authorized(settings, row):
    with Connection(settings) as db:
        check(db, row)


def resource_phase(settings, row, phase):
    """Recheck the grant and commit the new phase before the next socket write."""
    with Connection(settings) as db, db.raw.transaction():
        check(db, row)
        changed = db.execute("""
            UPDATE gateway_resources SET phase=?
            WHERE generation=? AND session_id=? AND nonce=? AND due_at>clock_timestamp() AND phase=?
        """, (phase, row['generation'], row['session_id'], row['nonce'],
              'connecting' if phase == 'authenticating' else 'authenticating'))
        if not changed.rowcount:
            raise Revoked


def save(settings, key, row, files, secrets):
    previous, text = unpack(key, row)
    stamp = datetime.now(UTC).strftime('%Y-%m-%d %H:%M:%S UTC')
    # A live stream contains new events, including legitimate repeated lines.
    live = row['mode'] in ('gsm','pptp')
    index, text, added = merge({} if live else previous, text, files, secrets, stamp)
    collecting = any(index.values()) or (live and row['state']=='collecting')
    if live:
        index = {}
    archive = row['archive']
    changed = added or bool(text and previous != index)
    if changed:
        payload = json.dumps(index, separators=(',', ':')).encode() + b'\n' + text.encode()
        nonce = os.urandom(12)
        archive = nonce + AESGCM(key).encrypt(nonce, payload, aad(row, 'archive'))
    with Connection(settings) as db, db.raw.transaction():
        check(db, row)
        # Commit each summary and retire its session together. The next channel
        # may be claimed immediately, even before the old reader's finally block.
        step = row.get('pptp_step')
        next_state = {'ps': 'waiting', 'route': 'stopped'}.get(step, 'collecting' if collecting else 'empty')
        result = db.execute("""
            UPDATE device_system_logs SET state=?,received_at=clock_timestamp(),
                session_id=CASE WHEN mode='pptp' THEN NULL ELSE session_id END,
                nonce=CASE WHEN pptp_step='route' THEN NULL ELSE nonce END,
                pptp_step=CASE pptp_step WHEN 'ps' THEN 'route' WHEN 'route' THEN 'done' END,
                due_at=clock_timestamp()+CASE WHEN mode='pptp' THEN interval '0' ELSE interval '90 seconds' END,
                saved_at=CASE WHEN ? THEN clock_timestamp() ELSE saved_at END,
                archive=CASE WHEN ? THEN ? ELSE archive END,size_bytes=?
            WHERE generation=? AND session_id=? AND nonce=?
        """, (next_state, added, changed, archive, len(text.encode()),
              row['generation'], row['session_id'], row['nonce']))
        if not result.rowcount:
            raise Revoked
    row['archive'] = archive
    row['state'] = next_state


def save_resources(settings, row, sample):
    with Connection(settings) as db, db.raw.transaction():
        check(db, row)
        db.execute("""
            WITH fresh AS (UPDATE gateway_resources SET state='waiting', session_id=NULL,phase=NULL,
                due_at=clock_timestamp()+interval '5 minutes', sampled_at=clock_timestamp(),
                busy_tenths=?, total_kib=?, free_kib=?
            WHERE generation=? AND session_id=? AND nonce=? RETURNING *)
            INSERT INTO resource_history(generation,serial,firmware,sampled_at,busy_tenths,total_kib,free_kib,
                                         disk_total_kib,disk_free_kib,disk_readonly)
            SELECT generation,serial,firmware,sampled_at,busy_tenths,total_kib,free_kib,?,?,? FROM fresh
        """, (sample.busy_tenths, sample.total_kib, sample.free_kib,
              row['generation'], row['session_id'], row['nonce'],
              sample.disk_total_kib, sample.disk_free_kib, sample.disk_readonly))


def finish(settings, row, state, login_stage=None, login_timeout=None):
    with Connection(settings) as db:
        if row['mode'] == 'resources':
            # Keep the last reading across an interrupted, authenticated command.
            db.execute("""
                UPDATE gateway_resources SET state=?,session_id=NULL,
                    due_at=CASE WHEN ?='console' THEN clock_timestamp()+interval '5 minutes'
                                WHEN ?='disconnected' THEN clock_timestamp()+interval '60 seconds' ELSE due_at END
                WHERE generation=? AND session_id=? AND nonce=?
            """, ('waiting' if state == 'disconnected' else state, state, state,
                  row['generation'], row['session_id'], row['nonce']))
            return
        db.execute("""
            UPDATE device_system_logs SET state=?,session_id=NULL,login_stage=?,login_timeout=?,
                due_at=clock_timestamp()+interval '60 seconds'
            WHERE generation=? AND session_id=? AND nonce=?
        """, (state, login_stage, login_timeout, row['generation'], row['session_id'], row['nonce']))


async def collect(settings, key, row, stream, transport_key):
    async def authorize():
        await asyncio.to_thread(authorized, settings, row)

    async def before_password():
        nonlocal state
        await asyncio.to_thread(resource_phase, settings, row, 'authenticating')
        state = 'unconfirmed'

    resources = row['mode'] == 'resources'
    state = 'disconnected' if resources else 'unconfirmed'
    login_stage = login_timeout = None
    client = Telnet(stream)
    try:
        console = row['mode'] in ('gsm', 'pptp', 'resources')
        if console:
            username = GSM_USER
            password = gsm_password(key, row['generation'], row.get('bank_seal_nonce') or row['nonce'], row['web_ciphertext'],
                                    bank=row if row.get('bank_generation') else None)
        else:
            login = AESGCM(key).decrypt(row['nonce'], row['ciphertext'], aad(row, 'login'))
            username, password = login.split(b'\n', 1)
        async with asyncio.timeout(15):
            await authorize()
            await client.login(username, password, authorize, gsm=console,
                               before_password=before_password if resources else None)
        state = 'console'
        if resources:
            await asyncio.to_thread(resource_phase, settings, row, 'reading')
            sample = await client.resource_snapshot()
            await asyncio.to_thread(save_resources, settings, row, sample)
            return
        if row['mode'] == 'pptp':
            await authorize()
            step = row['pptp_step']
            summary = await client.pptp_snapshot(step, settings.server_ipv4)
            await asyncio.to_thread(save, settings, key, row, {'PPTP '+step: [summary]}, ())
            return
        if row['mode'] == 'gsm':
            await authorize()
            refresh = 0
            async for lines in client.gsm_batches():
                await authorize()
                if lines or asyncio.get_running_loop().time() >= refresh:
                    await asyncio.to_thread(save, settings, key, row, {GSM_COMMAND.decode('ascii'): lines}, (password, transport_key))
                    refresh = asyncio.get_running_loop().time() + INTERVAL
                    if row['state'] == 'collecting':
                        state = 'disconnected'
            return
        while True:
            await authorize()
            async with asyncio.timeout(15):
                files = await client.snapshot(row['kind'])
            await asyncio.to_thread(save, settings, key, row, files, (password, transport_key))
            # Only a complete, confirmed read permits automatic recovery from transport loss.
            state = 'disconnected'
            await asyncio.sleep(INTERVAL)
    except Revoked:
        return
    except InvalidTag:
        state = 'credential_error'
    except LogError as exc:
        # A partial sample after login can be read again. An invalid login exchange cannot.
        partial = row['mode'] == 'resources' and state == 'console' and exc.args[0] == 'invalid'
        state = 'console' if partial else exc.args[0]
    except (OSError, EOFError) as error:
        if state == 'unconfirmed' and client.login_stage:
            login_stage = client.login_stage
            login_timeout = isinstance(error, TimeoutError)
    finally:
        await asyncio.to_thread(finish, settings, row, state, login_stage, login_timeout)


class Channels:
    """Hold one idle terminal registration separately from both HTTP and an active collector."""
    def __init__(self, settings, key):
        self.settings = settings
        self.key = key
        self.idle = {}
        self.registration_lock = asyncio.Lock()

    async def park(self, entry, source, stream, secret):
        generation = entry['generation']
        connection_id = uuid4()
        async with self.registration_lock:
            if not await asyncio.to_thread(registered, self.settings, generation, source, connection_id):
                return
            previous = self.idle.get(generation)
            self.idle[generation] = stream
        try:
            if previous:
                await previous.close()
            # Some firmware sends the same encrypted registration line while waiting.
            expected = b'TELNET: ' + entry['wire_id'].encode() + b'\n'
            pending, stream.tail = stream.tail, b''
            while self.idle.get(generation) is stream and stream.transport.online():
                heartbeat = False
                while pending.startswith(expected):
                    pending = pending[len(expected):]
                    heartbeat = True
                if not expected.startswith(pending):
                    return
                if heartbeat and not await asyncio.to_thread(registered, self.settings, generation, source,
                                                             connection_id, heartbeat=True):
                    return
                if not pending:
                    row = await asyncio.to_thread(claim, self.settings, generation, source)
                    if row:
                        if self.idle.get(generation) is not stream or not stream.transport.online():
                            await asyncio.to_thread(finish, self.settings, row, 'disconnected')
                            return
                        del self.idle[generation]
                        await collect(self.settings, self.key, row, stream, secret)
                        return
                try:
                    # Check for an administrator's start request even on a quiet
                    # channel. Allow a fragmented registration time to complete.
                    async with asyncio.timeout(10 if pending else IDLE_CHECK_SECONDS):
                        part = await stream.read()
                    if not part:
                        return
                    pending += part
                except TimeoutError:
                    if pending:
                        return
        except Revoked:
            return
        finally:
            if self.idle.get(generation) is stream:
                del self.idle[generation]
            await asyncio.to_thread(unregistered, self.settings, generation, connection_id)
