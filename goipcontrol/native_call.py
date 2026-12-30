"""Submit a bounded GoIP-1 dial test and correlate the gateway acknowledgment."""

import re

from goipcore import sms_wire as wire
from portal.resources import APIError, foreign, integer, row, text

from . import gateway_sim, sms_profiles
from .external_auth import dispatch_allowed
from .jobs import active_attempt, change_status, close_attempt, snapshot_matches, start_attempt
from .sms_lab import admitted_session


PROFILE_REQUIRED = (
    'Dial tests need a GoIP-1 with firmware GHSFVT-1.1-68-2 (G610) or GHSFVT-1.1-68-9 (M26). '
    'Check the model and firmware in Hardware profile.'
)
ACK_SECONDS = 12
# The firmware allows 30 seconds for call setup before the connected-call timer.
SETUP_SECONDS = 30


def issue(db, line_id, plan=None):
    report = gateway_sim.binding_reports(db, [line_id]).get(line_id)
    if not report or report['desired_state'] != 'bound' or report['observed_state'] != 'bound':
        return 'The gateway must confirm the assigned SIM before dialing.'
    if plan and (report['binding_id'], report['generation'], report['sim_id']) != (
            plan['binding_id'], plan['binding_generation'], plan['sim_id']):
        return 'The SIM assignment changed before dialing.'
    if report['registration_state'] != 'registered':
        return 'The assigned SIM must be registered before dialing.'
    if not report['dial_admitted']:
        return PROFILE_REQUIRED
    if db.execute('SELECT FROM active_voice_lines WHERE line_id=? UNION ALL '
                  'SELECT FROM gateway_outgoing_lines WHERE line_id=?', (line_id, line_id)).fetchone() is not None:
        return 'The line has an active voice call.'
    return None


def create(db, user, ident, body):
    if set(body) - {'line_id', 'destination', 'duration_seconds'}:
        raise APIError(422, 'Invalid call fields')
    line = foreign(db, body, 'line_id', 'lines', user=user)
    destination = text(body, 'destination', required=True, limit=21)
    try:
        wire.phone(destination)
    except ValueError as error:
        raise APIError(422, 'Enter a telephone number with 3 to 20 digits.') from error
    duration = integer(body, 'duration_seconds', 5, 1, 60)
    if reason := issue(db, line):
        raise APIError(409, reason)
    report = gateway_sim.binding_reports(db, [line])[line]
    row(db, 'sims', report['sim_id'], user)
    if busy(db, line):
        raise APIError(409, 'A call on this line is already pending or may still be active.')
    db.execute("INSERT INTO calls(id,line_id,destination,duration_seconds,status) VALUES(?,?,?,?,'queued')",
               (ident, line, destination, duration))


def busy(db, line_id):
    return db.execute("SELECT line_id FROM reserved_call_lines WHERE line_id=?", (line_id,)).fetchone() is not None


def dial_packet(native_id, key, destination, duration):
    if type(duration) is not int or not 1 <= duration <= 60:
        raise ValueError('Enter a duration from 1 to 60 seconds')
    return b' '.join((b'DIAL', wire.number(native_id), wire.token(key),
                     wire.phone(destination).encode('ascii'), str(duration).encode('ascii')))


def parse_ack(packet):
    packet = packet.rstrip(b'\r\n')
    if match := re.fullmatch(rb'DIAL ([1-9][0-9]{0,9}) ok', packet):
        return int(match[1]), 'dial', 'ok'
    if match := re.fullmatch(rb'get_gsm_state ([1-9][0-9]{0,9}) ([A-Z0-9_]{1,48})', packet):
        return int(match[1]), 'state', match[2].decode('ascii')
    if match := re.fullmatch(rb'ERROR ([1-9][0-9]{0,9}) PasswordError', packet):
        return int(match[1]), 'error', 'PasswordError'
    return None


def begin(db, lease, admission, session_key, plan):
    active_attempt(db, lease, ('claimed',))
    call = db.execute("SELECT * FROM calls WHERE id=? AND status='queued'", (plan['target_id'],)).fetchone()
    session = admitted_session(db, admission, session_key)
    reason = issue(db, admission.line_id, plan)
    if (call is None or session is None or reason or plan['profile_id'] not in sms_profiles.GHSFVT_IDS
            or not start_attempt(db, lease)):
        if call is not None:
            db.execute("UPDATE calls SET status='rejected',reason=? WHERE id=?",
                       (reason or 'The gateway session or authorization changed before dialing.', call['id']))
        phase = db.execute('SELECT phase FROM job_attempts WHERE id=?', (lease.attempt_id,)).fetchone()['phase']
        if phase == 'claimed':
            close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
            change_status(db, lease.job_id, 'failed', reason or 'The gateway session is unavailable')
        return None
    probe_id = db.execute("SELECT nextval('sms_lab_native_id') AS id").fetchone()['id']
    db.execute(
        "UPDATE calls SET status='checking',probe_id=?,attempt_id=?,epoch=?,"
        "reply_until=clock_timestamp()+?*interval '1 second' WHERE id=?",
        (probe_id, lease.attempt_id, session['epoch'], ACK_SECONDS, call['id']),
    )
    return b' '.join((b'get_gsm_state', wire.number(probe_id), wire.token(admission.key)))

def acknowledge(db, native_id, kind, value, admission, session_key):
    session = admitted_session(db, admission, session_key)
    if session is None:
        return ()
    call = db.execute(
        "SELECT c.*,a.job_id FROM calls c JOIN job_attempts a ON a.id=c.attempt_id "
        "WHERE (c.native_id=? OR c.probe_id=?) AND c.line_id=? AND c.epoch=? "
        "AND c.status IN ('checking','waiting') AND a.phase='dispatching' "
        "AND c.reply_until>clock_timestamp() AND a.lease_until>clock_timestamp()",
        (native_id, native_id, admission.line_id, session['epoch']),
    ).fetchone()
    if call is None or not snapshot_matches(db, call['job_id']):
        return ()
    if call['status'] == 'checking' and native_id == call['probe_id']:
        if kind == 'error':
            finish(db, call, 'rejected', 'The gateway rejected the SMS Server password.')
        elif kind == 'state':
            reason = issue(db, admission.line_id)
            if not dispatch_allowed(db, call['job_id']):
                reason = 'Authorization changed before dialing.'
            if value != 'IDLE' or reason:
                finish(db, call, 'rejected', reason or 'The gateway reports that this line is busy.')
            else:
                dial_id = db.execute("SELECT nextval('sms_lab_native_id') AS id").fetchone()['id']
                packet = dial_packet(dial_id, admission.key, call['destination'], call['duration_seconds'])
                db.execute(
                    "UPDATE calls SET native_id=?,status='waiting',"
                    "reply_until=clock_timestamp()+?*interval '1 second',"
                    "reserve_until=clock_timestamp()+?*interval '1 second' WHERE id=?",
                    (dial_id, ACK_SECONDS, SETUP_SECONDS + call['duration_seconds'] + ACK_SECONDS, call['id']),
                )
                return (packet,)
    elif native_id == call['native_id']:
        if kind == 'dial':
            finish(db, call, 'accepted', 'The gateway acknowledged the dial request.')
        elif kind == 'error':
            finish(db, call, 'rejected', 'The gateway rejected the SMS Server password.')
    return ()


def finish(db, call, status, reason):
    accepted = status == 'accepted'
    db.execute("UPDATE calls SET status=?,reason=?,reported_at=clock_timestamp(),"
               "reserve_until=CASE WHEN ? THEN reserve_until END WHERE id=?",
               (status, reason, accepted, call['id']))
    close_attempt(db, call['attempt_id'], 'succeeded' if accepted else 'failed', require_lease=True)
    change_status(db, call['job_id'], 'succeeded' if accepted else 'failed', reason)


def expire(db):
    reason = 'No dial acknowledgment. The gateway may have placed the call.'
    expired = db.execute(
        "UPDATE calls c SET status='unknown',reason=? FROM job_attempts a "
        "WHERE c.attempt_id=a.id AND c.status='waiting' AND "
        "(c.reply_until<=clock_timestamp() OR a.phase='unknown') RETURNING c.attempt_id,a.job_id,a.phase",
        (reason,),
    ).fetchall()
    for call in expired:
        if call['phase'] == 'dispatching':
            close_attempt(db, call['attempt_id'], 'unknown')
            change_status(db, call['job_id'], 'unknown', reason)
    expired_checks = db.execute(
        "SELECT c.id,c.attempt_id,a.job_id,a.phase FROM calls c JOIN job_attempts a ON a.id=c.attempt_id "
        "WHERE c.status='checking' AND (c.reply_until<=clock_timestamp() OR a.phase='unknown')",
    ).fetchall()
    for call in expired_checks:
        # A state probe cannot place a call.
        db.execute("UPDATE calls SET status='rejected',reason=? WHERE id=?",
                   ('The gateway did not report whether the line was idle.', call['id']))
        if call['phase'] == 'dispatching':
            close_attempt(db, call['attempt_id'], 'failed')
            change_status(db, call['job_id'], 'failed', 'The dial request was not sent')
