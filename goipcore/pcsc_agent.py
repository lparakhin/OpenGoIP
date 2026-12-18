"""Outbound PC/SC agent for Windows and Linux."""
import argparse
from concurrent.futures import ThreadPoolExecutor
import json
import platform
import socket
from threading import BoundedSemaphore, Lock
from time import sleep

from .pcsc import PcscError, SystemPcsc
from .pcsc_session import Agent, ReaderRule
from .pcsc_wire import ALPN, OUTCOMES, FENCED, Frame, TlsStream, WireError, context, encode_json, ident, read_frame


def handle(agent, frame, *, replay_only=False):
    if frame.epoch != agent.connection or not frame.budget:
        raise PcscError('stale')
    if frame.kind in ('INVENTORY', 'WATCH', 'DESCRIBE', 'HEARTBEAT') and not frame.payload:
        return encode_json(agent.poll())
    if frame.kind in ('RESERVE', 'CLOSE', 'RELEASE', 'REVOKE', 'OPEN') and frame.payload:
        raise PcscError('invalid')
    if frame.kind == 'RESERVE':
        agent.reserve(frame.fence(), frame.budget)
        return b''
    if frame.kind == 'RENEW' and not frame.payload:
        agent.renew(frame.fence(), frame.budget)
        return b''
    if frame.kind in ('CLOSE', 'RELEASE', 'REVOKE'):
        agent.release(frame.fence())
        return b''
    if frame.kind in ('OPEN', 'RESET', 'EXCHANGE'):
        value = agent.perform(frame.kind, frame.fence(), frame.budget, frame.request, frame.payload,
                              replay_only=replay_only)
        if frame.kind == 'EXCHANGE':
            return value
        disposition = {'warm': b'\x01', 'cold': b'\x02'}[frame.payload.decode('ascii')] if frame.kind == 'RESET' else b''
        return disposition + bytes([value.protocol]) + value.atr
    raise PcscError('invalid')


def serve_agent(stream, agent, agent_id, system, *, workers=8):
    if stream.selected_alpn_protocol() != ALPN:
        raise WireError('PC/SC ALPN negotiation failed')
    stream.sendall(Frame('HELLO', 1, payload=encode_json({'id': ident(agent_id), 'os': system})).encode())
    registration = read_frame(stream)
    if (registration.kind, registration.request, registration.reader, registration.payload) != ('OK', 1, '', b'') or not registration.epoch:
        raise WireError('PC/SC registration rejected')
    stream = TlsStream(stream)
    agent.set_connection(registration.epoch)
    write = Lock()
    capacity = BoundedSemaphore(workers)

    def send(packet):
        with write:
            stream.sendall(packet.encode())

    def respond(packet, repeat):
        try:
            try:
                reply = packet.reply(handle(agent, packet, replay_only=repeat))
            except PcscError as error:
                reason = error.outcome if error.outcome in OUTCOMES else 'driver_error'
                reply = packet.reply(reason.encode('ascii'), error=True)
            send(reply)
        except (OSError, WireError):
            try:
                stream.shutdown(socket.SHUT_RDWR)
            except OSError:
                pass
        finally:
            capacity.release()

    pool = ThreadPoolExecutor(max_workers=workers, thread_name_prefix='pcsc-reader')
    high = 1
    try:
        while True:
            packet = read_frame(stream)
            if packet.kind not in FENCED + ('INVENTORY', 'WATCH', 'DESCRIBE', 'HEARTBEAT'):
                raise WireError('Unexpected message on PC/SC agent connection')
            repeat = packet.request <= high
            if repeat and packet.kind != 'EXCHANGE':
                send(packet.reply(b'stale', error=True))
                continue
            high = max(high, packet.request)
            if capacity.acquire(blocking=False):
                pool.submit(respond, packet, repeat)
            else:
                send(packet.reply(b'busy', error=True))
    finally:
        agent.set_connection(0)
        agent.driver.cancel()
        pool.shutdown(wait=False, cancel_futures=True)


def main():
    cli = argparse.ArgumentParser(description=__doc__)
    command = cli.add_subparsers(dest='action', required=True)
    command.add_parser('discover', help='List local reader names')
    probe = command.add_parser('probe', help='Open an authorized local test reader and report protocol and ATR length')
    probe.add_argument('reader')
    probe.add_argument('--reset', choices=('warm', 'cold'))
    run = command.add_parser('run', help='Start the outbound agent')
    for field in ('server', 'agent', 'ca', 'certificate', 'key'):
        run.add_argument(f'--{field}', required=True)
    run.add_argument('--port', type=int, default=8443)
    run.add_argument('--reader', action='append', nargs=3, required=True, metavar=('ID', 'OS_NAME', 'RESET'))
    run.add_argument('--once', action='store_true')
    args = cli.parse_args()
    try:
        driver = SystemPcsc()
        if args.action == 'discover':
            print(json.dumps(driver.names()))
            return
        if args.action == 'probe':
            card = driver.connect(args.reader)
            try:
                info = driver.reset(card, args.reset) if args.reset else driver.info(card)
                print(json.dumps({'protocol': f'T={info.protocol - 1}', 'atr_length': len(info.atr), 'reset': args.reset}))
            finally:
                driver.disconnect(card)
            return
        ident(args.agent)
        agent = Agent(driver, [ReaderRule(ident(code), name, reset) for code, name, reset in args.reader])
        tls = context(server=False, ca=args.ca, certificate=args.certificate, key=args.key)
        pause = 1
        while True:
            try:
                with socket.create_connection((args.server, args.port), timeout=8) as connection:
                    with tls.wrap_socket(connection, server_hostname=args.server) as secure:
                        serve_agent(secure, agent, args.agent, platform.system().lower())
            except (OSError, EOFError, PcscError, WireError):
                if args.once:
                    cli.exit(1, 'The PC/SC connection ended. Check the agent enrollment and TLS configuration.\n')
            sleep(pause)
            pause = min(pause * 2, 15)
    except KeyboardInterrupt:
        return
    except (OSError, ValueError, PcscError):
        cli.exit(1, 'PC/SC initialization failed. Check the Resource Manager, reader configuration, and TLS files.\n')


if __name__ == '__main__':
    main()
