"""Administrator requests and observations for GoIP radio controls."""

import json
import re

from goipcore import fplmn, modems, packet_data, radio_wire
from portal.api import job
from portal.inventory import require_admin
from portal.resources import APIError, audit, row

from . import fplmn_store, gst_modems, pdp_defaults, radio_config, registration_poll, registration_reads, sms_profiles
from .gateway_sim import binding_reports
from .jobs import QueueError, queue_in_transaction
from .native_radio import bcch_registration_ready, current_session, operator_recovery, radio_issue, sim_issue
from .network_store import display_snapshots, fingerprint


ROUTE = re.compile(r'/api/v1/lines/([^/]+)/radio')
PENDING = ('queued', 'claimed', 'dispatching')


def validate(body):
    target, action = body.get('target'), body.get('action')
    if target == 'gprs':
        if (set(body) != {'target', 'action', 'enabled', 'snapshot', 'confirm'} or action != 'apply'
                or body['confirm'] is not True or type(body['enabled']) is not bool
                or not isinstance(body['snapshot'], str) or not re.fullmatch('[a-f0-9]{32}', body['snapshot'])):
            raise APIError(422, 'Confirm the GPRS registration setting for all gateway ports.')
        return body
    if 'remove_on_registration' in body:
        if not fplmn.conditional(body):
            raise APIError(422, 'Confirm the selected network and current SIM assignment.')
        return body
    if target == 'fplmn':
        if issue := fplmn.validate(body):
            raise APIError(422, issue)
        return body
    if target == 'pdp':
        if action == 'defaults':
            if (set(body) != {'target', 'action', 'enabled', 'roaming', 'binding_id', 'binding_generation'}
                    or type(body['enabled']) is not bool or type(body['roaming']) is not bool
                    or not isinstance(body['binding_id'], str) or type(body['binding_generation']) is not int
                    or (body['roaming'] and not body['enabled'])):
                raise APIError(422, 'Invalid IPv4 activation preferences.')
            return body
        if issue := packet_data.validate(body):
            raise APIError(422, issue)
        return body
    if target not in ('operator', 'bcch') or action not in ('scan', 'read', 'apply'):
        raise APIError(422, 'Select an operator, BCCH or packet data operation.')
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


def radio_endpoint(db, settings, line_id, target):
    endpoint = db.execute(
        'SELECT p.id AS profile_id, (c.peer_port IS NOT NULL AND '
        "c.last_seen>clock_timestamp()-interval '60 seconds') AS online, "
        f"({gst_modems.UNIQUE_PEER}) AS unique_peer FROM lines l "
        f'JOIN devices d ON d.id=l.device_id JOIN device_profiles p ON p.id={sms_profiles.LINE_PROFILE} '
        "LEFT JOIN gateway_credentials c ON c.device_id=d.id AND c.line=l.ordinal AND c.protocol='sms' "
        f"WHERE l.id=? AND d.enabled=1 AND {sms_profiles.LINE_ADMITTED} "
        "AND jsonb_exists(p.capabilities,'radio.control')", (line_id,),
    ).fetchone()
    profile_id = endpoint['profile_id'] if endpoint else None
    if not profile_id:
        source = db.execute(
            "SELECT t.models->>l.ordinal::text AS model,t.models IS NOT NULL AS current_report "
            "FROM lines l JOIN devices d ON d.id=l.device_id "
            f"LEFT JOIN LATERAL (SELECT u.modems->'lines' AS models {gst_modems.SOURCE}) t ON true "
            f'WHERE l.id=? AND d.enabled=1 AND {gst_modems.DISCOVERY}', (line_id,),
        ).fetchone()
        if source and not source['current_report']:
            return None, 'Waiting for a current modem report. Check Web login and the RADMIN connection.'
        if source and source['model'] in modems.OBSERVE_ONLY:
            return None, f"Modem {source['model']} has no verified GSM command profile. Only observations are available."
        if source and not source['model']:
            return None, 'The current GSM report does not identify a supported modem on this port.'
    if issue := sms_profiles.radio_profile_issue(profile_id, target):
        return None, issue
    if settings.gateway_wrapping_key is None:
        return profile_id, 'Configure the native SMS Server.'
    if not endpoint['online']:
        return profile_id, 'Waiting for the line to register with the SMS Server.'
    if not endpoint['unique_peer']:
        return profile_id, 'Check the SMS Server source address and port for this line. Each line needs a unique endpoint.'
    return profile_id, None


def read(db, settings, user, line_id):
    require_admin(user)
    row(db, 'lines', line_id, user)
    profile_id, reason = radio_endpoint(db, settings, line_id, 'operator')
    info = {'modem': sms_profiles.MODELS.get(profile_id), 'pdp_supported': profile_id in sms_profiles.RADIOS}
    if config := radio_config.status(db, line_id):
        info['gateway_settings'] = config
    info['bridge_phase'] = registration_poll.bridge_phase(db, line_id)
    info['bridge_busy'] = info['bridge_phase'] != 'idle'
    activity = db.execute(
        'SELECT gateway_at,gateway_poll_delays,gateway_at_until>clock_timestamp() AS held '
        'FROM sms_lab_sessions WHERE line_id=? AND retired_at IS NULL', (line_id,),
    ).fetchone()
    if activity and activity['gateway_at']:
        info['gateway_at'] = activity['gateway_at']
        info['gateway_poll_delays'] = activity['gateway_poll_delays']
        if activity['held']:
            info.update(bridge_busy=True, bridge_phase='gateway')
    # A gateway reports GSM status independently of support for active modem commands.
    report = binding_reports(db, [line_id], include_local_card=True).get(line_id, {})
    gateway = None
    if report.get('line_gsm_state') in ('registered', 'not_registered'):
        gateway = {'registration': report['line_gsm_state'], 'observed_at': report['line_observed_at'],
                   'operator_name': report['line_operator'] if report['line_gsm_state'] == 'registered' else None}
        if report['line_packet_attached'] is not None:
            gateway['packet_attached'] = report['line_packet_attached']
        if report['line_creg'] and report['line_creg']['fresh']:
            gateway['creg_stat'] = report['line_creg']['stat']
        if report['line_gsm_state'] == 'registered':
            snapshot = display_snapshots(db, [line_id], {line_id: report}).get(line_id)
            if snapshot:
                gateway['operator_name'] = snapshot['serving']['operator']
                voice = snapshot['domains']['CS']
                gateway['roaming_state'] = voice['roaming_state']
                gateway['roaming_basis'] = voice['roaming_basis']
                if plmn := snapshot['serving']['plmn']:
                    gateway['serving_plmn'] = plmn
    reason = reason or sim_issue(report)
    if reason:
        return {**info, 'available': False, 'profile_supported': profile_id is not None, 'reason': reason,
                'operations': [], 'observed': [], 'registration_reject': report.get('registration_reject'),
                'gateway_report': gateway, 'bcch_supported': False, 'bcch_manual_available': False,
                'operator_recovery': False}
    bcch_supported = sms_profiles.radio_profile_issue(profile_id, 'bcch') is None
    scope = (line_id, report['binding_id'], report['generation'], profile_id)
    history = db.execute(
        "SELECT id,status,reason,request,created_at,observed_at,observation FROM ("
        "SELECT DISTINCT ON (j.payload::jsonb->>'target',j.payload::jsonb->>'action') "
        "j.id,j.status,j.reason,j.payload::jsonb AS request,j.created_at,j._row_order,"
        "r.observed_at, r.observation-ARRAY['_sms_epoch','_card_epoch','_display_creg','_display_cops','_display_name'] AS observation "
        "FROM jobs j JOIN job_plans p ON p.job_id=j.id "
        'LEFT JOIN line_radio_results r ON r.job_id=j.id '
        "WHERE j.target_id=? AND j.kind='radio.control' AND p.binding_id=? AND p.binding_generation=? AND p.profile_id=? "
        "ORDER BY j.payload::jsonb->>'target',j.payload::jsonb->>'action',j._row_order DESC"
        ') latest ORDER BY _row_order DESC',
        scope,
    ).fetchall()
    # Do not expose an older APN or switch state after a reset or a new operation.
    latest = next((item for item in history if item['request']['target'] == 'pdp'), None)
    if latest:
        history = [item for item in history if item['request']['target'] != 'pdp' or item is latest]
        if latest['observation'] and not current_session(db, latest['id']):
            history.remove(latest)
    # A stale snapshot and a failed write must never expose an actionable old list.
    latest = next((item for item in history if item['request']['target'] == 'fplmn'), None)
    if latest:
        history = [item for item in history if item['request']['target'] != 'fplmn' or item is latest]
        if latest['status'] == 'succeeded':
            reading = fplmn_store.manual_read(db, line_id, report, profile_id)
            if not reading or reading['id'] != latest['id']:
                history.remove(latest)
            elif not reading['fresh']:
                latest['refresh_required'] = True
    # A failed read supersedes the last successful setting. Keep its reason in the history.
    settings_by_target = {}
    for record in history:
        if stamp := record['observed_at']:
            record['observed_at'] = stamp.isoformat()
        if record['request']['action'] in ('read', 'apply'):
            settings_by_target.setdefault(record['request']['target'], record)
    cached = registration_poll.settings(db, line_id, report)
    observed = [
        {'target': target, 'observed_at': record['observed_at'], 'observation': record['observation']}
        for target, record in settings_by_target.items()
        if target not in cached and record['status'] == 'succeeded'
        and (record['observation'] or {}).get('mode') not in (None, 'unknown')
    ]
    for item in observed:
        if item['target'] in ('operator', 'bcch') and report['registration_state'] == 'registered':
            latest = settings_by_target[item['target']]
            if (report['line_registration_since'] and item['observed_at'] >= report['line_registration_since']
                    and current_session(db, latest['id'])):
                item['source'] = 'operation'
    observed.extend(cached.values())
    for target, result in registration_reads.saved(db, line_id, report).items():
        if any(item['status'] in PENDING and item['request']['target'] == target for item in history):
            continue
        history = [item for item in history if item['request']['target'] != target]
        history.append(result)
    info['fplmn_supported'] = sms_profiles.radio_profile_issue(profile_id, 'fplmn') is None
    return {**info, 'available': True, 'profile_supported': True, 'reason': None,
            'operations': history, 'observed': observed,
            'pdp_defaults': pdp_defaults.settings(db, line_id, report,
                                                  default_on=profile_id in sms_profiles.PDP_DEFAULT_ON),
            'binding_id': report['binding_id'], 'binding_generation': report['generation'],
            'gateway_report': gateway, 'registration_reject': report['registration_reject'],
            'operator_recovery': operator_recovery(db, report, settings_by_target.get('operator')),
            'bcch_supported': bcch_supported,
            'bcch_manual_available': bcch_supported and bcch_registration_ready(db, line_id, report)}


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
        target = validated['target']
        profile_id, reason = radio_endpoint(db, settings, line_id, 'pdp' if target == 'gprs' else target)
        if reason:
            raise APIError(409, reason)
        report = binding_reports(db, [line_id]).get(line_id, {})
        if reason := sim_issue(report):
            raise APIError(409, reason)
        if pdp_defaults.settings(db, line_id, report)['busy']:
            raise APIError(409, 'Automatic IPv4 activation is in progress.')
        if db.execute("SELECT id FROM jobs WHERE target_id=? AND kind=ANY(?) AND status=ANY(?)",
                      (line_id, list(sms_profiles.AT_JOBS), list(PENDING))).fetchone():
            raise APIError(409, 'A radio operation is already pending on this line.')
        if target == 'gprs':
            response = {'change_id': radio_config.enqueue(db, actor, line_id, profile_id, report, validated)}
        elif validated['action'] == 'defaults':
            if (validated['binding_id'], validated['binding_generation']) != (report['binding_id'], report['generation']):
                raise APIError(409, 'The SIM assignment changed. Open the line again.')
            pdp_defaults.save(db, line_id, report, validated['enabled'], validated['roaming'])
            audit(db, actor, 'radio.pdp_defaults', line_id,
                  f"enabled={validated['enabled']} roaming={validated['roaming']}")
            response = {'pdp_defaults': pdp_defaults.settings(db, line_id, report)}
        else:
            if validated['target'] == 'fplmn':
                reason, _ = fplmn_store.prepare(db, line_id, report, profile_id, validated)
                if reason:
                    raise APIError(409, reason)
                audit(db, actor, 'radio.fplmn_' + validated['action'], line_id,
                      f"binding_generation={report['generation']}")
            elif reason := radio_issue(db, line_id, validated):
                raise APIError(409, reason)
            if validated.get('remove_on_registration'):
                audit(db, actor, 'radio.fplmn_on_registration', line_id, f"binding_generation={report['generation']}")
            ident = job(db, actor, 'radio.control', line_id, validated)
            try:
                queue_in_transaction(db, ident, 'sms_native')
            except QueueError as error:
                raise APIError(409, str(error)) from error
            if validated.get('cid') == 1 and validated.get('mode') == 'deactivate':
                # Persist the operator's intent even if the modem reply is lost.
                pdp_defaults.save(db, line_id, report, False, False)
            elif validated['target'] == 'pdp' and validated['action'] == 'apply':
                # An explicit change supersedes a pending automatic recovery,
                # even if this command later has an unknown outcome.
                db.execute('UPDATE line_pdp_defaults SET recovery_apn=NULL,attached_since=NULL,wait_for_attach_since=NULL WHERE line_id=?',
                           (line_id,))
            response = {'job_id': ident}
            if target == 'operator' and validated['action'] == 'apply':
                change = radio_config.enqueue(db, actor, line_id, profile_id, report, validated, ident)
                if change:
                    response['change_id'] = change
        db.execute('INSERT INTO idempotency(actor_id,scope,idem,fingerprint,response) VALUES(?,?,?,?,?)',
                   (actor['id'], scope, idem, mark, json.dumps(response)))
    return response
