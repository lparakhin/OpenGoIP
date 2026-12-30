"""Drive admitted SMS, USSD, dial, and radio jobs through the native UDP listener."""

import asyncio
import logging
from time import monotonic

from cryptography.exceptions import InvalidTag

from goipcore import sms_wire as wire
from portal.db import uid
from portal.resources import APIError

from . import gateway_registration as registration
from . import line_restart, native_call, registration_poll, sms_profiles
from .database import Connection
from .jobs import JobQueue, QueueError, active_attempt, change_status, close_attempt, queue_in_transaction
from .native_radio import NativeRadio
from .sms_lab import (
    Admission, InitialUssd, SmsLedger, SMS_NATIVE, admitted_session, expire_unsent_ussd, identity_stamp, lease_for,
)


LOG = logging.getLogger(__name__)
PROFILE = sms_profiles.DEFAULT_PROFILE
ADMISSIONS = (
    'SELECT c.*,l.id AS line_id,host(c.peer_ip) AS host,p.id AS profile_id,'
    'p.capabilities AS profile_capabilities FROM gateway_credentials c '
    'JOIN devices d ON d.id=c.device_id JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.line '
    f'JOIN device_profiles p ON p.id={sms_profiles.LINE_PROFILE} '
    f"WHERE d.enabled=1 AND c.protocol='sms' AND {sms_profiles.LINE_ADMITTED} AND c.peer_port IS NOT NULL "
    "AND c.last_seen > clock_timestamp()-interval '60 seconds' "
)


def admit_job(db, job_id):
    try:
        queue_in_transaction(db, job_id, SMS_NATIVE)
    except QueueError:
        return False
    message = db.execute(
        "SELECT m.text,p.profile_id FROM jobs j JOIN job_plans p ON p.job_id=j.id JOIN messages m ON m.id=j.target_id "
        "WHERE j.id=? AND j.kind='sms.send'", (job_id,),
    ).fetchone()
    if message:
        try:
            wire.segments(message['text'], sms_profiles.wire_profile(message['profile_id']))
        except UnicodeError as error:
            raise APIError(422, 'The SMS contains characters that the gateway cannot encode.') from error
        except ValueError as error:
            raise APIError(422, str(error)) from error
    return True


class NativeSms:
    def __init__(self, settings, key):
        self.settings = settings
        self.key = key
        self.queue = JobQueue(settings)
        self.worker = 'native-sms-' + uid()
        self.recover_at = 0
        self.check_at = monotonic() + registration_poll.SCAN_SECONDS
        self.radio = NativeRadio()

    def endpoint(self, db, entry, *, create=False):
        if entry is None:
            return None
        peer = (entry['host'], entry['peer_port'])
        prefix = f"native/{entry['generation']}/{peer[0]}:{peer[1]}/"
        profile = sms_profiles.wire_profile(entry['profile_id'])
        admission = Admission(entry['line_id'], entry['wire_id'], registration.decrypt(self.key, entry), 1, profile,
                              native_generation=entry['generation'])
        session = db.execute('SELECT peer,identity_stamp FROM sms_lab_sessions WHERE line_id=? AND retired_at IS NULL',
                             (entry['line_id'],)).fetchone()
        key = session['peer'] if session else ''
        renewed = create and session and session['identity_stamp'] != identity_stamp(db, admission)
        if renewed or not key.startswith(prefix):
            if not create:
                return None
            key = prefix + uid()
        return SmsLedger(self.settings, admission), key, peer

    def receive(self, payload, peer):
        if match := line_restart.ACK.fullmatch(payload.rstrip(b'\r\n')):
            with Connection(self.settings) as db, db.write_transaction():
                if line_restart.acknowledge(db, match, peer) or match[1]:
                    return ()
        if payload.startswith((b'AT:', b'ATSTART ', b'ATCMD ', b'ATALIVE ', b'STOP ', b'ERROR ')):
            if matched := self.radio.match(payload, peer):
                with Connection(self.settings) as db, db.write_transaction():
                    return self.radio.receive(db, matched)
            if not payload.startswith(b'ERROR '):
                return ()
        if dial_ack := native_call.parse_ack(payload):
            native_id, kind, value = dial_ack
            with Connection(self.settings) as db, db.write_transaction():
                entry = db.execute(
                    ADMISSIONS + ' AND c.peer_ip=?::inet AND c.peer_port=? '
                    'AND EXISTS (SELECT 1 FROM calls x WHERE (x.native_id=? OR x.probe_id=?) AND x.line_id=l.id)',
                    (*peer, native_id, native_id),
                ).fetchone()
                if endpoint := self.endpoint(db, entry):
                    ledger, key, _ = endpoint
                    return native_call.acknowledge(db, native_id, kind, value, ledger.admission, key)
            if kind != 'error':
                return ()
        try:
            if payload.startswith((b'req:', b'DELIVER:', b'CELLINFO:')):
                event = wire.parse_event(payload, PROFILE)
                with Connection(self.settings) as db:
                    entry = db.execute(ADMISSIONS + ' AND c.peer_ip=?::inet AND c.peer_port=? AND c.wire_id=?',
                                       (*peer, event.wire_id)).fetchone()
                    if event.kind == 'CELLINFO' and (not entry or entry['profile_id'] not in sms_profiles.GHSFVT_IDS):
                        return ()
                    endpoint = self.endpoint(db, entry, create=event.kind == 'req')
                if not endpoint:
                    return ()
                ledger, key, _ = endpoint
                return ledger.event(key, event)
            reply = wire.parse_reply(payload, PROFILE)
        except ValueError:
            return ()
        with Connection(self.settings) as db:
            entry = db.execute(
                ADMISSIONS + ' AND c.peer_ip=?::inet AND c.peer_port=? AND EXISTS('
                'SELECT 1 FROM sms_lab_runs r JOIN job_plans plan USING(job_id) '
                "WHERE plan.line_id=l.id AND plan.execution_mode='sms_native' AND r.state='active' AND "
                '(EXISTS(SELECT 1 FROM sms_lab_parts x WHERE x.job_id=r.job_id AND x.native_id=?) OR '
                'EXISTS(SELECT 1 FROM sms_lab_ussd_steps x WHERE x.job_id=r.job_id AND x.native_id=?)))',
                (*peer, reply.request_id, reply.request_id),
            ).fetchone()
            endpoint = self.endpoint(db, entry)
        if not endpoint:
            return ()
        ledger, key, _ = endpoint
        return ledger.receive(key, payload)

    def check_registration(self, db, busy_lines):
        outgoing = []
        # The candidate query precedes the first lease in this transaction.
        # Reserve each modem once, including sessions that closed in tick().
        for entry, report, automatic in registration_poll.due(db, ADMISSIONS):
            if entry['line_id'] in busy_lines:
                continue
            try:
                endpoint = self.endpoint(db, entry)
            except (InvalidTag, ValueError):
                # A damaged credential must not block other lines or the job queue.
                LOG.warning('Cannot open a gateway credential for registration polling')
                continue
            if not endpoint:
                continue
            ledger, key, peer = endpoint
            packet = self.radio.check_registration(db, ledger.admission, key, peer, entry['profile_id'], report,
                                                   automatic=automatic, roaming=entry['allow_roaming'],
                                                   operator_first=entry.get('operator_first', False),
                                                   read_target=entry.get('read_target'), new_check=entry['creg_due'],
                                                   resume_attached=bool(entry['resume_attached'] and not entry['pdp_due']),
                                                   recovery_apn=None if entry['pdp_due'] else entry['recovery_apn'])
            if packet:
                busy_lines.add(entry['line_id'])
                outgoing.append((packet, peer))
            if len(outgoing) >= registration_poll.BATCH_SIZE:
                break
        return outgoing

    def poll(self):
        now = monotonic()
        recover = now >= self.recover_at
        if recover:
            self.queue.recover()
            self.recover_at = now + 10
        outgoing = []
        with Connection(self.settings) as db:
            with db.write_transaction():
                native_call.expire(db)
                # A session can close in tick() because its SIM changed. Do not start
                # another AT session on that line in the same pass.
                busy_lines = {run.admission.line_id for run in self.radio.runs.values()}
                outgoing.extend(self.radio.tick(db, recover=recover))
                if recover:
                    db.execute(
                        "UPDATE ussd u SET status=j.status FROM jobs j JOIN job_plans p ON p.job_id=j.id "
                        "WHERE p.execution_mode='sms_native' AND j.kind='ussd.start' AND j.target_id=u.id "
                        "AND u.status IN ('waiting_adapter','waiting','interactive') "
                        "AND j.status IN ('unknown','failed','cancelled')"
                    )
            if now >= self.check_at:
                with db.write_transaction():
                    starts = self.check_registration(db, busy_lines)
                outgoing.extend(starts)
                # Bound each group of starts. Continue a full batch on the next
                # listener pass without waiting for any modem to finish.
                self.check_at = now if len(starts) == registration_poll.BATCH_SIZE else now + registration_poll.SCAN_SECONDS
            due = db.execute(
                'SELECT r.job_id,r.attempt_id,a.worker_id,a.fence,p.line_id,'
                '(r.deadline<=clock_timestamp()) AS expired FROM sms_lab_runs r '
                'JOIN job_plans p USING(job_id) JOIN job_attempts a ON a.id=r.attempt_id '
                "WHERE p.execution_mode='sms_native' AND r.state='active' AND a.phase='dispatching' "
                'AND a.lease_until>clock_timestamp() AND (r.deadline<=clock_timestamp() OR EXISTS ('
                'SELECT 1 FROM sms_lab_ussd_steps s WHERE s.job_id=r.job_id '
                "AND s.phase='interactive' AND s.queued_action IS NOT NULL))",
            ).fetchall()
            for run in due:
                entry = db.execute(ADMISSIONS + ' AND l.id=?', (run['line_id'],)).fetchone()
                if endpoint := self.endpoint(db, entry):
                    ledger, key, peer = endpoint
                    try:
                        update = ledger.tick if run['expired'] else ledger.native_ussd_control
                        outgoing.extend((packet, peer) for packet in update(lease_for(run), key))
                    except QueueError:
                        continue
        # Additional starts can only be AT jobs for other idle modems. Keep
        # the existing dispatch rate for SMS, USSD, calls and restarts.
        for index in range(registration_poll.BATCH_SIZE):
            try:
                lease = self.queue.claim(self.worker, seconds=120, mode=SMS_NATIVE, at_only=index > 0)
                if lease is None or not self.dispatch(lease, outgoing):
                    break
            except QueueError:
                # Return the starts already prepared for independent modems.
                LOG.info('A native SMS job lost its lease before transmission')
                break
        return outgoing

    def dispatch(self, lease, outgoing):
        with Connection(self.settings) as db:
            plan = db.execute(
                'SELECT p.*,j.kind,j.target_id FROM job_plans p JOIN jobs j ON j.id=p.job_id WHERE p.job_id=?',
                (lease.job_id,),
            ).fetchone()
            if plan['kind'] in ('line.restart', 'device.restart'):
                if prepared := line_restart.prepare(db, lease, self.key):
                    entry, packet = prepared
                    outgoing.append((packet, (entry['host'], entry['port'])))
                return False
            entry = db.execute(ADMISSIONS + ' AND l.id=?', (plan['line_id'],)).fetchone()
            try:
                endpoint = self.endpoint(db, entry)
            except (InvalidTag, ValueError):
                with db.write_transaction():
                    active_attempt(db, lease, ('claimed',))
                    close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
                    change_status(db, lease.job_id, 'failed', 'Check the SMS Server credential for this line.')
                return plan['kind'] in sms_profiles.AT_JOBS
            if endpoint:
                ledger, key, peer = endpoint
                if plan['kind'] in sms_profiles.AT_JOBS:
                    with db.write_transaction():
                        outgoing.extend((packet, peer) for packet in
                                        self.radio.begin(db, lease, ledger.admission, key, peer))
                    return True
                if plan['kind'] == 'call.dial':
                    with db.write_transaction():
                        if packet := native_call.begin(db, lease, ledger.admission, key, plan):
                            outgoing.append((packet, peer))
                    return False
                if admitted_session(db, ledger.admission, key):
                    try:
                        outgoing.extend((packet, peer) for packet in ledger.begin(lease, key))
                        return False
                    except QueueError:
                        LOG.info('A native SMS or USSD job lost its session before transmission')
            with db.write_transaction():
                attempt = db.execute("SELECT id FROM job_attempts WHERE id=? AND phase='claimed'",
                                     (lease.attempt_id,)).fetchone()
                if attempt:
                    close_attempt(db, lease.attempt_id, 'abandoned')
                    if plan['profile_id'] in sms_profiles.DETECTED_IDS:
                        change_status(db, lease.job_id, 'failed',
                                      'The modem profile or SMS Server session expired. Read the line again.')
                    else:
                        change_status(db, lease.job_id, 'queued', 'Waiting for a fresh SMS Server session')
        return False

    def start_listener(self):
        with Connection(self.settings) as db, db.write_transaction():
            registration_poll.request_refresh(db)

    def discard_unsent_ussd(self, packet):
        with Connection(self.settings) as db, db.write_transaction():
            active_attempt(db, packet.lease, ('dispatching',))
            if db.execute("UPDATE sms_lab_ussd_steps SET sent_at=NULL,phase='failed' "
                          "WHERE native_id=? AND job_id=? AND phase='waiting'",
                          (packet.native_id, packet.lease.job_id)).rowcount:
                expire_unsent_ussd(db, packet.lease)

    async def run(self, send):
        starting = True
        while True:
            try:
                if starting:
                    await asyncio.to_thread(self.start_listener)
                    starting = False
                for packet, peer in await asyncio.to_thread(self.poll):
                    if isinstance(packet, InitialUssd) and monotonic() >= packet.deadline:
                        await asyncio.to_thread(self.discard_unsent_ussd, packet)
                        continue
                    send(packet, peer)
            except QueueError:
                LOG.info('A native SMS or USSD job lost its session or lease')
            except Exception as exc:
                LOG.error('The native SMS and USSD worker could not process its queue (%s)', type(exc).__name__)
            await asyncio.sleep(0.5)
