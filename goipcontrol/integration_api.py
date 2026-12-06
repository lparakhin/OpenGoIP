"""Cookie-authenticated integration provisioning and command confirmation."""

import json
import re

from portal.resources import APIError, audit
from goipcore.subscription import fields, string

from . import channel_ingress as ingress, external_auth, integrations, network_store

ROOT = '/api/v1/'
MANAGED = frozenset(('integration-principals', 'integration-tokens', 'integrations',
                     'integration-deliveries', 'integration-commands'))
INBOUND = re.compile(r'/api/v1/inbound/(telegram|email)/([^/]+)')


def handles(path):
    return path.removeprefix(ROOT).split('/', 1)[0] in MANAGED


def admin(user):
    if not user or user['role'] != 'admin':
        raise APIError(403, 'Administrator access is required')


def dated(record):
    return {k: v.isoformat() if hasattr(v, 'isoformat') else v for k, v in record.items()}


def delivery(db, ident):
    record = db.execute('SELECT d.*,e.id AS event_id FROM integration_deliveries d JOIN integration_events e '
                        'ON e.seq=d.event_seq WHERE d.id=?', (ident,)).fetchone()
    if not record:
        raise APIError(404, 'Delivery not found')
    attempts = db.execute('SELECT number,started_at,finished_at,outcome,result_code FROM integration_delivery_attempts '
                          'WHERE delivery_id=? ORDER BY number', (ident,))
    return {**integrations.delivery_view(record), 'history': [dated(item) for item in attempts]}


def read(db, settings, user, path):
    route = path.removeprefix(ROOT).split('/')
    kind = route[0]
    if kind == 'integration-commands':
        if len(route) == 2:
            return ingress.preview(db, settings, user, route[1], network_store.clock(db))
        records = db.execute('SELECT id,channel_id,expires_at,confirmed_at,job_id FROM integration_commands '
                             'WHERE portal_actor=? ORDER BY created_at DESC LIMIT 200', (user['id'],))
        return {'items': [dated(item) for item in records]}
    if route == ['integrations'] and user['role'] != 'admin':
        records = db.execute('SELECT c.id,c.name,c.provider FROM integration_channels c '
                             'JOIN group_memberships g ON g.group_id=c.group_id AND g.user_id=? '
                             'JOIN group_memberships o ON o.group_id=c.group_id AND o.user_id=c.principal_id '
                             'JOIN users u ON u.id=c.principal_id WHERE c.inbound_enabled AND u.enabled=1 '
                             "AND u.role IN ('operator','viewer') ORDER BY c.name,c.id LIMIT 200", (user['id'],))
        return {'items': list(records)}
    admin(user)
    if kind == 'integration-principals':
        if len(route) == 1:
            records = db.execute('SELECT p.id,p.label,p.created_at,u.enabled,'
                                 'ARRAY(SELECT g.group_id FROM group_memberships g WHERE g.user_id=p.id '
                                 'ORDER BY g.group_id) AS groups FROM external_principals p '
                                 'JOIN users u USING(id) ORDER BY p.created_at DESC LIMIT 200')
        else:
            records = db.execute('SELECT id,principal_id,scopes,expires_at,revoked_at,created_at FROM external_tokens '
                                 'WHERE principal_id=? ORDER BY created_at DESC LIMIT 200', (route[1],))
        return {'items': [dated(item) for item in records]}
    if kind == 'integrations':
        if len(route) == 1:
            return {'items': [integrations.public_channel(c) for c in db.execute(
                'SELECT * FROM integration_channels ORDER BY created_at DESC LIMIT 200')]}
        channel = integrations.channel_row(db, route[1])
        if len(route) == 2:
            return integrations.public_channel(channel)
        if route[2] == 'identities':
            records = db.execute('SELECT provider_actor,portal_actor,created_at,revoked_at FROM integration_identities '
                                 'WHERE channel_id=? ORDER BY created_at DESC LIMIT 200', (channel['id'],))
            return {'items': [dated(item) for item in records]}
        return integrations.history(db, channel['id'])
    return delivery(db, route[1]) if len(route) == 2 else integrations.history(db)


def change(db, settings, user, route, body):
    kind = route[0]
    ident = route[1] if len(route) > 1 else None
    action = route[2] if len(route) > 2 else None
    now = network_store.clock(db)
    if kind == 'integration-commands':
        fields(body, ('confirmation',))
        return ingress.confirm(db, settings, user, ident, string(body['confirmation'],16), now)
    if kind == 'integrations' and action == 'pair':
        fields(body, (), ('provider_actor',))
        return ingress.pairing(db, user, integrations.channel_row(db, ident), now, body.get('provider_actor'))
    admin(user)
    if kind == 'integration-principals':
        return external_auth.issue_token(db, user, ident, body) if ident else external_auth.add_principal(db, user, body)
    if kind == 'integration-tokens':
        fields(body, ())
        return external_auth.revoke_token(db, user, ident)
    if kind == 'integration-deliveries':
        fields(body, ())
        return integrations.replay(db, user, ident, now)
    if action == 'test':
        fields(body, ())
        return integrations.test_delivery(db, user, ident, now)
    if action == 'revoke-identity':
        fields(body, ('provider_actor',))
        actor = string(body['provider_actor'], 254)
        if not db.execute('UPDATE integration_identities SET revoked_at=COALESCE(revoked_at,?) '
                          'WHERE channel_id=? AND provider_actor=?', (now, ident, actor)).rowcount:
            raise APIError(404, 'Provider identity not found')
        db.execute('DELETE FROM integration_pairings WHERE channel_id=? AND provider_actor=? AND consumed_at IS NULL', (ident, actor))
        audit(db, user, 'integration.identity_revoked', ident)
        return {'revoked': True}
    return integrations.save(db, user, body, ident)


def write(db, settings, user, path, method, body, idem):
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    route = path.removeprefix(ROOT).split('/')
    scope = 'integration:' + method + ':' + path
    digest = network_store.fingerprint(body)
    with db.write_transaction():
        account = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (user['id'],)).fetchone()
        if not account:
            raise APIError(401, 'An active session is required')
        own = route[0] == 'integration-commands' or route[-1] == 'pair'
        if not own:
            admin(account)
        if route[-1] == 'pair':
            channel = integrations.channel_row(db, route[1])
            ingress.ready(db, channel)
            ingress.state_actor(db, account['id'], channel)
        saved = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           (account['id'], scope, idem)).fetchone()
        if saved:
            if saved['fingerprint'] != digest:
                raise APIError(409, 'Idempotency-Key was used with different content')
            if route[0] == 'integration-commands':
                return ingress.preview(db, settings, account, route[1], network_store.clock(db))
            return json.loads(saved['response'])
        result = change(db, settings, account, route, body)
        safe = {k: v for k, v in result.items() if k not in ('token', 'pairing_code')}
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (account['id'], scope, idem, digest, json.dumps(safe)))
        return result
