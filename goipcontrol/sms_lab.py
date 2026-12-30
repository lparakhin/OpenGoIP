"""PostgreSQL ledger for the offline native SMS and USSD worker."""
from dataclasses import asdict, dataclass, field
import hashlib
import json
from time import monotonic

from goipcore import sms_wire as wire
from goipcore import telemetry
from portal.resources import APIError, row

from . import activity, balance, free_calls, gateway_sim, network_store, sms_profiles
from .database import Connection
from .external_auth import dispatch_allowed
from .integration_events import add_inbound_event
from .jobs import (
    Lease, QueueError, active_attempt, change_status, close_attempt, fail_expired_sms, fail_expired_ussd,
    sms_expired, snapshot_matches, start_attempt,
)
from .ussd_sessions import menu_prompt


SMS_LAB = 'sms_lab'
SMS_NATIVE = 'sms_native'
USSD_REPLIES = ('USSD', 'USSDERROR', 'USSDEXIT')
RECIPIENT_ID = 1
MENU_SECONDS = 45


@dataclass(frozen=True)
class Admission:
    line_id: str
    wire_id: str
    key: bytes = field(repr=False)
    credential_version: int
    profile: wire.Profile
    native_network_profile: str | None = None
    modem_profiles: tuple[str, ...] = ()
    native_generation: str | None = None

    def __post_init__(self):
        wire.token(self.wire_id.encode('ascii'))
        wire.token(self.key)
        if not self.line_id or self.credential_version < 1:
            raise ValueError('Invalid lab admission')
        if self.native_network_profile not in (None, telemetry.GSM_HEX) or any(
            profile not in (telemetry.EC25, telemetry.QUECCELL) for profile in self.modem_profiles
        ):
            raise ValueError('Unknown network observation profile')

    @property
    def mode(self):
        return SMS_NATIVE if self.native_generation else SMS_LAB


@dataclass(frozen=True)
class NetworkTicket:
    peer: str
    epoch: int
    context_stamp: str


def identity_stamp(db, admission):
    """Read current inventory under the portal and worker write lock."""
    profile_match = sms_profiles.LINE_ADMITTED if admission.native_generation else "p.evidence_kind='synthetic'"
    current = db.execute(
        'SELECT l.wire_id, p.id AS profile_id, d.site_id, b.id AS binding_id, b.generation, b.desired_state, '
        f'CASE WHEN p.id IN {sms_profiles.DETECTED_IDS} THEN d.firmware END AS detected_firmware, '
        'b.observed_state, b.sim_id, s.source_id, s.slot_id '
        'FROM lines l JOIN devices d ON d.id=l.device_id '
        f'JOIN device_profiles p ON p.id={sms_profiles.LINE_PROFILE} '
        "LEFT JOIN bindings b ON b.line_id=l.id AND b.desired_state<>'released' "
        'LEFT JOIN sims s ON s.id=b.sim_id LEFT JOIN sim_sources src ON src.id=s.source_id '
        f"WHERE l.id=? AND d.enabled=1 AND d.kind='gateway' AND {profile_match} "
        f"AND (jsonb_exists_any(p.capabilities,ARRAY['sms.send','ussd.start']) OR p.id IN {sms_profiles.DETECTED_IDS}) "
        'AND (s.id IS NULL OR s.enabled=1) AND (src.id IS NULL OR src.enabled=1)',
        (admission.line_id,),
    ).fetchone()
    if current is None or current['desired_state'] == 'release_requested':
        return None
    if admission.native_generation:
        credential = db.execute(
            'SELECT c.wire_id FROM gateway_credentials c JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.line '
            "WHERE l.id=? AND c.protocol='sms' AND c.generation=?", (admission.line_id, admission.native_generation),
        ).fetchone()
        if credential is None or credential['wire_id'] != admission.wire_id:
            return None
    elif current['wire_id'] != admission.wire_id:
        return None
    if current['detected_firmware'] is None:
        del current['detected_firmware']  # Preserve existing session stamps for other profiles.
    # Fingerprint the configured evidence and inventory, without credentials or caller content.
    settings = asdict(admission.profile)
    for field in ('gateway_multipart', 'sms_result_seconds', 'ussd_result_seconds'):
        if not settings[field]:
            del settings[field]
    identity = {'inventory': dict(current), 'wire_profile': settings}
    if admission.native_generation:
        identity['credential_generation'] = admission.native_generation
    if admission.native_network_profile or admission.modem_profiles:
        identity.update(native_network_profile=admission.native_network_profile, modem_profiles=admission.modem_profiles,
                        network_context=network_store.line_context(db, admission.line_id)['stamp'])
    return hashlib.sha256(json.dumps(identity, sort_keys=True).encode()).hexdigest()


def admitted_session(db, admission, peer):
    stamp = identity_stamp(db, admission)
    if stamp is None:
        return None
    return db.execute(
        'SELECT epoch FROM sms_lab_sessions WHERE line_id=? AND peer=? AND retired_at IS NULL '
        'AND identity_stamp=? AND profile_name=? AND credential_version=? '
        "AND last_seen + (? * INTERVAL '1 second') > clock_timestamp()",
        (admission.line_id, peer, stamp, admission.profile.name, admission.credential_version,
         admission.profile.keepalive_seconds),
    ).fetchone()


def register(db, admission, peer, observation):
    stamp = identity_stamp(db, admission)
    if stamp is None:
        return False
    current = db.execute(
        'SELECT credential_version FROM sms_lab_sessions WHERE line_id=? AND retired_at IS NULL',
        (admission.line_id,),
    ).fetchone()
    if current and current['credential_version'] > admission.credential_version:
        return False
    previous = db.execute('SELECT * FROM sms_lab_sessions WHERE peer=?', (peer,)).fetchone()
    if previous is not None:
        if previous['retired_at'] is not None or (
            previous['line_id'], previous['identity_stamp'], previous['profile_name'], previous['credential_version']
        ) != (admission.line_id, stamp, admission.profile.name, admission.credential_version):
            return False
        db.execute(
            'UPDATE sms_lab_sessions SET last_seen=clock_timestamp(), observation=?::jsonb,'
            "network_valid_until=clock_timestamp() + (? * INTERVAL '1 second') WHERE epoch=?",
            (json.dumps(observation, ensure_ascii=False), admission.profile.keepalive_seconds, previous['epoch']),
        )
    else:
        db.execute('UPDATE sms_lab_sessions SET retired_at=clock_timestamp() WHERE line_id=? AND retired_at IS NULL',
                   (admission.line_id,))
        db.execute(
            'INSERT INTO sms_lab_sessions (line_id,peer,credential_version,profile_name,identity_stamp,observation,network_valid_until) '
            "VALUES(?,?,?,?,?,?::jsonb,clock_timestamp() + (? * INTERVAL '1 second'))",
            (admission.line_id, peer, admission.credential_version, admission.profile.name, stamp,
             json.dumps(observation, ensure_ascii=False), admission.profile.keepalive_seconds),
        )
    return True


def record_event(db, epoch, event, context_stamp=None):
    row = db.execute(
        'INSERT INTO sms_lab_events (epoch,kind,sequence,fingerprint,collision,metadata,text,subscription_context) '
        'VALUES(?,?,?,?,EXISTS (SELECT 1 FROM sms_lab_events WHERE epoch=? AND kind=? AND sequence=?),?::jsonb,?,?) '
        'ON CONFLICT (epoch,kind,sequence,fingerprint) DO NOTHING RETURNING id',
        (epoch, event.kind, event.sequence, event.fingerprint, epoch, event.kind, event.sequence,
         json.dumps(event.metadata, ensure_ascii=False), event.text, context_stamp),
    ).fetchone()
    if row is not None:
        if event.undecoded is not None:
            db.execute('INSERT INTO sms_decode_failures(event_id,body) VALUES(?,?)', (row['id'], event.undecoded))
        db.execute('INSERT INTO sms_lab_outbox (observation_id,kind) VALUES(?,?)', (row['id'], event.kind))
    return row


def reconcile_reports(db, epoch, destination, reference, window):
    """Link a report only when its time, destination and reference select one part."""
    db.execute(
        "WITH candidates AS (SELECT e.id, MIN(p.native_id) AS native_id "
        "FROM sms_lab_events e JOIN sms_lab_runs r ON r.epoch=e.epoch "
        "JOIN sms_lab_parts p ON p.job_id=r.job_id "
        "WHERE e.epoch=? AND e.kind='DELIVER' AND e.part_id IS NULL "
        "AND e.metadata->>'num'=? AND (e.metadata->>'sms_no')::int=? "
        "AND p.destination=? AND e.received_at >= p.send_at "
        "AND e.received_at <= p.send_at + (? * INTERVAL '1 second') "
        "AND (p.gateway_multipart OR p.reference=? OR p.phase IN ('await_result','unknown')) "
        "GROUP BY e.id HAVING COUNT(*)=1 AND COUNT(p.reference)=1 AND NOT BOOL_OR(p.gateway_multipart)) "
        "UPDATE sms_lab_events e SET part_id=c.native_id FROM candidates c WHERE e.id=c.id",
        (epoch, destination, reference, destination, window, reference),
    )


def apply_delivery_mapping(db, epoch, reference, destination, profile):
    for state in {state for _, state in profile.delivery_states}:
        db.execute(
            "UPDATE sms_lab_parts p SET delivery_state=? WHERE p.reference=? AND p.destination=? "
            "AND p.delivery_state='unknown' AND EXISTS (SELECT 1 FROM sms_lab_events e "
            "WHERE e.part_id=p.native_id AND e.epoch=? AND (e.metadata->>'state')::int=ANY(?)) "
            "AND NOT EXISTS (SELECT 1 FROM sms_lab_events e "
            "WHERE e.part_id=p.native_id AND e.epoch=? AND (e.metadata->>'state')::int=ANY(?))",
            (state, reference, destination, epoch, [code for code, result in profile.delivery_states if result == state], epoch,
             [code for code, other in profile.delivery_states if other != state]),
        )


def delivery(db, epoch, reference, destination, profile):
    reconcile_reports(db, epoch, destination, reference, profile.report_window_seconds)
    apply_delivery_mapping(db, epoch, reference, destination, profile)
    if profile.delivery_states:
        db.execute(
            "UPDATE messages m SET delivery_state=t.state FROM jobs j JOIN job_plans plan ON plan.job_id=j.id "
            "JOIN (SELECT p.job_id,CASE WHEN BOOL_OR(p.delivery_state='failed') THEN 'failed' "
            "WHEN BOOL_AND(p.delivery_state='delivered') THEN 'delivered' ELSE 'gateway_reported' END AS state "
            "FROM sms_lab_parts p WHERE EXISTS (SELECT 1 FROM sms_lab_parts related "
            "JOIN sms_lab_events e ON e.part_id=related.native_id WHERE related.job_id=p.job_id AND e.epoch=? "
            "AND related.reference=? AND related.destination=?) GROUP BY p.job_id) t ON t.job_id=j.id "
            "WHERE plan.execution_mode='sms_native' AND j.kind='sms.send' AND j.target_id=m.id",
            (epoch, reference, destination),
        )


def touch(db, job_id, profile, result_seconds=None):
    db.execute("UPDATE sms_lab_runs SET deadline=clock_timestamp() + (? * INTERVAL '1 second') WHERE job_id=?",
               (result_seconds or profile.timeout_seconds, job_id))


def finish(db, lease, state, reason=None, *, expired_sms=False):
    db.execute('UPDATE sms_lab_runs SET state=? WHERE job_id=?', (state, lease.job_id))
    if expired_sms:
        close_attempt(db, lease.attempt_id, state, require_lease=True)
        fail_expired_sms(db, lease.job_id, submitted=state == 'unknown')
        return
    mode = db.execute('SELECT execution_mode FROM job_plans WHERE job_id=?', (lease.job_id,)).fetchone()['execution_mode']
    if mode == SMS_NATIVE:
        outcome = state if state in ('failed', 'unknown') else 'succeeded'
        close_attempt(db, lease.attempt_id, outcome, require_lease=True)
        change_status(db, lease.job_id, outcome, reason or {
            'succeeded': 'The native gateway returned a result',
            'failed': 'The native gateway exchange failed',
            'unknown': 'The native gateway outcome is unknown',
        }[outcome])
        job = db.execute('SELECT kind,target_id FROM jobs WHERE id=?', (lease.job_id,)).fetchone()
        if job['kind'] == 'sms.send' and state == 'submitted':
            db.execute("UPDATE messages SET status='submitted' WHERE id=?", (job['target_id'],))
        if job['kind'] == 'ussd.start' and state in ('responded', 'closed'):
            db.execute(
                'UPDATE ussd SET status=?,response=(SELECT response FROM sms_lab_ussd_steps '
                'WHERE job_id=? AND response IS NOT NULL ORDER BY native_id DESC LIMIT 1) WHERE id=?',
                (state, lease.job_id, job['target_id']),
            )
        elif job['kind'] == 'ussd.start' and state in ('failed', 'unknown'):
            db.execute('UPDATE ussd SET status=? WHERE id=?', (state, job['target_id']))
        return
    outcome = state if state in ('failed', 'unknown') else 'simulated'
    close_attempt(db, lease.attempt_id, outcome, require_lease=True)
    reason = reason or {
        'failed': 'The synthetic protocol exchange failed',
        'unknown': 'The synthetic protocol outcome is unknown',
        'simulated': 'The synthetic protocol exchange completed',
    }[outcome]
    change_status(db, lease.job_id, outcome, reason)


def active_run(db, epoch, job_id=None):
    restriction = ' AND r.job_id=?' if job_id is not None else ''
    return db.execute(
        'SELECT r.*, (r.deadline > clock_timestamp()) AS timely, '
        'a.worker_id,a.fence,j.target_id FROM sms_lab_runs r JOIN job_attempts a ON a.id=r.attempt_id '
        'JOIN jobs j ON j.id=r.job_id '
        "WHERE r.epoch=? AND r.state='active' AND a.phase='dispatching' "
        'AND a.lease_until > clock_timestamp()' + restriction,
        (epoch, job_id) if job_id is not None else (epoch,),
    ).fetchone()


def lease_for(run):
    return Lease(run['attempt_id'], run['job_id'], run['worker_id'], run['fence'])


def announce_next(db, job_id, profile):
    part = db.execute(
        "SELECT native_id,text FROM sms_lab_parts WHERE job_id=? AND phase='pending' ORDER BY ordinal LIMIT 1",
        (job_id,),
    ).fetchone()
    if part is None:
        return None
    db.execute("UPDATE sms_lab_parts SET phase='announce' WHERE native_id=?", (part['native_id'],))
    touch(db, job_id, profile)
    return wire.announce(part['native_id'], part['text'], profile)


class InitialUssd(bytes):
    """Keep the original submission window across commit and the asyncio handoff."""
    def __new__(cls, packet, lease, native_id, deadline):
        data = super().__new__(cls, packet)
        data.lease, data.native_id, data.deadline = lease, native_id, deadline
        return data


def send_ussd_step(db, job_id, admission, command, *, initial_lease=None):
    wire.encode_text(command, admission.profile, command=True)
    insert = "INSERT INTO sms_lab_ussd_steps (job_id,phase,command,sent_at) "
    if initial_lease:
        # Use the database clock and include time spent waiting for the query.
        started = monotonic()
        step = db.execute(
            "WITH budget AS (SELECT extract(epoch FROM least(d.expires_at,a.lease_until)-clock_timestamp())::float8 "
            "AS seconds FROM ussd_submission_deadlines d JOIN job_attempts a USING (job_id) "
            "WHERE d.job_id=? AND a.id=? AND a.phase='dispatching') " + insert +
            "SELECT ?,'waiting',?,clock_timestamp() FROM budget WHERE seconds>0 "
            "RETURNING native_id,(SELECT seconds FROM budget) AS seconds",
            (job_id, initial_lease.attempt_id, job_id, command),
        ).fetchone()
        if not step:
            return None
    else:
        # Once sent, the dialogue uses the independent modem response window.
        step = db.execute(insert + "VALUES(?,'waiting',?,clock_timestamp()) RETURNING native_id",
                          (job_id, command)).fetchone()
    touch(db, job_id, admission.profile, admission.profile.ussd_result_seconds)
    packet = wire.ussd(step['native_id'], admission.key, command, admission.profile)
    if initial_lease and admission.mode == SMS_NATIVE:
        return InitialUssd(packet, initial_lease, step['native_id'], started + step['seconds'])
    return packet


def expire_unsent_ussd(db, lease):
    db.execute("UPDATE sms_lab_runs SET state='failed' WHERE job_id=?", (lease.job_id,))
    close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
    fail_expired_ussd(db, lease.job_id)


def stop_expired_handshake(db, lease, part):
    # After SEND we must still accept the modem result, even after expiry.
    if part['phase'] not in ('announce', 'authenticate') or not sms_expired(db, lease.job_id):
        return False
    partial = db.execute('SELECT 1 FROM sms_lab_parts WHERE job_id=? AND send_at IS NOT NULL LIMIT 1',
                         (lease.job_id,)).fetchone()
    outcome = 'unknown' if partial else 'failed'
    db.execute('UPDATE sms_lab_parts SET phase=? WHERE native_id=?', (outcome, part['native_id']))
    finish(db, lease, outcome, expired_sms=True)
    return True


def sms_reply(db, run, reply, admission):
    part = db.execute('SELECT * FROM sms_lab_parts WHERE job_id=? AND native_id=?',
                      (run['job_id'], reply.request_id)).fetchone()
    if part is None:
        return ()
    phase, native = part['phase'], part['native_id']
    lease, profile = lease_for(run), admission.profile
    if stop_expired_handshake(db, lease, part):
        return ()
    if reply.kind == 'PASSWORD' and phase == 'announce':
        db.execute("UPDATE sms_lab_parts SET phase='authenticate',retries=0 WHERE native_id=?", (native,))
        touch(db, lease.job_id, profile)
        return (wire.password(native, admission.key),)
    if reply.kind == 'SEND' and phase in ('announce', 'authenticate'):
        # Commit the point of possible submission before the packet can leave the worker.
        active_attempt(db, lease, ('dispatching',))
        request = balance.by_job(db, lease.job_id)
        scheduled = activity.job_run(db, lease.job_id)
        now = network_store.clock(db)
        if (not dispatch_allowed(db, lease.job_id) or not balance.dispatch(db, request, run['epoch'], now)
                or not activity.dispatch(db, scheduled, run['epoch'], now, charge=True)):
            submitted = db.execute('SELECT 1 FROM sms_lab_parts WHERE job_id=? AND send_at IS NOT NULL LIMIT 1',
                                   (lease.job_id,)).fetchone()
            outcome = 'unknown' if submitted or (scheduled and scheduled['dispatched_at']) else 'failed'
            db.execute('UPDATE sms_lab_parts SET phase=? WHERE native_id=?', (outcome, native))
            finish(db, lease, outcome)
            return ()
        submitted = db.execute(
            "UPDATE sms_lab_parts SET phase='await_result',send_at=clock_timestamp() WHERE native_id=? "
            "AND NOT EXISTS (SELECT 1 FROM sms_submission_deadlines WHERE job_id=? AND expires_at<=clock_timestamp())",
            (native, lease.job_id),
        )
        if not submitted.rowcount:
            stop_expired_handshake(db, lease, part)
            return ()
        touch(db, lease.job_id, profile, profile.sms_result_seconds)
        return (wire.submit(native, RECIPIENT_ID, part['destination'], service=bool(request)),)
    if reply.recipient_id is not None and reply.recipient_id != RECIPIENT_ID:
        return ()
    if reply.kind == 'OK' and phase == 'await_result':
        db.execute("UPDATE sms_lab_parts SET phase='submitted',reference=?,submitted_at=clock_timestamp() WHERE native_id=?",
                   (reply.reference, native))
        if reply.reference is not None and not part['gateway_multipart']:
            delivery(db, run['epoch'], reply.reference, part['destination'], profile)
        if sms_expired(db, lease.job_id) and db.execute(
            "UPDATE sms_lab_parts SET phase='failed' WHERE job_id=? AND phase='pending'", (lease.job_id,)
        ).rowcount:
            finish(db, lease, 'unknown', expired_sms=True)
            return (wire.done(native),)
        next_packet = announce_next(db, lease.job_id, profile)
        if next_packet is None:
            finish(db, lease, 'submitted')
            return (wire.done(native),)
        return wire.done(native), next_packet
    if reply.kind == 'ERROR' and phase in ('announce', 'authenticate', 'await_result'):
        definitive = reply.recipient_id == RECIPIENT_ID and reply.error_code == 'modem_error'
        status = 'unknown' if phase == 'await_result' and (not definitive or part['gateway_multipart']) else 'failed'
        db.execute('UPDATE sms_lab_parts SET phase=? WHERE native_id=?', (status, native))
        reason = 'The gateway rejected the SMS password' if reply.error_code == 'PASSWORD' else None
        finish(db, lease, status, reason)
    return ()


def ussd_reply(db, run, reply, admission):
    step = db.execute('SELECT native_id,phase FROM sms_lab_ussd_steps WHERE job_id=? ORDER BY native_id DESC LIMIT 1',
                      (run['job_id'],)).fetchone()
    if step is None or step['native_id'] != reply.request_id:
        return ()
    lease, phase = lease_for(run), step['phase']
    request = balance.by_job(db, lease.job_id)
    if phase == 'waiting' or (phase == 'closing' and reply.kind in ('USSDERROR', 'USSDEXIT')):
        db.execute(
            'UPDATE sms_lab_ussd_steps SET replied_at=clock_timestamp(),reply_kind=?,reply_detail=? WHERE native_id=?',
            (reply.kind, reply.text if reply.kind == 'USSDERROR' else None, step['native_id']),
        )
    if request and phase == 'waiting' and reply.kind == 'USSD':
        now = network_store.clock(db)
        menu = request['spec'].get('menu', [])
        index = request['menu_index']
        db.execute("UPDATE sms_lab_ussd_steps SET phase='answered',response=? WHERE native_id=?", (reply.text, step['native_id']))
        if index < len(menu) and reply.text.strip() == menu[index]['prompt']:
            if balance.dispatch(db, request, run['epoch'], now):
                db.execute('UPDATE balance_requests SET menu_index=menu_index+1 WHERE id=?', (request['id'],))
                return (send_ussd_step(db, lease.job_id, admission, menu[index]['reply']),)
            finish(db, lease, 'unknown')
        else:
            balance.consume_ussd(db, request, run['epoch'], step['native_id'], reply.text if index == len(menu) else '', now)
            finish(db, lease, 'responded')
        return ()
    if phase == 'waiting' and reply.kind == 'USSD':
        marker = admission.profile.menu_prefix
        native_menu = False
        if admission.mode == SMS_NATIVE:
            policy = db.execute(
                "SELECT u.interactive, j.payload::jsonb->'auto_menu' AS auto_menu "
                'FROM ussd u JOIN jobs j ON j.target_id=u.id WHERE j.id=?', (lease.job_id,),
            ).fetchone()
            native_menu = policy['interactive'] or (policy['auto_menu'] is True and menu_prompt(reply.text))
        interactive = native_menu or (marker is not None and reply.text.startswith(marker))
        db.execute('UPDATE sms_lab_ussd_steps SET phase=?,response=? WHERE native_id=?',
                   ('interactive' if interactive else 'answered', reply.text, reply.request_id))
        if interactive:
            touch(db, lease.job_id, admission.profile, MENU_SECONDS if native_menu else None)
            if native_menu:
                db.execute(
                    "UPDATE ussd SET status='interactive',response=? WHERE id=(SELECT target_id FROM jobs WHERE id=?)",
                    (reply.text, lease.job_id),
                )
                db.execute(
                    "UPDATE job_attempts SET lease_until=GREATEST(lease_until,clock_timestamp()+?*interval '1 second') "
                    'WHERE id=?', (MENU_SECONDS + 15, lease.attempt_id),
                )
        else:
            finish(db, lease, 'responded')
    elif phase in ('waiting', 'closing') and reply.kind == 'USSDERROR':
        status = 'failed' if phase == 'waiting' else 'unknown'
        db.execute('UPDATE sms_lab_ussd_steps SET phase=? WHERE native_id=?', (status, reply.request_id))
        reason = 'The gateway rejected the USSD password' if reply.error_code == 'PASSWORD' else None
        finish(db, lease, status, reason)
        if request:
            balance.change(db, request, status, 'ussd_error')
    elif phase in ('waiting', 'closing') and reply.kind == 'USSDEXIT':
        db.execute("UPDATE sms_lab_ussd_steps SET phase='closed' WHERE native_id=?", (reply.request_id,))
        finish(db, lease, 'closed')
    return ()


def dispatch_ussd_control(db, admission, run, step):
    lease = lease_for(run)
    action, command = step['queued_action'], step['queued_command']
    actor = db.execute("SELECT id,role FROM users WHERE id=? AND enabled=1 AND role IN ('admin','operator')",
                       (step['queued_by'],)).fetchone()
    plan = db.execute('SELECT * FROM job_plans WHERE job_id=?', (lease.job_id,)).fetchone()
    try:
        if actor is None or balance.by_job(db, lease.job_id):
            raise APIError(403, 'The menu action is unavailable')
        row(db, 'ussd', run['target_id'], actor)
        row(db, 'sims', plan['sim_id'], actor)
        if action == 'reply' and gateway_sim.ussd_issue(db, admission.line_id, plan=plan):
            raise APIError(409, 'The assigned SIM has changed')
    except APIError as error:
        db.execute("UPDATE sms_lab_ussd_steps SET phase='answered',reply_detail=? WHERE native_id=?",
                   (str(error), step['native_id']))
        finish(db, lease, 'responded', 'The menu action could not be sent')
        return ()
    db.execute("UPDATE sms_lab_ussd_steps SET phase='answered' WHERE native_id=?", (step['native_id'],))
    db.execute("UPDATE ussd SET status='waiting' WHERE id=?", (run['target_id'],))
    db.execute("UPDATE job_attempts SET lease_until=clock_timestamp()+interval '120 seconds' WHERE id=?",
               (lease.attempt_id,))
    if action == 'reply':
        return (send_ussd_step(db, lease.job_id, admission, command),)
    close = db.execute(
        "INSERT INTO sms_lab_ussd_steps (job_id,phase,operation,sent_at) "
        "VALUES(?,'closing','close',clock_timestamp()) RETURNING native_id", (lease.job_id,),
    ).fetchone()
    touch(db, lease.job_id, admission.profile, 15)
    return (wire.ussd_exit(close['native_id'], admission.key),)


class SmsLedger:
    def __init__(self, settings, admission):
        self.settings = settings
        self.admission = admission

    def receive(self, peer, packet):
        admission = self.admission
        try:
            if packet.startswith((b'req:', b'RECEIVE:', b'DELIVER:', b'USSN:', b'CELLINFO:', b'CGATT:', b'BCCH:')):
                event = wire.parse_event(packet, admission.profile)
                return self.event(peer, event)
            reply = wire.parse_reply(packet, admission.profile)
        except ValueError:
            return ()
        with Connection(self.settings) as db, db.write_transaction():
            session = admitted_session(db, admission, peer)
            run = active_run(db, session['epoch']) if session else None
            if run is None or not run['timely'] or not snapshot_matches(db, run['job_id']):
                return ()
            if run['kind'] == 'sms.send' and reply.kind not in USSD_REPLIES:
                return sms_reply(db, run, reply, admission)
            if run['kind'] == 'ussd.start' and reply.kind in USSD_REPLIES:
                return ussd_reply(db, run, reply, admission)
            return ()

    def event(self, peer, event):
        admission = self.admission
        if event.wire_id != admission.wire_id or not event.authenticated(admission.key):
            return ()
        with Connection(self.settings) as db, db.write_transaction():
            if event.kind == 'req' and not register(
                db, admission, peer, {key: event.metadata[key] for key in telemetry.NATIVE_FIELDS if key in event.metadata},
            ):
                return ()
            session = admitted_session(db, admission, peer)
            if session is None:
                return ()
            epoch = session['epoch']
            if event.kind in ('req', *wire.NETWORK_REPORTS):
                profile = admission.native_network_profile
                if event.kind == 'CELLINFO' and admission.native_generation and admission.profile == sms_profiles.GHSFVT_PROFILE:
                    # A separate report belongs to the authenticated session. It
                    # cannot establish registration or extend the heartbeat.
                    profile = telemetry.GSM_HEX
                observation = telemetry.native_observation(event.kind, event.sequence, event.wire_id, event.metadata,
                                                           profile)
                if observation:
                    context = network_store.line_context(db, admission.line_id)
                    network_store.record(db, context, epoch, observation, seconds=admission.profile.keepalive_seconds,
                                         sequence=event.sequence)
                return (wire.acknowledge(event),)
            context = network_store.line_context(db, admission.line_id)
            inserted = record_event(db, epoch, event, context['stamp'] if context else None)
            if inserted and event.kind == 'DELIVER':
                delivery(db, epoch, event.metadata['sms_no'], event.metadata['num'], admission.profile)
            if inserted and event.kind == 'RECEIVE':
                add_inbound_event(db, inserted['id'], context)
                balance.consume_sms(db, admission.line_id, epoch, inserted['id'])
                free_calls.capture(db, context, epoch, inserted['id'], event.text)
            return (wire.acknowledge(event),)

    def network_ticket(self, peer):
        admission = self.admission
        with Connection(self.settings) as db, db.write_transaction():
            session = admitted_session(db, admission, peer)
            if session is None:
                return None
            context = network_store.line_context(db, admission.line_id)
            return NetworkTicket(peer, session['epoch'], context['stamp'])

    def observe_modem(self, ticket, line, *, profile, form, observed_at):
        """Persist a correlated local fixture response. This method issues no modem command."""
        admission = self.admission
        if profile not in admission.modem_profiles or observed_at is None:
            raise ValueError('A correlated response and an admitted modem profile are required')
        observation = telemetry.modem_observation(line, profile, form)
        with Connection(self.settings) as db, db.write_transaction():
            session = admitted_session(db, admission, ticket.peer)
            context = network_store.line_context(db, admission.line_id)
            if session is None or session['epoch'] != ticket.epoch or context['stamp'] != ticket.context_stamp:
                return None
            return network_store.record(db, context, ticket.epoch, observation,
                                        seconds=admission.profile.keepalive_seconds, observed_at=observed_at)

    def begin(self, lease, peer):
        admission = self.admission
        with Connection(self.settings) as db, db.write_transaction():
            session = admitted_session(db, admission, peer)
            plan = db.execute(
                'SELECT p.*, j.kind, j.target_id FROM job_plans p JOIN jobs j ON j.id=p.job_id WHERE p.job_id=?',
                (lease.job_id,),
            ).fetchone()
            if session is None or plan is None or plan['line_id'] != admission.line_id or plan['execution_mode'] != admission.mode:
                raise QueueError('The exchange requires a current session and a matching job plan')
            if plan['kind'] == 'ussd.start' and admission.mode == SMS_NATIVE:
                if reason := gateway_sim.ussd_issue(db, admission.line_id, plan=plan):
                    active_attempt(db, lease, ('claimed',))
                    close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
                    change_status(db, lease.job_id, 'failed', reason)
                    db.execute("UPDATE ussd SET status='failed' WHERE id=?", (plan['target_id'],))
                    return ()
            if not start_attempt(db, lease):
                if plan['kind'] == 'ussd.start' and admission.mode == SMS_NATIVE:
                    db.execute("UPDATE ussd SET status='failed' WHERE id=?", (plan['target_id'],))
                return ()
            request = balance.by_job(db, lease.job_id)
            scheduled = activity.job_run(db, lease.job_id)
            now = network_store.clock(db)
            if not balance.dispatch(db, request, session['epoch'], now) or not activity.dispatch(db, scheduled, session['epoch'], now):
                close_attempt(db, lease.attempt_id, 'failed')
                change_status(db, lease.job_id, 'failed', 'Subscription dispatch was fenced before transmission')
                return ()
            db.execute(
                'INSERT INTO sms_lab_runs (job_id,attempt_id,epoch,kind,state,deadline) '
                "VALUES(?,?,?,?,'active',clock_timestamp())",
                (lease.job_id, lease.attempt_id, session['epoch'], plan['kind']),
            )
            balance.begin(db, request, now)
            if plan['kind'] == 'ussd.start':
                request = db.execute('SELECT command FROM ussd WHERE id=?', (plan['target_id'],)).fetchone()
                try:
                    packet = send_ussd_step(db, lease.job_id, admission, request['command'], initial_lease=lease)
                except ValueError:
                    finish(db, lease, 'failed')
                    return ()
                if packet is None:
                    expire_unsent_ussd(db, lease)
                    return ()
                if admission.mode == SMS_NATIVE:
                    db.execute("UPDATE ussd SET status='waiting' WHERE id=?", (plan['target_id'],))
                return (packet,)
            message = db.execute('SELECT text,recipient FROM messages WHERE id=?', (plan['target_id'],)).fetchone()
            try:
                if request:
                    wire.submit(1, RECIPIENT_ID, message['recipient'], service=True)
                else:
                    wire.phone(message['recipient'])
                parts = wire.segments(message['text'], admission.profile)
                if scheduled and len(parts) > scheduled['spec'].get('max_segments', 1):
                    raise ValueError('Activity segment quota exceeded')
            except ValueError:
                finish(db, lease, 'failed')
                return ()
            for ordinal, text in enumerate(parts, 1):
                db.execute('INSERT INTO sms_lab_parts (job_id,ordinal,destination,text,gateway_multipart) VALUES(?,?,?,?,?)',
                           (lease.job_id, ordinal, message['recipient'], text, wire.gateway_concatenates(text, admission.profile)))
            if admission.mode == SMS_NATIVE:
                db.execute("UPDATE messages SET status='dispatching' WHERE id=?", (plan['target_id'],))
            return (announce_next(db, lease.job_id, admission.profile),)

    def ussd_control(self, lease, peer, command=None):
        admission = self.admission
        with Connection(self.settings) as db, db.write_transaction():
            active_attempt(db, lease, ('dispatching',))
            session = admitted_session(db, admission, peer)
            run = active_run(db, session['epoch'], lease.job_id) if session else None
            if run is None or run['kind'] != 'ussd.start' or not run['timely'] or not snapshot_matches(db, lease.job_id):
                raise QueueError('The USSD exchange is unavailable')
            step = db.execute(
                'SELECT native_id,phase FROM sms_lab_ussd_steps WHERE job_id=? ORDER BY native_id DESC LIMIT 1',
                (lease.job_id,),
            ).fetchone()
            if step['phase'] != 'interactive':
                raise QueueError('The USSD exchange is not interactive')
            if command is not None:
                if admission.mode == SMS_NATIVE:
                    plan = db.execute('SELECT * FROM job_plans WHERE job_id=?', (lease.job_id,)).fetchone()
                    if reason := gateway_sim.ussd_issue(db, admission.line_id, plan=plan):
                        raise QueueError(reason)
                db.execute("UPDATE sms_lab_ussd_steps SET phase='answered' WHERE native_id=?", (step['native_id'],))
                return (send_ussd_step(db, lease.job_id, admission, command),)
            db.execute("UPDATE sms_lab_ussd_steps SET phase='closing' WHERE native_id=?", (step['native_id'],))
            touch(db, lease.job_id, admission.profile)
            return (wire.ussd_exit(step['native_id'], admission.key),)

    def native_ussd_control(self, lease, peer):
        admission = self.admission
        with Connection(self.settings) as db, db.write_transaction():
            active_attempt(db, lease, ('dispatching',))
            session = admitted_session(db, admission, peer)
            run = active_run(db, session['epoch'], lease.job_id) if session else None
            if run is None or not run['timely'] or not snapshot_matches(db, lease.job_id) or not dispatch_allowed(db, lease.job_id):
                return ()
            step = db.execute(
                'SELECT * FROM sms_lab_ussd_steps WHERE job_id=? ORDER BY native_id DESC LIMIT 1', (lease.job_id,),
            ).fetchone()
            if step and step['phase'] == 'interactive' and step['queued_action'] is not None:
                return dispatch_ussd_control(db, admission, run, step)
            return ()

    def tick(self, lease, peer):
        admission = self.admission
        with Connection(self.settings) as db, db.write_transaction():
            active_attempt(db, lease, ('dispatching',))
            run = db.execute(
                'SELECT r.*, (r.deadline > clock_timestamp()) AS timely FROM sms_lab_runs r WHERE attempt_id=?',
                (lease.attempt_id,),
            ).fetchone()
            if run is None:
                raise QueueError('The lease does not own a native exchange')
            session = admitted_session(db, admission, peer)
            current = session is not None and run['epoch'] == session['epoch'] and snapshot_matches(db, lease.job_id)
            if current and run['timely']:
                return ()
            if run['kind'] == 'sms.send':
                part = db.execute(
                    "SELECT * FROM sms_lab_parts WHERE job_id=? AND phase IN ('announce','authenticate','await_result')",
                    (lease.job_id,),
                ).fetchone()
                if stop_expired_handshake(db, lease, part):
                    return ()
                if current and part['phase'] != 'await_result' and part['retries'] < admission.profile.handshake_retries:
                    native = part['native_id']
                    db.execute('UPDATE sms_lab_parts SET retries=retries+1 WHERE native_id=?', (native,))
                    touch(db, lease.job_id, admission.profile)
                    packet = (wire.announce(native, part['text'], admission.profile) if part['phase'] == 'announce'
                              else wire.password(native, admission.key))
                    return (packet,)
                state = 'unknown' if part['phase'] == 'await_result' else 'failed'
                db.execute('UPDATE sms_lab_parts SET phase=? WHERE native_id=?', (state, part['native_id']))
            else:
                state = 'unknown'
                if admission.mode == SMS_NATIVE and db.execute(
                    "UPDATE sms_lab_ussd_steps SET phase='answered' WHERE job_id=? AND phase='interactive'",
                    (lease.job_id,),
                ).rowcount:
                    finish(db, lease, 'responded', 'The USSD reply window ended')
                    return ()
                db.execute(
                    "UPDATE sms_lab_ussd_steps SET phase='unknown' WHERE job_id=? AND phase IN ('waiting','interactive','closing')",
                    (lease.job_id,),
                )
            finish(db, lease, state)
            return ()
