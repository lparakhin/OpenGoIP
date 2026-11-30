"""Scoped SoftSIM metadata and write-only provisioning."""
import hmac
import json
import re

from goipcore.sim_identity import reference, single
from goipcore.softsim import TEMPLATES
from portal.db import now, uid
from portal.permissions import visibility
from portal.resources import APIError, audit, foreign, integer, row, text

from .network_store import registry
from .softsim_secrets import Credentials, SoftSimVault, VaultError


DETAIL = re.compile(r'/api/v1/software-sims/([^/]+)(?:/(credentials|actions))?')
ROOT = '/api/v1/software-sims'
TEMPLATE_PATH = '/api/v1/virtual-card-templates'
PROFILE_SELECT = ('SELECT p.sim_id AS id,p.source_id,p.template,p.mnc_length,p.revision,p.credential_version, '
                  '(p.enabled AND sims.enabled=1 AND s.enabled=1) AS enabled,sims.label,sims.group_id,sims.created_at '
                  'FROM softsim_profiles p JOIN sims ON sims.id=p.sim_id JOIN sim_sources s ON s.id=p.source_id')


def known_route(path):
    return path in (ROOT, TEMPLATE_PATH) or DETAIL.fullmatch(path) is not None


def read(db, user, path, query):
    if path == TEMPLATE_PATH:
        return {'items': [template.metadata() for template in TEMPLATES.values()]}
    scope, parameters = visibility(db, user, 'sims')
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
        return {'items': [project(item) for item in items], 'limit': limit, 'offset': offset, 'total': total}
    ident = DETAIL.fullmatch(path)[1]
    item = db.execute(PROFILE_SELECT + f' WHERE sims.id=? AND {scope}', (ident, *parameters)).fetchone()
    if item is None:
        raise APIError(404, 'SoftSIM profile not found')
    return project(item)


def project(item):
    template = TEMPLATES[item['template']]
    return {**item, 'algorithm': template.algorithm, 'credentials_set': True, 'admission': 'not_admitted'}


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
    length = integer(body, 'mnc_length', None, 2, 3) if 'mnc_length' in body else None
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
        if length is None:
            raise APIError(422, 'Select the MNC length in Advanced options. The IMSI has no unique match in the network catalog.')
    if len(imsi) < 3 + length:
        raise APIError(422, 'The IMSI is too short for the selected MNC length')
    return length


def create(db, user, vault, body):
    exact_fields(body, ('label', 'template', 'imsi', 'iccid', 'ki', 'opc'),
                 ('group_id', 'mcc', 'mnc', 'mnc_length', 'initial_sqn'))
    template = TEMPLATES.get(text(body, 'template', limit=32))
    if template is None:
        raise APIError(422, 'Select a SoftSIM template')
    label = text(body, 'label', required=True)
    group = foreign(db, body, 'group_id', 'groups', optional=True, user=user)
    imsi = digits(body, 'imsi', '[0-9]{5,15}')
    iccid = digits(body, 'iccid', '[0-9]{18,20}')
    mnc_length = resolve_mnc_length(db, body, imsi)
    credentials = Credentials(imsi, iccid, secret(body, 'ki'), secret(body, 'opc'))
    if template.algorithm == 'milenage-aka':
        initial = int(digits(body, 'initial_sqn', '[0-9a-fA-F]{12}'), 16) if 'initial_sqn' in body else 0
    elif 'initial_sqn' in body:
        raise APIError(422, 'The selected GSM template has no SQN state')
    else:
        initial = None
    sim, source = uid(), uid()
    created = now()
    db.execute("INSERT INTO sim_sources (id,name,kind,group_id,created_at) VALUES(?,?,'software_sim',?,?)",
               (source, label, group, created))
    db.execute('INSERT INTO sims (id,label,group_id,source_id,enabled,created_at) VALUES(?,?,?,?,0,?)',
               (sim, label, group, source, created))
    db.execute('INSERT INTO softsim_profiles (sim_id,source_id,template,mnc_length,imsi_tag) VALUES(?,?,?,?,?)',
               (sim, source, template.id, mnc_length, vault.tag(imsi)))
    vault.save_credentials(db, sim, 1, credentials)
    if initial is not None:
        db.execute('INSERT INTO softsim_auth_state (sim_id,last_sqn) VALUES(?,?)', (sim, initial))
    audit(db, user, 'softsim.created', sim)
    return {'id': sim, 'revision': 1}


def profile_row(db, user, sim):
    row(db, 'sims', sim, user)
    profile = db.execute('SELECT * FROM softsim_profiles WHERE sim_id=?', (sim,)).fetchone()
    if profile is None:
        raise APIError(404, 'SoftSIM profile not found')
    return profile


def change(db, user, vault, sim, operation, body):
    profile = profile_row(db, user, sim)
    expected = integer(body, 'expected_revision', None, 1, 2**31 - 1)
    if profile['revision'] != expected:
        raise APIError(409, 'The SoftSIM profile revision changed')
    if operation == 'credentials':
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


def write(db, settings, user, path, body, key, secure):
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
        scope = 'POST' + path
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
                profile_row(db, live, result['id'])
                if not hmac.compare_digest(previous['fingerprint'], digest):
                    raise APIError(409, 'Idempotency-Key was used with different content')
                return result
            result = (create(db, live, vault, body) if path == ROOT else change(db, live, vault, match[1], match[2], body))
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (user['id'], scope, key, digest, json.dumps(result)))
            return result
    except VaultError:
        raise APIError(503, 'The SoftSIM credential store is unavailable') from None
    except db.integrity_error:
        raise APIError(409, 'The SoftSIM identity or source conflicts with existing inventory') from None
