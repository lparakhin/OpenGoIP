"""Versioned destinations and a leased notification delivery worker."""

from datetime import timedelta
import json
import logging
import re
from secrets import randbelow, token_urlsafe

from portal.db import uid
from portal.resources import APIError, audit, row
from goipcore.subscription import fields, integer, string

from .database import Connection
from . import external_auth, integration_events as events, integration_transport as transport, network_store, telegram_inventory, telegram_sms


LOG = logging.getLogger(__name__)
CHANNEL_FIELDS=('name','group_id','provider','destination','secret_ref','key_id','event_types')
CHANNEL_OPTIONAL=('principal_id','enabled','inbound_enabled','inbound_ref')
DELIVERY_WINDOW=timedelta(hours=24)
MAX_PENDING=1000


def principal(db,ident):
    return db.execute("SELECT u.id,u.role,u.username FROM users u JOIN external_principals p USING(id) "
                      "WHERE u.id=? AND u.enabled=1 AND u.role IN ('operator','viewer')",(ident,)).fetchone()


def member(db,actor,group):
    return actor['role']=='admin' or db.execute('SELECT 1 FROM group_memberships WHERE user_id=? AND group_id=?',
                                               (actor['id'],group)).fetchone() is not None


def channel_owner_available(db,channel):
    return db.execute('SELECT 1 FROM integration_channels c WHERE c.id=? AND ' + external_auth.CHANNEL_OWNER_SCOPE,
                      (channel['id'],)).fetchone() is not None


def public_channel(channel,settings=None):
    columns=('id','principal_id','group_id','name','provider','destination','key_id',
             'event_types','enabled','inbound_enabled','revision')
    result={key:channel[key] for key in columns}
    if result['provider']=='webhook':
        host,_=transport.url_target(result['destination']['url'])
        result['destination']={'host':host}
    if channel['telegram_token'] is not None:
        result['forward_sms']=True
        result.update(channel['telegram_options'])
        result['telegram_error']=channel['telegram_error']
        if settings is not None:
            try:
                result['bot_id']=telegram_sms.saved_token(settings,channel).partition(':')[0]
            except APIError:
                result['token_unavailable']=True
    result['secret_configured']=bool(channel['secret_ref'] or channel['telegram_token'])
    result['inbound_configured']=bool(channel['inbound_ref'])
    return result


def channel_row(db,ident):
    result=db.execute('SELECT * FROM integration_channels WHERE id=?',(ident,)).fetchone()
    if not result:
        raise APIError(404,'Integration not found')
    return result


def options(db,body):
    provider=body['provider']
    destination=body['destination']
    if provider=='webhook':
        fields(destination,('url',))
        transport.url_target(destination['url'])
    elif provider=='telegram':
        transport.telegram_destination(destination)
    elif provider=='email':
        fields(destination,('address',))
        destination={'address':transport.address(destination['address'])}
    else:
        raise ValueError('Select a supported provider')
    supported=set(events.EXACT_TYPES)|{'balance.*','sim.activity.*'}
    selected=body['event_types']
    if not isinstance(selected,list) or not 1<=len(selected)<=len(supported) or any(not isinstance(v,str) or v not in supported for v in selected):
        raise ValueError('Select supported event types')
    group=string(body['group_id'],64)
    principal_id=body.get('principal_id')
    if principal_id is None:
        row(db,'groups',group)
    else:
        principal_id=string(principal_id,64)
        owner=principal(db,principal_id)
        if not owner or not member(db,owner,group):
            raise APIError(403,'The service identity must have access to the destination group')
    enabled=body.get('enabled',False)
    inbound=body.get('inbound_enabled',False)
    if type(enabled) is not bool or type(inbound) is not bool or inbound and provider=='webhook':
        raise ValueError('Select supported integration modes')
    incoming=transport.secret_ref(body['inbound_ref']) if 'inbound_ref' in body else None
    outbound=transport.secret_ref(body['secret_ref'])
    if inbound and (not incoming or incoming==outbound):
        raise ValueError('Use a separate inbound secret reference')
    label=string(body['name'],100)
    key_id=string(body['key_id'],64)
    if not re.fullmatch(r'[A-Za-z0-9._-]{1,64}',key_id):
        raise ValueError('Use a safe signing key ID')
    return (principal_id,group,label,provider,network_store.encoded(destination),outbound,incoming,key_id,
            sorted(set(selected)),enabled,inbound)


def updated_config(old, body):
    fields(body, ('expected_revision',), CHANNEL_FIELDS + CHANNEL_OPTIONAL)
    provider_changed=body.get('provider',old['provider'])!=old['provider']
    if provider_changed or all(key in body for key in (*CHANNEL_FIELDS,'principal_id')):
        fields(body, CHANNEL_FIELDS + ('expected_revision',), CHANNEL_OPTIONAL)
        return {'principal_id':old['principal_id'],**body}
    saved = {key: old[key] for key in CHANNEL_FIELDS + CHANNEL_OPTIONAL if old[key] is not None}
    return {**saved, **body}


def save(db,user,body,ident=None,*,settings=None):
    old=channel_row(db,ident) if ident else None
    if (old and old['telegram_token'] is not None) or (not old and body.get('forward_sms') is True):
        ident=telegram_sms.save(db,settings,user,body,old)
        return public_channel(channel_row(db,ident))
    if ident:
        config=updated_config(old,body)
        if integer(config['expected_revision'],1,2**31-2)!=old['revision']:
            raise APIError(409,'The integration revision changed')
        values=options(db,config)
        # Changes to channel ownership or a conversation invalidate existing provider identity links.
        if (old['principal_id'],old['group_id'],old['provider'],old['destination'],old['inbound_ref'])!=(
                *values[:2],values[3],json.loads(values[4]),values[6]):
            db.execute('UPDATE integration_identities SET revoked_at=clock_timestamp() WHERE channel_id=? AND revoked_at IS NULL',(ident,))
            db.execute('DELETE FROM integration_pairings WHERE channel_id=? AND consumed_at IS NULL',(ident,))
        db.execute('UPDATE integration_channels SET principal_id=?,group_id=?,name=?,provider=?,destination=?::jsonb,secret_ref=?,'
                   'inbound_ref=?,key_id=?,event_types=?,enabled=?,inbound_enabled=?,revision=revision+1 WHERE id=?',
                   (*values,ident))
    else:
        fields(body,CHANNEL_FIELDS,CHANNEL_OPTIONAL)
        ident=uid()
        db.execute('INSERT INTO integration_channels(id,principal_id,group_id,name,provider,destination,secret_ref,inbound_ref,key_id,'
                   'event_types,enabled,inbound_enabled,cursor_seq) VALUES(?,?,?,?,?,?::jsonb,?,?,?,?,?,?,'
                   '(SELECT COALESCE(MAX(seq),0) FROM integration_events))',(ident,*options(db,body)))
    audit(db,user,'integration.destination_saved',ident)
    return public_channel(channel_row(db,ident))


def delivery_view(record):
    keys=('id','channel_id','event_id','replay_of','status','attempts','last_code','provider_ref','created_at','next_at','expires_at')
    return {key:(record[key].isoformat() if hasattr(record[key],'isoformat') else record[key]) for key in keys}


def history(db,channel=None):
    where='WHERE d.channel_id=?' if channel else ''
    records=db.execute('SELECT d.*,e.id AS event_id FROM integration_deliveries d JOIN integration_events e ON e.seq=d.event_seq '
                       +where+' ORDER BY d.created_at DESC,d.id DESC LIMIT 200',(channel,) if channel else ())
    return {'items':[delivery_view(record) for record in records]}


def enqueue(db,channel,event_seq,now,replay_of=None):
    ident=uid()
    return db.execute('INSERT INTO integration_deliveries(id,channel_id,event_seq,revision,expires_at,replay_of,next_at) '
                      'VALUES(?,?,?,?,?,?,?) ON CONFLICT DO NOTHING RETURNING id',
                      (ident,channel['id'],event_seq,channel['revision'],now+DELIVERY_WINDOW,replay_of,now)).fetchone()


def queue_sms(db, settings, message_id, line_id, sim_id, report, now) -> bool:
    return queue_receipt(db, settings, 'sms.received', 'message', message_id, line_id, sim_id, report, now)


def queue_call(db, settings, line_id, incoming) -> bool:
    return queue_receipt(db, settings, 'call.incoming', 'gateway_call', incoming.id, line_id, incoming.sim_id,
                         incoming.report, incoming.received_at)


def queue_receipt(db, settings, kind, resource, ident, line_id, sim_id, report, now) -> bool:
    """Queue only for dedicated all-line Telegram recipients. Return True on partial failure."""
    channels = db.execute('SELECT id,revision,telegram_options FROM integration_channels '
                          'WHERE enabled AND telegram_token IS NOT NULL').fetchall()
    if not channels:
        return False
    event = db.execute('INSERT INTO integration_events(event_type,resource_type,resource_id,line_id,sim_id,'
                       "source_key,occurred_at,data) VALUES(?,?,?,?,?,?,?,'{}'::jsonb) "
                       'ON CONFLICT(source_key) DO NOTHING RETURNING seq',
                       (kind, resource, ident, line_id, sim_id, resource + ':' + ident, now)).fetchone()
    if not event:
        return False
    if any(c['telegram_options'].get('detailed_sms') for c in channels) and settings.integration_wrapping_key:
        try:
            with db.raw.transaction():
                row = telegram_inventory.receipt(db, line_id, sim_id, report, now)
                telegram_sms.snapshot(db, settings, event['seq'], row, now + DELIVERY_WINDOW,
                                      ident if resource == 'message' else None)
        except Exception as exc:
            LOG.warning('Telegram %s details unavailable (%s)', kind, type(exc).__name__)
    failed = False
    for channel in channels:
        try:
            with db.raw.transaction():
                # This event was just created. A skipped insert has no earlier delivery to resume.
                if enqueue(db, channel, event['seq'], now) is None:
                    failed = True
                    LOG.warning('No delivery queued for Telegram %s channel %s', kind, channel['id'])
        except Exception as exc:
            failed = True
            LOG.warning('Cannot queue Telegram %s for channel %s (%s)', kind, channel['id'], type(exc).__name__)
    return failed


def event_in_scope(db,channel,event):
    if not event or event['group_id']!=channel['group_id']:
        return False
    if channel['telegram_token'] is not None:
        return (event['event_type']=='integration.test' and event['resource_id']==channel['id']
                or event['event_type']=='sms.received' and event['resource_type']=='message')
    if channel['principal_id'] is None:
        return events.allowed(db,None,event,group_id=channel['group_id'])
    owner=principal(db,channel['principal_id'])
    return owner is not None and events.allowed(db,owner,event)


def authorized_event(db,channel,event):
    if event and event['event_type'] == 'call.incoming' and event['resource_type'] == 'gateway_call':
        # Keep the separate all-line Telegram event out of group delivery.
        return (channel['telegram_token'] is not None and 'sms.received' in channel['event_types']
                and event['group_id'] is None and channel['group_id'] is None
                and event['resource_type'] == 'gateway_call'
                and (event['line_id'] is not None or event['sim_id'] is not None))
    if event and event['event_type'] in ('telegram.status', 'telegram.availability'):
        option = 'monitor_status' if event['event_type'] == 'telegram.status' else 'offline_alerts'
        return (channel['telegram_token'] is not None and channel['telegram_options'].get(option)
                and event['resource_type'] == 'integration' and event['resource_id'] == channel['id'])
    if not event_in_scope(db,channel,event):
        return False
    if event['event_type']=='integration.test':
        return event['resource_id']==channel['id']
    return any(events.matches_type(kind,event['event_type']) for kind in channel['event_types'])


def test_delivery(db,user,ident,now,settings):
    channel=channel_row(db,ident)
    if channel['telegram_token'] is not None:
        telegram_sms.check_recipient(telegram_sms.saved_token(settings,channel),channel['destination'])
    if (not channel['enabled'] and channel['telegram_token'] is None) or not channel_owner_available(db,channel):
        raise APIError(403,'The destination is unavailable')
    pending=db.execute("SELECT COUNT(*) AS total FROM integration_deliveries WHERE channel_id=? "
                       "AND status IN ('pending','retrying','dispatching')",(ident,)).fetchone()['total']
    if pending>=MAX_PENDING:
        raise APIError(429,'The destination queue is full')
    event=db.execute('INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,source_key,occurred_at,data) '
                     "VALUES('integration.test','integration',?,?,?,?,'{}'::jsonb) RETURNING seq,id",
                     (ident,channel['group_id'],'test:'+uid(),now)).fetchone()
    created=enqueue(db,channel,event['seq'],now)
    audit(db,user,'integration.test_queued',ident,created['id'])
    return {'id':created['id'],'event_id':event['id'],'status':'pending'}


def replay(db,user,ident,now):
    old=db.execute('SELECT * FROM integration_deliveries WHERE id=?',(ident,)).fetchone()
    if old is None:
        raise APIError(404,'Delivery not found')
    channel=channel_row(db,old['channel_id'])
    event=db.execute('SELECT * FROM integration_events WHERE seq=?',(old['event_seq'],)).fetchone()
    if event['event_type'].startswith('telegram.'):
        raise APIError(409, 'Use /status to request a current report.')
    if (channel['telegram_token'] is not None and channel['revision']!=old['revision']
            or not channel['enabled'] or not authorized_event(db,channel,event)):
        raise APIError(403,'The destination is unavailable to this event')
    if old['status'] not in ('failed_terminal','unknown','expired','suspended','acknowledged'):
        raise APIError(409,'An active delivery cannot be replayed')
    if db.execute("SELECT 1 FROM integration_deliveries WHERE replay_of=? AND status IN ('pending','retrying','dispatching')",(ident,)).fetchone():
        raise APIError(409,'A replay is already active for this delivery')
    created=enqueue(db,channel,event['seq'],now,ident)
    audit(db,user,'integration.delivery_replayed',created['id'],ident)
    return created


def fanout(db,now):
    for channel in db.execute('SELECT * FROM integration_channels WHERE enabled AND group_id IS NOT NULL ORDER BY id'):
        active=db.execute("SELECT COUNT(*) AS total FROM integration_deliveries WHERE channel_id=? "
                          "AND status IN ('pending','retrying','dispatching')",(channel['id'],)).fetchone()['total']
        capacity=min(100,MAX_PENDING-active)
        if capacity<=0:
            continue
        batch=db.execute('SELECT * FROM integration_events WHERE group_id=? AND seq>? ORDER BY seq LIMIT ?',
                         (channel['group_id'],channel['cursor_seq'],capacity)).fetchall()
        for event in batch:
            if event['occurred_at']>=now-DELIVERY_WINDOW and authorized_event(db,channel,event):
                enqueue(db,channel,event['seq'],now)
        if batch:
            db.execute('UPDATE integration_channels SET cursor_seq=? WHERE id=?',(batch[-1]['seq'],channel['id']))


def reply_route(db,channel,event,now):
    if channel['provider'] not in ('telegram','email') or not channel['inbound_enabled'] or event['event_type']!='sms.received' or event['resource_type']!='inbox':
        return None
    if not event['sim_id']:
        return None
    source=db.execute("SELECT epoch,subscription_context,metadata->>'srcnum' AS sender FROM sms_lab_events WHERE id=?",
                      (int(event['resource_id']),)).fetchone()
    if not source or not re.fullmatch(r'\+[1-9][0-9]{2,14}',source['sender'] or ''):
        return None
    owner=principal(db,channel['principal_id']) if channel['principal_id'] is not None else None
    try:
        snapshot=external_auth.target_stamp(db,event['line_id'],owner)
    except APIError:
        return None
    if snapshot['group_id']!=channel['group_id'] or snapshot['sim_group_id']!=channel['group_id']:
        return None
    session=db.execute('SELECT epoch FROM sms_lab_sessions WHERE line_id=? AND retired_at IS NULL AND network_valid_until>?',
                       (event['line_id'],now)).fetchone()
    if not session or session['epoch']!=source['epoch'] or source['subscription_context']!=snapshot['stamp'] or snapshot['sim_id']!=event['sim_id']:
        return None
    reference=token_urlsafe(18)
    snapshot={**snapshot,'epoch':source['epoch']}
    result=db.execute('INSERT INTO integration_reply_routes(id,channel_id,event_seq,channel_revision,snapshot,expires_at) '
                      'VALUES(?,?,?,?,?::jsonb,?) ON CONFLICT(channel_id,event_seq,channel_revision) DO NOTHING RETURNING id',
                      (reference,channel['id'],event['seq'],channel['revision'],network_store.encoded(snapshot),now+DELIVERY_WINDOW)).fetchone()
    if not result:
        result=db.execute('SELECT id FROM integration_reply_routes WHERE channel_id=? AND event_seq=? '
                          'AND channel_revision=? AND expires_at>?',(channel['id'],event['seq'],channel['revision'],now)).fetchone()
    return result['id'] if result else None


def backoff(attempt,override=None):
    span=min(3600,2**min(12,max(0,attempt-1)))
    jitter=randbelow(min(300,span)+1)/1000
    return timedelta(seconds=min(3600,max(span+jitter,override or 0)))


def record_attempt(db,delivery,outcome,code,now,next_at=None,provider_ref=None):
    db.execute('UPDATE integration_delivery_attempts SET finished_at=?,outcome=?,result_code=? WHERE delivery_id=? AND number=?',
               (now,outcome,code,delivery['id'],delivery['attempts']))
    db.execute('UPDATE integration_deliveries SET status=?,last_code=?,lease_until=NULL,next_at=?,provider_ref=? WHERE id=?',
               (outcome,code,next_at or now,provider_ref,delivery['id']))


class Worker:
    """The device data plane only appends events. This worker owns provider requests."""
    def __init__(self,settings,sender=transport.deliver,*,forwarding_only=False):
        self.settings=settings
        self.sender=sender
        self.forwarding_only=forwarding_only

    def prepare(self,db,now):
        # The automatic service must not start unrelated webhook or email deliveries.
        scope=(" AND channel_id IN (SELECT id FROM integration_channels WHERE telegram_token IS NOT NULL)"
               if self.forwarding_only else "")
        abandoned=db.execute("SELECT d.*,c.provider FROM integration_deliveries d JOIN integration_channels c ON c.id=d.channel_id "
                             "WHERE d.status='dispatching' AND d.lease_until<=?"+scope+" ORDER BY d.lease_until LIMIT 100",(now,)).fetchall()
        for record in abandoned:
            outcome=('retrying' if record['provider']=='webhook' and record['expires_at']>now else 'unknown')
            if outcome=='retrying':
                channel=channel_row(db,record['channel_id'])
                event=db.execute('SELECT * FROM integration_events WHERE seq=?',(record['event_seq'],)).fetchone()
                if not channel['enabled'] or channel['revision']!=record['revision'] or not authorized_event(db,channel,event):
                    outcome='suspended'
            record_attempt(db,record,outcome,'worker_lease_expired',now,now+backoff(record['attempts']))
        db.execute("UPDATE integration_deliveries SET status='expired',last_code='delivery_window_expired' "
                   "WHERE expires_at<=? AND status IN ('pending','retrying')"+scope,(now,))
        if not self.forwarding_only:
            fanout(db,now)
        # A part can have a later next_at than the following alert. Keep its
        # place in the chat until it completes, including during retry backoff.
        delivery=db.execute("""
            SELECT d.* FROM integration_deliveries d JOIN integration_channels dest ON dest.id=d.channel_id
            WHERE d.status IN ('pending','retrying') AND d.next_at<=?
              AND (dest.telegram_token IS NULL OR NOT EXISTS (
                  SELECT 1 FROM integration_channels c
                  WHERE c.telegram_token IS NOT NULL AND c.destination->>'chat_id'=dest.destination->>'chat_id'
                    AND (c.telegram_next_at>? OR EXISTS (
                        SELECT 1 FROM integration_deliveries wait
                        WHERE wait.channel_id=c.id AND wait.status IN ('pending','retrying','dispatching')
                          AND (wait.status='dispatching'
                               OR (wait.status='retrying' AND wait.last_code='provider_429' AND wait.next_at>?)
                               OR (wait.event_seq,wait.created_at,wait.id)<(d.event_seq,d.created_at,d.id))
                    ))
              ))
        """ + scope + " ORDER BY d.next_at,d.event_seq,d.id LIMIT 1", (now, now, now)).fetchone()
        if not delivery:
            return None
        channel=channel_row(db,delivery['channel_id'])
        event=db.execute('SELECT * FROM integration_events WHERE seq=?',(delivery['event_seq'],)).fetchone()
        forwarding = channel['telegram_token'] is not None
        test = forwarding and event['event_type']=='integration.test'
        if ((not channel['enabled'] and not test) or channel['revision']!=delivery['revision']
                or not authorized_event(db,channel,event)):
            db.execute("UPDATE integration_deliveries SET status='suspended',last_code='destination_scope_changed' WHERE id=?",(delivery['id'],))
            return None
        if forwarding:
            try:
                channel['telegram_post']=telegram_sms.prepare(db,self.settings,channel,event,delivery['part_index'])
            except ValueError as exc:
                reason=str(exc) if str(exc) in ('message_unavailable','chat_is_bot') else 'secret_unavailable'
                db.execute("UPDATE integration_deliveries SET status='suspended',last_code=? WHERE id=?",
                           (reason,delivery['id']))
                return None
        try:
            key=transport.secret(channel['secret_ref']).encode() if channel['provider']=='webhook' else b''
        except ValueError:
            db.execute("UPDATE integration_deliveries SET status='suspended',last_code='secret_unavailable' WHERE id=?",(delivery['id'],))
            return None
        if channel['provider']=='webhook' and len(key)<32:
            db.execute("UPDATE integration_deliveries SET status='suspended',last_code='secret_unavailable' WHERE id=?",(delivery['id'],))
            return None
        attempt=db.execute("UPDATE integration_deliveries SET status='dispatching',attempts=attempts+1,lease_until=? "
                           'WHERE id=? RETURNING attempts',(now+timedelta(seconds=120),delivery['id'])).fetchone()['attempts']
        db.execute('INSERT INTO integration_delivery_attempts(delivery_id,number) VALUES(?,?)',(delivery['id'],attempt))
        envelope=events.public(event)
        body=network_store.encoded(envelope).encode('utf-8')
        headers=transport.webhook_headers(body,envelope['event_id'],delivery['id'],channel['key_id'],key,now) if key else {}
        if headers:
            headers['X-GoIP-Attempt']=str(attempt)
        return delivery['id'],attempt,channel,envelope,body,headers,reply_route(db,channel,event,now)

    def finish(self,db,ident,attempt,channel,result,now):
        delivery=db.execute("SELECT * FROM integration_deliveries WHERE id=? AND attempts=? AND status='dispatching'",
                            (ident,attempt)).fetchone()
        if not delivery:
            return
        code=result.code
        retry=(result.uncertain and channel['provider']=='webhook') or code==429 or code is not None and 500<=code<=599
        when=None
        if retry:
            when=now+backoff(attempt,result.retry_after)
            status='retrying' if when<delivery['expires_at'] else 'expired'
        elif result.uncertain or code is None:
            status='unknown'
        elif 200<=code<=299:
            status='acknowledged'
        elif code in (401,403):
            status='suspended'
            db.execute('UPDATE integration_channels SET enabled=false,revision=revision+1 WHERE id=? AND revision=?',
                       (channel['id'],channel['revision']))
            db.execute("UPDATE integration_deliveries SET status='suspended',last_code='provider_authorization' "
                       "WHERE channel_id=? AND revision=? AND status IN ('pending','retrying')",
                       (channel['id'],channel['revision']))
        else:
            status='failed_terminal'
            if code==410:
                db.execute('UPDATE integration_channels SET enabled=false,revision=revision+1 WHERE id=? AND revision=?',
                           (channel['id'],channel['revision']))
        reason='provider_unconfirmed' if result.uncertain or code is None else 'provider_'+str(code)
        reference=result.provider_ref
        if reference and not re.fullmatch(r'[A-Za-z0-9._-]{1,128}',reference):
            reference=None
        record_attempt(db,delivery,status,reason,now,when,reference)
        if channel.get('telegram_post'):
            next_part=now+timedelta(seconds=1)
            db.execute("UPDATE integration_channels SET telegram_next_at=? WHERE id=?",
                       (next_part, channel['id']))
            if status=='acknowledged' and channel['telegram_post'].more:
                db.execute("UPDATE integration_deliveries SET status='pending',part_index=part_index+1,next_at=? WHERE id=?",
                           (next_part,ident))

    def tick(self,now=None):
        with Connection(self.settings) as db, db.write_transaction():
            request=self.prepare(db,now or network_store.clock(db))
        if not request:
            return 0
        ident,attempt,channel,envelope,body,headers,reply=request
        try:
            result=self.sender(channel,envelope,body,headers,reply)
        except (ValueError,TypeError):
            result=transport.Result(403)
        with Connection(self.settings) as db, db.write_transaction():
            self.finish(db,ident,attempt,channel,result,now or network_store.clock(db))
        return 1
