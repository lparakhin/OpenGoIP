"""Collect one set of diagnostic replies in the exclusive native AT session."""

from dataclasses import dataclass, field
import re

from goipcore import g610_toolkit


@dataclass
class Probe:
    checks: list = field(default_factory=list)

    def close(self, worker, db, run, outcome, reason):
        if run.job_id:
            db.execute("UPDATE line_toolkit_sessions SET state='closing' WHERE job_id=?", (run.job_id,))
        return worker.close(run, outcome, reason)

    def report(self):
        return {'verdict': g610_toolkit.verdict(self.checks), 'checks': self.checks}

    def output(self, worker, db, run, fragment):
        if run.phase != 'command':
            return ()
        prefix = run.command[2:].rstrip('=?')
        for raw in fragment.decode('ascii', errors='replace').splitlines():
            line = raw.strip()
            if line in (run.command, 'write:' + run.command):
                run.echo = True
                continue
            if not line or not run.echo:
                continue
            if line.startswith('write:AT'):
                return self.close(worker, db, run, 'unknown', 'A gateway command interrupted the SIM Toolkit check.')
            if line == 'OK':
                status, value = g610_toolkit.decode(run.command, run.lines)
            elif line in ('ERROR', 'NO CARRIER') or line.startswith(('+CME ERROR:', '+CMS ERROR:', 'CME ERROR:')):
                code = re.fullmatch(r'\+?(CM[ES]) ERROR: *([0-9]{1,4})', line)
                status, value = 'error', f'{code[1]} error {code[2]}' if code else ''
            else:
                # The modem can send unsolicited messages on this channel.
                if line.startswith(prefix + ':') or line.startswith(prefix + '=') or (
                        run.command == 'AT+CGMR' and not line.startswith('+')):
                    if len(run.lines) < 2:
                        run.lines.append(line[:600])
                continue
            self.checks.append({'command': run.command, 'status': status, 'value': value})
            if run.remaining:
                return worker.step(db, run)
            if g610_toolkit.verdict(self.checks) == 'advertised':
                return self.close(worker, db, run, 'succeeded', 'The modem lists the menu commands. Menu control remains off.')
            return self.close(worker, db, run, 'unknown', 'The modem did not confirm all menu commands. STK may be inactive.')
        return ()
