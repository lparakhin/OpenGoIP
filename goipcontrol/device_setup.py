"""Configure native admissions together and render authorized firmware profiles."""

import hmac
import json
import re

from portal.api import create
from portal.db import uid
from portal.resources import APIError, audit, integer

from . import device_identity, gateway_provision, gateway_registration as registration, remote_sim_registration as remote_sim, simtest
from .device_networks import parse_ipv4
from . import voice_profiles
from .voice_store import TUNNEL_HOST


ROUTE = re.compile(r'/api/v1/devices/([^/]+)/setup')
SERIAL = re.compile(r'[A-Za-z0-9][A-Za-z0-9_-]{0,63}')
CONFIG_VALUE = re.compile(r'[-A-Za-z0-9_.@+!%:,=/]*')
PORT = 3977
PROFILES = {'goip1-ghsfvt': ('gateway', 1, 1), 'goip-gst': ('gateway', 2, 32),
            'goip-gs': ('gateway', 1, 8), 'smbt32': ('simbank', 32, 32)}
SERVICES = ('radmin', 'sms', 'sim')


def fields(body, names):
    if not isinstance(body, dict) or body.keys() != names:
        raise APIError(422, 'Complete the connection settings for the selected services')


def supplied_secret(body, key, current=None):
    value = body[key]
    if value == '' and current is not None:
        return current.decode('ascii')
    return value


def token(key, token_id):
    return hmac.digest(key, b'device-provision-url/' + token_id.encode('ascii'), 'sha256')[:16].hex()


def read(db, settings, user, ident):
    result = registration.read(db, settings, user, ident)
    device = registration.device(db, user, ident)
    if device['kind'] == 'gateway':
        result['web_login_saved'] = bool(db.execute(
            "SELECT 1 FROM gateway_credentials c JOIN gateway_uptime u USING(generation) "
            "WHERE c.device_id=? AND c.protocol='radmin' AND u.ciphertext IS NOT NULL", (ident,),
        ).fetchone())
    else:
        login = simtest.bank_login(db, settings, ident)
        result['web_login_saved'] = login is not None
        if login and login[0]:
            result['web_username'] = login[0]
    setup = db.execute(
        'SELECT server_ip,source_ip,radmin,sms,sim,gateway_defaults,sip,profile,refresh_seconds,token_id,last_download::text AS last_download '
        'FROM device_setup WHERE device_id=?', (ident,),
    ).fetchone()
    if setup is not None:
        token_id = setup.pop('token_id')
        setup['provision_url'] = None
        if token_id and settings.gateway_wrapping_key is not None:
            proof = token(registration.wrapping_key(settings), token_id)
            address = TUNNEL_HOST if setup['sip'] else settings.server_ipv4 or setup['server_ip']
            setup['provision_url'] = f"http://{address}:{PORT}/cfg/{token_id}.{proof}?"
    return {**result, **device_identity.assigned_profiles(db, ident),
            'capacity': device['capacity'], 'serial': device['serial'], 'setup': setup,
            'server_address': settings.server_ipv4}


def save_legacy(db, user, ident, protocol, line, key, body, source, current):
    fields(body, {'wire_id', 'secret'} if protocol == 'radmin' else {'wire_id', 'secret', 'line'})
    previous_secret = registration.decrypt(key, current) if current else None
    body = {**body, 'source_ip': source, 'secret': supplied_secret(body, 'secret', previous_secret)}
    wire_id, secret, _ = registration.material(body, protocol, line)
    if protocol == 'sms':
        if len(wire_id) > 64:
            raise APIError(422, f'Use 64 characters or fewer in the SMS Client ID for line {line}')
        if len(secret) > 64:
            raise APIError(422, f'Use 64 characters or fewer in the SMS password for line {line}')
    if not current or (wire_id, secret, source) != (current['wire_id'], previous_secret, current['source_ip']):
        registration.configure(db, user, ident, protocol, line, key, body)


def save_sim(db, device, key, body, source):
    if not isinstance(body, dict) or not remote_sim.REQUIRED_FIELDS <= body.keys() <= remote_sim.FIELDS:
        raise APIError(422, 'Enter the Remote SIM base ID and password')
    entries = db.execute('SELECT * FROM remote_sim_credentials WHERE device_id=? ORDER BY ordinal',
                         (device['id'],)).fetchall()
    previous = entries[0] if entries else None
    old_password, old_cipher = remote_sim.decrypt(key, previous) if previous else (None, None)
    body = remote_sim.with_saved_options(body, previous)
    cipher_to_keep = old_cipher if previous and body.get('transport') in ('tcp_rc4', 'udp_rc4') else None
    body = {**body, 'source_ip': source, 'secret': supplied_secret(body, 'secret', old_password),
            'encryption_key': supplied_secret(body, 'encryption_key', cipher_to_keep)}
    base, transport, ip, password, cipher, data_format = remote_sim.credentials(body, device['kind'])
    if (len(entries) != device['capacity'] or previous is None or
            (base, transport, ip, password, cipher, data_format) !=
            (previous['base_id'], previous['transport'], previous['source_ip'], old_password, old_cipher,
             previous['data_format'])):
        remote_sim.configure(db, device, key, body)


def validate_serial(serial):
    if not isinstance(serial, str) or serial and not SERIAL.fullmatch(serial):
        raise APIError(422, 'Enter the device serial number using letters, digits, hyphens or underscores')


def source_address(value):
    try:
        return parse_ipv4(value, optional=True)
    except ValueError:
        raise APIError(422, 'Enter a valid device source IPv4 address or leave it empty') from None


def provision_profile(device, previous, serial, provision, portal_host):
    try:
        server = parse_ipv4(portal_host)
    except ValueError:
        raise APIError(422, 'The platform has no public IPv4 address for Auto-provision') from None
    profile = provision.get('profile', 'auto')
    limits = PROFILES.get(profile) if isinstance(profile, str) else None
    if profile == 'auto':
        if not device['serial'] or (serial and serial != device['serial']):
            raise APIError(422, 'Wait for a status report with the current serial number')
    elif limits is None or device['kind'] != limits[0] or not limits[1] <= device['capacity'] <= limits[2]:
        raise APIError(422, 'Select a firmware profile that matches the device, line count, and serial number')
    if not isinstance(serial, str) or (serial and not SERIAL.fullmatch(serial)):
        raise APIError(422, 'Select a firmware profile that matches the device, line count, and serial number')
    serial = serial or device['serial']
    refresh = integer(provision, 'refresh_seconds', None, 0, 86400)
    token_id = (previous['token_id'] if previous and
                (previous['profile'], previous['server_ip'], device['serial']) == (profile, server, serial) else None)
    return serial, server, profile, refresh, token_id or uid()


def save_serial(db, device, serial):
    if serial and serial != device['serial']:
        db.execute('UPDATE devices SET serial=? WHERE id=?', (serial, device['id']))


def store_setup(db, ident, server, source, active, profile, refresh, token_id, defaults, sip):
    db.execute(
        'INSERT INTO device_setup(device_id,server_ip,source_ip,radmin,sms,sim,profile,refresh_seconds,token_id,gateway_defaults,sip) '
        'VALUES(?,?,?,?,?,?,?,?,?,?,?) ON CONFLICT(device_id) DO UPDATE SET sip=excluded.sip,gateway_defaults=excluded.gateway_defaults,'
        'server_ip=excluded.server_ip,source_ip=excluded.source_ip,radmin=excluded.radmin,sms=excluded.sms,'
        'sim=excluded.sim,profile=excluded.profile,refresh_seconds=excluded.refresh_seconds,token_id=excluded.token_id,'
        'last_download=CASE WHEN device_setup.token_id=excluded.token_id AND device_setup.gateway_defaults=excluded.gateway_defaults '
        'AND device_setup.sip=excluded.sip THEN device_setup.last_download END',
        (ident, server, source, *active, profile, refresh, token_id, defaults, sip),
    )


def publish(db, user, device, previous, key, server, source, active, profile, refresh, token_id, defaults, sip):
    ident = device['id']
    if sip:
        voice_profiles.prepare(db, user, ident, device['capacity'], key)
    if token_id:
        render(db, key, ident, server, source, profile, refresh, device['capacity'], *active, sip=sip)
    if previous and (previous['sip'] != sip or previous['token_id'] != token_id):
        voice_profiles.invalidate(db, ident)
    store_setup(db, ident, server, source, active, profile, refresh, token_id, defaults, sip)


def configure(db, user, device, key, body, portal_host):
    if isinstance(body, dict):
        body = {'source_ip': None, 'server_ip': None, 'serial': '', **body}
    fields(body, {'server_ip', 'source_ip', 'serial', 'radmin', 'sms', 'sim', 'provision'})
    ident, kind = device['id'], device['kind']
    server = None
    serial = body['serial']
    validate_serial(serial)
    source = source_address(body['source_ip'])
    radmin, sms, sim, provision = (body[name] for name in ('radmin', 'sms', 'sim', 'provision'))
    ordinals = list(range(1, device['capacity'] + 1))
    if sms is not None and (kind != 'gateway' or not isinstance(sms, list) or len(sms) != len(ordinals)
                            or any(not isinstance(item, dict) or type(item.get('line')) is not int for item in sms)
                            or sorted(item['line'] for item in sms) != ordinals):
        raise APIError(422, 'Enter one SMS Client ID and password for each physical gateway line')
    previous = db.execute('SELECT * FROM device_setup WHERE device_id=?', (ident,)).fetchone()
    profile, refresh = (previous['profile'], previous['refresh_seconds']) if previous else (None, 0)
    token_id = None
    if provision is not None:
        if not isinstance(provision, dict) or not {'refresh_seconds'} <= provision.keys() <= {
            'profile', 'refresh_seconds', 'serial', 'gateway_defaults', 'sip',
        }:
            raise APIError(422, 'Complete the Auto-provision settings')
        serial, server, profile, refresh, token_id = provision_profile(
            device, previous, serial or provision.get('serial', ''), provision, portal_host,
        )
    defaults = gateway_provision.enabled(device, provision, previous)
    sip = voice_profiles.selected(device, provision, previous)
    if not defaults and not sip and radmin is None and sms is None and sim is None:
        raise APIError(422, 'Select at least one device service')
    if defaults and isinstance(sim, dict):
        if sim.get('data_format', 'long') != 'long':
            raise APIError(422, 'Turn off automatic gateway settings to use Short Command')
        sim = {**sim, 'data_format': 'long'}
    save_serial(db, device, serial)

    entries = {(entry['protocol'], entry['line']): entry for entry in db.execute(
        'SELECT * FROM gateway_credentials WHERE device_id=?', (ident,),
    ).fetchall()}
    if radmin is not None:
        save_legacy(db, user, ident, 'radmin', 0, key, radmin, source, entries.get(('radmin', 0)))
    for entry in sms or ():
        line = entry['line']
        save_legacy(db, user, ident, 'sms', line, key, entry, source, entries.get(('sms', line)))
    if sim is not None:
        save_sim(db, device, key, sim, source)

    if defaults:
        gateway_provision.prepare(db, user, device, key, source)
    active = (radmin is not None, defaults or sms is not None, defaults or sim is not None)
    publish(db, user, device, previous, key, server, source, active, profile, refresh, token_id, defaults, sip)
    audit(db, user, 'device.setup.saved', ident)


def update_preferences(db, user, device, key, body, portal_host):
    fields(body, {'serial', 'provision'})
    serial, provision = body['serial'], body['provision']
    validate_serial(serial)
    ident = device['id']
    if provision is None:
        voice_profiles.invalidate(db, ident)
        db.execute('UPDATE device_setup SET server_ip=NULL,token_id=NULL,last_download=NULL,gateway_defaults=false,'
                   'sip=false WHERE device_id=?', (ident,))
    else:
        previous = db.execute('SELECT * FROM device_setup WHERE device_id=?', (ident,)).fetchone()
        if not isinstance(provision, dict):
            raise APIError(422, 'Complete the Auto-provision settings')
        defaults = gateway_provision.enabled(device, provision, previous)
        sip = voice_profiles.selected(device, provision, previous)
        provision = {'profile': 'auto', 'gateway_defaults': defaults, 'sip': sip, **provision}
        fields(provision, {'profile', 'refresh_seconds', 'source_ip', 'services', 'gateway_defaults', 'sip'})
        selected = provision['services']
        allowed = SERVICES if device['kind'] == 'gateway' else ('radmin', 'sim')
        if (not isinstance(selected, list) or (not selected and not defaults and not sip) or len(selected) > len(allowed)
                or any(name not in allowed for name in selected) or len(set(selected)) != len(selected)):
            raise APIError(422, 'Select the saved services to include in Auto-provision')
        source = source_address(provision['source_ip'])
        serial, server, profile, refresh, token_id = provision_profile(device, previous, serial, provision, portal_host)
        if defaults:
            gateway_provision.prepare(db, user, device, key, source)
            selected = [*selected, 'sim', 'sms']
        active = tuple(name in selected for name in SERVICES)
        publish(db, user, device, previous, key, server, source, active, profile, refresh, token_id, defaults, sip)
    save_serial(db, device, serial)
    audit(db, user, 'device.setup.saved', ident)


def write(db, settings, user, ident, body, idem, portal_host=None, *, preferences=False):
    if user['role'] != 'admin':
        raise APIError(403, 'Administrator permissions are required')
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    key = registration.wrapping_key(settings)
    scope = f'POST/api/v1/devices/{ident}/setup' if ident is not None else 'POST/api/v1/devices'
    if preferences:
        scope = f'PATCH/api/v1/devices/{ident}/setup'
    fingerprint_key = hmac.digest(key, b'device-setup/idempotency', 'sha256')
    digest = hmac.digest(fingerprint_key, json.dumps(body, sort_keys=True).encode(), 'sha256').hex()
    try:
        with db.write_transaction():
            live = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1',
                              (user['id'],)).fetchone()
            if live is None or live['role'] != 'admin':
                raise APIError(403, 'Administrator permissions are required')
            previous = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                                  (live['id'], scope, idem)).fetchone()
            if previous:
                if not hmac.compare_digest(previous['fingerprint'], digest):
                    raise APIError(409, 'Idempotency-Key was used with different content')
                value = json.loads(previous['response'])
                registration.device(db, live, value['id'])
                return value
            setup = body
            if ident is None:
                inventory = {name: value for name, value in body.items() if name != 'setup'}
                ident = create(db, live, 'devices', inventory)['id']
                setup = body['setup']
            apply_setup = update_preferences if preferences else configure
            apply_setup(db, live, registration.device(db, live, ident), key, setup, settings.server_ipv4 or portal_host)
            result = {'id': ident}
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',
                       (live['id'], scope, idem, digest, json.dumps(result)))
            return result
    except db.integrity_error:
        raise APIError(409, 'A device, native ID, or source address is already in use') from None


def render(db, key, ident, server, source, profile, refresh, capacity, radmin, sms, sim, *, sip=False):
    if profile == 'auto':
        match = db.execute('SELECT profile FROM detected_device_profiles WHERE device_id=?', (ident,)).fetchone()
        if not match:
            raise APIError(422, 'Wait for a complete status report or select a firmware profile')
        profile = match['profile']
    _, minimum, maximum = PROFILES[profile]
    if not minimum <= capacity <= maximum:
        raise APIError(422, 'Select an Auto-provision profile for the detected line count')
    values = {'AUTOCFG_REFRESH': str(refresh)}
    if radmin or sms:
        entries = {(entry['protocol'], entry['line']): entry for entry in db.execute(
            'SELECT * FROM gateway_credentials WHERE device_id=? AND source_ip IS NOT DISTINCT FROM ?', (ident, source),
        ).fetchall()}

        def credential(protocol, line):
            entry = entries.get((protocol, line))
            if not entry:
                raise APIError(422, 'Restore the missing service credential before publishing the profile')
            return entry['wire_id'], registration.decrypt(key, entry).decode('ascii')

        if radmin:
            remote_id, password = credential('radmin', 0)
            values.update(RADMIN_ENABLE='1', RADMIN_SERVER=server, RADMIN_PORT='1920',
                          RADMIN_ID=remote_id, RADMIN_KEY=password)
        for line in range(1, capacity + 1) if sms else ():
            sms_id, password = credential('sms', line)
            if max(len(sms_id), len(password)) > 64:
                raise APIError(422, 'Use 64 characters or fewer in each SMS Client ID and password')
            prefix = f'L{line}_SMS_'
            values.update({prefix + 'SENDER': '1', prefix + 'SERVER': server, prefix + 'PORT': '44444',
                           prefix + 'CLI_ID': sms_id, prefix + 'CLI_PASSWD': password})
    if sim:
        entries = db.execute('SELECT * FROM remote_sim_credentials WHERE device_id=? '
                             'AND source_ip IS NOT DISTINCT FROM ? ORDER BY last_seen DESC NULLS LAST,ordinal',
                             (ident, source)).fetchall()
        if len(entries) != capacity:
            raise APIError(422, 'Restore the missing Remote SIM credentials before publishing the profile')
        entry = entries[0]
        password, cipher = remote_sim.decrypt(key, entry)
        values.update(SMB_SVR=server, SMB_ID=str(entry['base_id']), SMB_KEY=password.decode('ascii'),
                      SMB_NET_TYPE='1' if entry['transport'].startswith('tcp') else '0',
                      SMB_RC4_KEY=cipher.decode('ascii'))
        if profile == 'smbt32':
            values['SMB_MODE'] = 'cli'
        else:
            values.update(RMSIM_ENABLE='1', SMB_RMSIM='1', SIMPIPE='1' if entry['data_format'] == 'short' else '2')
            if profile == 'goip-gst':
                values['SMB_SVR1'] = ''
    if sip:
        values.update(voice_profiles.settings(db, key, ident, profile, capacity))
    if any(not CONFIG_VALUE.fullmatch(value) for value in values.values()):
        raise APIError(422, 'Use letters, digits, or -_.@+!%:,=/ in Auto-provision credentials')
    return ''.join(f'{name}="{value}"\n' for name, value in values.items()).encode('ascii')
