"""Schedule each modem independently on its own native AT bridge."""

from enum import StrEnum
import json

from goipcore.network import reported_plmn

from . import fplmn_store, gst_modems, pdp_defaults, radio_config, registration_reads, sms_profiles, toolkit_store
from .gateway_sim import binding_reports, confirmed_operator
from .sms_lab import admitted_session


SCAN_SECONDS = 4
BATCH_SIZE = 8
READ_DELAY = 12  # Let the initial modem check and urgent work finish first.


class Phase(StrEnum):
    IDLE = 'idle'
    REGISTRATION = 'registration'
    ACTIVATION = 'activation'
    PACKET = 'pdp'
    TOOLKIT = 'stk'
    FORBIDDEN = 'fplmn'


def request_refresh(db, generation=None):
    """Wait for a new authenticated LOGIN after listener startup or gateway boot."""
    db.execute(
        'UPDATE line_registration_checks SET refresh_after=clock_timestamp() ' +
        ('' if generation is None else 'WHERE line_id IN (SELECT l.id FROM lines l JOIN gateway_credentials c '
                                       'ON c.device_id=l.device_id WHERE c.generation=?)'),
        () if generation is None else (generation,),
    )


def reconcile_job(db, job_id):
    """Observe the actual state once a new LOGIN confirms the original binding."""
    db.execute(
        # An operator change supersedes both snapshots in registration_reads.saved,
        # even if no LOGOUT arrives and the modem stays on the same PLMN.
        'UPDATE line_registration_checks r SET refresh_after=clock_timestamp(),'
        "reads=CASE WHEN j.payload::jsonb->>'target'='operator' AND j.payload::jsonb->>'action'='apply' "
        "THEN '{}'::jsonb ELSE r.reads END "
        'FROM job_plans p JOIN jobs j ON j.id=p.job_id WHERE p.job_id=? AND p.line_id=r.line_id '
        'AND p.binding_id=r.binding_id AND p.binding_generation=r.binding_generation',
        (job_id,),
    )


def toolkit_card(db, line_id):
    card = toolkit_store.current(db, line_id)
    if card and (card['matches'] or card.get('read_confirmed')) and not any(
            card['toolkit'].get(k) for k in ('busy', 'pending')):
        return card['epoch']
    return None


def activation_due(entry):
    return entry['pdp_due'] or entry['resume_attached'] or entry['recovery_apn'] is not None


def next_phase(db, entry, report, *, states=None):
    """Derive one transition from durable observations on an idle modem."""
    if not registered(report) or entry['await_login']:
        return Phase.IDLE
    creg = report['line_creg']
    current = (creg and creg['fresh'] and entry['settings_requested'] is not False
               and (not entry['refresh_after'] or creg['observed_at'] >= entry['refresh_after'])
               and entry['previous_profile'] in (None, entry['profile_id'])
               and (not entry['module_logout_at'] or creg['observed_at'] > entry['module_logout_at']))
    if entry['refresh_radio'] or (entry['creg_due'] and not current):
        return Phase.REGISTRATION
    dialect = sms_profiles.RADIOS[entry['profile_id']]
    repair = entry['retry_radio'] and (not current or creg.get('selection_mode') in (None, 'unknown')
        or not (creg.get('operator_plmn') or entry['numeric_login'])
        or (dialect.lock and not entry['has_lock']))
    # A missing lock/CREG response must not block a numeric operator check
    # or the other pending observations on a confirmed assignment.
    if repair and (not current or not creg.get('operator_plmn')):
        entry['operator_first'] = True
    if entry['packet_ready'] and report['observed_state'] == 'bound' and report['gateway_report_fresh']:
        # A completed COPS query can identify the network even when CREG failed.
        # The first registration check and every post-restart refresh still run first.
        numeric = report.get('line_cops') or reported_plmn(report['line_operator'])
        if ((current or (numeric and not entry['creg_due'] and entry['later_login']))
                and activation_due(entry)
                and pdp_defaults.admitted(db, entry['line_id'], report, entry['allow_roaming'], states=states)
                and not radio_config.gprs_blocked(db, entry['line_id'])):
            return Phase.ACTIVATION
        if entry['read_ready'] and (current or entry['later_login']):
            reads = {} if entry['creg_due'] else entry['reads']
            if 'pdp' not in reads or entry['refresh_packet']:
                return Phase.PACKET
            if (dialect.toolkit != 'passive' and (entry['stk_due'] or entry['retry_radio'])
                    and 'toolkit.' + dialect.toolkit in entry['profile_capabilities']
                    and (epoch := toolkit_card(db, entry['line_id']))
                    and (entry['stk_due'] or entry['stk_epoch'] != epoch)):
                return Phase.TOOLKIT
            file = reads.get('fplmn')
            # The route can change while the modem stays registered. An
            # old read marker cannot stand in for a result on the new card.
            due = not file or entry['refresh_file'] or (entry['retry_file'] and registration_reads.file_deferred(file))
            if due or entry['retry_radio']:
                card = fplmn_store.card_epoch(db, entry['line_id'], report)
                if card and (due or file.get('card') != card):
                    return Phase.FORBIDDEN
            if entry['retry_packet']:
                return Phase.PACKET
    return Phase.REGISTRATION if repair else Phase.IDLE


def due(db, admissions):
    """Check under the same write lock as job claims. Give queued work priority."""
    idle = (
        admissions +
        f"AND ({sms_profiles.GHSFVT_ID_SQL} OR p.id IN {sms_profiles.DETECTED_IDS}) "
        f"AND ({gst_modems.UNIQUE_PEER}) AND jsonb_exists(p.capabilities,'radio.control') "
        "AND NOT EXISTS (SELECT 1 FROM active_job_scopes a WHERE a.device_id=d.id "
        "AND (a.modem_line_id IS NULL OR a.modem_line_id=l.id)) "
        "AND NOT EXISTS (SELECT 1 FROM job_modem_scopes jp JOIN jobs j ON j.id=jp.job_id "
        "WHERE jp.device_id=d.id AND j.status='queued' AND (jp.modem_line_id IS NULL OR jp.modem_line_id=l.id)) "
        'AND NOT EXISTS (SELECT 1 FROM gateway_radio_owners o WHERE o.line_id=l.id) '
        # Give a pending configuration save one short interval for existing
        # background sessions to finish. Explicit line jobs retain priority.
        'AND NOT EXISTS (SELECT 1 FROM gateway_radio_changes x JOIN gateway_credentials c USING(generation) '
        "WHERE c.device_id=d.id AND x.state='queued' AND x.drain_until>clock_timestamp()) "
        'AND NOT EXISTS (SELECT 1 FROM activity_calls a WHERE a.line_id=l.id AND a.closed_at IS NULL) '
        'AND NOT EXISTS (SELECT 1 FROM active_voice_lines v WHERE v.line_id=l.id) '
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
        'r.last_turn_at, r.refresh_after, r.refresh_after>g.observed_at AS await_login, '
        'r.refresh_after>COALESCE(r.probe_at,r.started_at) AS refresh_radio, '
        "g.last_operator ~ '^[0-9]{5,6}$' AS numeric_login, "
        "r.observation->'bcch'->>'mode' IN ('manual','auto') AS has_lock, "
        'g.observed_at>r.started_at AS later_login, '
        "g.observed_at>=COALESCE(r.probe_at,r.last_turn_at)+interval '60 seconds'*(1<<r.probe_backoff) AS retry_radio, "
        "greatest(r.refresh_after,n.reset_at)>COALESCE((r.reads->'pdp'->>'created_at')::timestamptz,r.started_at) AS refresh_packet, "
        "(n.reset_at>(r.reads->'fplmn'->>'created_at')::timestamptz OR "
        "(r.refresh_after>(r.reads->'fplmn'->>'created_at')::timestamptz AND "
        "((r.reads#>>'{fplmn,status}'='succeeded' AND "
        "(r.reads#>>'{fplmn,observed_at}')::timestamptz<=r.refresh_after-interval '5 minutes') "
        "OR r.reads#>>'{fplmn,status}'='failed'))) AS refresh_file, "
        # Do not replay an uncertain SIM command. A deferred attempt never
        # sent the next CRSM. Older workers only proved this at quiet timeout.
        # Require a later gateway LOGIN and back off from 30 s to 8 minutes.
        "(r.reads#>>'{fplmn,status}' IN ('dispatching','unknown') AND "
        "r.reads#>>'{fplmn,deferred}' IS DISTINCT FROM 'false' AND "
        "g.observed_at>=COALESCE((r.reads#>>'{fplmn,observed_at}')::timestamptz,"
        "(r.reads#>>'{fplmn,created_at}')::timestamptz)+interval '30 seconds'*"
        "(1<<COALESCE((r.reads#>>'{fplmn,backoff}')::int,0))) AS retry_file, "
        "(g.packet_attached IS NOT FALSE AND (ps.active IS NULL OR ps.attached IS FALSE OR ps.started_at<n.reset_at "
        "OR ps.started_at<g.registration_since OR ps.epoch<>s.epoch OR ps.profile_id<>a.profile_id) "
        "AND g.observed_at>=greatest((r.reads->'pdp'->>'created_at')::timestamptz,ps.started_at)+interval '60 seconds'*(1<<r.packet_backoff)) "
        "AS retry_packet, r.toolkit_status->>'epoch' AS stk_epoch, "
        "(r.toolkit_status IS NULL OR (r.toolkit_status->>'started_at')::timestamptz<"
        "greatest(r.refresh_after,n.reset_at) OR (r.toolkit_status->>'checked_at' IS NULL "
        "AND g.observed_at>=r.last_turn_at+interval '5 minutes')) AS stk_due, "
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
        'LEFT JOIN line_pdp_status ps ON ps.line_id=a.line_id AND ps.binding_id=b.id AND ps.binding_generation=b.generation '
        'LEFT JOIN line_pdp_defaults v ON v.line_id=a.line_id AND v.binding_id=b.id AND v.binding_generation=b.generation '
        "WHERE g.registration='registered' AND g.observed_at>clock_timestamp()-interval '60 seconds' "
        'AND (s.gateway_at_until IS NULL OR s.gateway_at_until<=clock_timestamp()) '
        'AND (m.module_logout_at IS NULL OR g.observed_at>m.module_logout_at) '
        'AND s.network_valid_until>clock_timestamp() '
        ') candidates WHERE creg_due OR refresh_radio OR retry_radio OR (packet_ready '
        'AND (pdp_due OR resume_attached OR recovery_apn IS NOT NULL OR (read_ready AND '
        "(refresh_packet OR refresh_file OR retry_file OR retry_packet OR stk_due OR NOT jsonb_exists(reads,'pdp') "
        "OR NOT jsonb_exists(reads,'fplmn'))))) "
        'ORDER BY last_turn_at NULLS FIRST,line_id', (READ_DELAY,),
    ).fetchall()
    if not entries:
        return
    reports = binding_reports(db, [entry['line_id'] for entry in entries], include_local_card=True)
    # One database projection per scheduler pass, even on a multi-port reconnect.
    states = pdp_defaults.activation_states(db, {
        e['line_id']: reports[e['line_id']] for e in entries if e['packet_ready'] and not e['await_login']
        and activation_due(e) and not e['refresh_radio'] and (not e['creg_due'] or reports[e['line_id']]['line_creg'])
    })
    for entry in entries:
        report = reports[entry['line_id']]
        phase = next_phase(db, entry, report, states=states)
        if phase == Phase.IDLE:
            continue
        if phase in (Phase.PACKET, Phase.FORBIDDEN, Phase.TOOLKIT):
            entry['read_target'] = phase.value
        yield entry, report, phase == Phase.ACTIVATION


def registered(report):
    if report['binding_id'] is None:
        return report['line_gsm_state'] == 'registered' and bool(report['gateway_imsi'] or report['gateway_iccid'])
    return report['desired_state'] == 'bound' and report['registration_state'] == 'registered'


def reserve(db, run, profile, report, *, repair=False):
    if repair:
        # Keep the last confirmed settings while the new query is in flight.
        # Do not erase the SIM read marker or re-arm an activation.
        db.execute(
            "UPDATE line_registration_checks SET session_id=?,phase='registration',"
            "lease_until=clock_timestamp()+interval '60 seconds',probe_at=clock_timestamp(),"
            "last_turn_at=clock_timestamp(),probe_backoff=least(4,probe_backoff+1) WHERE line_id=?",
            (run.session_id, run.admission.line_id),
        )
        return
    db.execute(
        'INSERT INTO line_registration_checks '
        '(line_id,epoch,profile_id,binding_id,binding_generation,session_id,lease_until,settings_requested) '
        "VALUES(?,?,?,?,?,?,clock_timestamp()+interval '60 seconds',true) "
        'ON CONFLICT(line_id) DO UPDATE SET epoch=EXCLUDED.epoch,profile_id=EXCLUDED.profile_id,'
        'binding_id=EXCLUDED.binding_id,binding_generation=EXCLUDED.binding_generation,'
        'session_id=EXCLUDED.session_id,started_at=EXCLUDED.started_at,lease_until=EXCLUDED.lease_until,'
        "observed_at=NULL,observation=NULL,settings_requested=true,reads='{}',phase='registration',"
        "refresh_after=NULL,last_turn_at=clock_timestamp(),probe_at=NULL,probe_backoff=0,packet_backoff=0,toolkit_status=NULL",
        (run.admission.line_id, run.epoch, profile, report['binding_id'], report['generation'], run.session_id),
    )


def current(db, run):
    session = admitted_session(db, run.admission, run.session_key)
    if not session or session['epoch'] != run.epoch:
        return False
    table = 'line_pdp_defaults' if run.pdp and not run.read_target else 'line_registration_checks'
    valid = db.execute(
        'SELECT r.binding_id,r.binding_generation,p.capabilities AS profile_capabilities,r.profile_id,m.module_logout_at>=r.started_at AS logged_out '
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
    if run.read_target == 'stk':
        capability = 'toolkit.' + sms_profiles.RADIOS[valid['profile_id']].toolkit
        if capability not in valid['profile_capabilities'] or run.card_epoch != toolkit_card(db, line):
            return False
    if run.read_target:
        return (registered(report) and report['observed_state'] == 'bound' and report['gateway_report_fresh']
                and (not run.sim_file or run.card_epoch == fplmn_store.card_epoch(db, line, report)))
    if run.pdp:
        return pdp_defaults.admitted(db, line, report, run.pdp.roaming)
    return registered(report)


def display_observation(db, run):
    """Keep independent CREG and COPS evidence through a partial repair."""
    value = run.observation
    if value.get('registration') not in (None, 1, 5) or value.get('mode') == 'deregistered':
        return value
    numeric = value.get('value')
    name = value.get('operator_name')
    if numeric and name and run.registration_at:
        return value
    previous = binding_reports(db, [run.admission.line_id])[run.admission.line_id]
    cops = confirmed_operator(previous)
    if not numeric and cops and cops['epoch'] == run.epoch:
        # A new name without an established alias can mean a network change.
        # Never attach the old PLMN to it or date the PLMN with the new CREG.
        if name and name.casefold() != (cops['operator'] or '').casefold():
            return value
        value = dict(value, _display_cops={'plmn': cops['plmn'], 'operator': cops['operator'],
                                           'at': cops['observed_at'].isoformat()})
    if value.get('mode') not in ('auto', 'manual', 'fallback'):
        return value
    # A read-only numeric COPS can coincide with a named LOGIN. Record that
    # pair so LOGIN in numeric format and then name format does not look like
    # two network changes. Never derive a PLMN from a name alone.
    if numeric and not name and (not cops or cops['plmn'] == numeric):
        alias = previous['line_login_name'] or (cops or {}).get('operator')
        if alias and not reported_plmn(alias):
            value = dict(value, _display_name=alias)
    if run.registration_at:
        return value
    creg = previous['line_creg'] or previous.get('display_creg')
    if not creg or not creg['fresh'] or creg['epoch'] != run.epoch:
        return value
    if numeric and creg['operator_plmn']:
        same_network = creg['operator_plmn'] == numeric
    else:
        name = creg['operator_name'] or previous['line_operator']
        same_network = name and name.casefold() == (value.get('operator_name') or '').casefold()
    if not same_network:
        return value
    # Keep the original time. Never use this field for command admission.
    return dict(value, _display_creg={'stat': creg['stat'], 'at': creg['observed_at'].isoformat()})


def finish(db, run, success):
    # Do not erase an earlier confirmed observation on a lost response.
    db.execute(
        'UPDATE line_registration_checks SET lease_until=NULL,observed_at=COALESCE(?,observed_at),'
        'observation=COALESCE(?::jsonb,observation),probe_backoff=CASE WHEN ? THEN 0 ELSE probe_backoff END '
        'WHERE line_id=? AND session_id=? AND lease_until>clock_timestamp()',
        ((run.registration_at or run.operator_at) if success else None, json.dumps(display_observation(db, run)) if success else None,
         bool(success and run.observation.get('value') and run.observation.get('mode')
              and (not run.lock_query or run.observation.get('bcch'))), run.admission.line_id, run.session_id),
    )


def bridge_phase(db, line_id):
    owner = db.execute(
        'SELECT phase FROM gateway_radio_owners WHERE line_id=? LIMIT 1',
        (line_id,),
    ).fetchone()
    return owner['phase'] if owner else Phase.IDLE.value


def settings(db, line_id, report):
    """Return each automatic reading only until another check or change supersedes it."""
    if report.get('registration_state') != 'registered':
        return {}
    saved = db.execute(
        "SELECT r.observed_at,r.observation,ARRAY(SELECT j.payload::jsonb->>'target' FROM jobs j "
        "JOIN job_attempts a ON a.job_id=j.id WHERE j.target_id=l.id AND j.kind='radio.control' "
        "AND a.dispatch_started_at>=r.observed_at AND j.status IN ('failed','unknown','succeeded') "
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
    if not saved or not saved['observation'] or saved['observation'].get('registration') not in (None, 1, 5):
        return {}
    operator = {key: value for key, value in saved['observation'].items() if not key.startswith('_')}
    lock = operator.pop('bcch', None)
    return {
        target: dict(target=target, observed_at=saved['observed_at'].isoformat(), observation=result,
                     source='registration')
        for target, result in (('operator', operator), ('bcch', lock))
        if target not in saved['superseded'] and result and result.get('mode') not in (None, 'unknown')
    }
