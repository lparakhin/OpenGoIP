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
        fields = f'a.id,a.group_id,a.os,a.connection_epoch,a.last_seen,a.revoked,(a.connected AND {RECENT}) AS connected'
        tables = 'pcsc_agents a'
    else:
        fields = ('r.id,r.agent_id,r.source_id,r.card_epoch, '
                  f"CASE WHEN a.connected AND {RECENT} THEN r.state ELSE 'unknown' END AS state, "
                  f'(a.connected AND {RECENT} AND r.sim_id IS NOT NULL) AS identified')
        tables = 'pcsc_readers r JOIN pcsc_agents a ON a.id=r.agent_id'
    items = list(db.execute(f'SELECT {fields} FROM {tables} WHERE {where} ORDER BY 1,2', parameters))
    for item in items:
        if item.get('last_seen'):
            item['last_seen'] = item['last_seen'].isoformat()
    return {'items': items}


class PcscStore:
    def __init__(self, settings):
        self.settings = settings

    def enroll(self, agent, group, fingerprint):
        ident(agent)
        if not re.fullmatch('[0-9a-f]{64}', fingerprint):
            raise ValueError('Use a lowercase SHA-256 client certificate fingerprint')
        with Connection(self.settings) as db, db.write_transaction():
            row(db, 'groups', group)
            db.execute('INSERT INTO pcsc_agents (id,group_id,certificate_hash) VALUES(?,?,?)', (agent, group, fingerprint))
            audit(db, ADMIN, 'pcsc.enrolled', agent)

    def configure_reader(self, agent, reader_id, source_id):
        ident(agent)
        ident(reader_id)
        with Connection(self.settings) as db, db.write_transaction():
            source = row(db, 'sim_sources', source_id)
            node = db.execute('SELECT group_id FROM pcsc_agents WHERE id=? AND NOT revoked', (agent,)).fetchone()
            if source['kind'] != 'pcsc_reader' or not node or node['group_id'] != source['group_id']:
                raise ValueError('Use a PC/SC source in the enrolled agent group')
            db.execute('INSERT INTO pcsc_readers (agent_id,id,source_id) VALUES(?,?,?)', (agent, reader_id, source_id))
            audit(db, ADMIN, 'pcsc.reader_configured', source_id)

    def connect(self, agent, fingerprint, operating_system):
        if operating_system not in ('windows', 'linux'):
            raise PcscError('unsupported')
        with Connection(self.settings) as db, db.write_transaction():
            node = db.execute('UPDATE pcsc_agents SET connected=true,connection_epoch=connection_epoch+1,os=?, '
                              'last_seen=clock_timestamp() WHERE id=? AND certificate_hash=? AND NOT revoked '
                              'RETURNING connection_epoch', (operating_system, agent, fingerprint)).fetchone()
            if node is None:
                raise PcscError('stale')
            self._invalidate(db, agent)
            return node['connection_epoch']

    def _invalidate(self, db, agent):
        db.execute("UPDATE pcsc_readers SET state='unknown',card_epoch=0,sim_id=NULL WHERE agent_id=?", (agent,))
        db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE agent_id=? AND ended_at IS NULL', (agent,))

    def disconnect(self, agent, epoch):
        with Connection(self.settings) as db, db.write_transaction():
            updated = db.execute('UPDATE pcsc_agents SET connected=false WHERE id=? AND connection_epoch=?', (agent, epoch))
            if updated.rowcount:
                self._invalidate(db, agent)

    def revoke(self, agent):
        with Connection(self.settings) as db, db.write_transaction():
            updated = db.execute('UPDATE pcsc_agents SET connected=false,revoked=true WHERE id=? AND NOT revoked', (agent,))
            if updated.rowcount:
                self._invalidate(db, agent)
                audit(db, ADMIN, 'pcsc.revoked', agent)
            return bool(updated.rowcount)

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
            sim = row(db, 'sims', sim_id)
            updated = db.execute(
                'UPDATE pcsc_readers r SET sim_id=? FROM pcsc_agents a,sim_sources s WHERE a.id=r.agent_id AND s.id=r.source_id '
                'AND a.id=? AND r.id=? AND a.connection_epoch=? AND a.connected AND NOT a.revoked '
                f"AND {RECENT} AND r.card_epoch=? AND r.state='present' AND s.id=? AND s.enabled=1 AND a.group_id=s.group_id "
                'AND (r.sim_id IS NULL OR r.sim_id=?)', (sim_id, agent, reader_id, epoch, card, sim['source_id'], sim_id),
            ) if sim['enabled'] and sim['slot_id'] is None else None
            if updated and updated.rowcount:
                audit(db, ADMIN, 'pcsc.card_identified', sim['source_id'])
                return True
            return False

    def allocate(self, job_id, seconds, attempt=None):
        if type(seconds) is not int or not 5 <= seconds <= 60:
            raise QueueError('Use a PC/SC source lease from 5 to 60 seconds')
        with Connection(self.settings) as db, db.write_transaction():
            plan = db.execute('SELECT p.*,j.status,j.kind FROM job_plans p JOIN jobs j ON j.id=p.job_id WHERE p.job_id=?',
                              (job_id,)).fetchone()
            if (not plan or plan['kind'] != 'sim.bind' or plan['execution_mode'] != 'pcsc_lab'
                    or not snapshot_matches(db, job_id) or (attempt is None and plan['status'] != 'simulated')):
                raise QueueError('Use a current PC/SC binding job')
            binding = row(db, 'bindings', plan['binding_id'])
            if binding['observed_state'] != 'unknown':
                raise QueueError('The PC/SC lab requires an unobserved binding')
            reader = db.execute(
                'SELECT r.*,a.connection_epoch FROM pcsc_readers r JOIN pcsc_agents a ON r.agent_id=a.id '
                'JOIN sim_sources s ON s.id=r.source_id WHERE r.source_id=? AND r.sim_id=? AND r.state=\'present\' '
                f'AND a.connected AND NOT a.revoked AND {RECENT} AND s.group_id=a.group_id',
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
