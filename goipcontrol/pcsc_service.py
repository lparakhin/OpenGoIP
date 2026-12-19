"""Mutually authenticated PC/SC broker and internal card provider."""
import argparse
from concurrent.futures import Future, TimeoutError
from hashlib import sha256
import logging
from pathlib import Path
import socket
import ssl
from threading import Event, Lock, Thread
from time import monotonic

import psycopg

from goipcore.card_transport import response_apdu, short_apdu
from goipcore.pcsc import PcscError, CardInfo
from goipcore.pcsc_wire import ALPN, OUTCOMES, Frame, TlsStream, WireError, context, decode_json, ident, read_frame
from portal.resources import APIError

from .jobs import JobQueue, QueueError
from .pcsc_store import PcscStore
from .settings import Settings


LOGGER = logging.getLogger(__name__)


class Peer:
    def __init__(self, stream, epoch):
        self.stream = TlsStream(stream)
        self.epoch = epoch
        self.closed = Event()
        self._lock = Lock()
        self._pending = {}
        self._number = 1

    def close(self):
        with self._lock:
            if self.closed.is_set():
                return
            self.closed.set()
            for _, future in self._pending.values():
                if not future.done():
                    future.set_exception(PcscError('unknown'))
        try:
            self.stream.shutdown(socket.SHUT_RDWR)
        except OSError:
            pass

    def receive(self):
        try:
            while not self.closed.is_set():
                frame = read_frame(self.stream)
                if frame.kind not in ('OK', 'ERROR') or frame.epoch != self.epoch or frame.budget:
                    raise WireError('Unexpected PC/SC result')
                with self._lock:
                    pending = self._pending.get(frame.request)
                    if not pending:
                        continue
                    packet, future = pending
                    if frame.fence() != packet.fence() or future.done():
                        raise WireError('Mismatched PC/SC result')
                    if frame.kind == 'ERROR':
                        outcome = frame.payload.decode('ascii')
                        if outcome not in OUTCOMES:
                            raise WireError('Invalid PC/SC outcome')
                        future.set_exception(PcscError(outcome))
                    else:
                        future.set_result(frame.payload)
        except (OSError, EOFError, WireError, UnicodeError):
            pass
        finally:
            self.close()

    def call(self, kind, budget, fence=None, data=b''):
        future = Future()
        started = monotonic()
        with self._lock:
            if self.closed.is_set():
                raise PcscError('unknown')
            if len(self._pending) >= 16:
                raise PcscError('busy')
            self._number += 1
            remaining = budget - int((monotonic() - started) * 1000)
            if remaining <= 0:
                raise PcscError('timeout')
            packet = Frame(kind, self._number, self.epoch, fence.reader if fence else '',
                           fence.card if fence else 0, fence.generation if fence else 0, fence.token if fence else 0,
                           remaining, data)
            self._pending[packet.request] = packet, future
            try:
                self.stream.sendall(packet.encode())
            except (OSError, WireError):
                del self._pending[packet.request]
                raise PcscError('unknown') from None
        try:
            return future.result(timeout=max(0, min(budget / 1000, 3) - (monotonic() - started)))
        except TimeoutError:
            raise PcscError('unknown') from None
        finally:
            with self._lock:
                self._pending.pop(packet.request, None)


class Broker:
    def __init__(self, settings, *, enable_lab_cards=False):
        self.store = PcscStore(settings)
        self.queue = JobQueue(settings)
        self.enable_lab_cards = enable_lab_cards
        self._lock = Lock()
        self._peers = {}

    def accept(self, stream, *, interval=2):
        agent = None
        peer = None
        try:
            if stream.selected_alpn_protocol() != ALPN:
                raise WireError('PC/SC ALPN negotiation failed')
            hello = read_frame(stream)
            if (hello.kind, hello.request, hello.epoch, hello.budget) != ('HELLO', 1, 0, 0):
                raise WireError('PC/SC HELLO required')
            details = decode_json(hello.payload)
            if not isinstance(details, dict) or set(details) != {'id', 'os'}:
                raise WireError('Invalid PC/SC HELLO')
            name = ident(details['id'])
            fingerprint = sha256(stream.getpeercert(binary_form=True)).hexdigest()
            with self._lock:
                epoch = self.store.connect(name, fingerprint, details['os'])
                agent, peer = name, Peer(stream, epoch)
                previous = self._peers.get(agent)
                if previous:
                    previous.close()
                self._peers[agent] = peer
            peer.stream.sendall(Frame('OK', 1, epoch).encode())
            Thread(target=peer.receive, daemon=True).start()
            while True:
                inventory = decode_json(peer.call('INVENTORY', 2000))
                if not self.store.inventory(agent, peer.epoch, inventory) or peer.closed.wait(interval):
                    break
        except (PcscError, OSError, EOFError, WireError, psycopg.Error):
            pass
        finally:
            if peer:
                peer.close()
                with self._lock:
                    if self._peers.get(agent) is peer:
                        del self._peers[agent]
                try:
                    self.store.disconnect(agent, peer.epoch)
                except psycopg.OperationalError:
                    # The epoch remains fenced by the peer map. Retry the idempotent status write once.
                    try:
                        self.store.disconnect(agent, peer.epoch)
                    except psycopg.OperationalError:
                        LOGGER.warning('PC/SC disconnect status will expire after its heartbeat timeout')

    def connections(self):
        with self._lock:
            return {(agent, peer.epoch) for agent, peer in self._peers.items() if not peer.closed.is_set()}

    def node(self, grant):
        with self._lock:
            peer = self._peers.get(grant.agent)
        if peer is None or peer.epoch != grant.fence.connection or peer.closed.is_set():
            raise PcscError('stale')
        return peer

    def call(self, grant, kind, data=b'', budget=2500):
        remaining = self.store.remaining(grant)
        if not remaining:
            raise PcscError('stale')
        result = self.node(grant).call(kind, min(budget, remaining), grant.fence, data)
        if not self.store.remaining(grant):
            raise PcscError('unknown')
        return result

    def drop(self, grant):
        self.store.end(grant)
        try:
            self.node(grant).call('REVOKE', 1250, grant.fence)
        except PcscError as error:
            return error.outcome == 'stale' and self._same_connection(grant)
        return True

    def _same_connection(self, grant):
        try:
            self.node(grant)
        except PcscError:
            return False
        return True

    def queue_job(self, job_id):
        self.queue.queue_simulation(job_id, mode='pcsc_lab')

    def claim(self, job_id):
        return self.queue.claim('pcsc-lab', seconds=60, job_id=job_id, mode='pcsc_lab')

    def open(self, job_id, *, reset, attempt=None, seconds=60):
        if not self.enable_lab_cards or reset not in ('warm', 'cold'):
            raise PcscError('unsupported')
        grant = self.store.allocate(job_id, seconds, attempt)
        try:
            self.call(grant, 'RESERVE', budget=seconds * 1000)
            info = card_info(self.call(grant, 'OPEN'))
            self.store.observe_atr(grant, info.atr)
            if attempt and self.store.finish_bind(attempt, grant, 'simulated') != 'simulated':
                raise PcscError('unknown')
        except (PcscError, QueueError) as error:
            self.drop(grant)
            if attempt:
                outcome = 'failed' if isinstance(error, PcscError) and error.outcome in ('absent', 'busy_external', 'busy') else 'unknown'
                try:
                    self.store.finish_bind(attempt, grant, outcome)
                except QueueError:
                    pass
            raise
        return RemoteCard(self, grant, reset, info)

    def release(self, attempt):
        if not self.enable_lab_cards:
            raise PcscError('unsupported')
        grant = self.store.begin_release(attempt)
        outcome = 'simulated' if grant is None or self.drop(grant) else 'unknown'
        return self.store.finish_release(attempt, outcome)


def card_info(data):
    if not 2 <= len(data) <= 37 or data[0] not in (1, 2):
        raise PcscError('unknown')
    return CardInfo(data[0], data[1:])


class RemoteCard:
    """A fenced CardProvider for the explicit lab bridge."""
    def __init__(self, broker, grant, reset, info):
        self.broker, self.grant, self.reset_kind, self.info = broker, grant, reset, info

    def reset(self):
        try:
            reply = self.broker.call(self.grant, 'RESET', self.reset_kind.encode('ascii'))
            if not reply.startswith({'warm': b'\x01', 'cold': b'\x02'}[self.reset_kind]):
                raise PcscError('unknown')
            self.info = card_info(reply[1:])
            if self.info.protocol != 1:
                raise PcscError('unsupported')
            self.broker.store.observe_atr(self.grant, self.info.atr)
            return self.info.atr
        except PcscError:
            self.withdraw_after_error()
            raise

    def transmit(self, apdu):
        apdu = short_apdu(apdu)
        try:
            return response_apdu(self.broker.call(self.grant, 'EXCHANGE', apdu))
        except ValueError:
            self.withdraw_after_error()
            raise PcscError('unknown') from None
        except PcscError as error:
            if error.outcome != 'busy':
                self.withdraw_after_error()
            raise

    def withdraw_after_error(self):
        try:
            peer = self.broker.node(self.grant)
        except PcscError:
            # Disconnect or replacement owns cleanup for the fenced epoch.
            return
        try:
            self.close()
        except psycopg.OperationalError:
            # Close the current peer to fence the card without masking its outcome.
            peer.close()

    def close(self):
        return self.broker.drop(self.grant)


def serve(listener, tls, broker, *, capacity):
    from threading import BoundedSemaphore

    sessions = BoundedSemaphore(capacity)

    def connect(raw):
        try:
            with raw, tls.wrap_socket(raw, server_side=True) as secure:
                broker.accept(secure)
        except (OSError, psycopg.Error):
            pass
        finally:
            sessions.release()

    while True:
        connection, _ = listener.accept()
        connection.settimeout(8)
        if sessions.acquire(blocking=False):
            Thread(target=connect, args=(connection,), daemon=True).start()
        else:
            connection.close()


def main():
    cli = argparse.ArgumentParser(description=__doc__)
    commands = cli.add_subparsers(dest='action', required=True)
    listen = commands.add_parser('serve')
    # Accept the former opt-in on existing broker installations.
    listen.add_argument('--vowifi', action='store_true', help=argparse.SUPPRESS)
    for field in ('ca', 'certificate', 'key'):
        listen.add_argument(f'--{field}', required=True)
    listen.add_argument('--host', default='127.0.0.1')
    listen.add_argument('--port', type=int, default=8443)
    enroll = commands.add_parser('enroll')
    enroll.add_argument('agent')
    enroll.add_argument('group')
    enroll.add_argument('certificate', type=Path)
    configure = commands.add_parser('reader')
    for name in ('agent', 'reader', 'source'):
        configure.add_argument(name)
    identify = commands.add_parser('identify')
    for name in ('agent', 'reader', 'connection', 'card', 'sim'):
        identify.add_argument(name, type=int if name in ('connection', 'card') else str)
    commands.add_parser('revoke').add_argument('agent')
    args = cli.parse_args()
    try:
        settings = Settings()
        store = PcscStore(settings)
        if args.action == 'serve':
            tls = context(server=True, ca=args.ca, certificate=args.certificate, key=args.key)
            with socket.create_server((args.host, args.port)) as listener:
                broker = Broker(settings)
                from . import vowifi_worker
                with vowifi_worker.embedded(settings, broker=broker):
                    serve(listener, tls, broker, capacity=32)
        elif args.action == 'enroll':
            fingerprint = sha256(ssl.PEM_cert_to_DER_cert(args.certificate.read_text())).hexdigest()
            store.enroll(args.agent, args.group, fingerprint)
        elif args.action == 'reader':
            store.configure_reader(args.agent, args.reader, args.source)
        elif args.action == 'identify':
            if not store.identify(args.agent, args.reader, args.connection, args.card, args.sim):
                cli.exit(1, 'The confirmed card or inventory assignment changed.\n')
        elif not store.revoke(args.agent):
            cli.exit(1, 'The PC/SC agent is unavailable or revoked.\n')
    except (OSError, ValueError, PcscError, APIError, psycopg.Error):
        cli.exit(1, 'Check the PC/SC configuration, database, or TLS files.\n')
    except KeyboardInterrupt:
        return


if __name__ == '__main__':
    main()
