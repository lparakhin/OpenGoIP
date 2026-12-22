"""Bearer routes for the existing version-one inventory and job services."""

from datetime import UTC, datetime, timedelta
import json

from portal import api as shared
from portal.inventory import job_attempts
from portal.permissions import visibility
from portal.resources import APIError, row, public_row
from goipcore.subscription import fields, string

from . import dashboard_api, external_auth as auth, integration_events, network_api, network_store, subscription_api
from .ims_numbers import inventory_updates


ROOT='/api/v1/'
RESOURCES={
    'devices':('devices','inventory.read'),'groups':('groups','inventory.read'),
    'sites':('sites','inventory.read'),'lines':('lines','inventory.read'),'slots':('slots','inventory.read'),
    'device-profiles':('device_profiles','inventory.read'),'sim-sources':('sim_sources','inventory.read'),
    'sims':('sims','sim.read'),'bindings':('bindings','bindings.read'),'messages':('messages','messages.read'),
    'ussd':('ussd','ussd.read'),'remotes':('remotes','remote.open'),'configs':('configs','config.read'),
    'jobs':('jobs','jobs.read'),
}
TABLE_FILTERS={'group_id','site_id','device_id','line_id','sim_id','source_id','profile_id','direction','status','kind'}
CREATES={
    'messages':('messages.send','sms',('line_id','recipient','text'),('sim_id','expected_generation','valid_until')),
    'ussd':('ussd.execute','ussd',('line_id','command'),('valid_until',)),
    'bindings':('bindings.write','maintenance',('sim_id','line_id'),('valid_until',)),
    'remotes':('remote.open','remote',('device_id',),('valid_until',)),
}
ACTIONS={
    ('bindings','release'):('bindings.write','maintenance',('action','expected_generation')),
    ('devices','reboot'):('devices.maintain','maintenance',('action',)),
    ('devices','config_backup'):('config.backup','maintenance',('action',)),
    ('jobs','cancel'):('jobs.cancel','maintenance',('action',)),
}


def limit(query):
    try:
        value=int(query.get('limit',50))
        if not 1<=value<=500:
            raise ValueError
    except (TypeError,ValueError):
        raise APIError(422,'Select a page size from 1 to 500') from None
    return value


def project(db,actor,table,value,updates=None):
    info=shared.redact(db,actor,table,public_row(value))
    if table=='messages':
        info.pop('sender',None)
        info.pop('recipient',None)
        if 'messages.body.read' not in actor['scopes']:
            info.pop('text',None)
    if table=='sims' and 'sim.identifiers.read' not in actor['scopes']:
        for key in ('iccid','imsi','phone'):
            info.pop(key,None)
    elif table=='sims' and actor['role']!='viewer':
        if updates is None:
            updates=inventory_updates(db,[info['id']])
        info.update({k:v for k,v in updates.get(info['id'],{}).items() if k in info})
    if table=='ussd' and 'ussd.body.read' not in actor['scopes']:
        info.pop('command',None)
        info.pop('response',None)
    if table=='devices':
        for key in ('host','serial','secret_ref'):
            info.pop(key,None)
    return info


def catalog(db,actor,table,query):
    if query.keys()-TABLE_FILTERS-{'cursor','limit','from','to'}:
        raise APIError(422,'Use supported resource filters')
    columns={field.name for field in db.execute(f'SELECT * FROM {table} LIMIT 0').description}
    explicit={key:value for key,value in query.items() if key not in ('cursor','limit')}
    if (set(explicit)-{'from','to'})-columns or ({'from','to'}.intersection(explicit) and 'created_at' not in columns):
        raise APIError(422,'The filter does not apply to this resource')
    terms,args=visibility(db,actor,table)
    where=[terms]
    params=list(args)
    for key,value in explicit.items():
        if key in ('from','to'):
            try:
                stamp=datetime.fromisoformat(value)
                if stamp.tzinfo is None:
                    raise ValueError
            except ValueError:
                raise APIError(422,'Use offset-aware dates in time filters') from None
            where.append('created_at'+('>=?' if key=='from' else '<?'))
            params.append(stamp.astimezone(UTC).isoformat())
        else:
            where.append(f'{key}=?')
            params.append(value)
    context=[table,auth.scope_stamp(db,actor),explicit]
    after=auth.read_cursor(actor,context,query.get('cursor'))
    if after is not None:
        where.append('_row_order<?')
        params.append(after)
    size=limit(query)
    values=db.execute(f'SELECT * FROM {table} WHERE '+' AND '.join(where)+' ORDER BY _row_order DESC LIMIT ?',
                      (*params,size+1)).fetchall()
    visible=values[:size]
    updates={}
    if table=='sims' and actor['role']!='viewer' and 'sim.identifiers.read' in actor['scopes']:
        updates=inventory_updates(db,[value['id'] for value in visible])
    return {'items':[project(db,actor,table,value,updates) for value in visible],
            'cursor':auth.make_cursor(actor,context,visible[-1]['_row_order']) if len(values)>size else None,
            'has_more':len(values)>size}


def message_detail(db,actor,ident,what):
    auth.requires(actor,'messages.read')
    row(db,'messages',ident,actor)
    job=db.execute("SELECT id FROM jobs WHERE target_id=? AND kind='sms.send' ORDER BY _row_order DESC LIMIT 1",(ident,)).fetchone()
    if not job:
        return {'items':[]}
    row(db,'jobs',job['id'],actor)
    if what=='attempts':
        return job_attempts(db,actor,job['id'])
    parts=db.execute('SELECT ordinal,phase,delivery_state,submitted_at,send_at FROM sms_lab_parts WHERE job_id=? ORDER BY ordinal LIMIT 500',
                     (job['id'],)).fetchall()
    return {'items':[{key:(value.isoformat() if isinstance(value,datetime) else value) for key,value in part.items()} for part in parts]}


def read(db,actor,path,query):
    route=path.removeprefix(ROOT)
    tail=route.split('/')
    if route=='events':
        auth.requires(actor,'events.read')
        return integration_events.feed(db,actor,query,limit(query))
    if len(tail)==2 and tail[0]=='inbox':
        auth.requires(actor,'messages.read')
        event=db.execute("SELECT * FROM integration_events WHERE id=? AND event_type='sms.received'",(tail[1],)).fetchone()
        if not event or not integration_events.allowed(db,actor,event):
            raise APIError(404,'Inbox event not found')
        item=integration_events.public(event)
        if 'messages.body.read' in actor['scopes']:
            item['data']={**item['data'],**db.execute('SELECT text FROM sms_lab_events WHERE id=?',
                                                       (int(event['resource_id']),)).fetchone()}
        return item
    if route=='server':
        auth.requires(actor,'server.read')
        value=shared.dispatch(db,actor,'GET',path,query=query)
        value.pop('settings',None)
        return value
    if route in ('dashboards/summary','dashboards/metrics','dashboards/topology','dashboards/incidents'):
        auth.requires(actor,'dashboard.read')
        return dashboard_api.read(db,actor,tail[1],query)
    if len(tail)==3 and tail[0]=='sims' and tail[2] in ('balances','activity'):
        auth.requires(actor,'sim.read')
        return subscription_api.read(db,actor,path,query)
    if network_api.handles(path) and route.endswith(('/network','/network/history','/network/summary','/operator-resolution')):
        auth.requires(actor,'network.read')
        return network_api.read(db,actor,path.removeprefix(network_api.ROOT),query)
    if len(tail)==3 and tail[0]=='messages' and tail[2] in ('attempts','parts'):
        return message_detail(db,actor,tail[1],tail[2])
    if len(tail)==3 and tail[0]=='jobs' and tail[2]=='attempts':
        auth.requires(actor,'jobs.read')
        return job_attempts(db,actor,tail[1])
    if len(tail) not in (1,2) or tail[0] not in RESOURCES:
        raise APIError(403,'This route is unavailable to a service token')
    table,scope=RESOURCES[tail[0]]
    auth.requires(actor,scope)
    if len(tail)==2:
        return project(db,actor,table,row(db,table,tail[1],actor))
    return catalog(db,actor,table,query)


def write_contract(tail,body):
    if len(tail)==1 and tail[0] in CREATES:
        scope,bucket,required,optional=CREATES[tail[0]]
    elif len(tail)==3 and tail[2]=='actions' and isinstance(body.get('action'),str) and (tail[0],body['action']) in ACTIONS:
        scope,bucket,required=ACTIONS[(tail[0],body['action'])]
        optional=() if tail[0]=='jobs' else ('valid_until',)
    else:
        raise APIError(403,'This route is unavailable to a service token')
    fields(body,required,optional)
    return scope,bucket


def expiry(now,value):
    if value is None:
        return now+timedelta(minutes=10)
    try:
        stamp=datetime.fromisoformat(string(value,44))
        if stamp.tzinfo is None or not now<stamp<=now+timedelta(days=1):
            raise ValueError
    except (TypeError,ValueError):
        raise APIError(422,'Use a deadline within the next 24 hours') from None
    return stamp


def write(db,actor,path,body,idem):
    if not idem or len(idem)>200:
        raise APIError(400,'Required: Idempotency-Key')
    tail=path.removeprefix(ROOT).split('/')
    scope,_=write_contract(tail,body)
    expected=network_store.fingerprint(body)
    try:
        with db.write_transaction():
            current=auth.active_token(db,'t.id',actor['token_id'])
            auth.requires(current,scope)
            key='external:POST:'+path
            previous=db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                                (current['id'],key,idem)).fetchone()
            if previous:
                result=json.loads(previous['response'])
                shared.authorize_replay(db,current,'POST',tail,body,result)
                if previous['fingerprint']!=expected:
                    raise APIError(409,'Idempotency-Key was used with different content')
                return result
            desired=None
            kind=tail[0]
            deadline=expiry(network_store.clock(db),body.get('valid_until'))
            if len(tail)==1:
                if kind in ('messages','ussd'):
                    line=string(body['line_id'],64)
                    desired=auth.target_stamp(db,line,current)
                    if 'sim_id' in body and (desired['sim_id'] is None or body['sim_id']!=desired['sim_id']):
                        raise APIError(409,'The requested SIM does not hold the observed binding')
                    if 'expected_generation' in body:
                        requested=body['expected_generation']
                        if type(requested) is not int or requested!=network_store.line_context(db,line)['binding_generation']:
                            raise APIError(409,'The binding generation changed')
                value=shared.create(db,current,kind,body)
            else:
                value=shared.action(db,current,kind,tail[1],body)
            if 'job_id' in value:
                auth.fence_job(db,value['job_id'],snapshot=desired,deadline=deadline,token_id=current['token_id'])
                value['status']='waiting_adapter'
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',(current['id'],key,idem,expected,json.dumps(value)))
            return value
    except db.integrity_error as error:
        raise APIError(409,'The requested object or reservation is already in use') from error
