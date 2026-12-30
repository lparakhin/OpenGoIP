"""IPv4 auto-activation policy and the durable AT lease for one SIM assignment."""

from goipcore import packet_data

from . import network_store


CHANGE_BUDGET = 190  # 160 s for activation and 30 s for readback
LEASE_SECONDS = CHANGE_BUDGET + 20


def settings(db, line, report, *, default_on=True):
    row = db.execute(
        'SELECT enabled,roaming,started_at,COALESCE(lease_until>clock_timestamp(),FALSE) AS busy,'
        'recovery_apn IS NOT NULL AS recovery_pending,wait_for_attach_since IS NOT NULL AS wait_for_attach,'
        'CASE WHEN lease_until<=clock_timestamp() THEN '
        "'The automatic PDP session expired. Refresh packet data.' ELSE reason END AS reason "
        'FROM line_pdp_defaults WHERE line_id=? AND binding_id=? AND binding_generation=?',
        (line, report['binding_id'], report['generation']),
    ).fetchone()
    if row and row['started_at']:
        row['started_at'] = row['started_at'].isoformat()
    return row or dict(enabled=default_on, roaming=False, busy=False, recovery_pending=False, wait_for_attach=False,
                       started_at=None, reason=None)


def save(db, line, report, enabled, roaming):
    # Changing the policy cancels any pending recovery. Only an explicit
    # opt-in can make the normal check due again on the same registration.
    db.execute(
        'INSERT INTO line_pdp_defaults AS old (line_id,binding_id,binding_generation,enabled,roaming) '
        'VALUES (?,?,?,?,?) ON CONFLICT(line_id) DO UPDATE SET binding_id=EXCLUDED.binding_id,'
        'binding_generation=EXCLUDED.binding_generation,enabled=EXCLUDED.enabled,roaming=EXCLUDED.roaming,'
        'reason=NULL,lease_until=NULL,session_id=NULL,recovery_apn=NULL,attached_since=NULL,wait_for_attach_since=NULL,'
        'started_at=CASE WHEN (old.binding_id,old.binding_generation)=(EXCLUDED.binding_id,EXCLUDED.binding_generation) '
        'AND old.enabled AND NOT (EXCLUDED.roaming AND NOT old.roaming) THEN old.started_at END',
        (line, report['binding_id'], report['generation'], enabled, roaming),
    )


def activation_states(db, reports):
    """Project the eligible lines together. Never use cached CREG or an XML supplement."""
    native = {}
    for line, report in reports.items():
        if not (report['desired_state'] == 'bound' and report['observed_state'] == 'bound'
                and report['gateway_report_fresh'] and report['registration_state'] == 'registered'):
            continue
        native[line] = dict(report)
        native[line].pop('display_creg', None)
    states = {}
    for line, value in network_store.gateway_snapshots(db, native, require_enabled=True).items():
        voice = value['domains']['CS']
        if not value['sim_id'] or value['sim_id'] != native[line]['sim_id']:
            continue
        if not network_store.registered(voice) or value['serving']['basis'] == 'conflict':
            continue
        # A COPS-only repair requires a real comparison, not a stale voice report.
        creg = native[line]['line_creg']
        # A retained PLMN can restrict a new CREG result. It cannot grant
        # access on its own or turn a fresh roaming indication into home.
        if native[line].get('display_cops') and (not creg or not creg['fresh']
                or (creg['stat'] == 5 and voice['roaming_state'] != 'roaming')):
            continue
        if not (creg and creg['fresh']) and voice['roaming_basis'] not in ('imsi_plmn', 'equivalent_home_plmn'):
            continue
        if voice['policy']['revision'] is None or voice['policy']['activity_allowed']:
            states[line] = voice['roaming_state']
    return states


def admitted(db, line, report, roaming, *, states=None):
    # The scheduler can share one batch. Always recheck the line in a live session.
    if states is None:
        states = activation_states(db, {line: report})
    state = states.get(line)
    return state == 'home' or (state == 'roaming' and roaming)


def observe_attachment(db, saved, attached):
    # Only accepted gateway reports reach this point. A duplicate datagram
    # cannot advance the clock and a missing CGATT breaks continuity.
    db.execute(
        'UPDATE line_pdp_defaults SET recovery_apn=CASE WHEN started_at>=? THEN recovery_apn END,'
        'attached_since=CASE WHEN started_at>=? AND ? THEN COALESCE(attached_since,?) END '
        'WHERE line_id=? AND recovery_apn IS NOT NULL AND (started_at<? OR (attached_since IS NOT NULL)<>?)',
        (saved['registration_since'], saved['registration_since'], attached, saved['observed_at'],
         saved['line_id'], saved['registration_since'], attached),
    )


def consider_recovery(db, run):
    # A transport timeout, an unconfirmed readback or a different context
    # must never enable another activation. Use no text matching on reasons.
    apn = run.pdp.rejected_apn
    report = run.observation
    if (apn is None or report.get('attached') is not False or report.get('packet_registration') not in (0, 1, 5)
            or not report.get('contexts_complete') or any(item['active'] for item in report['contexts'])
            or packet_data.identity(packet_data.context(report, 1)) != ('IP', apn)):
        return
    db.execute(
        'UPDATE line_pdp_defaults v SET recovery_apn=?,attached_since=NULL '
        'FROM bindings b,gateway_sim_observations g WHERE v.line_id=? AND b.line_id=v.line_id '
        "AND b.id=v.binding_id AND b.generation=v.binding_generation AND b.desired_state='bound' "
        'AND g.line_id=v.line_id AND v.started_at>=g.registration_since AND v.epoch=? '
        'AND v.enabled AND NOT v.recovery_used AND (v.roaming OR ?<>5)',
        (apn, run.admission.line_id, run.epoch, report['packet_registration']),
    )


def reserve(db, run, profile, report):
    # A later policy change can start activation after a read-only check.
    db.execute("UPDATE line_registration_checks SET reads=reads-'pdp',last_turn_at=clock_timestamp() WHERE line_id=?",
               (run.admission.line_id,))
    db.execute(
        'INSERT INTO line_pdp_defaults '
        '(line_id,binding_id,binding_generation,epoch,profile_id,session_id,started_at,lease_until,roaming) '
        "VALUES(?,?,?,?,?,?,clock_timestamp(),clock_timestamp()+? * interval '1 second',?) "
        'ON CONFLICT(line_id) DO UPDATE SET binding_id=EXCLUDED.binding_id,binding_generation=EXCLUDED.binding_generation,'
        'enabled=TRUE,roaming=EXCLUDED.roaming,epoch=EXCLUDED.epoch,profile_id=EXCLUDED.profile_id,'
        'recovery_apn=NULL,attached_since=NULL,recovery_used=?,wait_for_attach_since=NULL,'
        'session_id=EXCLUDED.session_id,started_at=EXCLUDED.started_at,lease_until=EXCLUDED.lease_until,reason=NULL',
        (run.admission.line_id, report['binding_id'], report['generation'], run.epoch,
         profile, run.session_id, LEASE_SECONDS, run.pdp.roaming, run.pdp.recovery_apn is not None),
    )


def reserve_change(db, run, session_seconds):
    # A slow attach can precede activation. Extend only when the time left
    # cannot cover activation and readback. A ping never renews the lease.
    db.execute(
        "UPDATE line_pdp_defaults SET lease_until=LEAST(started_at+? * interval '1 second',"
        "clock_timestamp()+? * interval '1 second') WHERE line_id=? AND session_id=? "
        "AND lease_until>clock_timestamp() AND lease_until<clock_timestamp()+? * interval '1 second'",
        (session_seconds + 10, LEASE_SECONDS, run.admission.line_id, run.session_id, CHANGE_BUDGET),
    )


def defer_for_sms(db, run):
    # Yield only between preflight reads. Never restart an interrupted write,
    # a readback or a one-time recovery as a new default activation.
    pdp = run.pdp
    if run.write_sent or pdp.verify or pdp.recovery_apn is not None or pdp.resume_attached:
        return False
    return db.execute(
        'SELECT 1 FROM job_plans p JOIN jobs j ON j.id=p.job_id '
        "WHERE p.line_id=? AND j.kind='sms.send' AND j.status='queued' AND p.execution_mode='sms_native' LIMIT 1",
        (run.admission.line_id,),
    ).fetchone() is not None


def finish(db, run, reason, *, stopped):
    if (run.pdp.verify or run.pdp).recovery_apn is not None:
        reason = 'Recovery after CME 148 · ' + reason
    db.execute(
        'UPDATE line_pdp_defaults SET lease_until=NULL,reason=?,'
        'started_at=CASE WHEN ? THEN NULL ELSE started_at END,'
        'wait_for_attach_since=CASE WHEN ? THEN clock_timestamp() END '
        'WHERE line_id=? AND session_id=? AND lease_until>clock_timestamp()',
        (reason, stopped and run.deferred_for_sms, stopped and run.pdp.wait_for_attach, run.admission.line_id, run.session_id),
    )
