"""Scope-safe projections for the NOC, with explicit observation coverage."""

from collections import Counter
from datetime import UTC, datetime, timedelta
from hashlib import sha256
from math import ceil
import re
from uuid import uuid4
from zoneinfo import ZoneInfo, ZoneInfoNotFoundError

from goipcore.sim_identity import home_plmn, network_country, reference, single
from portal.permissions import visibility
from portal.resources import APIError

from . import balance, cell_locations, gateway_gsm, gateway_uptime, network_store, pdp_status, physical_sim
from .gateway_sim import binding_reports
from .simbank_observations import matches_card
from .subscription_api import visible_sims


PERIODS = {'15m': 900, '1h': 3600, '6h': 21600, '24h': 86400, '7d': 604800}
CALENDAR_PERIODS = ('today','yesterday')
FILTERS = ('site_id', 'group_id', 'device_id', 'line_id', 'model', 'firmware', 'profile_id', 'source_id',
           'source', 'home_plmn', 'serving_plmn', 'roaming', 'rat', 'status')
LINE_FILTERS = ('line_id', 'source_id', 'source', 'home_plmn', 'serving_plmn', 'roaming', 'rat', 'status')
TRANSPORT_LABELS = {'sms': 'SMS Server', 'sim': 'Remote SIM', 'radmin': 'RADMIN'}
DEFINITIONS = {
    'gateway_online_now': ('Gateways online', 'Gateways', 'Current SMS, Remote SIM or RADMIN evidence', 'at_least', 'gateways'),
    'line_registered_now': ('Lines registered', 'Lines', 'Fresh registration in the selected network domain', 'at_least', 'lines'),
    'binding_matching_now': ('SIM bindings', 'Bindings', 'Controller evidence for the current desired binding generation', 'at_least', 'bindings'),
    'sms_submitted': ('SMS submitted', 'Messages', 'Logical SMS with all native segments acknowledged in the submission window', 'none', 'sms'),
    'sms_confirmed_delivery_rate': ('Confirmed delivery', '%', 'Fully correlated delivered SMS in the submitted cohort', 'at_least', 'sms'),
    'sms_queue': ('SMS queue', 'Jobs', 'Durable SMS jobs awaiting an adapter, queued, claimed, or dispatching', 'at_most', 'queue'),
    'incident_counts': ('Critical incidents', 'Incidents', 'Current critical evidence with maintenance shown separately', 'at_most', 'incidents'),
    'server_health': ('API and database', 'Services', 'Successful authenticated summary query against PostgreSQL', 'none', 'services'),
}
SEVERITY = {'critical': 0, 'warning': 1}
REMOTE_SIM_ISSUES = {
    'bank_sim_registration_missing': 'SIM Bank slot has no Remote SIM session',
    'bank_sim_selected_slot_offline': 'Assigned SIM Bank slot is offline',
    'bank_sim_card_unavailable': 'Assigned SIM Bank slot has no available card',
    'bank_sim_card_identity_mismatch': 'SIM Bank slot reports a different card',
    'gateway_sim_registration_missing': 'GoIP line has no Remote SIM connection',
    'remote_sim_setup_required': 'Remote SIM configuration is incomplete',
    'relay_transport_unsupported': 'Remote SIM settings do not support TCP card transfer',
    'relay_closed': 'Remote SIM card exchange stopped',
    'softsim_disabled': 'Assigned SoftSIM is disabled',
    'softsim_group_mismatch': 'Assigned SoftSIM belongs to another group',
    'softsim_profile_required': 'The gateway requires a SoftSIM profile',
}
REPORT_KINDS = {'module_login': 'login', 'module_logout': 'logout',
                'card_reset_relay': 'reset', 'card_reset_repeat_relay': 'reset'}
NATIVE_LINE_EVENTS = (*REPORT_KINDS, 'softsim_data',
                      'gateway_sim_reconnected', 'gateway_sim_disconnected', 'gateway_sim_idle_timeout', 'gateway_sim_frame_rejected',
                      'tcp_transport_timeout', 'tcp_peer_reset')
BANK_SLOT_EVENTS = ('bank_slot_response_timeout', 'bank_slot_disconnected', 'bank_slot_frame_rejected',
                    'bank_identity_refresh', 'bank_reset_response_relay', 'card_response_relay',
                    'bank_slot_idle_timeout', 'bank_slot_reset_timeout', 'bank_reset_tcp_acked', 'bank_reset_tcp_unacked',
                    'tcp_transport_timeout', 'tcp_peer_reset')


def scope_records(db, user, table):
    if table == 'sims':
        return visible_sims(db, user)
    predicate, args = visibility(db, user, table)
    return db.execute(f'SELECT * FROM {table} WHERE {predicate} ORDER BY _row_order', args).fetchall()


def event_marker(db, user, query):
    """Return an internal invalidation marker. A marker contains no event content."""
    filters = applied(query)
    dimensions = ('site_id','group_id','model','firmware','profile_id','device_id')
    eligible = {device['id'] for device in scope_records(db,user,'devices') if device['kind']=='gateway'
                and matches({**device,'device_id':device['id']},{key:filters[key] for key in dimensions if key in filters})}
    lines = [line['id'] for line in scope_records(db,user,'lines') if line['device_id'] in eligible
             and (not filters.get('line_id') or filters['line_id']==line['id'])]
    sims = [item['id'] for item in scope_records(db,user,'sims')]
    result = db.execute(
        'SELECT GREATEST((SELECT MAX(received_at) FROM network_observations WHERE line_id=ANY(?) '
        'AND (sim_id IS NULL OR sim_id=ANY(?))), '
        '(SELECT MAX(observed_at) FROM gateway_sim_observations WHERE line_id=ANY(?)), '
        "(SELECT MAX(checked_at) FROM gateway_gsm_reads WHERE result='ok' AND line_id=ANY(?))) AS stamp",
        (lines,sims,lines,lines)).fetchone()
    return result['stamp']


def timestamp(value):
    try:
        parsed = value if isinstance(value, datetime) else datetime.fromisoformat(value)
        return parsed.astimezone(UTC) if parsed.tzinfo else None
    except (TypeError, ValueError):
        return None


def window(query, now):
    if query.get('from') or query.get('to'):
        start, end = timestamp(query.get('from')), timestamp(query.get('to'))
        if start is None or end is None or not timedelta(0) < end-start <= timedelta(days=7) or end > now:
            raise APIError(422, 'Select a valid historical interval of up to seven days')
        mode = 'history'
    elif query.get('period') in CALENDAR_PERIODS:
        zone = time_zone(query)
        midnight = now.astimezone(zone).replace(hour=0,minute=0,second=0,microsecond=0)
        if query['period']=='today':
            end,start,mode=now,midnight.astimezone(UTC),'live'
        else:
            end,start,mode=midnight.astimezone(UTC),(midnight-timedelta(days=1)).astimezone(UTC),'history'
    else:
        seconds = PERIODS.get(query.get('period', '24h'))
        if seconds is None:
            raise APIError(422, 'Select a supported period')
        end, start, mode = now, now-timedelta(seconds=seconds), 'live'
    return start, end, mode


def time_zone(query):
    try:
        zone=query.get('timezone','UTC')
        if len(zone)>64:
            raise ValueError
        return ZoneInfo(zone)
    except (ZoneInfoNotFoundError, ValueError):
        raise APIError(422,'Select a valid IANA time zone') from None


def metric(key, value, *, now, start=None, end=None, numerator=None, denominator=None, sample_count=None,
           unknown=0, coverage=None, reason=None, status=None, detail=None, previous=None):
    title, unit, source, direction, dataset = DEFINITIONS[key]
    return {'metric_id': key, 'definition_version': 2 if key in ('gateway_online_now','binding_matching_now') else 1,
            'title': title, 'unit': unit, 'value': value,
            'definition': source, 'source': source, 'direction': direction, 'dataset': dataset,
            'numerator': numerator, 'denominator': denominator, 'sample_count': sample_count,
            'unknown_count': unknown, 'coverage': coverage, 'detail': detail, 'previous': previous,
            'status': status or ('unknown' if value is None else 'observed'), 'reason': reason,
            'watermark': now.isoformat(), 'as_of': now.isoformat(),
            'window': [start.isoformat(), end.isoformat()] if start and end else None}


def applied(query):
    return {key: query[key] for key in FILTERS if query.get(key)}


def matches(values, filters):
    return all(values.get(name) == value for name, value in filters.items())


def current_bindings(db, contexts, now):
    ids = [item['binding_id'] for item in contexts.values() if item['binding_id']]
    if not ids:
        return set()
    return {(row['binding_id'],row['generation']) for row in db.execute(
        "SELECT r.binding_id,r.generation FROM sim_lab_runs r JOIN sim_lab_sessions m ON m.epoch=r.module_epoch "
        "JOIN sim_lab_sessions b ON b.epoch=r.bank_epoch "
        "JOIN sim_lab_managers a ON a.epoch=r.manager_epoch WHERE r.binding_id=ANY(?) "
        "AND r.phase IN ('ready','exchanging','waiting_reset') AND m.retired_at IS NULL AND a.retired_at IS NULL "
        "AND b.retired_at IS NULL AND m.valid_until>? AND a.valid_until>? AND b.valid_until>? "
        "UNION ALL SELECT binding_id,binding_generation FROM softsim_sessions "
        "WHERE binding_id=ANY(?) AND ended_at IS NULL AND expires_at>? "
        "UNION ALL SELECT binding_id,generation FROM pcsc_leases WHERE binding_id=ANY(?) AND ended_at IS NULL "
        "AND expires_at>?", (ids,now,now,now,ids,now,ids,now))}


def link_state(context, current):
    if not context['binding_id']:
        return 'unbound'
    if context['synthetic_binding']:
        return 'matching'
    if context['observed_state'] in (None, 'unknown'):
        return 'pending'
    if context['desired_state'] != context['observed_state']:
        return 'mismatch'
    return 'matching' if (context['binding_id'],context['binding_generation']) in current else 'unconfirmed'


def sim_operator(imsi, confirmed=None, operator=None, *, ambiguous=False):
    """Project only a carrier label or PLMN. Never send an IMSI to the dashboard."""
    if ambiguous:
        return None
    plmn = confirmed or home_plmn(imsi or '')
    if not plmn:
        return None
    return operator or single(reference()[1].get(plmn)) or f'{plmn[:3]}/{plmn[3:]}'


def roaming_detail(observation, state, domain, packet, gateway, sim, binding):
    """Explain a numeric comparison or show a separate packet registration."""
    if state.get('modem_roaming_state') is not None:
        return {'kind': 'plmn', 'basis': state['roaming_basis'], 'modem': state['modem_roaming_state'],
                'source': (state['report'] or {}).get('source') if not state.get('registration_source') else None}
    if (domain != 'CS' or state['registration_state'] != 'registered' or state['freshness'] != 'fresh'
            or state['roaming_badge'] or not gateway or gateway['line_gsm_state'] != 'registered'
            or not sim or binding != 'matching'):
        return None
    since = gateway.get('line_registration_since')
    reading = packet.get('registration')
    for key in ('PS', 'EPS'):
        other = observation['domains'][key]
        report = other['report']
        if other['freshness'] == 'fresh' and report:
            at = report['observed_at'] or report['received_at']
            if other['roaming_badge'] == 'current' and (not since or datetime.fromisoformat(at) >= datetime.fromisoformat(since)):
                return {'kind': 'packet', 'domain': key, 'source': report['source'], 'observed_at': at}
        elif reading and reading['domain'] == key and reading['roaming']:
            return {'kind': 'packet', 'domain': key, 'source': 'CGREG' if key == 'PS' else 'CEREG',
                    'observed_at': reading['observed_at']}
    return None


def line_projection(context, observation, sim, provider, domain, current, gateway, packet):
    state = observation['domains'][domain]
    # A gateway fallback can keep a stale modem report for historical roaming.
    report = {} if state.get('registration_source') else (state['report'] or {})
    recent = [item for item in observation['diagnostics'] if item['freshness'] == 'fresh']
    radio = {**(next((item['values'] for item in recent if item['values'].get('cell')), {})), **report.get('values', {})}
    signal = next((item['values']['signal'] for item in recent if item['values'].get('signal')), None)
    observed_state, binding = context['observed_state'], link_state(context, current)
    if gateway and context['desired_state'] == 'bound' and gateway['gateway_report_fresh']:
        if gateway['observed_state'] == 'bound':
            observed_state, binding = 'bound', 'matching'
        elif gateway['observed_state'] == 'different_sim':
            observed_state, binding = 'different_sim', 'mismatch'
    native_report = state.get('registration_source') == 'gateway_report'
    if gateway and (native_report or report.get('source') == 'CREG') and signal is None and gateway['line_rssi'] is not None:
        signal = {'value': gateway['line_rssi'], 'unit': 'RSSI'}
    roaming = state['report'] or {}
    home = observation['subscription']
    carrier = sim_operator(sim['imsi'], home['home_plmn'], home['home_operator'],
                           ambiguous=home['home_basis'] == 'ambiguous') if sim else None
    return {'id': context['line_id'], 'line_id': context['line_id'], 'gateway': context['gateway'], 'device_id': context['device_id'],
            'ordinal': context['ordinal'], 'enabled': bool(context['enabled']), 'site_id': context['site_id'],
            'status': state['registration_state'], 'freshness': state['freshness'],
            'roaming': state['roaming_state'], 'roaming_badge': state['roaming_badge'],
            'roaming_detail': roaming_detail(observation, state, domain, packet, gateway, sim, binding),
            'packet_attached': packet.get('packet_attached', gateway['line_packet_attached'] if gateway else None),
            'pdp_active': packet.get('pdp_active'),
            'policy_blocked': state['policy'].get('alert', False), 'policy_revision': state['policy'].get('revision'),
            'home_plmn': observation['subscription']['home_plmn'], 'serving_plmn': observation['serving']['plmn'],
            'home_operator': carrier,
            'home_confidence': observation['subscription']['confidence'],
            'serving_operator': observation['serving']['operator'], 'rat': radio.get('rat'),
            'lac': radio.get('lac'), 'tac': radio.get('tac'), 'cell': radio.get('cell'), 'signal': signal,
            'sim_id': sim['id'] if sim else None, 'sim_label': sim['label'] if sim else None,
            'source': provider['kind'] if provider else None, 'source_id': provider['id'] if provider else None,
            'source_label': provider['name'] if provider else None,
            'binding_id': context['binding_id'], 'binding_generation': context['binding_generation'],
            'binding': binding, 'desired': context['desired_state'], 'observed': observed_state,
            'channel': gateway['gateway_sim_wire_id'] if gateway else None,
            'bank_slot': gateway['bank_slot_ordinal'] if gateway and provider and provider['kind']=='dbl_sim_bank' else None,
            'remote_sim_path': gateway['remote_sim_path'] if gateway and provider else None,
            'slot_last_seen': gateway['bank_sim_seen_at'] if gateway and provider else None,
            'observed_at': state.get('registration_observed_at') or report.get('observed_at') or report.get('received_at'),
            'observed_source': 'Gateway report' if native_report else state.get('registration_source') or report.get('source'),
            'roaming_source': network_store.roaming_source(state), 'roaming_domain': domain,
            'roaming_observed_at': (state.get('registration_observed_at') if state.get('modem_roaming_state') else None)
                                   or roaming.get('observed_at') or roaming.get('received_at')}


def inventory(db, user, filters, domain, now):
    sites = {row['id']: row for row in scope_records(db, user, 'sites')}
    groups = scope_records(db, user, 'groups')
    source_rows = scope_records(db, user, 'sim_sources')
    sources = {row['id']: row for row in source_rows}
    sims = {row['id']: row for row in scope_records(db, user, 'sims')}
    visible_bindings = {row['id'] for row in scope_records(db, user, 'bindings')}
    gateway_filters = {key: value for key, value in filters.items() if key not in LINE_FILTERS}
    devices = scope_records(db, user, 'devices')
    candidates = [row for row in devices if row['kind'] == 'gateway']
    visible_banks = {row['id'] for row in devices if row['kind'] == 'simbank'}
    gateways = {row['id']: row for row in candidates if matches({**row, 'device_id': row['id']}, gateway_filters)}
    catalog = network_store.registry(db)
    lines, available = [], []
    ordered_ids = [line['id'] for line in scope_records(db, user, 'lines') if line['device_id'] in gateways]
    contexts = network_store.line_contexts(db,ordered_ids)
    reports = binding_reports(db, ordered_ids, location=True, include_local_card=True)
    gateway_gsm.supplement(db, reports)
    # A disconnected bank cannot identify a live card, but the operator
    # still needs the path and incidents for the assigned slot.
    missing = [r['sim_id'] for r in reports.values() if r['binding_id'] in visible_bindings
               and r['bank_slot_id'] and r['sim_id'] not in sims]
    assigned_sources = {}
    if missing:
        predicate, args = visibility(db, user, 'sims')
        assigned_sources = {r['id']: r['source_id'] for r in db.execute(
            f'SELECT id,source_id FROM sims WHERE id=ANY(?) AND ({predicate})', (missing, *args),
        )}
    for context in contexts.values():
        if context['binding_id'] and context['binding_id'] not in visible_bindings:
            context.update(sim_id=None, sim_alias=None, imsi=None, iccid=None, sim_group=None, binding_id=None,
                           binding_generation=None, desired_state=None, observed_state=None, synthetic_binding=False, stamp='')
        ident = context['line_id']
        gateway = reports.get(ident)
        if gateway and (gateway['binding_id'] != context['binding_id'] or gateway['generation'] != context['binding_generation']):
            reports.pop(ident)
        elif (gateway and not context['sim_id'] and context['desired_state'] == 'bound' and
              gateway['observed_state'] == 'bound' and gateway['sim_id'] in sims):
            contexts[ident] = network_store.confirmed_context(context, sims[gateway['sim_id']])
    current = current_bindings(db,contexts,now)
    observations = network_store.snapshots(db,contexts,now,catalog,gateways=reports)
    # Apply the same session and card checks as GoIP lines. Keep IP addresses out of the dashboard.
    packets = pdp_status.for_lines(db, reports, visible_bindings, include_registration=domain == 'CS')
    for ident in ordered_ids:
        context = contexts[ident]
        observation = observations[ident]
        gateway = reports.get(ident)
        sim = sims.get(context['sim_id'])
        if gateway and context['desired_state'] == 'bound' and sim is None:
            sim = sims.get(gateway['sim_id'])
        provider = sources.get(sim['source_id']) if sim else None
        if not sim and gateway and context['desired_state'] == 'bound':
            provider = sources.get(assigned_sources.get(gateway['sim_id']))
        item = line_projection(context, observation, sim, provider, domain, current, gateway, packets.get(ident, {}))
        sample = cell_locations.evidence(context, observation, gateway)
        item['_cell'] = sample
        if sample.get('cell') and not item['cell']:
            item.update(cell=sample['cell'], rat=sample['rat'])
            item['tac' if sample['rat'] in ('LTE', 'NR') else 'lac'] = sample['region']
        if provider and provider['device_id'] not in visible_banks:
            item['bank_slot'] = None
        available.append(item)
        if matches(item, {key: value for key, value in filters.items() if key in LINE_FILTERS}):
            lines.append(item)
    if set(filters).intersection(LINE_FILTERS):
        included = {line['device_id'] for line in lines}
        gateways = {key: value for key, value in gateways.items() if key in included}
    return sites, groups, sources, sims, candidates, gateways, lines, available


def transport(db, gateways, lines, now):
    line_ids = [item['id'] for item in lines if item['enabled']]
    evidence = db.execute(
        'SELECT device_id,kind,MAX(observed) AS observed,BOOL_OR(active) AS active FROM ('
        "SELECT l.device_id,'sms' AS kind,s.last_seen AS observed,s.retired_at IS NULL AND s.network_valid_until>? AS active "
        'FROM sms_lab_sessions s JOIN lines l ON l.id=s.line_id WHERE s.line_id=ANY(?) UNION ALL '
        "SELECT l.device_id,'sms',c.last_seen,c.last_seen>? - interval '60 seconds' FROM gateway_credentials c "
        "JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.line WHERE c.protocol='sms' AND l.id=ANY(?) UNION ALL "
        "SELECT l.device_id,'sim',c.last_seen,c.line_session_id IS NOT NULL "
        "FROM remote_sim_credentials c "
        'JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.ordinal WHERE c.role=2 AND l.id=ANY(?) UNION ALL '
        "SELECT c.device_id,'radmin',c.last_seen,c.radmin_connection_id IS NOT NULL FROM gateway_credentials c "
        "WHERE c.protocol='radmin' AND c.device_id=ANY(?)"
        ') evidence GROUP BY device_id,kind', (now,line_ids,now,line_ids,line_ids,list(gateways))).fetchall()
    observed = {}
    for row in evidence:
        observed.setdefault(row['device_id'], {})[row['kind']] = row
    uptime = gateway_uptime.reports(db, list(gateways), diagnostics=False)
    cards = []
    for ident, gateway in gateways.items():
        measurement = uptime.get(ident, {})
        endpoints = observed.get(ident, {})
        latest = max((value['observed'] for value in endpoints.values() if value['observed']), default=None)
        checks = [kind for kind in TRANSPORT_LABELS if endpoints.get(kind, {}).get('active') and gateway['enabled']]
        state = 'disabled' if not gateway['enabled'] else 'online' if checks else 'stale' if latest else 'unknown'
        cards.append({'id':ident,'name':gateway['name'],'site_id':gateway['site_id'],'state':state,
                      'model':gateway['model'],'firmware':gateway['firmware'],
                      'uptime_seconds':measurement.get('seconds'), 'uptime_fresh':measurement.get('fresh', False),
                      'uptime_at':datetime.fromisoformat(measurement['observed_at']).isoformat() if measurement.get('observed_at') else None,
                      'boot_at':datetime.fromisoformat(measurement['boot_at']).isoformat() if measurement.get('boot_at') else None,
                      'transports': {kind: 'online' if kind in checks else 'stale' if row['observed'] else 'waiting_registration'
                                     for kind, row in endpoints.items()} if gateway['enabled'] else {},
                      'observed_at':latest.isoformat() if latest else None})
    return cards


def sms_cohort(db, user, start, end, filters, active_lines):
    predicate, args = visibility(db, user, 'messages')
    if set(filters).intersection(set(LINE_FILTERS) - {'line_id','source_id','source'}):
        return []
    clauses, values = [], []
    for name, column in (('site_id','p.site_id'),('device_id','p.device_id'),('line_id','p.line_id'),
                         ('profile_id','p.profile_id'),('source_id','p.source_id'),('source','ss.kind'),('group_id','d.group_id'),
                         ('model','d.model'),('firmware','d.firmware')):
        if name in filters:
            clauses.append(f' AND {column}=?')
            values.append(filters[name])
    return db.execute(
        "WITH recent AS (SELECT DISTINCT job_id FROM sms_lab_parts WHERE submitted_at>=? AND submitted_at<?) "
        "SELECT r.job_id,MAX(x.submitted_at) AS stamp, COUNT(*) AS segments, "
        "COUNT(*) FILTER (WHERE x.delivery_state IN ('delivered','failed')) AS reported, "
        "BOOL_AND(x.delivery_state='delivered') AS delivered, BOOL_OR(x.delivery_state='failed') AS failed "
        "FROM recent JOIN sms_lab_runs r USING(job_id) JOIN sms_lab_parts x ON x.job_id=r.job_id "
        "JOIN jobs ON jobs.id=r.job_id JOIN messages ON messages.id=jobs.target_id "
        "JOIN job_plans p ON p.job_id=jobs.id JOIN devices d ON d.id=p.device_id "
        "LEFT JOIN sim_sources ss ON ss.id=p.source_id "
        f"WHERE r.kind='sms.send' AND r.state='submitted' AND p.line_id=ANY(?) AND {predicate}" + ''.join(clauses) +
        " GROUP BY r.job_id HAVING MAX(x.submitted_at)>=? AND MAX(x.submitted_at)<? ORDER BY stamp,r.job_id",
        (start,end,active_lines,*args,*values,start,end)).fetchall()


def bucketed(db, user, start, end, previous_start, cutoff, scoped_lines, filters):
    seconds = max(60, ceil((end-start).total_seconds()/24))
    count = ceil((end-start).total_seconds()/seconds)
    candidates = sms_cohort(db,user,previous_start,end,filters,scoped_lines)
    recent = [row for row in candidates if row['stamp']>=start]
    previous = len(candidates)-len(recent)
    inbound = []
    errors = []
    can_attribute = set(filters) <= {'line_id','device_id'}
    if can_attribute:
        # Older native messages do not carry a durable group attribution for the SIM.
        # Scoped roles only see inbound events with matching historical scope evidence.
        evidence = ''
        args = []
        if user['role']!='admin':
            sim_filter, sim_args = visibility(db,user,'sims')
            evidence = (' AND EXISTS (SELECT 1 FROM network_observations n JOIN sims ON sims.id=n.sim_id '
                        'WHERE n.epoch=e.epoch AND n.context_stamp=e.subscription_context '
                        f'AND n.received_at<=e.received_at AND {sim_filter})')
            args.extend(sim_args)
        inbound = db.execute(
            'SELECT FLOOR(EXTRACT(EPOCH FROM (e.received_at-?::timestamptz)) / ?)::int AS bucket,COUNT(*) AS amount '
            'FROM sms_lab_events e JOIN sms_lab_sessions s USING(epoch) WHERE e.kind=\'RECEIVE\' AND s.line_id=ANY(?) '
            'AND e.received_at>=? AND e.received_at<?'+evidence+' GROUP BY 1', (start,seconds,scoped_lines,start,end,*args)).fetchall()
        predicate, params = visibility(db,user,'messages')
        native_inbound = db.execute(
            'SELECT FLOOR(EXTRACT(EPOCH FROM (created_at::timestamptz-?::timestamptz)) / ?)::int AS bucket,COUNT(*) AS amount '
            "FROM messages WHERE direction='incoming' AND status='received' AND line_id=ANY(?) "
            f'AND created_at::timestamptz>=? AND created_at::timestamptz<? AND {predicate} GROUP BY 1',
            (start,seconds,scoped_lines,start,end,*params),
        ).fetchall()
        counts = Counter()
        for row in (*inbound, *native_inbound):
            counts[row['bucket']] += row['amount']
        inbound = [{'bucket': bucket, 'amount': amount} for bucket, amount in counts.items()]
        errors = db.execute(
            'SELECT FLOOR(EXTRACT(EPOCH FROM (a.finished_at-?::timestamptz)) / ?)::int AS bucket,COUNT(*) AS amount '
            'FROM job_attempts a JOIN jobs ON jobs.id=a.job_id JOIN job_plans p ON p.job_id=jobs.id '
            'JOIN messages ON messages.id=jobs.target_id WHERE jobs.kind=\'sms.send\' '
            f"AND a.phase IN ('failed','unknown') AND p.line_id=ANY(?) AND a.finished_at>=? AND a.finished_at<? AND {predicate} GROUP BY 1",
            (start,seconds,scoped_lines,start,end,*params)).fetchall()
    outgoing = Counter(int((row['stamp']-start).total_seconds()//seconds) for row in recent)
    received, failed = ({row['bucket']:row['amount'] for row in rows} for rows in (inbound,errors))
    points = [{'time':(start+timedelta(seconds=seconds*i)).isoformat(), 'submitted':outgoing.get(i),
               'received':received.get(i), 'failed':failed.get(i)} for i in range(count)]
    latest = [row['stamp'] for row in recent]
    segments = sum(row['segments'] for row in recent)
    reported = sum(row['reported'] for row in recent)
    delivery = sum(row['delivered'] for row in recent)
    return points, seconds, {'submitted':len(recent), 'previous':previous if candidates else None, 'segments':segments,
           'reported':reported, 'delivered':delivery, 'last':max(latest).isoformat() if latest else None,
           'received':sum(received.values()) if can_attribute else None,
           'failed':sum(failed.values()) if can_attribute else None,
           'pending':sum(not row['delivered'] and not row['failed'] and row['stamp']>cutoff-timedelta(minutes=15)
                         for row in recent)}


def queue_rows(db, user, lines, now):
    predicate, args = visibility(db,user,'jobs')
    stages = ('waiting_adapter','queued','claimed','dispatching','unknown')
    rows = db.execute(
        "SELECT jobs.id,jobs.status,jobs.created_at,m.line_id FROM jobs JOIN messages m ON m.id=jobs.target_id "
        f"WHERE jobs.kind='sms.send' AND jobs.status=ANY(?) AND m.line_id=ANY(?) AND {predicate} "
        'ORDER BY jobs._row_order DESC', (list(stages), lines, *args)).fetchall()
    for row in rows:
        created = timestamp(row['created_at'])
        row['age_seconds'] = max(0, int((now-created).total_seconds())) if created else None
    return rows


def virtual_lines(db, user, filters, now):
    """Select only display fields. A virtual line has no gateway or cellular domain."""
    if user['role'] != 'admin' or set(filters) - {'group_id', 'source_id', 'source'}:
        return None
    from .vowifi import EXPIRED, show_expiry

    kind = "COALESCE(src.kind, CASE WHEN sl.id IS NOT NULL THEN 'dbl_sim_bank' END)"
    predicates, values = [], []
    for key, column in (('group_id', 's.group_id'), ('source_id', 's.source_id'), ('source', kind)):
        if key in filters:
            predicates.append(column + '=?')
            values.append(filters[key])
    where = ' AND '.join(predicates) or 'TRUE'
    rows = db.execute(f"""
        SELECT v.id,v.name,v.display_number,v.binding_number,v.state,v.updated_at,v.generation,v.restart_pending,v.expired,
               v.sim_id IS NOT NULL AS assigned,s.imsi,s.iccid,v.ims_imsi,v.ims_iccid,v.ims_plmn,p.mnc_length,
               v.lease_until,v.expires_at,s.source_id,{kind} AS source,
               COALESCE(bank.name,src.name) AS source_label,sl.ordinal AS bank_slot
        FROM (SELECT id,name,state,updated_at,sim_id,generation,restart_pending,binding_number,lease_until,
                     row_number() OVER (ORDER BY sim_id IS NULL,state='idle',binding_number,name,id) AS display_number,
                     ims_session->>'imsi' AS ims_imsi,ims_session->>'iccid' AS ims_iccid,ims_session->>'plmn' AS ims_plmn,
                     {EXPIRED} AS expired,ims_session #>> '{{sip,expires_at}}' AS expires_at
              FROM vowifi_lines) v
        LEFT JOIN sims s ON s.id=v.sim_id
        LEFT JOIN softsim_profiles p ON p.sim_id=s.id AND p.removed_at IS NULL
        LEFT JOIN sim_sources src ON src.id=s.source_id
        LEFT JOIN slots sl ON sl.id=s.slot_id
        LEFT JOIN devices bank ON bank.id=sl.device_id
        WHERE {where}
        ORDER BY v.display_number
    """, tuple(values))
    result = []
    for row in rows:
        show_expiry(row)
        expires = None
        if row['state'] == 'registered':
            lease = row['lease_until']
            try:
                expires = datetime.fromisoformat(row['expires_at'] or '')
            except ValueError:
                pass
            if not (row['assigned'] and lease and lease > now and expires and expires.tzinfo and expires > now):
                row['state'] = 'unknown'
                expires = None
        # Match the current inventory number even when a group filter hides earlier lines.
        name = f"VoWiFi line {row['display_number']}"
        if row['binding_number'] is None and not re.fullmatch(r'VoWiFi line [0-9]+', row['name']):
            name += ' · ' + row['name']
        item = {key: row[key] for key in ('id', 'assigned', 'state', 'source', 'source_id', 'source_label', 'bank_slot')}
        imsi = row['imsi'] or ''
        plmn = imsi[:3 + row['mnc_length']] if imsi and row['mnc_length'] else None
        if (row['state'] == 'registered' and row['ims_imsi'] and row['ims_plmn']
                and row['ims_imsi'].startswith(row['ims_plmn']) and re.fullmatch('[0-9]{5,6}', row['ims_plmn'])
                and (row['ims_iccid'] == row['iccid'] if row['iccid'] else row['ims_imsi'] == imsi)):
            imsi, plmn = row['ims_imsi'], row['ims_plmn']
        item.update(name=name, home_operator=sim_operator(imsi, plmn), updated_at=row['updated_at'].isoformat(),
                    expires_at=expires.isoformat() if expires else None)
        result.append(item)
    return result


def service_states(db, user, gateways, lines, start, end, now, filters, virtual):
    devices = [item['id'] for item in gateways]
    ussd_filter, ussd_args = visibility(db,user,'ussd')
    ussd = db.execute(
        'SELECT COUNT(*) FILTER(WHERE r.state=\'active\') AS active, '
        'COUNT(*) FILTER(WHERE r.state IN (\'responded\',\'closed\') AND a.finished_at>=? AND a.finished_at<?) AS completed, '
        'COUNT(*) FILTER(WHERE r.state IN (\'failed\',\'unknown\') AND a.finished_at>=? AND a.finished_at<?) AS failures '
        'FROM sms_lab_runs r JOIN jobs ON jobs.id=r.job_id JOIN ussd ON ussd.id=jobs.target_id '
        'JOIN job_attempts a ON a.id=r.attempt_id '
        f"WHERE r.kind='ussd.start' AND ussd.line_id=ANY(?) AND {ussd_filter}", (start,end,start,end,lines,*ussd_args)).fetchone()
    remote_filter, remote_args=visibility(db,user,'remotes')
    remote=db.execute('SELECT COUNT(*) AS total FROM remote_lab_leases l JOIN remotes ON remotes.id=l.remote_id '
                      f"WHERE l.state IN ('ready','active') AND l.expires_at>? AND remotes.device_id=ANY(?) AND {remote_filter}",
                      (now,devices,*remote_args)).fetchone()['total']
    job_filter, job_args=visibility(db,user,'jobs')
    active=db.execute("SELECT COUNT(*) AS total FROM job_attempts a JOIN jobs ON jobs.id=a.job_id "
                      f"WHERE a.phase IN ('claimed','dispatching') AND a.lease_until>? AND a.device_id=ANY(?) AND {job_filter}",
                      (now,devices,*job_args)).fetchone()['total']
    services = [{'label':'Portal API','status':'Responding','tone':'good'},
                {'label':'PostgreSQL','status':'Connected','tone':'good'}]
    for kind, label in TRANSPORT_LABELS.items():
        statuses = [item['transports'][kind] for item in gateways if kind in item['transports']]
        if statuses:
            connected = statuses.count('online')
            services.append({'label':label,'status':f'{connected} of {len(statuses)} gateways online',
                             'online':connected,'total':len(statuses),
                             'tone':'good' if connected == len(statuses) else 'warn', 'transport':kind})
        else:
            services.append({'label':label,'status':'No configured gateways','tone':'neutral','transport':kind})
    services.extend([
        {'label':'Worker leases','status':f'{active} active leases','tone':'neutral'},
        {'label':'Native USSD','status':f'{ussd["active"]} active · {ussd["completed"]} completed',
         'detail':f'{ussd["failures"]} failed or unknown in the period' if ussd['failures'] else None,
         'tone':'warn' if ussd['failures'] else 'neutral'},
        {'label':'RADMIN web access','status':f'{remote} ready or active leases','tone':'neutral'},
    ])
    assigned = [line for line in virtual or () if line['assigned']]
    if assigned:
        current = sum(line['state'] == 'registered' for line in assigned)
        services.append({'label':'VoWiFi · IMS','status':f'{current} of {len(assigned)} registered',
                         'tone':'good' if current == len(assigned) else 'neutral'})
    if user['role'] == 'admin' and set(filters) <= {'group_id'}:
        group = filters.get('group_id')
        integrations = db.execute(
            'SELECT COUNT(*) FILTER(WHERE c.enabled) AS enabled FROM integration_channels c '
            'WHERE (?::text IS NULL OR c.group_id=?)', (group,group)).fetchone()['enabled']
        if integrations:
            deliveries = db.execute(
                "SELECT COUNT(*) FILTER(WHERE d.status='acknowledged') AS acknowledged, "
                "COUNT(*) FILTER(WHERE d.status IN ('failed_terminal','expired','unknown')) AS failed "
                'FROM integration_deliveries d JOIN integration_channels c ON c.id=d.channel_id '
                'WHERE d.created_at>=? AND d.created_at<? AND (?::text IS NULL OR c.group_id=?)',
                (start,end,group,group)).fetchone()
            services.append({'label':'Integrations','status':f'{integrations} enabled',
                             'detail':f'{deliveries["acknowledged"]} acknowledged · {deliveries["failed"]} failed or unknown in the period',
                             'tone':'warn' if deliveries['failed'] else 'neutral'})
    return services


def site_transport_incidents(devices, lines, sites):
    by_site = {}
    for device in devices:
        if device['state'] != 'disabled' and device['site_id'] in sites:
            by_site.setdefault(device['site_id'], []).append(device)
    active, grouped = [], set()
    for site_id, members in by_site.items():
        if len(members) < 2 or any(device['state'] != 'stale' for device in members):
            continue
        affected = [line['id'] for line in lines if line['enabled'] and line['site_id'] == site_id]
        grouped.update(affected)
        active.append({'id':'site-transport-'+site_id, 'kind':'site_transport_expired', 'site_id':site_id,
                       'line_id':None, 'gateway':sites[site_id]['name'], 'ordinal':None,
                       'title':'Site transport observations expired', 'severity':'critical',
                       'affected_gateways':len(members), 'affected_lines':len(affected),
                       'reported_at':max(device['observed_at'] for device in members),
                       'suppressed':False, 'acknowledged':False, 'suppressed_until':None, 'suppression_reason':None})
    return active, grouped


def incidents(db, lines, now, devices, sites):
    active, grouped = site_transport_incidents(devices, lines, sites)
    observations = {line['id']:line for line in lines}
    actions = {row['id']:row for row in db.execute('SELECT * FROM dashboard_incident_actions WHERE line_id=ANY(?)',
                                                  (list(observations),))}
    for line in lines:
        if not line['enabled']:
            continue
        causes = []
        if line['freshness']=='fresh' and line['status']=='denied':
            causes.append(('registration_denied','critical','Registration denied'))
        if line['policy_blocked']:
            causes.append(('roaming_blocked','critical','Roaming policy blocks activity'))
        if line['binding']=='mismatch':
            causes.append(('binding_mismatch','warning','Binding state differs'))
        if line['freshness']=='stale' and line['id'] not in grouped:
            causes.append(('registration_stale','warning','Registration observation expired'))
        path = line['remote_sim_path']
        if line['desired'] == 'bound' and path in REMOTE_SIM_ISSUES:
            causes.append((path, 'warning', REMOTE_SIM_ISSUES[path]))
        for code, level, title in causes:
            key = sha256(network_store.encoded([line['id'],line['binding_generation'],code,line['policy_revision']]).encode()).hexdigest()[:28]
            action=actions.get(key,{})
            suppressed = bool(action.get('suppressed_until') and action['suppressed_until']>now)
            active.append({'id':key,'line_id':line['id'],'gateway':line['gateway'],'ordinal':line['ordinal'],
                           'title':title,'severity':level,
                           'reported_at':(line['slot_last_seen'] or line['observed_at']) if code == path else line['observed_at'],
                           'suppressed':suppressed,
                           'acknowledged':bool(action.get('acknowledged_at')),
                           'suppressed_until':action['suppressed_until'].isoformat() if suppressed else None,
                           'suppression_reason':action.get('suppression_reason') if suppressed else None})
    active.sort(key=lambda item:(SEVERITY[item['severity']],item['suppressed'],item['gateway'],item['ordinal'] or 0))
    return active


def native_bank_slots(db, user, banks):
    predicate, args = visibility(db, user, 'devices')
    return {row['slot_id']: row for row in db.execute(
        'SELECT n.slot_id,t.device_id,n.presence,n.iccid,n.imsi,devices.name AS bank,c.wire_id,'
        'n.identity_read,n.power,c.last_seen FROM simbank_native_slots n '
        'JOIN remote_sim_credentials c ON c.generation=n.generation AND c.role=1 '
        'JOIN slots t ON t.id=n.slot_id AND t.device_id=c.device_id AND t.ordinal=c.ordinal '
        'JOIN devices ON devices.id=t.device_id '
        f'WHERE t.device_id=ANY(?) AND n.connection_id IS NOT NULL AND devices.enabled=1 AND {predicate}',
        (list(banks), *args),
    )}


def source_inventory(db, user, sources, sims, filters, lines, now):
    line_filters = set(filters).intersection(set(LINE_FILTERS)-{'source','source_id'})
    selected_sims = {line['sim_id'] for line in lines} if line_filters or set(filters).intersection({'device_id','profile_id','model','firmware'}) else None
    site = filters.get('site_id')
    site_sims = {line['sim_id'] for line in lines if line['site_id']==site}
    sources = {key: source for key, source in sources.items() if matches(
        {'group_id':source['group_id'],'source_id':key,'source':source['kind']},
        {name:filters[name] for name in ('group_id','source_id','source') if name in filters},
    )}
    banks = {source['device_id']:source for source in sources.values() if source['kind']=='dbl_sim_bank' and source['enabled']}
    ready = Counter()
    total = Counter()
    configured = Counter()
    money = Counter()
    activity = Counter()
    live_slots = native_bank_slots(db, user, banks)
    labels = {}
    physical, software = Counter(), Counter()
    reads = physical_sim.bank_usim_reads(db, [s['id'] for s in sims.values() if s['bank_iccid']])
    serving = Counter(network_country(line['serving_plmn']) for line in lines
                      if line['enabled'] and line['freshness'] == 'fresh' and line['status'] in network_store.REGISTERED)
    connected = {slot_id for slot_id, slot in live_slots.items() if selected_sims is None
                 and (not site or banks[slot['device_id']]['site_id']==site)}
    for sim in sims.values():
        source = sources.get(sim['source_id'])
        if selected_sims is not None and sim['id'] not in selected_sims:
            continue
        if not source and (sim['source_id'] or filters.get('source') or filters.get('source_id')):
            continue
        if filters.get('group_id') and filters['group_id']!=sim['group_id']:
            continue
        if site and (not source or source['site_id']!=site) and sim['id'] not in site_sims:
            continue
        # The subscription list also contains physical cards without a provider.
        # Count each current identity once, never the history of earlier IMSIs.
        read = reads.get((sim['id'], sim['slot_id'], sim['bank_iccid']))
        imsi = sim['bank_imsi'] if sim['bank_reported'] else sim['imsi']
        counts = software if source and source['kind'] == 'software_sim' else physical
        counts[network_country(imsi=read['imsi'] if read else imsi)] += 1
        if not source:
            continue
        kind=source['kind']
        total[kind]+=1
        if not sim['enabled'] or not source['enabled']:
            continue
        configured[kind]+=1
        slot = live_slots.get(sim['slot_id']) if kind == 'dbl_sim_bank' else None
        if slot:
            connected.add(slot['slot_id'])
        check = {
            'dbl_sim_bank': ('SELECT 1 FROM simbank_slot_state s JOIN sim_lab_sessions b ON b.epoch=s.bank_epoch '
                             "WHERE s.sim_id=? AND s.presence='present' AND b.retired_at IS NULL AND b.valid_until>?"),
            'pcsc_reader': ('SELECT 1 FROM pcsc_readers r JOIN pcsc_agents a ON a.id=r.agent_id WHERE r.sim_id=? '
                            "AND r.state='present' AND a.connected AND NOT a.revoked AND a.last_seen>?::timestamptz-INTERVAL '12 seconds'"),
            'software_sim': 'SELECT 1 FROM softsim_profiles WHERE sim_id=? AND enabled AND ? IS NOT NULL',
        }.get(kind)
        native_ready = slot and slot['presence'] == 'present' and matches_card(sim, slot['iccid'], slot['imsi'])
        if native_ready:
            labels[slot['slot_id']] = sim_operator(slot['imsi'] or sim['imsi'])
        if native_ready or (check and db.execute(check,(sim['id'],now)).fetchone()):
            ready[kind]+=1
        value=balance.projection(db,sim,now)
        if value['current']:
            wallet=next((wallet for wallet in value['current']['wallets'] if wallet['kind']=='main'),None)
            if wallet:
                money[(wallet['unit'],value['health'])]+=1
        else:
            money[('Unknown','unknown')]+=1
        latest=db.execute('SELECT DISTINCT ON(kind) kind,state FROM activity_runs WHERE sim_id=? ORDER BY kind,occurrence DESC,id DESC',
                          (sim['id'],)).fetchall()
        for run in latest:
            activity[(run['kind'],run['state'])]+=1
    slots = sorted((live_slots[key] for key in connected),key=lambda row:(row['bank'],row['wire_id']))
    return ([{'type':kind,'total':total[kind],'enabled':configured[kind],'ready':ready[kind],
              **({'connected_slots':len(connected)} if kind == 'dbl_sim_bank' else {})}
             for kind in ('gateway_local','dbl_sim_bank','pcsc_reader','software_sim')],
            [{'currency':key[0],'health':key[1],'count':amount} for key,amount in sorted(money.items())],
            [{'kind':key[0],'state':key[1],'count':amount} for key,amount in sorted(activity.items())],
            [{'bank':row['bank'],'wire_id':row['wire_id'],'presence':row['presence'],'power':row['power'],
              'home_operator':labels.get(row['slot_id']) or (
                  sim_operator(row['imsi']) if row['presence']=='present' and user['role']=='admin' else None),
              'identity_read':row['identity_read'],'last_seen':row['last_seen'].isoformat() if row['last_seen'] else None}
             for row in slots],
            [{'country': name, 'physical': physical[name], 'software': software[name], 'serving': serving[name]}
             for name in sorted(physical.keys() | software.keys() | serving.keys(),
                                key=lambda name: (name is None, -physical[name]-software[name], -serving[name], name))])


def gateway_reports(db, lines, start, end):
    """Count recorded messages, including repeats, independently of the recent event list."""
    duration = (end - start).total_seconds()
    step = max(60, ceil(duration / 48))
    buckets = [{'time': (start + timedelta(seconds=i * step)).isoformat(),
                'login': None, 'logout': None, 'reset': None} for i in range(ceil(duration / step))]
    visible = {line['id']: line for line in lines}
    for row in db.execute(
        'SELECT l.id, floor(extract(epoch FROM (c.last_at - ?::timestamptz)) / ?)::int AS bucket, '
        'c.reason, sum(c.count) AS messages FROM device_connections c '
        'JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.endpoint '
        "WHERE l.id=ANY(?) AND c.service='sim' AND c.reason=ANY(?) AND c.last_at>=? AND c.last_at<? "
        'GROUP BY l.id,bucket,c.reason', (start, step, list(visible), list(REPORT_KINDS), start, end),
    ):
        key = REPORT_KINDS[row['reason']]
        point = buckets[row['bucket']]
        point[key] = (point[key] or 0) + row['messages']
        counts = visible[row['id']].setdefault('reports', {})
        counts[key] = counts.get(key, 0) + row['messages']
    return buckets


def network_events(db, user, lines, sims, start, end):
    line_ids = [line['id'] for line in lines]
    binding_ids = [line['binding_id'] for line in lines if line['source'] == 'dbl_sim_bank' and line['desired'] == 'bound']
    predicate, args = visibility(db, user, 'devices')
    trends = db.execute(
        'SELECT line_id,kind,stamp,messages FROM ('
        'SELECT n.line_id,n.kind,n.created_at AS stamp,1 AS messages FROM network_events n '
        'WHERE n.line_id=ANY(?) AND (n.sim_id IS NULL OR n.sim_id=ANY(?)) AND n.created_at>=? AND n.created_at<? '
        'UNION ALL SELECT l.id,c.reason,c.last_at,c.count FROM device_connections c '
        'JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.endpoint '
        "WHERE l.id=ANY(?) AND c.service='sim' AND c.reason=ANY(?) AND c.last_at>=? AND c.last_at<? "
        'UNION ALL SELECT b.line_id,c.reason,c.last_at,c.count FROM bindings b JOIN sims s ON s.id=b.sim_id '
        'JOIN slots t ON t.id=s.slot_id JOIN devices ON devices.id=t.device_id '
        'JOIN device_connections c ON c.device_id=t.device_id AND c.endpoint=t.ordinal '
        "WHERE b.id=ANY(?) AND c.service='sim' AND c.reason=ANY(?) "
        f'AND c.last_at>=? AND c.last_at<? AND c.last_at>=b.created_at::timestamptz AND {predicate}'
        ') AS evidence ORDER BY stamp DESC,line_id,kind LIMIT 100',
        (line_ids,list(sims),start,end,line_ids,list(NATIVE_LINE_EVENTS),start,end,
         binding_ids,list(BANK_SLOT_EVENTS),start,end,*args),
    )
    line_map = {line['id']:line for line in lines}
    return [{'time':event['stamp'].isoformat(),'line_id':event['line_id'],'kind':event['kind'],'count':event['messages'],
             'gateway':line_map[event['line_id']]['gateway'],'ordinal':line_map[event['line_id']]['ordinal']} for event in trends]


def summary(db, user, query):
    now=network_store.clock(db)
    start,end,mode=window(query,now)
    previous_start=(start.astimezone(time_zone(query))-timedelta(days=1)).astimezone(UTC) if query.get('period') in CALENDAR_PERIODS else start-(end-start)
    domain=query.get('domain','CS')
    if domain not in ('CS','PS','EPS','unspecified'):
        raise APIError(422,'Select a valid registration domain')
    filters=applied(query)
    sites,groups,sources,sims,candidates,gateways,lines,available=inventory(db,user,filters,domain,now)
    estimates, _ = cell_locations.locations(db, sites, lines, now)
    for line in available:
        line.pop('_cell')
    allowed_lines=[line['id'] for line in available]
    line_ids=[line['id'] for line in lines]
    virtual=virtual_lines(db,user,filters,now)
    devices=transport(db,gateways,lines,now)
    points,bucket,sms=bucketed(db,user,start,end,previous_start,now,allowed_lines if not set(filters).intersection(LINE_FILTERS) else line_ids,filters)
    queue=queue_rows(db,user,line_ids,now)
    site_devices = devices if set(filters) <= {'site_id', 'group_id'} else []
    incidents_now=incidents(db,lines,now,site_devices,sites)
    events=network_events(db,user,lines,sims,start,end)
    reports=gateway_reports(db,lines,start,end)
    ready,balances,activity,slots,countries=source_inventory(db,user,sources,sims,filters,lines,now)
    registration=Counter(line['status'] for line in lines if line['enabled'] and line['freshness']=='fresh')
    total_lines=sum(line['enabled'] for line in lines)
    total_devices=sum(device['state']!='disabled' for device in devices)
    total_bindings=sum(line['binding_id'] is not None and line['enabled'] for line in lines)
    online=sum(device['state']=='online' for device in devices)
    stale_devices=sum(device['state']=='stale' for device in devices)
    registered=sum(registration[state] for state in network_store.REGISTERED)
    matched=sum(line['binding']=='matching' and line['enabled'] for line in lines)
    known_bindings=matched+sum(line['binding']=='mismatch' and line['enabled'] for line in lines)
    pending=Counter(row['status'] for row in queue)
    depth=len(queue)-pending['unknown']
    oldest=max((row['age_seconds'] or 0 for row in queue if row['status']!='unknown'), default=None)
    critical=sum(row['severity']=='critical' and not row['suppressed'] for row in incidents_now)
    warnings=sum(row['severity']=='warning' and not row['suppressed'] for row in incidents_now)
    suppressed=sum(row['suppressed'] for row in incidents_now)
    covered=bool(sms['reported'])
    sms_scope_unavailable=bool(set(filters).intersection(set(LINE_FILTERS)-{'line_id','source_id','source'}))
    metrics=[
        metric('gateway_online_now',online if online else None,now=now,numerator=online,denominator=total_devices,
               sample_count=online,unknown=total_devices-online,reason=None if online else 'No fresh transport observation',
               status='stale' if stale_devices and not online else None,detail=f'{stale_devices} stale' if stale_devices else None),
        metric('line_registered_now',registered if registration else None,now=now,numerator=registered,denominator=total_lines,
               sample_count=sum(registration.values()),unknown=total_lines-sum(registration.values()),
               reason=None if registration else 'No fresh registration observation',
               detail=f'{registration["registered_roaming"]} roaming' +
               (f' · {registration["registered"]} with roaming unknown' if registration['registered'] else '')),
        metric('binding_matching_now',matched if total_bindings else None,now=now,numerator=matched,denominator=total_bindings,
               sample_count=known_bindings,unknown=total_bindings-known_bindings,reason=None if total_bindings else 'No configured bindings',
               detail=f'{total_bindings-matched} awaiting confirmation or mismatched' if total_bindings > matched else 'Confirmed assignments'),
        metric('sms_submitted',None if sms_scope_unavailable else sms['submitted'],now=now,start=start,end=end,
               sample_count=sms['submitted'],previous=sms['previous'],detail=f'{sms["segments"]} segments',
               reason='These filters have no durable SMS attribution' if sms_scope_unavailable else None,
               coverage='confirmed events only'),
        metric('sms_confirmed_delivery_rate',round(100*sms['delivered']/sms['submitted'],1) if covered else None,now=now,
               start=start,end=end,numerator=sms['delivered'],denominator=sms['submitted'],sample_count=sms['reported'],
               coverage=f'{sms["reported"]} of {sms["segments"]} segments with a correlated report',
               unknown=max(0,sms['submitted']-sms['delivered']),
               reason=None if covered else 'No correlated delivery reports' if sms['submitted'] else 'No submitted SMS in this scope',
               detail=f'{sms["pending"]} awaiting maturity'),
        metric('sms_queue',depth,now=now,sample_count=len(queue),unknown=pending['unknown'],detail=f'{oldest} s oldest' if oldest is not None else 'No pending SMS job'),
        metric('incident_counts',critical,now=now,sample_count=len(incidents_now),
               detail=f'{warnings} warnings · {suppressed} suppressed'),
        metric('server_health',None,now=now,status='observed',sample_count=2,detail='API serving · PostgreSQL connected',
               reason='Worker and host metrics require independent observations'),
    ]
    visible_sites={device['site_id'] for device in devices}
    return {'snapshot_id':uuid4().hex,'as_of':now.isoformat(),'window':{'from':start.isoformat(),'to':end.isoformat(),'mode':mode},
            'applied_filters':filters,'domain':domain,'effective_scope':'all' if user['role']=='admin' else 'assigned groups',
            'metrics':metrics,'series':points,'bucket_size':bucket,'sms':sms,'queue_counts':dict(pending),
            'gateways':devices,'lines':lines,'source_summary':ready,'countries':countries,'balances':balances,'activity':activity,
            'connected_slots':slots,'cell_locations':estimates,
            'sites':[{key:row[key] for key in ('id','name','country','timezone','latitude','longitude','location_source')}
                     for row in sites.values() if row['id'] in visible_sites or (not filters and not devices)],
            'options':{'site_id':[[row['id'],row['name']] for row in sites.values()],
                       'group_id':[[row['id'],row['name']] for row in groups],
                       'device_id':[[row['id'],row['name']] for row in candidates],
                       'source_id':[[row['id'],row['name']] for row in sources.values()]},
            'incidents':incidents_now,'events':events,'gateway_reports':reports,'queue':queue[:100],
            'vowifi_lines':virtual,
            'services':service_states(db,user,devices,line_ids,start,end,now,filters,virtual)}
