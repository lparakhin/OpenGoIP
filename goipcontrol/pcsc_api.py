"""Group-scoped management of trusted readers. Only the current gateway lease can initiate card I/O."""
from portal import api as shared, inventory
from portal.db import now, uid
from portal.resources import APIError, audit, row
from goipcore.external_routes import PCSC_CREATES as CREATES, EPOCHS
from goipcore.pcsc_wire import ident
from goipcore.subscription import integer, string

from . import pcsc_store as store

LIVE = store.LIVE
OWNER = 'JOIN group_memberships m ON m.group_id=a.group_id AND m.user_id=?'


def read(db, actor, kind, query, key=None):
    agent = kind == 'pcsc-agents'
    filters = {'group_id': 'a.group_id', 'agent_id': 'a.id'}
    if not agent:
        filters['source_id'] = 'r.source_id'
    if set(query) - filters.keys() or (key is not None and query):
        raise APIError(422, 'Invalid PC/SC filter')
    if key is not None:
        query = {'agent_id' if agent else 'source_id': key}
    if agent:
        sql = f"""SELECT a.id,a.group_id,a.os,CASE WHEN a.exchange_principal_id IS NULL THEN 'mtls' ELSE 'https' END AS transport,a.connection_epoch,a.last_seen,a.revoked,a.draining,
                  {LIVE} AS connected FROM pcsc_agents a {OWNER}"""
    else:
        sql = f"""SELECT r.id,r.agent_id,r.source_id,a.group_id,a.connection_epoch,r.card_epoch,
                  a.draining,a.revoked,{LIVE} AS connected,
                  CASE WHEN {LIVE} THEN r.state ELSE 'unknown' END AS state,
                  ({LIVE} AND s.enabled=1 AND card.id IS NOT NULL) AS identified,
                  CASE WHEN {LIVE} AND s.enabled=1 THEN card.id END AS sim_id,
                  ({LIVE} AND EXISTS(SELECT 1 FROM pcsc_leases p WHERE p.source_id=r.source_id
                         AND p.ended_at IS NULL AND p.expires_at>clock_timestamp())) AS leased,
                  EXISTS(SELECT 1 FROM vowifi_lines v WHERE v.sim_id=card.id) AS vowifi_assigned
                  FROM pcsc_readers r JOIN pcsc_agents a ON a.id=r.agent_id {OWNER}
                  JOIN sim_sources s ON s.id=r.source_id AND s.group_id=a.group_id AND s.kind='pcsc_reader'
                  LEFT JOIN sims card ON card.id=r.sim_id AND card.source_id=s.id AND card.enabled=1
                     AND card.group_id=a.group_id"""
    if query:
        sql += ' WHERE ' + ' AND '.join(filters[name]+'=?' for name in query)
    items = db.execute(sql + (' ORDER BY a.id' if agent else ' ORDER BY a.id,r.id'),
                       (actor['id'], *query.values())).fetchall()
    for item in items:
        if item.get('last_seen'):
            item['last_seen'] = item['last_seen'].isoformat()
        if 'sim.read' not in actor['scopes']:
            item.pop('sim_id', None)
    if key is None:
        return {'items': items}
    if not items:
        raise APIError(404, 'PC/SC endpoint not found')
    return items[0]


def check_scope(db, actor, tail, body, previous=None):
    """Call on each write, including a replay after a change of access."""
    if actor['role'] != 'operator':
        raise APIError(403, 'Operator access is required')
    kind = tail[0]
    if 'group_id' in body:
        row(db, 'groups', string(body['group_id'], 64), actor)
    if body.get('site_id'):
        row(db, 'sites', string(body['site_id'], 64), actor)
    if 'source_id' in body:
        source = row(db, 'sim_sources', string(body['source_id'], 64), actor)
        if source['kind'] != 'pcsc_reader' or not source['enabled'] or (
                'group_id' in body and source['group_id'] != body['group_id']):
            raise APIError(409, 'Use an enabled PC/SC source in the selected group')
    if kind == 'pcsc-readers' and len(tail) == 1:
        read(db, actor, 'pcsc-agents', {}, ident(body['agent_id']))
    if len(tail) == 3:
        read(db, actor, kind, {}, tail[1])
        if 'sim_id' in body:
            row(db, 'sims', string(body['sim_id'], 64), actor)
    if previous and len(tail) == 1:
        if kind in ('sims', 'sim-sources'):
            row(db, kind.replace('-', '_'), previous['id'], actor)
        else:
            read(db, actor, kind, {}, previous['id'])


def write(db, actor, tail, body):
    check_scope(db, actor, tail, body)
    kind = tail[0]
    if kind == 'sim-sources':
        if body['kind'] != 'pcsc_reader':
            raise APIError(422, 'This token can only add PC/SC sources')
        key = inventory.create_inventory(db, 'sim_sources', body)
        audit(db, actor, 'sim_sources.create', key)
    elif kind == 'sims':
        key = uid()
        shared.insert_sim(db, key, now(), body)
        audit(db, actor, 'sims.create', key)
    elif len(tail) == 1 and kind == 'pcsc-agents':
        key = ident(body['agent_id'])
        if ('certificate_sha256' in body) == ('exchange_principal_id' in body):
            raise APIError(422, 'Select one of certificate_sha256 or exchange_principal_id')
        if 'certificate_sha256' in body:
            store.enroll(db, actor, key, body['group_id'], body['certificate_sha256'])
        else:
            principal = string(body['exchange_principal_id'], 64)
            if not db.execute('SELECT 1 FROM external_principals p JOIN group_memberships m ON m.user_id=p.id '
                              'WHERE p.id=? AND m.group_id=?', (principal, body['group_id'])).fetchone():
                raise APIError(404, 'The reader identity is not in this group')
            db.execute('INSERT INTO pcsc_agents(id,group_id,exchange_principal_id) VALUES(?,?,?)',
                       (key, body['group_id'], principal))
            audit(db, actor, 'pcsc.enrolled', key)
    elif len(tail) == 1:
        key = body['source_id']
        if db.execute('SELECT 1 FROM pcsc_agents a JOIN pcsc_readers r ON r.agent_id=a.id '
                      'WHERE a.exchange_principal_id IS NOT NULL AND a.id=?', (body['agent_id'],)).fetchone():
            raise APIError(409, 'Use one agent for each HTTPS reader')
        store.configure_reader(db, actor, body['agent_id'], body['reader_id'], key)
    elif kind == 'pcsc-agents':
        key = tail[1]
        node = read(db, actor, kind, {}, key)
        if node['revoked'] or node['connection_epoch'] != integer(body['connection_epoch'], 0, 2**63-1):
            raise APIError(409, 'The agent was revoked or reconnected')
        if body['action'] == 'revoke':
            store.revoke(db, actor, key)
        else:
            db.execute('UPDATE pcsc_agents SET draining=? WHERE id=?', (body['action'] == 'drain', key))
            audit(db, actor, 'pcsc.' + body['action'], key)
    else:
        key = tail[1]
        reader = read(db, actor, kind, {}, key)
        card = row(db, 'sims', body['sim_id'], actor)
        if not reader['connected'] or card['group_id'] != reader['group_id'] or card['source_id'] != key or not store.identify(
                db, actor, reader['agent_id'], reader['id'], *epochs(body), card['id']):
            raise APIError(409, 'Check the current reader, SIM and connection epochs')
    return {'id': key}


def epochs(body):
    return tuple(integer(body[field], 1, 2**63-1) for field in EPOCHS)


def binding_stamp(db, actor, body):
    sim = row(db, 'sims', string(body['sim_id'], 64), actor)
    source = row(db, 'sim_sources', sim['source_id'], actor) if sim['source_id'] else None
    if not source or source['kind'] != 'pcsc_reader':
        if any(field in body for field in EPOCHS):
            raise APIError(422, 'Reader epochs require a PC/SC SIM')
        return None
    if not all(field in body for field in EPOCHS):
        raise APIError(422, 'Read the PC/SC connection_epoch and card_epoch before binding')
    if db.execute('SELECT 1 FROM pcsc_readers r JOIN pcsc_agents a ON a.id=r.agent_id '
                  'WHERE r.source_id=? AND a.exchange_principal_id IS NOT NULL', (source['id'],)).fetchone():
        if not (sim['imsi'] or sim['iccid']):
            raise APIError(409, 'Set the SIM identity before gateway confirmation')
        if not db.execute("""SELECT 1 FROM lines l JOIN devices d ON d.id=l.device_id JOIN device_profiles f
              ON f.id=d.profile_id AND f.model=d.model AND f.firmware=d.firmware
              JOIN remote_sim_credentials c ON c.device_id=d.id AND c.ordinal=l.ordinal AND c.role=2
              WHERE l.id=? AND d.enabled=1 AND d.group_id=? AND f.evidence_kind='hardware'
              AND c.data_format='long' AND jsonb_exists(f.capabilities,'pcsc.t0')
              AND jsonb_exists(f.capabilities,'sim.bind')""", (string(body['line_id'],64), sim['group_id'])).fetchone():
            raise APIError(409, 'Select an admitted PC/SC T=0 line in this group with Long Command enabled')
    connection, card = epochs(body)
    stamp = {'pcsc_source': source['id'], 'sim_id': sim['id'], 'connection_epoch': connection,
             'card_epoch': card, 'line_id': string(body['line_id'], 64)}
    if not current(db, actor, stamp):
        raise APIError(409, 'The PC/SC assignment is not current or the reader is unavailable')
    return stamp


def current(db, actor, stamp):
    row(db, 'lines', stamp['line_id'], actor)
    row(db, 'sims', stamp['sim_id'], actor)
    return bool(db.execute(f"""
        SELECT 1 FROM pcsc_agents a JOIN pcsc_readers r ON r.agent_id=a.id JOIN sim_sources s ON s.id=r.source_id
        JOIN sims card ON card.id=r.sim_id AND card.source_id=s.id AND card.enabled=1 AND card.group_id=a.group_id
        WHERE {LIVE} AND NOT a.draining AND a.connection_epoch=? AND r.card_epoch=? AND r.state='present'
        AND r.source_id=? AND r.sim_id=? AND s.enabled=1 AND s.group_id=a.group_id
        AND NOT EXISTS(SELECT 1 FROM bindings b JOIN sims other ON other.id=b.sim_id
                       WHERE other.source_id=s.id AND b.sim_id<>card.id AND b.desired_state<>'released')
        AND NOT EXISTS(SELECT 1 FROM pcsc_leases p WHERE p.source_id=s.id
                       AND p.ended_at IS NULL AND p.expires_at>clock_timestamp())
        """, (stamp['connection_epoch'], stamp['card_epoch'], stamp['pcsc_source'], stamp['sim_id'])).fetchone())
