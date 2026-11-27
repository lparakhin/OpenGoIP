"""Typed controlled-call fixture adapter and restart-safe watchdog."""
from dataclasses import dataclass
from datetime import timedelta

from portal.db import uid

from . import activity
from .database import Connection
from .jobs import JobQueue, QueueError, change_status, close_attempt, start_attempt
from .network_store import clock, encoded, line_context
from .subscription_store import event, provider_stamp


TERMINAL = ('busy','no_answer','rejected','unreachable','ended','absent')


@dataclass(frozen=True)
class Dial:
    reference: str
    line_id: str
    epoch: int
    destination: str


@dataclass(frozen=True)
class Hangup:
    reference: str
    line_id: str
    epoch: int


def current_owner(db, call):
    context = line_context(db, call['line_id'])
    if context is None or context['stamp'] != call['context']['context_stamp'] or provider_stamp(db, context) != call['context']['provider']:
        return False
    return bool(db.execute('SELECT epoch FROM sms_lab_sessions WHERE line_id=? AND epoch=? AND retired_at IS NULL '
                           'AND network_valid_until>clock_timestamp()', (call['line_id'],call['context']['epoch'])).fetchone())


def finish_attempt(db, call, run, outcome):
    attempt = db.execute('SELECT phase,lease_until>clock_timestamp() AS live FROM job_attempts WHERE id=?',
                         (call['attempt_id'],)).fetchone()
    if attempt['phase'] == 'dispatching':
        outcome = outcome if attempt['live'] else 'unknown'
        close_attempt(db, call['attempt_id'], outcome)
        change_status(db, run['job_id'], outcome, 'Controlled call ' + outcome)


def unknown(db, call, run, now, reason):
    db.execute("UPDATE activity_calls SET phase='unknown' WHERE run_id=?", (call['run_id'],))
    if run['completed_at'] is None:
        activity.state(db, run, 'unknown', reason, now, final=True)
    finish_attempt(db, call, run, 'unknown')
    event(db, run['sim_id'], 'sim.activity.call.cleanup_failed', run['id'], reason)


def terminal(db, call, run, outcome, now):
    db.execute('UPDATE activity_calls SET phase=?,closed_at=? WHERE run_id=?', (outcome, now, call['run_id']))
    if run['completed_at'] is None:
        requirement = run['spec']['qualify']
        progress = call['connected_at'] or (call['rang_at'] if requirement == 'ringing' else None)
        success = outcome == 'ended' and progress is not None
        activity.state(db, run, 'succeeded' if success else 'failed', 'call_' + outcome, now, final=True)
        finish_attempt(db, call, run, 'simulated' if success else 'failed')


class CallLab:
    def __init__(self, settings):
        self.settings = settings
        self.jobs = JobQueue(settings)

    def claim(self, job_id):
        return self.jobs.claim('activity-call-lab', seconds=300, job_id=job_id, mode='activity_call_lab')

    def begin(self, lease):
        with Connection(self.settings) as db, db.write_transaction():
            run = activity.job_run(db, lease.job_id)
            if run is None or run['kind'] != 'call' or run['context'] is None:
                raise QueueError('Use a scheduled controlled-call attempt')
            if not start_attempt(db, lease):
                return None
            now = clock(db)
            epoch = run['context']['epoch']
            if not activity.dispatch(db, run, epoch, now, charge=True):
                close_attempt(db, lease.attempt_id, 'failed')
                change_status(db, lease.job_id, 'failed', 'Call dispatch was fenced before dialing')
                return None
            reference = uid()
            until = min(run['deadline'], now + timedelta(seconds=run['spec'].get('setup_seconds', 15)))
            db.execute('INSERT INTO activity_calls (run_id,line_id,attempt_id,context,reference,phase,deadline) '
                       "VALUES(?,?,?,?::jsonb,?,'dialing',?)",
                       (run['id'], run['line_id'], lease.attempt_id, encoded(run['context']), reference, until))
            return Dial(reference, run['line_id'], epoch, run['destination'])

    def observe(self, reference, line_id, epoch, progress, *, now=None):
        if progress not in ('accepted','ringing','connected', *TERMINAL):
            raise ValueError('Unknown controlled-call progress')
        with Connection(self.settings) as db, db.write_transaction():
            call = db.execute('SELECT * FROM activity_calls WHERE reference=? AND line_id=? AND closed_at IS NULL',
                              (reference,line_id)).fetchone()
            if call is None or call['context']['epoch'] != epoch or not current_owner(db, call):
                return False
            now = now or clock(db)
            run = db.execute('SELECT * FROM activity_runs WHERE id=?', (call['run_id'],)).fetchone()
            if progress in TERMINAL:
                terminal(db, call, run, progress, now)
                return True
            if call['phase'] in ('unknown','hanging_up'):
                return False
            order = {'dialing': 0, 'accepted': 1, 'ringing': 2, 'connected': 3}
            if order[progress] <= order[call['phase']]:
                return False
            if progress == 'accepted':
                db.execute("UPDATE activity_calls SET phase='accepted' WHERE run_id=?", (call['run_id'],))
            else:
                interval = run['spec'].get('ring_seconds', 20) if progress == 'ringing' else run['spec'].get('connected_seconds',5)
                deadline = min(run['deadline'], now + timedelta(seconds=interval))
                column = 'rang_at' if progress == 'ringing' else 'connected_at'
                db.execute(f'UPDATE activity_calls SET phase=?,deadline=?,{column}=? WHERE run_id=?',
                           (progress,deadline,now,call['run_id']))
            return True

    def watchdog(self, now=None):
        with Connection(self.settings) as db, db.write_transaction():
            now = now or clock(db)
            commands = []
            calls = db.execute("SELECT * FROM activity_calls WHERE closed_at IS NULL AND phase<>'unknown' "
                               'AND (deadline<=? OR cancel_requested) ORDER BY deadline', (now,)).fetchall()
            for call in calls:
                run = db.execute('SELECT * FROM activity_runs WHERE id=?', (call['run_id'],)).fetchone()
                if call['hangup_sent']:
                    if call['deadline'] <= now:
                        unknown(db, call, run, now, 'hangup_result_unconfirmed')
                elif call['phase'] in ('ringing','connected') and current_owner(db, call):
                    db.execute("UPDATE activity_calls SET phase='hanging_up',hangup_sent=true,deadline=? WHERE run_id=?",
                               (now+timedelta(seconds=5),call['run_id']))
                    commands.append(Hangup(call['reference'], call['line_id'], call['context']['epoch']))
                else:
                    unknown(db, call, run, now, 'owned_call_unconfirmed')
            return commands
