"""An outbound HTTPS reader. Only the admitted SIM relay can originate card requests."""
from hashlib import sha256
import re
from secrets import token_bytes
from threading import BoundedSemaphore
from time import monotonic

import psycopg
from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives import hashes
from cryptography.hazmat.primitives.ciphers.aead import AESGCM
from cryptography.hazmat.primitives.kdf.hkdf import HKDF

from goipcore.card_transport import ATR, response_apdu, short_apdu
from goipcore.pcsc_wire import ident
from goipcore.subscription import integer
from portal.db import uid
from portal.resources import APIError, audit

from . import pcsc_store
from .database import Connection

# Leave thread-pool capacity for replies and normal traffic. One listener per
# outstanding poll. A notification never carries a card command or a result.
WAITERS = BoundedSemaphore(16)
TIMEOUT = 4
ACTIVE = f"""a.connected AND NOT a.revoked AND a.{pcsc_store.RECENT} AND {pcsc_store.UNIQUE_SESSION}
    AND t.id=a.exchange_token_id AND t.principal_id=a.exchange_principal_id
    AND t.revoked_at IS NULL AND t.expires_at>clock_timestamp() AND 'pcsc.exchange'=ANY(t.scopes)
    AND EXISTS (SELECT 1 FROM group_memberships m JOIN users u ON u.id=m.user_id
        WHERE m.user_id=t.principal_id AND m.group_id=a.group_id AND u.enabled=1 AND u.role='operator')"""

# Check the route and reader on both sides of each transfer. Moving the
# source, changing a card, withdrawing a profile or releasing the line
# closes the path, including any result still in transit.
OWNER = f"""SELECT p.source_id,p.agent_id,p.connection_epoch,p.card_epoch,p.generation,p.fence,p.binding_id
    FROM pcsc_leases p JOIN pcsc_agents a ON a.id=p.agent_id
    JOIN external_tokens t ON t.id=a.exchange_token_id JOIN pcsc_readers r ON r.agent_id=a.id AND r.id=p.reader_id
    JOIN sim_sources src ON src.id=p.source_id AND src.group_id=a.group_id AND src.enabled=1
    JOIN sims s ON s.id=p.sim_id AND s.enabled=1 AND s.group_id=a.group_id AND s.source_id=src.id
    JOIN bindings b ON b.id=p.binding_id AND b.generation=p.generation AND b.sim_id=s.id AND b.desired_state='bound'
    JOIN lines l ON l.id=b.line_id JOIN devices d ON d.id=l.device_id AND d.enabled=1 AND d.group_id=a.group_id
    JOIN device_profiles f ON f.id=d.profile_id AND f.model=d.model AND f.firmware=d.firmware
    JOIN native_sim_routes n ON n.binding_id=b.id AND n.pcsc_fence=p.fence AND n.generation=p.generation
    JOIN remote_sim_credentials c ON c.device_id=d.id AND c.ordinal=l.ordinal AND c.role=2 AND c.line_session_id=n.line_session
    JOIN job_attempts attempt ON attempt.id=n.attempt_id AND attempt.job_id=p.job_id
    JOIN job_plans plan ON plan.job_id=p.job_id AND plan.profile_id=f.id
    JOIN external_job_authority auth ON auth.job_id=p.job_id
    JOIN external_tokens manager ON manager.id=auth.token_id
    WHERE {ACTIVE} AND p.ended_at IS NULL AND p.expires_at>clock_timestamp() AND n.closed_at IS NULL
    AND (attempt.phase='succeeded' OR (attempt.phase='dispatching' AND attempt.lease_until>clock_timestamp()))
    AND manager.revoked_at IS NULL AND manager.expires_at>clock_timestamp()
    AND EXISTS (SELECT 1 FROM group_memberships mm JOIN users mu ON mu.id=mm.user_id
                WHERE mm.user_id=manager.principal_id AND mm.group_id=a.group_id AND mu.enabled=1 AND mu.role='operator')
    AND r.source_id=src.id AND r.sim_id=s.id AND r.state='present' AND src.kind='pcsc_reader'
    AND p.connection_epoch=a.connection_epoch AND p.card_epoch=r.card_epoch
    AND jsonb_exists(f.capabilities,'sim.bind') AND f.evidence_kind='hardware' AND jsonb_exists(f.capabilities,'pcsc.t0') AND c.data_format='long'"""


def connect(db, actor, agent, body):
    if body['os'] not in ('windows', 'linux') or actor['role'] != 'operator':
        raise APIError(422, 'Use an operator service identity and a supported reader OS')
    reader = ident(body['reader_id'])
    # external_api.write holds the database write lock during allocation. A token can
    # serve several agents. A poll for the wrong source must fail even at first login.
    item = db.execute("""UPDATE pcsc_agents a SET connected=true,os=?,exchange_token_id=?,
        connection_epoch=(SELECT max(peer.connection_epoch)+1 FROM pcsc_agents peer
                          WHERE peer.exchange_principal_id=a.exchange_principal_id),
        poll_sequence=0,last_seen=clock_timestamp()
        FROM pcsc_readers r,sim_sources s,group_memberships m WHERE a.id=? AND NOT a.revoked AND NOT a.draining
        AND a.exchange_principal_id=? AND m.user_id=a.exchange_principal_id AND m.group_id=a.group_id
        AND r.agent_id=a.id AND r.id=? AND r.source_id=s.id AND s.group_id=a.group_id AND s.enabled=1
        AND s.kind='pcsc_reader' RETURNING a.connection_epoch,r.source_id""",
        (body['os'],actor['token_id'],agent,actor['id'],reader)).fetchone()
    if not item:
        raise APIError(404, 'No available reader for this service identity')
    pcsc_store.invalidate(db, agent)
    audit(db, actor, 'pcsc.connected', agent)
    return item


def check_session(db, actor, agent, result):
    if not db.execute(f"""SELECT 1 FROM pcsc_agents a JOIN external_tokens t ON t.id=a.exchange_token_id
        JOIN pcsc_readers r ON r.agent_id=a.id WHERE {ACTIVE} AND a.id=? AND a.connection_epoch=?
        AND r.source_id=? AND a.exchange_token_id=?""",
        (agent,result['connection_epoch'],result['source_id'],actor['token_id'])).fetchone():
        raise APIError(409, 'Start a new reader session')


def cipher(settings):
    if not settings.gateway_wrapping_key:
        raise APIError(503, 'The SIM relay key is unavailable')
    key = bytes.fromhex(settings.gateway_wrapping_key.get_secret_value())
    return AESGCM(HKDF(algorithm=hashes.SHA256(), length=32, salt=None,
                       info=b'OpenGoIP/pcsc-exchange/v1').derive(key))


def sealed(aead, data, context):
    iv = token_bytes(12)
    return iv + aead.encrypt(iv, data, context)


def opened(aead, data, context):
    try:
        return aead.decrypt(data[:12], data[12:], context)
    except InvalidTag as exc:
        raise ValueError('Invalid PC/SC exchange') from exc


def channel(source):
    return 'pcsc_' + sha256(source.encode()).hexdigest()[:40]


def listen(db, source):
    db.execute('LISTEN ' + channel(source))


def wake(db, source):
    db.execute("SELECT pg_notify(?, '')", (channel(source),))


def wait(db, seconds):
    notices = db.raw.notifies(timeout=seconds, stop_after=1)
    try:
        return next(notices, None) is not None
    finally:
        notices.close()


def reader(db, actor, source, epoch):
    result = db.execute(f"""SELECT r.agent_id,r.card_epoch,r.state,a.poll_sequence
        FROM pcsc_readers r JOIN pcsc_agents a ON a.id=r.agent_id JOIN external_tokens t ON t.id=a.exchange_token_id
        JOIN sim_sources s ON s.id=r.source_id AND s.group_id=a.group_id AND s.enabled=1 AND s.kind='pcsc_reader'
        WHERE {ACTIVE} AND a.connection_epoch=? AND a.exchange_token_id=? AND r.source_id=? FOR UPDATE OF a,r""",
        (epoch,actor['token_id'],source)).fetchone()
    if not result:
        raise APIError(409, 'The reader session is unavailable or expired')
    return result


def exchange(db, actor, source, body, aead, epoch, card, key):
    seq = integer(body['sequence'], 1, 2**63-1)
    delay = integer(body.get('wait_ms', 2000), 0, 3000)
    state = body['state']
    if state not in pcsc_store.READ_STATES or key != f'{epoch}-{seq}':
        raise APIError(422, 'Use a supported state and the connection_epoch-sequence key')
    if delay:
        listen(db, source)
    with db.raw.transaction():
        current = reader(db, actor, source, epoch)
        if seq <= current['poll_sequence'] or card < current['card_epoch'] or (
                card == current['card_epoch'] and state != current['state']):
            raise APIError(409, 'Advance the poll sequence and increment the card epoch on each state change')
        db.execute('UPDATE pcsc_agents SET poll_sequence=?,last_seen=clock_timestamp() WHERE id=?',
                   (seq,current['agent_id']))
        if card != current['card_epoch']:
            db.execute('UPDATE pcsc_readers SET state=?,card_epoch=?,sim_id=NULL WHERE source_id=?', (state,card,source))
            db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE source_id=? AND ended_at IS NULL',
                       (source,))
    for attempt in range(2):
        with db.raw.transaction():
            active = reader(db, actor, source, epoch)
            if seq != active['poll_sequence'] or card != active['card_epoch']:
                raise APIError(409, 'Another poll superseded this request')
            owner = db.execute(OWNER + ' AND p.source_id=?', (source,)).fetchone()
            if owner:
                request = db.execute("""UPDATE pcsc_exchanges SET claimed=true
                    WHERE fence=? AND NOT claimed AND expires_at>clock_timestamp()
                    RETURNING id,operation,request_bytes,
                    ceil(extract(epoch FROM expires_at-clock_timestamp())*1000)::int AS remaining""",
                    (owner['fence'],)).fetchone()
                if request:
                    command = {'request_id': request['id'], 'operation':request['operation'],
                               'timeout_ms':max(0,request['remaining']), 'generation':owner['generation']}
                    if request['operation']=='transmit':
                        command['data'] = opened(aead,request['request_bytes'],request['id'].encode()).hex()
                    return {'lease':owner['fence'], 'command':command}
        if attempt or not delay or not WAITERS.acquire(blocking=False):
            break
        try:
            # Always check once more. A notification can arrive during a query.
            wait(db, delay/1000)
        finally:
            WAITERS.release()
    return {'lease': owner['fence'] if owner else None, 'command': None}


def reply(db, actor, source, body, aead, epoch, card, key):
    request = ident(body['request_id'])
    if key != request or body['status'] not in ('ok', 'error'):
        raise APIError(422, 'Use the request ID as the key and a valid reply status')
    with db.raw.transaction():
        current = reader(db, actor, source, epoch)
        owner = db.execute(OWNER + ' AND p.source_id=?', (source,)).fetchone()
        if not owner or current['card_epoch'] != card:
            raise APIError(409, 'The card lease expired')
        item = db.execute("""SELECT operation FROM pcsc_exchanges WHERE fence=? AND id=? AND claimed
                           AND result_bytes IS NULL AND expires_at>clock_timestamp() FOR UPDATE""",
                          (owner['fence'],request)).fetchone()
        if item is None:
            raise APIError(409, 'This command is no longer pending')
        result = b''
        if body['status'] == 'ok':
            if not isinstance(body.get('data'),str) or not re.fullmatch('[a-fA-F0-9]{4,516}',body['data']):
                raise APIError(422,'Send the complete card response in hexadecimal')
            result = bytes.fromhex(body['data'])
            if item['operation']=='reset':
                if body.get('protocol') != 'T=0' or ATR.parse(result).protocols != {0}:
                    raise APIError(422, 'The admitted profile requires a direct T=0 card')
            else:
                if 'protocol' in body:
                    raise APIError(422, 'Only reset results include a protocol')
                response_apdu(result)
        elif 'data' in body or 'protocol' in body:
            raise APIError(422, 'Omit card data for an unsuccessful exchange')
        db.execute('UPDATE pcsc_exchanges SET result_bytes=? WHERE id=?',
                   (sealed(aead, result, ('reply:'+request).encode()),request))
        wake(db, request)
    return {'accepted': True}


def transfer(db, settings, actor, source, action, body, key):
    if not key:
        raise APIError(400, 'Required: Idempotency-Key')
    epoch, card = (integer(body[k], 1, 2**63-1) for k in ('connection_epoch', 'card_epoch'))
    handler = exchange if action == 'exchange' else reply
    return handler(db, actor, source, body, cipher(settings), epoch, card, key)


class Provider:
    """A synchronous card provider for the native listener's per-line thread."""
    def __init__(self, settings, fence):
        self.settings = settings
        self.fence = fence
        self.aead = cipher(settings)

    def call(self, operation, data):
        request = uid()
        deadline = monotonic() + TIMEOUT
        # A dedicated connection prevents LISTEN state from entering a pool.
        try:
            with Connection(self.settings) as db:
                listen(db, request)
                with db.raw.transaction():
                    owner = db.execute(OWNER + ' AND p.fence=?', (self.fence,)).fetchone()
                    if not owner:
                        raise ValueError('Closed PC/SC route')
                    db.execute('DELETE FROM pcsc_exchanges WHERE expires_at<=clock_timestamp()')
                    db.execute("""INSERT INTO pcsc_exchanges(fence,id,operation,request_bytes,expires_at)
                        VALUES(?,?,?,?,clock_timestamp()+?*interval '1 second')""",
                        (self.fence,request,operation,sealed(self.aead,data,request.encode()),TIMEOUT))
                    wake(db, owner['source_id'])
                try:
                    while monotonic() < deadline:
                        item = db.execute('SELECT result_bytes FROM pcsc_exchanges WHERE id=? '
                                          'AND expires_at>clock_timestamp()', (request,)).fetchone()
                        if not item:
                            break
                        if item['result_bytes']:
                            if not db.execute(OWNER+' AND p.fence=?',(self.fence,)).fetchone():
                                break
                            result = opened(self.aead, item['result_bytes'], ('reply:'+request).encode())
                            if result:
                                return result
                            break
                        wait(db, min(.1, max(0, deadline-monotonic())))
                finally:
                    db.execute('DELETE FROM pcsc_exchanges WHERE id=?', (request,))
        except psycopg.Error as error:
            raise ValueError('PC/SC exchange unavailable') from error
        raise ValueError('Unconfirmed PC/SC exchange')

    def reset(self):
        return self.call('reset', b'')

    def transmit(self, apdu):
        return response_apdu(self.call('transmit',short_apdu(apdu)))
