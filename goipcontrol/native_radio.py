"""Run exclusive radio jobs over the authenticated GoIP SMS Server endpoint."""

from collections import deque
from dataclasses import dataclass, field
from datetime import datetime
import hmac
import json
import re
from time import monotonic

from goipcore import fplmn, g610_toolkit, packet_data, radio_wire

from . import fplmn_store, g610_probe, native_toolkit, pdp_defaults, pdp_status, radio_audit, registration_poll, sms_profiles
from . import modem_timing, radio_config, registration_reads
from .external_auth import dispatch_allowed
from .gateway_sim import binding_reports
from .jobs import change_status, close_attempt, snapshot_matches, start_attempt
from .sms_lab import Admission, admitted_session


KEEPALIVE_SECONDS = 5
SESSION_SECONDS = 270
# M26 can acknowledge manual selection and report only +COPS: 1 for
# about a minute. Keep the existing session and never replay the selection.
OPERATOR_DELAYS = (5, 10, 15, 15, 20)
OUTPUT_WINDOW = 128
PDP_REORDER_SECONDS = 3
MAX_LINES = 128
SETTING_QUERIES = ('AT+COPS?', 'AT+CREG?', 'AT+GTBCCH?', 'AT+QLOCKF?', 'AT+QENG?', 'AT+QLOCKF=?')
BCCH_REGISTRATION_REQUIRED = 'BCCH selection requires a current GSM registration report.'


def sim_issue(report):
    if report.get('desired_state') != 'bound':
        return 'Radio control requires an assigned SIM.'
    if report['observed_state'] == 'different_sim':
        return 'The gateway reported a different SIM.'
    if not report['gateway_report_fresh'] or report['observed_state'] != 'bound':
        return 'Waiting for the gateway to confirm the assigned SIM.'
    return None


def bcch_registration_ready(db, line_id, report):
    if report.get('registration_state') != 'registered':
        return False
    change = db.execute(
        "SELECT r.observation->>'registration' AS registration FROM jobs j "
        'JOIN job_plans p ON p.job_id=j.id LEFT JOIN line_radio_results r ON r.job_id=j.id '
        "WHERE j.target_id=? AND j.kind='radio.control' AND j.payload::jsonb->>'target'='operator' "
        'AND p.binding_id=? AND p.binding_generation=? '
        "AND COALESCE(r.observed_at,j.created_at::timestamptz)>?::timestamptz "
        "AND ((j.payload::jsonb->>'action'='apply' AND (r.observed_at IS NOT NULL OR j.status='unknown')) "
        "OR (j.payload::jsonb->>'action'='read' AND j.status='succeeded' AND jsonb_exists(r.observation,'registration'))) "
        "ORDER BY j._row_order DESC LIMIT 1",
        (line_id, report['binding_id'], report['generation'], report['line_observed_at']),
    ).fetchone()
    return change is None or change['registration'] in ('1', '5')


def operator_recovery(db, report, setting):
    """A CREG reply proves modem contact regardless of registration status."""
    if not setting or setting['request']['action'] != 'read' or setting['status'] not in ('failed', 'succeeded'):
        return False
    observation = setting['observation'] or {}
    if observation.get('mode') not in (None, 'unknown') or 'registration' not in observation:
        return False
    return current_session(db, setting['id'])


def current_session(db, job_id):
    # A search can take longer than a keepalive interval. Require a current
    # SIM report and the same modem session, even after a reset on this binding.
    return db.execute(
        'SELECT 1 FROM line_radio_results r JOIN job_plans p USING(job_id) '
        'JOIN sms_lab_sessions s ON s.line_id=p.line_id AND s.retired_at IS NULL '
        'LEFT JOIN native_sim_routes route ON route.binding_id=p.binding_id AND route.generation=p.binding_generation '
        "WHERE r.job_id=? AND r.observation->>'_sms_epoch'=s.epoch::text "
        'AND (route.binding_id IS NULL OR EXISTS (SELECT 1 FROM job_attempts a WHERE a.job_id=r.job_id '
        'AND a.dispatch_started_at>=COALESCE(route.card_at,route.observed_at)))', (job_id,),
    ).fetchone() is not None


def radio_issue(db, line_id, request):
    if request.get('target') == 'pdp' and (issue := packet_data.validate(request)):
        return issue
    if request.get('target') == 'pdp' and request.get('mode') == 'activate' and radio_config.gprs_blocked(db, line_id):
        return 'Check GPRS registration on the gateway before PDP activation.'
    report = binding_reports(db, [line_id]).get(line_id, {})
    issue = sim_issue(report)
    if issue or request.get('target') == 'fplmn' or request['action'] in ('read', 'probe'):
        return issue
    if 'remove_on_registration' in request and (not fplmn.conditional(request) or
            (request['binding_id'], request['binding_generation']) != (report['binding_id'], report['generation'])):
        return 'The SIM assignment changed. Open the line again.'
    # A timeout or an unconfirmed change still requires a new read.
    setting = db.execute(
        "SELECT j.id,j.status,j.payload::jsonb AS request,r.observation FROM jobs j "
        "JOIN job_plans p ON p.job_id=j.id LEFT JOIN line_radio_results r ON r.job_id=j.id "
        f"JOIN lines l ON l.id=j.target_id JOIN devices d ON d.id=l.device_id AND {sms_profiles.LINE_PROFILE}=p.profile_id "
        "WHERE j.target_id=? AND j.kind='radio.control' AND j.payload::jsonb->>'target'=? "
        "AND p.binding_id=? AND p.binding_generation=? "
        "AND (j.payload::jsonb->>'action' IN ('read','apply') OR r.observation->>'locked'='true') "
        "AND j.status IN ('succeeded','failed','unknown') ORDER BY j._row_order DESC LIMIT 1",
        (line_id, request['target'], report['binding_id'], report['generation']),
    ).fetchone()
    # A scan can report a lock even if the previous BCCH read reported automatic mode.
    observation = (setting or {}).get('observation') or {}
    if request['target'] == 'pdp':
        cached = registration_reads.saved(db, line_id, report).get('pdp')
        if cached:
            if cached['status'] != 'succeeded' or request['snapshot'] != cached['id']:
                return 'Refresh packet data for the current SIM and modem session.'
            return packet_data.change_issue(request, cached['observation'])
        if (not setting or setting['id'] != request['snapshot'] or setting['status'] != 'succeeded'
                or not current_session(db, setting['id'])):
            return 'Refresh packet data for the current SIM and modem session.'
        return packet_data.change_issue(request, observation)
    cached = registration_poll.settings(db, line_id, report).get(request['target'])
    if cached:
        observation = cached['observation']
        setting = None
    locked = observation.get('locked')
    if request['target'] == 'operator' and operator_recovery(db, report, setting):
        return None
    if setting and not locked and (setting['status'] != 'succeeded' or observation.get('mode') in (None, 'unknown')):
        return 'Select Read radio settings to check the modem before a change.'
    if request['target'] == 'bcch' and not bcch_registration_ready(db, line_id, report):
        if request.get('mode') != 'auto' or not (locked or observation.get('mode') == 'manual'):
            return BCCH_REGISTRATION_REQUIRED
    return None


def new_id(db):
    return db.execute("SELECT nextval('sms_lab_native_id') AS id").fetchone()['id']


@dataclass
class Run:
    job_id: str | None
    attempt_id: str | None
    admission: Admission = field(repr=False)
    session_key: str = field(repr=False)
    peer: tuple[str, int]
    epoch: int
    session_id: int
    request: dict
    remaining: deque
    end: float
    deadline: float
    keepalive: float
    phase: str = 'starting'
    command: str = ''
    command_id: int = 0
    next_count: int = 1
    pending: dict = field(default_factory=dict, repr=False)
    echo: bool = False
    scan_background: int = 0
    lines: list = field(default_factory=list, repr=False)
    observation: dict = field(default_factory=dict)
    registration_at: datetime | None = None
    operator_at: datetime | None = None
    operator_first: bool = False
    retry_start: bool = False
    start_recovered: bool = False
    format_changed: bool = False
    restore_format: int = 0
    original_format: int | None = None
    reading_code: bool = False
    lock_query: str | None = None
    operator_checks: int = 0
    change_accepted: bool = False
    outcome: tuple | None = None
    toolkit: native_toolkit.Session | g610_probe.Probe | None = None
    pdp: packet_data.Exchange | None = None
    read_target: str | None = None
    sim_file: fplmn.Exchange | None = field(default=None, repr=False)
    card_epoch: str | None = field(default=None, repr=False)
    operator_interrupted: bool = False
    operator_recovered: bool = False
    command_tail: bytes = field(default=b'', repr=False)
    sim_stream: radio_wire.SimReadStream | None = field(default=None, repr=False)
    gateway_pending: deque[bytes | None] = field(default_factory=deque)
    own_write_seen: bool = False
    guard: bool = False
    clock: modem_timing.PollClock | None = None
    sent_at: float = 0.0
    forecast_hold: bool = False
    resume_phase: str = ''
    gap_deadline: float | None = None
    pdp_interruption: str | None = None
    pending_write: tuple[int, str] | None = None
    write_sent: bool = False
    deferred_for_sms: bool = False
    admission_error: str = 'The SMS Server session or job authorization changed.'

    def packet(self, verb, command=None):
        ident = self.command_id if verb == b'ATCMD' else self.session_id
        return radio_wire.packet(verb, ident, self.admission.key, command)


class NativeRadio:
    """Keep AT output in the listener. Only normalized results go to PostgreSQL."""

    def __init__(self):
        # All methods that touch runs use the native worker write transaction.
        self.runs = {}
        self.clocks = modem_timing.ModemClocks()

    def check_registration(self, db, admission, session_key, peer, profile, report, *, automatic, roaming,
                           recovery_apn=None, resume_attached=False, read_target=None, new_check=False, operator_first=False):
        session = admitted_session(db, admission, session_key)
        if not session or len(admission.key) > 64:
            return None
        now = monotonic()
        if read_target:
            if read_target not in ('pdp', 'fplmn', 'stk') or sim_issue(report) or not registration_poll.registered(report):
                return None
            request = {'target': read_target, 'action': 'read'}
            dialect = sms_profiles.RADIOS[profile]
            card_epoch = pdp = sim_file = None
            if read_target == 'pdp':
                pdp = packet_data.Exchange(request, m26=dialect.m26_pdp, eps=dialect.eps)
            elif read_target == 'stk':
                card_epoch = registration_poll.toolkit_card(db, admission.line_id)
                if not card_epoch or dialect.toolkit == 'passive':
                    return None
            else:
                card_epoch = fplmn_store.card_epoch(db, admission.line_id, report)
                if not card_epoch:
                    return None
                sim_file = fplmn.Exchange(request)
            # The automatic file read needs two 30-second queries, the
            # quiet windows and a bounded ATSTART recovery, never a write.
            seconds = 160 if read_target == 'fplmn' else SESSION_SECONDS
            probe = None
            if read_target == 'stk':
                seconds = 75
                probe = g610_probe.Probe() if dialect.toolkit == 'probe' else None
                commands = deque(g610_toolkit.COMMANDS if probe else ('AT+QSTK?',))
            else:
                commands = (pdp or sim_file).commands
            run = Run(None, None, admission, session_key, peer, session['epoch'], new_id(db),
                      request, commands, now + seconds, now + 12, now + KEEPALIVE_SECONDS,
                      pdp=pdp, sim_file=sim_file, card_epoch=card_epoch, read_target=read_target, toolkit=probe)
            if new_check:
                # A manual query can supply CREG before the worker gets the line.
                registration_poll.reserve(db, run, profile, report)
            registration_reads.reserve(db, run, seconds + 10)
        elif automatic:
            request = {'target': 'pdp', 'action': 'read'}
            pdp = packet_data.Exchange(request, automatic=True, roaming=roaming, recovery_apn=recovery_apn,
                                       resume_attached=resume_attached,
                                       m26=sms_profiles.RADIOS[profile].m26_pdp, eps=sms_profiles.RADIOS[profile].eps,
                                       detached=report['line_packet_attached'] is False)
            run = Run(None, None, admission, session_key, peer, session['epoch'], new_id(db),
                      request, pdp.commands, now + SESSION_SECONDS, now + 12, now + KEEPALIVE_SECONDS, pdp=pdp)
            if new_check:
                # A manual read can provide the first CREG on this binding.
                registration_poll.reserve(db, run, profile, report)
                registration_poll.finish(db, run, False)
            pdp_defaults.reserve(db, run, profile, report)
        else:
            commands = deque(['AT+COPS?', 'AT+CREG?'] if operator_first else ['AT+CREG?'])
            run = Run(None, None, admission, session_key, peer, session['epoch'], new_id(db),
                      {'action': 'read'}, commands, now + 50, now + 12, now + KEEPALIVE_SECONDS,
                      operator_first=operator_first,
                      lock_query=sms_profiles.RADIOS[profile].lock_query)
            registration_poll.reserve(db, run, profile, report, repair=not new_check)
        run.clock = self.clocks.select(admission.line_id, run.epoch, profile, report)
        self.runs[run.session_id] = run
        return run.packet(b'ATSTART')

    def begin(self, db, lease, admission, session_key, peer):
        record = db.execute(
            "SELECT j.kind,j.payload,p.profile_id,j.created_at::timestamptz+interval '60 seconds'>clock_timestamp() AS fresh "
            'FROM jobs j JOIN job_plans p ON p.job_id=j.id WHERE j.id=?', (lease.job_id,),
        ).fetchone()
        session = admitted_session(db, admission, session_key)
        if not record['fresh'] or session is None or len(admission.key) > 64:
            close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
            change_status(db, lease.job_id, 'failed', 'A fresh SMS Server session with a valid radio password is required.')
            return ()
        request = json.loads(record['payload'])
        probe = record['kind'] == 'toolkit.probe'
        menu = record['kind'] == 'toolkit.session'
        if (probe and (record['profile_id'] not in sms_profiles.TOOLKIT_G610_IDS or request.get('action') != 'probe')
                or menu and (record['profile_id'] not in sms_profiles.TOOLKIT_SESSION_IDS or request.get('action') != 'read')):
            issue = 'The SIM Toolkit request does not match the device profile.'
        elif (menu or probe) and not native_toolkit.current(db, admission.line_id, request):
            issue = 'The physical SIM session changed or the modem is handling a SIM request.'
        else:
            issue = None if probe or menu else sms_profiles.radio_profile_issue(record['profile_id'], request.get('target'))
            issue = issue or radio_issue(db, admission.line_id, request)
        sim_file = card_epoch = None
        if not issue and request.get('remove_on_registration'):
            report = binding_reports(db, [admission.line_id])[admission.line_id]
            card_epoch = fplmn_store.card_epoch(db, admission.line_id, report)
        if not issue and request.get('target') == 'fplmn':
            line_id = admission.line_id
            report = binding_reports(db, [line_id])[line_id]
            issue = fplmn.validate(request) or sim_issue(report)
            if not issue:
                issue, slots = fplmn_store.prepare(db, line_id, report, record['profile_id'], request)
                if not issue:
                    card_epoch = fplmn_store.card_epoch(db, line_id, report)
                    sim_file = fplmn.Exchange(request, slots)
        if issue:
            close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
            change_status(db, lease.job_id, 'failed', issue)
            return ()
        if not start_attempt(db, lease):
            return ()
        db.execute("UPDATE job_attempts SET lease_until=clock_timestamp()+interval '285 seconds' WHERE id=?",
                   (lease.attempt_id,))
        now = monotonic()
        pdp = None
        if probe:
            commands = g610_toolkit.COMMANDS
        elif menu:
            commands = ('AT+QSTK?', 'AT+QSTKMM?')
        elif sim_file:
            commands = sim_file.commands
        elif request.get('target') == 'pdp':
            previous = None
            if request['action'] == 'apply':
                line = admission.line_id
                cached = registration_reads.saved(db, line, binding_reports(db, [line])[line]).get('pdp')
                previous = (cached or db.execute('SELECT observation FROM line_radio_results WHERE job_id=?',
                                                 (request['snapshot'],)).fetchone())['observation']
            dialect = sms_profiles.RADIOS[record['profile_id']]
            pdp = packet_data.Exchange(request, previous, m26=dialect.m26_pdp, eps=dialect.eps)
            commands = pdp.commands
        else:
            commands = radio_wire.commands(request, queccell=sms_profiles.RADIOS[record['profile_id']].lock == 'QLOCKF')
        run = Run(lease.job_id, lease.attempt_id, admission, session_key, peer, session['epoch'], new_id(db),
                  request, commands if pdp or sim_file else deque(commands), now + SESSION_SECONDS,
                  now + 12, now + KEEPALIVE_SECONDS, pdp=pdp, sim_file=sim_file, card_epoch=card_epoch)
        report = binding_reports(db, [admission.line_id]).get(admission.line_id, {})
        run.clock = self.clocks.select(admission.line_id, run.epoch, record['profile_id'], report)
        if probe:
            run.toolkit = g610_probe.Probe()
        elif menu:
            run.toolkit = native_toolkit.Session(model=sms_profiles.MODELS[record['profile_id']])
        self.runs[run.session_id] = run
        return (run.packet(b'ATSTART'),)

    @staticmethod
    def still_admitted(db, run):
        if run.job_id is None:
            return registration_poll.current(db, run)
        current = db.execute(
            'SELECT 1 FROM gateway_credentials c JOIN job_attempts a ON a.id=? '
            "WHERE c.generation=? AND c.protocol='sms' AND c.peer_ip=?::inet AND c.peer_port=? "
            'AND device_source_allowed(c.device_id,c.source_ip,host(c.peer_ip)) '
            "AND c.last_seen>clock_timestamp()-interval '60 seconds' "
            "AND a.phase='dispatching' AND a.lease_until>clock_timestamp()",
            (run.attempt_id, run.admission.native_generation, *run.peer),
        ).fetchone()
        if not current:
            return False
        if run.sim_file:
            line_id = run.admission.line_id
            report = binding_reports(db, [line_id]).get(line_id, {})
            if (sim_issue(report) or not run.card_epoch
                    or run.card_epoch != fplmn_store.card_epoch(db, line_id, report)):
                run.admission_error = 'The SIM session changed. Read FPLMN again.'
                return False
        if run.pdp and sim_issue(binding_reports(db, [run.admission.line_id]).get(run.admission.line_id, {})):
            return False
        if run.toolkit and (not native_toolkit.current(db, run.admission.line_id, run.request)
                            or radio_issue(db, run.admission.line_id, run.request)):
            return False
        session = admitted_session(db, run.admission, run.session_key)
        return (session is not None and session['epoch'] == run.epoch and
                snapshot_matches(db, run.job_id) and dispatch_allowed(db, run.job_id))

    def finalize(self, db, run, outcome, reason, *, stopped=False):
        radio_audit.hold_buffered_writes(db, run)
        result = self.persist_result(db, run, outcome, reason, stopped=stopped)
        self.runs.pop(run.session_id, None)
        return result

    def persist_result(self, db, run, outcome, reason, *, stopped):
        radio_audit.finish(db, run, unknown=True)
        if run.pdp:
            if run.pdp.rejection and run.pdp.rejection not in reason:
                # Failure of the follow-up read cannot undo a modem error.
                outcome, reason = 'failed', f'{run.pdp.rejection} {reason}'
            if run.pdp.verify and not run.observation and not run.pdp.rejection:
                outcome = 'unknown'
            note = run.pdp.report.get('transport_note')
            if note and (run.job_id is None or not run.observation):
                reason = f'{note} {reason}'
        if run.job_id is None:
            if run.read_target:
                registration_reads.finish(db, run, outcome, reason)
            elif run.pdp:
                if outcome == 'succeeded' and stopped:
                    registration_reads.activated(db, run)
                pdp_defaults.finish(db, run, reason, stopped=stopped)
            else:
                # A later optional query can fail without invalidating the
                # completed CREG. Keep it only after an admitted STOP reply.
                confirmed = run.registration_at is not None or (run.operator_first and run.operator_at is not None)
                registration_poll.finish(db, run, (stopped or outcome == 'succeeded') and confirmed)
            return ()
        attempt = db.execute('SELECT phase FROM job_attempts WHERE id=?', (run.attempt_id,)).fetchone()
        if not attempt or attempt['phase'] != 'dispatching':
            return ()
        if isinstance(run.toolkit, g610_probe.Probe):
            db.execute("UPDATE line_toolkit_sessions SET state='closed',probe=?::jsonb || "
                       "jsonb_build_object('checked_at',clock_timestamp()) WHERE job_id=?",
                       (json.dumps(run.toolkit.report()), run.job_id))
        elif run.toolkit:
            if run.toolkit.original:
                outcome = 'unknown'
                reason += ' SIM Toolkit restoration is pending. Select Read menu on this port to restore settings.'
            db.execute("UPDATE line_toolkit_sessions SET prompt=NULL,menu=NULL,action=NULL,state='closed' WHERE job_id=?",
                       (run.job_id,))
        target, action = run.request.get('target'), run.request.get('action')
        if run.observation:
            result = run.observation
            if target == 'operator' and action == 'read' and stopped:
                # The numeric response or CREG can be missing independently.
                # Keep the read scoped to the modem epoch, even without CREG.
                result = dict(registration_poll.display_observation(db, run), _sms_epoch=run.epoch)
            db.execute('INSERT INTO line_radio_results(job_id,observation,observed_at) '
                       'VALUES(?,?::jsonb,COALESCE(?,clock_timestamp()))',
                       (run.job_id, json.dumps(result), run.registration_at or run.operator_at))
        if run.pdp and outcome != 'succeeded' and not run.observation:
            # Await a fresh LOGIN, then read the current state without replaying the job.
            registration_poll.reconcile_job(db, run.job_id)
        if target in ('operator', 'bcch') and action in ('apply', 'read'):
            check_network = target == 'operator' and (
                action == 'apply' or not run.observation.get('value') or run.observation.get('registration') not in (1, 5))
            if outcome != 'succeeded' or check_network:
                registration_poll.reconcile_job(db, run.job_id)
        close_attempt(db, run.attempt_id, outcome)
        change_status(db, run.job_id, outcome, reason)
        return ()

    def close(self, run, outcome, reason):
        run.phase = 'closing'
        run.outcome = outcome, reason
        run.deadline = monotonic() + 4
        return (run.packet(b'ATSTOP'),)

    def interrupt_pdp(self, db, run, received=None, *, problem=None):
        """Do not interpret incomplete or ambiguous output, even if it ends in OK."""
        pdp = run.pdp
        detail = pdp.interruption(run.command, run.next_count, received, problem=problem)
        if pdp.optional_probe(run.command) or run.command.startswith(packet_data.ADDRESS_QUERY):
            # Stop on a gap. It cannot invalidate earlier, complete replies.
            outcome = pdp.incomplete_optional(run.command, detail, timeout=received is None and problem is None)
            run.observation = {**pdp.report, '_sms_epoch': run.epoch}
            pdp_status.record(db, run)
            return self.close(run, *outcome)
        # A new AT session needs a positive STOP acknowledgement. Never
        # extend the original deadline. After a write, only read back.
        if pdp.can_recover():
            run.pdp_interruption = detail
        if pdp.rejection:
            return self.close(run, 'failed', f'{pdp.rejection} {detail}')
        if pdp.write or pdp.verify:
            return self.close(run, 'unknown', detail + ' The change is unconfirmed. Refresh packet data.')
        if pdp.preflight or pdp.automatic:
            return self.close(run, 'failed', detail + ' No PDP change was sent.')
        return self.close(run, 'unknown', detail + ' Refresh packet data.')

    def reopen_read(self, db, run):
        """Replace an unacknowledged start only before sending any card command."""
        now = monotonic()
        if now + 35 >= run.end:
            return self.finalize(db, run, *run.outcome)
        ident = new_id(db)
        moved = db.execute(
            'UPDATE line_registration_checks SET session_id=? WHERE line_id=? AND session_id=? '
            'AND lease_until>clock_timestamp()', (ident, run.admission.line_id, run.session_id),
        )
        if not moved.rowcount:
            return self.finalize(db, run, *run.outcome)
        self.runs.pop(run.session_id)
        run.session_id, run.phase, run.outcome = ident, 'starting', None
        run.retry_start, run.start_recovered = False, True
        run.deadline, run.keepalive = now + 12, now + KEEPALIVE_SECONDS
        self.runs[ident] = run
        return (run.packet(b'ATSTART'),)

    def recover_pdp(self, db, run):
        now = monotonic()
        # A fresh preflight must still leave time for the original command.
        budget = pdp_defaults.CHANGE_BUDGET if not run.pdp.write and (run.pdp.automatic or run.pdp.preflight) else 35
        if run.end - now < budget:
            return self.finalize(db, run, *run.outcome)
        session_id = new_id(db)
        if run.job_id is None:
            table = 'line_registration_checks' if run.read_target else 'line_pdp_defaults'
            moved = db.execute(
                f'UPDATE {table} SET session_id=? WHERE line_id=? AND session_id=? '
                'AND lease_until>clock_timestamp()' + ('' if run.read_target else ' AND enabled'),
                (session_id, run.admission.line_id, run.session_id),
            )
            if not moved.rowcount:
                return self.finalize(db, run, *run.outcome)
        pdp = run.pdp.recovery(run.pdp_interruption)
        fresh = Run(run.job_id, run.attempt_id, run.admission, run.session_key, run.peer, run.epoch,
                    session_id, run.request, pdp.commands, run.end, now + 12, now + KEEPALIVE_SECONDS, pdp=pdp,
                    pending_write=run.pending_write, write_sent=run.write_sent, read_target=run.read_target)
        fresh.clock = run.clock
        self.runs.pop(run.session_id)
        self.runs[session_id] = fresh
        return (fresh.packet(b'ATSTART'),)

    def recover_operator(self, db, run):
        # Only after STOP. A background write can own the trailing OK.
        # Keep the lease, original deadline and credential epoch. Never resend selection.
        now = monotonic()
        if now + 45 >= run.end or sim_issue(binding_reports(db, [run.admission.line_id]).get(run.admission.line_id, {})):
            return self.finalize(db, run, *run.outcome)
        commands = deque(['AT+COPS?', 'AT+CREG?'])
        if run.format_changed:
            commands.insert(1, f'AT+COPS=3,{run.restore_format}')
        elif run.request.get('mode') == 'manual':
            # The interruption came after the original format was restored.
            commands = deque(('AT+COPS=3,2', 'AT+COPS?', 'AT+COPS=3,0', 'AT+CREG?'))
        fresh = Run(run.job_id, run.attempt_id, run.admission, run.session_key, run.peer, run.epoch,
                    new_id(db), run.request, commands, run.end, now + 12, now + KEEPALIVE_SECONDS,
                    operator_recovered=True, card_epoch=run.card_epoch, change_accepted=run.change_accepted,
                    operator_checks=run.operator_checks,
                    format_changed=run.format_changed, restore_format=run.restore_format, pending_write=run.pending_write)
        fresh.clock = run.clock
        self.runs.pop(run.session_id)
        self.runs[fresh.session_id] = fresh
        return (fresh.packet(b'ATSTART'),)

    def fail(self, db, run, outcome, reason):
        if isinstance(run.toolkit, native_toolkit.Session):
            return run.toolkit.close(self, db, run, outcome, reason, interrupted=True)
        if (run.format_changed and run.command != f'AT+COPS=3,{run.restore_format}'
                and outcome != 'unknown' and monotonic() + 6 < run.end):
            run.outcome = outcome, reason
            run.remaining = deque((f'AT+COPS=3,{run.restore_format}',))
            return self.step(db, run)
        return self.close(run, outcome, reason)

    @staticmethod
    def timeout_reason(run):
        if run.phase == 'starting':
            return 'The gateway did not confirm the AT session in time.'
        if run.pending:
            return 'The modem output has missing packets.'
        if run.phase == 'prompt':
            return 'The SIM menu expired.'
        if run.phase == 'waiting':
            return 'No further SIM request was confirmed. Check the current IMSI before selecting again.'
        if run.command == 'AT+COPS=?':
            if run.scan_background and not run.lines:
                return 'The gateway reported other commands but no operator list before the search timed out.'
            return 'The modem did not complete the operator list in time.'
        if run.command == 'AT+COPS=0':
            return 'The modem did not confirm automatic operator selection in time.'
        if run.command in SETTING_QUERIES or run.command in g610_toolkit.COMMANDS:
            return f'The modem did not complete {run.command} in time.'
        return 'The modem did not return a complete response in time.'

    def check_registered_network(self, db, run):
        # The exact manual mode and numeric PLMN already matched in step().
        # Never use the scan, a previous registration or a bare OK to authorize a SIM write.
        stat = run.observation.get('registration')
        now = monotonic()
        if stat in (0, 2, 4) and run.operator_checks < len(OPERATOR_DELAYS):
            delay = OPERATOR_DELAYS[run.operator_checks]
            if now + delay + 45 < run.end:
                run.operator_checks += 1
                run.phase = 'selecting'
                run.deadline = now + delay
                run.remaining.extend(('AT+COPS=3,2', 'AT+COPS?', 'AT+COPS=3,0', 'AT+CREG?'))
                run.observation = {}
                run.registration_at = None
                return ()
        if stat not in (1, 5):
            reason = 'Registration denied.' if stat == 3 else 'Registration unconfirmed.'
            return self.close(run, 'succeeded', f'Manual mode confirmed. {reason} No FPLMN update sent.')
        line = run.admission.line_id
        report = binding_reports(db, [line])[line]
        if (not run.card_epoch or sim_issue(report) or now + 30 >= run.end
                or fplmn_store.card_epoch(db, line, report) != run.card_epoch):
            return self.close(run, 'succeeded', 'Registered. Read FPLMN separately to check this SIM.')
        run.sim_file = fplmn.Exchange(run.request)
        run.remaining = run.sim_file.commands
        return self.step(db, run)

    @staticmethod
    def waiting(db, run):
        if run.pending or run.command_tail or radio_audit.busy(db, run):
            return True
        if not run.clock or not run.clock.blocked(monotonic(), run.remaining[0]):
            return False
        if not run.forecast_hold:
            db.execute('UPDATE sms_lab_sessions SET gateway_poll_delays=gateway_poll_delays+1 '
                       'WHERE line_id=? AND epoch=? AND retired_at IS NULL', (run.admission.line_id, run.epoch))
            run.forecast_hold = True
        return True

    def step(self, db, run):
        if not run.remaining:
            if run.outcome:
                return self.close(run, *run.outcome)
            request = run.request
            result = run.observation
            if result.get('locked'):
                return self.close(run, 'failed', 'BCCH is locked. Choose Auto before scanning.')
            if request['action'] == 'scan':
                key, noun = ('operators', 'operator') if request['target'] == 'operator' else ('channels', 'BCCH channel')
                count = len(result[key])
                if count:
                    return self.close(run, 'succeeded', f'The modem reported {count} {noun}{"s" if count != 1 else ""}.')
                return self.close(run, 'succeeded', f'The modem reported no {noun}s.')
            if request['action'] == 'apply':
                if request['target'] == 'operator' and request['mode'] == 'manual':
                    if result.get('mode') == 'fallback':
                        return self.close(run, 'failed', 'The modem reported automatic fallback instead of Manual.')
                    if result.get('mode') == 'auto':
                        return self.close(run, 'failed', 'The modem returned to automatic operator selection.')
                if result.get('mode') != request['mode'] or (
                    request['mode'] == 'manual' and result.get('value') != request['value']
                ):
                    return self.close(run, 'unknown', 'The modem did not confirm the requested setting.')
                if request.get('remove_on_registration'):
                    return self.check_registered_network(db, run)
            reason = 'The modem confirmed the requested setting.' if request['action'] == 'apply' else 'The modem reported its current setting.'
            return self.close(run, 'succeeded', reason)
        if self.waiting(db, run):
            # Retain the lease and the command in the deque. No ATCMD is built
            # until the gateway finishes and the channel stays quiet.
            if run.read_target == 'fplmn' and run.command == fplmn.INFO:
                # INFO succeeded. READ is still queued behind a firmware poll.
                registration_reads.defer_file(db, run, True)
            run.resume_phase, run.phase = run.phase, 'quiet'
            # A sequence of gateway polls can span multiple ten-second
            # cycles. Stay on this bridge and drain their replies in order.
            wait = radio_audit.UNFINISHED_SECONDS if run.read_target == 'fplmn' else 10
            run.deadline = min(run.end, monotonic() + wait)
            return ()
        # Recheck the SIM and the operation prerequisites immediately before a change.
        if run.job_id is not None and (run.phase == 'starting' or (run.pdp and run.remaining[0] == run.pdp.write) or
                run.remaining[0].startswith(('AT+GTBCCH=1,', 'AT+QLOCKF=1,', 'AT+QLOCKF=0'))):
            if issue := radio_issue(db, run.admission.line_id, run.request):
                return self.close(run, 'unknown' if run.change_accepted else 'failed', issue)
        if run.job_id is None and run.pdp and run.pdp.automatic and pdp_defaults.defer_for_sms(db, run):
            run.deferred_for_sms = True
            return self.close(run, 'failed', 'Automatic PDP check deferred for a queued SMS.')
        if (run.pdp and run.remaining[0] == run.pdp.write and run.pdp.automatic
                and radio_config.gprs_blocked(db, run.admission.line_id)):
            return self.close(run, 'failed', 'The gateway does not confirm that GPRS registration is enabled.')
        if run.phase == 'starting' and run.pdp:
            pdp_status.start(db, run)
        if run.pdp and run.remaining[0].startswith('AT+CGACT=1,') and not pdp_status.activation_current(db, run):
            return self.close(run, 'failed', 'Packet service changed during the check. '
                              'No PDP activation was sent. Refresh packet data.')
        run.phase = 'command'
        run.command = run.remaining.popleft()
        run.sent_at = monotonic()
        run.forecast_hold = False
        run.command_id = new_id(db)
        run.own_write_seen = False
        run.echo = False
        run.scan_background = 0
        run.command_tail = b''
        # Never filter a SIM update, a selection, a response or a setting change.
        sim_query = (run.command in ('AT+QSTK?', 'AT+QSTKAUTORSP?', 'AT+QSTKMM?')
                     or isinstance(run.toolkit, g610_probe.Probe)
                     or (run.sim_file and run.request['action'] == 'read'
                         and run.command.startswith((fplmn.INFO, fplmn.READ))))
        run.sim_stream = radio_wire.SimReadStream() if sim_query else None
        run.lines.clear()
        if run.command.startswith('AT+COPS=1,') or run.command == 'AT+COPS=3,2':
            # Commit the cleanup marker before the worker sends the packet.
            db.execute('UPDATE gateway_credentials SET operator_format_generation=generation,'
                       'operator_restore_format=? WHERE generation=?',
                       (run.restore_format, run.admission.native_generation))
            run.format_changed = True
        timeout = (180 if run.command == 'AT+COPS=?' else 100 if run.command.startswith(('AT+COPS=1,', 'AT+COPS=0'))
                   else 30)
        if isinstance(run.toolkit, g610_probe.Probe) or run.command.startswith('AT+QSTK'):
            timeout = 8
        if (run.job_id is None and not run.pdp and not run.sim_file) or run.reading_code or run.command.startswith('AT+COPS=3,'):
            timeout = 6
        if run.command.startswith('AT+CGACT='):
            timeout = 160
        if run.command == packet_data.ATTACH_GPRS:
            timeout = 90
        reserve = 40 if isinstance(run.toolkit, native_toolkit.Session) and not run.toolkit.restoring else 0
        run.deadline = min(run.end - reserve, monotonic() + timeout)
        if run.sim_file and run.command.startswith(fplmn.UPDATE):
            # A request must still refer to the displayed snapshot before each bounded write.
            line_id = run.admission.line_id
            report = binding_reports(db, [line_id])[line_id]
            if (sim_issue(report) or run.card_epoch != fplmn_store.card_epoch(db, line_id, report)
                    or monotonic() + 10 >= run.end):
                return self.close(run, *run.sim_file.stop(fplmn_store.REFRESH))
            if run.sim_file.after_registration:
                fresh = db.execute("SELECT clock_timestamp() - ?::timestamptz < interval '60 seconds' AS ok",
                                   (run.registration_at,)).fetchone()['ok']
                newer = (report['line_observed_at']
                         and datetime.fromisoformat(report['line_observed_at']) > run.registration_at)
                operator = report['serving_operator'] or ''
                if not fresh or (newer and (report['registration_state'] != 'registered'
                                            or (radio_wire.PLMN.fullmatch(operator)
                                                and operator != run.request['value']))):
                    return self.close(run, *run.sim_file.stop('The registration check is no longer current.'))
            else:
                plan = db.execute('SELECT profile_id FROM job_plans WHERE job_id=?', (run.job_id,)).fetchone()
                issue, _ = fplmn_store.prepare(db, line_id, report, plan['profile_id'], run.request)
                if issue:
                    return self.close(run, *run.sim_file.stop(issue))
            run.sim_file.writing = True
        packet = run.packet(b'ATCMD', run.command)
        if run.read_target == 'fplmn' and not registration_reads.defer_file(db, run, False):
            return self.close(run, 'unknown', 'The FPLMN check lost its lease before dispatch.')
        if run.job_id is None and run.pdp and run.command == run.pdp.write:
            pdp_defaults.reserve_change(db, run, SESSION_SECONDS)
            run.write_sent = True
        radio_audit.dispatch(db, run)
        return (packet,)

    def match(self, payload, peer):
        event = radio_wire.AT_EVENT.fullmatch(payload)
        reply = radio_wire.AT_REPLY.fullmatch(payload.rstrip(b'\r\n')) if not event else None
        if not (event or reply):
            return None
        if event:
            run = self.runs.get(int(event[1]))
            if run is None or run.peer != peer:
                return None
            if event[3] != run.admission.wire_id.encode('ascii') or not hmac.compare_digest(event[4], run.admission.key):
                return None
        else:
            ident = int(reply[2])
            run = self.runs.get(ident) if reply[1] != b'ATCMD' else None
            if run is None and reply[1] in (b'ATCMD', b'ERROR'):
                run = next((item for item in self.runs.copy().values() if item.command_id == ident and ident), None)
            if run is None or run.peer != peer:
                return None
        return run, event, reply

    def receive(self, db, matched):
        run, event, reply = matched
        if self.runs.get(run.session_id) is not run:
            return ()
        if reply and reply[1] in (b'ATCMD', b'ERROR') and int(reply[2]) not in (run.session_id, run.command_id):
            return ()
        if monotonic() >= run.deadline:
            if event and int(event[2]) >= run.next_count and b'write:AT' in event[5]:
                radio_audit.gateway_activity(db, run, event[5])
            return ()
        if not self.still_admitted(db, run):
            outcome = 'failed' if run.phase == 'starting' else 'unknown'
            return self.finalize(db, run, outcome, run.admission_error)
        if event:
            if run.phase == 'closing':
                # Ignore late results, but keep a new gateway write visible
                # to the next owner while STOP is in flight.
                if int(event[2]) >= run.next_count and b'write:AT' in event[5]:
                    radio_audit.gateway_activity(db, run, event[5])
                    run.next_count = int(event[2]) + 1
                return ()
            return self.output(db, run, int(event[2]), event[5])
        verb, _, status = reply.groups()
        if verb == b'STOP' and status == b'OK' and run.phase == 'closing':
            radio_audit.hold_buffered_writes(db, run)
            if run.retry_start:
                return self.reopen_read(db, run)
            if run.operator_interrupted:
                return self.recover_operator(db, run)
            if run.pdp_interruption:
                return self.recover_pdp(db, run)
            return self.finalize(db, run, *run.outcome, stopped=True)
        if verb == b'ATSTART' and status == b'OK' and run.phase == 'starting':
            if isinstance(run.toolkit, native_toolkit.Session):
                return run.toolkit.start(self, db, run)
            return self.step(db, run)
        if verb == b'ERROR' and status == b'PasswordError' and run.phase != 'closing':
            return self.finalize(db, run, 'failed', 'The gateway rejected the SMS Server password.')
        if verb == b'ATALIVE' and status == b'Not_Start' and run.phase in ('command', 'prompt', 'waiting', 'selecting', 'quiet'):
            return self.finalize(db, run, 'unknown', 'The gateway closed the AT session before the result.')
        return ()

    def read_failure(self, db, run, reason):
        if run.reading_code and run.command in ('AT+COPS=3,2', 'AT+COPS?'):
            if run.operator_first:
                # The independent voice registration query is still pending.
                run.remaining = deque((f'AT+COPS=3,{run.restore_format}', 'AT+CREG?'))
                return self.step(db, run)
            # A rejected auxiliary format or query must not discard the mode or CREG.
            return self.fail(db, run, 'succeeded', 'Operator mode read. PLMN unavailable.')
        if run.lock_query and run.command == run.lock_query:
            return self.step(db, run)
        if run.operator_first and run.command == 'AT+COPS?' and run.remaining:
            return self.step(db, run)
        if run.job_id is None and not run.pdp and run.command == 'AT+COPS?':
            return self.close(run, 'succeeded', 'Registration read. Operator mode unavailable.')
        # An operator read has two independent queries. Preserve a failed
        # setting read while letting the scheduled registration query finish.
        if (run.request['action'] == 'read' and run.command == 'AT+COPS?' and
                run.remaining and run.remaining[0] == 'AT+CREG?'):
            run.outcome = ('failed', reason)
            return self.step(db, run)
        if run.command == 'AT+COPS=3,2' and run.change_accepted:
            # Selection was accepted, but verification failed. Skip the
            # numeric query and restore the original format in this session.
            run.outcome = ('unknown', 'The modem did not accept the numeric operator format.')
            run.remaining = deque((f'AT+COPS=3,{run.restore_format}', 'AT+CREG?'))
            return self.step(db, run)
        if run.command.startswith('AT+COPS=3,'):
            return self.close(run, 'unknown', 'The modem did not confirm the original operator format.')
        if run.outcome:
            return self.close(run, *run.outcome)
        if run.request['action'] == 'read' and run.command == 'AT+CREG?' and run.observation.get('mode') in (
                'auto', 'manual', 'fallback', 'deregistered'):
            return self.close(run, 'succeeded', 'Operator selection mode read. Registration status unavailable.')
        return self.fail(db, run, 'unknown' if run.change_accepted else 'failed', reason)

    def queccell_probe(self, db, run):
        if run.command == 'AT+QLOCKF=?':
            command = radio_wire.queccell_lock(run.lines, run.request['value'])
            if not command:
                return self.close(run, 'failed', 'The modem did not confirm an unambiguous band and channel for this lock.')
            run.remaining.appendleft(command)
        else:
            setting = radio_wire.observe(run.command, run.lines)
            if setting is None:
                return self.close(run, 'failed', 'The modem did not report the BCCH lock state.')
            if run.request.get('mode') == 'auto':
                if setting['mode'] == 'auto':
                    run.observation.update(setting)
                    run.remaining.clear()
            elif setting['mode'] == 'manual':
                run.observation.update(locked=True, channels=[])
                return self.close(run, 'failed', 'BCCH is locked. Choose Auto before scanning or changing channels.')
        return self.step(db, run)

    def output(self, db, run, count, payload):
        if count < run.next_count:
            return ()
        if count - run.next_count >= OUTPUT_WINDOW:
            if b'write:AT' in payload:
                radio_audit.gateway_activity(db, run, payload)
            if run.pdp and run.phase == 'command':
                return self.interrupt_pdp(db, run, count)
            return self.fail(db, run, 'unknown', 'The modem output has missing packets.')
        run.pending.setdefault(count, payload)
        if run.pdp and count > run.next_count and run.gap_deadline is None:
            run.gap_deadline = monotonic() + PDP_REORDER_SECONDS
        while run.next_count in run.pending:
            fragment = run.pending.pop(run.next_count)
            run.next_count += 1
            if run.pdp:
                run.gap_deadline = (monotonic() + PDP_REORDER_SECONDS
                                    if run.pending and run.next_count not in run.pending else None)
            try:
                fragment, run.command_tail = radio_wire.command_fragment(
                    run.command, run.command_tail, fragment, sim_read=bool(run.sim_stream))
            except ValueError:
                if not run.pdp:
                    return self.fail(db, run, 'unknown', 'The modem response exceeded the output limit.')
                return self.interrupt_pdp(db, run, problem='line length limit exceeded')
            raw = fragment
            write_seen = run.own_write_seen
            if run.sim_stream and run.phase == 'command':
                try:
                    fragment = run.sim_stream.feed(run.command, fragment, incomplete=bool(run.command_tail))
                except ValueError:
                    radio_audit.gateway_activity(db, run, raw)
                    return self.fail(db, run, 'unknown', 'The gateway returned an incomplete or ambiguous SIM reply.')
                if run.sim_stream.menu_ok:
                    run.deadline = min(run.deadline, monotonic() + 2)
            radio_audit.gateway_activity(db, run, raw)
            if run.phase == 'quiet':
                if b'+STKPCI:' in fragment:
                    return self.fail(db, run, 'unknown', 'The SIM request changed while the gateway was busy.')
                continue
            if run.toolkit:
                packets = run.toolkit.output(self, db, run, fragment)
                if packets:
                    return packets
                continue
            if run.phase != 'command':
                continue
            for kind, line in radio_wire.read_lines(run.command, fragment, pdp=run.pdp is not None,
                                                     write_seen=write_seen):
                if kind == 'echo':
                    run.echo = True
                elif not run.echo:
                    continue
                elif kind == 'other_command':
                    # The gateway also emits write: records for its own
                    # commands. Their final results cannot confirm ours.
                    if run.pdp:
                        return self.interrupt_pdp(db, run, problem='another gateway command preceded the final result')
                    if run.sim_file:
                        return self.close(run, *run.sim_file.stop('Another command interrupted FPLMN access.'))
                    if (run.job_id and run.request.get('target') == 'operator' and not run.operator_recovered
                            and not run.reading_code and run.command != 'AT+COPS=?'
                            and not run.command.startswith('AT+COPS=3,') and not run.outcome):
                        run.operator_interrupted = True
                        return self.close(run, 'unknown', 'A gateway command interrupted the settings check.')
                    if run.command != 'AT+COPS=?':
                        return self.fail(db, run, 'unknown', 'A gateway command interrupted the settings check.')
                    if run.lines:
                        return self.fail(db, run, 'unknown', 'A gateway command interrupted the end of the operator list.')
                    run.scan_background += 1
                elif run.command == 'AT+COPS=?' and not run.lines and (
                        kind == 'ok' or (kind == 'error' and run.scan_background)):
                    # GST writes its own queries during a long scan. A bare final
                    # result cannot complete the scan until a list identifies it.
                    run.scan_background = max(0, run.scan_background - 1)
                    continue
                elif kind == 'data':
                    if run.command == 'AT+COPS=?' and not run.lines and not radio_wire.scan_record(line):
                        if line.startswith('+COPS:'):
                            run.scan_background = max(1, run.scan_background)
                        continue
                    if len(run.lines) >= MAX_LINES:
                        if run.pdp:
                            return self.interrupt_pdp(db, run, problem='response line count limit exceeded')
                        return self.fail(db, run, 'unknown', 'The modem response exceeded the output limit.')
                    run.lines.append(line)
                elif run.sim_file:
                    outcome = run.sim_file.reply(run.command, run.lines, line if kind == 'error' else None)
                    if outcome:
                        if run.sim_file.after_registration:
                            # Preserve the modem observation, even if the SIM rejects access.
                            return self.close(run, *outcome)
                        if run.sim_file.report:
                            run.observation = {**run.sim_file.report, '_sms_epoch': run.epoch, '_card_epoch': run.card_epoch}
                        return self.close(run, *outcome)
                    return self.step(db, run)
                elif run.pdp:
                    outcome = run.pdp.reply(run.command, run.lines, line if kind == 'error' else None)
                    radio_audit.pdp_reply(db, run)
                    if (run.command == packet_data.ATTACH and run.pdp.write == packet_data.ATTACH_GPRS
                            and run.pdp.report.get('attached') is True):
                        pdp_status.start(db, run, after_attach=True)
                    if outcome:
                        if run.pdp.retry_context_read():
                            run.pdp_interruption = 'AT+CGDCONT? and AT+CGACT? both returned ERROR.'
                        run.observation = {**run.pdp.report, '_sms_epoch': run.epoch}
                        pdp_status.record(db, run)
                        if outcome[0] == 'failed' and run.pdp.rejected_apn is not None:
                            pdp_defaults.consider_recovery(db, run)
                        return self.close(run, *outcome)
                    return self.step(db, run)
                elif kind == 'error':
                    if run.read_target == 'stk' and run.command == 'AT+QSTKMM?':
                        run.observation['menu_check'] = 'unavailable'
                        return self.close(run, 'succeeded', 'The modem reported its mode but rejected the menu query.')
                    if run.command == 'AT+COPS=0':
                        radio_audit.finish(db, run, unknown=False)
                    if run.command == 'AT+COPS=?':
                        # read_lines emits only a numeric CME code or an empty string.
                        return self.read_failure(db, run, f'AT+COPS=? returned {line or "a modem error"}.')
                    if run.command.startswith(('AT+COPS=1,', 'AT+COPS=0')):
                        label = 'Automatic selection' if run.command == 'AT+COPS=0' else 'Manual selection'
                        return self.read_failure(db, run, f'{label} returned {line or "a modem error"}.')
                    query = run.command if run.command in SETTING_QUERIES else 'The radio command'
                    return self.read_failure(db, run, f'{query} returned a modem error.')
                else:
                    return self.command_ok(db, run)
        return ()

    def command_ok(self, db, run):
        if run.clock and run.own_write_seen and not run.gateway_pending:
            run.clock.completed(monotonic() - run.sent_at)
        if run.read_target == 'stk':
            if run.command == 'AT+QSTKMM?':
                run.observation['menu_check'] = registration_reads.menu_check(run.lines)
                return self.close(run, 'succeeded', 'The modem reported its SIM Toolkit status.')
            if len(run.lines) != 1 or not re.fullmatch(r'\+QSTK:\s*[01]', run.lines[0]):
                return self.close(run, 'unknown', 'SIM Toolkit status was not confirmed.')
            run.observation = {'enabled': run.lines[0].endswith('1')}
            run.remaining.append('AT+QSTKMM?')
            return self.step(db, run)
        if run.command == f'AT+COPS=3,{run.restore_format}':
            db.execute('UPDATE gateway_credentials SET operator_format_generation=NULL,operator_restore_format=NULL '
                       'WHERE generation=?',
                       (run.admission.native_generation,))
            run.format_changed = False
        if run.command == run.lock_query:
            setting = radio_wire.observe(run.command, run.lines)
            if setting:
                run.observation['bcch'] = setting
            return self.step(db, run)
        if run.command in ('AT+QLOCKF?', 'AT+QLOCKF=?') and run.remaining and not run.change_accepted:
            return self.queccell_probe(db, run)
        if run.command.startswith(('AT+COPS=0', 'AT+COPS=1,', 'AT+GTBCCH=0', 'AT+QLOCKF=0', 'AT+QLOCKF=1,')):
            run.change_accepted = True
        result = radio_wire.observe(run.command, run.lines)
        if result is None:
            if run.command == 'AT+COPS=?':
                reason = ('The modem returned an incomplete or unsupported operator list.' if run.lines else
                          'The modem ended the scan without an operator list.')
                return self.fail(db, run, 'unknown', reason)
            if run.request['action'] == 'read' and run.command == 'AT+COPS?':
                return self.read_failure(db, run, 'The modem returned no recognized operator setting.')
            if run.command == 'AT+CREG?':
                return self.read_failure(db, run, 'The modem returned no recognized registration status.')
            return self.fail(db, run, 'unknown', 'The modem returned no recognized radio result.')
        if (run.command == 'AT+COPS?' and (run.change_accepted or run.operator_recovered) and run.format_changed
                and run.request.get('mode') == 'manual' and result['mode'] == 'manual'
                and result.get('value') != run.request['value'] and run.operator_checks < len(OPERATOR_DELAYS)):
            # An OK with no PLMN (or the previous one) can precede registration.
            # Do not infer the selected PLMN from a name or from the scan.
            now = monotonic()
            delay = OPERATOR_DELAYS[run.operator_checks]
            if now + delay + 45 < run.end:
                run.phase = 'selecting'
                run.deadline = now + delay
                run.remaining.appendleft('AT+COPS?')
                if run.operator_checks == 0 and not result.get('value'):
                    run.remaining.appendleft('AT+COPS=3,2')
                run.operator_checks += 1
                return ()
        if run.command == 'AT+COPS?' and run.reading_code:
            # Merge only a second, numeric response for the same selection mode.
            # Keep the original display name and its timestamp.
            if result.get('value') and result['mode'] == run.observation['mode']:
                run.observation['value'] = result['value']
            else:
                return self.read_failure(db, run, 'PLMN unavailable.')
            return self.step(db, run)
        if run.command == 'AT+COPS?' and (run.operator_first or
                (run.request.get('target') == 'operator' and run.request.get('action') == 'read')):
            run.operator_at = db.execute('SELECT clock_timestamp() AS at').fetchone()['at']
            if run.operator_first:
                result['_sms_epoch'] = run.epoch
        if run.command == 'AT+COPS?' and not run.format_changed:
            pending = db.execute(
                'SELECT operator_restore_format FROM gateway_credentials '
                'WHERE generation=? AND operator_format_generation=generation',
                (run.admission.native_generation,),
            ).fetchone()
            if pending:
                # Restore a prior session without replaying its selection.
                run.restore_format = pending['operator_restore_format'] or 0
                run.remaining.appendleft(f'AT+COPS=3,{run.restore_format}')
            elif result['mode'] in ('auto', 'manual', 'fallback'):
                fmt = radio_wire.COPS.fullmatch(run.lines[0])[2]
                if fmt in ('0', '1'):
                    run.original_format = int(fmt)
        if run.command == 'AT+QENG?' and run.request['action'] == 'apply':
            # QLOCKF? is only a flag. Confirm the requested channel independently.
            result = {'value': result['serving_channel']}
        if run.request.get('target') == 'bcch' and run.request['action'] in ('read', 'apply'):
            result['_sms_epoch'] = run.epoch
        if 'registration' in result:
            run.registration_at = db.execute('SELECT clock_timestamp() AS at').fetchone()['at']
            result['_sms_epoch'] = run.epoch
        if run.command == 'AT+COPS?' and result.get('mode') == 'auto':
            radio_audit.finish(db, run, unknown=False)
        run.observation.update(result)
        if run.operator_first and run.command == 'AT+COPS?' and run.original_format is not None and not run.format_changed:
            # Obtain PLMN before CREG on a repair pass. Restore the original
            # display format even when the optional code query is rejected.
            run.restore_format = run.original_format
            run.reading_code = True
            run.remaining.extendleft((f'AT+COPS=3,{run.restore_format}', 'AT+COPS?', 'AT+COPS=3,2'))
        if run.observation.get('registration') in (1, 5):
            if run.job_id is None and not run.pdp and run.command == 'AT+CREG?':
                if run.lock_query:
                    run.remaining.append(run.lock_query)
                if not run.operator_first:
                    run.remaining.append('AT+COPS?')
            if (not run.operator_first and run.original_format is not None and not run.reading_code and not run.remaining
                    and run.request['action'] == 'read' and monotonic() + 18 < run.end):
                run.restore_format = run.original_format
                run.reading_code = True
                run.remaining.extend(('AT+COPS=3,2', 'AT+COPS?', f'AT+COPS=3,{run.restore_format}'))
        return self.step(db, run)

    def tick(self, db, *, recover):
        if recover:
            radio_audit.expire(db)
            expired = db.execute(
                "SELECT id FROM jobs WHERE kind=ANY(?) AND status='queued' "
                "AND created_at::timestamptz<=clock_timestamp()-interval '60 seconds'",
                (list(sms_profiles.AT_JOBS),),
            ).fetchall()
            for job in expired:
                change_status(db, job['id'], 'failed', 'The radio request expired before transmission.')
        outgoing = []
        now = monotonic()
        for run in tuple(self.runs.values()):
            interactive = run.phase in ('waiting', 'prompt')
            # A slow change can still be running in the modem. Only shorten
            # the wait for missing output on queries, never on a write.
            gap = (run.phase == 'command' and run.pdp and run.command != run.pdp.write
                   and run.gap_deadline is not None and now >= run.gap_deadline)
            if not gap and now < run.deadline and not interactive and run.phase != 'quiet' and (
                    run.phase not in ('command', 'selecting') or now < run.keepalive):
                continue
            if not self.still_admitted(db, run):
                self.finalize(db, run, 'unknown', run.admission_error)
            elif run.phase == 'quiet':
                if now >= run.deadline:
                    packets = self.fail(db, run, 'unknown', 'The gateway AT channel did not become idle in time.')
                elif run.next_count in run.pending:
                    # A later datagram can arrive before the one with our OK.
                    # Drain it in sequence before considering another command.
                    packets = self.output(db, run, run.next_count, run.pending[run.next_count])
                elif not self.waiting(db, run):
                    run.phase = run.resume_phase
                    packets = self.step(db, run)
                elif now >= run.keepalive:
                    run.keepalive = now + KEEPALIVE_SECONDS
                    packets = (run.packet(b'ATALIVE'),)
                else:
                    continue
                outgoing.extend((packet, run.peer) for packet in packets)
            elif run.phase == 'selecting' and now >= run.deadline:
                if run.pending or now + 40 >= run.end or sim_issue(binding_reports(
                        db, [run.admission.line_id]).get(run.admission.line_id, {})):
                    packets = self.close(run, 'unknown', 'Operator selection could not be verified on the current SIM.')
                else:
                    packets = self.step(db, run)
                outgoing.extend((packet, run.peer) for packet in packets)
            elif (now >= run.deadline and run.phase == 'starting' and run.read_target in ('stk', 'fplmn')
                  and not run.start_recovered and run.command_id == 0):
                run.retry_start = True
                packets = self.close(run, 'unknown', self.timeout_reason(run))
                outgoing.extend((packet, run.peer) for packet in packets)
            elif (now >= run.deadline and run.phase == 'starting' and run.pdp
                  and not run.pdp.recovered and not run.write_sent and run.command_id == 0):
                # No modem command went out. Require a positive STOP before
                # opening one replacement session with a new identifier.
                run.pdp_interruption = self.timeout_reason(run)
                packets = self.close(run, 'unknown', run.pdp_interruption)
                outgoing.extend((packet, run.peer) for packet in packets)
            elif now >= run.deadline and run.phase == 'closing':
                self.finalize(db, run, *run.outcome)
            elif (now >= run.deadline and run.phase == 'command' and run.sim_stream and run.sim_stream.menu_ok
                  and not run.pending and not run.command_tail and not run.sim_stream.poll):
                # A bare OK is not a menu. Finish the bounded wait without
                # sending a second request or leaving manual settings active.
                if run.toolkit:
                    packets = run.toolkit.close(self, db, run, 'succeeded', 'The modem returned no menu in its cache reply.')
                else:
                    run.observation['menu_check'] = 'no_reply'
                    packets = self.close(run, 'succeeded', 'The modem acknowledged the query without a menu.')
                outgoing.extend((packet, run.peer) for packet in packets)
            elif (gap or now >= run.deadline) and run.phase == 'command' and run.pdp:
                packets = self.interrupt_pdp(db, run, min(run.pending, default=None))
                outgoing.extend((packet, run.peer) for packet in packets)
            elif now >= run.deadline:
                if isinstance(run.toolkit, native_toolkit.Session):
                    packets = run.toolkit.close(self, db, run, 'unknown', self.timeout_reason(run),
                                                interrupted=run.phase == 'command' or bool(run.pending))
                elif run.toolkit:
                    packets = run.toolkit.close(self, db, run, 'unknown', self.timeout_reason(run))
                else:
                    packets = self.fail(db, run, 'unknown', self.timeout_reason(run))
                outgoing.extend((packet, run.peer) for packet in packets)
            else:
                if interactive and not run.pending and not run.command_tail and not radio_audit.busy(db, run):
                    packets = run.toolkit.tick(self, db, run)
                    if packets or now < run.keepalive:
                        outgoing.extend((packet, run.peer) for packet in packets)
                        continue
                if now < run.keepalive:
                    continue
                run.keepalive = now + KEEPALIVE_SECONDS
                outgoing.append((run.packet(b'ATALIVE'), run.peer))
        return outgoing
