"""One independently fenced UE process per authorized VoWiFi registration."""

from contextlib import contextmanager
import hashlib
import os
from pathlib import Path
import select
import subprocess
from threading import Thread
from time import monotonic, sleep

from portal.db import uid

from .database import Connection, require_current_schema
from .network_store import fingerprint
from .settings import Settings
from .vowifi import CARD, expire
from .vowifi_cards import Interrupted, Unavailable, channel, current, verify_profile

JAR = Path('/opt/opengoip/vowifi/client.jar')
DIGEST = '102d7cbe164656bb5b6da30fb962910d7133653629401496f2da7e7f82de3da2'
BRIDGE = Path(__file__).with_name('OpenGoipIms.java')
LEASE = "clock_timestamp()+interval '20 seconds'"
FAILURES = {
    'card': 'Cannot read the USIM. Check the source, card identity and PIN state.',
    'ike': 'IKEv2 failed. Check operator ePDG access and certificate trust.',
    'aka': 'The ePDG did not confirm the authenticated IPsec tunnel.',
    'registering': 'No confirmed IMS REGISTER. Check operator support and IMS provisioning.',
    'registered': 'The IMS session ended. Check before you register again.',
}


def claim(db, kinds):
    with db.write_transaction():
        expire(db)
        for kind in kinds:
            db.execute(f'INSERT INTO vowifi_workers VALUES(?,{LEASE}) ON CONFLICT(kind) DO UPDATE '
                       'SET available_until=EXCLUDED.available_until', (kind,))
        for row in db.execute("SELECT id,sim_id,generation,card_snapshot FROM vowifi_lines WHERE state='queued' "
                              "ORDER BY updated_at FOR UPDATE SKIP LOCKED"):
            card = db.execute(CARD + ' WHERE s.id=?', (row['sim_id'],)).fetchone()
            if not card or fingerprint(card) != row['card_snapshot']:
                db.execute("UPDATE vowifi_lines SET state='failed',reason='SIM changed before registration.',"
                           "updated_at=clock_timestamp(),generation=generation+1 WHERE id=?", (row['id'],))
                continue
            if card['kind'] not in kinds:
                continue
            owner = uid()
            db.execute(f"UPDATE vowifi_lines SET owner=?,lease_until={LEASE},state='card',"
                       "updated_at=clock_timestamp() WHERE id=?", (owner, row['id']))
            return dict(row, card=card, owner=owner)


def checkpoint(settings, line, state, reason=None):
    with Connection(settings) as db, db.raw.transaction():
        current(db, line)
        db.execute(f'UPDATE vowifi_lines SET lease_until={LEASE},updated_at=CASE WHEN state<>? OR '
                   'reason IS DISTINCT FROM ? THEN clock_timestamp() ELSE updated_at END,state=?,reason=? '
                   'WHERE id=? AND owner=?', (state, reason, state, reason, line['id'], line['owner']))


def finish(settings, line, outcome, reason):
    with Connection(settings) as db:
        db.execute("UPDATE vowifi_lines SET owner=NULL,lease_until=NULL,updated_at=clock_timestamp(),"
                   "state=CASE WHEN state='stopping' THEN 'idle' ELSE ? END,"
                   "reason=CASE WHEN state='stopping' THEN NULL ELSE ? END,generation=generation+1 "
                   "WHERE id=? AND owner=?", (outcome, reason, line['id'], line['owner']))


@contextmanager
def client():
    # The client does not inherit the database URL, the wrapping keys or JAVA_TOOL_OPTIONS.
    if hashlib.sha256(JAR.read_bytes()).hexdigest() != DIGEST:
        raise Unavailable('Check the installed IMS client version.')
    with subprocess.Popen(['/usr/bin/java', '-Xmx128m', '-XX:-CreateCoredumpOnCrash', '-Djava.awt.headless=true',
                           '--class-path', str(JAR), str(BRIDGE)], env={'LANG': 'C.UTF-8'}, bufsize=0,
                          stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL) as child:
        try:
            yield child
        finally:
            child.stdin.close()
            try:
                child.wait(2.5)
            except subprocess.TimeoutExpired:
                child.terminate()
                try:
                    child.wait(1)
                except subprocess.TimeoutExpired:
                    child.kill()


class Registration:
    def __init__(self, settings, line, card):
        self.settings, self.line, self.card = settings, line, card
        self.state, self.reason = 'card', None
        self.until = monotonic() + 120
        self.updated = 0

    def heartbeat(self, force=False):
        now = monotonic()
        if now >= self.until:
            raise Interrupted()
        if force or now - self.updated >= 3:
            checkpoint(self.settings, self.line, self.state, self.reason)
            if hasattr(self.card.provider, 'renew'):
                self.card.provider.renew()
            self.updated = now

    def step(self, text):
        fields = text.split(' ')
        event = fields[0]
        if text == 'ATR' and self.state == 'card':
            return self.card.reset().hex()
        if event == 'APDU' and len(fields) == 2:
            raw = bytes.fromhex(fields[1])
            self.heartbeat(force=raw[1:2] == b'\x88')
            return self.card.transmit(raw, authenticated_peer=self.state in ('aka', 'registering', 'registered')).hex()
        if event == 'PROFILE' and self.state == 'card':
            if not self.card.started or not verify_profile(self.line['card'], fields[1:]):
                raise Unavailable('The UICC identity or home network does not match the assignment.')
            self.state = 'ike'
        elif text == 'AKA' and self.state == 'ike':
            self.state = 'aka'
        elif text == 'DEVICE_ID_REQUIRED' and self.state in ('ike', 'aka'):
            raise Unavailable('The operator requires a device identity. Virtual lines cannot supply it.')
        elif text == 'IMS' and self.state == 'aka':
            self.state = 'registering'
        elif text == 'NO_PROXY' and self.state == 'registering':
            raise Unavailable('The tunnel is up but no IMS proxy is available.')
        elif text in ('REGISTERED', 'READY', 'REFRESH') and self.state in ('registering', 'registered'):
            if text == 'REFRESH' and self.state != 'registered':
                raise Interrupted()
            note = {'READY': 'IMS services ready.', 'REGISTERED': 'Service readiness is not confirmed.',
                    'REFRESH': 'Refreshing the IMS registration.'}[text]
            changed = self.reason != note
            self.state, self.reason = 'registered', note
            self.until = monotonic() + 15
            self.heartbeat(force=changed)
            return 'OK'
        else:
            raise Interrupted()
        self.heartbeat(force=True)
        return 'OK'

    def drive(self, child):
        self.heartbeat(force=True)
        buffer = b''
        while True:
            self.heartbeat()
            if not select.select([child.stdout], [], [], 1)[0]:
                continue
            chunk = os.read(child.stdout.fileno(), 1024)
            if not chunk or len(buffer) + len(chunk) > 1024:
                raise Interrupted()
            buffer += chunk
            if b'\n' in buffer:
                line, buffer = buffer.split(b'\n', 1)
                if buffer:
                    raise Interrupted()
                answer = self.step(line.rstrip(b'\r').decode('ascii'))
                child.stdin.write((answer + '\n').encode('ascii'))


def run(settings, line, broker, bank):
    session = None
    outcome = 'failed'
    try:
        checkpoint(settings, line, 'card')
        with channel(settings, line, broker, bank) as card:
            session = Registration(settings, line, card)
            with client() as child:
                session.drive(child)
    except Unavailable as error:
        reason = str(error)
    except Exception:
        # Never log exception strings from PC/SC, the operator or the UICC.
        stage = session.state if session else 'card'
        reason = FAILURES[stage]
        if stage in ('aka', 'registering', 'registered'):
            outcome = 'unknown'
    finish(settings, line, outcome, reason)


def serve(settings, broker=None, bank=None, allowed=None):
    kinds = ['dbl_sim_bank'] if bank else ['pcsc_reader'] if broker else ['software_sim']
    if not BRIDGE.is_file() or hashlib.sha256(JAR.read_bytes()).hexdigest() != DIGEST:
        raise RuntimeError('Install the approved VoWiFi bridge and client.')
    workers = []
    with Connection(settings) as db:
        require_current_schema(db)
        while True:
            if bank and not allowed:
                return
            workers = [worker for worker in workers if worker.is_alive()]
            if len(workers) < 16 and (line := claim(db, kinds)):
                thread = Thread(target=run, args=(settings, line, broker, bank), daemon=True)
                thread.start()
                workers.append(thread)
            else:
                sleep(3)


if __name__ == '__main__':
    serve(Settings())
