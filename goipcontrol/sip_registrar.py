"""SIP registrar and INVITE log for GoIP lines, backed by PostgreSQL.

The protocol work is in goipcore.voice. This module looks up encrypted line
credentials, stores registered contacts and records each authenticated INVITE.
"""

import asyncio
from dataclasses import dataclass
import hmac
from ipaddress import IPv4Address
import logging
from time import monotonic, time

from cryptography.exceptions import InvalidTag

from goipcore.voice import server as sip
from portal.db import uid
from portal.permissions import visibility
from portal.resources import APIError, row

from .database import Connection
from . import device_connections, gateway_registration as registration

LOG = logging.getLogger(__name__)
REALM = 'opengoip'
MAX_BINDINGS = 4
QUEUE = 128


@dataclass(frozen=True)
class GatewayCredential(sip.Credential):
    device_id: str
    line: int


def nonce_secret(key):
    return hmac.digest(key, b'gateway-sip/digest-nonce', 'sha256')


class Directory:
    def __init__(self, settings, key):
        self.settings, self.key = settings, key

    def credential(self, name, peer):
        with Connection(self.settings) as db:
            entry = db.execute(
                'SELECT c.*,l.id AS line_id FROM gateway_credentials c JOIN devices d ON d.id=c.device_id '
                'JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.line '
                "WHERE d.enabled=1 AND c.protocol='sip' AND c.wire_id=? "
                'AND device_source_allowed(c.device_id,c.source_ip,?) ORDER BY c.source_ip NULLS LAST LIMIT 1',
                (name, peer[0]),
            ).fetchone()
        if entry is None:
            return None
        try:
            password = registration.decrypt(self.key, entry).decode('ascii')
        except InvalidTag:
            LOG.error('Cannot decrypt a SIP credential. Check GOIP_GATEWAY_WRAPPING_KEY.')
            return None
        return GatewayCredential(entry['wire_id'], password, entry['generation'], entry['line_id'],
                                 entry['device_id'], entry['line'])

    def register(self, credential, peer, call_id, sequence, bindings):
        with Connection(self.settings) as db, db.write_transaction():
            if not registration.record(db, credential.generation, peer):
                return None     # The credential changed after authentication.
            now = db.execute('SELECT clock_timestamp() AS at').fetchone()['at']
            if db.execute('SELECT 1 FROM sip_bindings WHERE generation=? AND call_id=? AND sequence>? '
                          'AND expires_at>?', (credential.generation, call_id, sequence, now)).fetchone():
                return 'out_of_order'
            db.execute('DELETE FROM sip_bindings WHERE generation=? AND expires_at<=?', (credential.generation, now))
            for binding in bindings:
                if binding.contact == '*':
                    db.execute('DELETE FROM sip_bindings WHERE generation=?', (credential.generation,))
                elif binding.expires == 0:
                    db.execute('DELETE FROM sip_bindings WHERE generation=? AND contact=?',
                               (credential.generation, binding.contact))
                else:
                    # RFC 3261 section 10.3 step 7: an older CSeq from the same Call-ID does not replace a binding.
                    db.execute(
                        'INSERT INTO sip_bindings (generation,contact,peer_ip,peer_port,call_id,sequence,'
                        "registered_at,expires_at) VALUES (?,?,?,?,?,?,?,?::timestamptz+make_interval(secs=>?)) "
                        'ON CONFLICT (generation,contact) DO UPDATE SET peer_ip=EXCLUDED.peer_ip,'
                        'peer_port=EXCLUDED.peer_port,call_id=EXCLUDED.call_id,sequence=EXCLUDED.sequence,'
                        'registered_at=EXCLUDED.registered_at,expires_at=EXCLUDED.expires_at '
                        'WHERE sip_bindings.call_id<>EXCLUDED.call_id OR sip_bindings.sequence<EXCLUDED.sequence',
                        (credential.generation, binding.contact, *peer, call_id, sequence, now, now, binding.expires),
                    )
            db.execute(
                'DELETE FROM sip_bindings WHERE generation=? AND contact NOT IN (SELECT contact FROM sip_bindings '
                'WHERE generation=? ORDER BY registered_at DESC,contact LIMIT ?)',
                (credential.generation, credential.generation, MAX_BINDINGS),
            )
            device_connections.write(db, 'sip', 'udp', 'accepted', peer, credential.device_id, credential.line)
            return [sip.Binding(item['contact'], item['remaining']) for item in db.execute(
                'SELECT contact,GREATEST(1,ceil(extract(epoch FROM expires_at-?)))::int AS remaining '
                'FROM sip_bindings WHERE generation=? ORDER BY contact', (now, credential.generation),
            )]

    def invite(self, credential, peer, invite):
        with Connection(self.settings) as db, db.write_transaction():
            db.execute(
                'INSERT INTO sip_invites (id,line_id,generation,peer_ip,peer_port,call_id,caller,called,status) '
                'VALUES (?,?,?,?,?,?,?,?,?)',
                (uid(), credential.line_id, credential.generation, *peer, invite.call_id[:512], invite.caller,
                 invite.called, invite.status),
            )
            registration.record(db, credential.generation, peer)
            device_connections.write(db, 'sip', 'udp', 'accepted', peer, credential.device_id, credential.line)

    def rejected(self, peer, reason):
        device_connections.rejected(self.settings, 'sip', 'udp', peer, reason=reason)

    def prune(self):
        with Connection(self.settings) as db:
            db.execute('DELETE FROM sip_bindings WHERE expires_at<=clock_timestamp()')


class SipDatagrams(asyncio.DatagramProtocol):
    """One worker handles datagrams and timers in order, so the server needs no locks."""

    def __init__(self, settings, key, allowed):
        self.allowed = allowed
        self.directory = Directory(settings, key)
        self.server = sip.SipServer(self.directory, nonce_secret(key), REALM)
        self.queue = asyncio.Queue(maxsize=QUEUE)

    def connection_made(self, transport):
        self.transport = transport

    def datagram_received(self, packet, peer):
        if len(packet) > 8192 or IPv4Address(peer[0]) not in self.allowed or self.queue.full():
            return
        self.queue.put_nowait((packet, peer))

    async def run(self):
        pruned = monotonic()
        while True:
            try:
                packet, peer = await asyncio.wait_for(self.queue.get(), 0.1)
            except TimeoutError:
                packet = None
            try:
                if packet is not None:
                    for data, address in await asyncio.to_thread(self.server.handle, packet, peer, monotonic(), time()):
                        self.transport.sendto(data, address)
                for data, address in self.server.tick(monotonic()):
                    self.transport.sendto(data, address)
                if monotonic() - pruned >= 60:
                    pruned = monotonic()
                    await asyncio.to_thread(self.directory.prune)
            except Exception as exc:
                LOG.error('Gateway SIP processing failed (%s)', type(exc).__name__)


def read_invites(db, user, query):
    if set(query) - {'line_id', 'limit', 'offset'}:
        raise APIError(422, 'Invalid SIP call filter')
    try:
        limit, offset = int(query.get('limit', 25)), int(query.get('offset', 0))
    except ValueError as exc:
        raise APIError(422, 'Invalid SIP call page') from exc
    if not 1 <= limit <= 100 or not 0 <= offset < 2**31:
        raise APIError(422, 'Invalid SIP call page')
    scope, values = visibility(db, user, 'sip_invites')
    filters, args = [scope], list(values)
    if line_id := query.get('line_id'):
        row(db, 'lines', line_id, user)
        filters.append('line_id=?')
        args.append(line_id)
    where = ' FROM sip_invites WHERE ' + ' AND '.join(filters)
    total = db.execute('SELECT count(*) AS n' + where, args).fetchone()['n']
    fields = 'id,line_id,called,status,received_at' + ('' if user['role'] == 'viewer' else ',caller')
    items = db.execute(f'SELECT {fields}{where} ORDER BY received_at DESC,id DESC LIMIT ? OFFSET ?',
                       (*args, limit, offset)).fetchall()
    for item in items:
        item['received_at'] = item['received_at'].isoformat()
    return {'items': items, 'total': total, 'offset': offset, 'limit': limit}
