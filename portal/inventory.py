"""PostgreSQL inventory operations used by the shared portal service."""
import json
import re
from zoneinfo import ZoneInfo

from .db import now, uid
from .permissions import JOB_TARGETS
from .resources import APIError, audit, foreign, integer, row, text


def require_admin(user):
    if user['role'] != 'admin':
        raise APIError(403, 'Administrator permissions are required')


def site_assignment(db, body, group):
    site = foreign(db, body, 'site_id', 'sites', optional=True)
    if site is not None and row(db, 'sites', site)['group_id'] != group:
        raise APIError(422, 'The site and inventory record must belong to the same group')
    return site


def device_assignment(db, ident, body):
    from goipcontrol.sms_profiles import GHSFVT_IDS, DETECTED_IDS

    device = row(db, 'devices', ident)
    group = foreign(db, body, 'group_id', 'groups', optional=True) if 'group_id' in body else device['group_id']
    values = {**device, **body, 'group_id': group}
    site = site_assignment(db, values, group)
    profile = foreign(db, values, 'profile_id', 'device_profiles', optional=True)
    if profile == 'pcsc-auto-t0':
        raise APIError(422, 'The server selects the PC/SC adapter during binding.')
    if profile in DETECTED_IDS:
        raise APIError(422, 'The gateway reports the modem for each line automatically.')
    if profile is None and device['profile_id'] in GHSFVT_IDS:
        profile = device['profile_id']
    if profile is not None:
        definition = row(db, 'device_profiles', profile)
        if (definition['device_kind'], definition['model'], definition['firmware']) != (
            device['kind'], device['model'], device['firmware'],
        ):
            raise APIError(422, 'The profile must match the device kind, model, and firmware')
    db.execute('UPDATE devices SET group_id=?, site_id=?, profile_id=? WHERE id=?',
               (group, site, profile, ident))


def sim_assignment(db, ident, body):
    sim = row(db, 'sims', ident)
    values = {**sim, **body}
    group = foreign(db, values, 'group_id', 'groups', optional=True)
    source = foreign(db, values, 'source_id', 'sim_sources', optional=True)
    if db.execute('SELECT sim_id FROM softsim_profiles WHERE sim_id=? OR source_id=?', (ident, source)).fetchone():
        raise APIError(409, 'Manage this SIM and its source in SoftSIM')
    if sim['slot_id'] is not None:
        bank = row(db, 'slots', sim['slot_id'])['device_id']
        if source is not None and source != bank:
            raise APIError(422, 'The SIM source must match the slot bank')
        source = bank
    db.execute('UPDATE sims SET group_id=?, source_id=? WHERE id=?', (group, source, ident))


def site_fields(body):
    name = text(body, 'name', required=True)
    country = text(body, 'country', limit=2, required=True)
    if not re.fullmatch(r'[A-Z]{2}', country):
        raise APIError(422, 'Enter a two-letter uppercase country code')
    timezone = text(body, 'timezone', required=True)
    try:
        ZoneInfo(timezone)
    except (KeyError, ValueError):
        raise APIError(422, 'Unknown time zone') from None
    return name, country, timezone


def site_coordinates(body):
    latitude,longitude,source=(body.get(key) for key in ('latitude','longitude','location_source'))
    if latitude is longitude is source is None:
        return None,None,None
    if type(latitude) not in (int,float) or type(longitude) not in (int,float) or not (-90<=latitude<=90 and -180<=longitude<=180):
        raise APIError(422, 'Enter valid latitude and longitude or clear both coordinates')
    return latitude,longitude,text(body,'location_source',required=True)


def create_inventory(db, kind, body):
    ident = uid()
    created = now()
    if kind == 'sites':
        group = foreign(db, body, 'group_id', 'groups')
        name, country, timezone = site_fields(body)
        db.execute('INSERT INTO sites (id,name,group_id,country,timezone,created_at,latitude,longitude,location_source) VALUES(?,?,?,?,?,?,?,?,?)',
                   (ident, name, group, country, timezone, created,*site_coordinates(body)))
    elif kind == 'sim_sources':
        provider = text(body, 'kind', required=True)
        if provider not in ('pcsc_reader', 'software_sim'):
            raise APIError(422, 'Select a PC/SC reader or software SIM source')
        group = foreign(db, body, 'group_id', 'groups')
        site = site_assignment(db, body, group)
        name = text(body, 'name', required=True)
        db.execute('INSERT INTO sim_sources (id,name,kind,group_id,site_id,created_at) VALUES(?,?,?,?,?,?)',
                   (ident, name, provider, group, site, created))
    else:
        code = text(body, 'code', limit=64, required=True)
        revision = integer(body, 'revision', 1, 1, 2_147_483_647)
        device_kind = text(body, 'device_kind', required=True)
        evidence = text(body, 'evidence_kind', default='unknown')
        if device_kind not in ('gateway', 'simbank') or evidence not in ('unknown', 'static', 'synthetic', 'hardware'):
            raise APIError(422, 'Select a valid device kind and evidence kind')
        reference = text(body, 'evidence_ref', required=evidence != 'unknown')
        capabilities = body.get('capabilities', [])
        from goipcontrol.jobs import SOFTSIM_T0, PCSC_T0
        supported = JOB_TARGETS.keys() | ({SOFTSIM_T0, PCSC_T0} if device_kind == 'gateway' and evidence == 'hardware' else set())
        if not isinstance(capabilities, list) or len(capabilities) > len(supported) or any(
            not isinstance(capability, str) or capability not in supported for capability in capabilities
        ):
            raise APIError(422, 'Select known profile capabilities')
        db.execute(
            'INSERT INTO device_profiles '
            '(id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at) '
            'VALUES(?,?,?,?,?,?,?,?,?::jsonb,?)',
            (ident, code, revision, device_kind, text(body, 'model', required=True),
             text(body, 'firmware', required=True), evidence, reference, json.dumps(sorted(set(capabilities))), created),
        )
    return ident


def update_assignment(db, user, kind, ident, body):
    require_admin(user)
    allowed = {'group_id', 'site_id', 'profile_id', 'model', 'firmware'} if kind == 'devices' else {'group_id', 'source_id'}
    if not body or body.keys() - allowed:
        raise APIError(422, 'Select an inventory assignment to update')
    if kind == 'devices':
        device = row(db, 'devices', ident)
        if 'model' in body or 'firmware' in body:
            from goipcontrol.sms_profiles import GHSFVT_IDS
            values = {**device, **body}
            identity_changed = (values['model'], values['firmware']) != (device['model'], device['firmware'])
            profile = None if device['profile_id'] in GHSFVT_IDS and identity_changed else device['profile_id']
            db.execute('UPDATE devices SET model=?,firmware=?,profile_id=? WHERE id=?',
                       (text(values, 'model'), text(values, 'firmware'), profile, ident))
        device_assignment(db, ident, body)
    else:
        sim_assignment(db, ident, body)
    audit(db, user, kind + '.assignment', ident)
    return {'id': ident}


def update_inventory(db, user, kind, ident, body):
    require_admin(user)
    item = row(db, kind, ident)
    values = {**item, **body}
    if kind == 'sites' and body and body.keys() <= {'name','country','timezone','latitude','longitude','location_source'}:
        db.execute('UPDATE sites SET name=?,country=?,timezone=?,latitude=?,longitude=?,location_source=? WHERE id=?',
                   (*site_fields(values),*site_coordinates(values),ident))
    elif kind == 'sim_sources' and body and body.keys() <= {'name', 'enabled', 'site_id'}:
        if item['device_id'] is not None:
            raise APIError(409, 'Change a device-backed SIM source through its device')
        if 'enabled' in body and db.execute('SELECT sim_id FROM softsim_profiles WHERE source_id=?', (ident,)).fetchone():
            raise APIError(409, 'Manage this source through its SoftSIM profile')
        if 'enabled' in body and not isinstance(body['enabled'], bool):
            raise APIError(422, 'Select whether the SIM source is enabled')
        name = text(values, 'name', required=True)
        site = site_assignment(db, values, item['group_id'])
        db.execute('UPDATE sim_sources SET name=?, enabled=?, site_id=? WHERE id=?',
                   (name, int(values['enabled']), site, ident))
    else:
        raise APIError(422, 'Select inventory fields to update')
    audit(db, user, kind + '.update', ident)
    return {'id': ident}


def membership(db, user, group, body):
    require_admin(user)
    row(db, 'groups', group)
    member = foreign(db, body, 'user_id', 'users')
    operation = body.get('action')
    if operation == 'grant':
        db.execute('INSERT INTO group_memberships (group_id,user_id) VALUES(?,?) ON CONFLICT DO NOTHING',
                   (group, member))
    elif operation == 'revoke':
        db.execute('DELETE FROM group_memberships WHERE group_id=? AND user_id=?', (group, member))
    else:
        raise APIError(422, 'Select grant or revoke')
    audit(db, user, 'group_membership.' + operation, group, member)
    return {'id': group, 'user_id': member}


def memberships(db, user, group):
    require_admin(user)
    row(db, 'groups', group)
    return {'items': list(db.execute('SELECT user_id FROM group_memberships WHERE group_id=? ORDER BY user_id', (group,)))}


def job_attempts(db, user, job_id):
    row(db, 'jobs', job_id, user)
    return {'items': [
        {key: value.isoformat() if hasattr(value, 'isoformat') else value for key, value in item.items()}
        for item in db.execute(
            'SELECT id, fence, phase, claimed_at, lease_until, dispatch_started_at, finished_at '
            'FROM job_attempts WHERE job_id=? ORDER BY fence', (job_id,),
        )
    ]}


def slot_card_timing(db, user, slot_ids):
    from goipcontrol.card_timing import summary
    from .permissions import visibility

    scope, values = visibility(db, user, 'bindings')
    rows = db.execute(
        'SELECT r.slot_id,r.card_timing,r.card_timeout,r.closed_at IS NULL '
        'AND n.connection_id=r.bank_session AND c.line_session_id=r.line_session AS connected '
        'FROM native_sim_routes r JOIN bindings ON bindings.id=r.binding_id AND bindings.generation=r.generation '
        'JOIN sims s ON s.id=bindings.sim_id AND s.slot_id=r.slot_id '
        'JOIN lines l ON l.id=bindings.line_id '
        'LEFT JOIN simbank_native_slots n ON n.slot_id=r.slot_id '
        'LEFT JOIN remote_sim_credentials c ON c.device_id=l.device_id AND c.ordinal=l.ordinal AND c.role=2 '
        f"WHERE r.slot_id=ANY(?) AND bindings.desired_state='bound' AND ({scope})",
        (slot_ids, *values),
    )
    return {r['slot_id']: summary(r['card_timing'], r['card_timeout'] if user['role'] == 'admin' else None,
                                  r['connected']) for r in rows}


def bank_slot_observations(db, user, slot_ids):
    """Return card observations and Remote SIM registration for scoped slot IDs."""
    if not slot_ids:
        return {}
    from goipcontrol.native_simbank import ASSIGNMENT_AVAILABILITY, slot_connection_status, slot_report_source
    from goipcontrol.ims_numbers import active_numbers
    from goipcontrol.physical_sim import bank_usim_reads, histories as card_histories

    rows = db.execute(
        "SELECT s.id AS slot_id,COALESCE(o.presence,'unknown') AS presence,COALESCE(o.power,'unknown') AS power,"
        "o.iccid,o.imsi,"
        # Keep the display fallback separate from the current card and all assignment checks.
        "CASE WHEN o.iccid IS NULL AND o.imsi IS NOT NULL AND o.presence='present' AND o.power='on' "
        "AND ns.connection_id IS NOT NULL AND ns.generation=r.generation AND ns.imsi=o.imsi "
        "THEN (SELECT c.iccid FROM sims c JOIN physical_sim_imsis h ON h.sim_id=c.id AND h.iccid=c.iccid "
        "AND h.imsi=o.imsi AND h.group_id IS NOT DISTINCT FROM c.group_id "
        "WHERE c.id=a.id AND c.slot_id=s.id AND c.group_id IS NOT DISTINCT FROM d.group_id AND c.imsi=o.imsi "
        "AND (ns.iccid IS NULL OR ns.iccid=c.iccid) "
        "AND NOT EXISTS (SELECT 1 FROM sims other WHERE other.id<>c.id "
        "AND other.group_id IS NOT DISTINCT FROM c.group_id AND (other.imsi=o.imsi OR other.iccid=c.iccid))) "
        "END AS saved_iccid,"
        "physical.id AS physical_id,"
        "CASE WHEN ns.connection_id IS NOT NULL AND ns.generation=r.generation AND o.presence='present' "
        "AND o.power='on' THEN upper(encode(ns.slot_atr,'hex')) END AS slot_atr,"
        "ns.slot_atr_at,ns.slot_atr_source,ns.identity_read,ns.identity_note,ns.identity_read_at,"
        "o.msisdn AS phone,o.observed_at,"
        f'{slot_report_source("o", "ns")} AS observation_source,'
        "r.last_seen AS remote_sim_seen_at,"
        f'{slot_connection_status("r", "ns")} AS remote_sim_status,'
        "(EXISTS (SELECT 1 FROM bindings b WHERE b.sim_id=a.id AND b.desired_state<>'released') "
        "OR EXISTS (SELECT 1 FROM vowifi_lines v WHERE v.sim_id=a.id)) AS slot_in_use,"
        "CASE WHEN o.presence='absent' OR o.power='off' THEN FALSE "
        "WHEN a.slot_id IS NOT NULL OR o.presence='present' THEN COALESCE(a.assignment_available,FALSE) "
        "END AS assignment_available "
        'FROM slots s JOIN devices d ON d.id=s.device_id '
        'LEFT JOIN current_slot_reports o ON o.slot_id=s.id '
        'LEFT JOIN simbank_native_slots ns ON ns.slot_id=s.id '
        'LEFT JOIN remote_sim_credentials r ON r.device_id=s.device_id AND r.ordinal=s.ordinal AND r.role=1 '
        'LEFT JOIN sims physical ON physical.slot_id=s.id AND physical.group_id IS NOT DISTINCT FROM d.group_id '
        "AND o.presence='present' AND o.iccid=physical.iccid "
        f'LEFT JOIN ({ASSIGNMENT_AVAILABILITY} AND p.id=ANY(?)) a ON a.slot_id=s.id '
        'WHERE s.id=ANY(?) AND d.enabled=1 '
        'AND (o.slot_id IS NOT NULL OR r.generation IS NOT NULL OR a.slot_id IS NOT NULL)', (slot_ids, slot_ids),
    )
    rows = rows.fetchall()
    histories, reads, timings = {}, {}, {}
    if user['role'] != 'viewer':
        ids = [r['physical_id'] for r in rows if r['physical_id']]
        numbers = active_numbers(db, ids)
        timings = slot_card_timing(db, user, slot_ids)
        histories = card_histories(db, ids)
        reads = bank_usim_reads(db, ids)
    values = {}
    for item in rows:
        slot_id = item.pop('slot_id')
        physical_id = item.pop('physical_id')
        if user['role'] == 'viewer' or not item['slot_in_use'] or not item['saved_iccid']:
            item.pop('saved_iccid')
        if item['slot_in_use']:
            item['assignment_available'] = False
            if timings.get(slot_id):
                item['card_timing'] = timings[slot_id]
        if user['role'] == 'viewer':
            item.pop('slot_in_use')
        if user['role'] == 'viewer' or not item['slot_atr']:
            for key in ('slot_atr', 'slot_atr_at', 'slot_atr_source'):
                item.pop(key)
        else:
            item['slot_atr_at'] = item['slot_atr_at'].isoformat()
        offline_read = item['remote_sim_status'] == 'offline' and item['identity_read'] == 'interrupted'
        if (user['role'] == 'viewer' or not item['identity_read'] or item['observation_source'] != 'remote_sim'
                or (item['presence'] != 'present' and not offline_read)):
            for key in ('identity_read', 'identity_note', 'identity_read_at'):
                item.pop(key)
        else:
            item['identity_read_at'] = item['identity_read_at'].isoformat()
        if read := reads.get((physical_id, slot_id, item['iccid'])):
            item.update(imsi=read['imsi'], usim_read_at=read['last_seen'].isoformat())
        item.update(histories.get(physical_id, {}))
        for key in ('observed_at', 'remote_sim_seen_at'):
            if item[key] is not None:
                item[key] = item[key].isoformat()
        item['identified'] = bool(item['iccid'] or item['imsi'])
        if user['role'] == 'viewer':
            item.pop('iccid')
            item.pop('imsi')
            item.pop('phone')
        else:
            # Only the current card with a matching ICCID can supply an IMS observation.
            item['phone'] = numbers.get(physical_id, item['phone'])
            item['saved_identifiers'] = []
        values[slot_id] = item
    return values


def sim_identity(db, items):
    from goipcontrol import network_store
    from goipcore.sim_identity import home_reference

    catalog = network_store.registry(db)
    for item in items:
        resolved = network_store.subscription(db, {**item, 'sim_id': item['id']}, catalog)
        reference = home_reference(item['imsi'], confirmed_plmn=resolved['home_plmn'])
        network = next((entry for entry in catalog['data']['networks']
                        if entry['plmn'] == resolved['home_plmn']), {})
        brand = resolved['brand'] or {}
        item['home_country'] = network.get('country') or reference.get('country')
        item['home_operator'] = item['operator'] or brand.get('brand') or resolved['home_operator']
        if not item['home_operator'] and resolved['home_basis'] != 'ambiguous':
            item['home_operator'] = reference.get('operator')


def recent_bank_timeouts(db, user, binding_ids):
    """Keep the previous slot interruption distinct from the current route."""
    if user['role'] != 'admin' or not binding_ids:
        return {}
    events = db.execute(
        "SELECT b.id,t.last_at,t.reason,ack.reason AS delivery FROM bindings b "
        "JOIN sims s ON s.id=b.sim_id JOIN slots sl ON sl.id=s.slot_id "
        "JOIN remote_sim_credentials c ON c.device_id=sl.device_id AND c.ordinal=sl.ordinal AND c.role=1 "
        "JOIN LATERAL (SELECT e.* FROM device_connections e WHERE e.device_id=sl.device_id "
        "AND e.service='sim' AND e.native_role=1 AND e.endpoint=sl.ordinal AND e.wire_id=c.wire_id "
        "AND e.result='closed' AND e.reason IN ('bank_slot_idle_timeout','bank_slot_reset_timeout',"
        "'bank_slot_response_timeout','tcp_transport_timeout') "
        "AND e.last_at>=GREATEST(b.created_at::timestamptz,clock_timestamp()-interval '15 minutes') "
        "ORDER BY e.last_at DESC,e.id DESC LIMIT 1) t ON TRUE "
        "LEFT JOIN LATERAL (SELECT a.reason FROM device_connections a WHERE a.device_id=t.device_id "
        "AND a.service='sim' AND a.native_role=1 AND a.endpoint=t.endpoint AND a.wire_id=t.wire_id "
        "AND a.transport=t.transport AND a.peer_ip=t.peer_ip AND a.peer_port=t.peer_port "
        "AND a.last_at BETWEEN GREATEST(b.created_at::timestamptz,t.last_at-interval '1 second') AND t.last_at "
        "AND a.result='observed' AND a.reason IN ('bank_card_tcp_acked','bank_card_tcp_unacked',"
        "'bank_reset_tcp_acked','bank_reset_tcp_unacked') ORDER BY a.last_at DESC,a.id DESC LIMIT 1) ack ON TRUE "
        "WHERE b.id=ANY(?) AND b.desired_state='bound'", (list(binding_ids),),
    )
    return {e['id']: {'at': e['last_at'].isoformat(), 'reason': e['reason'], 'delivery': e['delivery']}
            for e in events}


def inventory_status(db, user, collection, items):
    if not items:
        return
    if not getattr(db, 'group_scopes', False):
        # The SQLite portal has no gateway reports. Reservations still apply.
        if collection in ('lines', 'sims'):
            key = 'line_id' if collection == 'lines' else 'sim_id'
            reserved = {row[key] for row in db.execute(
                f"SELECT {key} FROM bindings WHERE desired_state<>'released'"
            )}
            for item in items:
                if collection == 'sims':
                    item['assignment_eligible'] = bool(item['enabled'])
                item['assignment_available'] = item.get('assignment_eligible', True) and item['id'] not in reserved
        return
    from goipcontrol.gateway_sim import binding_reports
    from goipcontrol import network_store
    from .permissions import visibility

    if collection in ('lines', 'slots', 'devices') and user['role'] == 'admin':
        restart = {'lines': 'line.restart', 'slots': 'slot.restart', 'devices': 'device.restart'}[collection]
        pending = {r['target_id']: r['id'] for r in db.execute(
            "SELECT id,target_id FROM jobs WHERE kind=? AND target_id=ANY(?) "
            "AND status IN ('queued','claimed','dispatching')", (restart, [item['id'] for item in items]),
        )}
        for item in items:
            if item['id'] in pending:
                item['restart_job_id'] = pending[item['id']]
    if collection == 'devices':
        return
    if collection == 'slots':
        observations = bank_slot_observations(db, user, [item['id'] for item in items])
        for item in items:
            item.update(observations.get(item['id'], {}))
        return

    scope, params = visibility(db, user, 'bindings')
    slot_fields = ('bank_sim_status', 'bank_sim_seen_at', 'bank_card_updated_at', 'bank_card_source')
    if collection == 'sims':
        from goipcontrol.native_simbank import bank_assignment_states
        from goipcontrol.ims_numbers import active_numbers
        from goipcontrol.physical_sim import histories as card_histories

        sim_ids = [item['id'] for item in items]
        histories = card_histories(db, sim_ids) if user['role'] != 'viewer' else {}
        bank_cards = bank_assignment_states(db, sim_ids)
        bank_slots = bank_slot_observations(db, user, [item['slot_id'] for item in items if item.get('slot_id')])
        numbers = {}
        if user['role'] != 'viewer':
            numbers = active_numbers(db, [item['id'] for item in items if not item.get('slot_id')])
        profiles = {profile['sim_id'] for profile in db.execute(
            'SELECT sim_id FROM softsim_profiles WHERE sim_id=ANY(?)', ([item['id'] for item in items],),
        )}
        # Display the bank value even if a reservation still pins a prior
        # IMSI. Never change the values used to authorize the card exchange.
        for item in items:
            if item['id'] in numbers:
                # The SoftSIM form must keep the original editable value.
                item['ims_msisdn' if 'msisdn' in item else 'phone'] = numbers[item['id']]
            slot = bank_slots.get(item.get('slot_id'))
            if slot and slot['observation_source'] and 'iccid' in slot:
                if not slot['iccid'] or slot['iccid'] != item['iccid']:
                    histories.pop(item['id'], None)
                for key in ('iccid', 'imsi', 'phone'):
                    item[key] = slot[key] or ''
                if 'usim_read_at' in slot:
                    item['usim_read_at'] = slot['usim_read_at']
        sim_identity(db, items)
        # A hidden gateway still reserves the SIM. Return its line ID only within the operator's scope.
        assignments = db.execute(
            f"SELECT sim_id,CASE WHEN ({scope}) THEN line_id END AS line_id FROM bindings "
            "WHERE desired_state<>'released' AND sim_id=ANY(?) "
            "UNION ALL SELECT sim_id,NULL FROM vowifi_lines WHERE sim_id=ANY(?)",
            (*params, sim_ids, sim_ids),
        )
        by_sim = {item['sim_id']: item['line_id'] for item in assignments}
        reports = binding_reports(db, [line_id for line_id in by_sim.values() if line_id])
        networks = network_store.assigned_networks(db, reports)
        for item in items:
            item.update(histories.get(item['id'], {}))
            if slot := bank_slots.get(item.get('slot_id')):
                item.update(bank_sim_status=slot['remote_sim_status'], bank_sim_seen_at=slot['remote_sim_seen_at'],
                            bank_card_updated_at=slot['observed_at'], bank_card_source=slot['observation_source'])
            line_id = by_sim.get(item['id'])
            report = reports.get(line_id, {})
            eligible = bool(item['enabled']) and bank_cards.get(item['id'], {}).get('assignment_available', True)
            item.update(softsim=item['id'] in profiles, line_id=line_id,
                        assignment_eligible=eligible, assignment_available=eligible and item['id'] not in by_sim,
                        binding_state=report.get('binding_state', 'unbound'),
                        registration_state=report.get('registration_state', 'unknown'),
                        serving_operator=None)
            if report.get('sim_id') == item['id']:
                item.update(networks.get(line_id, {}))
            if report.get('registration_reject'):
                item['registration_reject'] = report['registration_reject']
    elif collection == 'bindings':
        reports = binding_reports(db, [item['line_id'] for item in items])
        networks = network_store.assigned_networks(db, reports)
        timeouts = recent_bank_timeouts(db, user, [item['id'] for item in items])
        for item in items:
            report = reports.get(item['line_id'], {})
            if report.get('binding_id') == item['id']:
                if item['id'] in timeouts:
                    item['last_bank_timeout'] = timeouts[item['id']]
                if report['registration_reject']:
                    item['registration_reject'] = report['registration_reject']
                if report['bank_slot_id']:
                    item.update({key: report[key] for key in slot_fields})
                for key in ('binding_state', 'observed_state', 'registration_state', 'gateway_observed_at',
                            'remote_sim_path', 'gateway_sim_wire_id', 'bank_sim_wire_id',
                            'gateway_sim_seen_at', 'bank_sim_seen_at'):
                    item[key] = report[key]
                item.update(networks.get(item['line_id'], {'serving_operator': None}))
                if user['role'] != 'viewer':
                    if report['bank_sim_wire_id'] is not None:
                        for key in ('bank_iccid', 'bank_imsi', 'bank_card_reported_at'):
                            item[key] = report[key]
                    item.update(gateway_iccid=report['gateway_iccid'], gateway_imsi=report['gateway_imsi'],
                                gateway_report_phase=report['gateway_report_phase'])
            elif item['desired_state'] == 'released':
                item['binding_state'] = 'released'
        from goipcontrol.binding_management import manageable, restartable
        controls = manageable(db, items) if user['role'] != 'viewer' else set()
        restarts = restartable(db, items) if user['role'] != 'viewer' else set()
        for item in items:
            item['can_manage_assignment'] = item['id'] in controls
            item['can_restart_assignment'] = item['id'] in restarts
    elif collection == 'lines':
        from goipcontrol import line_restart, pdp_status

        resets = line_restart.reset_routes(db, [item['id'] for item in items]) if user['role'] == 'admin' else {}
        permitted = db.execute(
            f"SELECT id FROM bindings WHERE ({scope}) AND desired_state='bound' AND line_id=ANY(?)",
            (*params, [item['id'] for item in items]),
        )
        allowed = {binding['id'] for binding in permitted}
        timeouts = recent_bank_timeouts(db, user, allowed)
        reports = binding_reports(db, [item['id'] for item in items], include_local_card=True)
        roaming = network_store.line_roaming(db, reports, allowed)
        packets = pdp_status.for_lines(db, reports, allowed)
        modems = {}
        if user['role'] != 'viewer':
            modems = {item['line_id']: item for item in db.execute(
                'SELECT m.line_id,m.imei AS reported_imei,m.source AS imei_report_source,'
                'm.observed_at::text AS imei_reported_at FROM line_modem_reports m '
                'LEFT JOIN gateway_credentials s ON m.source=\'sms\' AND s.generation=m.generation AND s.protocol=\'sms\' '
                'LEFT JOIN remote_sim_credentials r ON m.source=\'sim\' AND r.generation=m.generation AND r.role=2 '
                'WHERE m.line_id=ANY(?) AND (s.generation IS NOT NULL OR r.generation IS NOT NULL)',
                ([item['id'] for item in items],),
            )}
        for item in items:
            report = reports[item['id']]
            item.update(
                assignment_available=report['binding_id'] is None,
                gsm_state=report['line_gsm_state'],
                signal=report['line_rssi'],
                cell_info=report['line_cell_info'],
                packet_attached=report['line_packet_attached'],
                pdp_active=None, pdp_addresses=[], pdp_observed_at=None,
                last_seen=report['line_observed_at'],
                serving_operator=report['line_operator'],
                gateway_sim_wire_id=report['gateway_sim_wire_id'],
                gateway_sim_seen_at=report['gateway_sim_seen_at'],
                gateway_sim_state=report['gateway_sim_state'],
            )
            if modem := modems.get(item['id']):
                item.update({key: value for key, value in modem.items() if key != 'line_id'})
            item['ussd_ready'] = report['binding_id'] in allowed and report['ussd_ready']
            item['dial_ready'] = report['binding_id'] in allowed and report['dial_ready']
            item['dial_busy'] = report['binding_id'] in allowed and report['dial_busy']
            item['ussd_menu_supported'] = report['dial_admitted']
            item.update(roaming.get(item['id'], {}))
            item.update(packets.get(item['id'], {}))
            if report['binding_id'] in allowed:
                if 'modem_report' in report:
                    item['modem_report'] = report['modem_report']
                if item['id'] in resets:
                    item['can_reinitialize_sim'] = True
                if report['binding_id'] in timeouts:
                    item['last_bank_timeout'] = timeouts[report['binding_id']]
                if report['bank_slot_id']:
                    item.update({key: report[key] for key in slot_fields})
                item['sim_id'] = report['sim_id']
                item['sim_alias'] = report['sim_alias']
                item['sim_source_kind'] = report['source_kind']
                item['binding_state'] = report['binding_state']
                item['registration_state'] = report['registration_state']
                if report['registration_reject']:
                    item['registration_reject'] = report['registration_reject']
                item['remote_sim_path'] = report['remote_sim_path']
            elif report['binding_id'] is None:
                item['binding_state'] = 'unbound'


def device_identity_reports(db, devices):
    reports = db.execute(
        'SELECT device_id,serial AS reported_serial,firmware AS reported_firmware,model AS reported_model,'
        'observed_at::text AS hardware_reported_at,reported_capacity,capacity_source,capacity_at::text '
        'FROM device_identity_reports WHERE device_id=ANY(?)',
        (devices,),
    )
    from goipcontrol import device_status, gateway_uptime, simtest

    result = {report['device_id']: {k: v for k, v in report.items() if k != 'device_id' and v is not None}
              for report in reports}
    from goipcontrol.native_simbank import slot_connection_status
    for bank in db.execute(f"""
        SELECT p.device_id, count(*) FILTER (WHERE {slot_connection_status('r','n')}='online') AS online
        FROM slots p JOIN devices d ON d.id=p.device_id AND d.enabled=1 AND d.kind='simbank'
        LEFT JOIN remote_sim_credentials r ON r.device_id=p.device_id AND r.role=1 AND r.ordinal=p.ordinal
        LEFT JOIN simbank_native_slots n ON n.slot_id=p.id
        WHERE p.device_id=ANY(?) GROUP BY p.device_id
    """, (devices,)):
        result.setdefault(bank['device_id'], {})['bank_slots_online'] = bank['online']
    for ident, info in gateway_uptime.reports(db, devices).items():
        result.setdefault(ident, {})['uptime'] = info
    for ident, info in simtest.reports(db, devices).items():
        result.setdefault(ident, {})['simtest'] = info
    for status in device_status.reports(db, devices):
        result.setdefault(status.pop('device_id'), {})['bank_read'] = status
    return result
