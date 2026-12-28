"""Physical SIM checks and Quectel menu interaction within one exclusive, authenticated SMS Server AT session."""

from dataclasses import dataclass
import json
import re
from time import monotonic
from uuid import uuid4

from goipcore import radio_wire, toolkit

from . import toolkit_store


def current(db, line_id, request):
    card = toolkit_store.current(db, line_id)
    if not card or not card['matches']:
        return None
    if request == {'action': 'probe', 'epoch': card['epoch']}:
        return None if card['toolkit'].get('busy') or card['toolkit'].get('pending') else card
    return card if request == {'action': 'read', 'epoch': card['epoch']} else None


@dataclass
class Session:
    model: str
    enabled: bool | None = None
    automatic: int | None = None
    timer: int | None = None
    candidate: dict | None = None
    revision: str | None = None
    prompt: str | None = None
    original: dict | None = None
    restoring: bool = False
    recovering: bool = False
    verifying: bool = False

    def start(self, worker, db, run):
        saved = db.execute('SELECT toolkit_restore FROM gateway_credentials WHERE generation=?',
                           (run.admission.native_generation,)).fetchone()['toolkit_restore']
        if saved is not None:
            # Pre-migration entries could only have come from an M26.
            if saved.pop('model', 'M26') != self.model:
                return worker.close(run, 'unknown', 'SIM Toolkit settings belong to a different modem.')
            if not (type(saved.get('enable')) is bool and type(saved.get('auto')) is bool
                    and type(saved.get('timer')) is int and 0 <= saved['timer'] <= 3600):
                return worker.close(run, 'unknown', 'Invalid saved SIM Toolkit settings.')
            self.original = saved
            self.recovering = True
            return self.restore(worker, db, run)
        return worker.step(db, run)

    def restore(self, worker, db, run):
        self.restoring = True
        run.remaining.clear()
        if not self.original['enable']:
            run.remaining.append('AT+QSTK=0')
        if self.original['auto']:
            run.remaining.append(f"AT+QSTKAUTORSP=1,{self.original['timer']}")
        run.remaining.extend(('AT+QSTK?', 'AT+QSTKAUTORSP?'))
        return worker.step(db, run)

    def close(self, worker, db, run, outcome, reason, *, interrupted=False):
        db.execute("UPDATE line_toolkit_sessions SET prompt=NULL,menu=NULL,action=NULL,state='closing' WHERE job_id=?",
                   (run.job_id,))
        if self.original:
            # Do not send a setter over an unfinished AT command.
            if interrupted:
                return worker.close(run, 'unknown', reason)
            if self.restoring or monotonic() + 4 >= run.end:
                return worker.close(run, 'unknown', 'SIM Toolkit settings could not be restored.')
            run.outcome = outcome, reason
            return self.restore(worker, db, run)
        return worker.close(run, outcome, reason)

    def settings(self, worker, db, run):
        actual = dict(enable=self.enabled, auto=bool(self.automatic), timer=self.timer)
        if self.restoring:
            if actual != self.original:
                return self.close(worker, db, run, 'unknown', 'SIM Toolkit settings did not match.')
            db.execute('UPDATE gateway_credentials SET toolkit_restore=NULL WHERE generation=?',
                       (run.admission.native_generation,))
            db.execute('UPDATE line_toolkit_sessions SET enabled=? WHERE job_id=?', (self.enabled, run.job_id))
            self.original = None
            self.restoring = False
            if not self.recovering:
                return worker.close(run, *run.outcome)
            self.recovering = False
            run.remaining.append('AT+QSTKMM?')
        if self.enabled and self.automatic == 0:
            self.verifying = False
            db.execute('UPDATE line_toolkit_sessions SET enabled=true WHERE job_id=?', (run.job_id,))
            return worker.step(db, run)
        if self.verifying:
            return self.close(worker, db, run, 'failed', 'The modem did not confirm external SIM Toolkit control.')
        if self.enabled is None or self.automatic is None:
            return worker.step(db, run)
        # On other revisions require proof that this modem can read the current
        # physical SIM menu before changing any setting. Query it again afterwards.
        if self.model != 'M26' and run.command != 'AT+QSTKMM?':
            return worker.step(db, run)
        self.original = actual
        self.verifying = True
        db.execute('UPDATE gateway_credentials SET toolkit_restore=?::jsonb WHERE generation=?',
                   (json.dumps(dict(actual, model=self.model)), run.admission.native_generation))
        commands = []
        if self.automatic:
            commands.append(f'AT+QSTKAUTORSP=0,{self.timer}')
        if not self.enabled:
            commands.append('AT+QSTK=1')
        run.remaining.extendleft(reversed([*commands, 'AT+QSTK?', 'AT+QSTKAUTORSP?']))
        return worker.step(db, run)

    def offer(self, db, run, menu, revision):
        seconds = min(60 if menu['type'] == 0x25 else 20, max(0, int(run.end - monotonic()) - 40))
        self.prompt = uuid4().hex
        self.revision = revision
        self.candidate = None
        run.phase = 'prompt'
        run.deadline = monotonic() + seconds
        db.execute(
            "UPDATE line_toolkit_sessions SET state='menu',prompt=?,revision=?,menu=?::jsonb,"
            "until_at=clock_timestamp()+?*interval '1 second' WHERE job_id=?",
            (self.prompt, revision, json.dumps(menu), seconds, run.job_id))
        return ()

    def output(self, worker, db, run, fragment):
        try:
            fragment, run.command_tail = radio_wire.command_fragment(run.command, run.command_tail, fragment)
        except ValueError:
            return self.close(worker, db, run, 'unknown', 'The SIM Toolkit response exceeded the output limit.',
                              interrupted=True)
        done = False
        for line in fragment.decode('ascii', errors='replace').splitlines():
            line = line.strip()
            if line in (run.command, 'write:' + run.command):
                run.echo = True
                continue
            if run.phase == 'command' and run.echo and not done and line.startswith('write:AT'):
                return self.close(worker, db, run, 'unknown', 'Another command interrupted SIM Toolkit.',
                                  interrupted=True)
            if line.startswith('+STKPCI:'):
                if self.restoring:
                    continue
                if run.command.startswith('AT+QSTK') and run.command != 'AT+QSTKMM?':
                    return self.close(worker, db, run, 'unknown', 'A SIM request interrupted the settings check.',
                                      interrupted=not done)
                try:
                    value = toolkit.indication(line)
                except ValueError:
                    return self.close(worker, db, run, 'unknown', 'Incomplete or unsupported toolkit indication.',
                                      interrupted=run.phase == 'command' and not done)
                if value and 'end' in value:
                    reason = ('The SIM ended the session.' if value['end'] == 2
                              else 'The modem handled the SIM request automatically.')
                    return self.close(worker, db, run, 'succeeded' if value['end'] == 2 else 'unknown', reason)
                if (not run.echo or run.phase == 'prompt' or run.command in ('AT+QSTK?', 'AT+QSTKAUTORSP?')
                        or self.candidate is not None):
                    return self.close(worker, db, run, 'unknown', 'The SIM request changed. Read the menu again.')
                if value and value['type'] != (0x25 if run.command == 'AT+QSTKMM?' else 0x24):
                    return self.close(worker, db, run, 'unknown', 'The SIM requested another operation. No reply sent.')
                self.candidate = value
            elif run.phase == 'command' and run.echo:
                if line == 'OK':
                    done = True
                elif line in ('ERROR', 'NO CARRIER') or line.startswith(('+CME ERROR:', '+CMS ERROR:')):
                    if not self.original and run.command in ('AT+QSTK?', 'AT+QSTKAUTORSP?'):
                        # The cache query is independent. A missing setting never enables choices.
                        return worker.step(db, run)
                    reason = ('The modem rejected AT+QSTKMM? while reading the menu.'
                              if run.command == 'AT+QSTKMM?' else 'The modem rejected a SIM Toolkit command.')
                    return self.close(worker, db, run, 'unknown' if run.change_accepted else 'failed', reason)
                elif line.startswith(('+QSTK:', '+QSTKAUTORSP:')):
                    if run.lines:
                        return self.close(worker, db, run, 'unknown', 'Ambiguous SIM Toolkit settings.',
                                          interrupted=not done)
                    run.lines.append(line)
        if not done:
            return ()
        if run.command == 'AT+QSTK?':
            match = re.fullmatch(r'\+QSTK:\s*([01])', ''.join(run.lines))
            if not match:
                if self.original:
                    return self.close(worker, db, run, 'unknown', 'Unconfirmed SIM Toolkit mode.')
                return worker.step(db, run)
            self.enabled = match[1] == '1'
            if not self.original:
                db.execute('UPDATE line_toolkit_sessions SET enabled=? WHERE job_id=?', (self.enabled, run.job_id))
                run.remaining.appendleft('AT+QSTKAUTORSP?')
            return worker.step(db, run)
        if run.command == 'AT+QSTKAUTORSP?':
            match = re.fullmatch(r'\+QSTKAUTORSP:\s*([01])\s*,\s*([0-9]{1,4})', ''.join(run.lines))
            if not match or int(match[2]) > 3600:
                if self.original:
                    return self.close(worker, db, run, 'unknown', 'Unconfirmed SIM Toolkit timer.')
                return worker.step(db, run)
            self.automatic, self.timer = int(match[1]), int(match[2])
            return self.settings(worker, db, run)
        if run.command.startswith(('AT+QSTK=', 'AT+QSTKAUTORSP=')):
            return worker.step(db, run)
        if run.command == 'AT+QSTKMM?':
            card = current(db, run.admission.line_id, run.request)
            revision = card['toolkit'].get('revision') if card else None
            if not self.candidate or not self.candidate['items']:
                return self.close(worker, db, run, 'succeeded', 'The modem returned no menu in its cache reply.')
            # A cache alone cannot authorize an ENVELOPE. Store a short-lived,
            # read-only preview separately, only when there is no conflicting menu.
            state = card['toolkit'] if card else {}
            if (card and not state.get('menu') and not state.get('busy') and not state.get('pending')
                    and state.get('event') != 'removed'):
                db.execute(
                    "UPDATE line_toolkit_sessions SET cache_preview=?::jsonb,revision=?,"
                    "preview_until=clock_timestamp()+interval '2 minutes' WHERE job_id=? AND epoch=?",
                    (json.dumps(self.candidate), revision, run.job_id, card['epoch']))
                return self.close(worker, db, run, 'succeeded',
                                  'The modem returned a cached menu. The current SIM has not confirmed it.')
            if not revision or not toolkit_store.verified(card, self.candidate, revision):
                return self.close(worker, db, run, 'unknown', 'The cached menu could not be verified on this SIM.')
            if (self.model != 'M26' and self.enabled is not None and self.automatic is not None
                    and (not self.enabled or self.automatic) and not self.original and not self.verifying):
                self.candidate = None
                run.remaining.append('AT+QSTKMM?')
                return self.settings(worker, db, run)
            if not self.enabled or self.automatic != 0:
                reason = ('The modem handles toolkit events locally.' if not self.enabled
                          else 'The modem did not confirm that automatic responses are off.')
                return self.close(worker, db, run, 'succeeded', reason)
            return self.offer(db, run, self.candidate, revision)
        run.phase = 'waiting'
        run.deadline = min(run.end - 40, monotonic() + 15)
        return ()

    def tick(self, worker, db, run):
        """Neither an AT acknowledgement nor a cached menu proves a live SELECT ITEM."""
        if run.pending:
            return ()
        card = current(db, run.admission.line_id, run.request)
        if run.phase == 'waiting':
            if card and self.candidate:
                revision = card['toolkit'].get('revision')
                if revision and revision != self.revision and toolkit_store.verified(card, self.candidate, revision):
                    return self.offer(db, run, self.candidate, revision)
            return ()
        saved = toolkit_store.session(db, run.admission.line_id, run.request['epoch'])
        if (not saved or saved['job_id'] != run.job_id or saved['prompt'] != self.prompt or not saved['fresh']
                or not toolkit_store.verified(card, saved['menu'], self.revision)):
            return self.close(worker, db, run, 'unknown', 'This toolkit request is no longer current.')
        action = saved['action']
        if not action:
            return ()
        if action['action'] == 'close':
            return self.close(worker, db, run, 'succeeded', 'Menu closed.')
        try:
            toolkit.check(action['prompt'] == self.prompt and action['epoch'] == card['epoch'])
            command = toolkit.choice(saved['menu'], action)
        except (ValueError, KeyError):
            return self.close(worker, db, run, 'failed', 'Invalid menu selection.')
        claimed = db.execute(
            "UPDATE line_toolkit_sessions SET prompt=NULL,action=NULL,state='waiting' "
            "WHERE job_id=? AND prompt=? AND until_at>clock_timestamp() RETURNING job_id",
            (run.job_id, self.prompt)).fetchone()
        if not claimed:
            return self.close(worker, db, run, 'unknown', 'The SIM menu expired.')
        self.prompt = None
        run.change_accepted = True
        run.remaining.append(command)
        return worker.step(db, run)
