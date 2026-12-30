"""SIM identity and GSM registration from authenticated GoIP keepalives."""
from datetime import datetime
import re

from goipcore.network import reported_plmn

from .simbank_observations import matches_card
from .native_sim_relay import INTERRUPTED_EXCHANGE, observe_gateway
from .native_simbank import slot_connection_status, slot_report_source
from .device_identity import save_imei
from .settings import REGISTRATION_GAP_SECONDS
from . import jobs, line_restart, pdp_defaults, physical_sim, sms_profiles


def _live_report(seconds):
    return (
        f"g.observed_at > clock_timestamp()-interval '{seconds} seconds' AND "
        f"c.last_seen > clock_timestamp()-interval '{seconds} seconds' AND c.peer_ip=g.peer_ip AND c.peer_port=g.peer_port"
    )


LIVE_REPORT = _live_report(60)


# Optional operator text can disappear between two LOGIN reports. Keep the
# stricter operator boundary for AT results, and deduplicate map reads by
# attachment and the complete numeric cell key.
NEW_ATTACHMENT = (
    '(gateway_sim_observations.generation,gateway_sim_observations.peer_ip,'
    'gateway_sim_observations.peer_port,gateway_sim_observations.registration,'
    'gateway_sim_observations.imsi,gateway_sim_observations.iccid) IS DISTINCT FROM '
    '(EXCLUDED.generation,EXCLUDED.peer_ip,EXCLUDED.peer_port,EXCLUDED.registration,EXCLUDED.imsi,EXCLUDED.iccid) '
    "OR gateway_sim_observations.observed_at<=EXCLUDED.observed_at-? * interval '1 second'"
)


# A confirmed SoftSIM can stay registered while its TCP connection is
# replaced. C91 does not imply a reset or an identity read. Require a later
# LOGIN with both identifiers and the current provider grant instead. A50
# ends this exception immediately, even before the next identity read.
RESUMED_SOFTSIM = (
    "src.kind='software_sim' AND b.desired_state='bound' AND attempt.phase='succeeded' AND job.status='succeeded' "
    'AND s.group_id IS NOT DISTINCT FROM d.group_id AND s.slot_id IS NULL AND route.slot_id IS NULL '
    'AND route.bank_session IS NULL AND route.closed_at IS NULL AND route.reset_at IS NULL '
    'AND route.card_at IS NULL AND route.card_started_at IS NULL AND route.atr_at IS NULL '
    'AND module_sim.role=2 AND module_sim.line_session_id=route.line_session '
    "AND g.registration='registered' AND g.observed_at>route.observed_at "
    "AND g.imsi=NULLIF(s.imsi,'') AND g.iccid=NULLIF(s.iccid,'') "
    'AND EXISTS (SELECT 1 FROM softsim_sessions ss JOIN softsim_profiles sp ON sp.sim_id=ss.sim_id '
    'AND sp.source_id=src.id AND sp.enabled AND sp.removed_at IS NULL '
    'AND sp.revision=ss.profile_revision AND sp.credential_version=ss.credential_version '
    'WHERE ss.fence=route.softsim_fence AND ss.job_id=route.job_id AND ss.line_id=l.id AND ss.sim_id=s.id '
    'AND ss.binding_id=b.id AND ss.binding_generation=b.generation '
    'AND ss.ended_at IS NULL AND ss.expires_at>clock_timestamp())'
)


def confirmed_operator(report):
    """Return a numeric COPS result only within its original registration."""
    creg = report['line_creg']
    if creg and creg['fresh'] and creg['operator_plmn']:
        return dict(plmn=creg['operator_plmn'], operator=creg['operator_name'],
                    epoch=creg['epoch'], observed_at=creg['observed_at'])
    return report.get('line_cops') or report.get('display_cops')


def confirmed_operator_alias(db, generation, operator):
    # A gateway LOGIN can switch between the two COPS output formats. Only
    # the current modem session can establish that they identify one network.
    previous = db.execute(
        'SELECT g.line_id,g.last_operator AS serving_operator,m.module_logout_at FROM gateway_sim_observations g '
        'JOIN lines l ON l.id=g.line_id LEFT JOIN remote_sim_credentials m ON m.device_id=l.device_id '
        'AND m.ordinal=l.ordinal AND m.role=2 '
        "WHERE g.generation=? AND g.registration='registered' AND g.last_operator IS DISTINCT FROM ? "
        "AND (g.last_operator ~ '^[0-9]{5,6}$') IS DISTINCT FROM ? AND g.observed_at>clock_timestamp()-interval '60 seconds'",
        (generation, operator, bool(re.fullmatch('[0-9]{5,6}', operator))),
    ).fetchone()
    if not previous:
        return None
    line = previous['line_id']
    report = binding_reports(db, [line])[line]
    cops = confirmed_operator(report)
    if (report['line_gsm_state'] != 'registered' or not cops
            or (previous['module_logout_at'] and previous['module_logout_at'] >= cops['observed_at'])):
        return None
    known = {value.casefold() for value in (cops['operator'], cops['plmn']) if value}
    old = previous['serving_operator']
    if operator.casefold() in known and (not old or old.casefold() in known):
        return old or ''
    return None


def record(db, credential, event, peer, *, registration_gap_seconds=REGISTRATION_GAP_SECONDS):
    fields = event.metadata
    iccid, imsi, number = (fields.get(key) for key in ('iccid', 'imsi', 'num'))
    operator = ' '.join(fields.get('pro', '').split())
    operator = reported_plmn(operator) or operator
    if not operator.isprintable() or operator.lower() in ('', '-', '0', 'null', '(null)'):
        operator = None
    # GoIP firmware sets LINE*_GSM_STATUS to LOGIN after GSM registration.
    state = {'LOGIN': 'registered', 'LOGOUT': 'not_registered'}.get(fields.get('gsm_status'), 'unknown')
    signal = fields.get('signal', '')
    rssi = int(signal) if re.fullmatch(r'[0-9]{1,2}', signal) else None
    if rssi is not None and rssi > 31:
        rssi = None
    cell_info = fields.get('CELLINFO', '').strip()
    if not re.fullmatch(r'LAC:[0-9A-Fa-f]{1,8}, *CELL ID:[0-9A-Fa-f]{1,8}', cell_info):
        cell_info = None
    packet_attached = {'Y': True, 'N': False, '1': True, '0': False}.get(fields.get('CGATT'))
    disabled = {'1': True, '0': False}.get(fields.get('disable_status'))
    alias = confirmed_operator_alias(db, credential['generation'], operator) if state == 'registered' and operator else None
    # Continuity of a registration is independent of permission to dispatch.
    # Only a recent report can authorize an operation, even during a short gap.
    saved = db.execute(
        'INSERT INTO gateway_sim_observations (line_id,generation,peer_ip,peer_port,sequence,'
        'iccid,imsi,msisdn,serving_operator,registration,rssi,cell_info,packet_attached,call_reports_disabled,'
        'registration_since,location_since,last_operator,operator_seen_at) '
        'SELECT l.id,?,?,?,?,?,?,?,?,?,?,?,?,?,statement_timestamp(),statement_timestamp(),?,'
        'CASE WHEN ? THEN statement_timestamp() END FROM lines l WHERE l.device_id=? AND l.ordinal=? '
        'ON CONFLICT (line_id) DO UPDATE SET generation=EXCLUDED.generation,peer_ip=EXCLUDED.peer_ip,'
        'peer_port=EXCLUDED.peer_port,sequence=EXCLUDED.sequence,iccid=EXCLUDED.iccid,imsi=EXCLUDED.imsi,'
        'msisdn=EXCLUDED.msisdn,serving_operator=EXCLUDED.serving_operator,registration=EXCLUDED.registration,'
        'rssi=EXCLUDED.rssi,cell_info=EXCLUDED.cell_info,packet_attached=EXCLUDED.packet_attached,'
        'call_reports_disabled=EXCLUDED.call_reports_disabled,'
        f'last_operator=CASE WHEN {NEW_ATTACHMENT} THEN EXCLUDED.last_operator '
        'ELSE COALESCE(EXCLUDED.last_operator,gateway_sim_observations.last_operator) END,'
        f'operator_seen_at=CASE WHEN {NEW_ATTACHMENT} THEN EXCLUDED.operator_seen_at '
        'ELSE COALESCE(EXCLUDED.operator_seen_at,gateway_sim_observations.operator_seen_at) END,'
        f'registration_since=CASE WHEN {NEW_ATTACHMENT} OR '
        '(EXCLUDED.last_operator IS NOT NULL AND '
        'lower(gateway_sim_observations.last_operator) IS DISTINCT FROM lower(EXCLUDED.last_operator) '
        "AND COALESCE(gateway_sim_observations.last_operator,'') IS DISTINCT FROM ?::text) "
        'THEN EXCLUDED.registration_since ELSE gateway_sim_observations.registration_since END,'
        f'location_since=CASE WHEN {NEW_ATTACHMENT} THEN EXCLUDED.registration_since '
        'ELSE COALESCE(gateway_sim_observations.location_since,gateway_sim_observations.registration_since) END,'
        'observed_at=EXCLUDED.observed_at '
        'WHERE gateway_sim_observations.generation<>EXCLUDED.generation '
        'OR gateway_sim_observations.peer_ip IS DISTINCT FROM EXCLUDED.peer_ip '
        'OR gateway_sim_observations.peer_port IS DISTINCT FROM EXCLUDED.peer_port '
        "OR gateway_sim_observations.observed_at<=clock_timestamp()-interval '60 seconds' "
        'OR mod(EXCLUDED.sequence-gateway_sim_observations.sequence+4294967296,4294967296) BETWEEN 1 AND 2147483647 '
        'RETURNING line_id,observed_at,registration_since',
        (credential['generation'], *peer, event.sequence, iccid, imsi, number, operator, state, rssi, cell_info, packet_attached, disabled,
         operator, bool(operator), credential['device_id'], credential['line'], registration_gap_seconds,
         registration_gap_seconds, registration_gap_seconds, alias, registration_gap_seconds),
    ).fetchone()
    if not saved:
        return
    pdp_defaults.observe_attachment(db, saved, state == 'registered' and packet_attached is True)
    if state != 'unknown':
        line_restart.observe(db, credential['generation'], 'up' if state == 'registered' else 'down')
    if packet_attached is False:
        # A later reattach does not restore the old context or IP address.
        db.execute('DELETE FROM line_pdp_status WHERE line_id=?', (saved['line_id'],))
    save_imei(db, credential['device_id'], credential['line'], 'sms', credential['generation'], fields.get('imei'))
    if not (iccid or imsi):
        return
    observe_gateway(db, saved['line_id'], iccid, imsi)
    physical_sim.gateway_report(db, saved, iccid, imsi)
    matches = db.execute(
        'SELECT s.id,s.iccid,s.imsi FROM sims s JOIN devices d ON d.id=? '
        "WHERE s.group_id IS NOT DISTINCT FROM d.group_id AND "
        's.id IN (SELECT id FROM current_sim_inventory) AND '
        "((s.iccid<>'' AND s.iccid=?) OR (s.imsi<>'' AND s.imsi=?))",
        (credential['device_id'], iccid, imsi),
    ).fetchall()
    matching = [card for card in matches if matches_card(card, iccid, imsi)]
    if len(matching) == 1:
        db.execute(
            "UPDATE sims SET iccid=COALESCE(NULLIF(iccid,''),?),imsi=COALESCE(NULLIF(imsi,''),?),"
            "phone=COALESCE(NULLIF(phone,''),?) WHERE id=?",
            (iccid or '', imsi or '', number or '', matching[0]['id']),
        )


def binding_reports(db, line_ids, *, include_local_card=False, location=False, answered_voice=False):
    if not line_ids:
        return {}
    # Only an established voice call can use the registration continuity window.
    # Retain the same identity, route, session and registration checks.
    live_report = _live_report(REGISTRATION_GAP_SECONDS) if answered_voice else LIVE_REPORT
    # Use the same port identity for passive cell reports and radio controls.
    profile = sms_profiles.LINE_PROFILE if location else 'NULL::text'
    records = db.execute(
        f"SELECT CASE WHEN g.cell_info IS NOT NULL THEN {profile} END AS radio_profile,"
        'l.id AS line_id,l.device_id,d.enabled AS gateway_enabled,b.id AS binding_id,b.generation,'
        'EXISTS (SELECT FROM reserved_call_lines rc WHERE rc.line_id=l.id) AS dial_busy,'
        'b.desired_state,b.observed_state AS adapter_state,b.sim_id,g.observed_at,g.registration,g.registration_since,g.location_since,'
        'radio.observed_at AS creg_at,radio.observation AS radio_result,sess.epoch AS radio_epoch,d.profile_id,'
        'manual.last_attempt>greatest(manual.dispatch_started_at,probe.observed_at) AS read_interrupted,'
        'g.operator_seen_at<manual.last_selection AS old_name,'
        'manual.applied AND g.operator_seen_at<manual.dispatch_started_at AS operator_predates_selection,'
        'sess.network_valid_until>clock_timestamp() AS network_fresh,'
        "LEAST(sess.network_valid_until,g.observed_at+interval '60 seconds',"
        "c.last_seen+interval '60 seconds') AS registration_valid_until,"
        "radio.observed_at>clock_timestamp()-interval '60 seconds' AS creg_fresh,"
        'route.closed_at AS relay_closed,route.reset_at,route.atr_at,route.card_at,route.binding_id AS relay_binding,'
        f"COALESCE(attempt.phase='succeeded' OR ({INTERRUPTED_EXCHANGE}),FALSE) AS relay_can_resume,"
        "COALESCE(g.serving_operator,CASE WHEN g.operator_seen_at>clock_timestamp()-interval '90 seconds' "
        'AND (module_sim.module_logout_at IS NULL OR g.operator_seen_at>module_sim.module_logout_at) '
        'AND (route.card_at IS NULL OR g.operator_seen_at>=route.card_at) '
        'AND (b.id IS NULL OR g.operator_seen_at>=b.created_at::timestamptz) THEN g.last_operator END) AS serving_operator,'
        'g.rssi,g.cell_info,g.packet_attached,g.msisdn,g.iccid AS gateway_iccid,g.imsi AS gateway_imsi,'
        '(c.generation IS NOT NULL) AS has_report,s.label AS sim_alias,'
        's.enabled AS sim_enabled,src.enabled AS source_enabled,src.kind AS source_kind,s.slot_id,physical.ordinal AS slot_ordinal,s.iccid,s.imsi,'
        '(s.group_id IS NOT DISTINCT FROM d.group_id) AS same_group,'
        "(f.evidence_kind IS DISTINCT FROM 'synthetic') AS softsim_admitted,"
        f"EXISTS (SELECT 1 FROM device_profiles p WHERE p.id=d.profile_id AND {sms_profiles.ADMITTED} "
        "AND jsonb_exists(p.capabilities,'ussd.start')) AS ussd_admitted,"
        f"EXISTS (SELECT 1 FROM device_profiles p WHERE p.id=d.profile_id AND {sms_profiles.ADMITTED} "
        f"AND {sms_profiles.GHSFVT_ID_SQL} AND jsonb_exists(p.capabilities,'call.dial')) AS dial_admitted,"
        'module_sim.wire_id AS gateway_sim_wire_id,bank_sim.wire_id AS bank_sim_wire_id,'
        'module_sim.transport AS gateway_sim_transport,module_sim.data_format AS gateway_sim_format,'
        'bank_sim.transport AS bank_sim_transport,'
        'module_sim.last_seen AS gateway_sim_seen_at,bank_sim.last_seen AS bank_sim_seen_at,'
        '(module_sim.line_session_id IS NOT NULL) AS gateway_sim_connected, '
        "(bank_native.connection_id IS NOT NULL) AS bank_slot_connected, bank_native.presence AS bank_slot_presence, "
        'bank_native.iccid AS bank_slot_iccid,bank_native.imsi AS bank_slot_imsi,bank_native.observed_at AS bank_slot_observed_at,'
        'bank_inventory.observed_at AS bank_card_updated_at,'
        f'{slot_report_source("bank_inventory", "physical_native")} AS bank_card_source,'
        f'{slot_connection_status("bank_sim", "bank_native")} AS bank_sim_status,'
        "EXISTS (SELECT 1 FROM remote_sim_credentials other "
        "JOIN simbank_native_slots live ON live.generation=other.generation AND live.connection_id IS NOT NULL "
        "WHERE other.device_id=bank_sim.device_id AND other.ordinal<>bank_sim.ordinal) AS other_bank_slot_connected, "
        's.id IN (SELECT id FROM current_sim_inventory) AS present, '
        f'COALESCE({live_report},FALSE) AS fresh, '
        "COALESCE(g.iccid=NULLIF(s.iccid,''),FALSE) OR (COALESCE(g.imsi=NULLIF(s.imsi,''),FALSE) "
        "AND (route.softsim_fence IS NOT NULL OR NOT EXISTS (SELECT 1 FROM sims other WHERE other.id<>s.id AND other.imsi=s.imsi "
        'AND other.id IN (SELECT id FROM current_sim_inventory) '
        "AND other.group_id IS NOT DISTINCT FROM s.group_id AND NOT EXISTS (SELECT 1 FROM softsim_profiles p "
        "WHERE p.sim_id=other.id)))) AS matches, "
        "COALESCE(g.iccid<>NULLIF(s.iccid,''),FALSE) OR COALESCE(g.imsi<>NULLIF(s.imsi,''),FALSE) AS mismatch, "
        "COALESCE(g.observed_at>=b.created_at::timestamptz,FALSE) AS after_assignment, "
        f'COALESCE({RESUMED_SOFTSIM},FALSE) AS resumed_softsim, '
        "COALESCE(route.closed_at IS NULL AND route.slot_id IS NOT DISTINCT FROM s.slot_id AND g.observed_at>=route.card_at "
        'AND module_sim.line_session_id=route.line_session '
        'AND (route.bank_session IS NULL OR bank_native.connection_id=route.bank_session),FALSE) AS after_relay '
        'FROM lines l JOIN devices d ON d.id=l.device_id '
        'LEFT JOIN device_profiles f ON f.id=d.profile_id '
        "LEFT JOIN bindings b ON b.line_id=l.id AND b.desired_state<>'released' "
        'LEFT JOIN native_sim_routes route ON route.binding_id=b.id AND route.generation=b.generation '
        'LEFT JOIN job_attempts attempt ON attempt.id=route.attempt_id '
        'LEFT JOIN jobs job ON job.id=route.job_id '
        'LEFT JOIN sims s ON s.id=b.sim_id LEFT JOIN sim_sources src ON src.id=s.source_id '
        'LEFT JOIN slots physical ON physical.id=s.slot_id '
        'LEFT JOIN remote_sim_credentials module_sim ON module_sim.device_id=d.id AND module_sim.ordinal=l.ordinal '
        'LEFT JOIN remote_sim_credentials bank_sim ON bank_sim.device_id=physical.device_id AND bank_sim.ordinal=physical.ordinal '
        'LEFT JOIN simbank_native_slots bank_native ON bank_native.slot_id=physical.id AND bank_native.generation=bank_sim.generation '
        'LEFT JOIN simbank_native_slots physical_native ON physical_native.slot_id=physical.id '
        'LEFT JOIN simbank_card_observations bank_inventory ON bank_inventory.slot_id=physical.id '
        'LEFT JOIN gateway_sim_observations g ON g.line_id=l.id '
        "LEFT JOIN gateway_credentials c ON c.generation=g.generation AND c.protocol='sms' "
        'AND c.device_id=l.device_id AND c.line=l.ordinal '
        # A failed read without a modem response invalidates command admission,
        # but cannot change the serving PLMN. An attempted selection always
        # supersedes earlier evidence, even when the outcome is unknown.
        'LEFT JOIN sms_lab_sessions sess ON sess.line_id=l.id AND sess.retired_at IS NULL '
        'LEFT JOIN LATERAL ('
        'SELECT r.observed_at,r.observation,max(a.dispatch_started_at) OVER () AS last_attempt,'
        "max(a.dispatch_started_at) FILTER (WHERE j.payload::jsonb->>'action'='apply') OVER () AS last_selection,"
        "CASE WHEN j.payload::jsonb->>'action'='apply' OR r.observation IS NOT NULL "
        'THEN a.dispatch_started_at END AS dispatch_started_at,'
        "j.status='succeeded' AND j.payload::jsonb->>'action'='apply' AND r.observation->>'_sms_epoch'=sess.epoch::text "
        'AS applied FROM jobs j JOIN job_plans p ON p.job_id=j.id '
        'JOIN job_attempts a ON a.job_id=j.id '
        'LEFT JOIN line_radio_results r ON r.job_id=j.id '
        "WHERE j.target_id=l.id AND j.kind='radio.control' AND j.payload::jsonb->>'target'='operator' "
        "AND j.payload::jsonb->>'action' IN ('read','apply') AND j.status IN ('succeeded','failed','unknown') "
        f'AND p.binding_id=b.id AND p.binding_generation=b.generation AND p.profile_id={sms_profiles.LINE_PROFILE} '
        'AND a.dispatch_started_at>=COALESCE(route.card_at,b.created_at::timestamptz) '
        'AND (module_sim.module_logout_at IS NULL OR a.dispatch_started_at>module_sim.module_logout_at) '
        'ORDER BY dispatch_started_at DESC NULLS LAST LIMIT 1) manual ON TRUE '
        'LEFT JOIN line_registration_checks probe ON probe.line_id=l.id AND probe.epoch=sess.epoch '
        f'AND probe.profile_id={sms_profiles.LINE_PROFILE} AND probe.binding_id IS NOT DISTINCT FROM b.id '
        'AND (module_sim.module_logout_at IS NULL OR probe.started_at>module_sim.module_logout_at) '
        'AND probe.binding_generation IS NOT DISTINCT FROM b.generation '
        'AND (route.card_at IS NULL OR probe.observed_at>=route.card_at) '
        'AND (manual.dispatch_started_at IS NULL OR probe.observed_at>manual.dispatch_started_at) '
        'LEFT JOIN LATERAL (SELECT COALESCE(probe.observed_at,manual.observed_at) AS observed_at,'
        'COALESCE(probe.observation,manual.observation) AS observation) radio '
        "ON radio.observation->>'_sms_epoch'=sess.epoch::text "
        'AND (g.registration_since IS NULL OR radio.observed_at>=g.registration_since) WHERE l.id=ANY(?)',
        (line_ids,),
    ).fetchall()
    reader_ids = [r['binding_id'] for r in records if r['source_kind'] == 'pcsc_reader']
    live_readers = set()
    if reader_ids:
        from .pcsc_https import OWNER
        live_readers = {r['binding_id'] for r in db.execute(OWNER + ' AND p.binding_id=ANY(?)', (reader_ids,))}
    values = {}
    for report in records:
        if report['source_kind'] == 'pcsc_reader':
            report['reader_live'] = report['binding_id'] in live_readers
            report['after_relay'] = report['after_relay'] and report['reader_live']
        line_fresh = report['fresh'] and report['gateway_enabled']
        fresh = line_fresh and report['after_assignment']
        active = report['sim_enabled'] and report['source_enabled'] != 0 and report['present']
        requires_exchange = (report['source_kind'] in ('software_sim', 'pcsc_reader') or report['relay_binding'] is not None or
                             bool(report['gateway_sim_wire_id'] and report['bank_sim_wire_id']))
        resumed = active and fresh and report['resumed_softsim']
        current_exchange = not requires_exchange or report['after_relay']
        current_card = current_exchange or resumed
        matched = fresh and current_card and report['matches'] and not report['mismatch']
        observed = 'unknown'
        if fresh and current_exchange and report['mismatch']:
            observed = 'different_sim'
        elif active and matched:
            observed = 'bound'
        elif active and not requires_exchange and report['adapter_state'] == 'bound' and report['gateway_enabled'] and not fresh:
            observed = 'bound'
        registration = report['registration'] if active and matched else 'unknown'
        reject = None
        creg = None
        local = report['binding_id'] is None and line_fresh and bool(report['gateway_imsi'] or report['gateway_iccid'])
        radio = report['radio_result'] or {}
        radio_name = radio.get('operator_name') or radio.get('_display_name')
        stat = radio.get('registration') if not report['read_interrupted'] and (report['desired_state'] == 'bound' or local) else None
        if (active and matched and stat == 3 and report['creg_fresh'] and
                (registration != 'registered' or report['creg_at'] > report['observed_at'])):
            registration = 'denied'
            reject = {'source': 'CREG', 'stat': 3, 'observed_at': report['creg_at'].isoformat()}
            for key in ('cause_type', 'reject_cause'):
                if key in report['radio_result']:
                    reject[key] = report['radio_result'][key]
        elif stat in (1, 5) and (registration == 'registered' or (local and report['registration'] == 'registered')):
            # Retain the CREG time. Only continuous registration in this same
            # SIM and gateway session keeps its home/roaming result applicable.
            creg = {'stat': stat, 'observed_at': report['creg_at'], 'epoch': report['radio_epoch'],
                    'profile': report['profile_id'], 'fresh': report['network_fresh'],
                    'valid_until': report['registration_valid_until'],
                    'selection_mode': report['radio_result'].get('mode'),
                    'operator_name': radio_name,
                    'operator_plmn': report['radio_result'].get('value')}
        operator = report['serving_operator']
        if creg and creg['fresh'] and (not operator or operator == creg['operator_plmn']
                                      or (creg['operator_plmn'] and report['operator_predates_selection'])):
            # A LOGIN can contain the numeric value while COPS format 2 is
            # active. A successful selection also supersedes a LOGIN from
            # before dispatch. A newer conflicting LOGIN still counts.
            operator = creg['operator_name'] or creg['operator_plmn']
        report_matches_assignment = active and report['after_assignment'] and current_card and (
            report['matches'] and not report['mismatch']
        )
        awaiting_sim = report['desired_state'] == 'bound' and not report_matches_assignment
        show_line_radio = line_fresh and not awaiting_sim
        show_card = fresh or (include_local_card and line_fresh and report['binding_id'] is None)
        bank_identity_current = report['bank_slot_connected'] and report['bank_slot_presence'] == 'present'
        values[report['line_id']] = {
            'device_id': report['device_id'], 'binding_id': report['binding_id'], 'sim_id': report['sim_id'],
            'sim_alias': report['sim_alias'], 'source_kind': report['source_kind'],
            'generation': report['generation'], 'desired_state': report['desired_state'], 'observed_state': observed,
            'binding_state': binding_state(report, observed, fresh),
            'registration_state': registration,
            'registration_reject': reject,
            'line_creg': creg,
            'line_login_name': report['serving_operator'] if active and matched and not report['old_name'] else None,
            'serving_operator': report['serving_operator'] if active and matched else None,
            'gateway_msisdn': report['msisdn'] if show_card else None,
            'gateway_iccid': report['gateway_iccid'] if show_card else None,
            'gateway_imsi': report['gateway_imsi'] if show_card else None,
            'gateway_report_phase': ('after_reconnect' if resumed else 'current_exchange' if current_exchange else 'before_exchange')
            if fresh and requires_exchange else None,
            'remote_sim_path': remote_sim_path(report, matched),
            'gateway_sim_wire_id': report['gateway_sim_wire_id'],
            'gateway_sim_state': gateway_sim_state(report),
            'bank_sim_wire_id': report['bank_sim_wire_id'], 'bank_slot_id': report['slot_id'],
            'bank_slot_ordinal': report['slot_ordinal'],
            'gateway_sim_seen_at': report['gateway_sim_seen_at'].isoformat() if report['gateway_sim_seen_at'] else None,
            'bank_sim_seen_at': report['bank_sim_seen_at'].isoformat() if report['bank_sim_seen_at'] else None,
            'bank_sim_status': report['bank_sim_status'], 'bank_card_source': report['bank_card_source'],
            'bank_card_updated_at': report['bank_card_updated_at'].isoformat() if report['bank_card_updated_at'] else None,
            'bank_iccid': report['bank_slot_iccid'] if bank_identity_current else None,
            'bank_imsi': report['bank_slot_imsi'] if bank_identity_current else None,
            'bank_card_reported_at': report['bank_slot_observed_at'].isoformat() if bank_identity_current and
            (report['bank_slot_iccid'] or report['bank_slot_imsi']) else None,
            'gateway_observed_at': report['observed_at'].isoformat() if report['observed_at'] else None,
            'gateway_report_fresh': fresh,
            'line_gsm_state': ('awaiting_sim_report' if awaiting_sim and report['gateway_enabled'] else
                               'denied' if reject else
                               report['registration'] if show_line_radio else
                               'observation_stale' if report['has_report'] and report['gateway_enabled'] else 'unknown'),
            'line_observed_at': report['observed_at'].isoformat() if report['has_report'] and not awaiting_sim else None,
            'line_registration_since': (report['registration_since'].isoformat()
                                        if show_line_radio and report['registration_since'] else None),
            'line_operator': operator if show_line_radio else None,
            'line_rssi': report['rssi'] if show_line_radio else None,
            'line_cell_info': report['cell_info'] if show_line_radio else None,
            'line_packet_attached': report['packet_attached'] if show_line_radio else None,
            'ussd_admitted': report['ussd_admitted'],
            'ussd_ready': report['desired_state'] == 'bound' and registration == 'registered' and report['ussd_admitted'],
            'dial_busy': report['dial_busy'],
            'dial_ready': report['desired_state'] == 'bound' and registration == 'registered'
            and report['dial_admitted'] and not report['dial_busy'],
            'dial_admitted': report['dial_admitted'],
        }
        # Use a numeric COPS reply only in the same registration and session.
        # A current LOGIN and the matched SIM must independently confirm the line.
        registered = (registration == 'registered' or (local and report['registration'] == 'registered'))
        current = registered and show_line_radio and report['network_fresh']
        if (current and not report['read_interrupted'] and stat is None
                and radio.get('mode') in ('auto', 'manual', 'fallback')):
            if radio.get('value'):
                values[report['line_id']]['line_cops'] = dict(
                    plmn=radio['value'], operator=radio_name, epoch=report['radio_epoch'],
                    profile=report['profile_id'], observed_at=report['creg_at'], valid_until=report['registration_valid_until'])
        if current and report['registration_since']:
            # An interrupted status read must not erase the only roaming
            # evidence on modems that returned CREG but no numeric COPS.
            # Keep it out of line_creg, which also authorizes commands.
            prior = radio.get('_display_creg')
            if report['read_interrupted'] and radio.get('registration') in (1, 5):
                prior = dict(stat=radio['registration'], at=report['creg_at'].isoformat())
            if stat is None and prior and prior['stat'] in (1, 5):
                at = datetime.fromisoformat(prior['at'])
                if report['registration_since'] <= at <= report['creg_at']:
                    values[report['line_id']]['display_creg'] = dict(
                        stat=prior['stat'], observed_at=at, epoch=report['radio_epoch'], profile=report['profile_id'],
                        fresh=True, valid_until=report['registration_valid_until'],
                        operator_plmn=radio.get('value'), operator_name=radio_name)
            prior = radio.get('_display_cops')
            if (report['read_interrupted'] and radio.get('value') and radio.get('registration') in (None, 1, 5)
                    and radio.get('mode') in ('auto', 'manual', 'fallback')):
                prior = dict(plmn=radio['value'], operator=radio_name, at=report['creg_at'].isoformat())
            if prior:
                at = datetime.fromisoformat(prior['at'])
                if report['registration_since'] <= at <= report['creg_at']:
                    values[report['line_id']]['display_cops'] = dict(
                        plmn=prior['plmn'], operator=prior['operator'], epoch=report['radio_epoch'],
                        profile=report['profile_id'], observed_at=at, valid_until=report['registration_valid_until'])
        # A modem can report cached identifiers and LOGOUT after a reconnect
        # before it requests A50. Keep this evidence out of SIM authorization.
        if awaiting_sim and fresh and active and report['matches'] and not report['mismatch']:
            values[report['line_id']]['modem_report'] = {
                'registration': report['registration'], 'rssi': report['rssi'],
                'observed_at': report['observed_at'].isoformat(),
            }
        if location and show_line_radio:
            values[report['line_id']]['line_radio_profile'] = report['radio_profile']
        if location and show_line_radio and report['location_since']:
            values[report['line_id']]['line_location_since'] = report['location_since'].isoformat()
    return values


def gateway_sim_state(report):
    if report['gateway_sim_wire_id'] is None:
        return 'not_configured'
    if not report['gateway_enabled']:
        return 'disabled'
    if report['gateway_sim_seen_at'] is None:
        return 'waiting_registration'
    return 'online' if report['gateway_sim_connected'] else 'offline'


def remote_sim_path(report, matched):
    if report['source_kind'] == 'pcsc_reader':
        if not report['gateway_sim_connected']:
            return 'gateway_sim_registration_missing'
        if not report['reader_live']:
            return 'pcsc_disconnected' if report['relay_binding'] else 'pcsc_wait'
        if matched:
            return 'assigned_card_reported'
        if report['card_at']:
            return 'relay_confirming'
        return 'relay_atr_received' if report['atr_at'] else 'relay_wait_reset'
    if report['source_kind'] == 'software_sim':
        if not report['sim_enabled'] or not report['source_enabled']:
            return 'softsim_disabled'
        if not report['same_group']:
            return 'softsim_group_mismatch'
        if report['relay_closed']:
            return 'relay_reconnecting' if report['relay_can_resume'] else 'relay_closed'
        if not report['gateway_sim_wire_id']:
            return 'remote_sim_setup_required'
        if not report['softsim_admitted']:
            return 'softsim_profile_required'
        if report['gateway_sim_transport'] == 'tcp' and report['gateway_sim_format'] != 'long':
            return 'relay_transport_unsupported'
        if not report['gateway_sim_connected']:
            return 'gateway_sim_registration_missing'
        if not report['relay_binding']:
            return 'softsim_route_wait'
        if matched:
            return 'assigned_card_reported'
        if report['card_at']:
            return 'relay_confirming'
        return 'softsim_atr_sent' if report['reset_at'] else 'relay_wait_reset'
    if not report['slot_id']:
        return None
    if matched:
        return 'assigned_card_reported'
    if not report['gateway_sim_wire_id'] or not report['bank_sim_wire_id']:
        return 'remote_sim_setup_required'
    if report['gateway_sim_transport'] == 'tcp' and report['gateway_sim_format'] != 'long':
        return 'relay_transport_unsupported'
    if not report['gateway_sim_connected']:
        return 'gateway_sim_registration_missing'
    if not report['bank_slot_connected']:
        if report['other_bank_slot_connected']:
            return 'bank_sim_selected_slot_offline'
        return 'bank_sim_registration_missing'
    if report['bank_slot_presence'] != 'present':
        return 'bank_sim_card_unavailable'
    bank_iccid, bank_imsi = report['bank_slot_iccid'], report['bank_slot_imsi']
    if not ((report['iccid'] and bank_iccid) or (report['imsi'] and bank_imsi)):
        return 'bank_sim_card_identity_pending'
    if not matches_card(report, bank_iccid, bank_imsi):
        return 'bank_sim_card_identity_mismatch'
    if report['relay_closed']:
        return 'relay_reconnecting' if report['relay_can_resume'] else 'relay_closed'
    if report['card_at']:
        return 'relay_confirming'
    if report['atr_at']:
        return 'relay_atr_received'
    if report['reset_at']:
        return 'relay_reset'
    if report['relay_binding']:
        return 'relay_wait_reset'
    return 'relay_unavailable'


def binding_state(report, observed, fresh):
    if report['desired_state'] is None:
        return 'unbound'
    if report['desired_state'] == 'release_requested':
        return 'release_requested'
    if observed == 'bound':
        return 'bound'
    if observed == 'different_sim':
        return 'different_sim'
    if not report['present']:
        return 'card_unavailable'
    if not fresh and report['observed_at'] is not None and report['after_assignment']:
        return 'observation_stale'
    return 'awaiting_confirmation'


def ussd_issue(db, line_id, *, plan=None):
    report = binding_reports(db, [line_id]).get(line_id)
    if report is None or report['desired_state'] != 'bound' or report['observed_state'] != 'bound':
        return 'USSD requires a SIM confirmed on this gateway line.'
    if plan and (report['binding_id'], report['generation'], report['sim_id']) != (
        plan['binding_id'], plan['binding_generation'], plan['sim_id'],
    ):
        return 'The SIM assignment changed before USSD transmission.'
    if report['registration_state'] != 'registered':
        return 'USSD requires current cellular registration for the assigned SIM.'
    if not report['ussd_admitted']:
        return 'Select a compatible SMS and USSD profile in Hardware profile for this gateway.'
    return None
