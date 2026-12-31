"""Inbound GoIP calls. One asyncio event loop owns the SIP dialogs and RTP ports."""

import asyncio
from dataclasses import dataclass, field
from datetime import datetime, timezone
import logging
from pathlib import Path
import re
import secrets
import wave

from goipcore.ims import ProtocolError
from goipcore.ims.sip import get, serialize, tag
from .media import Media
from .sdp import Offer
from .sip import ALLOW, Challenges, Message, authorization, caller_number, sip_uri, user

LOG = logging.getLogger(__name__)
CHECK_INTERVAL = 5
CHECK_GRACE = 30


@dataclass
class Exchange:
    peer: tuple
    request: Message
    local_tag: str
    deadline: float
    code: int = 0
    reply: bytes = b''
    retry: float | None = None
    interval: float = 0.5
    acknowledged: bool = False
    registration_user: str | None = None


@dataclass
class Call:
    uid: str
    exchange: Exchange
    account: object
    media: Media
    prompt: Path | None
    sequence: int
    check_at: float
    answered: float | None = None
    recording: str | None = None
    digits: int = 0
    checking: bool = False
    verified_until: float | None = None


@dataclass
class Result:
    """Keep only final metadata across a database outage, never the SIP secret."""
    uid: str
    reason: str
    digits: int
    recording: str | None
    audio_received: bool
    ended_at: datetime = field(default_factory=lambda: datetime.now(timezone.utc))
    retry_at: float | None = None
    delay: int = 1


def check_prompt(directory, name):
    if not name:
        return None
    if not re.fullmatch(r'[A-Za-z0-9][A-Za-z0-9_.-]{0,95}\.wav', name):
        raise ValueError('Invalid prompt file name.')
    path = directory / 'prompts' / name
    if path.is_symlink() or not path.is_file():
        raise ValueError('The prompt is missing.')
    with wave.open(str(path), 'rb') as audio:
        if (audio.getnchannels(), audio.getsampwidth(), audio.getframerate()) != (1, 2, 8000) or not audio.getnframes():
            raise ValueError('Supply a mono 8 kHz 16-bit PCM prompt.')
    return path


class VoiceServer(asyncio.DatagramProtocol):
    """The directory is synchronous. Only database tasks run outside this event loop."""

    def __init__(self, store, host, port, ports, directory, allowed):
        self.store, self.host, self.port = store, host, port
        self.ports, self.directory, self.allowed = ports, directory, allowed
        self.challenges = Challenges()
        self.transactions = {}
        self.calls = {}
        self.pending = {}
        self.byes = {}
        self.tasks = set()
        self.closing = False
        self.loop = asyncio.get_running_loop()
        self.contact = f'Contact: <sip:voice@{host}:{port}>'

    def connection_made(self, transport):
        self.transport = transport

    def _submit(self, operation):
        task = self.loop.create_task(operation)
        self.tasks.add(task)
        task.add_done_callback(self.tasks.discard)

    def datagram_received(self, packet, peer):
        if not self.allowed(peer[0]):
            return
        try:
            msg = Message.read(packet)
            if msg.status:
                if msg.method == 'BYE' and msg.status >= 200 and msg.cseq == 1:
                    self.byes.pop((peer, msg.branch, msg.call_id), None)
                return
            if self.closing:
                return
            if msg.method == 'ACK':
                self._ack(msg, peer)
                return
            key = msg.tx(peer)
            if msg.method == 'REGISTER':
                # The first REGISTER after reboot can reuse all transaction
                # identifiers. Only identical packets are retransmissions.
                key += (packet,)
            old = self.transactions.get(key)
            if old and (msg.method != 'REGISTER' or self.loop.time() < old.deadline):
                if old.reply:
                    self.transport.sendto(old.reply, peer)
                return
            if len(self.transactions) >= 4096 or len(self.tasks) >= 128:
                # Only a valid teardown of an existing dialog bypasses admission.
                # Its 200 response still goes into the retransmission cache.
                call = self._dialog(msg, peer) if msg.method == 'BYE' else None
                if not call or msg.cseq <= call.sequence:
                    self.transport.sendto(msg.response(peer, 503, secrets.token_hex(8), ('Retry-After: 5',)), peer)
                    return
            tx = Exchange(peer, msg, tag(msg.to) or secrets.token_hex(10), self.loop.time() + 40)
            self.transactions[key] = tx
            self._dispatch(tx)
        except (ValueError, ProtocolError):
            # A malformed datagram has no reliable return path.
            return

    def _reply(self, tx, code, extra=(), sdp=b''):
        tx.code = code
        tx.reply = tx.request.response(tx.peer, code, tx.local_tag, extra, sdp)
        if code >= 200:
            now = self.loop.time()
            tx.deadline = now + 32
            if tx.request.method == 'INVITE':
                tx.retry = now + 0.5
        self.transport.sendto(tx.reply, tx.peer)

    def _dialog(self, msg, peer):
        call = self.calls.get((peer, msg.call_id))
        if (call and tag(msg.to) == call.exchange.local_tag
                and tag(msg.origin) == tag(call.exchange.request.origin)):
            return call
        return None

    def _dispatch(self, tx):
        msg, peer = tx.request, tx.peer
        if msg.method == 'CANCEL':
            invite = self.transactions.get(msg.tx(peer, 'INVITE'))
            if not invite or msg.uri != invite.request.uri:
                self._reply(tx, 481)
                return
            tx.local_tag = invite.local_tag
            self._reply(tx, 200)
            if invite.code < 200:
                self._reply(invite, 487)
            return
        if msg.method == 'OPTIONS':
            self._reply(tx, 200, (ALLOW, 'Accept: application/sdp'))
            return
        if msg.method in ('BYE', 'INFO') or (msg.method == 'INVITE' and tag(msg.to)):
            self._in_dialog(tx)
            return
        if msg.method not in ('REGISTER', 'INVITE'):
            self._reply(tx, 501, (ALLOW,))
            return
        if 'require' in msg.headers:
            self._reply(tx, 420, ('Unsupported: ' + ', '.join(msg.headers['require']),))
            return
        fields = authorization(msg)
        if fields and msg.method == 'INVITE':
            for other in self.transactions.values():
                r = other.request
                if (other is not tx and r.method == 'INVITE' and other.peer[0] == peer[0]
                        and r.call_id == msg.call_id and r.cseq == msg.cseq and tag(r.origin) == tag(msg.origin)):
                    self._reply(tx, 482)
                    return
            self._reply(tx, 100)
        self._submit(self._authorize(tx, fields))

    async def _challenge(self, tx, *, stale=False):
        version = None
        if tx.registration_user is not None:
            version = await asyncio.to_thread(self.store.registration_version, tx.registration_user, tx.peer[0])
        if not self.closing and tx.code < 200:
            header = self.challenges.issue(tx.peer[0], self.loop.time(), username=tx.registration_user,
                                           registration=version, stale=stale)
            self._reply(tx, 401, (header,))

    async def _authorize(self, tx, fields):
        msg, peer = tx.request, tx.peer
        try:
            if msg.method == 'REGISTER':
                tx.registration_user = user(sip_uri(msg.to))
            if not fields:
                await self._challenge(tx)
                return
            account = await asyncio.to_thread(self.store.credential, fields['username'], peer[0])
            if self.closing or tx.code >= 200:
                return
            challenge = account and self.challenges.verify(msg, fields, account, peer[0], self.loop.time())
            if not challenge:
                await self._challenge(tx)
                return
            if msg.method == 'REGISTER':
                await self._register(tx, account, challenge)
            else:
                await self._invite(tx, account)
        except (ValueError, ProtocolError):
            if tx.code < 200:
                self._reply(tx, 400)
        except Exception as exc:
            LOG.error('Voice request failed (%s).', type(exc).__name__)
            if tx.code < 200:
                self._reply(tx, 503)

    async def _register(self, tx, account, challenge):
        msg, peer = tx.request, tx.peer
        if tx.registration_user != account.username:
            self._reply(tx, 403)
            return
        contact, expires = msg.registration()
        if 0 < expires < 30:
            self._reply(tx, 423, ('Min-Expires: 30',))
            return
        expires_at = self.loop.time() + expires
        version = await asyncio.to_thread(self.store.register, account, peer, msg.call_id, msg.cseq, expires,
                                          contact, version=challenge.registration)
        if version is None:
            await self._challenge(tx, stale=True)
        elif not version:
            self._reply(tx, 400)
        elif expires:
            # Permit higher nonce counts for refresh and logout on this
            # nonce only. Never advance it across a withdrawal.
            challenge.registration = version
            self._reply(tx, 200, (f'Contact: <{contact}>;expires={expires}',))
            # A 30-second registration can expire before the usual 32-second cache.
            tx.deadline = min(tx.deadline, expires_at)
        else:
            # The next boot can repeat the initial, unsigned REGISTER exactly.
            # Its nonce must describe this withdrawal, even if the To tag changed.
            for key, old in list(self.transactions.items()):
                if old.code >= 200 and old.peer[0] == peer[0] and old.registration_user == account.username:
                    del self.transactions[key]
            self._reply(tx, 200)

    async def _invite(self, tx, account):
        msg, peer = tx.request, tx.peer
        key = peer, msg.call_id
        if user(msg.uri) != account.target or user(sip_uri(msg.to)) != account.target:
            self._reply(tx, 404)
            return
        if key in self.calls:
            self._reply(tx, 486)
            return
        sip_uri(get(msg.headers, 'contact'))
        caller = caller_number(msg.origin)
        if account.mode != 'reject':
            if get(msg.headers, 'content-type', '').split(';')[0].strip().lower() != 'application/sdp':
                self._reply(tx, 415)
                return
            try:
                offer = Offer.parse(msg.body)
            except (ValueError, ProtocolError):
                self._reply(tx, 488)
                return
        uid = await asyncio.to_thread(self.store.begin, account, peer, msg.call_id, caller, account.target)
        if not uid:
            if tx.code < 200:
                self._reply(tx, 486)
            return
        media = None
        reason = 'failed'
        try:
            if tx.code >= 200 or self.closing:
                reason = 'cancelled'
                return
            if account.mode == 'reject':
                self._reply(tx, 486)
                reason = 'rejected'
                return
            prompt = check_prompt(self.directory, account.prompt)
            self._reply(tx, 180)
            media = await Media.open(self.host, self.ports, peer[0], offer.port, offer.codec, offer.event,
                                     lambda digit: self._digit(key, digit))
            if tx.code >= 200 or self.closing:
                reason = 'cancelled'
                return
            answer = offer.answer(self.host, media.port)
            self.calls[key] = Call(uid, tx, account, media, prompt, msg.cseq, self.loop.time() + CHECK_INTERVAL)
            self._reply(tx, 200, (self.contact, ALLOW), answer)
        except (OSError, EOFError, ValueError, wave.Error):
            if tx.code < 200:
                self._reply(tx, 480)
        finally:
            if key not in self.calls or self.calls[key].uid != uid:
                if media:
                    media.close()
                self._save(Result(uid, reason, 0, None, False))

    def _ack(self, msg, peer):
        tx = self.transactions.get(msg.tx(peer, 'INVITE'))
        if tx and tx.code >= 300 and tag(msg.to) == tx.local_tag:
            tx.retry = None
            tx.deadline = self.loop.time() + 5
            return
        call = self._dialog(msg, peer)
        if not call or call.exchange.request.cseq != msg.cseq or call.exchange.acknowledged:
            return
        call.exchange.acknowledged = True
        call.exchange.retry = None
        self._submit(self._answer(call))

    async def _answer(self, call):
        key = call.exchange.peer, call.exchange.request.call_id
        try:
            ok = await asyncio.to_thread(self.store.answered, call.uid)
            if self.calls.get(key) is not call:
                return
            if ok is False:
                self._end(key, 'interrupted')
                return
            path = self._recording(call) if call.account.mode == 'record' else None
            call.media.start(call.prompt, path)
            call.recording = path.name if path else None
            call.answered = self.loop.time()
            call.verified_until = call.answered + CHECK_GRACE
        except Exception as exc:
            LOG.error('Voice answer failed (%s).', type(exc).__name__)
            self._end(key, 'failed')

    def _recording(self, call):
        return self.directory / 'recordings' / f'{call.uid}.wav'

    def _in_dialog(self, tx):
        msg = tx.request
        call = self._dialog(msg, tx.peer)
        if not call:
            self._reply(tx, 481)
            return
        if msg.cseq <= call.sequence:
            self._reply(tx, 500)
            return
        call.sequence = msg.cseq
        key = tx.peer, msg.call_id
        if msg.method == 'BYE':
            self._reply(tx, 200)
            self._end(key, 'ended', send_bye=False)
        elif msg.method == 'INFO':
            digit = msg.info_digit()
            if digit and call.answered is not None:
                self._reply(tx, 200)
                self._digit(key, digit)
            else:
                self._reply(tx, 415 if not digit else 480)
        else:
            # Keep the original media agreement. No hold or codec change in this profile.
            self._reply(tx, 488)

    def _digit(self, key, digit):
        call = self.calls.get(key)
        if not call or call.answered is None:
            return
        call.digits += 1
        action = call.account.actions.get(digit)
        if action == 'hangup':
            self._end(key, 'ended')
        elif not call.recording:
            try:
                if action == 'record':
                    path = self._recording(call)
                    call.media.record(path)
                    call.recording = path.name
                elif action == 'repeat' and call.prompt:
                    call.media.play(call.prompt)
            except (OSError, EOFError, ValueError, RuntimeError, wave.Error):
                self._end(key, 'failed')

    def _end(self, key, reason, *, send_bye=True):
        call = self.calls.pop(key, None)
        if not call:
            return
        tx = call.exchange
        tx.retry = None
        call.media.close()
        if call.media.error:
            reason = 'failed'
        self._save(Result(call.uid, reason, call.digits, call.recording, call.media.audio_received))
        if send_bye:
            msg = tx.request
            branch = 'z9hG4bK-' + secrets.token_hex(12)
            uri = sip_uri(get(msg.headers, 'contact'))
            packet = serialize([
                f'BYE {uri} SIP/2.0', f'Via: SIP/2.0/UDP {self.host}:{self.port};branch={branch};rport',
                f'From: {msg.to};tag={tx.local_tag}', f'To: {msg.origin}', f'Call-ID: {msg.call_id}',
                'CSeq: 1 BYE', 'Max-Forwards: 70',
            ])
            now = self.loop.time()
            self.byes[tx.peer, branch, msg.call_id] = (packet, now + 0.5, 0.5, now + 32)
            self.transport.sendto(packet, tx.peer)

    def _save(self, result):
        result.retry_at = None
        self.pending[result.uid] = result
        self._submit(self._finish(result))

    async def _finish(self, result):
        try:
            await asyncio.to_thread(self.store.finish, result.uid, result.reason, result.digits, result.recording,
                                    audio_received=result.audio_received, ended_at=result.ended_at)
        except Exception as exc:
            result.retry_at = self.loop.time() + result.delay
            result.delay = min(10, result.delay * 2)
            LOG.error('Will retry saving the voice result (%s).', type(exc).__name__)
        else:
            self.pending.pop(result.uid, None)

    async def _check(self, key, call):
        started = self.loop.time()
        try:
            current = await asyncio.to_thread(self.store.current, call.uid)
        except Exception as exc:
            LOG.error('Cannot check the voice assignment (%s).', type(exc).__name__)
            # Only a successful answer grants a bounded continuity window.
            # A failed lookup cannot renew it. An explicit denial has no grace.
            if self.calls.get(key) is call and call.answered is None:
                self._end(key, 'interrupted')
            return
        finally:
            call.checking = False
        if self.calls.get(key) is call:
            if not current:
                self._end(key, 'interrupted')
            elif call.answered is not None:
                call.verified_until = max(call.answered, started) + CHECK_GRACE

    def _retry(self, now):
        for result in list(self.pending.values()):
            if result.retry_at is not None and now >= result.retry_at:
                self._save(result)
        for key, (packet, retry, interval, deadline) in list(self.byes.items()):
            if now >= deadline:
                del self.byes[key]
            elif now >= retry:
                self.transport.sendto(packet, key[0])
                interval = min(4, interval * 2)
                self.byes[key] = packet, now + interval, interval, deadline

    def tick(self, now):
        self._retry(now)
        for key, tx in list(self.transactions.items()):
            if now >= tx.deadline:
                del self.transactions[key]
                if tx.code < 200:
                    self._reply(tx, 503)
                continue
            if tx.retry is not None and tx.retry <= now:
                self.transport.sendto(tx.reply, tx.peer)
                tx.interval = min(4, tx.interval * 2)
                tx.retry = now + tx.interval
        for key, call in list(self.calls.items()):
            if call.media.error:
                self._end(key, 'failed')
            elif call.answered is None and now >= call.exchange.deadline:
                self._end(key, 'no_ack')
            elif call.answered is not None and now - call.answered >= call.account.max_seconds:
                self._end(key, 'timeout')
            elif call.answered is not None and now - (call.media.last_rx or call.answered) >= 15:
                self._end(key, 'idle')
            elif call.verified_until is not None and now >= call.verified_until:
                self._end(key, 'interrupted')
            elif now >= call.check_at and not call.checking:
                call.check_at = now + CHECK_INTERVAL
                call.checking = True
                self._submit(self._check(key, call))

    async def shutdown(self):
        if self.closing:
            return
        self.closing = True
        for key in list(self.calls):
            self._end(key, 'interrupted')
        # Keep the socket open for final responses and two BYE retransmissions.
        # Allow a short extra flush for pending database results during shutdown.
        start = self.loop.time()
        for result in self.pending.values():
            if result.retry_at is not None:
                result.retry_at = start
        while self.tasks or self.pending or self.byes:
            now = self.loop.time()
            if now - start >= 5 or (now - start >= 2 and not self.tasks and not self.pending):
                break
            self._retry(now)
            await asyncio.sleep(.05)
        if self.pending:
            LOG.error('Voice shutdown has %d unsaved results.', len(self.pending))
        self.transport.close()
