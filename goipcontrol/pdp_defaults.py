"""IPv4 auto-activation policy and the durable AT lease for one SIM assignment."""


def settings(db, line, report):
    row = db.execute(
        'SELECT enabled,roaming,started_at,COALESCE(lease_until>clock_timestamp(),FALSE) AS busy,'
        'CASE WHEN lease_until<=clock_timestamp() THEN '
        "'The automatic PDP session expired. Refresh packet data.' ELSE reason END AS reason "
        'FROM line_pdp_defaults WHERE line_id=? AND binding_id=? AND binding_generation=?',
        (line, report['binding_id'], report['generation']),
    ).fetchone()
    if row and row['started_at']:
        row['started_at'] = row['started_at'].isoformat()
    return row or dict(enabled=True, roaming=False, busy=False, started_at=None, reason=None)


def save(db, line, report, enabled, roaming):
    # Only an explicit opt-in can make a new attempt due on the same registration.
    db.execute(
        'INSERT INTO line_pdp_defaults AS old (line_id,binding_id,binding_generation,enabled,roaming) '
        'VALUES (?,?,?,?,?) ON CONFLICT(line_id) DO UPDATE SET binding_id=EXCLUDED.binding_id,'
        'binding_generation=EXCLUDED.binding_generation,enabled=EXCLUDED.enabled,roaming=EXCLUDED.roaming,'
        'reason=NULL,lease_until=NULL,session_id=NULL,'
        'started_at=CASE WHEN (old.binding_id,old.binding_generation)=(EXCLUDED.binding_id,EXCLUDED.binding_generation) '
        'AND old.enabled AND NOT (EXCLUDED.roaming AND NOT old.roaming) THEN old.started_at END',
        (line, report['binding_id'], report['generation'], enabled, roaming),
    )


def admitted(report, roaming):
    creg = report['line_creg']
    return (report['desired_state'] == 'bound' and report['observed_state'] == 'bound'
            and report['gateway_report_fresh'] and report['registration_state'] == 'registered'
            and creg and creg['fresh']
            and (creg['stat'] == 1 or (creg['stat'] == 5 and roaming)))


def reserve(db, run, profile, report):
    db.execute(
        'INSERT INTO line_pdp_defaults '
        '(line_id,binding_id,binding_generation,epoch,profile_id,session_id,started_at,lease_until,roaming) '
        "VALUES(?,?,?,?,?,?,clock_timestamp(),clock_timestamp()+interval '280 seconds',?) "
        'ON CONFLICT(line_id) DO UPDATE SET binding_id=EXCLUDED.binding_id,binding_generation=EXCLUDED.binding_generation,'
        'enabled=TRUE,roaming=EXCLUDED.roaming,epoch=EXCLUDED.epoch,profile_id=EXCLUDED.profile_id,'
        'session_id=EXCLUDED.session_id,started_at=EXCLUDED.started_at,lease_until=EXCLUDED.lease_until,reason=NULL',
        (run.admission.line_id, report['binding_id'], report['generation'], run.epoch,
         profile, run.session_id, run.pdp.roaming),
    )


def finish(db, run, reason):
    db.execute(
        'UPDATE line_pdp_defaults SET lease_until=NULL,reason=? '
        'WHERE line_id=? AND session_id=? AND lease_until>clock_timestamp()',
        (reason, run.admission.line_id, run.session_id),
    )
