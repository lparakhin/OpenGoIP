"""Scoped SoftSIM metadata and administrator credential operations."""
import hmac
import json
import re

from goipcore.sim_identity import reference, single
from goipcore.softsim import SMSP_FILE_KEYS, TEMPLATES, USIM_TEMPLATE
from portal.db import now, uid
from portal.inventory import inventory_status
from portal.permissions import visibility
from portal.resources import APIError, audit, foreign, integer, row, text

from . import card_updates
from .binding_management import prepare_change, retire
from .network_store import registry
from .softsim_secrets import Credentials, SoftSimVault, VaultError


DETAIL = re.compile(r'/api/v1/software-sims/([^/]+)(?:/(credentials|actions))?')
REVEAL = re.compile(r'/api/v1/software-sims/([^/]+)/credentials/reveal')
FILE_UPDATES = re.compile(r'/api/v1/software-sims/([^/]+)/file-updates')
ROOT = '/api/v1/software-sims'
TEMPLATE_PATH = '/api/v1/virtual-card-templates'
PROFILE_SELECT = ('SELECT p.sim_id AS id,p.source_id,p.template,p.mnc_length,p.smsc,p.revision,p.credential_version, '
                  '(p.enabled AND sims.enabled=1 AND s.enabled=1) AS enabled,sims.label,sims.group_id,sims.created_at, '
                  'sims.imsi,sims.iccid,sims.operator,sims.phone AS msisdn '
                  'FROM softsim_profiles p JOIN sims ON sims.id=p.sim_id JOIN sim_sources s ON s.id=p.source_id')


def known_route(path):
    return path in (ROOT, TEMPLATE_PATH) or DETAIL.fullmatch(path) is not None


def read(db, user, path, query):
    if path == TEMPLATE_PATH:
        return {'items': [template.metadata() for template in TEMPLATES.values()]}
    scope, parameters = visibility(db, user, 'sims')
    scope = f'({scope}) AND p.removed_at IS NULL'
    if path == ROOT:
        try:
            limit = min(500, max(1, int(query.get('limit', 200))))
            offset = max(0, min(2**31 - 1, int(query.get('offset', 0))))
        except ValueError:
            raise APIError(422, 'Invalid page') from None
        total = db.execute('SELECT COUNT(*) AS total FROM softsim_profiles p JOIN sims ON sims.id=p.sim_id '
                           f'WHERE {scope}', parameters).fetchone()['total']
        items = list(db.execute(PROFILE_SELECT + f' WHERE {scope} ORDER BY sims._row_order DESC LIMIT ? OFFSET ?',
                                (*parameters, limit, offset)))
        inventory_status(db, user, 'sims', items)
        return {'items': [project(item) for item in items], 'limit': limit, 'offset': offset, 'total': total}
    ident = DETAIL.fullmatch(path)[1]
    item = db.execute(PROFILE_SELECT + f' WHERE sims.id=? AND {scope}', (ident, *parameters)).fetchone()
    if item is None:
        raise APIError(404, 'SoftSIM profile not found')
    inventory_status(db, user, 'sims', [item])
    return project(item)


def project(item):
    metadata = TEMPLATES[item['template']].metadata()
    item.pop('operator')
    item.pop('softsim')
    return {**item, 'algorithm': metadata['algorithm'], 'atr': metadata['atr'],
            'applications': metadata['applications'], 'credentials_set': True, 'admission': 'not_admitted'}


def file_updates(db, settings, user, ident, secure):
    if user['role'] != 'admin' or not secure:
        raise APIError(403, 'Use an HTTPS administrator session to view card-file diagnostics')
    row(db, 'sims', ident, user)
    if not db.execute('SELECT 1 FROM softsim_profiles WHERE sim_id=? AND removed_at IS NULL', (ident,)).fetchone():
        raise APIError(404, 'SoftSIM profile not found')
    directory = settings.card_diagnostics_dir
    return {**card_updates.latest(directory, ident), 'access_sessions': card_updates.latest_access(directory, ident)}


def exact_fields(body, required, optional=()):
    if not set(required) <= body.keys() or body.keys() - set(required) - set(optional):
        raise APIError(422, 'Complete only the fields for this SoftSIM operation')


def digits(body, field, pattern):
    value = body.get(field)
    if not isinstance(value, str) or not re.fullmatch(pattern, value):
        raise APIError(422, f'Invalid SoftSIM {field}')
    return value


def secret(body, field):
    return bytes.fromhex(digits(body, field, '[0-9a-fA-F]{32}'))


def resolve_mnc_length(db, body, imsi):
    length = integer(body, 'mnc_length', None, 2, 3) if body.get('mnc_length') is not None else None
    if 'mcc' in body or 'mnc' in body:
        mcc = digits(body, 'mcc', '[0-9]{3}')
        mnc = digits(body, 'mnc', '[0-9]{2,3}')
        if not imsi.startswith(mcc + mnc):
            raise APIError(422, 'The IMSI must start with the supplied MCC and MNC')
        if length is not None and length != len(mnc):
            raise APIError(422, 'The MNC length must match the supplied MNC')
        length = len(mnc)
    if length is None:
        configured = {item['plmn'] for item in registry(db)['data']['networks']}
        _, networks = reference()
        matches = {size for size in (2, 3) if len(imsi) >= 3 + size
                   and (imsi[:3 + size] in configured or imsi[:3 + size] in networks)}
        length = single(matches)
    if length is not None and len(imsi) < 3 + length:
        raise APIError(422, 'The IMSI is too short for the selected MNC length')
    return length


def create(db, user, vault, body):
    exact_fields(body, ('label', 'imsi', 'iccid', 'ki', 'opc'),
                 ('template', 'group_id', 'mcc', 'mnc', 'mnc_length', 'initial_sqn', 'msisdn', 'smsc', 'enabled'))
    enabled = body.get('enabled', False)
    if type(enabled) is not bool:
        raise APIError(422, 'Invalid SoftSIM enabled state')
    template = TEMPLATES.get(text(body, 'template', limit=32)) if 'template' in body else USIM_TEMPLATE
    if template is None:
        raise APIError(422, 'Unknown SoftSIM template')
    label = text(body, 'label', required=True)
    group = foreign(db, body, 'group_id', 'groups', optional=True, user=user)
    imsi = digits(body, 'imsi', '[0-9]{5,15}')
    iccid = digits(body, 'iccid', '[0-9]{18,20}')
    msisdn = phone(body)
    smsc = service_centre(body)
    mnc_length = resolve_mnc_length(db, body, imsi)
    credentials = Credentials(imsi, iccid, secret(body, 'ki'), secret(body, 'opc'))
    imsi_tag = vault.tag(imsi)
    if db.execute('SELECT 1 FROM softsim_profiles WHERE imsi_tag=? AND removed_at IS NOT NULL', (imsi_tag,)).fetchone():
        raise APIError(409, 'A removed SoftSIM already uses this IMSI. Its authentication history is retained.')
    initial = int(digits(body, 'initial_sqn', '[0-9a-fA-F]{12}'), 16) if 'initial_sqn' in body else 0
    sim, source = uid(), uid()
    created = now()
    db.execute("INSERT INTO sim_sources (id,name,kind,group_id,created_at) VALUES(?,?,'software_sim',?,?)",
               (source, label, group, created))
    db.execute('INSERT INTO sims (id,label,group_id,source_id,imsi,iccid,phone,enabled,created_at) VALUES(?,?,?,?,?,?,?,?,?)',
               (sim, label, group, source, imsi, iccid, msisdn, int(enabled), created))
    db.execute('INSERT INTO softsim_profiles (sim_id,source_id,template,mnc_length,imsi_tag,enabled,smsc) VALUES(?,?,?,?,?,?,?)',
               (sim, source, template.id, mnc_length, imsi_tag, enabled, smsc))
    vault.save_credentials(db, sim, 1, credentials)
    db.execute('INSERT INTO softsim_auth_state (sim_id,last_sqn) VALUES(?,?)', (sim, initial))
    audit(db, user, 'softsim.created', sim)
    return {'id': sim, 'revision': 1}


def profile_row(db, user, sim):
    row(db, 'sims', sim, user)
    profile = db.execute('SELECT * FROM softsim_profiles WHERE sim_id=? AND removed_at IS NULL', (sim,)).fetchone()
    if profile is None:
        raise APIError(404, 'SoftSIM profile not found')
    return profile


def phone(body):
    number = text(body, 'msisdn', limit=21)
    if number and not re.fullmatch(r'\+?[0-9]{3,20}', number):
        raise APIError(422, 'Enter a valid MSISDN')
    return number


def service_centre(body):
    number = text(body, 'smsc', limit=16)
    if number and not re.fullmatch(r'\+[1-9][0-9]{2,14}', number):
        raise APIError(422, 'Enter the SMS service centre number in international format')
    return number


def active_binding(db, sim):
    return db.execute("SELECT * FROM bindings WHERE sim_id=? AND desired_state<>'released'", (sim,)).fetchone()


def edit(db, user, vault, profile, body):
    exact_fields(body, ('expected_revision',), ('label', 'imsi', 'iccid', 'msisdn', 'smsc', 'group_id', 'mnc_length', 'ki', 'opc'))
    sim = profile['sim_id']
    inventory = row(db, 'sims', sim, user)
    imsi = digits(body, 'imsi', '[0-9]{5,15}') if 'imsi' in body else inventory['imsi']
    iccid = digits(body, 'iccid', '[0-9]{18,20}') if 'iccid' in body else inventory['iccid']
    label = text(body, 'label', required=True) if 'label' in body else inventory['label']
    msisdn = phone(body) if 'msisdn' in body else inventory['phone']
    smsc = service_centre(body) if 'smsc' in body else profile['smsc']
    group = (foreign(db, body, 'group_id', 'groups', optional=True, user=user)
             if 'group_id' in body else inventory['group_id'])
    new_identity = (imsi, iccid) != (inventory['imsi'], inventory['iccid'])
    length = (resolve_mnc_length(db, body, imsi) if 'mnc_length' in body or imsi != inventory['imsi']
              else profile['mnc_length'])
    if active_binding(db, sim):
        raise APIError(409, 'Release the SIM binding before editing this SoftSIM')
    version = profile['credential_version']
    new_keys = 'ki' in body or 'opc' in body
    if new_identity or new_keys:
        old = vault.credentials(db, sim, version)
        ki = secret(body, 'ki') if 'ki' in body else old.ki
        opc = secret(body, 'opc') if 'opc' in body else old.opc
        identity = (imsi, iccid) if new_identity else (old.imsi, old.iccid)
        version += 1
        vault.save_credentials(db, sim, version, Credentials(*identity, ki, opc))
    if new_identity:
        db.execute('DELETE FROM softsim_files WHERE sim_id=?', (sim,))
    elif smsc != profile['smsc']:
        db.execute('DELETE FROM softsim_files WHERE sim_id=? AND path=ANY(?)', (sim, list(SMSP_FILE_KEYS)))
    db.execute('UPDATE sims SET label=?,imsi=?,iccid=?,phone=?,group_id=? WHERE id=?',
               (label, imsi, iccid, msisdn, group, sim))
    db.execute('UPDATE sim_sources SET name=?,group_id=? WHERE id=?', (label, group, profile['source_id']))
    db.execute('UPDATE softsim_profiles SET imsi_tag=?,mnc_length=?,smsc=?,credential_version=?,revision=revision+1 '
               'WHERE sim_id=?', (vault.tag(imsi), length, smsc, version, sim))
    db.execute('UPDATE softsim_sessions SET ended_at=clock_timestamp() WHERE sim_id=? AND ended_at IS NULL', (sim,))
    audit(db, user, 'softsim.edited', sim)
    if new_keys:
        audit(db, user, 'softsim.credentials_replaced', sim)


def change(db, user, vault, sim, operation, body):
    profile = profile_row(db, user, sim)
    if operation in ('edit', 'remove', 'credentials') and db.execute(
            'SELECT 1 FROM vowifi_lines WHERE sim_id=?', (sim,)).fetchone():
        raise APIError(409, 'Release the VoWiFi assignment first.')
    expected = integer(body, 'expected_revision', None, 1, 2**31 - 1)
    if profile['revision'] != expected:
        raise APIError(409, 'The SoftSIM profile revision changed')
    if operation == 'edit':
        edit(db, user, vault, profile, body)
    elif operation == 'remove':
        exact_fields(body, ('expected_revision',))
        if binding := active_binding(db, sim):
            prepare_change(db, binding, binding['generation'])
            retire(db, binding)
        db.execute('UPDATE softsim_profiles SET removed_at=clock_timestamp(),enabled=false,revision=revision+1 '
                   'WHERE sim_id=?', (sim,))
        db.execute('UPDATE sims SET enabled=0 WHERE id=?', (sim,))
        db.execute('UPDATE sim_sources SET enabled=0 WHERE id=?', (profile['source_id'],))
        db.execute('UPDATE softsim_sessions SET ended_at=clock_timestamp() WHERE sim_id=? AND ended_at IS NULL', (sim,))
        audit(db, user, 'softsim.removed', sim)
    elif operation == 'credentials':
        exact_fields(body, ('ki', 'opc', 'expected_revision'))
        if profile['enabled']:
            raise APIError(409, 'Disable the SoftSIM profile before replacing its credentials')
        old = vault.credentials(db, sim, profile['credential_version'])
        version = profile['credential_version'] + 1
        vault.save_credentials(db, sim, version, Credentials(old.imsi, old.iccid, secret(body, 'ki'), secret(body, 'opc')))
        db.execute('UPDATE softsim_profiles SET credential_version=?,revision=revision+1 WHERE sim_id=?', (version, sim))
        audit(db, user, 'softsim.credentials_replaced', sim)
    else:
        exact_fields(body, ('action', 'expected_revision'))
        action = body['action']
        if action not in ('enable', 'disable'):
            raise APIError(422, 'Select a SoftSIM profile action')
        enabled = action == 'enable'
        if enabled and not row(db, 'sim_sources', profile['source_id'])['enabled']:
            raise APIError(409, 'Enable the assigned SoftSIM source first')
        db.execute('UPDATE softsim_profiles SET enabled=?,revision=revision+1 WHERE sim_id=?', (enabled, sim))
        db.execute('UPDATE sims SET enabled=? WHERE id=?', (int(enabled), sim))
        db.execute('UPDATE softsim_sessions SET ended_at=clock_timestamp() WHERE sim_id=? AND ended_at IS NULL', (sim,))
        audit(db, user, 'softsim.' + action, sim)
    return {'id': sim, 'revision': expected + 1}


def write(db, settings, user, path, body, key, secure, method='POST'):
    if user['role'] != 'admin':
        raise APIError(403, 'Administrator permissions are required')
    if not secure:
        raise APIError(403, 'SoftSIM provisioning requires HTTPS')
    if not key or len(key) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    if settings.softsim_wrapping_key is None:
        raise APIError(503, 'SoftSIM storage is unavailable. Ask the server administrator to configure the SoftSIM wrapping key.')
    match = DETAIL.fullmatch(path)
    try:
        vault = SoftSimVault(settings)
        scope = method + path
        digest = vault.fingerprint(scope, body)
        with db.write_transaction():
            live = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (user['id'],)).fetchone()
            if live is None or live['role'] != 'admin':
                raise APIError(403, 'Administrator permissions are required')
            vault.verify_key(db)
            previous = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                                  (user['id'], scope, key)).fetchone()
            if previous:
                result = json.loads(previous['response'])
                row(db, 'sims', result['id'], live)
                if not hmac.compare_digest(previous['fingerprint'], digest):
                    raise APIError(409, 'Idempotency-Key was used with different content')
                return result
            operation = {'PATCH': 'edit', 'DELETE': 'remove'}.get(method, match[2] if match else None)
            result = (create(db, live, vault, body) if path == ROOT else change(db, live, vault, match[1], operation, body))
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (user['id'], scope, key, digest, json.dumps(result)))
            return result
    except VaultError:
        raise APIError(503, 'The SoftSIM credential store is unavailable') from None
    except db.integrity_error:
        raise APIError(409, 'The SoftSIM identity or source conflicts with existing inventory') from None


def reveal(db, settings, user, sim, body):
    if user['role'] != 'admin':
        raise APIError(403, 'Administrator permissions are required')
    exact_fields(body, ('field', 'expected_revision'))
    field = body['field']
    if field not in ('ki', 'opc'):
        raise APIError(422, 'Select one SoftSIM credential to show')
    expected = integer(body, 'expected_revision', None, 1, 2**31 - 1)
    try:
        with db.write_transaction():
            live = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (user['id'],)).fetchone()
            if live is None or live['role'] != 'admin':
                raise APIError(403, 'Administrator permissions are required')
            profile = profile_row(db, live, sim)
            if profile['revision'] != expected:
                raise APIError(409, 'The SoftSIM profile revision changed. Refresh the list.')
            vault = SoftSimVault(settings)
            vault.verify_key(db)
            credentials = vault.credentials(db, sim, profile['credential_version'])
            audit(db, live, 'softsim.credential_revealed', sim, field)
            return {'value': getattr(credentials, field).hex()}
    except VaultError:
        raise APIError(503, 'The SoftSIM credential store is unavailable') from None
