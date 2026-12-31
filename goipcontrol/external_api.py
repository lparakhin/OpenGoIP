"""Bearer routes for the existing version-one inventory and job services."""

from datetime import UTC, datetime, timedelta
import json

from portal import api as shared
from portal.inventory import job_attempts
from portal.permissions import visibility
from portal.resources import APIError, row, public_row
from goipcore.external_routes import RESOURCES, TABLE_FILTERS, CREATES, ACTIONS
from goipcore.subscription import fields, string

from . import dashboard_api, external_auth as auth, integration_events, network_api, network_store, subscription_api
from .ims_numbers import inventory_updates
from . import external_status, gateway_calls, pcsc_api


ROOT='/api/v1/'

# Expose verified profiles through the same inventory contract. Never make a
# group test assignable as a general profile or export the internal adapter.
PROFILE_CATALOG = """(
    SELECT id,code,revision,device_kind,model,firmware,evidence_kind,capabilities,created_at,_row_order
    FROM device_profiles WHERE id<>'pcsc-auto-t0'
    UNION ALL
    SELECT v.id,'pcsc-t0-'||v.id,1,'gateway',v.model,v.firmware,'hardware',
           '["pcsc.t0","sim.bind"]'::jsonb,to_jsonb(v.verified_at)#>>'{}',v._row_order
    FROM pcsc_verified_profiles v WHERE EXISTS (
        SELECT 1 FROM group_memberships m WHERE m.user_id=? AND m.group_id=v.group_id)
    ) AS device_profiles"""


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
        if 'messages.addresses.read' not in actor['scopes'] or actor['role']=='viewer':
            for key in ('sender','recipient','smsc'):
                info.pop(key,None)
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
    if table=='device_profiles':
        info.pop('evidence_ref',None)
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
            where.append("CASE WHEN created_at ~ '^[0-9]{4}-[0-9]{2}-[0-9]{2}' "
                         "THEN created_at::timestamptz END" + ('>=?' if key == 'from' else '<?'))
            params.append(stamp.astimezone(UTC))
        else:
            where.append(f'{key}=?')
            params.append(value)
    context=[table,auth.scope_stamp(db,actor),explicit]
    after=auth.read_cursor(actor,context,query.get('cursor'))
    if after is not None:
        where.append('_row_order<?')
        params.append(after)
    size=limit(query)
    source=table
    if table=='device_profiles':
        source=PROFILE_CATALOG
        params.insert(0,actor['id'])
    values=db.execute(f'SELECT * FROM {source} WHERE '+' AND '.join(where)+' ORDER BY _row_order DESC LIMIT ?',
                      (*params,size+1)).fetchall()
    visible=values[:size]
    updates={}
    if table=='sims' and actor['role']!='viewer' and 'sim.identifiers.read' in actor['scopes']:
        updates=inventory_updates(db,[value['id'] for value in visible])
    items=[project(db,actor,table,value,updates) for value in visible]
    external_status.enrich(db,actor,table,items)
    return {'items':items,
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
    if route=='token':
        if query:
            raise APIError(422,'Token metadata has no filters')
        principal,scopes,groups=auth.scope_stamp(db,actor)
        return {'principal_id':principal,'token_id':actor['token_id'],'scopes':scopes,'groups':groups,
                'expires_at':actor['expires_at'].isoformat()}
    if tail[0] in ('pcsc-agents','pcsc-readers') and len(tail) in (1,2):
        auth.requires(actor,'pcsc.read')
        return pcsc_api.read(db,actor,tail[0],query,tail[1] if len(tail)==2 else None)
    if tail[0]=='call-history' and len(tail) in (1,2):
        auth.requires(actor,'calls.read')
        if len(tail)==2 and query:
            raise APIError(422,'Call details have no filters')
        viewer=actor if 'calls.numbers.read' in actor['scopes'] else dict(actor,role='viewer')
        return gateway_calls.read(db,viewer,query,call_id=tail[1] if len(tail)==2 else None)
    if len(tail)==3 and tail[0]=='ussd' and tail[2]=='transcript':
        if query:
            raise APIError(422,'Transcripts have no filters')
        return external_status.dialogue(db,actor,tail[1])
    if len(tail)==3 and tail[0]=='devices' and tail[2]=='capabilities':
        return external_status.capabilities(db,actor,tail[1],query)
    if len(tail)==3 and tail[0]=='devices' and tail[2]=='monitoring':
        return external_status.device(db,actor,tail[1],query)
    if route=='events':
        auth.requires(actor,'events.read')
        return integration_events.feed(db,actor,query,limit(query))
    if len(tail)==2 and tail[0]=='inbox':
        auth.requires(actor,'messages.read')
        event=db.execute("SELECT * FROM integration_events WHERE id=? AND event_type='sms.received'",(tail[1],)).fetchone()
        if not event or not integration_events.allowed(db,actor,event):
            raise APIError(404,'Inbox event not found')
        item=integration_events.public(event)
        if event['resource_type']=='message':
            message=project(db,actor,'messages',row(db,'messages',event['resource_id'],actor))
            external_status.enrich(db,actor,'messages',[message])
            item['data']={key:message[key] for key in ('sender','text','sender_timestamp') if key in message}
        elif event['resource_type']=='inbox':
            saved=db.execute("SELECT text,metadata->>'srcnum' AS sender FROM sms_lab_events WHERE id=?",
                             (int(event['resource_id']),)).fetchone()
            if not saved:
                raise APIError(404,'The message is no longer available')
            if 'messages.body.read' in actor['scopes'] and actor['role']!='viewer':
                item['data']['text']=saved['text']
            if 'messages.addresses.read' in actor['scopes'] and actor['role']!='viewer':
                item['data']['sender']=saved['sender']
        return item
    if route=='server':
        auth.requires(actor,'server.read')
        value=shared.dispatch(db,actor,'GET',path,query=query)
        return {key:value[key] for key in ('database','schema_version','portal')}
    if route in ('dashboards/summary','dashboards/metrics','dashboards/topology','dashboards/incidents'):
        auth.requires(actor,'dashboard.read')
        return dashboard_api.read(db,actor,tail[1],query)
    if len(tail)==3 and tail[0]=='sims' and tail[2] in ('balances','activity'):
        auth.requires(actor,'sim.read')
        return subscription_api.read(db,actor,path,query)
    if network_api.handles(path) and (route=='network/summary' or
                                      route.endswith(('/network','/network/history','/operator-resolution'))):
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
        if query:
            raise APIError(422,'The resource detail has no filters')
        if table=='device_profiles':
            record=db.execute(f'SELECT * FROM {PROFILE_CATALOG} WHERE id=?',(actor['id'],tail[1])).fetchone()
            if not record:
                raise APIError(404,'Profile not found')
            return project(db,actor,table,record)
        item=project(db,actor,table,row(db,table,tail[1],actor))
        external_status.enrich(db,actor,table,[item])
        return item
    return catalog(db,actor,table,query)


def write_contract(tail,body):
    if len(tail)==3 and tail[0]=='pcsc-agents' and tail[2]=='sessions':
        scope,bucket,required,optional='pcsc.exchange','pcsc',('os','reader_id'),()
    elif len(tail)==3 and tail[0]=='pcsc-readers' and tail[2] in ('exchange','reply'):
        scope,bucket='pcsc.exchange','card'
        required,optional=(((*pcsc_api.EPOCHS,'state','sequence'),('wait_ms',)) if tail[2]=='exchange'
                           else ((*pcsc_api.EPOCHS,'request_id','status'),('protocol','data')))
    elif len(tail)==1 and tail[0] in pcsc_api.CREATES:
        required,optional=pcsc_api.CREATES[tail[0]]
        scope,bucket='pcsc.manage','pcsc'
    elif len(tail)==3 and tail[0]=='pcsc-readers' and tail[2]=='identify':
        scope,bucket,required,optional='pcsc.identify','pcsc',('sim_id',*pcsc_api.EPOCHS),()
    elif len(tail)==3 and tail[0]=='pcsc-agents' and tail[2]=='actions' and body.get('action') in ('revoke','resume','drain'):
        scope,bucket,required,optional='pcsc.manage','pcsc',('action','connection_epoch'),()
    elif len(tail)==3 and tail[0]=='ussd' and tail[2]=='actions' and body.get('action') in ('reply','close'):
        scope,bucket,required,optional='ussd.execute','ussd',('action','step_id'),('command',)
    elif len(tail)==1 and tail[0] in CREATES:
        scope,bucket,required,optional=CREATES[tail[0]]
    elif len(tail)==3 and tail[2]=='actions' and isinstance(body.get('action'),str) and (tail[0],body['action']) in ACTIONS:
        scope,bucket,required=ACTIONS[(tail[0],body['action'])]
        optional=() if tail[0]=='jobs' or body['action']=='discard' else ('valid_until',)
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
                if previous['fingerprint']!=expected:
                    raise APIError(409,'Idempotency-Key was used with different content')
                if scope=='pcsc.exchange':
                    from . import pcsc_https
                    pcsc_https.check_session(db,current,tail[1],result)
                elif scope.startswith('pcsc.'):
                    pcsc_api.check_scope(db,current,tail,body,result)
                else:
                    shared.authorize_replay(db,current,'POST',tail,body,result)
                return result
            desired=None
            kind=tail[0]
            deadline=expiry(network_store.clock(db),body.get('valid_until'))
            if scope=='pcsc.exchange':
                from . import pcsc_https
                value=pcsc_https.connect(db,current,tail[1],body)
            elif scope.startswith('pcsc.'):
                value=pcsc_api.write(db,current,tail,body)
            elif len(tail)==1:
                if kind=='bindings':
                    desired=pcsc_api.binding_stamp(db,current,body)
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
                if kind=='bindings':
                    from goipcore.subscription import integer
                    integer(body['expected_generation'],1,2**31-1)
                if kind=='ussd':
                    row(db,'ussd',tail[1],current)
                    job=db.execute("SELECT id FROM jobs WHERE target_id=? AND kind='ussd.start' "
                                   "ORDER BY _row_order DESC LIMIT 1",(tail[1],)).fetchone()
                    if not job or not external_status.owns_dialogue(db,current,job['id']):
                        raise APIError(403,'Use the active token that started the current USSD session')
                value=shared.action(db,current,kind,tail[1],body)
            if 'job_id' in value:
                if not (kind=='ussd' and len(tail)==3):
                    auth.fence_job(db,value['job_id'],snapshot=desired,deadline=deadline,token_id=current['token_id'])
                value['status']=row(db,'jobs',value['job_id'],current)['status']
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',(current['id'],key,idem,expected,json.dumps(value)))
            return value
    except db.integrity_error as error:
        raise APIError(409,'The requested object or reservation is already in use') from error
