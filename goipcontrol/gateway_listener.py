"""Opt-in native listeners for gateway registration on the device network."""

import asyncio
from ipaddress import IPv4Address
import logging
import socket

from cryptography.exceptions import InvalidTag

from goipcore import remote, sms_wire
from portal.db import uid

from .database import Connection, require_current_schema
from .device_networks import DeviceNetworks
from . import system_logs, gateway_settings, gateway_uptime, simtest_worker, device_connections, device_restart, gateway_registration as registration, gateway_sim, native_sms
from .native_remote_web import NativeBroker, TcpStream, create_app as create_remote_app, device_host
from .remote_lease import NATIVE_LOOPBACK_PORT, native_config
from .sms_live import NativeSms
from .tcp_admission import TcpAdmission


LOG = logging.getLogger(__name__)
SMS_PROFILE = sms_wire.Profile('gateway-registration')
SMS_EVENTS = (b'req:', b'RECEIVE:', b'USSN:') + tuple((kind + ':').encode('ascii') for kind in sms_wire.CALL_REPORTS)
PENDING_LIMIT = 32
PENDING_PER_SOURCE = 8
REGISTERED_LIMIT = 256


def sms_registration(settings, key, packet, source, port=None):
    if not packet.startswith(SMS_EVENTS):
        return None
    try:
        event = sms_wire.parse_event(packet, SMS_PROFILE)
    except ValueError:
        return None
    with Connection(settings) as db:
        credential = db.execute(
            registration.CREDENTIALS +
            "AND c.protocol='sms' AND c.wire_id=? AND device_source_allowed(c.device_id,c.source_ip,?) "
            'AND EXISTS(SELECT 1 FROM lines l WHERE l.device_id=c.device_id AND l.ordinal=c.line)',
            (event.wire_id, source),
        ).fetchone()
        if credential is not None and event.authenticated(registration.decrypt(key, credential)):
            with db.write_transaction():
                if event.kind != 'req':
                    if native_sms.receive(db, key, credential, event, (source, port), settings):
                        return sms_wire.acknowledge(event)
                elif registration.record(db, credential['generation'], (source, port)):
                    if credential['was_offline']:
                        device_restart.observe(db, credential)
                    gateway_sim.record(db, credential, event, (source, port),
                                       registration_gap_seconds=settings.registration_gap_seconds)
                    device_connections.write(db, 'sms', 'udp', 'accepted', (source, port),
                                             credential['device_id'], credential['line'])
                    return sms_wire.acknowledge(event)
    return None


def radmin_candidates(settings, key, source):
    with Connection(settings) as db:
        items = db.execute(registration.CREDENTIALS +
                           "AND c.protocol='radmin' AND device_source_allowed(c.device_id,c.source_ip,?)",
                           (source,)).fetchall()
    by_key = {}
    for item in items:
        try:
            secret = registration.decrypt(key, item)
        except InvalidTag:
            continue
        by_key.setdefault(secret, {})[item['wire_id']] = item
    return [(entries, remote.RC4(secret), remote.Registration(set(entries), accept_telnet=True), secret)
            for secret, entries in by_key.items()]


async def receive_radmin(reader, find_candidates):
    async with asyncio.timeout(5):
        packet = await reader.read(256)
        if not packet:
            return None
        candidates = await find_candidates()
        while candidates and packet:
            pending = []
            for entries, cipher, parser, secret in candidates:
                try:
                    result = parser.feed(cipher.update(packet))
                except ValueError:
                    continue
                if result is None:
                    pending.append((entries, cipher, parser, secret))
                else:
                    wire_id, tail = result
                    return dict(entries[wire_id], telnet=parser.telnet), cipher, secret, tail
            candidates = pending
            packet = await reader.read(256) if candidates else b''
    return None


def accept_radmin(settings, entry, peer, connection_id, *, promote=None):
    with Connection(settings) as db, db.write_transaction():
        if promote is not None and not promote():
            return None
        if not registration.record(db, entry['generation'], peer):
            return False
        db.execute('UPDATE gateway_credentials SET radmin_connection_id=? WHERE generation=?',
                   (connection_id, entry['generation']))
        device_connections.write(db, 'radmin', 'tcp', 'accepted', peer, entry['device_id'])
        return True


def close_radmin(settings, entry, peer, connection_id):
    with Connection(settings) as db, db.write_transaction():
        closed = db.execute(
            'UPDATE gateway_credentials SET radmin_connection_id=NULL WHERE generation=? AND radmin_connection_id=?',
            (entry['generation'], connection_id),
        )
        if closed.rowcount:
            device_connections.write(db, 'radmin', 'tcp', 'closed', peer, entry['device_id'])


class SmsDatagrams(asyncio.DatagramProtocol):
    def __init__(self, settings, key, allowed):
        self.settings = settings
        self.key = key
        self.allowed = allowed
        self.queue = asyncio.Queue(maxsize=64)
        self.live = NativeSms(settings, key)

    def connection_made(self, transport):
        self.transport = transport

    def datagram_received(self, packet, peer):
        if (len(packet) > sms_wire.MAX_DATAGRAM or IPv4Address(peer[0]) not in self.allowed
                or self.queue.full()):
            return
        self.queue.put_nowait((packet, peer))

    async def run(self):
        while True:
            packet, peer = await self.queue.get()
            try:
                try:
                    reply = await asyncio.to_thread(sms_registration, self.settings, self.key, packet, *peer)
                except InvalidTag:
                    LOG.error('Cannot decrypt the SMS Server credential. Check GOIP_GATEWAY_WRAPPING_KEY.')
                    await asyncio.to_thread(device_connections.rejected, self.settings, 'sms', 'udp', peer,
                                            reason='credential_unreadable')
                    continue
                if reply is not None:
                    self.transport.sendto(reply, peer)
                    if packet.startswith(b'req:'):
                        await asyncio.to_thread(self.live.receive, packet, peer)
                elif packet.startswith(SMS_EVENTS):
                    reason = 'sms_event_invalid' if not packet.startswith(b'req:') else 'sms_registration_invalid'
                    await asyncio.to_thread(device_connections.rejected, self.settings, 'sms', 'udp', peer, reason=reason)
                else:
                    for response in await asyncio.to_thread(self.live.receive, packet, peer):
                        self.transport.sendto(response, peer)
            except Exception as exc:
                LOG.error('Gateway SMS registration processing failed (%s)', type(exc).__name__)


class RadminConnections:
    def __init__(self, settings, key, allowed, broker=None):
        self.settings = settings
        self.key = key
        self.allowed = allowed
        self.admission = TcpAdmission(pending_limit=PENDING_LIMIT, pending_per_source=PENDING_PER_SOURCE,
                                      registered_limit=REGISTERED_LIMIT)
        self.active = {}
        self.broker = broker
        self.logs = system_logs.Channels(settings, key)

    async def handle(self, reader, writer):
        peer = writer.get_extra_info('peername')
        if not peer or IPv4Address(peer[0]) not in self.allowed:
            writer.close()
            return
        self.admission.start(writer, peer[0])
        entry = None
        device_id = None
        connection_id = uid()
        try:
            result = await receive_radmin(reader, lambda: asyncio.to_thread(radmin_candidates, self.settings,
                                                                            self.key, peer[0]))
            if result and result[0]['telnet']:
                terminal, incoming, secret, tail = result
                if self.admission.promote(writer):
                    stream = remote.RadminStream(TcpStream(reader, writer), incoming, secret, tail)
                    await self.logs.park(terminal, peer[0], stream, secret)
                return
            accepted = (await asyncio.to_thread(accept_radmin, self.settings, result[0], peer, connection_id,
                                                promote=lambda: self.admission.promote(writer))
                        if result is not None else False)
            if not accepted:
                reason = ('radmin_registration_invalid' if result is None else
                          'tcp_registered_limit' if accepted is None else 'credential_unavailable')
                await asyncio.to_thread(device_connections.rejected, self.settings, 'radmin', 'tcp', peer, reason=reason)
                return
            entry, incoming, secret, tail = result
            device_id = entry['device_id']
            if self.broker is not None:
                stream = remote.RadminStream(TcpStream(reader, writer), incoming, secret, tail)
                await self.broker.park((device_id, entry['generation']), stream, device_host(entry['device_host']))
                return
            if old := self.active.get(device_id):
                old.close()
            self.active[device_id] = writer
            # A registered device waits for application bytes. Registration has no acknowledgement.
            async with asyncio.timeout(1800):
                await reader.read(1)
        except (TimeoutError, ConnectionError, InvalidTag):
            pass
        except Exception:
            LOG.error('Gateway RADMIN registration processing failed')
        finally:
            if self.active.get(device_id) is writer:
                del self.active[device_id]
            writer.close()
            self.admission.remove(writer)
            if device_id is not None:
                try:
                    await asyncio.to_thread(close_radmin, self.settings, entry, peer, connection_id)
                except Exception:
                    LOG.error('RADMIN connection close could not be recorded')


async def listen(settings, host, sms_port, radmin_port, network):
    host = str(IPv4Address(host))
    allowed = DeviceNetworks(network)
    key = registration.wrapping_key(settings)
    with Connection(settings) as db:
        require_current_schema(db)
    config = native_config(settings)
    broker = NativeBroker() if config else None
    connections = RadminConnections(settings, key, allowed, broker)
    async with await asyncio.start_server(connections.handle, host, radmin_port, family=socket.AF_INET,
                                          start_serving=False) as radmin:
        incoming = SmsDatagrams(settings, key, allowed)
        transport, _ = await asyncio.get_running_loop().create_datagram_endpoint(
            lambda: incoming, local_addr=(host, sms_port), family=socket.AF_INET,
        )
        try:
            with Connection(settings) as db:
                db.execute('UPDATE gateway_credentials SET radmin_connection_id=NULL WHERE radmin_connection_id IS NOT NULL')
                db.execute('UPDATE gateway_credentials SET telnet_peer_ip=NULL,telnet_connection_id=NULL '
                           'WHERE telnet_connection_id IS NOT NULL')
            await radmin.start_serving()
            LOG.info('Gateway registration listeners are active')
            if not config:
                async with asyncio.TaskGroup() as tasks:
                    tasks.create_task(incoming.run())
                    tasks.create_task(incoming.live.run(transport.sendto))
                return
            from uvicorn import Config, Server

            server = Server(Config(create_remote_app(settings, config, broker), host='127.0.0.1',
                                   port=NATIVE_LOOPBACK_PORT, access_log=False, proxy_headers=True,
                                   forwarded_allow_ips='127.0.0.1', limit_concurrency=64))
            tasks = [asyncio.create_task(task) for task in (
                incoming.run(), incoming.live.run(transport.sendto), server.serve(),
                gateway_uptime.run(settings, key, broker),
                gateway_settings.run(settings, key, broker),
                simtest_worker.run(settings, key, broker),
            )]
            try:
                done, _ = await asyncio.wait(tasks, return_when=asyncio.FIRST_COMPLETED)
                for task in done:
                    task.result()
            finally:
                for task in tasks:
                    task.cancel()
                await asyncio.gather(*tasks, return_exceptions=True)
                await broker.close()
        finally:
            transport.close()
