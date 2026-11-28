"""Verified provider ingress and explicit allowlisted SMS reply drafts."""

from base64 import urlsafe_b64encode
from datetime import timedelta
from email import policy
from email.parser import Parser
import hmac
from hashlib import sha256
import re
from secrets import token_bytes, token_urlsafe

from cryptography.hazmat.primitives.ciphers.aead import AESGCM
from cryptography.exceptions import InvalidTag

from goipcore.subscription import fields, string
from portal import api as shared
from portal.resources import APIError, audit

from . import external_auth, integration_events as events, integrations, integration_transport as transport, network_store


def key(settings):
    return AESGCM(key_material(settings))


def key_material(settings):
    if settings.integration_wrapping_key is None:
        raise APIError(503,'The integration draft key is unavailable')
    return bytes.fromhex(settings.integration_wrapping_key.get_secret_value())


def state_actor(db,ident,channel):
    actor=db.execute("SELECT id,username,role FROM users WHERE id=? AND enabled=1 "
                     "AND NOT EXISTS(SELECT 1 FROM external_principals p WHERE p.id=users.id)",(ident,)).fetchone()
    if not actor or not integrations.member(db,actor,channel['group_id']):
        raise APIError(403,'The channel identity is unavailable')
    return actor


def ready(db,channel):
    owner=integrations.principal(db,channel['principal_id'])
    if not channel['inbound_enabled'] or not owner or not integrations.member(db,owner,channel['group_id']):
        raise APIError(403,'The inbound connection is unavailable')
    return owner


def pairing(db,user,channel,now,provider_actor=None):
    ready(db,channel)
    state_actor(db,user['id'],channel)
    if channel['provider']=='telegram':
        if not isinstance(provider_actor,str) or not re.fullmatch(r'[1-9][0-9]{0,18}',provider_actor):
            raise ValueError('Enter the Telegram user ID that will redeem this code')
    else:
        provider_actor=channel['destination']['address']
    token=token_urlsafe(24)
    until=now+timedelta(minutes=5)
    db.execute('DELETE FROM integration_pairings WHERE portal_actor=? AND channel_id=? AND consumed_at IS NULL',
               (user['id'],channel['id']))
    db.execute('INSERT INTO integration_pairings(verifier,channel_id,portal_actor,provider_actor,expires_at) VALUES(?,?,?,?,?)',
               (external_auth.verifier(token),channel['id'],user['id'],provider_actor,until))
    audit(db,user,'integration.pairing_started',channel['id'])
    return {'pairing_code':token,'expires_at':until.isoformat()}


def link(db,channel,provider_actor,code,now):
    if not re.fullmatch(r'[A-Za-z0-9_-]{32}',code):
        raise APIError(403,'The pairing code is unavailable')
    invitation=db.execute('SELECT * FROM integration_pairings WHERE verifier=? AND channel_id=? AND consumed_at IS NULL '
                          'AND provider_actor=? AND expires_at>?',
                          (external_auth.verifier(code),channel['id'],provider_actor,now)).fetchone()
    if not invitation:
        raise APIError(403,'The pairing code is unavailable')
    actor=state_actor(db,invitation['portal_actor'],channel)
    existing=db.execute('SELECT portal_actor,revoked_at FROM integration_identities WHERE channel_id=? AND provider_actor=?',
                        (channel['id'],provider_actor)).fetchone()
    if existing and existing['revoked_at'] is None and existing['portal_actor']!=actor['id']:
        raise APIError(409,'The provider identity already has an active link')
    db.execute('UPDATE integration_pairings SET consumed_at=? WHERE verifier=?',(now,external_auth.verifier(code)))
    db.execute('INSERT INTO integration_identities(channel_id,provider_actor,portal_actor) VALUES(?,?,?) '
               'ON CONFLICT(channel_id,provider_actor) DO UPDATE SET portal_actor=EXCLUDED.portal_actor,revoked_at=NULL',
               (channel['id'],provider_actor,actor['id']))
    audit(db,actor,'integration.identity_linked',channel['id'])
    return {'status':'paired'}


def paired(db,channel,provider_actor):
    match=db.execute('SELECT portal_actor FROM integration_identities WHERE channel_id=? AND provider_actor=? AND revoked_at IS NULL',
                     (channel['id'],provider_actor)).fetchone()
    if not match:
        raise APIError(403,'The provider identity requires pairing')
    return state_actor(db,match['portal_actor'],channel)


def mail_text(raw):
    if not isinstance(raw,str) or len(raw.encode('utf-8'))>65536:
        raise APIError(413,'The inbound email is too large')
    message=Parser(policy=policy.default).parsestr(raw)
    if (message.defects or message.get('Auto-Submitted','no').strip().lower()!='no'
            or 'List-Id' in message or 'X-Auto-Response-Suppress' in message
            or message.get_content_type() in ('multipart/report','message/delivery-status')
            or message.get('Precedence','').lower() in ('bulk','junk','list')):
        return None
    part=message.get_body(preferencelist=('plain',))
    if part is None or part.defects:
        return None
    try:
        content=part.get_content()
    except (UnicodeError,LookupError):
        return None
    lines=[]
    for line in content.splitlines():
        if (line.lstrip().startswith('>') or line in ('--','-- ') or re.match(r'^On .+ wrote:$',line)
                or re.match(r'^-{2,}\s*(?:Original Message|Forwarded message)',line,flags=re.I)):
            break
        lines.append(line)
    value='\n'.join(lines).strip()
    return value or None


def telegram_update(channel,body,now):
    if type(body.get('update_id')) is not int or not 0<=body['update_id']<2**63:
        raise ValueError('Invalid Telegram update')
    callback='callback_query' in body
    incoming=body.get('callback_query') if callback else body.get('message')
    if incoming is None:
        return str(body['update_id']),None,None,None
    if not isinstance(incoming,dict):
        raise ValueError('Invalid Telegram update')
    message=incoming.get('message') if callback else incoming
    if not isinstance(message,dict) or set(message).intersection({'forward_origin','forward_from','is_automatic_forward','via_bot','sender_chat'}):
        raise APIError(403,'Use a direct Telegram update')
    actor,chat=incoming.get('from'),message.get('chat')
    if not isinstance(actor,dict) or type(actor.get('id')) is not int or actor.get('is_bot') is not False:
        raise APIError(403,'A verified Telegram user is required')
    destination=channel['destination']
    if (not isinstance(chat,dict) or type(chat.get('id')) is not int or str(chat['id'])!=destination['chat_id']
            or (str(message['message_thread_id']) if type(message.get('message_thread_id')) is int else None)!=destination.get('thread_id')):
        raise APIError(403,'This conversation is unavailable')
    if not callback and (type(message.get('date')) is not int or abs(message['date']-now.timestamp())>900):
        raise APIError(403,'The Telegram message timestamp is outside the intake window')
    command=incoming.get('data') if callback else message.get('text')
    return str(body['update_id']),str(actor['id']),command,('confirm' if callback else None)


def verified_parser(channel,body,raw,headers,now):
    try:
        material=transport.secret(channel['inbound_ref']).encode('utf-8')
    except ValueError:
        raise APIError(403,'The inbound connection is unavailable') from None
    if len(material)<24:
        raise APIError(403,'The inbound connection is unavailable')
    if channel['provider']=='telegram':
        supplied=headers.get('x-telegram-bot-api-secret-token','').encode()
        if not hmac.compare_digest(supplied,material):
            raise APIError(403,'The provider authentication is invalid')
        return telegram_update(channel,body,now)
    stamp=headers.get('x-goip-timestamp','')
    signature=headers.get('x-goip-inbound-signature','')
    if not re.fullmatch(r'[0-9]{1,12}',stamp) or abs(int(stamp)-now.timestamp())>300:
        raise APIError(403,'The inbound timestamp is outside the intake window')
    digest=hmac.new(material,b'v1\n'+stamp.encode()+b'\n'+raw,sha256).hexdigest()
    if not hmac.compare_digest(signature.encode(),('v1='+digest).encode()):
        raise APIError(403,'The provider authentication is invalid')
    fields(body,('provider_event_id','verified_sender','envelope_from','raw'),('reply_ref',))
    event=string(body['provider_event_id'],160)
    if body['verified_sender'] is not True:
        raise APIError(403,'The inbound provider did not verify the sender')
    actor=transport.address(body['envelope_from'])
    if actor!=channel['destination']['address']:
        raise APIError(403,'This mailbox identity is unavailable')
    command=mail_text(body['raw'])
    if 'reply_ref' in body and command:
        return event,actor,command,('reply',string(body['reply_ref'],64))
    return event,actor,command,None


def route_for(db,channel,actor,ident,now):
    route=db.execute('SELECT * FROM integration_reply_routes WHERE id=? AND channel_id=? AND channel_revision=? AND expires_at>?',
                     (ident,channel['id'],channel['revision'],now)).fetchone()
    if not route:
        raise APIError(409,'The reply route is unavailable')
    snapshot=route['snapshot']
    event=db.execute('SELECT * FROM integration_events WHERE seq=?',(route['event_seq'],)).fetchone()
    owner=ready(db,channel)
    if event['group_id']!=channel['group_id'] or not events.allowed(db,owner,event):
        raise APIError(403,'The reply route is unavailable')
    stamp=external_auth.target_stamp(db,snapshot['line_id'],actor)
    session=db.execute('SELECT epoch FROM sms_lab_sessions WHERE line_id=? AND retired_at IS NULL AND network_valid_until>?',
                       (snapshot['line_id'],now)).fetchone()
    if not session or {**stamp,'epoch':session['epoch']}!=snapshot:
        raise APIError(409,'The SIM or session changed before confirmation')
    message=db.execute("SELECT metadata->>'srcnum' AS sender FROM sms_lab_events WHERE id=?",(int(event['resource_id']),)).fetchone()
    if not message or not re.fullmatch(r'\+[1-9][0-9]{2,14}',message['sender'] or ''):
        raise APIError(409,'The original sender is unavailable')
    return route,stamp,message['sender']


def draft(db,settings,channel,provider_actor,actor,reference,value,now):
    if actor['role'] not in ('operator','admin'):
        raise APIError(403,'Only an operator can prepare this reply')
    route,_,_=route_for(db,channel,actor,reference,now)
    if route['consumed_at'] is not None:
        raise APIError(409,'The reply reference has already been used')
    if not value.strip() or len(value.encode('utf-8'))>3000 or '\0' in value:
        raise ValueError('Use an SMS body of up to 3000 UTF-8 bytes')
    db.execute('UPDATE integration_reply_routes SET consumed_at=? WHERE id=?',(now,reference))
    ident=token_urlsafe(24)
    nonce=token_bytes(12)
    cipher=key(settings).encrypt(nonce,value.encode('utf-8'),ident.encode())
    db.execute('INSERT INTO integration_commands(id,channel_id,provider_actor,portal_actor,channel_revision,reply_id,body_cipher,body_nonce,expires_at) '
               'VALUES(?,?,?,?,?,?,?,?,?)',
               (ident,channel['id'],provider_actor,actor['id'],channel['revision'],reference,cipher,nonce,min(route['expires_at'],now+timedelta(minutes=5))))
    audit(db,actor,'integration.reply_drafted',ident,channel['id'])
    return {'status':'confirmation_required','command_id':ident}


def command_row(db,ident,user):
    command=db.execute('SELECT * FROM integration_commands WHERE id=? AND portal_actor=?',(ident,user['id'])).fetchone()
    if not command:
        raise APIError(404,'Command draft not found')
    return command


def command_body(settings,command):
    try:
        return key(settings).decrypt(command['body_nonce'],command['body_cipher'],command['id'].encode()).decode()
    except (InvalidTag,UnicodeError):
        raise APIError(503,'The integration draft cannot be read') from None


def command_context(db,command,user,now):
    channel=integrations.channel_row(db,command['channel_id'])
    if channel['revision']!=command['channel_revision'] or command['expires_at']<=now:
        raise APIError(409,'The command draft has expired or changed')
    claimed=paired(db,channel,command['provider_actor'])
    if claimed['id']!=user['id'] or claimed['role'] not in ('operator','admin'):
        raise APIError(403,'This command is unavailable')
    route,_,sender=route_for(db,channel,claimed,command['reply_id'],now)
    return route['snapshot'],sender


def confirmation_code(settings,command):
    material=b'goip:confirm:v1:'+command['id'].encode()+command['body_nonce']
    return urlsafe_b64encode(hmac.digest(key_material(settings),material,'sha256')[:12]).decode('ascii')


def preview(db,settings,user,ident,now):
    command=command_row(db,ident,user)
    if command['job_id']:
        shared.authorize_replay(db,user,'POST',['messages'],{}, {'id':db.execute('SELECT target_id FROM jobs WHERE id=?',(command['job_id'],)).fetchone()['target_id'],
                                                                       'job_id':command['job_id']})
        return {'status':'accepted','job_id':command['job_id']}
    target,sender=command_context(db,command,user,now)
    return {'status':'confirmation_required','id':ident,'expires_at':command['expires_at'].isoformat(),
            'line_id':target['line_id'],'sim_id':target['sim_id'],'recipient':sender,'text':command_body(settings,command),
            'parts':None,'confirmation':confirmation_code(settings,command)}


def confirm(db,settings,user,ident,code,now,provider_actor=None,channel_id=None):
    command=command_row(db,ident,user)
    if provider_actor is not None and (command['provider_actor'],command['channel_id'])!=(provider_actor,channel_id):
        raise APIError(403,'This command is unavailable')
    if not re.fullmatch(r'[A-Za-z0-9_-]{16}',code) or not hmac.compare_digest(code,confirmation_code(settings,command)):
        raise APIError(403,'Open the SMS preview before you confirm')
    if command['job_id']:
        return preview(db,settings,user,ident,now)
    stamp,sender=command_context(db,command,user,now)
    message=shared.create(db,user,'messages',{'line_id':stamp['line_id'],'recipient':sender,'text':command_body(settings,command)})
    external_auth.fence_job(db,message['job_id'],snapshot=stamp,deadline=command['expires_at'],command_id=ident)
    db.execute('UPDATE integration_commands SET confirmed_at=?,job_id=? WHERE id=?',(now,message['job_id'],ident))
    audit(db,user,'integration.reply_confirmed',message['job_id'],command['channel_id']+' '+ident)
    return {'status':'accepted','job_id':message['job_id']}


def receive(db,settings,ident,provider,body,raw,headers):
    try:
        with db.write_transaction():
            now=network_store.clock(db)
            channel=integrations.channel_row(db,ident)
            if channel['provider']!=provider:
                raise APIError(403,'The inbound connection is unavailable')
            ready(db,channel)
            event,provider_actor,message,hint=verified_parser(channel,body,raw,headers,now)
            fingerprint=sha256(network_store.encoded(body).encode('utf-8')).digest()
            previous=db.execute('SELECT * FROM integration_inbox WHERE channel_id=? AND provider_event=?',(ident,event)).fetchone()
            if previous:
                if not hmac.compare_digest(previous['fingerprint'],fingerprint):
                    raise APIError(409,'The provider event ID was used with different content')
                if previous['channel_revision']!=channel['revision']:
                    return {'status':'ignored'}
                if previous['result']['status']!='ignored' and provider_actor:
                    paired(db,channel,provider_actor)
                return previous['result']
            result={'status':'ignored'}
            if provider_actor and isinstance(message,str):
                if not hint and message.startswith('/pair '):
                    result=link(db,channel,provider_actor,message[6:].strip(),now)
                elif hint or (provider=='telegram' and (message in ('/help','/status') or message.startswith(('/job ','/reply ')))):
                    actor=paired(db,channel,provider_actor)
                    if hint=='confirm' and message.startswith('goip-confirm:'):
                        command_id,_,code=message[13:].partition('.')
                        result=confirm(db,settings,actor,command_id,code,now,provider_actor,channel['id'])
                    elif isinstance(hint,tuple) and hint[0]=='reply':
                        result=draft(db,settings,channel,provider_actor,actor,hint[1],message,now)
                    elif not hint and message.startswith('/reply '):
                        if len(message.split(maxsplit=2))!=3:
                            raise ValueError('Use /reply followed by a reference and an SMS body')
                        _,reference,content=message.split(maxsplit=2)
                        result=draft(db,settings,channel,provider_actor,actor,reference,content,now)
                    elif not hint and message.startswith('/job '):
                        job=shared.row(db,'jobs',string(message[5:],64),actor)
                        channel_owner=ready(db,channel)
                        event=db.execute('SELECT * FROM integration_events WHERE job_id=? AND group_id=? '
                                         'ORDER BY seq DESC LIMIT 1',(job['id'],channel['group_id'])).fetchone()
                        if not event or not events.allowed(db,channel_owner,event):
                            raise APIError(404,'Job not found')
                        result={'status':job['status'],'job_id':job['id']}
                    elif not hint and message=='/status':
                        result={'status':'available'}
                    elif not hint and message=='/help':
                        result={'status':'available','commands':['/status','/job','/reply']}
            db.execute('INSERT INTO integration_inbox(channel_id,provider_event,fingerprint,channel_revision,result) '
                       'VALUES(?,?,?,?,?::jsonb)',(ident,event,fingerprint,channel['revision'],network_store.encoded(result)))
            return result
    except (ValueError,TypeError) as error:
        raise APIError(422,str(error) or 'Invalid inbound update') from None
