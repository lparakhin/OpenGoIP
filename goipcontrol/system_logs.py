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
from . import device_identity, gateway_registration as registration, gateway_uptime
from .database import Connection


INTERVAL = 30
MAX_BYTES = 256 * 1024
GSM_USER = b'ctlcmd'
DEVICES = device_identity.monitoring_devices(telnet=True)
WEB_READY = "u.nonce IS NOT NULL AND COALESCE(u.result,'ok') IN ('ok','unavailable')"
DEVICE = f"""
    SELECT d.*,c.telnet_registered_at,c.source_ip IS NOT NULL OR p.address IS NOT NULL AS pinned,
           d.kind='gateway' AND {WEB_READY} AS web_login_available
    FROM ({DEVICES}) d JOIN gateway_credentials c USING(generation)
    LEFT JOIN gateway_uptime u USING(generation)
    LEFT JOIN pptp_tunnel_sources p ON p.device_id=d.id WHERE d.id=?
"""
# A legacy transport key alone cannot authorize release of a service password.
ELIGIBLE = f"""
    FROM device_system_logs s JOIN ({DEVICES}) d USING(generation)
    JOIN gateway_credentials c USING(generation)
    LEFT JOIN gateway_uptime u ON s.mode='gsm' AND u.generation=s.generation AND u.nonce=s.nonce
    WHERE d.generation=? AND d.available AND d.supported
      AND s.serial=d.serial AND s.firmware=d.firmware AND s.nonce IS NOT NULL
      AND (s.mode='shell' OR (d.kind='gateway' AND {WEB_READY}))
      AND device_source_allowed(d.id,c.source_ip,?)
      AND (c.source_ip IS NOT NULL OR EXISTS(
          SELECT 1 FROM pptp_tunnel_sources p WHERE p.device_id=d.id AND p.address=?::inet))
"""


def aad(row, purpose):
    return json.dumps(['system-log', purpose, row['generation'], row['serial'], row['firmware']]).encode()


def gsm_password(key, generation, nonce, ciphertext):
    login = AESGCM(key).decrypt(nonce, ciphertext, gateway_uptime.aad(generation))
    name, _, password = login.partition(b':')
    if name != b'admin' or not re.fullmatch(rb'[ -~]{1,128}', password):
        raise LogError('credential_error')
    return password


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
        if gsm or (action == 'start' and body.keys() == {'action','username','password'}):
            if gsm and device['kind'] != 'gateway':
                raise APIError(409, 'GSM console diagnostics require a supported GoIP gateway.')
            if not (device['available'] and device['supported'] and settings.secure_cookie and device['pinned']):
                raise APIError(409, 'Check the hardware profile and the RADMIN source address or PPTP assignment.')
            if gsm:
                web = db.execute("SELECT nonce,ciphertext FROM gateway_uptime u WHERE generation=? "
                                 f"AND {WEB_READY} FOR SHARE", (gen,)).fetchone()
                if not web:
                    raise APIError(409, 'Save the gateway admin login under Device setup → Web login first.')
                try:
                    gsm_password(key, gen, web['nonce'], web['ciphertext'])
                except (InvalidTag, LogError):
                    raise APIError(409, 'Update the admin login under Device setup → Web login first.') from None
                nonce, ciphertext = web['nonce'], None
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
                INSERT INTO device_system_logs AS s(generation,serial,firmware,mode,nonce,ciphertext,state)
                VALUES(?,?,?,?,?,?,'waiting') ON CONFLICT(generation) DO UPDATE SET
                    mode=excluded.mode,nonce=excluded.nonce,ciphertext=excluded.ciphertext,state='waiting',
                    session_id=NULL,due_at=now(),checked_at=NULL,received_at=NULL
                WHERE s.serial=excluded.serial AND s.firmware=excluded.firmware
            """, (gen, device['serial'], device['firmware'], 'gsm' if gsm else 'shell', nonce, ciphertext))
            if not saved.rowcount:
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


def report(db, settings, user, ident, download=False):
    registration.device(db, user, ident)
    device = db.execute(DEVICE, (ident,)).fetchone()
    row = db.execute("""
        SELECT s.*, CASE WHEN state='login' AND due_at<now() THEN 'unconfirmed'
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
            'web_login_available': bool(supported and device['web_login_available']),
            'mode': row['mode'] if row else None,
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
        lines = [value for raw in data if (value := clean(raw, secrets))][-256:]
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


def registered(settings, generation, source):
    # This never marks the web channel online and never activates the local terminal.
    with Connection(settings) as db:
        return db.execute('''
            UPDATE gateway_credentials c SET telnet_registered_at=clock_timestamp()
            FROM devices d WHERE c.device_id=d.id AND d.enabled=1 AND c.protocol='radmin'
            AND c.generation=? AND device_source_allowed(d.id,c.source_ip,?)
        ''', (generation, source)).rowcount


def claim(settings, generation, source):
    with Connection(settings) as db, db.raw.transaction():
        row = db.execute("SELECT s.*,d.kind,u.ciphertext AS web_ciphertext " + ELIGIBLE + """
            AND state IN ('waiting','disconnected','collecting','empty')
            AND due_at<=clock_timestamp() FOR UPDATE OF s SKIP LOCKED
        """, (generation, source, source)).fetchone()
        if not row and not db.execute('''
            SELECT 1 FROM gateway_credentials c JOIN devices d ON c.device_id=d.id
            WHERE c.generation=? AND d.enabled=1 AND device_source_allowed(d.id,c.source_ip,?)
        ''', (generation, source)).fetchone():
            raise Revoked
        if row:
            row.update(session_id=uuid4(), source=source)
            db.execute("""
                UPDATE device_system_logs SET state='login',checked_at=clock_timestamp(),
                    session_id=?,due_at=clock_timestamp()+interval '60 seconds'
                WHERE generation=?
            """, (row['session_id'], generation))
        return row


class Revoked(Exception):
    pass


def check(db, row):
    valid = db.execute("SELECT 1 " + ELIGIBLE + " AND s.session_id=? AND s.nonce=?",
                       (row['generation'], row['source'], row['source'], row['session_id'], row['nonce'])).fetchone()
    if not valid:
        raise Revoked


def authorized(settings, row):
    with Connection(settings) as db:
        check(db, row)


def save(settings, key, row, files, secrets):
    previous, text = unpack(key, row)
    stamp = datetime.now(UTC).strftime('%Y-%m-%d %H:%M:%S UTC')
    # A live stream contains new events, including legitimate repeated lines.
    live = row['mode'] == 'gsm'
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
        result = db.execute("""
            UPDATE device_system_logs SET state=?,received_at=clock_timestamp(),
                due_at=clock_timestamp()+interval '90 seconds',
                saved_at=CASE WHEN ? THEN clock_timestamp() ELSE saved_at END,
                archive=CASE WHEN ? THEN ? ELSE archive END,size_bytes=?
            WHERE generation=? AND session_id=? AND nonce=?
        """, ('collecting' if collecting else 'empty', added, changed, archive, len(text.encode()),
              row['generation'], row['session_id'], row['nonce']))
        if not result.rowcount:
            raise Revoked
    row['archive'] = archive
    row['state'] = 'collecting' if collecting else 'empty'


def finish(settings, row, state):
    with Connection(settings) as db:
        db.execute("""
            UPDATE device_system_logs SET state=?,session_id=NULL,
                due_at=clock_timestamp()+interval '60 seconds'
            WHERE generation=? AND session_id=? AND nonce=?
        """, (state, row['generation'], row['session_id'], row['nonce']))


async def collect(settings, key, row, stream, transport_key):
    async def authorize():
        await asyncio.to_thread(authorized, settings, row)

    state = 'unconfirmed'
    try:
        gsm = row['mode'] == 'gsm'
        if gsm:
            username = GSM_USER
            password = gsm_password(key, row['generation'], row['nonce'], row['web_ciphertext'])
        else:
            login = AESGCM(key).decrypt(row['nonce'], row['ciphertext'], aad(row, 'login'))
            username, password = login.split(b'\n', 1)
        client = Telnet(stream)
        async with asyncio.timeout(15):
            await authorize()
            await client.login(username, password, authorize, gsm=gsm)
        state = 'console'
        if gsm:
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
        state = exc.args[0]
    except (OSError, EOFError):
        pass
    finally:
        await asyncio.to_thread(finish, settings, row, state)


class Channels:
    """Hold one idle terminal registration separately from both HTTP and an active collector."""
    def __init__(self, settings, key):
        self.settings = settings
        self.key = key
        self.idle = {}

    async def park(self, entry, source, stream, secret):
        generation = entry['generation']
        if not await asyncio.to_thread(registered, self.settings, generation, source):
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
                while pending.startswith(expected):
                    pending = pending[len(expected):]
                if not expected.startswith(pending):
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
                    async with asyncio.timeout(10):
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
