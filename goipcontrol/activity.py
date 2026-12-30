"""Durable activity scheduling, quota accounting, and temporary binding ownership."""
from datetime import UTC, datetime, time, timedelta

from goipcore.subscription import jitter, occurrence, timezone, within_window
from portal.api import action, create, job
from portal.resources import APIError, row
from portal.db import uid

from .database import Connection
from .jobs import QueueError, queue_in_transaction
from .native_simbank import bank_assignment_states
from . import balance, free_calls
from .network_store import clock, encoded
from .subscription_store import actor, binding_for, event, live_context, sim_identity


PROVIDERS = {'dbl_sim_bank': 'sim_lab', 'pcsc_reader': 'pcsc_lab', 'software_sim': 'softsim_lab'}
CAPABILITIES = {'sms': 'sms.send', 'call': 'activity.call'}


def effective(db, sim):
    return db.execute("SELECT * FROM activity_policies WHERE retired_at IS NULL AND ((scope='sim' AND subject=?) "
                      "OR (scope='group' AND subject=?) OR scope='all') "
                      "ORDER BY CASE scope WHEN 'sim' THEN 0 WHEN 'group' THEN 1 ELSE 2 END LIMIT 1",
                      (sim['id'], sim['group_id'])).fetchone()


def policy_actor(db, policy, sim, line=None, kind=None):
    user = actor(db, policy['owner']) if policy and policy['enabled'] else None
    if (user is None or (kind == 'call' and user['role'] != 'admin') or
            sim['id'] in policy['spec'].get('exclude', [])):
        return None
    try:
        row(db, 'sims', sim['id'], user)
        if line:
            row(db, 'lines', line, user)
    except APIError:
        return None
    return user


def job_run(db, job_id):
    return db.execute('SELECT * FROM activity_runs WHERE job_id=?', (job_id,)).fetchone()


def state(db, run, status, reason, now, *, final=False):
    nxt = now + timedelta(seconds=run['spec'].get('backoff', 60))
    db.execute('UPDATE activity_runs SET state=?,reason=?,next_try=?,completed_at=? WHERE id=?',
               (status, reason, nxt, now if final else None, run['id']))
    event(db, run['sim_id'], 'sim.activity.' + status, run['id'], status)


def source_mode(db, sim):
    source = row(db, 'sim_sources', sim['source_id']) if sim['source_id'] else None
    return PROVIDERS.get(source['kind']) if source and source['enabled'] else None


def capability(db, line, capability_name):
    return db.execute('SELECT d.id FROM lines l JOIN devices d ON d.id=l.device_id '
                      'JOIN device_profiles p ON p.id=d.profile_id WHERE l.id=? AND d.enabled=1 '
                      "AND p.evidence_kind='synthetic' AND jsonb_exists(p.capabilities,?)", (line, capability_name)).fetchone()


def busy(db, line, device):
    return bool(db.execute("SELECT id FROM job_attempts WHERE device_id=? AND phase IN ('claimed','dispatching')", (device,)).fetchone()
                or db.execute('SELECT 1 FROM active_voice_lines WHERE line_id=?', (line,)).fetchone()
                or db.execute('SELECT run_id FROM activity_calls WHERE line_id=? AND closed_at IS NULL', (line,)).fetchone())


def temp_line(db, policy, kind, user):
    for line in policy['spec'].get('line_pool', []):
        try:
            row(db, 'lines', line, user)
        except APIError:
            continue
        device = capability(db, line, CAPABILITIES[kind])
        if not device or not capability(db, line, 'sim.bind') or not capability(db, line, 'sim.unbind'):
            continue
        reserved = db.execute("SELECT id FROM bindings WHERE line_id=? AND desired_state<>'released'", (line,)).fetchone()
        if not reserved and not busy(db, line, device['id']) and not db.execute(
            'SELECT run_id FROM activity_attachments WHERE line_id=? AND ended_at IS NULL', (line,)
        ).fetchone():
            return line
    return None


def attach(db, run, sim, policy, user, now):
    if db.execute('SELECT 1 FROM vowifi_lines WHERE sim_id=?', (sim['id'],)).fetchone():
        state(db, run, 'deferred_busy', 'vowifi_owns_source', now)
        return
    pending = db.execute('SELECT run_id FROM activity_attachments WHERE sim_id=? AND ended_at IS NULL', (sim['id'],)).fetchone()
    if pending:
        state(db, run, 'deferred_busy', 'another_activity_owns_source', now)
        return
    mode = source_mode(db, sim)
    if not mode or not policy['spec'].get('line_pool'):
        state(db, run, 'deferred_capacity', 'no_configured_provider_or_line_pool', now)
        return
    bank_card = bank_assignment_states(db, [sim['id']]).get(sim['id'])
    if bank_card and not (bank_card['assignment_available'] and bank_card['slot_ready']):
        state(db, run, 'deferred_capacity', 'sim_bank_slot_unavailable', now)
        return
    line = temp_line(db, policy, run['kind'], user)
    if line is None:
        state(db, run, 'deferred_capacity', 'no_compatible_idle_line', now)
        return
    result = create(db, user, 'bindings', {'line_id': line, 'sim_id': sim['id']})
    db.execute('INSERT INTO activity_attachments (run_id,line_id,sim_id,binding_id,generation,attach_job,provider_mode) '
               'VALUES(?,?,?,?,1,?,?)', (run['id'], line, sim['id'], result['id'], result['job_id'], mode))
    queue_in_transaction(db, result['job_id'], mode)
    state(db, run, 'waiting_binding', 'temporary_binding_queued', now)


def allocation(db, run, now):
    if run['deadline'] <= now:
        state(db, run, 'overdue', 'activity_grace_expired', now, final=True)
        return
    sim = row(db, 'sims', run['sim_id'])
    policy = effective(db, sim)
    binding = binding_for(db, sim['id'])
    line = binding['line_id'] if binding else None
    user = policy_actor(db, policy, sim, line, run['kind'])
    if (not user or (policy['id'], policy['revision']) != (run['policy_id'], run['revision'])
            or sim_identity(sim) != run['identity']):
        state(db, run, 'disabled', 'policy_or_identity_changed', now, final=True)
        return
    if not sim['enabled']:
        state(db, run, 'deferred_offline', 'sim_disabled', now)
        return
    if not within_window(run['spec'], now):
        state(db, run, 'deferred_window', 'outside_policy_window', now)
        return
    if not binding:
        attach(db, run, sim, policy, user, now)
        return
    ownership = db.execute('SELECT run_id,ready FROM activity_attachments WHERE binding_id=? AND ended_at IS NULL',
                           (binding['id'],)).fetchone()
    if ownership and (ownership['run_id'] != run['id'] or not ownership['ready']):
        state(db, run, 'waiting_binding', 'temporary_binding_not_ready', now)
        return
    device = capability(db, line, CAPABILITIES[run['kind']])
    if device is None:
        state(db, run, 'blocked_capability', 'synthetic_device_capability_missing', now, final=True)
        return
    if busy(db, line, device['id']) or db.execute("SELECT id FROM balance_requests WHERE line_id=? AND status='awaiting' AND deadline>?",
                                                 (line, now)).fetchone():
        state(db, run, 'deferred_busy', 'line_arbiter_busy', now)
        return
    context, reason, projection = live_context(db, sim['id'], line, now)
    if context is None:
        state(db, run, 'waiting_registration', reason, now)
        return
    route_id, dial = None, run['destination']
    if run['kind'] == 'sms':
        target = uid()
        db.execute('INSERT INTO messages (id,direction,line_id,sim_id,recipient,text,status,created_at) '
                   "VALUES(?,'outgoing',?,?,?,?,'waiting_adapter',?)",
                   (target, line, sim['id'], run['destination'], run['spec']['text'], now.isoformat()))
        job_id = job(db, user, 'sms.send', target, {'activity_run': run['id']})
        queue_in_transaction(db, job_id, 'sms_lab')
    else:
        route, reason = free_calls.select(db, sim, context, projection, now, run['spec'].get('destination'))
        if route is None:
            state(db, run, 'deferred_free_call_number', reason, now)
            return
        route_id, dial = route['id'], route['dial']
        job_id = job(db, user, 'activity.call', line, {'activity_run': run['id']})
        queue_in_transaction(db, job_id, 'activity_call_lab')
    db.execute('UPDATE activity_runs SET job_id=?,line_id=?,context=?::jsonb,call_destination_id=?,destination=? WHERE id=?',
               (job_id, line, encoded(context), route_id, dial, run['id']))
    state(db, run, 'queued', 'native_job_queued', now)


def quota_reason(db, run, now):
    spec = run['spec']
    zone = timezone(spec['timezone'])
    day = now.astimezone(zone).date()
    start = datetime.combine(day, time(), zone).astimezone(UTC)
    end = datetime.combine(day + timedelta(days=1), time(), zone).astimezone(UTC)
    totals = db.execute('SELECT COUNT(*) AS total,COUNT(*) FILTER (WHERE sim_id=?) AS per_sim, '
                        'COUNT(*) FILTER (WHERE destination=?) AS per_destination '
                        'FROM activity_runs WHERE kind=? AND dispatched_at>=? AND dispatched_at<?',
                        (run['sim_id'], run['destination'], run['kind'], start, end)).fetchone()
    for column, limit in (('per_sim', spec.get('per_sim', 3)), ('per_destination', spec.get('per_destination', 10)),
                          ('total', spec.get('global_limit', 100))):
        if totals[column] >= limit:
            return 'quota_' + column
    if run['kind'] == 'call':
        active = db.execute('SELECT COUNT(*) AS total FROM activity_calls WHERE closed_at IS NULL').fetchone()['total']
        if active >= 4:
            return 'quota_concurrent_calls'
        # Reserve the maximum permitted connection duration, including uncertain previous calls.
        seconds = db.execute("SELECT COALESCE(SUM(COALESCE((spec->>'connected_seconds')::int,5)),0) AS total "
                             "FROM activity_runs WHERE sim_id=? AND kind='call' AND dispatched_at>=? AND dispatched_at<?",
                             (run['sim_id'], start, end)).fetchone()['total']
        if seconds + spec.get('connected_seconds', 5) > spec.get('max_minutes', 3) * 60:
            return 'quota_call_minutes'
    return None


def dispatch(db, run, epoch, now, *, charge=False):
    if run is None:
        return True
    sim = row(db, 'sims', run['sim_id'])
    policy = effective(db, sim)
    context, reason, projection = live_context(db, sim['id'], run['line_id'], now, epoch=epoch)
    user = policy_actor(db, policy, sim, run['line_id'], run['kind'])
    if not user or (policy['id'], policy['revision']) != (run['policy_id'], run['revision']):
        reason = 'policy_or_permission_changed'
    elif sim_identity(sim) != run['identity'] or context != run['context']:
        reason = reason or 'dispatch_context_changed'
    elif run['deadline'] <= now or not within_window(run['spec'], now):
        reason = 'dispatch_window_closed'
    elif policy['spec'].get('balance_rule','observe') != 'observe':
        rule = policy['spec']['balance_rule']
        condition = balance.projection(db, sim, now)['health']
        if (rule == 'require_healthy' and condition != 'healthy') or (rule == 'block_critical' and condition == 'critical'):
            reason = 'balance_policy_blocked'
    if not reason and run['kind'] == 'call':
        route, missing = free_calls.select(db, sim, context, projection, now, run['spec'].get('destination'))
        if route is None or (route['id'], route['dial']) != (run['call_destination_id'], run['destination']):
            reason = missing or 'free_call_destination_changed'
    if not reason and charge and run['dispatched_at'] is None:
        reason = quota_reason(db, run, now)
    if reason or run['completed_at'] is not None:
        if run['completed_at'] is None:
            state(db, run, 'unknown' if run['dispatched_at'] else 'blocked', reason, now, final=True)
        return False
    if charge and run['dispatched_at'] is None:
        db.execute('UPDATE activity_runs SET dispatched_at=? WHERE id=?', (now, run['id']))
        state(db, run, 'awaiting_result', 'command_dispatched', now)
    return True


def sms_qualifies(db, job_id, required):
    parts = db.execute('SELECT phase,delivery_state FROM sms_lab_parts WHERE job_id=?', (job_id,)).fetchall()
    if not parts or any(p['phase'] != 'submitted' for p in parts):
        return False
    return required == 'submitted' or all(p['delivery_state'] == 'delivered' for p in parts)


def finalize_sms(db, now):
    runs = db.execute('SELECT r.*,j.status AS job_status FROM activity_runs r JOIN jobs j ON j.id=r.job_id '
                      "WHERE r.kind='sms' AND r.completed_at IS NULL AND j.status IN ('simulated','failed','unknown','cancelled')",
                      ()).fetchall()
    for run in runs:
        if sms_qualifies(db, run['job_id'], run['spec']['qualify']):
            state(db, run, 'succeeded', 'configured_sms_result_confirmed', now, final=True)
        elif run['job_status'] in ('failed', 'unknown', 'cancelled') or run['deadline'] <= now:
            outcome = 'failed' if run['job_status'] in ('failed','cancelled') and not run['dispatched_at'] else 'unknown'
            state(db, run, outcome, 'sms_qualification_unconfirmed', now, final=True)
        else:
            state(db, run, 'awaiting_result', 'delivery_report_pending', now)


def organic_sms(db, sim, spec, after):
    rows = db.execute("SELECT j.id FROM job_plans p JOIN jobs j ON j.id=p.job_id JOIN messages m ON m.id=j.target_id "
                      "JOIN sms_lab_runs r ON r.job_id=j.id AND r.state='submitted' WHERE p.sim_id=? AND j.kind='sms.send' "
                      "AND m.recipient=? AND p.execution_mode='sms_lab' "
                      'AND NOT EXISTS (SELECT 1 FROM activity_runs a WHERE a.job_id=j.id) '
                      'AND NOT EXISTS (SELECT 1 FROM balance_requests b WHERE b.job_id=j.id) '
                      'AND EXISTS (SELECT 1 FROM sms_lab_parts x WHERE x.job_id=j.id AND x.submitted_at>=?)',
                      (sim, spec['destination'], after)).fetchall()
    return next((r['id'] for r in rows if sms_qualifies(db, r['id'], spec['qualify'])), None)


def materialize(db, sim, policy, kind, spec, now, *, force=False):
    last = db.execute('SELECT MAX(occurrence) AS occurrence FROM activity_runs WHERE sim_id=? AND kind=? AND policy_id=? '
                      'AND revision=?', (sim['id'], kind, policy['id'], policy['revision'])).fetchone()['occurrence']
    if db.execute('SELECT id FROM activity_runs WHERE sim_id=? AND kind=? AND completed_at IS NULL', (sim['id'], kind)).fetchone():
        return None
    anchor = last
    if spec['mode'] == 'inactivity':
        successful = db.execute("SELECT MAX(completed_at) AS value FROM activity_runs WHERE sim_id=? AND policy_id=? AND kind=? "
                                "AND state IN ('succeeded','skipped_covered') AND completed_at>=?",
                                (sim['id'],policy['id'],kind,policy['effective_at'])).fetchone()['value']
        anchor = max(filter(None,(last,successful,policy['effective_at'])))
    due = now if force else occurrence(spec, policy['effective_at'], anchor, now)
    if due is None:
        return None
    run_id = uid()
    covered = organic_sms(db, sim['id'], spec, last or policy['effective_at']) if kind == 'sms' and not force else None
    initial = 'skipped_covered' if covered else 'due'
    result = db.execute('INSERT INTO activity_runs (id,policy_id,revision,sim_id,identity,spec,kind,destination,occurrence,next_try,deadline,state,reason,completed_at) '
                        'VALUES(?,?,?,?,?,?::jsonb,?,?,?,?,?,?,?,?) ON CONFLICT DO NOTHING RETURNING id',
                        (run_id, policy['id'], policy['revision'], sim['id'], sim_identity(sim), encoded(spec), kind,
                         spec['destination'] if kind == 'sms' else '', due, due + jitter(sim['id'], kind, due, spec.get('jitter', 0)),
                         due + timedelta(seconds=spec.get('grace', 1800)), initial,
                         'organic_sms:' + covered if covered else 'scheduled_occurrence', now if covered else None)).fetchone()
    if result:
        event(db, sim['id'], 'sim.activity.' + initial, run_id, initial)
        return run_id
    return None


def cleanup_attachments(db, now):
    items = db.execute('SELECT a.*,r.completed_at FROM activity_attachments a JOIN activity_runs r ON r.id=a.run_id '
                       'WHERE a.ended_at IS NULL AND r.completed_at IS NOT NULL').fetchall()
    for item in items:
        if db.execute('SELECT run_id FROM activity_calls WHERE run_id=? AND closed_at IS NULL', (item['run_id'],)).fetchone():
            continue
        current = row(db, 'bindings', item['binding_id'])
        if current['desired_state'] == 'released':
            db.execute('UPDATE activity_attachments SET ended_at=? WHERE run_id=?', (now, item['run_id']))
            continue
        if item['release_job'] or (current['generation'], current['desired_state']) != (item['generation'], 'bound'):
            continue
        owner = db.execute("SELECT id,role,username FROM users WHERE role='admin' AND enabled=1 ORDER BY id LIMIT 1").fetchone()
        if owner is None:
            continue
        attach_job = row(db, 'jobs', item['attach_job'])
        if attach_job['status'] in ('claimed','dispatching'):
            continue
        if attach_job['status'] == 'queued':
            # The fixture cannot need a withdrawal before the bind dispatch boundary.
            db.execute("UPDATE jobs SET status='cancelled',reason='Temporary binding expired before dispatch' WHERE id=?",
                       (item['attach_job'],))
        release = action(db, owner, 'bindings', current['id'], {'action': 'release','expected_generation': current['generation']})
        db.execute('UPDATE activity_attachments SET release_job=? WHERE run_id=?', (release['job_id'], item['run_id']))
        queue_in_transaction(db, release['job_id'], item['provider_mode'])


class Scheduler:
    def __init__(self, settings):
        self.settings = settings

    def tick(self, now=None):
        with Connection(self.settings) as db, db.write_transaction():
            now = now or clock(db)
            balance.expire_queries(db, now)
            finalize_sms(db, now)
            expired = db.execute('SELECT r.* FROM activity_runs r JOIN jobs j ON j.id=r.job_id WHERE completed_at IS NULL '
                                 "AND dispatched_at IS NULL AND deadline<=? AND j.status IN ('queued','claimed')", (now,)).fetchall()
            for run in expired:
                db.execute("UPDATE jobs SET status='cancelled',reason='Activity grace period expired before dispatch' "
                           "WHERE id=? AND status='queued'",(run['job_id'],))
                state(db, run, 'overdue', 'activity_grace_expired', now, final=True)
            cleanup_attachments(db, now)
            choices = db.execute('SELECT * FROM sims WHERE id IN (SELECT id FROM current_sim_inventory) '
                                 'ORDER BY _row_order').fetchall()
            planned = []
            for sim in choices:
                balance.scheduled_refresh(db, sim, now)
                policy = effective(db, sim)
                if policy_actor(db, policy, sim):
                    for kind, spec in policy['spec']['actions'].items():
                        if kind != 'call' or policy_actor(db, policy, sim, kind='call'):
                            created = materialize(db, sim, policy, kind, spec, now)
                            if created:
                                planned.append(created)
            ordered = db.execute('SELECT * FROM activity_runs WHERE completed_at IS NULL AND job_id IS NULL AND next_try<=? '
                                 'ORDER BY occurrence,deadline,next_try,id LIMIT 100', (now,)).fetchall()
            for run in ordered:
                allocation(db, run, now)
            return planned

    def attachment_ready(self, run_id, binding_id):
        """Accept a local provider callback after its synthetic reset and ATR."""
        with Connection(self.settings) as db, db.write_transaction():
            item = db.execute("SELECT a.* FROM activity_attachments a JOIN activity_runs r ON r.id=a.run_id "
                              "JOIN jobs j ON j.id=a.attach_job JOIN bindings b ON b.id=a.binding_id "
                              "WHERE a.run_id=? AND a.binding_id=? AND a.ended_at IS NULL AND a.release_job IS NULL "
                              "AND r.completed_at IS NULL AND r.deadline>clock_timestamp() AND j.status='simulated' "
                              "AND a.generation=b.generation AND b.desired_state='bound'", (run_id,binding_id)).fetchone()
            if item is None:
                return False
            db.execute('UPDATE activity_attachments SET ready=true WHERE run_id=?', (run_id,))
            db.execute('UPDATE activity_runs SET next_try=clock_timestamp() WHERE id=?', (run_id,))
            return True
