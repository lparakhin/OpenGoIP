"""Per-registration SIMTEST settings and observations for the native RADMIN broker."""
import hmac
import json
import os
import re
from html.parser import HTMLParser

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from portal.resources import APIError, audit
from . import device_identity, gateway_registration as registration

PAGE = '/default/en_US/simtest.html'
DEVICES = device_identity.monitoring_devices()


def reports(db, device_ids):
    rows = db.execute(f"""
        SELECT d.id,d.connected,
               d.supported AND (s.generation IS NULL OR (s.serial=d.serial AND s.firmware=d.firmware)) AS supported,
               s.generation IS NOT NULL AS enabled,COALESCE(s.automatic,false) AS automatic,
               s.generation IS NOT NULL AND s.ciphertext IS NULL AS uses_uptime,
               s.checked_at::text,s.result,s.active,s.observed_at::text,s.outcome,
               s.due_at::text, s.activate_until::text,
               COALESCE(s.activate_until>clock_timestamp(),false) AS activation_requested,
               s.blocked_reason,s.blocked_slot,s.off_at IS NOT NULL AS confirming_off,
               s.attempted_at::text,s.restored_at::text,COALESCE(s.restorations,0) AS restorations,
               COALESCE(s.observed_at>clock_timestamp()-interval '150 seconds',false) AS fresh,
               (s.since_at+CASE WHEN d.kind='gateway' THEN interval '30 minutes'
                              ELSE interval '2 hours' END)::text AS estimated_end
        FROM ({DEVICES}) d LEFT JOIN device_simtest s USING(generation) WHERE d.id=ANY(?)
    """, (device_ids,))
    return {entry.pop('id'): entry for entry in rows}


def aad(device):
    return json.dumps(['simtest', device['generation'], device['serial'], device['firmware']]).encode()


def follow_gateway_firmware(db, generation, device, fields, key):
    """Fence old polls and forms. Carry forward only a matching read login."""
    login = db.execute("""
        UPDATE device_simtest SET automatic=false,activate_until=NULL,off_at=NULL,checked_at=NULL,
            outcome=CASE WHEN outcome='pending' THEN 'unconfirmed' ELSE outcome END
        WHERE generation=? RETURNING *
    """, (generation,)).fetchone()
    firmware = fields['firmware']
    if not login or login['serial'] != device['serial']:
        return
    if not device_identity.same_gateway_update(dict(device, firmware=login['firmware']), fields):
        return
    nonce, encrypted = login['nonce'], login['ciphertext']
    if encrypted is None:
        if not db.execute("SELECT 1 FROM gateway_uptime WHERE generation=? AND nonce=?",
                          (generation, nonce)).fetchone():
            return
    else:
        if not key:
            return
        cipher = AESGCM(key)
        try:
            secret = cipher.decrypt(login['bank_seal_nonce'] or nonce, encrypted, aad(login))
        except InvalidTag:
            return
        nonce = os.urandom(12)
        encrypted = cipher.encrypt(nonce, secret, aad(dict(login, firmware=firmware)))
    db.execute("""
        UPDATE device_simtest SET firmware=?,nonce=?,ciphertext=?,bank_seal_nonce=NULL,
            observed_at=NULL,active=NULL,since_at=NULL,blocked_reason=NULL,blocked_slot=NULL,
            due_at=clock_timestamp(),result=CASE WHEN result IN ('denied','credential_error') THEN result END
        WHERE generation=?
    """, (firmware, nonce, encrypted, generation))


def follow_bank_firmware(db, ident, device, firmware, key):
    """Retain the same login for read-only checks. Never transfer a write grant."""
    login = db.execute("""
        SELECT s.* FROM device_simtest s JOIN gateway_credentials c USING(generation)
        WHERE c.device_id=? AND c.protocol='radmin' FOR UPDATE OF s
    """, (ident,)).fetchone()
    previous = None
    if login:
        if (not key or not login['ciphertext'] or login['serial'] != device['serial']
                or login['firmware'] != device['firmware']):
            return
        cipher = AESGCM(key)
        try:
            credentials = cipher.decrypt(login['bank_seal_nonce'] or login['nonce'], login['ciphertext'], aad(login))
        except InvalidTag:
            return
        seal = os.urandom(12)
        encrypted = cipher.encrypt(seal, credentials, aad(dict(login, firmware=firmware)))
        # The database revokes the old grant on a firmware change. Keep only the
        # verified login's monitoring preference within this transaction.
        previous = device_identity.take_resource_monitor(db, login['generation'])
        # Keep the original login token for slot history. Fence late polls and pending forms.
        db.execute("""
            UPDATE device_simtest SET firmware=?,bank_seal_nonce=?,ciphertext=?,automatic=false,
                activate_until=NULL,off_at=NULL,checked_at=NULL,observed_at=NULL,active=NULL,since_at=NULL,
                blocked_reason=NULL,blocked_slot=NULL,due_at=clock_timestamp(),
                result=CASE WHEN result IN ('denied','credential_error') THEN result END,
                outcome=CASE WHEN outcome='pending' THEN 'unconfirmed' ELSE outcome END,
                bank_status_due_at=clock_timestamp()+interval '5 minutes'
            WHERE generation=?
        """, (firmware, seal, encrypted, login['generation']))
        # A slot response from the previous firmware still has the same login ID.
        # End its pending read and retain any previous sample as stale history.
        db.execute("""
            UPDATE bank_status_reads SET result='unavailable',changed_at=clock_timestamp()
            WHERE generation=? AND result NOT IN ('denied','credential_error')
        """, (login['generation'],))
    # Release the console without deleting a downloadable archive for the old version.
    db.execute("""
        UPDATE device_system_logs SET nonce=NULL,ciphertext=NULL,state='stopped',session_id=NULL
        WHERE generation IN (SELECT generation FROM gateway_credentials WHERE device_id=? AND protocol='radmin')
          AND nonce IS NOT NULL
    """, (ident,))
    db.execute('UPDATE devices SET firmware=?,profile_id=NULL WHERE id=?', (firmware, ident))
    device_identity.resume_resource_monitor(db, previous, device, firmware)
    audit(db, {'username': 'radmin'}, 'simbank.firmware.observed', ident, device['firmware'] + ' -> ' + firmware)


def bank_login(db, settings, ident):
    """Only for admin setup and audited reveal. Never include a password in the setup response."""
    entry = db.execute("""
        SELECT s.generation,s.serial,s.firmware,COALESCE(s.bank_seal_nonce,s.nonce) AS nonce,s.ciphertext,
               s.serial=d.serial AND s.firmware=d.firmware AS current_device
        FROM gateway_credentials c JOIN devices d ON d.id=c.device_id
        JOIN device_simtest s USING(generation)
        WHERE d.id=? AND d.kind='simbank' AND c.protocol='radmin' AND s.ciphertext IS NOT NULL
    """, (ident,)).fetchone()
    if not entry:
        return None
    if entry['current_device'] and settings.gateway_wrapping_key is not None:
        try:
            login = AESGCM(registration.wrapping_key(settings)).decrypt(
                entry['nonce'], entry['ciphertext'], aad(entry))
            username, password = login.split(b':', 1)
            return username.decode('ascii'), password
        except (InvalidTag, ValueError):
            pass
    # Keep setup and removal available after a key or firmware change.
    return None, None


def configure(db, settings, user, ident, body, idem):
    registration.device(db, user, ident)
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    key = registration.wrapping_key(settings)
    scope = f'POST/api/v1/devices/{ident}/simtest'
    fingerprint = hmac.digest(key, b'simtest-settings/' + json.dumps(body, sort_keys=True).encode(), 'sha256').hex()
    with db.write_transaction():
        live = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (user['id'],)).fetchone()
        if not live:
            raise APIError(403, 'Administrator permissions are required')
        registration.device(db, live, ident)
        previous = db.execute('SELECT fingerprint FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                              (live['id'], scope, idem)).fetchone()
        if previous:
            if not hmac.compare_digest(previous['fingerprint'], fingerprint):
                raise APIError(409, 'Idempotency-Key was used with different content')
            return {'ok': True}
        device = db.execute(DEVICES+' WHERE d.id=?', (ident,)).fetchone()
        if not device:
            raise APIError(409, 'Configure RADMIN first.')
        action = _save(db, device, body, settings, key)
        audit(db, live, 'device.simtest.' + action, ident)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (live['id'], scope, idem, fingerprint, '{"ok":true}'))
    return {'ok': True}


def _save(db, device, body, settings, key, *, use_uptime=False):
    generation = device['generation']
    if body.keys() == {'enabled'} and body['enabled'] is False:
        db.execute('DELETE FROM device_simtest WHERE generation=?', (generation,))
        return 'disabled'
    current = db.execute('SELECT * FROM device_simtest WHERE generation=? FOR UPDATE', (generation,)).fetchone()
    if current and not use_uptime and body.keys() == {'automatic'} and body['automatic'] is False:
        db.execute('UPDATE device_simtest SET automatic=false,off_at=NULL,activate_until=NULL,blocked_reason=NULL,blocked_slot=NULL WHERE generation=?', (generation,))
        return 'automatic_off'
    bank = device['kind'] == 'simbank'
    if bank and body.keys() == {'activate'} and body['activate'] is False and current:
        canceled = db.execute('''
            UPDATE device_simtest SET activate_until=NULL,off_at=NULL,checked_at=NULL,
                blocked_reason=NULL,blocked_slot=NULL,due_at=clock_timestamp()
            WHERE generation=? AND activate_until>clock_timestamp()
        ''', (generation,))
        if not canceled.rowcount:
            raise APIError(409, 'No pending activation request. Check the current SIMTEST state.')
        return 'activation_canceled'
    if not (device['available'] and device['supported'] and settings.server_ipv4 and settings.secure_cookie):
        raise APIError(409, 'Check the serial number, firmware and HTTPS remote web settings.')
    if current and aad(current) != aad(device):
        raise APIError(409, 'Hardware changed. Turn off monitoring and set it up again.')
    if bank and body.keys() == {'username','password'}:
        # Keep the existing opt-in under the row lock. Initial setup is read-only.
        body = dict(body, automatic=bool(current and current['automatic']))
    if bank and body.keys() == {'activate'} and body['activate'] is True:
        if not current or not device['connected'] or current['result'] not in ('ok','busy'):
            raise APIError(409, 'Wait for a successful SIM Bank check over RADMIN.')
        if current['automatic'] or current['active'] is not False or current['outcome'] in ('pending','unconfirmed'):
            raise APIError(409, 'Check the SIMTEST state and automatic activation settings first.')
        # Invalidate any earlier poll. One request permits two fresh reads and at most one write.
        changed = db.execute('''
            UPDATE device_simtest SET activate_until=clock_timestamp()+interval '2 minutes',
                off_at=NULL,checked_at=NULL,due_at=clock_timestamp(),blocked_reason=NULL,blocked_slot=NULL
            WHERE generation=? AND observed_at>clock_timestamp()-interval '150 seconds'
                AND (activate_until IS NULL OR activate_until<=clock_timestamp())
                AND (attempted_at IS NULL OR attempted_at<clock_timestamp()-interval '2 minutes')
        ''', (generation,))
        if not changed.rowcount:
            raise APIError(409, 'Wait for a fresh reading or the current activation request to finish.')
        return 'activation_queued'
    if body.keys() == {'check'} and body['check'] is True:
        if not current:
            raise APIError(409, 'Set up monitoring first.')
        if current['result'] in ('denied', 'credential_error'):
            raise APIError(409, 'Update the device web login first.')
        db.execute("UPDATE device_simtest SET due_at=clock_timestamp(),bank_status_due_at=NULL,"
                   "result=CASE WHEN result IN ('invalid','identity_changed') THEN NULL ELSE result END "
                   "WHERE generation=?", (generation,))
        if bank:
            db.execute("UPDATE bank_status_reads SET changed_at=COALESCE(changed_at,clock_timestamp()) "
                       "WHERE generation=? AND result NOT IN ('denied','credential_error')", (generation,))
        return 'check_requested'
    if not isinstance(body.get('automatic'), bool) or body.keys() not in (
            {'automatic'}, {'automatic', 'username', 'password'}):
        raise APIError(422, 'Select automatic activation and supply both web login fields or neither.')
    automatic = body['automatic']
    if 'username' in body:
        name, password = body['username'], body['password']
        if (not isinstance(name, str) or not re.fullmatch(r'[!-~]{1,64}', name) or ':' in name
                or not isinstance(password, str) or not re.fullmatch(r'[ -~]{1,128}', password)):
            raise APIError(422, 'Enter the device web login in printable ASCII.')
        nonce = os.urandom(12)
        ciphertext = AESGCM(key).encrypt(nonce, f'{name}:{password}'.encode('ascii'), aad(device))
    elif use_uptime or not current:
        source = db.execute('SELECT nonce FROM gateway_uptime WHERE generation=? AND nonce IS NOT NULL',
                            (generation,)).fetchone() if device['kind'] == 'gateway' else None
        if not source:
            raise APIError(409, 'Enter the web login for this device.')
        nonce, ciphertext = source['nonce'], None
    else:
        nonce, ciphertext = current['nonce'], current['ciphertext']
    if current and current['nonce'] == nonce:
        db.execute('UPDATE device_simtest SET automatic=?,off_at=NULL,checked_at=NULL,activate_until=NULL,blocked_reason=NULL,blocked_slot=NULL,'
                   'due_at=clock_timestamp() WHERE generation=?', (automatic, generation))
    else:
        db.execute("""
            INSERT INTO device_simtest(generation,serial,firmware,nonce,ciphertext,automatic)
            VALUES(?,?,?,?,?,?) ON CONFLICT(generation) DO UPDATE SET nonce=excluded.nonce,
            bank_seal_nonce=NULL,bank_status_due_at=NULL,
            ciphertext=excluded.ciphertext,automatic=excluded.automatic,off_at=NULL,
            activate_until=NULL,blocked_reason=NULL,blocked_slot=NULL,
            result=NULL,checked_at=NULL,due_at=clock_timestamp()
        """, (generation, device['serial'], device['firmware'], nonce, ciphertext, automatic))
    # A new, explicit opt-in can release a failed attempt only after a read-back.
    if current and not current['automatic'] and automatic and current['outcome'] == 'unconfirmed':
        db.execute('UPDATE device_simtest SET outcome=NULL,attempted_at=NULL WHERE generation=?', (generation,))
    return 'automatic_on' if automatic else 'monitor_only'


def link_uptime(db, device_id, generation, automatic, settings, user):
    """Apply the gateway checkbox inside the uptime settings transaction."""
    current = db.execute('SELECT automatic,ciphertext IS NULL AS linked FROM device_simtest '
                         'WHERE generation=? FOR UPDATE', (generation,)).fetchone()
    if not current and not automatic:
        # An unchecked box at initial setup must not opt in to regular form reads.
        return
    if current and current['linked'] and current['automatic'] == automatic:
        return
    device = db.execute(DEVICES+' WHERE d.id=? AND c.generation=?', (device_id, generation)).fetchone()
    if not device or device['kind'] != 'gateway':
        raise APIError(409, 'Check the RADMIN registration for this gateway.')
    action = _save(db, device, {'automatic': automatic}, settings, None, use_uptime=True)
    audit(db, user, 'device.simtest.' + action, device_id)


class SimtestForm(HTMLParser):
    """Recognize only the single complete form shipped on the supported builds."""

    def __init__(self):
        super().__init__()
        self.in_form = self.complete = False
        self.active = None

    def handle_starttag(self, tag, attrs):
        if tag not in ('form', 'input'):
            return
        fields = dict(attrs)
        if len(fields) != len(attrs):
            raise ValueError('Ambiguous form')
        if tag == 'form':
            if (self.in_form or self.complete or fields.get('action') != 'simtest.html'
                    or fields.get('method', '').lower() != 'post'):
                raise ValueError('Unexpected form')
            self.in_form = True
        elif self.in_form and fields.get('type') != 'submit':
            if (fields.get('name') != 'test_cnsim' or fields.get('type') != 'checkbox'
                    or fields.get('value', 'on') != 'on' or self.active is not None
                    or set(fields) - {'name', 'type', 'checked', 'value'}):
                raise ValueError('Unexpected control')
            self.active = 'checked' in fields

    def handle_endtag(self, tag):
        if tag == 'form' and self.in_form:
            self.complete, self.in_form = True, False


def parse(payload):
    if not payload or len(payload) > 256 * 1024:
        raise ValueError('Invalid SIMTEST page')
    form = SimtestForm()
    form.feed(payload.decode('utf-8', 'replace'))
    form.close()
    if not form.complete or form.active is None:
        raise ValueError('Missing SIMTEST control')
    return form.active
