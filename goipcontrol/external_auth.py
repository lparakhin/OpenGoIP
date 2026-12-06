"""Scoped service identities, verifier-only tokens, and dispatch authority."""

import base64
from datetime import timedelta
from hashlib import sha256
import hmac
import json
import re
from secrets import token_bytes, token_urlsafe

from portal.db import add_user, uid
from portal.resources import APIError, audit, row
from goipcore.subscription import fields, integer, string

from .network_store import clock, encoded, line_context
from .subscription_store import provider_stamp, sim_identity


SCOPES = frozenset({
    'inventory.read','network.read','sim.read','sim.identifiers.read','bindings.read','bindings.write',
    'messages.read','messages.body.read','messages.send','ussd.read','ussd.body.read','ussd.execute',
    'remote.open','config.read','config.backup','devices.maintain','jobs.read','jobs.cancel','events.read',
    'dashboard.read','server.read','ops.metrics.read',
})
LIMITS = {'read':120,'sms':20,'ussd':10,'maintenance':10,'remote':6}
CHANNEL_OWNER_SCOPE = (
    "(c.principal_id IS NULL OR EXISTS (SELECT 1 FROM users owner "
    "JOIN group_memberships g ON g.user_id=owner.id WHERE owner.id=c.principal_id "
    "AND owner.enabled=1 AND owner.role IN ('operator','viewer') AND g.group_id=c.group_id))"
)


def verifier(value):
    return sha256(value.encode('utf-8')).digest()


def authenticate(db, header):
    match = re.fullmatch(r'Bearer (gip_[A-Za-z0-9_-]{43})',header or '',flags=re.I|re.ASCII)
    if not match:
        raise APIError(401,'A valid Bearer token is required')
    secret = verifier(match[1])
    return active_token(db, 't.verifier', secret)


def active_token(db, column, identifier):
    value = db.execute(
        'SELECT u.id,u.username,u.role,t.id AS token_id,t.verifier,t.scopes,p.cursor_key '
        'FROM external_tokens t JOIN external_principals p ON p.id=t.principal_id JOIN users u ON u.id=p.id '
        f"WHERE {column}=? AND t.revoked_at IS NULL AND t.expires_at>clock_timestamp() AND u.enabled=1 "
        "AND u.role IN ('operator','viewer')", (identifier,)).fetchone()
    if value is None or (column == 't.verifier' and not hmac.compare_digest(value['verifier'],identifier)):
        raise APIError(401,'A valid Bearer token is required')
    value.pop('verifier')
    return value


def requires(actor, scope):
    if scope not in actor['scopes']:
        raise APIError(403,'The token does not grant this operation')


def charge(db, principal, bucket):
    limit=LIMITS[bucket]
    minute=db.execute("SELECT date_trunc('minute',clock_timestamp()) AS value").fetchone()['value']
    used=db.execute('INSERT INTO external_rate_windows(principal_id,bucket,minute,used) VALUES(?,?,?,1) '
                    'ON CONFLICT(principal_id,bucket,minute) DO UPDATE SET used=external_rate_windows.used+1 '
                    'WHERE external_rate_windows.used<? RETURNING used',(principal,bucket,minute,limit)).fetchone()
    if used is None:
        error=APIError(429,'The request rate limit was reached')
        error.retry_after=max(1,int((minute+timedelta(minutes=1)-clock(db)).total_seconds()+1))
        raise error
    if used['used']==1:
        db.execute('DELETE FROM external_rate_windows WHERE principal_id=? AND bucket=? AND minute<?',
                   (principal,bucket,minute-timedelta(minutes=2)))
    return {'X-RateLimit-Limit':str(limit),'X-RateLimit-Remaining':str(limit-used['used']),
            'X-RateLimit-Reset':str(int(minute.timestamp())+60)}


def scope_stamp(db, actor):
    groups=[item['group_id'] for item in db.execute('SELECT group_id FROM group_memberships WHERE user_id=? ORDER BY group_id',(actor['id'],))]
    return [actor['id'],sorted(actor['scopes']),groups]


def cursor_key(actor, data):
    return hmac.digest(actor['cursor_key'],data,'sha256')


def make_cursor(actor, query, value):
    data=encoded([query,value]).encode('utf-8')
    return base64.urlsafe_b64encode(cursor_key(actor,data)+data).decode('ascii').rstrip('=')


def read_cursor(actor, query, value):
    if not value:
        return None
    try:
        if len(value)>4096:
            raise ValueError
        raw=base64.b64decode(value+'='*(-len(value)%4),altchars=b'-_',validate=True)
        data=raw[32:]
        original,boundary=json.loads(data)
        if not hmac.compare_digest(raw[:32],cursor_key(actor,data)) or original!=query or type(boundary) is not int or not 0<=boundary<2**63:
            raise ValueError
    except (ValueError,TypeError,UnicodeError,RecursionError):
        raise APIError(422,'The cursor is invalid for this scope') from None
    return boundary


def add_principal(db,user,body):
    fields(body,('label','groups'))
    label=string(body['label'],100)
    groups=body['groups']
    if not isinstance(groups,list) or not 1<=len(groups)<=50:
        raise ValueError('Select from one to fifty groups')
    groups=[string(group,64) for group in groups]
    if len(set(groups))!=len(groups):
        raise ValueError('Select distinct groups')
    for group in groups:
        row(db,'groups',group,user)
    ident=add_user(db,'svc-'+uid(),token_urlsafe(40),'operator')
    db.execute('INSERT INTO external_principals(id,label,cursor_key) VALUES(?,?,?)',(ident,label,token_bytes(32)))
    for group in groups:
        db.execute('INSERT INTO group_memberships(group_id,user_id) VALUES(?,?)',(group,ident))
    audit(db,user,'integration.principal_created',ident)
    return {'id':ident,'label':label}


def issue_token(db,user,principal,body):
    fields(body,('scopes','duration_seconds'),('replace_token',))
    client=db.execute('SELECT p.id FROM external_principals p JOIN users u USING(id) '
                      'WHERE p.id=? AND u.enabled=1 AND u.role IN (\'operator\',\'viewer\')',(principal,)).fetchone()
    if client is None:
        raise APIError(404,'Service identity not found')
    scopes=body['scopes']
    if not isinstance(scopes,list) or not scopes or len(scopes)>len(SCOPES) or any(not isinstance(s,str) or s not in SCOPES for s in scopes):
        raise ValueError('Select supported token scopes')
    now=clock(db)
    until=now+timedelta(seconds=integer(body['duration_seconds'],1,90*86400))
    if 'replace_token' in body:
        revoke_token(db,user,string(body['replace_token'],64),principal)
    token='gip_'+token_urlsafe(32)
    ident=uid()
    db.execute('INSERT INTO external_tokens(id,principal_id,verifier,scopes,expires_at) VALUES(?,?,?,?,?)',
               (ident,principal,verifier(token),sorted(set(scopes)),until))
    audit(db,user,'integration.token_issued',ident,principal)
    return {'id':ident,'principal_id':principal,'expires_at':until.isoformat(),'token':token}


def revoke_token(db,user,ident,principal=None):
    args=(ident,) if principal is None else (ident,principal)
    query='UPDATE external_tokens SET revoked_at=COALESCE(revoked_at,clock_timestamp()) WHERE id=?'
    if principal is not None:
        query+=' AND principal_id=?'
    if not db.execute(query,args).rowcount:
        raise APIError(404,'Service token not found')
    audit(db,user,'integration.token_revoked',ident)
    return {'id':ident,'revoked':True}


def target_stamp(db,line_id,user):
    row(db,'lines',line_id,user)
    context=line_context(db,line_id)
    if not context or not context['enabled']:
        raise APIError(409,'The gateway is unavailable')
    # An active request for a SIM without observed binding must not silently use the line.
    if context['binding_id']:
        binding=row(db,'bindings',context['binding_id'],user)
        if not context['sim_id'] or binding['desired_state']!='bound':
            raise APIError(409,'The SIM binding is not observed')
    card=row(db,'sims',context['sim_id'],user) if context['sim_id'] else None
    device=row(db,'devices',context['device_id'],user)
    return {'line_id':line_id,'group_id':device['group_id'],'stamp':context['stamp'],'sim_id':context['sim_id'],
            'sim_group_id':card['group_id'] if card else None,
            'identity':sim_identity(card) if card else None,'provider':provider_stamp(db,context) if card else None}


def fence_job(db,job_id,*,snapshot,deadline,token_id=None,command_id=None):
    db.execute('INSERT INTO external_job_authority(job_id,token_id,command_id,snapshot,expires_at) VALUES(?,?,?,?::jsonb,?)',
               (job_id,token_id,command_id,encoded(snapshot),deadline))


def dispatch_allowed(db,job_id):
    control=db.execute('SELECT * FROM external_job_authority WHERE job_id=?',(job_id,)).fetchone()
    if not control:
        return True
    now=clock(db)
    if control['expires_at']<=now:
        return False
    actor_id=db.execute('SELECT actor_id FROM jobs WHERE id=?',(job_id,)).fetchone()['actor_id']
    actor=db.execute("SELECT id,username,role FROM users WHERE id=? AND enabled=1 AND role IN ('admin','operator')",(actor_id,)).fetchone()
    if not actor:
        return False
    if control['token_id']:
        valid=db.execute('SELECT 1 FROM external_tokens WHERE id=? AND principal_id=? AND revoked_at IS NULL AND expires_at>?',
                         (control['token_id'],actor_id,now)).fetchone()
    else:
        valid=db.execute('SELECT c.principal_id,c.group_id,r.event_seq AS seq '
                         'FROM integration_commands q JOIN integration_channels c ON c.id=q.channel_id '
                         'JOIN integration_reply_routes r ON r.id=q.reply_id '
                         'JOIN integration_identities i ON i.channel_id=c.id AND i.provider_actor=q.provider_actor '
                         'WHERE q.id=? AND i.revoked_at IS NULL AND i.portal_actor=q.portal_actor AND q.portal_actor=? '
                         'AND c.inbound_enabled AND c.revision=q.channel_revision AND ' + CHANNEL_OWNER_SCOPE,
                         (control['command_id'],actor_id)).fetchone()
        if valid and valid['principal_id'] is None:
            from . import integration_events
            if not integration_events.allowed(db,None,valid,group_id=valid['group_id']):
                return False
    if not valid:
        return False
    if not control['snapshot']:
        return True
    try:
        expected=control['snapshot']
        current=target_stamp(db,expected['line_id'],actor)
        if 'epoch' in expected:
            session=db.execute('SELECT epoch FROM sms_lab_sessions WHERE line_id=? AND retired_at IS NULL AND network_valid_until>?',
                               (expected['line_id'],now)).fetchone()
            if not session:
                return False
            current['epoch']=session['epoch']
        return current==expected
    except APIError:
        return False
