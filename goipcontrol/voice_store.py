"""Per-line SIP admission, call reservations and recording metadata."""
from dataclasses import dataclass, field
import json
import re
import secrets
from typing import Literal
from uuid import uuid4

from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from portal.resources import APIError, audit

from . import gateway_sim, voice_prompts
from .database import Connection
from .settings import REGISTRATION_GAP_SECONDS


WAV = re.compile(r'[A-Za-z0-9][A-Za-z0-9_.-]{0,95}\.wav')
FINAL = ('ended', 'rejected', 'cancelled', 'no_ack', 'idle', 'timeout', 'failed', 'interrupted')
TUNNEL_HOST = '10.243.84.1'
SIP_SERVER = f'{TUNNEL_HOST}:5060'

# This service is tunnel-only. A missing fixed public source must never
# implicitly admit a SIP client on the Internet.
ACCOUNTS = """
    FROM voice_accounts a JOIN lines l ON l.id=a.line_id
    JOIN devices d ON d.id=l.device_id AND d.enabled=1 AND d.kind='gateway'
        AND l.ordinal BETWEEN 1 AND d.capacity
    JOIN pptp_tunnel_sources t ON t.device_id=d.id
    AND (a.enabled OR EXISTS (
        SELECT 1 FROM device_setup s WHERE s.device_id=d.id AND s.sip AND s.token_id IS NOT NULL
    ))
"""
REGISTERED = ACCOUNTS + """
    JOIN voice_registrations r ON r.line_id=a.line_id AND r.generation=a.generation
        AND a.enabled AND r.peer_ip=t.address AND r.expires_at>clock_timestamp()
"""


@dataclass(frozen=True)
class VoiceCredential:
    username: str
    password: str = field(repr=False)
    line_id: str
    generation: str
    mode: str
    prompt: str | None
    actions: dict[str, str]
    max_seconds: int
    target: str


def _policy(target, mode, enabled, prompt, actions, max_seconds, rotate):
    if not isinstance(target, str) or not re.fullmatch('[0-9]{1,20}', target):
        raise ValueError('Use 1 to 20 digits for the destination.')
    if mode not in ('reject', 'record', 'ivr') or type(enabled) is not bool or type(rotate) is not bool:
        raise ValueError('Invalid voice policy.')
    if type(max_seconds) is not int or not 10 <= max_seconds <= 3600:
        raise ValueError('Use a time limit from 10 to 3600 seconds.')
    if prompt is not None and (not isinstance(prompt, str) or not WAV.fullmatch(prompt)):
        raise ValueError('Use a local WAV file name for the prompt.')
    if not isinstance(actions, dict) or any(
        not isinstance(digit, str) or not re.fullmatch(r'[0-9*#]', digit)
        or action not in ('record', 'hangup', 'repeat') for digit, action in actions.items()
    ):
        raise ValueError('Invalid IVR digit or action.')
    if mode == 'ivr' and (not prompt or not actions):
        raise ValueError('Select a prompt and at least one action for the IVR.')
    if mode != 'ivr' and actions:
        raise ValueError('Only IVR mode uses digit actions.')


def _aad(line_id, username, generation):
    return f'voice\0{line_id}\0{username}\0{generation}'.encode()


def sim_readiness(report):
    """Check assignment and cellular registration independently from SIP."""
    if not report or report['desired_state'] != 'bound':
        return 'unassigned'
    if report['observed_state'] != 'bound':
        return 'unconfirmed'
    if report['registration_state'] != 'registered':
        return 'not_registered'
    return 'confirmed'


def _confirmed(db, line_id, *, answered=False):
    report = gateway_sim.binding_reports(db, [line_id], answered_voice=answered).get(line_id)
    if sim_readiness(report) == 'confirmed':
        return report['binding_id'], report['generation'], report['sim_id']
    return None


def _busy(db, line_id):
    # An incoming GSM call can already have an SMS Server RING report or
    # module_busy. Those observations do not constitute a competing owner.
    return db.execute("""
        SELECT 1 FROM lines l WHERE l.id=? AND (
            EXISTS (SELECT FROM active_job_scopes j WHERE j.device_id=l.device_id
                    AND (j.modem_line_id IS NULL OR j.modem_line_id=l.id))
            OR EXISTS (SELECT FROM gateway_radio_owners o WHERE o.line_id=l.id)
            OR EXISTS (SELECT FROM reserved_call_lines x WHERE x.line_id=l.id)
            OR EXISTS (SELECT FROM activity_calls c WHERE c.line_id=l.id AND c.closed_at IS NULL)
            OR EXISTS (SELECT FROM activity_attachments t WHERE t.line_id=l.id AND t.ended_at IS NULL)
        )
    """, (line_id,)).fetchone()


def new_target(db):
    for _ in range(16):
        value = str(10000000 + secrets.randbelow(90000000))
        if not db.execute('SELECT 1 FROM voice_accounts WHERE target=?', (value,)).fetchone():
            return value
    raise ValueError('No free SIP forwarding number was found.')


class VoiceAccounts:
    """Use the caller's write transaction for profile creation and policy changes."""

    def __init__(self, key: bytes):
        self.cipher = AESGCM(key)

    def decrypt(self, row):
        blob = row['ciphertext']
        aad = _aad(row['line_id'], row['username'], row['generation'])
        password = self.cipher.decrypt(blob[:12], blob[12:], aad).decode('ascii')
        return VoiceCredential(row['username'], password, row['line_id'], row['generation'],
                               row['mode'], row['prompt'], row['actions'], row['max_seconds'], row['target'])

    def save(self, db, user, line_id: str, *, target: str, mode: str = 'reject', enabled: bool = False,
             prompt: str | None = None, actions: dict[str, str] | None = None,
             max_seconds: int = 60, rotate: bool = False) -> VoiceCredential:
        actions = {} if actions is None else actions
        _policy(target, mode, enabled, prompt, actions, max_seconds, rotate)
        if not db.execute("""
            SELECT 1 FROM lines l JOIN devices d ON d.id=l.device_id
            LEFT JOIN pptp_tunnel_sources t ON t.device_id=d.id
            WHERE l.id=? AND d.kind='gateway' AND l.ordinal BETWEEN 1 AND d.capacity
            AND (NOT ? OR (d.enabled=1 AND t.address IS NOT NULL))
        """, (line_id, enabled)).fetchone():
            raise ValueError('Select a gateway line. To enable voice, assign a PPTP address first.')
        if db.execute('SELECT 1 FROM voice_accounts WHERE target=? AND line_id<>?', (target, line_id)).fetchone():
            raise ValueError('Another voice line already uses this destination.')
        old = db.execute('SELECT * FROM voice_accounts WHERE line_id=?', (line_id,)).fetchone()
        # A draft can outlive a portal upload. Still allow a line to be
        # disabled with its existing settings when the service is offline.
        if (prompt and voice_prompts.UPLOADED.fullmatch(prompt)
                and (enabled or not old or old['prompt'] != prompt)):
            try:
                voice_prompts.preview(prompt)
            except APIError as exc:
                raise ValueError('Choose an available WAV prompt.') from exc
        if db.execute('SELECT 1 FROM active_voice_lines WHERE line_id=?', (line_id,)).fetchone():
            raise ValueError('Wait for the current voice call to end.')
        username = old['username'] if old else 'v' + uuid4().hex[:15]
        password = self.decrypt(old).password if old and not rotate else secrets.token_hex(12)
        generation = uuid4().hex
        nonce = secrets.token_bytes(12)
        blob = nonce + self.cipher.encrypt(nonce, password.encode(), _aad(line_id, username, generation))
        # A menu edit changes the policy revision, not SIP credentials or the forwarding path.
        changed = (not old or rotate or old['target'] != target or
                   (old['enabled'] and old['mode'] != 'reject') != (enabled and mode != 'reject'))
        keep_registration = enabled or db.execute("""
            SELECT 1 FROM lines l JOIN device_setup s ON s.device_id=l.device_id
            WHERE l.id=? AND s.sip AND s.token_id IS NOT NULL
        """, (line_id,)).fetchone()
        if not old or rotate or not keep_registration:
            db.execute('DELETE FROM voice_registrations WHERE line_id=?', (line_id,))
        else:
            db.execute('UPDATE voice_registrations SET generation=? WHERE line_id=? AND generation=?',
                       (generation, line_id, old['generation']))
        db.execute("""
            INSERT INTO voice_accounts(line_id,username,generation,ciphertext,enabled,target,mode,prompt,actions,max_seconds)
            VALUES(?,?,?,?,?,?,?,?,?::jsonb,?)
            ON CONFLICT(line_id) DO UPDATE SET generation=excluded.generation,ciphertext=excluded.ciphertext,
                enabled=excluded.enabled,target=excluded.target,mode=excluded.mode,prompt=excluded.prompt,
                actions=excluded.actions,max_seconds=excluded.max_seconds,
                provisioned_at=CASE WHEN NOT ? THEN voice_accounts.provisioned_at END
        """, (line_id, username, generation, blob, enabled, target, mode, prompt, json.dumps(actions), max_seconds, changed))
        audit(db, user, 'voice.configure', line_id, f'enabled={enabled} mode={mode} rotate={rotate}')
        return VoiceCredential(username, password, line_id, generation, mode, prompt, actions, max_seconds, target)


class VoiceStore(VoiceAccounts):
    def __init__(self, settings, key: bytes):
        super().__init__(key)
        self.settings = settings

    def configure(self, line_id: str, *, target: str, mode: str = 'reject', enabled: bool = False,
                  prompt: str | None = None, actions: dict[str, str] | None = None,
                  max_seconds: int = 60, rotate: bool = False) -> VoiceCredential:
        with Connection(self.settings) as db, db.write_transaction():
            return self.save(db, {'username': 'system'}, line_id, target=target, mode=mode, enabled=enabled,
                             prompt=prompt, actions=actions, max_seconds=max_seconds, rotate=rotate)

    def credential(self, username: str, ip: str) -> VoiceCredential | None:
        with Connection(self.settings) as db:
            row = db.execute('SELECT a.* ' + ACCOUNTS + ' WHERE a.username=? AND host(t.address)=?',
                             (username, ip)).fetchone()
            return self.decrypt(row) if row else None

    @staticmethod
    def _registration_version(db, username, ip):
        # PostgreSQL assigns a new xmin to every committed replacement of the
        # row. Use it only for the lifetime of a Digest challenge (90 seconds).
        row = db.execute('SELECT a.generation,r.xmin::text AS revision ' + ACCOUNTS + """
            LEFT JOIN voice_registrations r ON r.line_id=a.line_id
            WHERE a.username=? AND host(t.address)=?
        """, (username, ip)).fetchone()
        return (row['generation'], row['revision']) if row else None

    def registration_version(self, username: str, ip: str) -> tuple[str, str | None] | None:
        with Connection(self.settings) as db:
            return self._registration_version(db, username, ip)

    def register(self, credential: VoiceCredential, peer: tuple, call_id: str, cseq: int,
                 expires: int, contact: str, *,
                 version: tuple[str, str | None] | None = None) -> tuple[str, str] | Literal[False] | None:
        """Return the new version, False for a refusal or None for a stale Digest challenge."""
        if not (0 <= cseq < 2**31 and 0 <= expires <= 86400 and 0 < peer[1] <= 65535):
            return False
        # A zero lifetime explicitly withdraws the binding even with a named
        # Contact. Keep a tombstone distinct from a missed refresh.
        if expires == 0:
            contact = '*'
        elif contact == '*':
            return False
        with Connection(self.settings) as db, db.write_transaction():
            # Serialize the comparison with all registration and policy writes.
            # A delayed high CSeq must not undo a reset or withdraw a new login.
            if version is not None and version != self._registration_version(db, credential.username, peer[0]):
                return None
            accepted = db.execute("""
                INSERT INTO voice_registrations AS old(line_id,generation,peer_ip,peer_port,call_id,cseq,contact,expires_at)
                SELECT a.line_id,a.generation,t.address,?,?,?,?,clock_timestamp()+?*interval '1 second'
            """ + ACCOUNTS + """
                WHERE a.line_id=? AND a.generation=? AND host(t.address)=?
                ON CONFLICT(line_id) DO UPDATE SET generation=excluded.generation,
                    peer_ip=excluded.peer_ip,peer_port=excluded.peer_port,call_id=excluded.call_id,
                    cseq=excluded.cseq,contact=excluded.contact,expires_at=excluded.expires_at
                WHERE old.call_id<>excluded.call_id OR old.cseq<excluded.cseq
                   OR (old.contact<>'*' AND old.expires_at<=clock_timestamp())
                   OR (old.contact='*' AND excluded.contact<>'*' AND ?)
                RETURNING generation,xmin::text AS revision
            """, (peer[1], call_id, cseq, contact, expires, credential.line_id,
                  credential.generation, peer[0], version is not None)).fetchone()
            if not accepted:
                return False
            if expires == 0:
                # Do not release the reservation before the listener stops media.
                # A new REGISTER must not revive this dialog between checks.
                db.execute("""
                    UPDATE voice_calls SET withdrawn=true
                    WHERE line_id=? AND generation=? AND ended_at IS NULL
                """, (credential.line_id, credential.generation))
            return accepted['generation'], accepted['revision']

    def begin(self, credential: VoiceCredential, peer: tuple, call_id: str,
              caller: str | None, called: str) -> str | None:
        line = credential.line_id
        with Connection(self.settings) as db, db.write_transaction():
            # PPTP firmware can choose a new local SIP port. Require a fresh
            # registration on the assigned tunnel and a separately authenticated
            # INVITE. The dialog itself stays pinned to its original socket.
            row = db.execute('SELECT a.* ' + REGISTERED + """
                WHERE a.line_id=? AND a.generation=? AND a.target=? AND host(r.peer_ip)=?
            """, (line, credential.generation, called, peer[0])).fetchone()
            if not row or self.decrypt(row) != credential or _busy(db, line):
                return None
            assignment = _confirmed(db, line)
            if not assignment:
                return None
            self._expire(db)
            uid = uuid4().hex
            inserted = db.execute("""
                INSERT INTO voice_calls(id,line_id,generation,binding_id,binding_generation,sim_id,
                                        peer_ip,peer_port,call_id,caller,called,mode,deadline)
                VALUES(?,?,?,?,?,?,?,?,?,?,?,?,clock_timestamp()+interval '40 seconds')
                ON CONFLICT DO NOTHING
            """, (uid, line, credential.generation, *assignment, *peer, call_id, caller, called, credential.mode))
            return uid if inserted.rowcount else None

    @staticmethod
    def _live(db, uid):
        row = db.execute('SELECT v.* ' + ACCOUNTS + """
            JOIN voice_registrations r ON r.line_id=a.line_id AND r.generation=a.generation
                AND a.enabled AND r.peer_ip=t.address AND r.contact<>'*'
            JOIN voice_calls v ON v.line_id=a.line_id AND v.generation=a.generation
                AND v.peer_ip=r.peer_ip
            WHERE v.id=? AND NOT v.withdrawn AND v.ended_at IS NULL AND v.deadline>clock_timestamp()
              AND (r.expires_at>clock_timestamp() OR (v.status='answered'
                   AND r.expires_at>clock_timestamp()-?*interval '1 second'))
              AND NOT EXISTS (SELECT FROM gateway_outgoing_lines o WHERE o.line_id=v.line_id)
        """, (uid, REGISTRATION_GAP_SECONDS)).fetchone()
        return bool(row and _confirmed(db, row['line_id'], answered=row['status'] == 'answered') ==
                    (row['binding_id'], row['binding_generation'], row['sim_id']))

    def current(self, uid: str) -> bool:
        with Connection(self.settings) as db:
            return self._live(db, uid)

    def answered(self, uid: str) -> bool:
        with Connection(self.settings) as db, db.write_transaction():
            if not self._live(db, uid):
                return False
            return db.execute("""
                UPDATE voice_calls v SET answered_at=clock_timestamp(),status='answered',
                    deadline=clock_timestamp()+(a.max_seconds+10)*interval '1 second'
                FROM voice_accounts a WHERE a.line_id=v.line_id AND a.generation=v.generation
                AND v.id=? AND v.status='ringing' AND v.deadline>clock_timestamp()
            """, (uid,)).rowcount == 1

    def finish(self, uid: str, status: str, digit_count: int, recording: str | None, *,
               audio_received=False, ended_at=None):
        if status not in FINAL or type(digit_count) is not int or digit_count < 0:
            raise ValueError('Invalid voice call result.')
        if recording is not None and not WAV.fullmatch(recording):
            raise ValueError('Use a local WAV file name for the recording.')
        with Connection(self.settings) as db, db.write_transaction():
            # A delayed result can replace a sweep placeholder for this exact
            # call. It cannot change a different reservation or a saved result.
            db.execute("""
                UPDATE voice_calls SET ended_at=greatest(coalesce(answered_at,started_at),
                    least(?::timestamptz,clock_timestamp())),status=?,digit_count=?,recording=?,audio_received=?
                WHERE id=? AND (ended_at IS NULL OR (status='interrupted' AND ended_at=deadline))
            """, (ended_at, status, digit_count, recording, audio_received, uid))

    @staticmethod
    def _expire(db):
        db.execute("UPDATE voice_calls SET status='interrupted',ended_at=deadline "
                   "WHERE ended_at IS NULL AND deadline<=clock_timestamp()")

    def sweep(self):
        with Connection(self.settings) as db, db.write_transaction():
            self._expire(db)
            db.execute("DELETE FROM voice_registrations WHERE expires_at<clock_timestamp()-interval '1 day'")

    def recover(self):
        """Run once after acquiring the exclusive SIP socket. Never replay a call."""
        with Connection(self.settings) as db, db.write_transaction():
            db.execute("UPDATE voice_calls SET status='interrupted',ended_at=clock_timestamp() WHERE ended_at IS NULL")
            db.execute('DELETE FROM voice_registrations')
