"""PostgreSQL observation history, projection, and roaming outbox."""
from collections import defaultdict
from datetime import datetime, timedelta
import hashlib
import json

from goipcore.network import reported_plmn
from goipcore.roaming import apply_network_match, network_match, policy_verdict, project_registration, resolve_operators
from goipcore.sim_identity import reference, single
from goipcore.telemetry import DOMAINS, REGISTRATION


REGISTERED = ('registered_home', 'registered_roaming', 'registered')
EMPTY_CATALOG = {'networks': [], 'complete_mcc': [], 'mvno_rules': []}


def encoded(value):
    return json.dumps(value, sort_keys=True, ensure_ascii=False, separators=(',', ':'))


def fingerprint(value):
    return hashlib.sha256(encoded(value).encode()).hexdigest()


def identity_stamp(context):
    return fingerprint([context['sim_id'], context['imsi'], context['iccid']])


def line_contexts(db, line_ids):
    results = db.execute(
        'SELECT l.id AS line_id,l.ordinal,d.id AS device_id,d.name AS gateway,d.enabled,d.profile_id, '
        'd.site_id, gs.name AS site,gs.country AS site_country,gs.timezone AS site_timezone, '
        'b.id AS binding_id,b.generation AS binding_generation,b.desired_state,b.observed_state, '
        '(at.run_id IS NOT NULL) AS synthetic_binding, '
        's.id AS sim_id,s.label AS sim_alias,s.imsi,s.iccid,s.group_id AS sim_group,s.source_id,s.slot_id, '
        'ps.country AS provider_country,src.enabled AS source_enabled '
        'FROM lines l JOIN devices d ON d.id=l.device_id LEFT JOIN sites gs ON gs.id=d.site_id '
        "LEFT JOIN bindings b ON b.line_id=l.id AND b.desired_state<>'released' "
        'LEFT JOIN activity_attachments at ON at.binding_id=b.id AND at.generation=b.generation '
        'AND at.ready AND at.ended_at IS NULL AND at.release_job IS NULL '
        "LEFT JOIN sims s ON s.id=b.sim_id AND s.enabled=1 AND b.desired_state='bound' "
        "AND (b.observed_state='bound' OR at.run_id IS NOT NULL) "
        'LEFT JOIN sim_sources src ON src.id=s.source_id LEFT JOIN sites ps ON ps.id=src.site_id WHERE l.id=ANY(?)',
        (line_ids,),
    )
    contexts = {}
    for result in results:
        result['stamp'] = fingerprint([result[key] for key in (
            'profile_id', 'binding_id', 'binding_generation', 'desired_state', 'observed_state', 'synthetic_binding',
            'sim_id', 'imsi', 'iccid', 'source_id', 'slot_id', 'source_enabled',
        )])
        contexts[result['line_id']] = result
    return contexts


def line_context(db, line_id):
    return line_contexts(db, [line_id]).get(line_id)


def confirmed_context(context, sim):
    """Use a confirmed SIM without changing the observation history stamp."""
    return {**context, 'sim_id': sim['id'], 'sim_alias': sim['label'], 'sim_group': sim['group_id'],
            'imsi': sim['imsi'], 'iccid': sim['iccid']}


def display_snapshots(db, ids, gateways, now=None):
    """Project current CS checks only for the caller's selected lines and matching assignments."""
    if not ids:
        return {}
    # Supplement copies only. Never feed an XML display value into job admission.
    from . import gateway_gsm
    gateways = {key: dict(gateways[key]) for key in ids}
    gateway_gsm.supplement(db, gateways)
    return gateway_snapshots(db, gateways, now)


def gateway_snapshots(db, gateways, now=None, *, require_enabled=False):
    if not gateways:
        return {}
    contexts = {}
    missing = {}
    for key, ctx in line_contexts(db, list(gateways)).items():
        gateway = gateways[key]
        if require_enabled and (not ctx['enabled'] or ctx['source_enabled'] == 0 or ctx['desired_state'] != 'bound'):
            continue
        if ctx['binding_id'] != gateway['binding_id'] or ctx['binding_generation'] != gateway['generation']:
            continue
        contexts[key] = ctx
        if not ctx['sim_id'] and gateway['observed_state'] == 'bound':
            missing[gateway['sim_id']] = key
    if missing:
        for sim in db.execute('SELECT s.id,s.label,s.group_id,s.iccid,s.imsi FROM sims s '
                              'LEFT JOIN sim_sources src ON src.id=s.source_id '
                              'WHERE s.id=ANY(?) AND s.enabled=1 AND COALESCE(src.enabled,1)=1', (list(missing),)):
            key = missing[sim['id']]
            contexts[key] = confirmed_context(contexts[key], sim)
    return snapshots(db, contexts, now or clock(db), registry(db), gateways=gateways)


def line_roaming(db, gateways, allowed):
    """Use the voice projection for visible assignments, independent of the panel filters."""
    ids = [key for key, gateway in gateways.items() if gateway['binding_id'] in allowed or
           (gateway['binding_id'] is None and gateway['line_gsm_state'] == 'registered')]
    result = {}
    for key, network in display_snapshots(db, ids, gateways).items():
        voice = network['domains']['CS']
        fields = {'roaming_state': voice['roaming_state'], 'roaming_badge': voice['roaming_badge']}
        if registered(voice):
            fields['serving_operator'] = network['serving']['operator']
            if network['serving']['plmn']:
                fields['serving_plmn'] = network['serving']['plmn']
        if voice['roaming_badge']:
            report = voice['report'] or {}
            if 'modem_roaming_state' in voice:
                fields.update(roaming_basis=voice['roaming_basis'], modem_roaming_state=voice['modem_roaming_state'],
                              modem_source=None if voice.get('registration_source') else report.get('source'))
            fields.update(roaming_observed_at=voice.get('registration_observed_at') or report.get('observed_at') or report.get('received_at'),
                          roaming_source=roaming_source(voice), serving_plmn=network['serving']['plmn'],
                          home_plmn=network['subscription']['home_plmn'], home_operator=network['subscription']['home_operator'])
        result[key] = fields
    return result


def assigned_networks(db, reports):
    """Call only for visible assignments. Require a current report for the same SIM."""
    ids = [key for key, r in reports.items() if r['registration_state'] == 'registered'
           and r['observed_state'] == 'bound']
    return {key: {'serving_operator': value['serving']['operator'], 'serving_plmn': value['serving']['plmn']}
            for key, value in display_snapshots(db, ids, reports).items()
            if value['sim_id'] == reports[key]['sim_id'] and registered(value['domains']['CS'])}


def serving_identity(serving, operator=None, catalog=None):
    """Merge a current LOGIN name or numeric PLMN with scoped radio evidence for display."""
    operator = ' '.join((operator or '').split())
    code = reported_plmn(operator)
    if code and code.startswith('000'):
        code = None
    plmn = serving['plmn']
    if serving['basis'] == 'conflict' or (code and plmn and code != plmn):
        return dict(plmn=None, operator=None, country=None, basis='conflict', report=None)
    plmn = plmn or code
    match = next((n for n in catalog['data']['networks'] if n['plmn'] == plmn), {}) if catalog and plmn else {}
    names = (operator, serving['operator'], match.get('name'))
    name = next((s for s in names if s and not reported_plmn(s)), None)
    if plmn and not name:
        name = single(reference()[1].get(plmn))
    return dict(serving, plmn=plmn, operator=name, country=serving.get('country') or match.get('country'),
                basis='gateway_report' if code and not serving['plmn'] else serving['basis'])


def registry(db):
    entry = db.execute('SELECT revision,source,data FROM network_registry_revisions ORDER BY revision DESC LIMIT 1').fetchone()
    return entry if entry else {'revision': None, 'source': None, 'data': EMPTY_CATALOG}


def softsim_mnc_lengths(db, sim_ids):
    return {entry['sim_id']: entry['mnc_length'] for entry in db.execute(
        'SELECT sim_id,mnc_length FROM softsim_profiles WHERE sim_id=ANY(?) AND enabled '
        'AND removed_at IS NULL AND mnc_length IS NOT NULL', (sim_ids,))}


def subscription_operators(context, evidence, catalog, softsim_lengths):
    width = softsim_lengths.get(context['sim_id'])
    if width and evidence.get('mnc_length') is None:
        evidence = {**evidence, 'mnc_length': width, 'source': 'SoftSIM profile'}
    return resolve_operators(context, evidence, catalog['data'])


def subscription(db, context, catalog):
    evidence = db.execute('SELECT evidence FROM network_sim_evidence WHERE sim_id=? AND identity_stamp=?',
                          (context['sim_id'], identity_stamp(context))).fetchone() if context['sim_id'] else None
    lengths = softsim_mnc_lengths(db, [context['sim_id']]) if context['sim_id'] else {}
    return subscription_operators(context, evidence['evidence'] if evidence else {}, catalog, lengths)


def effective_policy(db, context):
    entry = db.execute(
        'SELECT revision,policy FROM network_policy_revisions WHERE sim_id=? OR group_id=? '
        'ORDER BY (sim_id IS NOT NULL) DESC,revision DESC LIMIT 1', (context['sim_id'], context['sim_group']),
    ).fetchone()
    return entry if entry else {'revision': None, 'policy': {}}


def clock(db):
    return db.execute('SELECT clock_timestamp() AS now').fetchone()['now']


def public_report(row):
    return {
        'id': row['id'], 'epoch': row['epoch'], 'domain': row['domain'], 'kind': row['kind'],
        'source': row['source'], 'profile': row['profile'], 'binding_generation': row['binding_generation'],
        'observed_at': row['observed_at'].isoformat() if row['observed_at'] else None,
        'received_at': row['received_at'].isoformat(), 'valid_until': row['valid_until'].isoformat(),
        'values': row['normalized'],
    }


def reports_query(line, stamp):
    return (
        'SELECT * FROM (SELECT DISTINCT ON (kind,domain,source,profile,epoch) * FROM network_observations '
        f'WHERE line_id={line} AND context_stamp={stamp} '
        'ORDER BY kind,domain,source,profile,epoch,COALESCE(observed_at,received_at) DESC,id) recent '
        'ORDER BY COALESCE(observed_at,received_at) DESC,id DESC LIMIT 128'
    )


def latest_reports(db, context):
    return db.execute(reports_query('?', '?'),
        (context['line_id'], context['stamp']),
    ).fetchall()


def serving_details(reports, epoch, now, online, catalog):
    candidates = [row for row in reports if online and row['epoch'] == epoch and row['valid_until'] > now
                  and row['normalized'].get('serving_plmn')]
    codes = {row['normalized']['serving_plmn'] for row in candidates}
    if len(codes) != 1:
        return {'plmn': None, 'operator': None, 'country': None, 'basis': 'conflict' if codes else 'unknown',
                'report': None}
    plmn = codes.pop()
    match = next((item for item in catalog['data']['networks'] if item['plmn'] == plmn), {})
    return {'plmn': plmn, 'operator': match.get('name'), 'country': match.get('country'),
            'basis': 'reported', 'report': public_report(candidates[0])}


def snapshot(db, context, now, catalog=None, *, gateway=None):
    catalog = registry(db) if catalog is None else catalog
    current = db.execute('SELECT epoch,network_valid_until FROM sms_lab_sessions WHERE line_id=? AND retired_at IS NULL',
                         (context['line_id'],)).fetchone()
    reports = latest_reports(db, context)
    operators = subscription(db, context, catalog)
    policy = effective_policy(db, context)
    return projection(context, now, catalog, current, reports, operators, policy, gateway)


def snapshots(db, contexts, now, catalog, *, gateways=None):
    if not contexts:
        return {}
    line_ids = list(contexts)
    stamps = [context['stamp'] for context in contexts.values()]
    sim_ids = [context['sim_id'] for context in contexts.values() if context['sim_id']]
    group_ids = [context['sim_group'] for context in contexts.values() if context['sim_group']]
    current = {row['line_id']:row for row in db.execute(
        'SELECT line_id,epoch,network_valid_until FROM sms_lab_sessions WHERE line_id=ANY(?) AND retired_at IS NULL',
        (line_ids,))}
    history = defaultdict(list)
    for report in db.execute('SELECT report.* FROM unnest(?::text[],?::text[]) AS selected(line_ref,stamp) '
                             f'CROSS JOIN LATERAL ({reports_query("selected.line_ref", "selected.stamp")}) AS report '
                             'ORDER BY COALESCE(report.observed_at,report.received_at) DESC,report.id DESC',
                             (line_ids,stamps)):
        history[report['line_id']].append(report)
    evidence = {(row['sim_id'],row['identity_stamp']):row['evidence'] for row in db.execute(
        'SELECT sim_id,identity_stamp,evidence FROM network_sim_evidence WHERE sim_id=ANY(?)',(sim_ids,))}
    lengths = softsim_mnc_lengths(db, sim_ids)
    policies = {(row['sim_id'],row['group_id']):row for row in db.execute(
        'SELECT DISTINCT ON (sim_id,group_id) sim_id,group_id,revision,policy FROM network_policy_revisions '
        'WHERE sim_id=ANY(?) OR group_id=ANY(?) ORDER BY sim_id,group_id,revision DESC',(sim_ids,group_ids))}
    default_policy = {'revision':None,'policy':{}}
    projected = {}
    for line_id, context in contexts.items():
        observed = evidence.get((context['sim_id'],identity_stamp(context)),{})
        operators = subscription_operators(context, observed, catalog, lengths)
        policy = policies.get((context['sim_id'],None)) or policies.get((None,context['sim_group']),default_policy)
        gateway = gateways.get(line_id) if gateways else None
        projected[line_id] = projection(context,now,catalog,current.get(line_id),history[line_id],operators,policy,gateway)
    return projected


def projection(context, now, catalog, current, reports, operators, policy, gateway=None):
    epoch = current['epoch'] if current else None
    online = bool(context['enabled'] and current and current['network_valid_until'] and current['network_valid_until'] > now)
    # The modem epoch can outlive a logout and a new LOGIN. Limit the display
    # to the current voice session without changing stored evidence or PS/EPS.
    serving_reports = reports
    since = None
    if (gateway and gateway['line_gsm_state'] in ('registered', 'not_registered', 'denied')
            and gateway.get('line_registration_since')):
        since = datetime.fromisoformat(gateway['line_registration_since'])
        serving_reports = [r for r in reports if (r['observed_at'] or r['received_at']) >= since]
        reports = [r for r in reports if r['kind'] != 'registration' or r['domain'] != 'CS'
                   or (r['observed_at'] or r['received_at']) >= since]
    serving = serving_details(serving_reports, epoch, now, online, catalog)
    # Gateway evidence is scoped to the current assignment. PDP rechecks
    # native reports only. Activity dispatch requires the observation ledger.
    creg = (gateway.get('line_creg') or gateway.get('display_creg')) if gateway else None
    if (creg and creg['epoch'] == epoch and creg['profile'] == context['profile_id'] and
            gateway['binding_id'] == context['binding_id'] and gateway['generation'] == context['binding_generation']):
        at = creg['observed_at']
        radio = {
            'id': None, 'kind': 'registration', 'domain': 'CS', 'source': 'CREG', 'profile': creg['profile'],
            'epoch': epoch, 'binding_generation': gateway['generation'], 'observed_at': at, 'received_at': at,
            'valid_until': creg['valid_until'], 'normalized': {'registration': REGISTRATION[creg['stat']]},
        }
        # A scoped modem read supplies the visited network, even when LOGIN
        # only names it. Keep conflicting evidence out of the location key.
        # On an operator-only repair, COPS has its own later timestamp below.
        plmn = creg.get('operator_plmn') if gateway.get('line_creg') else None
        if plmn and creg['fresh'] and online and creg['valid_until'] > now:
            if serving['plmn'] and serving['plmn'] != plmn:
                serving = dict(plmn=None, operator=None, country=None, basis='conflict', report=None)
            elif serving['basis'] == 'unknown':
                match = next((item for item in catalog['data']['networks'] if item['plmn'] == plmn), {})
                operator_report = dict(radio, kind='operator', source='COPS', normalized={'serving_plmn': plmn})
                serving = dict(plmn=plmn, operator=creg.get('operator_name') or match.get('name'),
                               country=match.get('country'), basis='reported', report=public_report(operator_report))
        reports = sorted([*reports, radio], key=lambda r: r['observed_at'] or r['received_at'], reverse=True)
    domains = {}
    for domain in DOMAINS:
        matches = [report for report in reports if report['kind'] == 'registration' and report['domain'] == domain]
        registration = project_registration([{**r, 'values': r['normalized']} for r in matches], epoch, now, online)
        report = registration['report']
        registration['report'] = public_report(report) if report else None
        registration['conflicts'] = [public_report(r) for r in registration['conflicts']]
        domains[domain] = registration
    diagnostics = [
        {**public_report(r), 'freshness': 'fresh' if online and r['epoch'] == epoch and r['valid_until'] > now else 'stale'}
        for r in reports if r['kind'] != 'registration'
    ][:24]
    locations = {key: context[key] for key in (
        'site_id', 'site', 'site_country', 'site_timezone', 'provider_country',
    )}
    # Use only the current gateway session. Never write these readings to the ledger.
    if gateway and gateway['line_gsm_state'] == 'registered':
        cops = gateway.get('line_cops') or gateway.get('display_cops')
        if (cops and online and cops['valid_until'] > now and cops['epoch'] == epoch
                and cops['profile'] == context['profile_id'] and gateway['binding_id'] == context['binding_id']
                and gateway['generation'] == context['binding_generation']):
            serving = serving_identity(serving, cops['plmn'], catalog)
            if cops['operator'] and serving['plmn'] == cops['plmn']:
                serving['operator'] = cops['operator']
        serving = serving_identity(serving, gateway['line_operator'], catalog)
    imsi = context.get('imsi')
    if gateway and gateway.get('observed_state') == 'bound' and gateway.get('gateway_report_fresh'):
        imsi = gateway.get('gateway_imsi') or imsi
    if gateway and gateway.get('observed_state') == 'different_sim':
        imsi = None
    local = gateway and not context['binding_id'] and gateway['line_gsm_state'] == 'registered'
    if local:
        imsi = gateway.get('gateway_imsi')
    match, home = network_match(imsi, operators, serving['plmn']) if context['sim_id'] or local else (None, None)
    if home and not operators['home_plmn']:
        operators = dict(operators, home_plmn=home, home_basis='imsi_plmn', confidence='derived',
                         home_operator=single(reference()[1].get(home)))
    compared = None if not match else match == 'roaming'
    result = {'line_id': context['line_id'], 'ordinal': context['ordinal'], 'gateway': context['gateway'],
            'sim_id': context['sim_id'], 'sim_alias': context['sim_alias'], 'catalog_revision': catalog['revision'],
            **locations, 'subscription': operators, 'serving': serving, 'plmn_mismatch': compared,
            'domains': domains, 'diagnostics': diagnostics, 'as_of': now.isoformat()}
    if gateway:
        add_gateway_report(result, gateway)
    for domain, registration in domains.items():
        # A previous PS/EPS registration may outlive a new voice LOGIN. Never
        # reinterpret the earlier observation with the new serving network.
        report = registration['report']
        if (domain == 'CS' or not report or not since
                or datetime.fromisoformat(report['observed_at'] or report['received_at']) >= since):
            apply_network_match(registration, match)
        registration['policy'] = {'revision': policy['revision'], **policy_verdict(
            policy['policy'], registration['roaming_state'], operators['home_plmn'], serving['plmn'],
        )}
        if context['sim_id'] is None:
            registration['policy'] = {'revision': None, 'verdict': 'block', 'activity_allowed': False,
                                      'reason': 'sim_unobserved', 'alert': False}
    return result


def roaming_source(state):
    if state.get('modem_roaming_state', state['roaming_state']) != state['roaming_state']:
        return 'IMSI / PLMN' if state['roaming_basis'] == 'imsi_plmn' else 'Equivalent home PLMN'
    return (state['report'] or {}).get('source')


def registered(domain):
    return domain['freshness'] == 'fresh' and domain['registration_state'] in REGISTERED


def add_gateway_report(snapshot, gateway):
    state, observed_at = gateway['line_gsm_state'], gateway['line_observed_at']
    snapshot['gateway_report'] = {'gsm_state': state, 'observed_at': observed_at}
    voice = snapshot['domains']['CS']
    if state == 'denied' and voice['registration_state'] == 'unknown':
        reject = gateway['registration_reject']
        voice.update(registration_state=state, report_freshness=voice['freshness'], freshness='fresh',
                     registration_source='CREG', registration_reject=reject,
                     registration_observed_at=reject['observed_at'])
    # LOGIN and LOGOUT supply CS status. The firmware does not send the CREG roaming value.
    if voice['registration_state'] == 'unknown' and state in ('registered', 'not_registered'):
        voice.update(registration_state=state, report_freshness=voice['freshness'], freshness='fresh',
                     registration_source='gateway_report',
                     registration_observed_at=observed_at, roaming_basis='gateway_registration_without_roaming')


def emit(db, observation_id, snapshot_value, domain, kind, before=None):
    projected = snapshot_value['domains'][domain]
    report = projected['report']
    serving = snapshot_value['serving']['report']
    by_network = serving and serving['id'] == observation_id and projected.get('roaming_basis') == 'imsi_plmn'
    evidence = serving if by_network else report
    payload = {
        'sim_alias': snapshot_value['sim_alias'], 'gateway': snapshot_value['gateway'],
        'site': snapshot_value['site'], 'site_country': snapshot_value['site_country'],
        'domain': domain, 'previous': before, 'roaming_state': projected['roaming_state'],
        'roaming_badge': projected['roaming_badge'], 'freshness': projected['freshness'],
        'home_plmn': snapshot_value['subscription']['home_plmn'],
        'home_operator': snapshot_value['subscription']['home_operator'],
        'serving_plmn': snapshot_value['serving']['plmn'], 'policy': projected['policy'],
        'serving_operator': serving_identity(snapshot_value['serving'])['operator'],
        'serving_source': serving['source'] if serving else None,
        'source': 'IMSI / PLMN' if by_network else roaming_source(projected),
        'roaming_basis': projected['roaming_basis'], 'observed_at': evidence['observed_at'] or evidence['received_at'],
        'portal_path': '/#lines',
    }
    event = db.execute(
        'INSERT INTO network_events (observation_id,line_id,sim_id,domain,kind,payload) VALUES(?,?,?,?,?,?::jsonb) '
        'ON CONFLICT (observation_id,domain,kind) DO NOTHING RETURNING id',
        (observation_id, snapshot_value['line_id'], snapshot_value['sim_id'], domain, kind, encoded(payload)),
    ).fetchone()
    if event and payload['serving_operator'] and payload['serving_plmn']:
        # The external_network_event trigger creates a redacted row. Freeze the public
        # operator label in the same transaction, before the first delivery or replay.
        db.execute(
            "UPDATE integration_events SET data=data || jsonb_build_object('serving_operator',?::text) "
            "WHERE source_key=? AND data->>'serving_plmn'=?",
            (payload['serving_operator'], 'network:' + str(event['id']), payload['serving_plmn']),
        )


def record(db, context, epoch, observation, *, seconds, observed_at=None, sequence=None):
    now = clock(db)
    if observed_at is not None and (observed_at.utcoffset() is None or observed_at > now + timedelta(seconds=5)):
        raise ValueError('Invalid observation timestamp')
    valid = min(now, observed_at) + timedelta(seconds=seconds) if observed_at is not None else now + timedelta(seconds=seconds)
    basis = observed_at.isoformat() if observed_at else sequence
    mark = fingerprint([context['stamp'], observation.source, observation.profile, basis,
                        observation.raw, observation.values])
    changes_projection = observation.kind == 'registration' or 'serving_plmn' in observation.values
    before = snapshot(db, context, now) if changes_projection else None
    inserted = db.execute(
        'INSERT INTO network_observations (line_id,sim_id,epoch,binding_id,binding_generation,context_stamp,'
        'kind,domain,source,profile,observed_at,received_at,valid_until,raw,normalized,fingerprint) '
        'VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?::jsonb,?::jsonb,?) ON CONFLICT (epoch,fingerprint) DO NOTHING RETURNING id',
        (context['line_id'], context['sim_id'], epoch, context['binding_id'], context['binding_generation'], context['stamp'],
         observation.kind, observation.domain, observation.source, observation.profile, observed_at, now, valid,
         encoded(observation.raw), encoded(observation.values), mark),
    ).fetchone()
    if inserted is None:
        return None
    if before is not None:
        after = snapshot(db, context, now)
        domains = (observation.domain,) if observation.kind == 'registration' else DOMAINS
        for domain in domains:
            old, new = before['domains'][domain], after['domains'][domain]
            old_state, new_state = old['roaming_state'], new['roaming_state']
            if not new['report'] or new_state not in ('home','roaming'):
                continue
            serving = after['serving']['report']
            selected = (new['report']['id'] == inserted['id'] or
                        (serving and serving['id'] == inserted['id'] and new.get('roaming_basis') == 'imsi_plmn'))
            if selected and old_state in ('home','roaming') and old_state != new_state:
                emit(db, inserted['id'], after, domain, 'network.roaming.changed', before=old_state)
            if new_state == 'roaming' and new['policy']['alert'] and not (
                old_state == 'roaming' and old['policy']['alert']
            ):
                emit(db, inserted['id'], after, domain, 'network.roaming.policy_blocked')
    return inserted['id']
