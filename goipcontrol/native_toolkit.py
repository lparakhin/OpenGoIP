"""Physical SIM checks and M26 menu interaction within one exclusive, authenticated SMS Server AT session."""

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
    enabled: bool = False
    automatic: bool = True
    candidate: dict | None = None
    revision: str | None = None
    prompt: str | None = None

    def close(self, worker, db, run, outcome, reason):
        db.execute("UPDATE line_toolkit_sessions SET prompt=NULL,action=NULL,state='closing' WHERE job_id=?",
                   (run.job_id,))
        return worker.close(run, outcome, reason)

    def offer(self, db, run, menu, revision):
        seconds = min(60 if menu['type'] == 0x25 else 20, max(0, int(run.end - monotonic())))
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
            return self.close(worker, db, run, 'unknown', 'The SIM Toolkit response exceeded the output limit.')
        done = False
        for line in fragment.decode('ascii', errors='replace').splitlines():
            line = line.strip()
            if line in (run.command, 'write:' + run.command):
                run.echo = True
                continue
            if run.phase == 'command' and run.echo and not done and line.startswith('write:AT'):
                return self.close(worker, db, run, 'unknown', 'Another gateway command interrupted the SIM Toolkit session.')
            if line.startswith('+STKPCI:'):
                try:
                    value = toolkit.indication(line)
                except ValueError:
                    return self.close(worker, db, run, 'unknown', 'Incomplete or unsupported toolkit indication.')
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
                    if run.command in ('AT+QSTK?', 'AT+QSTKAUTORSP?'):
                        # The cache query is independent. A missing setting never enables choices.
                        return worker.step(db, run)
                    reason = ('The modem rejected AT+QSTKMM? while reading the menu.'
                              if run.command == 'AT+QSTKMM?' else 'The modem rejected a SIM Toolkit command.')
                    return self.close(worker, db, run, 'unknown' if run.change_accepted else 'failed', reason)
                elif line.startswith(('+QSTK:', '+QSTKAUTORSP:')):
                    if run.lines:
                        return self.close(worker, db, run, 'unknown', 'Ambiguous SIM Toolkit settings.')
                    run.lines.append(line)
        if not done:
            return ()
        if run.command == 'AT+QSTK?':
            match = re.fullmatch(r'\+QSTK:\s*([01])', ''.join(run.lines))
            if not match:
                return worker.step(db, run)
            self.enabled = match[1] == '1'
            db.execute('UPDATE line_toolkit_sessions SET enabled=? WHERE job_id=?', (self.enabled, run.job_id))
            if self.enabled:
                run.remaining.appendleft('AT+QSTKAUTORSP?')
            return worker.step(db, run)
        if run.command == 'AT+QSTKAUTORSP?':
            self.automatic = not re.fullmatch(r'\+QSTKAUTORSP:\s*0,\s*[0-9]{1,4}', ''.join(run.lines))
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
            if not self.enabled or self.automatic:
                reason = ('The modem handles toolkit events locally.' if not self.enabled
                          else 'The modem did not confirm that automatic responses are off.')
                return self.close(worker, db, run, 'succeeded', reason)
            return self.offer(db, run, self.candidate, revision)
        run.phase = 'waiting'
        run.deadline = min(run.end, monotonic() + 15)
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
