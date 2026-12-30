"""Enrollment, scoped reader observations, and durable PC/SC source leases."""
from dataclasses import dataclass
import re

from goipcore.pcsc import PcscError
from goipcore.pcsc_session import Fence
from goipcore.pcsc_wire import ident
from portal.resources import audit, row

from .card_diagnostics import save_atr
from .database import Connection
from .jobs import QueueError, active_attempt, change_status, close_attempt, snapshot_matches, start_attempt


ADMIN = {'username': 'pcsc-admin'}
READ_STATES = ('unavailable', 'needs_approval', 'empty', 'present')
RECENT = "last_seen > clock_timestamp()-INTERVAL '12 seconds'"
# Older HTTPS sessions could share both the token and the epoch. Require
# a fresh login for an ambiguous session before it can carry a card request.
UNIQUE_SESSION = """NOT EXISTS (SELECT 1 FROM pcsc_agents peer
    WHERE peer.exchange_token_id=a.exchange_token_id AND peer.connection_epoch=a.connection_epoch
    AND peer.id<>a.id AND peer.connected AND NOT peer.revoked)"""
LIVE = f"""(a.connected AND NOT a.revoked AND a.{RECENT} AND
    (a.exchange_principal_id IS NULL OR EXISTS (SELECT 1 FROM external_tokens tx
     JOIN users u ON u.id=tx.principal_id JOIN group_memberships g ON g.user_id=u.id AND g.group_id=a.group_id
     WHERE {UNIQUE_SESSION} AND tx.id=a.exchange_token_id AND tx.revoked_at IS NULL AND tx.expires_at>clock_timestamp()
     AND 'pcsc.exchange'=ANY(tx.scopes) AND tx.principal_id=a.exchange_principal_id AND u.enabled=1 AND u.role='operator')))"""


@dataclass(frozen=True)
class Grant:
    job_id: str
    agent: str
    fence: Fence


def grant_from(card):
    return Grant(card['job_id'], card['agent_id'], Fence(card['connection_epoch'], card['reader_id'], card['card_epoch'],
                                                        card['generation'], card['fence']))


def metadata(db, user, kind):
    where, parameters = ('TRUE', ()) if user['role'] == 'admin' else (
        'EXISTS (SELECT 1 FROM group_memberships m WHERE m.user_id=? AND m.group_id=a.group_id)', (user['id'],),
    )
    if kind == 'pcsc-agents':
        fields = f'a.id,a.group_id,a.os,a.connection_epoch,a.last_seen,a.revoked,{LIVE} AS connected'
        tables = 'pcsc_agents a'
    else:
        fields = ('r.id,r.agent_id,r.source_id,r.card_epoch, '
                  f"CASE WHEN {LIVE} THEN r.state ELSE 'unknown' END AS state, "
                  f'({LIVE} AND r.sim_id IS NOT NULL) AS identified')
        tables = 'pcsc_readers r JOIN pcsc_agents a ON a.id=r.agent_id'
    items = list(db.execute(f'SELECT {fields} FROM {tables} WHERE {where} ORDER BY 1,2', parameters))
    for item in items:
        if item.get('last_seen'):
            item['last_seen'] = item['last_seen'].isoformat()
    return {'items': items}


def invalidate(db, agent):
    db.execute("UPDATE pcsc_readers SET state='unknown',card_epoch=0,sim_id=NULL WHERE agent_id=?", (agent,))
    db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE agent_id=? AND ended_at IS NULL', (agent,))


def enroll(db, user, agent, group, fingerprint):
    ident(agent)
    if not isinstance(fingerprint, str) or not re.fullmatch('[0-9a-f]{64}', fingerprint):
        raise ValueError('Use a lowercase SHA-256 client certificate fingerprint')
    row(db, 'groups', group)
    db.execute('INSERT INTO pcsc_agents (id,group_id,certificate_hash) VALUES(?,?,?)', (agent, group, fingerprint))
    audit(db, user, 'pcsc.enrolled', agent)


def configure_reader(db, user, agent, reader_id, source_id):
    ident(agent)
    ident(reader_id)
    source = row(db, 'sim_sources', source_id)
    node = db.execute('SELECT group_id,exchange_principal_id FROM pcsc_agents WHERE id=? AND NOT revoked FOR UPDATE', (agent,)).fetchone()
    if source['kind'] != 'pcsc_reader' or not node or node['group_id'] != source['group_id']:
        raise ValueError('Use a PC/SC source in the enrolled agent group')
    if node['exchange_principal_id'] and db.execute('SELECT 1 FROM pcsc_readers WHERE agent_id=?', (agent,)).fetchone():
        raise ValueError('Use one agent for each HTTPS reader')
    db.execute('INSERT INTO pcsc_readers (agent_id,id,source_id) VALUES(?,?,?)', (agent, reader_id, source_id))
    audit(db, user, 'pcsc.reader_configured', source_id)


def revoke(db, user, agent):
    updated = db.execute('UPDATE pcsc_agents SET connected=false,revoked=true WHERE id=? AND NOT revoked', (agent,))
    if updated.rowcount:
        invalidate(db, agent)
        audit(db, user, 'pcsc.revoked', agent)
    return bool(updated.rowcount)


def identify(db, user, agent, reader_id, epoch, card, sim_id):
    sim = row(db, 'sims', sim_id)
    updated = db.execute(
        'UPDATE pcsc_readers r SET sim_id=? FROM pcsc_agents a,sim_sources s WHERE a.id=r.agent_id AND s.id=r.source_id '
        'AND a.id=? AND r.id=? AND a.connection_epoch=? AND a.connected AND NOT a.revoked AND NOT a.draining '
        f"AND {LIVE} AND r.card_epoch=? AND r.state='present' AND s.id=? AND s.enabled=1 AND a.group_id=s.group_id AND a.group_id=? "
        'AND (r.sim_id IS NULL OR r.sim_id=?)', (sim_id, agent, reader_id, epoch, card, sim['source_id'], sim['group_id'], sim_id),
    ) if sim['enabled'] and sim['slot_id'] is None else None
    if updated and updated.rowcount:
        audit(db, user, 'pcsc.card_identified', sim['source_id'])
        return True
    return False


class PcscStore:
    def __init__(self, settings):
        self.settings = settings

    def enroll(self, agent, group, fingerprint):
        with Connection(self.settings) as db, db.write_transaction():
            return enroll(db, ADMIN, agent, group, fingerprint)

    def configure_reader(self, agent, reader_id, source_id):
        with Connection(self.settings) as db, db.write_transaction():
            return configure_reader(db, ADMIN, agent, reader_id, source_id)

    def connect(self, agent, fingerprint, operating_system):
        if operating_system not in ('windows', 'linux'):
            raise PcscError('unsupported')
        with Connection(self.settings) as db, db.write_transaction():
            node = db.execute('UPDATE pcsc_agents SET connected=true,connection_epoch=connection_epoch+1,os=?, '
                              'last_seen=clock_timestamp() WHERE id=? AND certificate_hash=? AND NOT revoked '
                              'RETURNING connection_epoch', (operating_system, agent, fingerprint)).fetchone()
            if node is None:
                raise PcscError('stale')
            invalidate(db, agent)
            return node['connection_epoch']

    def disconnect(self, agent, epoch):
        with Connection(self.settings) as db, db.write_transaction():
            updated = db.execute('UPDATE pcsc_agents SET connected=false WHERE id=? AND connection_epoch=?', (agent, epoch))
            if updated.rowcount:
                invalidate(db, agent)

    def revoke(self, agent):
        with Connection(self.settings) as db, db.write_transaction():
            return revoke(db, ADMIN, agent)

    def inventory(self, agent, epoch, values):
        if not isinstance(values, list) or len(values) > 48:
            raise PcscError('invalid')
        ids = set()
        for value in values:
            if not isinstance(value, dict) or set(value) != {'id', 'card_epoch', 'state'}:
                raise PcscError('invalid')
            ident(value['id'])
            if (type(value['card_epoch']) is not int or not 1 <= value['card_epoch'] < 2**63
                    or value['state'] not in READ_STATES or value['id'] in ids):
                raise PcscError('invalid')
            ids.add(value['id'])
        with Connection(self.settings) as db, db.write_transaction():
            updated = db.execute('UPDATE pcsc_agents SET last_seen=clock_timestamp() '
                                 'WHERE id=? AND connection_epoch=? AND connected AND NOT revoked', (agent, epoch))
            if not updated.rowcount:
                return False
            for value in values:
                changed = db.execute(
                    'UPDATE pcsc_readers SET state=?,card_epoch=?,sim_id=NULL WHERE agent_id=? AND id=? '
                    'AND (card_epoch<? OR (card_epoch=? AND state<>?))',
                    (value['state'], value['card_epoch'], agent, value['id'], value['card_epoch'],
                     value['card_epoch'], value['state']),
                )
                if changed.rowcount:
                    db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE agent_id=? AND reader_id=? '
                               'AND ended_at IS NULL', (agent, value['id']))
            missing = db.execute("UPDATE pcsc_readers SET state='unavailable',sim_id=NULL WHERE agent_id=? AND NOT(id=ANY(?)) "
                                 "AND state NOT IN ('unavailable','unknown') RETURNING id", (agent, list(ids))).fetchall()
            for reader in missing:
                db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE agent_id=? AND reader_id=? '
                           'AND ended_at IS NULL', (agent, reader['id']))
            return True

    def identify(self, agent, reader_id, epoch, card, sim_id):
        with Connection(self.settings) as db, db.write_transaction():
            return identify(db, ADMIN, agent, reader_id, epoch, card, sim_id)

    def allocate(self, job_id, seconds, attempt=None):
        if type(seconds) is not int or not 5 <= seconds <= 60:
            raise QueueError('Use a PC/SC source lease from 5 to 60 seconds')
        with Connection(self.settings) as db, db.write_transaction():
            plan = db.execute('SELECT p.*,j.status,j.kind FROM job_plans p JOIN jobs j ON j.id=p.job_id WHERE p.job_id=?',
                              (job_id,)).fetchone()
            if (not plan or plan['kind'] != 'sim.bind' or plan['execution_mode'] != 'pcsc_lab'
                    or not snapshot_matches(db, job_id) or (attempt is None and plan['status'] != 'simulated')):
                raise QueueError('Use a current PC/SC binding job')
            if attempt is None:
                from .external_auth import dispatch_allowed
                if not dispatch_allowed(db, job_id):
                    raise QueueError('The external PC/SC grant expired or the card changed')
            binding = row(db, 'bindings', plan['binding_id'])
            if binding['observed_state'] != 'unknown':
                raise QueueError('The PC/SC lab requires an unobserved binding')
            reader = db.execute(
                'SELECT r.*,a.connection_epoch FROM pcsc_readers r JOIN pcsc_agents a ON r.agent_id=a.id '
                'JOIN sim_sources s ON s.id=r.source_id WHERE r.source_id=? AND r.sim_id=? AND r.state=\'present\' '
                f'AND a.exchange_principal_id IS NULL AND a.connected AND NOT a.revoked AND NOT a.draining AND {RECENT} AND s.group_id=a.group_id',
                (plan['source_id'], plan['sim_id']),
            ).fetchone()
            if reader is None:
                raise QueueError('The current reader card requires identification')
            db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE expires_at<=clock_timestamp() '
                       'AND (source_id=? OR sim_id=?) AND ended_at IS NULL', (plan['source_id'], plan['sim_id']))
            if db.execute('SELECT fence FROM pcsc_leases WHERE (source_id=? OR sim_id=?) AND ended_at IS NULL',
                          (plan['source_id'], plan['sim_id'])).fetchone():
                raise QueueError('The PC/SC source already has an active owner')
            if attempt is not None and (attempt.job_id != job_id or not start_attempt(db, attempt)):
                raise QueueError('The PC/SC binding attempt is stale')
            card = db.execute(
                'INSERT INTO pcsc_leases (job_id,binding_id,generation,sim_id,source_id,agent_id,reader_id,connection_epoch,card_epoch,expires_at) '
                "VALUES(?,?,?,?,?,?,?,?,?,clock_timestamp()+(?*INTERVAL '1 second')) RETURNING *",
                (job_id, binding['id'], binding['generation'], plan['sim_id'], plan['source_id'], reader['agent_id'],
                 reader['id'], reader['connection_epoch'], reader['card_epoch'], seconds),
            ).fetchone()
            return grant_from(card)

    def _remaining(self, db, grant):
        card = db.execute(
            'SELECT l.*,FLOOR(EXTRACT(EPOCH FROM (l.expires_at-clock_timestamp()))*1000)::integer AS remaining '
            'FROM pcsc_leases l JOIN pcsc_agents a ON a.id=l.agent_id AND a.connection_epoch=l.connection_epoch '
            'JOIN pcsc_readers r ON r.agent_id=l.agent_id AND r.id=l.reader_id AND r.card_epoch=l.card_epoch '
            'AND r.sim_id=l.sim_id JOIN sim_sources s ON s.id=r.source_id '
            'WHERE l.fence=? AND l.ended_at IS NULL AND l.expires_at>clock_timestamp() '
            "AND r.state='present' AND a.connected AND NOT a.revoked "
            f'AND {RECENT} AND a.group_id=s.group_id', (grant.fence.token,),
        ).fetchone()
        if (card is None or grant_from(card) != grant or card['remaining'] < 1 or not snapshot_matches(db, grant.job_id)
                or row(db, 'bindings', card['binding_id'])['observed_state'] != 'unknown'):
            return 0
        return card['remaining']

    def remaining(self, grant):
        with Connection(self.settings) as db, db.write_transaction():
            return self._remaining(db, grant)

    def observe_atr(self, grant, atr):
        with Connection(self.settings) as db, db.write_transaction():
            if self._remaining(db, grant):
                card = db.execute('SELECT s.id,s.iccid,s.imsi FROM sims s JOIN pcsc_leases l ON l.sim_id=s.id '
                                  'WHERE l.fence=?', (grant.fence.token,)).fetchone()
                save_atr(db, card, atr, 'pcsc')

    def end(self, grant):
        with Connection(self.settings) as db, db.write_transaction():
            db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE fence=? AND job_id=? AND ended_at IS NULL',
                       (grant.fence.token, grant.job_id))

    def finish_bind(self, attempt, grant, outcome):
        with Connection(self.settings) as db, db.write_transaction():
            active_attempt(db, attempt, ('dispatching',))
            if outcome == 'simulated' and not self._remaining(db, grant):
                outcome = 'unknown'
            close_attempt(db, attempt.attempt_id, outcome, require_lease=True)
            change_status(db, attempt.job_id, outcome, 'PC/SC lab source open ' + outcome)
            return outcome

    def begin_release(self, attempt):
        with Connection(self.settings) as db, db.write_transaction():
            plan = db.execute('SELECT p.*,j.kind FROM job_plans p JOIN jobs j ON j.id=p.job_id WHERE p.job_id=?',
                              (attempt.job_id,)).fetchone()
            if plan is None or (plan['kind'], plan['execution_mode']) != ('sim.unbind', 'pcsc_lab'):
                raise QueueError('Use a PC/SC release job')
            binding = row(db, 'bindings', plan['binding_id'])
            if binding['observed_state'] != 'unknown' or not start_attempt(db, attempt):
                raise QueueError('The PC/SC release attempt is stale')
            card = db.execute(
                'SELECT * FROM pcsc_leases WHERE binding_id=? AND ended_at IS NULL ORDER BY fence DESC LIMIT 1',
                (binding['id'],),
            ).fetchone()
            return grant_from(card) if card else None

    def finish_release(self, attempt, outcome):
        with Connection(self.settings) as db, db.write_transaction():
            active_attempt(db, attempt, ('dispatching',))
            if outcome == 'simulated' and snapshot_matches(db, attempt.job_id):
                changed = db.execute("UPDATE bindings SET desired_state='released' FROM job_plans p WHERE p.job_id=? "
                                     "AND id=p.binding_id AND generation=p.binding_generation AND observed_state='unknown' "
                                     "AND desired_state='release_requested'", (attempt.job_id,))
                if not changed.rowcount:
                    outcome = 'unknown'
            else:
                outcome = 'unknown'
            close_attempt(db, attempt.attempt_id, outcome, require_lease=True)
            change_status(db, attempt.job_id, outcome, 'PC/SC lab source release ' + outcome)
            return outcome
