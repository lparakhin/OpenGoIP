"""Periodic, read-only CS registration checks on idle native SMS endpoints."""

from datetime import timedelta
import json

from . import sms_profiles
from .gateway_sim import binding_reports
from .sms_lab import admitted_session


SCAN_SECONDS = 4
REFRESH_SECONDS = 40
BATCH_SIZE = 8


def due(db, admissions):
    """Check under the same write lock as job claims. Give queued work priority."""
    entries = db.execute(
        admissions +
        f"AND {sms_profiles.GHSFVT_ID_SQL} AND jsonb_exists(p.capabilities,'radio.control') "
        'AND device_source_allowed(c.device_id,c.source_ip,host(c.peer_ip)) '
        'AND EXISTS (SELECT 1 FROM gateway_sim_observations g JOIN sms_lab_sessions s USING(line_id) '
        'LEFT JOIN line_registration_checks r USING(line_id) '
        "WHERE g.line_id=l.id AND g.generation=c.generation AND g.registration='registered' "
        "AND g.observed_at>clock_timestamp()-interval '60 seconds' "
        'AND s.retired_at IS NULL AND s.network_valid_until>clock_timestamp() '
        'AND (r.lease_until IS NULL OR r.lease_until<=clock_timestamp()) '
        'AND (r.epoch IS DISTINCT FROM s.epoch OR r.started_at<g.registration_since '
        "OR r.started_at<=clock_timestamp()-?*interval '1 second')) "
        "AND NOT EXISTS (SELECT 1 FROM job_attempts a WHERE a.device_id=d.id AND a.phase IN ('claimed','dispatching')) "
        "AND NOT EXISTS (SELECT 1 FROM job_plans jp JOIN jobs j ON j.id=jp.job_id "
        "WHERE jp.device_id=d.id AND j.status='queued') "
        'AND NOT EXISTS (SELECT 1 FROM activity_calls a WHERE a.line_id=l.id AND a.closed_at IS NULL) '
        'AND NOT EXISTS (SELECT 1 FROM activity_attachments t WHERE t.line_id=l.id AND t.ended_at IS NULL) '
        'AND NOT EXISTS (SELECT 1 FROM calls x WHERE x.line_id=l.id AND x.reserve_until>clock_timestamp()) '
        'ORDER BY (SELECT started_at FROM line_registration_checks WHERE line_id=l.id) NULLS FIRST,l.id',
        (REFRESH_SECONDS,),
    ).fetchall()
    if not entries:
        return
    reports = binding_reports(db, [entry['line_id'] for entry in entries], include_local_card=True)
    cutoff = db.execute('SELECT clock_timestamp() AS now').fetchone()['now'] - timedelta(seconds=REFRESH_SECONDS)
    for entry in entries:
        report = reports[entry['line_id']]
        if not registered(report):
            continue
        # A manual read also satisfies this interval.
        creg = report['line_creg']
        if creg and creg['observed_at'] > cutoff:
            continue
        yield entry, report


def registered(report):
    if report['binding_id'] is None:
        return report['line_gsm_state'] == 'registered' and bool(report['gateway_imsi'] or report['gateway_iccid'])
    return report['desired_state'] == 'bound' and report['registration_state'] == 'registered'


def reserve(db, run, profile, report):
    db.execute(
        'INSERT INTO line_registration_checks AS r '
        '(line_id,epoch,profile_id,binding_id,binding_generation,session_id,lease_until) '
        "VALUES(?,?,?,?,?,?,clock_timestamp()+interval '20 seconds') "
        'ON CONFLICT(line_id) DO UPDATE SET epoch=EXCLUDED.epoch,profile_id=EXCLUDED.profile_id,'
        'binding_id=EXCLUDED.binding_id,binding_generation=EXCLUDED.binding_generation,'
        'session_id=EXCLUDED.session_id,started_at=EXCLUDED.started_at,lease_until=EXCLUDED.lease_until,'
        'observed_at=CASE WHEN r.epoch=EXCLUDED.epoch THEN r.observed_at END,'
        'observation=CASE WHEN r.epoch=EXCLUDED.epoch THEN r.observation END',
        (run.admission.line_id, run.epoch, profile, report['binding_id'], report['generation'], run.session_id),
    )


def current(db, run):
    session = admitted_session(db, run.admission, run.session_key)
    if not session or session['epoch'] != run.epoch:
        return False
    valid = db.execute(
        'SELECT 1 FROM line_registration_checks r JOIN lines l ON l.id=r.line_id '
        'JOIN gateway_sim_observations g ON g.line_id=l.id '
        "JOIN gateway_credentials c ON c.generation=g.generation AND c.protocol='sms' "
        'LEFT JOIN native_sim_routes route ON route.binding_id=r.binding_id AND route.generation=r.binding_generation '
        'WHERE r.line_id=? AND r.session_id=? AND r.lease_until>clock_timestamp() '
        'AND (g.registration_since IS NULL OR g.registration_since<=r.started_at) '
        'AND (route.card_at IS NULL OR route.card_at<=r.started_at) '
        'AND c.generation=? AND c.peer_ip=?::inet AND c.peer_port=? '
        'AND device_source_allowed(c.device_id,c.source_ip,host(c.peer_ip))',
        (run.admission.line_id, run.session_id, run.admission.native_generation, *run.peer),
    ).fetchone()
    if not valid:
        return False
    line = run.admission.line_id
    return registered(binding_reports(db, [line], include_local_card=True)[line])


def finish(db, run, success):
    # Failure releases the lease but never refreshes the previous answer.
    db.execute(
        'UPDATE line_registration_checks SET lease_until=NULL,observed_at=COALESCE(?,observed_at),'
        'observation=COALESCE(?::jsonb,observation) WHERE line_id=? AND session_id=? AND lease_until>clock_timestamp()',
        (run.registration_at if success else None, json.dumps(run.observation) if success else None,
         run.admission.line_id, run.session_id),
    )
