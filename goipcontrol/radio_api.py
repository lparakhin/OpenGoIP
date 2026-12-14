"""Administrator requests and observations for GoIP-1 radio controls."""

import json
import re

from goipcore import radio_wire
from portal.api import job
from portal.inventory import require_admin
from portal.resources import APIError, row

from . import sms_profiles
from .gateway_sim import binding_reports
from .jobs import QueueError, queue_in_transaction
from .native_radio import BCCH_REGISTRATION_REQUIRED, bcch_registration_ready, needs_bcch_registration
from .network_store import fingerprint


ROUTE = re.compile(r'/api/v1/lines/([^/]+)/radio')
PENDING = ('queued', 'claimed', 'dispatching')


def validate(body):
    target, action = body.get('target'), body.get('action')
    if target not in ('operator', 'bcch') or action not in ('scan', 'read', 'apply'):
        raise APIError(422, 'Select an operator or BCCH operation.')
    keys = {'target', 'action'}
    if action == 'apply':
        mode = body.get('mode')
        if mode not in ('auto', 'manual'):
            raise APIError(422, 'Select Auto or Manual.')
        keys.add('mode')
        if mode == 'manual':
            keys.add('value')
            value = body.get('value')
            if target == 'operator' and (not isinstance(value, str) or not radio_wire.PLMN.fullmatch(value)):
                raise APIError(422, 'Enter a 5 or 6 digit PLMN.')
            if target == 'bcch' and not radio_wire.valid_channel(value):
                raise APIError(422, 'Enter a BCCH channel from 0 to 1023.')
    if set(body) != keys:
        raise APIError(422, 'Complete only the fields for this operation.')
    return body


def unavailable(db, settings, line_id):
    if settings.gateway_wrapping_key is None:
        return 'Configure the native SMS Server.'
    endpoint = db.execute(
        'SELECT c.wire_id, (c.peer_port IS NOT NULL AND '
        "c.last_seen>clock_timestamp()-interval '60 seconds') AS online FROM lines l "
        'JOIN devices d ON d.id=l.device_id JOIN device_profiles p ON p.id=d.profile_id '
        "LEFT JOIN gateway_credentials c ON c.device_id=d.id AND c.line=l.ordinal AND c.protocol='sms' "
        f"WHERE l.id=? AND d.enabled=1 AND {sms_profiles.ADMITTED} AND {sms_profiles.GHSFVT_ID_SQL} "
        "AND jsonb_exists(p.capabilities,'radio.control')", (line_id,),
    ).fetchone()
    if endpoint is None:
        return 'Radio control requires the GHSFVT GoIP-1 with G610 profile.'
    if not endpoint['online']:
        return 'Waiting for the line to register with the SMS Server.'
    return None


def read(db, settings, user, line_id):
    require_admin(user)
    row(db, 'lines', line_id, user)
    reason = unavailable(db, settings, line_id)
    history = db.execute(
        "SELECT id,status,reason,request,created_at,observed_at,observation FROM ("
        "SELECT DISTINCT ON (j.payload::jsonb->>'target',j.payload::jsonb->>'action') "
        "j.id,j.status,j.reason,j.payload::jsonb AS request,j.created_at,j._row_order,"
        'r.observed_at, r.observation FROM jobs j LEFT JOIN line_radio_results r ON r.job_id=j.id '
        "WHERE j.target_id=? AND j.kind='radio.control' "
        "ORDER BY j.payload::jsonb->>'target',j.payload::jsonb->>'action',j._row_order DESC"
        ') latest ORDER BY _row_order DESC',
        (line_id,),
    ).fetchall()
    observed = db.execute(
        "SELECT DISTINCT ON (j.payload::jsonb->>'target') j.payload::jsonb->>'target' AS target, "
        'r.observed_at,r.observation FROM jobs j JOIN line_radio_results r ON r.job_id=j.id '
        "WHERE j.target_id=? AND j.kind='radio.control' AND j.payload::jsonb->>'action' IN ('read','apply') "
        "AND jsonb_exists(r.observation,'mode') ORDER BY j.payload::jsonb->>'target',r.observed_at DESC",
        (line_id,),
    ).fetchall()
    for record in (*history, *observed):
        if stamp := record['observed_at']:
            record['observed_at'] = stamp.isoformat()
    report = binding_reports(db, [line_id]).get(line_id, {}) if reason is None else {}
    gateway = None
    if report.get('line_gsm_state') in ('registered', 'not_registered'):
        gateway = {'registration': report['line_gsm_state'], 'observed_at': report['line_observed_at'],
                   'operator_name': report['line_operator'] if report['line_gsm_state'] == 'registered' else None}
    return {'available': reason is None, 'reason': reason, 'operations': history, 'observed': observed,
            'gateway_report': gateway, 'bcch_manual_available': bcch_registration_ready(db, line_id, report)}


def write(db, settings, user, line_id, body, idem):
    require_admin(user)
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    validated = validate(body)
    scope = f'POST/api/v1/lines/{line_id}/radio'
    mark = fingerprint(validated)
    with db.write_transaction():
        actor = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (user['id'],)).fetchone()
        if actor is None or actor['role'] != 'admin':
            raise APIError(403, 'Administrator permissions are required')
        row(db, 'lines', line_id, actor)
        saved = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           (actor['id'], scope, idem)).fetchone()
        if saved:
            if saved['fingerprint'] != mark:
                raise APIError(409, 'Idempotency-Key was used with different content')
            return json.loads(saved['response'])
        if reason := unavailable(db, settings, line_id):
            raise APIError(409, reason)
        if db.execute("SELECT id FROM jobs WHERE target_id=? AND kind='radio.control' AND status=ANY(?)",
                      (line_id, list(PENDING))).fetchone():
            raise APIError(409, 'A radio operation is already pending on this line.')
        if needs_bcch_registration(validated) and not bcch_registration_ready(db, line_id):
            raise APIError(409, BCCH_REGISTRATION_REQUIRED)
        ident = job(db, actor, 'radio.control', line_id, validated)
        try:
            queue_in_transaction(db, ident, 'sms_native')
        except QueueError as error:
            raise APIError(409, str(error)) from error
        response = {'job_id': ident}
        db.execute('INSERT INTO idempotency(actor_id,scope,idem,fingerprint,response) VALUES(?,?,?,?,?)',
                   (actor['id'], scope, idem, mark, json.dumps(response)))
    return response
