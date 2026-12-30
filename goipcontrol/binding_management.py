"""Manage local assignments and retry interrupted SIM assignments."""

from portal.resources import APIError

from .gateway_sim import binding_reports
from .native_simbank import bank_assignment_states


NO_ACTIVE_LINE_WORK = (
    "AND NOT EXISTS (SELECT 1 FROM job_plans p JOIN jobs j ON j.id=p.job_id WHERE p.binding_id=b.id "
    "AND j.kind NOT IN ('sim.bind','sim.unbind') AND j.status IN ('queued','claimed','dispatching')) "
    'AND NOT EXISTS (SELECT 1 FROM activity_attachments t WHERE t.binding_id=b.id AND t.ended_at IS NULL) '
    'AND NOT EXISTS (SELECT 1 FROM activity_calls c WHERE c.line_id=b.line_id AND c.closed_at IS NULL) '
    'AND NOT EXISTS (SELECT 1 FROM active_voice_lines v WHERE v.line_id=b.line_id) '
)


def require_available_sim(db, sim, *, for_ims=False):
    if db.execute('SELECT 1 FROM vowifi_lines WHERE sim_id=?', (sim['id'],)).fetchone():
        raise APIError(409, 'Release the VoWiFi assignment first.')
    if not sim['enabled']:
        raise APIError(409, 'SIM disabled')
    bank_card = bank_assignment_states(db, [sim['id']], for_ims=for_ims).get(sim['id'])
    if bank_card and not bank_card['assignment_available']:
        raise APIError(409, 'The selected SIM has no eligible slot or the bank reports a different card')


def require_voice_idle(db, line_id):
    if db.execute('SELECT 1 FROM active_voice_lines WHERE line_id=?', (line_id,)).fetchone():
        raise APIError(409, 'Wait for the voice call to end before changing this assignment.')


def require_unowned(db, binding):
    require_voice_idle(db, binding['line_id'])
    if db.execute(
        'SELECT 1 FROM activity_calls WHERE line_id=? AND closed_at IS NULL', (binding['line_id'],),
    ).fetchone():
        raise APIError(409, 'Reconcile the active call before changing this assignment')
    if db.execute(
        'SELECT 1 FROM activity_attachments WHERE binding_id=? AND ended_at IS NULL', (binding['id'],),
    ).fetchone():
        raise APIError(409, 'Scheduled activity owns this temporary assignment')


def manageable(db, items):
    eligible = [item for item in items if item['desired_state'] in ('bound', 'release_requested')
                and item['observed_state'] in ('unknown', 'different_sim')]
    if not eligible:
        return set()
    return {row['id'] for row in db.execute(
        "SELECT b.id FROM bindings b WHERE b.id=ANY(?) AND b.observed_state='unknown' AND NOT EXISTS ("
        "SELECT 1 FROM jobs j JOIN job_attempts a ON a.job_id=j.id WHERE j.target_id=b.id "
        "AND j.kind IN ('sim.bind','sim.unbind') AND a.dispatch_started_at IS NOT NULL) "
        + NO_ACTIVE_LINE_WORK,
        ([item['id'] for item in eligible],),
    )}


def restartable(db, items):
    eligible = [item['id'] for item in items if item['desired_state'] == 'bound' and item['observed_state'] == 'unknown']
    if not eligible:
        return set()
    return {row['id'] for row in db.execute(
        'SELECT b.id FROM bindings b JOIN sims s ON s.id=b.sim_id '
        'JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation '
        'AND r.slot_id IS NOT DISTINCT FROM s.slot_id '
        'JOIN jobs j ON j.id=r.job_id AND j.target_id=b.id '
        'JOIN job_attempts a ON a.id=r.attempt_id AND a.job_id=j.id '
        "WHERE b.id=ANY(?) AND b.desired_state='bound' AND b.observed_state='unknown' "
        "AND r.closed_at IS NOT NULL AND (r.softsim_fence IS NOT NULL "
        "OR (r.slot_id IS NOT NULL AND r.card_started_at IS NOT NULL)) "
        "AND j.kind='sim.bind' AND j.status='unknown' AND a.phase='unknown' "
        "AND NOT EXISTS (SELECT 1 FROM jobs active WHERE active.target_id=b.id "
        "AND active.kind IN ('sim.bind','sim.unbind') "
        "AND active.status IN ('waiting_adapter','queued','claimed','dispatching')) "
        'AND NOT EXISTS (SELECT 1 FROM calls c WHERE c.line_id=b.line_id AND c.reserve_until>clock_timestamp()) '
        + NO_ACTIVE_LINE_WORK,
        (eligible,),
    )}


def prepare_change(db, binding, expected, *, retry_closed=False):
    if type(expected) is not int or expected != binding['generation']:
        raise APIError(409, 'The binding version has changed. Refresh the list.')
    require_unowned(db, binding)
    restart = retry_closed and binding['id'] in restartable(db, [binding])
    if not restart and binding['id'] not in manageable(db, [binding]):
        raise APIError(409, 'This assignment has device activity. Use Release and check the device status.')
    report = binding_reports(db, [binding['line_id']]).get(binding['line_id'])
    if report and report['binding_id'] == binding['id'] and report['observed_state'] == 'bound':
        raise APIError(409, 'The gateway confirmed this SIM. Use Release to remove the assignment.')
    cancelled = db.execute(
        "UPDATE jobs SET status='cancelled',reason='Superseded by a local SIM assignment change' "
        "WHERE target_id=? AND kind IN ('sim.bind','sim.unbind') AND status IN ('waiting_adapter','queued','claimed') "
        'RETURNING id', (binding['id'],),
    ).fetchall()
    if cancelled:
        db.execute(
            "UPDATE job_attempts SET phase='abandoned',finished_at=clock_timestamp() "
            "WHERE job_id=ANY(?) AND phase='claimed'", ([job['id'] for job in cancelled],),
        )
    return restart


def retire(db, binding):
    db.execute(
        "UPDATE bindings SET desired_state='released',generation=generation+1 WHERE id=?", (binding['id'],),
    )


def retry(db, binding):
    return db.execute(
        "UPDATE bindings SET desired_state='bound',generation=generation+1,created_at=clock_timestamp()::text "
        'WHERE id=? RETURNING generation', (binding['id'],),
    ).fetchone()['generation']
