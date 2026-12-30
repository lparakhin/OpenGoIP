"""Durable admission, leases, and recovery for the offline job worker."""
from dataclasses import dataclass
import json

from goipcore import fplmn, packet_data
from portal.db import uid
from portal.permissions import JOB_TARGETS
from portal.resources import APIError, audit, row

from .database import Connection, require_current_schema
from .device_identity import GATEWAY_PORTS, GHS_RESTART, GST_70_19
from .settings import Settings
from .external_auth import dispatch_allowed
from . import gst_modems, sms_profiles


class QueueError(RuntimeError):
    pass


@dataclass(frozen=True)
class Lease:
    attempt_id: str
    job_id: str
    worker_id: str
    fence: int


PLAN_FIELDS = (
    'device_id', 'profile_id', 'site_id', 'line_id', 'sim_id', 'source_id', 'slot_id',
    'binding_id', 'binding_generation',
)

NATIVE_MODES = ('sms_native', 'sim_native')
RESTART_PROFILE = 'native-line-restart'
SLOT_RESTART_PROFILE = 'native-slot-restart'
DEVICE_RESTART_PROFILES = {'gateway': 'native-gateway-restart', 'simbank': 'native-bank-restart'}
RESTART_FIRMWARE = {*GHS_RESTART, 'GS-4.01-102', 'GST1610-1.01-70-18'}
# These builds share the GST 70-18 Remote SIM dispatcher. Keep SMS admission separate.
GST_REMOTE_RESTART = {'GST1610-1.01-70-15', *GST_70_19}
SIM_NATIVE_OPERATIONS = ('sim.bind', 'sim.unbind')
ENROLLED_SIM_PROFILE = 'enrolled-remote-sim-tcp'
SOFTSIM_T0 = 'softsim.t0'
PCSC_T0 = 'pcsc.t0'
GHSFVT_BENCH_PROFILE = 'ghsfvt-68-2-softsim-bench'
GHSFVT_BENCH_FIRMWARE = 'GHSFVT-1.1-68-2'
GHSFVT_BENCH_DEVICE = f"(d.capacity=1 AND d.firmware IN ('','{GHSFVT_BENCH_FIRMWARE}'))"
SIM_LINE_TRANSPORT = "(m.transport IN ('tcp_rc4','udp','udp_rc4') OR (m.transport='tcp' AND m.data_format='long'))"
SOFTSIM_HARDWARE = ("COALESCE(f.evidence_kind='hardware' AND f.model=d.model AND f.firmware=d.firmware "
                    f"AND jsonb_exists(f.capabilities,'{SOFTSIM_T0}'),FALSE)")
SOFTSIM_BENCH_REQUEST = (
    "EXISTS (SELECT 1 FROM jobs j JOIN users u ON u.id=j.actor_id AND u.enabled=1 AND u.role='admin' "
    "WHERE j.target_id=b.id AND j.kind='sim.bind' AND j.status IN ('waiting_adapter','queued','claimed','dispatching','succeeded') "
    "AND j.payload::jsonb->'softsim_bench'='true'::jsonb AND j.payload::jsonb->>'generation'=b.generation::text)"
)
SOFTSIM_BENCH_SUCCESS = (
    'SELECT 1 FROM job_plans tested JOIN jobs completed ON completed.id=tested.job_id '
    f"WHERE tested.profile_id='{GHSFVT_BENCH_PROFILE}' AND tested.execution_mode='sim_native' "
    "AND completed.kind='sim.bind' AND completed.status='succeeded' AND completed.payload::jsonb->'softsim_bench'='true'::jsonb "
)
SOFTSIM_BENCH_CONFIRMED = f'EXISTS ({SOFTSIM_BENCH_SUCCESS} AND tested.line_id=l.id)'
SIM_ROUTE_PROFILE = (
    f"(p.profile_id='{ENROLLED_SIM_PROFILE}' OR "
    f"(p.profile_id='{GHSFVT_BENCH_PROFILE}' AND {GHSFVT_BENCH_DEVICE}) OR "
    '(r.pcsc_fence IS NOT NULL AND EXISTS (SELECT 1 FROM pcsc_job_profiles pc '
    'WHERE pc.job_id=p.job_id AND pc.line_id=p.line_id AND pc.device_id=d.id AND pc.adapter=p.profile_id)) OR '
    '(r.pcsc_fence IS NULL AND d.profile_id=p.profile_id AND f.model=d.model AND f.firmware=d.firmware))'
)


def gateway_restart_supported(device, mode):
    return device['firmware'] in RESTART_FIRMWARE or (
        mode == 'sim_native' and device['capacity'] in GATEWAY_PORTS
        and device['firmware'] in GST_REMOTE_RESTART
    )


def softsim_bench_endpoint(alias):
    return (f"({GHSFVT_BENCH_DEVICE} AND f.evidence_kind IS DISTINCT FROM 'synthetic' "
            f"AND {alias}.data_format='long')")


def ghsfvt_softsim_ready(alias):
    return (f"({softsim_bench_endpoint(alias)} AND (d.firmware='{GHSFVT_BENCH_FIRMWARE}' "
            f'OR {SOFTSIM_BENCH_CONFIRMED} OR {SOFTSIM_BENCH_REQUEST}))')


def softsim_bench_confirmed(db, line_id):
    return db.execute(SOFTSIM_BENCH_SUCCESS + ' AND tested.line_id=? LIMIT 1', (line_id,)).fetchone() is not None


def admits_native_sim(profile, device, operation):
    return (
        (profile['model'], profile['firmware']) == (device['model'], device['firmware'])
        and operation in profile['capabilities']
        and (
            (profile['code'] == 'native-sim-framed' and profile['evidence_kind'] in ('static', 'hardware'))
            or (profile['code'] == 'native-sms-utf8' and profile['evidence_kind'] == 'hardware')
        )
    )


def change_status(db, job_id, status, reason):
    db.execute('UPDATE jobs SET status=?, reason=? WHERE id=?', (status, reason, job_id))
    audit(db, {'username': 'job-worker'}, 'job.' + status, job_id)


SMS_EXPIRED = 'The SMS expired before transmission.'
USSD_EXPIRED = 'The USSD request expired before transmission.'


def sms_expired(db, job_id):
    return db.execute('SELECT 1 FROM sms_submission_deadlines WHERE job_id=? AND expires_at<=clock_timestamp()',
                      (job_id,)).fetchone() is not None


def fail_expired_sms(db, job_id, *, submitted=False):
    status = 'unknown' if submitted else 'failed'
    reason = 'The SMS expired after partial submission.' if submitted else SMS_EXPIRED
    change_status(db, job_id, status, reason)
    # Unadmitted jobs have no status trigger. The lab trigger otherwise
    # labels even an expired request as simulated.
    db.execute("UPDATE messages SET status=? WHERE id=(SELECT target_id FROM jobs WHERE id=?) "
               "AND status IN ('waiting_adapter','queued','simulated')", (status, job_id))


def ussd_expired(db, job_id):
    return db.execute('SELECT 1 FROM ussd_submission_deadlines WHERE job_id=? AND expires_at<=clock_timestamp()',
                      (job_id,)).fetchone() is not None


def fail_expired_ussd(db, job_id):
    # Release the line even without an admitted adapter. Set the result before
    # the lab trigger can report a simulated exchange that never started.
    db.execute("UPDATE ussd SET status='failed' WHERE id=(SELECT target_id FROM jobs WHERE id=?) "
               "AND status IN ('waiting_adapter','queued')", (job_id,))
    change_status(db, job_id, 'failed', USSD_EXPIRED)


def expire_queued_ussd(db, line_id=None):
    """Release unsent USSD requests under the job lock, even with no gateway."""
    abandoned = 0
    for row in db.execute(
        'SELECT d.job_id,a.id AS attempt FROM ussd_submission_deadlines d '
        'JOIN ussd u ON u.id=d.session_id '
        "LEFT JOIN job_attempts a ON a.job_id=d.job_id AND a.phase='claimed' "
        "WHERE d.status IN ('waiting_adapter','queued','claimed') AND d.expires_at<=clock_timestamp() "
        + ('AND u.line_id=? ' if line_id else '') + 'ORDER BY d.expires_at LIMIT 100',
        (line_id,) if line_id else (),
    ).fetchall():
        if row['attempt']:
            close_attempt(db, row['attempt'], 'abandoned')
            abandoned += 1
        fail_expired_ussd(db, row['job_id'])
    return abandoned


def plan_snapshot(db, job, *, mode='simulation'):
    actor = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (job['actor_id'],)).fetchone()
    if actor is None or actor['role'] not in ('admin', 'operator'):
        raise QueueError('The job actor no longer has permission')
    if job['kind'] in sms_profiles.AT_JOBS and (actor['role'] != 'admin' or mode != 'sms_native'):
        raise QueueError('Radio control requires an administrator and the native SMS Server')
    target = JOB_TARGETS.get(job['kind'])
    if target is None:
        raise QueueError('The job kind has no worker contract')
    try:
        subject = row(db, target, job['target_id'], actor)
        line_id = subject['id'] if target == 'lines' else subject.get('line_id')
        device_id = subject['id'] if target == 'devices' else subject.get('device_id')
        if line_id is not None:
            device_id = row(db, 'lines', line_id, actor)['device_id']
        device = row(db, 'devices', device_id, actor)
        profile_id = device['profile_id']
        if job['kind'] in sms_profiles.AT_JOBS:
            radio = db.execute(
                'SELECT p.id FROM lines l JOIN devices d ON d.id=l.device_id '
                f'JOIN device_profiles p ON p.id={sms_profiles.LINE_PROFILE} '
                f'WHERE l.id=? AND d.id=? AND {sms_profiles.LINE_ADMITTED} '
                'AND EXISTS (SELECT 1 FROM gateway_credentials c '
                "WHERE c.device_id=d.id AND c.line=l.ordinal AND c.protocol='sms' AND c.peer_port IS NOT NULL "
                f"AND {gst_modems.UNIQUE_PEER})", (line_id, device_id),
            ).fetchone()
            profile_id = radio['id'] if radio else None
        if job['kind'] == 'device.restart':
            from . import device_restart
            if mode not in NATIVE_MODES or actor['role'] != 'admin' or not device['enabled']:
                raise QueueError('Device restart requires an administrator and an enabled device.')
            device_restart.validate(db, device, job, mode)
            return (device_id, DEVICE_RESTART_PROFILES[device['kind']], device['site_id'], None, None,
                    None, None, None, None)
        if job['kind'] == 'slot.restart':
            from . import slot_restart
            if mode != 'sim_native' or actor['role'] != 'admin' or device['kind'] != 'simbank':
                raise QueueError('Slot restart requires an administrator and a native SIM Bank connection.')
            card = slot_restart.endpoint(db, subject['id'], exclude=job['id'])
            if json.loads(job['payload']).get('snapshot') != slot_restart.snapshot(card):
                raise QueueError('The card or slot connection changed.')
            return (device_id, SLOT_RESTART_PROFILE, device['site_id'], None, card['sim_id'], card['source_id'],
                    subject['id'], None, None)
        if job['kind'] == 'line.restart':
            if (mode not in NATIVE_MODES or actor['role'] != 'admin' or device['kind'] != 'gateway'
                    or not device['enabled'] or not 1 <= subject['ordinal'] <= device['capacity']):
                raise QueueError('Restart requires an administrator and an enabled gateway line.')
            profile = row(db, 'device_profiles', profile_id) if profile_id else None
            mismatch = profile and (profile['evidence_kind'] == 'synthetic' or
                                    (profile['model'], profile['firmware']) != (device['model'], device['firmware']))
            if mismatch or db.execute(
                "SELECT 1 FROM device_identity_reports WHERE device_id=? AND firmware<>'' AND firmware<>?",
                (device_id, device['firmware']),
            ).fetchone():
                raise QueueError('Check the hardware profile and the reported gateway firmware.')
            if json.loads(job['payload']).get('reinitialize_sim'):
                if mode != 'sim_native' or not gateway_restart_supported(device, mode):
                    raise QueueError('SIM initialization requires a supported gateway and an active Remote SIM connection.')
                profile_id = RESTART_PROFILE
            elif profile and profile['evidence_kind'] == 'hardware' and 'line.restart' in profile['capabilities']:
                profile_id = profile['id']
            elif gateway_restart_supported(device, mode):
                profile_id = RESTART_PROFILE
            else:
                raise QueueError('Read the gateway firmware or select a tested profile with line restart support.')
        elif mode == 'sim_native' and job['kind'] == 'sim.unbind':
            # A route can be removed after its equipment profile is revoked or its device disabled.
            previous = db.execute(
                'SELECT p.profile_id FROM native_sim_routes r JOIN job_plans p ON p.job_id=r.job_id '
                'WHERE r.binding_id=? AND r.generation=? AND p.device_id=?',
                (subject['id'], subject['generation'] - 1, device_id),
            ).fetchone()
            if not previous:
                raise QueueError('The assignment did not reach native dispatch')
            profile_id = previous['profile_id']
        elif mode == 'sim_native':
            endpoint = db.execute(
                'SELECT m.data_format FROM remote_sim_credentials m JOIN lines l ON l.device_id=m.device_id AND l.ordinal=m.ordinal '
                f'WHERE l.id=? AND m.role=2 AND {SIM_LINE_TRANSPORT}', (line_id,),
            ).fetchone()
            if not device['enabled'] or not endpoint:
                raise QueueError('The line needs an enrolled Remote SIM endpoint')
            profile = row(db, 'device_profiles', profile_id) if profile_id else None
            if profile and profile['evidence_kind'] == 'synthetic':
                raise QueueError('The line uses a synthetic profile')
            if not profile or not admits_native_sim(profile, device, job['kind']):
                profile_id = ENROLLED_SIM_PROFILE
        else:
            if not device['enabled'] or profile_id is None:
                raise QueueError('The device needs an enabled execution profile')
            profile = row(db, 'device_profiles', profile_id)
            if job['kind'] not in profile['capabilities']:
                raise QueueError('The execution profile does not admit this operation')
            if mode == 'sms_native':
                if job['kind'] == 'call.dial' and profile_id not in sms_profiles.GHSFVT_IDS:
                    raise QueueError('The dial test requires a built-in GHSFVT GoIP-1 profile')
                if job['kind'] == 'toolkit.session' and profile_id not in sms_profiles.TOOLKIT_SESSION_IDS:
                    raise QueueError('This modem profile does not permit a SIM Toolkit session')
                if job['kind'] == 'toolkit.probe' and profile_id not in sms_profiles.TOOLKIT_G610_IDS:
                    raise QueueError('The SIM Toolkit check requires a G610 profile')
                if job['kind'] == 'radio.control':
                    request = json.loads(job['payload'])
                    if not isinstance(request, dict) or request.get('target') not in ('operator', 'bcch', 'pdp', 'fplmn'):
                        raise QueueError('Invalid radio target')
                    if 'remove_on_registration' in request and not fplmn.conditional(request):
                        raise QueueError('Invalid conditional FPLMN removal.')
                    if request['target'] == 'fplmn' and (issue := fplmn.validate(request)):
                        raise QueueError(issue)
                    if request['target'] == 'pdp' and (issue := packet_data.validate(request)):
                        raise QueueError(issue)
                    if issue := sms_profiles.radio_profile_issue(profile_id, request['target']):
                        raise QueueError(issue)
                elif job['kind'] not in sms_profiles.AT_JOBS and not db.execute(
                    'SELECT 1 FROM devices d JOIN device_profiles p ON p.id=d.profile_id '
                    f'WHERE d.id=? AND {sms_profiles.ADMITTED}', (device_id,),
                ).fetchone():
                    raise QueueError('The SMS and USSD profile must match the installed model and firmware')
            elif profile['evidence_kind'] != 'synthetic':
                raise QueueError('The execution profile does not admit this operation')

        binding = None
        if target == 'bindings':
            binding = subject
            intent = 'bound' if job['kind'] == 'sim.bind' else 'release_requested'
            payload = json.loads(job['payload'])
            if not isinstance(payload, dict):
                raise QueueError('The job parameters are invalid')
            if payload.get('softsim_bench') is True and mode != 'sim_native':
                raise QueueError('The SoftSIM bench test requires the native listener')
            generation = payload.get('generation', 1)
            if binding['desired_state'] != intent or binding['generation'] != generation:
                raise QueueError('The binding intent has changed')
        elif line_id is not None:
            binding = db.execute(
                "SELECT id,sim_id,generation,desired_state FROM bindings WHERE line_id=? AND desired_state<>'released'",
                (line_id,),
            ).fetchone()
            if binding and binding['desired_state'] != 'bound':
                raise QueueError('The line binding is being released')

        sim_id = binding['sim_id'] if binding else None
        recorded_sim = subject.get('sim_id')
        if recorded_sim is not None and recorded_sim != sim_id:
            raise QueueError('The requested SIM no longer matches the line')
        source_id = slot_id = None
        if sim_id is not None:
            sim = row(db, 'sims', sim_id, actor)
            source_id, slot_id = sim['source_id'], sim['slot_id']
            if job['kind'] != 'sim.unbind' and not sim['enabled']:
                raise QueueError('The assigned SIM is disabled')
            if source_id:
                source = row(db, 'sim_sources', source_id, actor)
                if job['kind'] != 'sim.unbind' and not source['enabled']:
                    raise QueueError('The SIM source is disabled')
                if mode == 'sim_native' and job['kind'] == 'sim.bind' and source['kind'] == 'pcsc_reader':
                    pcsc = db.execute('SELECT adapter FROM pcsc_job_profiles WHERE device_id=? '
                                      'AND line_id=? AND job_id=? AND source_id=?',
                                      (device_id, line_id, job['id'], source_id)).fetchone()
                    if not pcsc:
                        raise QueueError('Check the current PC/SC line profile and reader grant')
                    profile_id = pcsc['adapter']
                if mode == 'sim_native' and job['kind'] == 'sim.bind' and source['kind'] == 'software_sim':
                    bench_endpoint = (device['capacity'] == 1 and device['firmware'] in ('', GHSFVT_BENCH_FIRMWARE)
                                      and endpoint['data_format'] == 'long')
                    if payload.get('softsim_bench') is True:
                        if actor['role'] != 'admin' or not bench_endpoint:
                            raise QueueError('The SoftSIM bench test requires the authorized GHSFVT GoIP-1 Long Command profile')
                        profile_id = GHSFVT_BENCH_PROFILE
                    elif (profile and profile['evidence_kind'] == 'hardware' and
                          (profile['model'], profile['firmware']) == (device['model'], device['firmware']) and
                          SOFTSIM_T0 in profile['capabilities']):
                        profile_id = profile['id']
                    elif bench_endpoint and (device['firmware'] == GHSFVT_BENCH_FIRMWARE or
                                             softsim_bench_confirmed(db, line_id)):
                        profile_id = GHSFVT_BENCH_PROFILE
                    else:
                        profile_id = ENROLLED_SIM_PROFILE
    except APIError as error:
        raise QueueError('The job target is unavailable to its actor') from error
    except (TypeError, ValueError) as error:
        raise QueueError('The job parameters are invalid') from error
    return (device_id, profile_id, device['site_id'], line_id, sim_id, source_id, slot_id,
            binding['id'] if binding else None, binding['generation'] if binding else None)


def snapshot_matches(db, job_id):
    job = row(db, 'jobs', job_id)
    plan = db.execute('SELECT * FROM job_plans WHERE job_id=?', (job_id,)).fetchone()
    try:
        snapshot = plan_snapshot(db, job, mode=plan['execution_mode'])
    except QueueError:
        return False
    expected = tuple(plan[field] for field in PLAN_FIELDS)
    if (plan['execution_mode'] == 'sim_native' and plan['profile_id'] == ENROLLED_SIM_PROFILE
            and snapshot[1] == GHSFVT_BENCH_PROFILE):
        # A later firmware report can identify the gateway without replacing its active SoftSIM adapter.
        return snapshot[0] == expected[0] and snapshot[2:] == expected[2:]
    return snapshot == expected


def check_seconds(seconds):
    if type(seconds) is not int or not 1 <= seconds <= 300:
        raise QueueError('Use a lease from 1 to 300 seconds')


def active_attempt(db, lease, phases):
    attempt = db.execute(
        'SELECT phase FROM job_attempts WHERE id=? AND job_id=? AND worker_id=? AND fence=? '
        'AND lease_until > clock_timestamp()',
        (lease.attempt_id, lease.job_id, lease.worker_id, lease.fence),
    ).fetchone()
    if attempt is None or attempt['phase'] not in phases:
        raise QueueError('The worker lease is stale or expired')


def close_attempt(db, attempt_id, phase, *, require_lease=False):
    condition = ' AND lease_until > clock_timestamp()' if require_lease else ''
    updated = db.execute(
        'UPDATE job_attempts SET phase=?, finished_at=clock_timestamp() WHERE id=?' + condition,
        (phase, attempt_id),
    )
    if updated.rowcount != 1:
        raise QueueError('The worker lease expired during the operation')


def recover_expired_sms(db, attempt):
    """Resolve a lost handshake only when the ledger proves SEND was never issued."""
    job_id = attempt['job_id']
    run = db.execute("""
        SELECT bool_and(part.send_at IS NULL AND part.phase IN ('pending','announce','authenticate')) AS unsent
        FROM sms_submission_deadlines d JOIN job_plans p USING(job_id)
        JOIN sms_lab_runs r USING(job_id) JOIN sms_lab_parts part USING(job_id)
        WHERE d.job_id=? AND d.expires_at<=clock_timestamp()
          AND p.execution_mode IN ('sms_lab','sms_native') AND r.attempt_id=? AND r.state='active'
        GROUP BY d.job_id
    """, (job_id, attempt['id'])).fetchone()
    if not run:
        return False
    if run['unsent']:
        db.execute("UPDATE sms_lab_runs SET state='failed' WHERE attempt_id=?", (attempt['id'],))
        db.execute("UPDATE sms_lab_parts SET phase='failed' WHERE job_id=?", (job_id,))
        close_attempt(db, attempt['id'], 'failed')
        fail_expired_sms(db, job_id)
    else:
        # SEND is committed before the datagram leaves the worker. Never
        # replay a possible submission, including a single part of a message.
        close_attempt(db, attempt['id'], 'unknown')
        change_status(db, job_id, 'unknown', 'The lease expired after possible SMS submission.')
        db.execute("UPDATE messages SET status='unknown' WHERE id=(SELECT target_id FROM jobs WHERE id=?) "
                   "AND status='simulated'", (job_id,))
    return True


def start_attempt(db, lease):
    active_attempt(db, lease, ('claimed',))
    if sms_expired(db, lease.job_id):
        close_attempt(db, lease.attempt_id, 'abandoned', require_lease=True)
        fail_expired_sms(db, lease.job_id)
        return False
    if ussd_expired(db, lease.job_id):
        close_attempt(db, lease.attempt_id, 'abandoned', require_lease=True)
        fail_expired_ussd(db, lease.job_id)
        return False
    if not snapshot_matches(db, lease.job_id) or not dispatch_allowed(db, lease.job_id):
        close_attempt(db, lease.attempt_id, 'abandoned', require_lease=True)
        change_status(db, lease.job_id, 'failed', 'Authorization or the target snapshot changed before execution')
        return False
    updated = db.execute(
        "UPDATE job_attempts SET phase='dispatching', dispatch_started_at=clock_timestamp() "
        'WHERE id=? AND lease_until > clock_timestamp()', (lease.attempt_id,),
    )
    if updated.rowcount != 1:
        raise QueueError('The worker lease expired before execution')
    mode = db.execute('SELECT execution_mode FROM job_plans WHERE job_id=?', (lease.job_id,)).fetchone()['execution_mode']
    reason = 'Native transmission started' if mode in NATIVE_MODES else 'Synthetic execution started'
    change_status(db, lease.job_id, 'dispatching', reason)
    return True


def execution_mode(mode):
    if mode not in ('simulation', 'sms_lab', 'sim_lab', 'pcsc_lab', 'softsim_lab', 'activity_call_lab', *NATIVE_MODES):
        raise QueueError('Select a supported execution mode')
    return mode


def require_generic_simulation(db, job_id):
    plan = db.execute('SELECT execution_mode FROM job_plans WHERE job_id=?', (job_id,)).fetchone()
    if plan is None or plan['execution_mode'] != 'simulation':
        raise QueueError('The job requires its protocol worker')


def queue_in_transaction(db, job_id, mode):
    execution_mode(mode)
    job = db.execute('SELECT * FROM jobs WHERE id=?', (job_id,)).fetchone()
    if job is None or job['status'] != 'waiting_adapter':
        raise QueueError('Only a job waiting for an adapter can enter simulation')
    if job['kind'] == 'call.dial' and mode != 'sms_native':
        raise QueueError('The dial test requires the native SMS Server listener')
    allowed = {
        'sms_lab': ('sms.send', 'ussd.start'),
        'sms_native': ('sms.send', 'ussd.start', 'call.dial', 'line.restart', 'device.restart', *sms_profiles.AT_JOBS),
        'activity_call_lab': ('activity.call',),
        'sim_native': (*SIM_NATIVE_OPERATIONS, 'line.restart', 'slot.restart', 'device.restart'),
        **dict.fromkeys(('sim_lab', 'pcsc_lab', 'softsim_lab'), SIM_NATIVE_OPERATIONS),
    }
    if mode in allowed and job['kind'] not in allowed[mode]:
        raise QueueError('The job does not match the selected lab worker')
    snapshot = plan_snapshot(db, job, mode=mode)
    if mode == 'sim_lab' and snapshot[PLAN_FIELDS.index('slot_id')] is None:
        raise QueueError('The SIM lab requires an inventory bank slot')
    source_kind = {'pcsc_lab': 'pcsc_reader', 'softsim_lab': 'software_sim'}.get(mode)
    if source_kind:
        source_id = snapshot[PLAN_FIELDS.index('source_id')]
        source = row(db, 'sim_sources', source_id) if source_id else None
        if source is None or source['kind'] != source_kind:
            raise QueueError(f'The lab requires an inventory source of type {source_kind}')
    fields = ','.join(('job_id', *PLAN_FIELDS, 'execution_mode'))
    placeholders = ','.join('?' for _ in range(len(snapshot) + 2))
    db.execute(f'INSERT INTO job_plans ({fields}) VALUES({placeholders})', (job_id, *snapshot, mode))
    change_status(db, job_id, 'queued', 'Waiting for a native device session' if mode in NATIVE_MODES
                  else 'Queued for synthetic execution')


class JobQueue:
    def __init__(self, settings: Settings, *, connect=Connection):
        self.settings = settings
        self.connect = connect

    def queue_simulation(self, job_id: str, *, mode='simulation'):
        if mode in NATIVE_MODES:
            raise QueueError('Native admission must use the portal request')
        with self.connect(self.settings) as db, db.write_transaction():
            require_current_schema(db)
            queue_in_transaction(db, job_id, mode)

    def claim(self, worker_id: str, seconds: int = 30, *, job_id: str | None = None,
              mode='simulation', at_only=False) -> Lease | None:
        execution_mode(mode)
        check_seconds(seconds)
        if not worker_id or len(worker_id) > 64:
            raise QueueError('Enter a worker identifier of at most 64 characters')
        with self.connect(self.settings) as db, db.write_transaction():
            restriction = 'AND jobs.id=?' if job_id is not None else ''
            if mode == 'sms_native':
                restriction += (" AND (jobs.kind IN ('line.restart','device.restart') OR EXISTS (SELECT 1 FROM sms_lab_sessions s JOIN lines l ON l.id=s.line_id "
                                'JOIN gateway_credentials c ON c.device_id=l.device_id AND c.line=l.ordinal '
                                "WHERE c.protocol='sms' AND c.last_seen > clock_timestamp()-interval '60 seconds' "
                                "AND s.line_id=plan.line_id AND s.retired_at IS NULL "
                                "AND (s.gateway_at_until IS NULL OR s.gateway_at_until<=clock_timestamp()) "
                                "AND s.last_seen > clock_timestamp()-interval '60 seconds' "
                                "AND s.profile_name='native-sms-utf8' "
                                "AND starts_with(s.peer,'native/'||c.generation||'/'||host(c.peer_ip)||':'||c.peer_port||'/')))")
            queued = db.execute(
                "SELECT jobs.id,jobs.kind,plan.device_id FROM jobs JOIN job_modem_scopes plan ON plan.job_id=jobs.id "
                f"WHERE jobs.status='queued' AND plan.execution_mode=? {restriction} "
                "AND NOT EXISTS (SELECT 1 FROM active_job_scopes a WHERE a.device_id=plan.device_id "
                "AND (plan.modem_line_id IS NULL OR a.modem_line_id IS NULL OR a.modem_line_id=plan.modem_line_id)) "
                'AND NOT EXISTS (SELECT 1 FROM gateway_radio_owners o WHERE o.device_id=plan.device_id '
                'AND (plan.modem_line_id IS NULL OR o.line_id=plan.modem_line_id)) '
                'AND NOT EXISTS (SELECT 1 FROM active_voice_lines v WHERE v.device_id=plan.device_id '
                'AND (plan.modem_line_id IS NULL OR v.line_id=plan.modem_line_id)) '
                'AND NOT EXISTS (SELECT 1 FROM activity_calls c JOIN lines l ON l.id=c.line_id WHERE c.closed_at IS NULL '
                'AND (c.line_id=plan.line_id OR (plan.line_id IS NULL AND l.device_id=plan.device_id))) '
                'AND NOT EXISTS (SELECT 1 FROM calls c JOIN lines l ON l.id=c.line_id '
                'WHERE c.reserve_until>clock_timestamp() '
                'AND (c.line_id=plan.line_id OR (plan.line_id IS NULL AND l.device_id=plan.device_id))) '
                'AND NOT EXISTS (SELECT 1 FROM activity_attachments t JOIN activity_runs r ON r.id=t.run_id '
                'WHERE t.line_id=plan.line_id AND t.ended_at IS NULL AND jobs.id IS DISTINCT FROM t.attach_job '
                'AND jobs.id IS DISTINCT FROM t.release_job AND jobs.id IS DISTINCT FROM r.job_id) '
                'ORDER BY jobs._row_order LIMIT 1',
                (mode, job_id) if job_id is not None else (mode,),
            ).fetchone()
            # Inspect the oldest eligible job first. An extra AT start must
            # never jump ahead of a queued SMS, USSD request or restart.
            if queued is None or (at_only and queued['kind'] not in sms_profiles.AT_JOBS):
                return None
            job_id = queued['id']
            if queued['kind'] == 'sms.send' and sms_expired(db, job_id):
                fail_expired_sms(db, job_id)
                return None
            if queued['kind'] == 'ussd.start' and ussd_expired(db, job_id):
                fail_expired_ussd(db, job_id)
                return None
            attempt_id = uid()
            attempt = db.execute(
                'INSERT INTO job_attempts (id,job_id,device_id,fence,worker_id,phase,claimed_at,lease_until) '
                "SELECT ?,?,?,COALESCE(MAX(fence),0)+1,?,'claimed',clock_timestamp(),"
                "clock_timestamp() + (? * INTERVAL '1 second') FROM job_attempts WHERE job_id=? RETURNING fence",
                (attempt_id, job_id, queued['device_id'], worker_id, seconds, job_id),
            ).fetchone()
            change_status(db, job_id, 'claimed', 'The native worker holds the lease' if mode in NATIVE_MODES
                          else 'A synthetic worker holds the lease')
            return Lease(attempt_id, job_id, worker_id, attempt['fence'])

    def start(self, lease: Lease) -> bool:
        with self.connect(self.settings) as db, db.write_transaction():
            require_generic_simulation(db, lease.job_id)
            return start_attempt(db, lease)

    def renew(self, lease: Lease, seconds: int = 30):
        check_seconds(seconds)
        with self.connect(self.settings) as db, db.write_transaction():
            active_attempt(db, lease, ('claimed', 'dispatching'))
            updated = db.execute(
                "UPDATE job_attempts SET lease_until=GREATEST(lease_until,clock_timestamp() + (? * INTERVAL '1 second')) "
                'WHERE id=? AND lease_until > clock_timestamp()', (seconds, lease.attempt_id),
            )
            if updated.rowcount != 1:
                raise QueueError('The worker lease expired before renewal')

    def finish(self, lease: Lease, outcome: str) -> str:
        reasons = {'simulated': 'The synthetic worker completed', 'failed': 'The synthetic worker reported failure',
                   'unknown': 'The synthetic result is unknown'}
        if outcome not in reasons:
            raise QueueError('Select a valid synthetic outcome')
        with self.connect(self.settings) as db, db.write_transaction():
            require_generic_simulation(db, lease.job_id)
            active_attempt(db, lease, ('dispatching',))
            if not snapshot_matches(db, lease.job_id):
                outcome = 'unknown'
            close_attempt(db, lease.attempt_id, outcome, require_lease=True)
            change_status(db, lease.job_id, outcome, reasons[outcome])
        return outcome

    def recover(self) -> int:
        with self.connect(self.settings) as db, db.write_transaction():
            abandoned = expire_queued_ussd(db)
            for item in db.execute(
                "SELECT job_id FROM sms_submission_deadlines WHERE status IN ('queued','waiting_adapter') "
                "AND expires_at<=clock_timestamp() ORDER BY expires_at LIMIT 100"
            ).fetchall():
                fail_expired_sms(db, item['job_id'])
            for item in db.execute(
                "SELECT id FROM jobs WHERE kind IN ('line.restart','slot.restart','device.restart') AND status='queued' "
                "AND created_at::timestamptz < clock_timestamp()-interval '20 seconds'"
            ).fetchall():
                change_status(db, item['id'], 'failed', 'The restart expired before transmission.')
            attempts = db.execute(
                "SELECT a.id,job_id,phase,j.kind,CASE WHEN j.kind='line.restart' THEN "
                "j.payload::jsonb->>'reinitialize_sim'='true' END AS sim_reset "
                "FROM job_attempts a JOIN jobs j ON j.id=a.job_id "
                "WHERE phase IN ('claimed','dispatching') "
                'AND lease_until <= clock_timestamp() ORDER BY lease_until LIMIT 100',
            ).fetchall()
            for attempt in attempts:
                if attempt['kind'] in ('line.restart','slot.restart','device.restart'):
                    sent = attempt['phase'] == 'dispatching'
                    result = 'unknown' if sent else 'failed'
                    close_attempt(db, attempt['id'], result)
                    missing = {
                        'slot.restart': 'No confirmed answer to reset. Check the slot before you try again.',
                        'line.restart': 'No startup or reconnection report. Check the line before you try again.',
                        'device.restart': 'No confirmed reconnection. Check the device before you try again.',
                    }[attempt['kind']]
                    if attempt['sim_reset']:
                        missing = 'No new SIM reset request (A50) on the same connection. Check the line before you try again.'
                    change_status(db, attempt['job_id'], result, missing if sent else 'The restart expired before transmission.')
                elif attempt['phase'] == 'claimed':
                    close_attempt(db, attempt['id'], 'abandoned')
                    if attempt['kind'] == 'sms.send' and sms_expired(db, attempt['job_id']):
                        fail_expired_sms(db, attempt['job_id'])
                    elif attempt['kind'] == 'ussd.start' and ussd_expired(db, attempt['job_id']):
                        fail_expired_ussd(db, attempt['job_id'])
                    else:
                        change_status(db, attempt['job_id'], 'queued', 'The lease expired before execution')
                elif attempt['kind'] == 'sms.send' and recover_expired_sms(db, attempt):
                    continue
                else:
                    close_attempt(db, attempt['id'], 'unknown')
                    reason = 'The lease expired after execution began'
                    if attempt['kind'] == 'radio.control':
                        # Recover by observing the current state. Never requeue the change.
                        from .registration_poll import reconcile_job
                        reconcile_job(db, attempt['job_id'])
                        reason = 'The radio session expired. The result is unknown. Waiting for a new gateway report.'
                    change_status(db, attempt['job_id'], 'unknown', reason)
            return len(attempts) + abandoned
