"""Read the same observations as the portal. Limit the fields to the token scopes."""
from portal import api as shared, inventory
from portal.resources import APIError, row

from . import device_identity, external_auth as auth, gateway_uptime, system_logs, ussd_sessions


FIELDS = {
    'lines': ('gsm_state', 'signal', 'last_seen', 'packet_attached', 'pdp_active', 'pdp_observed_at',
              'serving_operator', 'serving_plmn', 'roaming_state', 'roaming_badge', 'roaming_source',
              'roaming_basis', 'roaming_observed_at', 'registration_state', 'gateway_sim_state',
              'ussd_ready', 'ussd_menu_supported', 'dial_ready'),
    'bindings': ('binding_state', 'observed_state', 'remote_sim_path', 'gateway_observed_at',
                 'gateway_sim_seen_at', 'bank_sim_seen_at', 'bank_sim_status'),
    'sims': ('assignment_available', 'assignment_eligible', 'softsim', 'bank_sim_status'),
    'slots': ('remote_sim_status', 'remote_sim_seen_at', 'observed_at', 'observation_source', 'presence'),
}


def enrich(db, actor, kind, items):
    if not items:
        return
    scopes = actor['scopes']
    if kind == 'messages' and 'messages.body.read' in scopes:
        shared.add_saved_sms_text(db, actor, items)
        return
    if kind == 'devices' and 'monitoring.read' in scopes:
        nodes = [dict(id=item['id']) for item in items]
        shared.add_device_observations(db, nodes)
        for item, node in zip(items, nodes):
            item['registration'] = node['registration']
        return
    if kind not in FIELDS or (kind == 'lines' and not {'network.read','bindings.read'}.intersection(scopes)):
        return
    if kind == 'slots' and 'monitoring.read' not in scopes:
        return
    fields = FIELDS[kind]
    if kind == 'lines':
        if 'network.read' not in scopes:
            fields = ()
        if 'bindings.read' in scopes:
            fields += ('assignment_available','sim_id','sim_source_kind','binding_state')
    if kind == 'bindings' and 'network.read' in scopes:
        fields += ('serving_operator','serving_plmn','registration_state','roaming_state','roaming_badge')
    # Never copy a complete portal row. That projection can contain IMSI, IP or IMEI.
    records = [dict(item) for item in items]
    inventory.inventory_status(db, dict(actor, role='viewer'), kind, records)
    for item, record in zip(items, records):
        item.update({key: record[key] for key in fields if key in record})


def capabilities(db, actor, device_id, query):
    """Report the configured profile separately from live registration."""
    auth.requires(actor, 'inventory.read')
    if query:
        raise APIError(422, 'Capabilities have no filters')
    device = row(db, 'devices', device_id, actor)
    profile = (row(db, 'device_profiles', device['profile_id'], actor) if device['profile_id'] else None)
    matched = bool(profile and (profile['device_kind'], profile['model'], profile['firmware']) ==
                   (device['kind'], device['model'], device['firmware']))
    declared = profile['capabilities'] if matched else []
    assignments = device_identity.assigned_profiles(db, device_id)
    lines = db.execute("""SELECT l.id AS line_id,l.ordinal,COALESCE(c.data_format='long',false) AS long_command,
                               sms.device_id IS NOT NULL AS sms_configured, sms.last_seen::text AS sms_last_seen,
                               pc.profile_id IS NOT NULL AS pcsc_configured,
                               pc.line_id IS NOT NULL AND pc.profile_id IS NULL AS pcsc_trial_available
                        FROM lines l LEFT JOIN remote_sim_credentials c
                        ON c.device_id=l.device_id AND c.ordinal=l.ordinal AND c.role=2
                        LEFT JOIN gateway_credentials sms ON sms.device_id=l.device_id AND sms.protocol='sms' AND sms.line=l.ordinal
                        LEFT JOIN pcsc_line_profiles pc ON pc.line_id=l.id
                        WHERE l.device_id=? AND l.ordinal BETWEEN 1 AND ? ORDER BY l.ordinal""",
                       (device_id, device['capacity'])).fetchall()
    return {**assignments, 'device_id': device_id, 'model': device['model'], 'firmware': device['firmware'],
            'enabled': bool(device['enabled']), 'profile_id': device['profile_id'], 'profile_matches': matched,
            'evidence_kind': profile['evidence_kind'] if profile else None, 'capabilities': declared, 'lines': lines}


def device(db, actor, device_id, query):
    auth.requires(actor, 'monitoring.read')
    if query.keys() - {'history_version'}:
        raise APIError(422, 'Invalid device monitoring filter')
    device = row(db, 'devices', device_id, actor)
    node = {'id': device_id}
    shared.add_device_observations(db, [node])
    info = db.execute(system_logs.DEVICE, (device_id,)).fetchone()
    status = system_logs.resource_status(db, info, query.get('history_version'))
    status.pop('login_state', None)
    status.pop('recovery_id', None)
    uptime = gateway_uptime.reports(db, [device_id], diagnostics=False).get(device_id)
    if uptime:
        uptime = {k: uptime[k] for k in ('enabled', 'fresh', 'observed_at', 'seconds', 'boot_at', 'connected')}
    return {'device_id': device_id, 'kind': device['kind'], 'enabled': bool(device['enabled']),
            'registration': node['registration'], 'uptime': uptime, 'resources': status}


def dialogue(db, actor, ident):
    auth.requires(actor, 'ussd.read')
    data = ussd_sessions.transcript(db, actor, ident)
    show = 'ussd.body.read' in actor['scopes']
    if not show:
        for field in ('command', 'response'):
            data['request'].pop(field, None)
        for step in data['steps']:
            for field in ('command', 'response', 'reply_detail', 'detail'):
                step.pop(field, None)
    job = data.get('job')
    if job and not show:
        job.pop('reason', None)
    can_act = (data['can_act'] and 'ussd.execute' in actor['scopes'] and job and job.get('id') and
               owns_dialogue(db, actor, job['id']))
    if not can_act:
        data.update(can_act=False, reply_seconds=None)
    return data


def owns_dialogue(db, actor, job_id):
    return bool(db.execute('SELECT 1 FROM external_job_authority WHERE job_id=? AND token_id=?',
                           (job_id, actor['token_id'])).fetchone() and auth.dispatch_allowed(db, job_id))
