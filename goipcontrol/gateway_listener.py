"""Opt-in native listeners for gateway registration on the device network."""

import asyncio
from ipaddress import IPv4Address
import logging
import socket

from cryptography.exceptions import InvalidTag

from goipcore import remote, sms_wire

from .database import Connection, require_current_schema
from .device_networks import DeviceNetworks
from . import gateway_registration as registration


LOG = logging.getLogger(__name__)
SMS_PROFILE = sms_wire.Profile('gateway-registration')
CONNECTION_LIMIT = 64


def sms_registration(settings, key, packet, source):
    if not packet.startswith(b'req:'):
        return None
    event = sms_wire.parse_event(packet, SMS_PROFILE)
    with Connection(settings) as db:
        credential = db.execute(
            registration.CREDENTIALS +
            "AND c.protocol='sms' AND c.wire_id=? AND (c.source_ip=? OR c.source_ip IS NULL) "
            'AND EXISTS(SELECT 1 FROM lines l WHERE l.device_id=c.device_id AND l.ordinal=c.line)',
            (event.wire_id, source),
        ).fetchone()
        if credential is not None and event.authenticated(registration.decrypt(key, credential)):
            with db.write_transaction():
                if registration.record(db, credential['generation']):
                    return sms_wire.acknowledge(event)
    return None


def radmin_candidates(settings, key, source):
    with Connection(settings) as db:
        items = db.execute(registration.CREDENTIALS +
                           "AND c.protocol='radmin' AND (c.source_ip=? OR c.source_ip IS NULL)",
                           (source,)).fetchall()
    by_key = {}
    for item in items:
        try:
            secret = registration.decrypt(key, item)
        except InvalidTag:
            continue
        by_key.setdefault(secret, {})[item['wire_id']] = item
    return [(entries, remote.RC4(secret), remote.Registration(set(entries)))
            for secret, entries in by_key.items()]


async def receive_radmin(reader, candidates):
    async with asyncio.timeout(5):
        while candidates and (packet := await reader.read(256)):
            pending = []
            for entries, cipher, parser in candidates:
                try:
                    result = parser.feed(cipher.update(packet))
                except ValueError:
                    continue
                if result is None:
                    pending.append((entries, cipher, parser))
                elif not result[1]:
                    return entries[result[0]]
            candidates = pending
    return None


def accept_radmin(settings, generation):
    with Connection(settings) as db, db.write_transaction():
        return registration.record(db, generation)


class SmsDatagrams(asyncio.DatagramProtocol):
    def __init__(self, settings, key, allowed):
        self.settings = settings
        self.key = key
        self.allowed = allowed
        self.queue = asyncio.Queue(maxsize=64)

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
                reply = await asyncio.to_thread(sms_registration, self.settings, self.key, packet, peer[0])
                if reply is not None:
                    self.transport.sendto(reply, peer)
            except (ValueError, InvalidTag):
                continue
            except Exception:
                LOG.error('Gateway SMS registration processing failed')


class RadminConnections:
    def __init__(self, settings, key, allowed):
        self.settings = settings
        self.key = key
        self.allowed = allowed
        self.pending = 0
        self.active = {}

    async def handle(self, reader, writer):
        peer = writer.get_extra_info('peername')
        if not peer or IPv4Address(peer[0]) not in self.allowed or self.pending >= CONNECTION_LIMIT:
            writer.close()
            return
        self.pending += 1
        device_id = None
        try:
            candidates = await asyncio.to_thread(radmin_candidates, self.settings, self.key, peer[0])
            result = await receive_radmin(reader, candidates)
            if result is None:
                return
            if not await asyncio.to_thread(accept_radmin, self.settings, result['generation']):
                return
            device_id = result['device_id']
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
            self.pending -= 1
            if self.active.get(device_id) is writer:
                del self.active[device_id]
            writer.close()


async def listen(settings, host, sms_port, radmin_port, network):
    host = str(IPv4Address(host))
    allowed = DeviceNetworks(network)
    key = registration.wrapping_key(settings)
    with Connection(settings) as db:
        require_current_schema(db)
    connections = RadminConnections(settings, key, allowed)
    async with await asyncio.start_server(connections.handle, host, radmin_port, family=socket.AF_INET):
        incoming = SmsDatagrams(settings, key, allowed)
        transport, _ = await asyncio.get_running_loop().create_datagram_endpoint(
            lambda: incoming, local_addr=(host, sms_port), family=socket.AF_INET,
        )
        LOG.info('Gateway registration listeners are active')
        try:
            await incoming.run()
        finally:
            transport.close()
