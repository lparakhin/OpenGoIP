"""Operator balance queries and identity-fenced observations."""
from datetime import timedelta
from decimal import Decimal
import json
import re
from secrets import token_hex

from goipcore.subscription import amount, parse_wallets
from portal.api import create, job
from portal.db import now as portal_now, uid
from portal.resources import APIError, audit, row

from .jobs import queue_in_transaction
from .network_store import clock, encoded, registry, subscription, line_context
from .subscription_store import actor, binding_for, event, live_context, provider_stamp, sim_identity


def operator_profiles(db, operator, method):
    home = operator.get('home_plmn')
    if not home:
        return []
    brand = (operator.get('brand') or {}).get('operator_id')
    entries = db.execute('SELECT * FROM (SELECT DISTINCT ON(code) * FROM balance_profiles ORDER BY code,revision DESC) p '
                         "WHERE spec->>'plmn'=? AND spec->>'method'=?", (home, method)).fetchall()
    exact = [p for p in entries if brand and p['spec'].get('brand') == brand]
    return exact or [p for p in entries if not p['spec'].get('brand')]


def resolve_profile(db, sim, method, projection=None):
    operator = projection['subscription'] if projection is not None else subscription(db, {**sim, 'sim_id': sim['id']}, registry(db))
    profiles = operator_profiles(db, operator, method)
    return profiles[0] if len(profiles) == 1 else None


def allowed_network(spec, context):
    return context['roaming'] == 'home' or context['serving_plmn'] in spec.get('roaming_plmns', [])


def create_request(db, user, sim_id, method, now=None):
    if method not in ('sms', 'ussd'):
        raise APIError(422, 'Select a balance query method')
    sim = row(db, 'sims', sim_id, user)
    now = now or clock(db)
    current = db.execute("SELECT id FROM balance_requests WHERE sim_id=? AND status IN ('queued','awaiting') AND deadline>?",
                         (sim_id, now)).fetchone()
    if current:
        raise APIError(409, 'A balance query for this SIM is still pending')
    db.execute("UPDATE balance_requests SET status='no_response',reason='response_window_expired' "
               "WHERE sim_id=? AND status IN ('queued','awaiting') AND deadline<=?", (sim_id, now))
    binding = binding_for(db, sim_id)
    line = binding['line_id'] if binding else None
    if line:
        row(db, 'lines', line, user)
    context, reason, projection = live_context(db, sim_id, line, now)
    profile = resolve_profile(db, sim, method, projection)
    if profile is None:
        status, reason = 'not_configured', 'operator_profile_missing_or_ambiguous'
    elif context is None:
        status = 'deferred'
    elif not allowed_network(profile['spec'], context):
        status, reason = 'deferred', 'balance_profile_not_valid_on_serving_plmn'
    elif db.execute('SELECT run_id FROM activity_attachments WHERE line_id=? AND ended_at IS NULL', (line,)).fetchone():
        status, reason = 'deferred', 'line_owned_by_activity'
    else:
        status, reason = 'queued', 'balance_profile_selected'
    request_id, job_id, token = uid(), None, None
    synthetic = False
    spec = profile['spec'] if profile else {}
    if status == 'queued':
        line_info = line_context(db, line)
        capability = 'ussd.start' if method == 'ussd' else 'sms.send'
        device = row(db, 'device_profiles', line_info['profile_id']) if line_info['profile_id'] else None
        synthetic = bool(device and device['evidence_kind'] == 'synthetic' and capability in device['capabilities'])
        from .gateway_sim import ussd_issue
        native_ussd = method == 'ussd' and not synthetic and not ussd_issue(db, line)
        if native_ussd and spec.get('menu'):
            status, reason = 'unsupported', 'native_ussd_menu_requires_operator'
        elif not synthetic and not native_ussd:
            status, reason = 'unsupported', 'balance_transport_unavailable'
        elif method == 'ussd':
            if db.execute("SELECT id FROM ussd WHERE line_id=? AND status IN ('waiting_adapter','waiting','interactive')",
                          (line,)).fetchone():
                status, reason = 'deferred', 'ussd_session_active'
            else:
                job_id = create(db, user, 'ussd', {'line_id': line, 'command': spec['command']})['job_id']
        else:
            token = 'FA' + token_hex(5).upper() if spec.get('token') else None
            target = uid()
            body = spec['text'].replace('{token}', token) if token else spec['text']
            db.execute('INSERT INTO messages (id,direction,line_id,sim_id,recipient,text,status,created_at) '
                       "VALUES(?,'outgoing',?,?,?,?,'waiting_adapter',?)",
                       (target, line, sim_id, spec['destination'], body, portal_now()))
            job_id = job(db, user, 'sms.send', target, {'balance_query': request_id})
    stored = {**context, 'identity': sim_identity(sim)} if context is not None else None
    db.execute('INSERT INTO balance_requests (id,sim_id,profile_id,actor_id,line_id,job_id,context,method,status,reason,token,created_at,deadline) '
               'VALUES(?,?,?,?,?,?,?::jsonb,?,?,?,?,?,?)',
               (request_id, sim_id, profile['id'] if profile else None, user['id'], line, job_id, encoded(stored),
                method, status, reason, token, now, now + timedelta(seconds=spec.get('response_seconds', 30))))
    if job_id and synthetic:
        queue_in_transaction(db, job_id, 'sms_lab')
    event(db, sim_id, 'balance.query', request_id, status)
    return {'id': request_id, 'status': status, 'reason': reason, 'job_id': job_id}


def by_job(db, job_id):
    return db.execute('SELECT r.*,p.spec,p.code,p.revision FROM balance_requests r JOIN balance_profiles p ON p.id=r.profile_id '
                      'WHERE r.job_id=?', (job_id,)).fetchone()


def change(db, request, state, reason):
    db.execute('UPDATE balance_requests SET status=?,reason=? WHERE id=?', (state, reason, request['id']))
    event(db, request['sim_id'], 'balance.query', request['id'], state)


def same_identity(db, request, epoch):
    identity = request['context']
    if not identity or identity['epoch'] != epoch:
        return False
    current = line_context(db, request['line_id'])
    sim = row(db, 'sims', request['sim_id'])
    return (current is not None and current['stamp'] == identity['context_stamp'] and current['sim_id'] == sim['id']
            and provider_stamp(db, current) == identity['provider'] and sim_identity(sim) == identity['identity'])


def dispatch(db, request, epoch, now):
    if request is None:
        return True
    if request['status'] not in ('queued', 'awaiting'):
        return False
    live, reason, projection = live_context(db, request['sim_id'], request['line_id'], now, epoch=epoch)
    expected = {key: value for key, value in request['context'].items() if key != 'identity'}
    # Re-select the profile to fence revisions, operator changes, and newly ambiguous rules.
    selected = resolve_profile(db, row(db, 'sims', request['sim_id']), request['method'], projection)
    if (request['deadline'] <= now or live != expected or not same_identity(db, request, epoch)
            or not selected or selected['id'] != request['profile_id'] or not allowed_network(request['spec'], live)):
        change(db, request, 'deferred', reason or 'balance_dispatch_context_changed')
        return False
    return True


def begin(db, request, now):
    if request:
        db.execute("UPDATE balance_requests SET status='awaiting',reason='query_started',started_at=? WHERE id=?",
                   (now, request['id']))


def record(db, sim, profile, method, text, received, *, observed=None, request=None, incoming=None, step=None):
    spec = profile['spec']
    try:
        wallets, validity = parse_wallets(text, spec)
        state = 'recognized'
    except ValueError:
        wallets, validity, state = [], None, 'unparsed'
    row_value = db.execute(
        'INSERT INTO balance_observations (sim_id,identity,request_id,event_id,ussd_step,profile_id,method,status,confidence, '
        'wallets,service_valid_until,observed_at,received_at,valid_until) VALUES(?,?,?,?,?,?,?,?,?,?::jsonb,?,?,?,?) '
        'ON CONFLICT DO NOTHING RETURNING id',
        (sim['id'], sim_identity(sim), request['id'] if request else None, incoming, step, profile['id'], method,
         state, ('profile_match' if method != 'passive_sms' else 'sender_pattern') if wallets else 'unrecognized',
         json.dumps(wallets), validity, observed, received, (observed or received) + timedelta(seconds=spec['ttl_seconds'])),
    ).fetchone()
    if row_value:
        if request:
            change(db, request, state, 'balance_profile_result')
        event(db, sim['id'], 'balance.updated' if wallets else 'balance.unparsed', row_value['id'], state)


def consume_ussd(db, request, epoch, native_id, text, now):
    if not request or request['status'] != 'awaiting' or request['deadline'] <= now or not same_identity(db, request, epoch):
        return
    card = row(db, 'sims', request['sim_id'])
    profile = {'spec': request['spec'], 'id': request['profile_id']}
    record(db, card, profile, 'ussd', text, now, observed=now, request=request, step=native_id)


def consume_sms(db, line_id, epoch, event_id):
    incoming = db.execute('SELECT * FROM sms_lab_events WHERE id=? AND epoch=? AND kind=\'RECEIVE\'', (event_id, epoch)).fetchone()
    context = line_context(db, line_id)
    if not incoming or not context['sim_id'] or context['stamp'] != incoming['subscription_context']:
        return
    sender = incoming['metadata'].get('srcnum', '')
    text = incoming['text']
    pointer = db.execute(
        "SELECT r.id FROM balance_requests r JOIN balance_profiles p ON p.id=r.profile_id WHERE r.sim_id=? "
        "AND r.line_id=? AND r.status='awaiting' AND r.method='sms' AND lower(p.spec->>'sender')=lower(?) "
        'AND r.started_at<=? AND r.deadline>?', (context['sim_id'], line_id, sender, incoming['received_at'], incoming['received_at']),
    ).fetchone()
    if pointer:
        pending = db.execute('SELECT r.*,p.spec FROM balance_requests r JOIN balance_profiles p ON p.id=r.profile_id WHERE r.id=?',
                             (pointer['id'],)).fetchone()
        part = db.execute("SELECT phase FROM sms_lab_parts WHERE job_id=? AND phase IN ('submitted','await_result') AND send_at<=?",
                          (pending['job_id'], incoming['received_at'])).fetchone()
        token = pending['token']
        if token:
            correlated = bool(re.search(r'(?<![A-Za-z0-9])' + re.escape(token) + r'(?![A-Za-z0-9])', text or ''))
        else:
            previous = db.execute('SELECT r.id FROM balance_requests r JOIN balance_profiles p ON p.id=r.profile_id '
                                  "WHERE r.line_id=? AND r.id<>? AND r.started_at IS NOT NULL AND r.method='sms' "
                                  "AND lower(p.spec->>'sender')=lower(?) AND (r.sim_id<>? OR r.context IS DISTINCT FROM ?::jsonb "
                                  "OR r.status NOT IN ('recognized','unparsed')) LIMIT 1",
                                  (line_id,pending['id'],sender,pending['sim_id'],encoded(pending['context']))).fetchone()
            correlated = previous is None and part is not None and part['phase'] == 'submitted'
        if part and correlated and same_identity(db, pending, epoch):
            record(db, row(db, 'sims', context['sim_id']), {'spec':pending['spec'],'id':pending['profile_id']}, 'sms', text,
                   incoming['received_at'], request=pending, incoming=event_id)
        return
    # A sender used for a solicited exchange on this line can produce a late reply after reassignment.
    if db.execute("SELECT r.id FROM balance_requests r JOIN balance_profiles p ON p.id=r.profile_id WHERE r.line_id=? "
                  "AND r.method='sms' AND r.started_at IS NOT NULL AND lower(p.spec->>'sender')=lower(?) LIMIT 1",
                  (line_id, sender)).fetchone():
        return
    profile = resolve_profile(db, row(db, 'sims', context['sim_id']), 'passive_sms')
    if profile and sender.casefold() == profile['spec']['sender'].casefold():
        record(db, row(db, 'sims', context['sim_id']), profile, 'passive_sms', text, incoming['received_at'], incoming=event_id)


def projection(db, sim, now):
    identity = sim_identity(sim)
    observations = db.execute(
        'SELECT b.*,p.code,p.revision,p.spec FROM balance_observations b LEFT JOIN balance_profiles p ON p.id=b.profile_id '
        'WHERE b.sim_id=? AND b.identity=? ORDER BY COALESCE(b.observed_at,b.received_at) DESC,b.id DESC LIMIT 100',
        (sim['id'], identity),
    ).fetchall()
    recognized = next((r for r in observations if r['status'] == 'recognized' and r['method'] != 'manual'), None)
    manual = next((r for r in observations if r['method'] == 'manual' and r['valid_until'] > now), None)
    primary = manual or recognized
    status, health = 'no_query', 'unknown'
    latest_query = db.execute('SELECT id,status,reason,created_at,deadline FROM balance_requests WHERE sim_id=? '
                              "AND (context IS NULL OR context->>'identity'=?) ORDER BY created_at DESC,id DESC LIMIT 1",
                              (sim['id'], identity)).fetchone()
    if latest_query:
        status = latest_query['status']
        if status in ('queued','awaiting') and latest_query['deadline'] <= now:
            status = 'no_response'
    query_state = status
    if primary:
        status = 'stale' if primary['valid_until'] <= now else 'recognized'
        if recognized and observations and observations[0]['status'] == 'unparsed' and manual is None:
            status = 'unparsed'
        if (manual is None and latest_query and query_state in ('no_response','not_configured','deferred','unsupported')
                and latest_query['created_at'] > primary['received_at']):
            status = query_state
        if status == 'recognized':
            spec = primary['spec'] or {}
            main = next(w for w in primary['wallets'] if w['kind'] == 'main')
            value = Decimal(main['amount'])
            health = ('critical' if value < 0 or ('critical' in spec and value < Decimal(spec['critical'])) else
                      'low' if 'low' in spec and value < Decimal(spec['low']) else 'healthy')
    return {'state': status, 'health': health, 'current': public(primary), 'last_known': public(recognized),
            'override': public(manual), 'last_query': serial(latest_query), 'history': [public(value) for value in observations[:30]]}


def serial(value):
    return {key: (item.isoformat() if hasattr(item, 'isoformat') else item) for key, item in value.items()} if value else None


def public(value):
    if value is None:
        return None
    return serial({name: value[name] for name in ('id','method','status','confidence','wallets','observed_at','received_at',
                   'valid_until','service_valid_until','code','revision','request_id','event_id','actor_id')})


def override(db, user, sim, currency, value, seconds, now):
    wallets = [{'kind': 'main', 'amount': amount(value, '.'), 'unit': currency}]
    item = db.execute('INSERT INTO balance_observations (sim_id,identity,actor_id,method,status,confidence,wallets,observed_at,received_at,valid_until) '
                      "VALUES(?,?,?,'manual','recognized','operator',?::jsonb,?,?,?) RETURNING id",
                      (sim['id'], sim_identity(sim), user['id'], encoded(wallets), now, now, now+timedelta(seconds=seconds))).fetchone()
    audit(db, user, 'balance.manual_override', sim['id'])
    event(db, sim['id'], 'balance.updated', item['id'], 'manual')
    return item


def scheduled_refresh(db, sim, now):
    """Independent operator refresh cadence, with at most one bound query per SIM."""
    binding = binding_for(db, sim['id'])
    if not sim['enabled'] or not binding or binding['observed_state'] != 'bound':
        return
    picks = [resolve_profile(db, sim, method) for method in ('ussd','sms')]
    enabled = [item for item in picks if item and item['spec'].get('refresh_seconds')]
    if len(enabled) != 1:
        return
    profile = enabled[0]
    user = actor(db, profile['actor_id'])
    if not user:
        return
    last = db.execute('SELECT MAX(created_at) AS value FROM balance_requests WHERE sim_id=?', (sim['id'],)).fetchone()['value']
    start = max(profile['created_at'], last or profile['created_at'])
    if start + timedelta(seconds=profile['spec']['refresh_seconds']) > now:
        return
    try:
        create_request(db, user, sim['id'], profile['spec']['method'], now)
    except APIError:
        return


def expire_queries(db, now):
    requests = db.execute("SELECT * FROM balance_requests WHERE status IN ('queued','awaiting') AND deadline<=?",
                          (now,)).fetchall()
    for request in requests:
        change(db, request, 'no_response', 'response_window_expired')
        if request['job_id']:
            db.execute("UPDATE jobs SET status='cancelled',reason='Balance query expired before dispatch' "
                       "WHERE id=? AND status='queued'", (request['job_id'],))
