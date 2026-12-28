"""Registration checks and bounded PDP recovery on idle SMS endpoints."""

import json

from . import fplmn_store, gst_modems, pdp_defaults, sms_profiles
from .gateway_sim import binding_reports
from .sms_lab import admitted_session


SCAN_SECONDS = 4  # Local queue scan only. A timer never makes a modem check due.
BATCH_SIZE = 8
READ_DELAY = 12  # Let the initial modem check and urgent work finish first.


def due(db, admissions):
    """Check under the same write lock as job claims. Give queued work priority."""
    idle = (
        admissions +
        f"AND ({sms_profiles.GHSFVT_ID_SQL} OR p.id IN {sms_profiles.DETECTED_IDS}) "
        f"AND ({gst_modems.UNIQUE_PEER}) AND jsonb_exists(p.capabilities,'radio.control') "
        "AND NOT EXISTS (SELECT 1 FROM job_attempts a WHERE a.device_id=d.id AND a.phase IN ('claimed','dispatching')) "
        "AND NOT EXISTS (SELECT 1 FROM job_plans jp JOIN jobs j ON j.id=jp.job_id "
        "WHERE jp.device_id=d.id AND j.status='queued') "
        'AND NOT EXISTS (SELECT 1 FROM lines port LEFT JOIN line_registration_checks rc ON rc.line_id=port.id '
        'LEFT JOIN line_pdp_defaults pd ON pd.line_id=port.id WHERE port.device_id=d.id '
        'AND greatest(rc.lease_until,pd.lease_until)>clock_timestamp()) '
        'AND NOT EXISTS (SELECT 1 FROM activity_calls a WHERE a.line_id=l.id AND a.closed_at IS NULL) '
        'AND NOT EXISTS (SELECT 1 FROM activity_attachments t WHERE t.line_id=l.id AND t.ended_at IS NULL) '
        'AND NOT EXISTS (SELECT 1 FROM calls x WHERE x.line_id=l.id AND x.reserve_until>clock_timestamp()) '
        "AND NOT EXISTS (SELECT 1 FROM gateway_call_history h WHERE h.line_id=l.id AND h.ended_at IS NULL "
        "AND h.first_at>clock_timestamp()-interval '24 hours') "
    )
    entries = db.execute(
        'SELECT * FROM (SELECT a.*,m.module_logout_at,'
        '(r.epoch IS DISTINCT FROM s.epoch OR r.started_at<g.registration_since OR n.card_at>r.started_at '
        'OR r.profile_id IS DISTINCT FROM a.profile_id OR NOT r.settings_requested '
        'OR r.started_at<=m.module_logout_at '
        'OR (r.binding_id,r.binding_generation) IS DISTINCT FROM (b.id,b.generation)) AS creg_due,'
        'r.settings_requested,r.profile_id AS previous_profile,'
        "r.reads, (b.id IS NOT NULL AND greatest(r.started_at,g.registration_since,n.card_at,m.module_logout_at,"
        "b.created_at::timestamptz)<=clock_timestamp()-? * interval '1 second') AS read_ready,"
        # Wait for the bank heartbeat before the packet and SIM checks.
        "(n.bank_session IS NULL OR g.observed_at>=greatest(g.registration_since,n.card_at,m.module_logout_at)"
        "+interval '30 seconds') AS packet_ready,"
        f'(b.id IS NOT NULL AND COALESCE(v.enabled,a.profile_id IN {sms_profiles.PDP_DEFAULT_ON}) AND '
        '(v.started_at IS NULL OR v.epoch<>s.epoch OR v.started_at<g.registration_since OR n.card_at>v.started_at)) '
        'AS pdp_due,COALESCE(v.roaming,FALSE) AS allow_roaming, r.started_at AS checked_at,'
        '(v.enabled AND v.wait_for_attach_since IS NOT NULL AND v.epoch=s.epoch AND v.profile_id=a.profile_id '
        'AND g.packet_attached AND g.observed_at>v.wait_for_attach_since) AS resume_attached,'
        'CASE WHEN v.enabled AND v.epoch=s.epoch AND v.profile_id=a.profile_id AND g.packet_attached '
        "AND g.observed_at>=v.attached_since+interval '60 seconds' THEN v.recovery_apn END AS recovery_apn "
        f'FROM ({idle}) a JOIN gateway_sim_observations g ON g.line_id=a.line_id AND a.generation=g.generation '
        'LEFT JOIN remote_sim_credentials m ON m.device_id=a.device_id AND m.ordinal=a.line AND m.role=2 '
        'JOIN sms_lab_sessions s ON s.line_id=a.line_id AND s.retired_at IS NULL '
        "LEFT JOIN bindings b ON b.line_id=a.line_id AND b.desired_state='bound' "
        'LEFT JOIN native_sim_routes n ON n.binding_id=b.id AND n.generation=b.generation '
        'LEFT JOIN line_registration_checks r ON r.line_id=a.line_id '
        'LEFT JOIN line_pdp_defaults v ON v.line_id=a.line_id AND v.binding_id=b.id AND v.binding_generation=b.generation '
        "WHERE g.registration='registered' AND g.observed_at>clock_timestamp()-interval '60 seconds' "
        'AND (m.module_logout_at IS NULL OR g.observed_at>m.module_logout_at) '
        'AND s.network_valid_until>clock_timestamp() '
        ') candidates WHERE creg_due OR (packet_ready '
        'AND (pdp_due OR resume_attached OR recovery_apn IS NOT NULL OR (read_ready AND '
        "(NOT jsonb_exists(reads,'pdp') OR NOT jsonb_exists(reads,'fplmn'))))) "
        'ORDER BY checked_at NULLS FIRST,line_id', (READ_DELAY,),
    ).fetchall()
    if not entries:
        return
    reports = binding_reports(db, [entry['line_id'] for entry in entries], include_local_card=True)
    for entry in entries:
        report = reports[entry['line_id']]
        creg = report['line_creg']
        # A logout invalidates pre-logout home/roaming evidence. It does not
        # authorize another PDP write on the same SMS registration.
        if (not creg or entry['settings_requested'] is False
                or (entry['previous_profile'] and entry['previous_profile'] != entry['profile_id'])
                or (entry['module_logout_at'] and creg['observed_at'] <= entry['module_logout_at'])):
            if not entry['creg_due'] or not registered(report):
                continue
            yield entry, report, False
        elif (entry['packet_ready']
              and (entry['pdp_due'] or entry['resume_attached'] or entry['recovery_apn'] is not None)
              and pdp_defaults.admitted(report, entry['allow_roaming'])):
            yield entry, report, True
        elif (entry['packet_ready'] and entry['read_ready'] and creg['fresh'] and registered(report)
              and report['observed_state'] == 'bound' and report['gateway_report_fresh']):
            # Roaming and an explicit activation opt-out still allow status reads.
            reads = {} if entry['creg_due'] else entry['reads']
            if 'pdp' not in reads:
                entry['read_target'] = 'pdp'
            elif 'fplmn' not in reads and fplmn_store.card_epoch(db, entry['line_id'], report):
                entry['read_target'] = 'fplmn'
            else:
                continue
            yield entry, report, False


def registered(report):
    if report['binding_id'] is None:
        return report['line_gsm_state'] == 'registered' and bool(report['gateway_imsi'] or report['gateway_iccid'])
    return report['desired_state'] == 'bound' and report['registration_state'] == 'registered'


def reserve(db, run, profile, report):
    db.execute(
        'INSERT INTO line_registration_checks '
        '(line_id,epoch,profile_id,binding_id,binding_generation,session_id,lease_until,settings_requested) '
        "VALUES(?,?,?,?,?,?,clock_timestamp()+interval '60 seconds',true) "
        'ON CONFLICT(line_id) DO UPDATE SET epoch=EXCLUDED.epoch,profile_id=EXCLUDED.profile_id,'
        'binding_id=EXCLUDED.binding_id,binding_generation=EXCLUDED.binding_generation,'
        'session_id=EXCLUDED.session_id,started_at=EXCLUDED.started_at,lease_until=EXCLUDED.lease_until,'
        "observed_at=NULL,observation=NULL,settings_requested=true,reads='{}'",
        (run.admission.line_id, run.epoch, profile, report['binding_id'], report['generation'], run.session_id),
    )


def current(db, run):
    session = admitted_session(db, run.admission, run.session_key)
    if not session or session['epoch'] != run.epoch:
        return False
    table = 'line_pdp_defaults' if run.pdp and not run.read_target else 'line_registration_checks'
    valid = db.execute(
        'SELECT r.binding_id,r.binding_generation,m.module_logout_at>=r.started_at AS logged_out '
        f'FROM {table} r JOIN lines l ON l.id=r.line_id '
        f'JOIN devices d ON d.id=l.device_id AND d.enabled=1 AND {sms_profiles.LINE_PROFILE}=r.profile_id '
        'JOIN device_profiles p ON p.id=r.profile_id '
        'JOIN gateway_sim_observations g ON g.line_id=l.id '
        'LEFT JOIN remote_sim_credentials m ON m.device_id=l.device_id AND m.ordinal=l.ordinal AND m.role=2 '
        "JOIN gateway_credentials c ON c.generation=g.generation AND c.protocol='sms' "
        'LEFT JOIN native_sim_routes route ON route.binding_id=r.binding_id AND route.generation=r.binding_generation '
        'WHERE r.line_id=? AND r.session_id=? AND r.lease_until>clock_timestamp() '
        f"AND {sms_profiles.LINE_ADMITTED} AND ({gst_modems.UNIQUE_PEER}) AND jsonb_exists(p.capabilities,'radio.control') "
        'AND (g.registration_since IS NULL OR g.registration_since<=r.started_at) '
        'AND (route.card_at IS NULL OR route.card_at<=r.started_at) '
        'AND c.generation=? AND c.peer_ip=?::inet AND c.peer_port=? '
        'AND device_source_allowed(c.device_id,c.source_ip,host(c.peer_ip))',
        (run.admission.line_id, run.session_id, run.admission.native_generation, *run.peer),
    ).fetchone()
    if not valid:
        return False
    if valid['logged_out']:
        run.admission_error = 'The gateway reported GSM logout over Remote SIM (A30). The automatic check stopped.'
        return False
    line = run.admission.line_id
    report = binding_reports(db, [line], include_local_card=True)[line]
    # Replacing a binding need not change the SMS endpoint, operator or IMSI.
    # Never carry a registration check or a PDP write across that change.
    if (valid['binding_id'], valid['binding_generation']) != (report['binding_id'], report['generation']):
        return False
    if run.read_target:
        return (registered(report) and report['observed_state'] == 'bound' and report['gateway_report_fresh']
                and (not run.sim_file or run.card_epoch == fplmn_store.card_epoch(db, line, report)))
    if run.pdp:
        return pdp_defaults.admitted(report, run.pdp.roaming)
    return registered(report)


def finish(db, run, success):
    # Keep started_at after errors and timeouts. Never repeat an uncertain read.
    db.execute(
        'UPDATE line_registration_checks SET lease_until=NULL,observed_at=?,'
        'observation=?::jsonb WHERE line_id=? AND session_id=? AND lease_until>clock_timestamp()',
        (run.registration_at if success else None, json.dumps(run.observation) if success else None,
         run.admission.line_id, run.session_id),
    )


def bridge_busy(db, line_id):
    """Report active leases on this gateway, including a different physical port."""
    return db.execute(
        'SELECT 1 FROM lines l JOIN lines port ON port.device_id=l.device_id '
        'LEFT JOIN line_registration_checks r ON r.line_id=port.id '
        'LEFT JOIN line_pdp_defaults v ON v.line_id=port.id WHERE l.id=? AND '
        '(greatest(r.lease_until,v.lease_until)>clock_timestamp() OR EXISTS ('
        'SELECT 1 FROM job_attempts a JOIN jobs j ON j.id=a.job_id WHERE a.device_id=l.device_id '
        "AND a.phase IN ('claimed','dispatching') AND j.kind=ANY(?))) LIMIT 1",
        (line_id, list(sms_profiles.AT_JOBS)),
    ).fetchone() is not None


def settings(db, line_id, report):
    """Return each automatic reading only until another check or change supersedes it."""
    if report.get('registration_state') != 'registered':
        return {}
    saved = db.execute(
        "SELECT r.observed_at,r.observation,ARRAY(SELECT j.payload::jsonb->>'target' FROM jobs j "
        "JOIN job_attempts a ON a.job_id=j.id WHERE j.target_id=l.id AND j.kind='radio.control' "
        "AND a.dispatch_started_at>=r.started_at AND j.status IN ('failed','unknown','succeeded') "
        "AND (j.payload::jsonb->>'action' IN ('read','apply') OR EXISTS ("
        "SELECT 1 FROM line_radio_results q WHERE q.job_id=j.id AND q.observation->>'locked'='true'))) AS superseded "
        'FROM line_registration_checks r JOIN lines l ON l.id=r.line_id JOIN devices d ON d.id=l.device_id '
        'JOIN sms_lab_sessions s ON s.line_id=l.id AND s.epoch=r.epoch AND s.retired_at IS NULL '
        'LEFT JOIN remote_sim_credentials m ON m.device_id=l.device_id AND m.ordinal=l.ordinal AND m.role=2 '
        'LEFT JOIN native_sim_routes n ON n.binding_id=r.binding_id AND n.generation=r.binding_generation '
        f'WHERE r.line_id=? AND r.profile_id={sms_profiles.LINE_PROFILE} AND r.binding_id=? AND r.binding_generation=? '
        'AND r.settings_requested AND r.started_at>=?::timestamptz '
        'AND (m.module_logout_at IS NULL OR r.started_at>m.module_logout_at) '
        'AND (n.card_at IS NULL OR r.started_at>=n.card_at) AND s.network_valid_until>clock_timestamp()',
        (line_id, report['binding_id'], report['generation'], report['line_registration_since']),
    ).fetchone()
    if not saved or not saved['observation'] or saved['observation'].get('registration') not in (1, 5):
        return {}
    operator = saved['observation'].copy()
    operator.pop('_sms_epoch', None)
    lock = operator.pop('bcch', None)
    return {
        target: dict(target=target, observed_at=saved['observed_at'].isoformat(), observation=result,
                     source='registration')
        for target, result in (('operator', operator), ('bcch', lock))
        if target not in saved['superseded'] and result and result.get('mode') not in (None, 'unknown')
    }
