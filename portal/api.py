"""Working API portal. Device operations remain waiting_adapter."""
import hashlib
import json
import re
from urllib.parse import urlsplit
from zoneinfo import ZoneInfo,ZoneInfoNotFoundError
from .db import now,uid,add_user
from .permissions import visibility
from .resources import (
    ADMIN_COLLECTIONS, INVENTORY_COLLECTIONS, APIError, audit, collections,
    foreign, integer, public_row, row, text,
)
from . import inventory

def job(db,user,kind,target,payload):
    ident=uid();db.execute('INSERT INTO jobs VALUES(?,?,?,?,?,?,?,?)',(ident,kind,target,'waiting_adapter','The device adapter is not connected',json.dumps(payload,ensure_ascii=False),user['id'],now()))
    if getattr(db, 'group_scopes', False):
        audit(db,user,'job.create',ident)
    return ident
def safe_config(value):
    output=[]
    for line in value.splitlines():
        key,sep,val=line.partition('=')
        if sep and re.search(r'PASS|PWD|SECRET|TOKEN|KEY|AUTH',key,re.I):line=key+'="[redacted]"'
        elif not sep and line.strip():raise APIError(422,'Expected a text configuration in KEY=value')
        output.append(line)
    return '\n'.join(output)

def list_items(db,user,collection,query):
    if collection not in collections(db):raise APIError(404,'Section not found')
    if collection=='users' and user['role']!='admin':raise APIError(403,'Administrator permissions are required')
    if collection=='users':sql='SELECT id,username,role,enabled,created_at FROM users'
    else:sql=f'SELECT * FROM {collection}'
    scope, params = visibility(db,user,collection)
    args=list(params);conditions=[scope]
    columns={field[0] for field in db.execute(f'SELECT * FROM {collection} LIMIT 0').description}
    for key in ('device_id','line_id','sim_id','direction','kind','status','group_id','site_id','source_id','profile_id'):
        if key in query and key in columns:
            if key=='line_id' and 'vowifi_id' in columns and query[key].startswith('wifi:'):
                conditions.append('vowifi_id=?')
                args.append(query[key][5:])
            else:
                conditions.append(key+'=?')
                args.append(query[key])
    if collection=='bindings' and query.get('active')=='1':
        conditions.append("desired_state<>'released'")
    if collection=='sims' and getattr(db,'group_scopes',False):
        conditions.append('sims.id IN (SELECT id FROM current_sim_inventory)')
    if conditions:sql+=' WHERE '+' AND '.join(conditions)
    order = {
        'slots': 'device_id,ordinal',
        'sims': '(SELECT device_id FROM slots s WHERE s.id=sims.slot_id) NULLS LAST, '
                '(SELECT ordinal FROM slots s WHERE s.id=sims.slot_id) NULLS LAST, '+db.list_order+' DESC',
    }
    sql+=' ORDER BY '+order.get(collection, db.list_order+' DESC')
    values=[public_row(x) for x in db.execute(sql,args)]
    if collection in ('slots','sims','bindings','lines','devices'):
        inventory.inventory_status(db,user,collection,values)
    for item in values:
        redact(db,user,collection,item)
    search=query.get('q','').casefold()
    if search:values=[x for x in values if search in json.dumps(x,ensure_ascii=False).casefold()]
    try:limit=min(500,max(1,int(query.get('limit',200))));offset=max(0,int(query.get('offset',0)))
    except (ValueError,TypeError):raise APIError(422,'Invalid page')
    page=values[offset:offset+limit]
    if collection=='devices' and page and getattr(db,'group_scopes',False):
        add_device_observations(db,page)
    if collection=='messages':
        add_saved_sms_text(db,user,page)
    return {'items':page,'total':len(values),'offset':offset,'limit':limit}

def add_saved_sms_text(db,user,page):
    """Decode complete IMS messages on the visible page. Keep their original receipt status."""
    if user['role']=='viewer' or not getattr(db,'group_scopes',False):
        return
    pending = {item['id']:item for item in page if item.get('vowifi_id') and 'text' in item
               and item['direction']=='incoming' and item['status']=='unsupported_encoding'}
    if not pending:
        return
    from goipcore.ims.sms import parse_tpdu
    scope, params = visibility(db,user,'messages')
    for saved in db.execute(
        'SELECT u.message_id,u.dcs,u.tpdu,messages.sender FROM vowifi_sms_undecoded u '
        f'JOIN messages ON messages.id=u.message_id WHERE u.message_id=ANY(?) AND {scope}', (list(pending),*params)
    ):
        if saved['dcs'] & 0xe0 != 0x20:
            continue
        try:
            report = parse_tpdu(saved['tpdu'])
        except ValueError:
            continue
        if (report.kind=='incoming' and report.text and (report.concat is None or report.concat.total == 1)
                and report.dcs==saved['dcs'] and report.peer==saved['sender']):
            pending[saved['message_id']].update(text=report.text, text_recovered=True)

def add_device_observations(db,page):
    ids=[item['id'] for item in page]
    registration={}
    for entry in db.execute(
        "SELECT device_id,protocol,MAX(last_seen)::text AS last_seen FROM ("
        "SELECT device_id,protocol,last_seen FROM gateway_credentials WHERE device_id=ANY(?) UNION ALL "
        "SELECT device_id,'sim',last_seen FROM remote_sim_credentials WHERE device_id=ANY(?)"
        ") AS evidence GROUP BY device_id,protocol",(ids,ids)
    ):
        registration.setdefault(entry['device_id'],{})[entry['protocol']]=entry['last_seen']
    peers={entry['device_id']:entry['peer_ip'] for entry in db.execute(
        "SELECT DISTINCT ON (device_id) device_id,host(peer_ip) AS peer_ip FROM device_connections "
        "WHERE device_id=ANY(?) AND result='accepted' AND service<>'provision' "
        'ORDER BY device_id,last_at DESC,id DESC',(ids,),
    )}
    reports=inventory.device_identity_reports(db,ids)
    for item in page:
        item['registration']=registration.get(item['id'],{})
        item['peer_ip']=peers.get(item['id'])
        item.update(reports.get(item['id'],{}))

def redact(db,user,collection,item):
    item.pop('ims_receipt',None)
    if not item.get('vowifi_id'):
        item.pop('vowifi_id',None)
    item.pop('password',None)
    if collection=='jobs':
        item.pop('payload',None)
    if collection=='calls':
        for field in ('native_id','probe_id','attempt_id','epoch','reply_until','reserve_until'):
            item.pop(field,None)
        for field in ('created_at','reported_at'):
            if item.get(field):
                item[field]=item[field].isoformat()
        if user['role']=='viewer':
            item.pop('destination',None)
    if collection=='messages':
        if user['role']!='admin' or not item.get('forward_failed'):
            item.pop('forward_failed',None)
        if user['role']=='viewer':
            item['text']='[no permission to read message text]'
    if getattr(db,'group_scopes',False) and user['role']!='admin':
        if collection=='devices':
            item.pop('secret_ref',None)
        if user['role']=='viewer' and collection in ('sims','ussd'):
            fields = ('iccid','imsi','phone') if collection=='sims' else ('command','response')
            if collection=='sims' and item.get('softsim'):
                fields = ()
            for field in fields:
                item.pop(field,None)
    return item

def require_write_role(user,kind):
    if kind in ADMIN_COLLECTIONS | INVENTORY_COLLECTIONS and user['role']!='admin':
        raise APIError(403,'Only an administrator can change the inventory')
    if user['role']=='viewer':
        raise APIError(403,'Insufficient permissions')

def insert_sim(db, ident, created, body):
    iccid=text(body,'iccid');imsi=text(body,'imsi')
    if iccid and not re.fullmatch(r'[0-9]{18,22}',iccid):raise APIError(422,'ICCID: 18–22 digits')
    if imsi and not re.fullmatch(r'[0-9]{5,15}',imsi):raise APIError(422,'IMSI: 5–15 digits')
    db.execute('INSERT INTO sims(id,label,iccid,imsi,phone,operator,group_id,slot_id,created_at) VALUES(?,?,?,?,?,?,?,?,?)',
        (ident,text(body,'label',required=True),iccid,imsi,text(body,'phone'),text(body,'operator'),foreign(db,body,'group_id','groups',True),foreign(db,body,'slot_id','slots',True),created))
    if getattr(db, 'group_scopes', False) and 'source_id' in body:
        inventory.sim_assignment(db,ident,body)


def create(db,user,kind,body):
    ident=uid();created=now();extra={}
    require_write_role(user,kind)
    scoped = getattr(db, 'group_scopes', False)
    if scoped and kind in INVENTORY_COLLECTIONS:
        ident = inventory.create_inventory(db,kind,body)
    elif kind=='groups':
        db.execute('INSERT INTO groups VALUES(?,?,?,?)',(ident,text(body,'name',required=True),text(body,'description',limit=2000),created))
    elif kind=='devices':
        device_kind=text(body,'kind',required=True)
        if device_kind not in ('gateway','simbank'):raise APIError(422,'Invalid device type')
        capacity=integer(body,'capacity',1 if scoped and device_kind=='gateway' else 16,1,256)
        db.execute('INSERT INTO devices(id,name,kind,model,firmware,host,serial,capacity,group_id,secret_ref,created_at) VALUES(?,?,?,?,?,?,?,?,?,?,?)',
            (ident,text(body,'name',required=True),device_kind,text(body,'model'),text(body,'firmware'),text(body,'host'),text(body,'serial'),capacity,foreign(db,body,'group_id','groups',True),text(body,'secret_ref'),created))
        if scoped and ('site_id' in body or 'profile_id' in body):
            inventory.device_assignment(db,ident,body)
        for i in range(1,capacity+1):
            if device_kind=='gateway':db.execute('INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES(?,?,?,?)',(uid(),ident,i,ident+':'+str(i)))
            else:db.execute('INSERT INTO slots(id,device_id,ordinal) VALUES(?,?,?)',(uid(),ident,i))
    elif kind=='sims':
        insert_sim(db, ident, created, body)
    elif kind=='bindings':
        sim=foreign(db,body,'sim_id','sims',user=user);line=foreign(db,body,'line_id','lines',user=user)
        card=row(db,'sims',sim,user)
        if scoped:
            from goipcontrol.binding_management import require_available_sim
            require_available_sim(db,card)
            occupied=db.execute("SELECT sim_id,line_id FROM bindings WHERE desired_state<>'released' "
                                'AND (sim_id=? OR line_id=?) LIMIT 1',(sim,line)).fetchone()
            if occupied:
                raise APIError(409,'The selected SIM or line already has an assignment. Open SIM bindings to manage it.')
            created=db.execute('SELECT clock_timestamp() AS created_at').fetchone()['created_at'].isoformat()
        elif not card['enabled']:
            raise APIError(409,'SIM disabled')
        db.execute('INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES(?,?,?,?)',(ident,sim,line,created))
        extra['job_id']=job(db,user,'sim.bind',ident,{'sim_id':sim,'line_id':line})
    elif kind=='messages':
        line=foreign(db,body,'line_id','lines',user=user);recipient=text(body,'recipient',required=True)
        if not re.fullmatch(r'\+?[0-9]{3,20}',recipient):raise APIError(422,'Invalid recipient number')
        value=text(body,'text',limit=3000,required=True)
        if len(value.encode())>3000:raise APIError(422,'Profile limit: 3000 bytes UTF-8')
        payload={'message_id':ident}
        if scoped and 'ttl_minutes' in body:
            payload['ttl_minutes']=integer(body,'ttl_minutes',60,1,1440)
        binding=db.execute("SELECT sim_id FROM bindings WHERE line_id=? AND observed_state='bound' AND desired_state='bound'",(line,)).fetchone()
        if binding:
            row(db,'sims',binding['sim_id'],user)
        db.execute('INSERT INTO messages(id,direction,line_id,sim_id,recipient,text,status,created_at) VALUES(?,?,?,?,?,?,?,?)',(ident,'outgoing',line,binding['sim_id'] if binding else None,recipient,value,'waiting_adapter',created))
        extra['job_id']=job(db,user,'sms.send',ident,payload)
        if scoped:
            from goipcontrol.sms_live import admit_job
            if admit_job(db,extra['job_id']):
                db.execute("UPDATE messages SET status='queued' WHERE id=?",(ident,))
            else:
                db.execute(
                    "UPDATE jobs SET reason=? WHERE id=?",
                    ('Select a compatible SMS profile in Hardware profile to send from an enrolled gateway.',extra['job_id']),
                )
    elif kind=='ussd':
        line=foreign(db,body,'line_id','lines',user=user);command=text(body,'command',required=True,limit=512)
        if '\n' in command or '\r' in command:raise APIError(422,'Invalid USSD-command')
        payload = {'session_id': ident}
        interactive = body.get('interactive', False)
        if type(interactive) is not bool or (interactive and not scoped):
            raise APIError(422, 'Invalid USSD menu setting')
        synthetic = False
        if scoped:
            from goipcontrol.gateway_sim import ussd_issue
            from goipcontrol.sms_profiles import GHSFVT_IDS, validate_ussd
            profile=db.execute(
                'SELECT p.id,p.evidence_kind FROM device_profiles p JOIN devices d ON d.profile_id=p.id '
                'JOIN lines l ON l.device_id=d.id WHERE l.id=?',(line,),
            ).fetchone()
            synthetic=bool(profile and profile['evidence_kind']=='synthetic')
            known = profile and profile['id'] in GHSFVT_IDS
            if known:
                validate_ussd(command)
                # External clients must explicitly request an interactive session.
                if 'interactive' not in body and 'token_id' not in user:
                    payload['auto_menu'] = True
            elif interactive:
                raise APIError(409, 'This gateway profile does not support USSD menus')
            binding=db.execute("SELECT sim_id FROM bindings WHERE line_id=? AND desired_state<>'released'",(line,)).fetchone()
            if binding:
                row(db,'sims',binding['sim_id'],user)
            if not synthetic and (issue:=ussd_issue(db,line)):
                raise APIError(409,issue)
            from goipcontrol.jobs import expire_queued_ussd
            expire_queued_ussd(db,line)
        busy=db.execute("SELECT id FROM ussd WHERE line_id=? AND status IN ('waiting_adapter','waiting','interactive')",(line,)).fetchone()
        if busy:raise APIError(409,'The line already has a USSD-job')
        db.execute('INSERT INTO ussd(id,line_id,command,status,created_at) VALUES(?,?,?,?,?)',(ident,line,command,'waiting_adapter',created))
        extra['job_id']=job(db,user,'ussd.start',ident,payload)
        if interactive:
            db.execute('UPDATE ussd SET interactive=TRUE WHERE id=?',(ident,))
        if scoped and not synthetic:
            from goipcontrol.sms_live import admit_job
            if not admit_job(db,extra['job_id']):
                raise APIError(409,'Select a compatible SMS and USSD profile in Hardware profile for this gateway.')
    elif kind=='calls' and scoped:
        from goipcontrol.native_call import PROFILE_REQUIRED, create as create_call
        from goipcontrol.sms_live import admit_job
        create_call(db,user,ident,body)
        extra['job_id']=job(db,user,'call.dial',ident,{})
        if not admit_job(db,extra['job_id']):
            raise APIError(409,PROFILE_REQUIRED)
    elif kind=='remotes':
        device=foreign(db,body,'device_id','devices',user=user);db.execute('INSERT INTO remotes(id,device_id,status,created_at) VALUES(?,?,?,?)',(ident,device,'waiting_adapter',created));extra['job_id']=job(db,user,'remote.open',ident,{'device_id':device})
    elif kind=='configs':
        device=foreign(db,body,'device_id','devices');value=safe_config(text(body,'text',limit=500000,required=True))
        db.execute('INSERT INTO configs VALUES(?,?,?,?,?,?)',(ident,device,text(body,'name',required=True),value,'manual_redacted_import',created))
    elif kind=='schedules':
        tz=text(body,'timezone','UTC')
        try:ZoneInfo(tz)
        except (ZoneInfoNotFoundError,ValueError):raise APIError(422,'Unknown time zone')
        db.execute('INSERT INTO schedules VALUES(?,?,?,?,?,0,?)',(ident,text(body,'name',required=True),foreign(db,body,'group_id','groups',True),tz,integer(body,'interval_minutes',60,1,525600),created))
    elif kind=='contacts':
        phone=text(body,'phone',required=True)
        if not re.fullmatch(r'\+?[0-9]{3,20}',phone):raise APIError(422,'Invalid phone number')
        db.execute('INSERT INTO contacts VALUES(?,?,?,?,?)',(ident,text(body,'name',required=True),phone,foreign(db,body,'group_id','groups',True),created))
    elif kind=='templates':db.execute('INSERT INTO templates VALUES(?,?,?,?)',(ident,text(body,'name',required=True),text(body,'text',limit=3000,required=True),created))
    elif kind=='webhooks':
        url=text(body,'url',required=True,limit=2000);parts=urlsplit(url)
        if parts.scheme!='https' or not parts.hostname or parts.username or parts.password:raise APIError(422,'Required: HTTPS URL without credentials')
        db.execute('INSERT INTO webhooks VALUES(?,?,?,0,?)',(ident,text(body,'name',required=True),url,created))
    elif kind=='users':ident=add_user(db,text(body,'username',required=True),body.get('password'),text(body,'role','viewer'))
    else:raise APIError(404,'Creation is not supported')
    audit(db,user,kind+'.create',ident)
    return {'id':ident,**extra}

def action(db,user,kind,ident,body):
    if user['role']=='viewer':raise APIError(403,'Insufficient permissions')
    operation=body.get('action')
    if kind=='devices' and operation=='delete':
        inventory.require_admin(user)
    target=row(db,kind,ident,user)
    if kind=='ussd' and operation in ('reply','close') and getattr(db,'group_scopes',False):
        from goipcontrol.ussd_sessions import queue_action
        return queue_action(db,user,target,body)
    if kind=='bindings' and operation in ('discard','retry','replace') and getattr(db,'group_scopes',False):
        from goipcontrol import binding_management
        restart = binding_management.prepare_change(db,target,body.get('expected_generation'),retry_closed=operation=='retry')
        if restart:
            binding_management.retire(db,target)
            result=create(db,user,'bindings',{'sim_id':target['sim_id'],'line_id':target['line_id']})
        elif operation=='retry':
            binding_management.require_available_sim(db,row(db,'sims',target['sim_id'],user))
            generation=binding_management.retry(db,target)
            payload={'sim_id':target['sim_id'],'line_id':target['line_id'],'generation':generation}
            result={'id':ident,'job_id':job(db,user,'sim.bind',ident,payload)}
        else:
            binding_management.retire(db,target)
            result=create(db,user,'bindings',body) if operation=='replace' else {'id':ident}
    elif kind=='bindings' and operation=='release':
        if getattr(db,'group_scopes',False):
            from goipcontrol.binding_management import require_voice_idle
            require_voice_idle(db,target['line_id'])
        if getattr(db,'group_scopes',False) and db.execute(
            'SELECT run_id FROM activity_calls WHERE line_id=? AND closed_at IS NULL',(target['line_id'],)
        ).fetchone():raise APIError(409,'Reconcile the owned activity call before releasing this line')
        if getattr(db,'group_scopes',False) and db.execute(
            'SELECT id FROM calls WHERE line_id=? AND reserve_until>clock_timestamp()',(target['line_id'],)
        ).fetchone():raise APIError(409,'Wait for the gateway dial test to finish before releasing this line')
        if getattr(db,'group_scopes',False) and db.execute(
            'SELECT a.run_id FROM activity_attachments a JOIN activity_runs r ON r.id=a.run_id '
            'WHERE a.binding_id=? AND a.ended_at IS NULL AND r.completed_at IS NULL',(ident,)
        ).fetchone():raise APIError(409,'The scheduled activity still owns this temporary binding')
        if target['generation']!=body.get('expected_generation'):raise APIError(409,'The binding version has changed')
        if target['desired_state']!='bound':raise APIError(409,'Release has already been requested')
        db.execute("UPDATE bindings SET desired_state='release_requested',generation=generation+1 WHERE id=?",(ident,))
        result={'job_id':job(db,user,'sim.unbind',ident,{'binding_id':ident,'generation':target['generation']+1})}
    elif kind=='jobs' and operation=='cancel':
        scoped = getattr(db,'group_scopes',False)
        cancellable = ('waiting_adapter','queued','claimed') if scoped else ('waiting_adapter',)
        if target['status'] not in cancellable:raise APIError(409,'This job can no longer be cancelled with this operation')
        if target['kind'] in ('sim.bind','sim.unbind'):raise APIError(409,'Change the desired binding with a separate operation')
        updated = db.execute("UPDATE jobs SET status='cancelled',reason='Cancelled before adapter dispatch' WHERE id=? AND status=?",(ident,target['status']))
        if updated.rowcount!=1:raise APIError(409,'This job can no longer be cancelled with this operation')
        if scoped and target['status']=='claimed':
            db.execute("UPDATE job_attempts SET phase='abandoned',finished_at=clock_timestamp() WHERE job_id=? AND phase='claimed'",(ident,))
        related={'sms.send':'messages','ussd.start':'ussd','remote.open':'remotes','call.dial':'calls'}.get(target['kind'])
        if related:db.execute(f"UPDATE {related} SET status='cancelled' WHERE id=?",(target['target_id'],))
        result={'id':ident}
    elif kind in ('devices','sims','users') and operation in ('enable','disable'):
        if user['role']!='admin':raise APIError(403,'Administrator permissions are required')
        if kind=='users' and ident==user['id']:raise APIError(409,'You cannot disable your current account')
        if kind=='sims' and getattr(db,'group_scopes',False) and db.execute(
            'SELECT sim_id FROM softsim_profiles WHERE sim_id=?',(ident,)
        ).fetchone():raise APIError(409,'Manage this SIM in SoftSIM')
        db.execute(f'UPDATE {kind} SET enabled=? WHERE id=?',(int(operation=='enable'),ident));result={'id':ident}
    elif kind=='devices' and operation in ('reboot','config_backup'):
        result={'job_id':job(db,user,'device.'+operation,ident,{})}
    elif kind=='devices' and operation=='delete' and getattr(db,'group_scopes',False):
        if db.execute(
            "SELECT 1 FROM jobs WHERE target_id=? AND kind IN ('device.reboot','device.restart','device.config_backup') "
            "AND status IN ('waiting_adapter','queued','claimed','dispatching') LIMIT 1",(ident,)
        ).fetchone():
            raise APIError(409,'Cancel or finish the pending device jobs before deleting this device')
        db.execute('DELETE FROM lines WHERE device_id=?',(ident,))
        db.execute('DELETE FROM slots WHERE device_id=?',(ident,))
        db.execute('DELETE FROM sim_sources WHERE device_id=?',(ident,))
        db.execute('DELETE FROM devices WHERE id=?',(ident,))
        result={'id':ident}
    else:raise APIError(422,'This operation is not supported yet')
    audit(db,user,kind+'.'+str(operation),ident);return result

def scoped_count(db,user,table,condition='TRUE'):
    scope, params = visibility(db,user,table)
    if table=='sims' and getattr(db,'group_scopes',False):
        condition=f'({condition}) AND sims.id IN (SELECT id FROM current_sim_inventory)'
    return db.execute(f'SELECT COUNT(*) AS total FROM {table} WHERE ({scope}) AND ({condition})',params).fetchone()['total']

def authorize_replay(db,user,method,tail,body,value):
    if method=='PATCH' or tail[-1]=='memberships':
        inventory.require_admin(user)
    elif len(tail)==1:
        require_write_role(user,tail[0])
        row(db,tail[0],value['id'],user)
    else:
        if user['role']=='viewer':
            raise APIError(403,'Insufficient permissions')
        if body.get('action') in ('enable','disable','delete'):
            inventory.require_admin(user)
        if tail[0]=='devices' and tail[-1]=='actions' and body.get('action')=='delete':
            return
        row(db,tail[0],tail[1],user)
    if 'job_id' in value:
        row(db,'jobs',value['job_id'],user)

def dispatch(db,user,method,path,body=None,query=None,idem=None):
    body=body or {};query=query or {}
    parts=path.strip('/').split('/')
    if parts[:2]!=['api','v1']:raise APIError(404,'Unknown API')
    tail=parts[2:]
    scoped = getattr(db,'group_scopes',False)
    if scoped and tail:
        tail[0] = {'device-profiles':'device_profiles','sim-sources':'sim_sources'}.get(tail[0],tail[0])
    if method=='GET':
        if tail==['dashboard']:
            counts={x:scoped_count(db,user,x) for x in ('devices','lines','sims','bindings','messages','jobs')}
            counts['online']=scoped_count(db,user,'devices',"transport_state='online'")
            return {'counts':counts,'recent_audit':list_items(db,user,'audit',{'limit':8})['items'],'mode':'development','hardware_connected':False}
        if tail==['server']:
            version=db.execute('SELECT MAX(version) AS version FROM schema_version').fetchone()['version']
            return {'mode':'development','database':db.backend_name,'schema_version':version,'hardware_adapters':'not_connected','portal':'running','settings':{x['key']:x['value'] for x in db.execute('SELECT * FROM settings')},'voice_phase':2,**({'worker_mode':'simulation'} if scoped else {})}
        if tail==['export']:
            if user['role']!='admin':raise APIError(403,'Administrator permissions are required')
            tables = ('devices','lines','slots','sims','groups','contacts','templates','schedules')
            if scoped:
                tables += ('sites','device_profiles','sim_sources')
            return {'format':'goip-catalog-v1','exported_at':now(),'data':{t:[public_row(x) for x in db.execute(f'SELECT * FROM {t}')] for t in tables}}
        if scoped and len(tail)==3:
            if (tail[0],tail[2])==('groups','memberships'):
                return inventory.memberships(db,user,tail[1])
            if (tail[0],tail[2])==('jobs','attempts'):
                return inventory.job_attempts(db,user,tail[1])
            if (tail[0],tail[2])==('sims','atr'):
                from goipcontrol.card_diagnostics import card_atr
                return card_atr(db, row(db, 'sims', tail[1], user))
            if (tail[0],tail[2])==('lines','apdu'):
                from goipcontrol.card_diagnostics import line_trace
                return line_trace(db, user, tail[1], sim_id=query.get('sim_id'))
        if len(tail)==1:return list_items(db,user,tail[0],query)
        if len(tail)==2 and tail[0] in collections(db):
            collection=tail[0]
            if collection=='users' and user['role']!='admin':raise APIError(403,'Access denied')
            item=row(db,collection,tail[1],user)
            if collection in ('slots','sims','bindings','lines','devices'):
                inventory.inventory_status(db,user,collection,[item])
            if collection=='devices' and scoped:
                add_device_observations(db,[item])
                if user['role']=='admin':
                    from goipcontrol.device_identity import assigned_profiles
                    item.update(assigned_profiles(db,item['id']))
            if collection=='messages':
                add_saved_sms_text(db,user,[item])
            return redact(db,user,collection,item)
        raise APIError(404,'Unknown API')
    if method not in ('POST','PATCH'):raise APIError(405,'Method not supported')
    if not idem or len(idem)>200:raise APIError(400,'Required: Idempotency-Key')
    fingerprint=hashlib.sha256(json.dumps(body,ensure_ascii=False,sort_keys=True).encode()).hexdigest()
    db.begin_write()
    try:
        if scoped:
            user=db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1',(user['id'],)).fetchone()
            if user is None:raise APIError(401,'Sign in to the portal')
        previous=db.execute('SELECT * FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',(user['id'],method+path,idem)).fetchone()
        if previous:
            value=json.loads(previous['response'])
            if scoped:
                authorize_replay(db,user,method,tail,body,value)
            if previous['fingerprint']!=fingerprint:raise APIError(409,'Idempotency-Key was used with different content')
        else:
            if tail==['settings'] and method=='PATCH':
                if user['role']!='admin':raise APIError(403,'Administrator permissions are required')
                for key in body:
                    if key not in ('portal_name','timezone','retention_days'):raise APIError(422,'Unknown setting')
                    value=text(body,key)
                    if key=='timezone':
                        try:ZoneInfo(value)
                        except (ZoneInfoNotFoundError,ValueError):raise APIError(422,'Unknown time zone')
                    if key=='retention_days' and (not value.isdigit() or not 1<=int(value)<=3650):raise APIError(422,'Retention period: 1–3650 days')
                    db.execute('UPDATE settings SET value=? WHERE key=?',(value,key))
                audit(db,user,'settings.update','server',','.join(body));value={'updated':True}
            elif len(tail)==1 and method=='POST':value=create(db,user,tail[0],body)
            elif len(tail)==3 and tail[2]=='actions' and method=='POST':value=action(db,user,tail[0],tail[1],body)
            elif scoped and len(tail)==3 and (tail[0],tail[2])==('groups','memberships') and method=='POST':
                value=inventory.membership(db,user,tail[1],body)
            elif scoped and len(tail)==2 and tail[0] in ('devices','sims') and method=='PATCH':
                value=inventory.update_assignment(db,user,tail[0],tail[1],body)
            elif scoped and len(tail)==2 and tail[0] in ('sites','sim_sources') and method=='PATCH':
                value=inventory.update_inventory(db,user,tail[0],tail[1],body)
            elif len(tail)==2 and tail[0]=='lines' and method=='PATCH':
                if user['role']!='admin':raise APIError(403,'Administrator permissions are required')
                row(db,'lines',tail[1]);wire=text(body,'wire_id',required=True,limit=64)
                db.execute('UPDATE lines SET wire_id=? WHERE id=?',(wire,tail[1]));audit(db,user,'line.wire_id',tail[1]);value={'id':tail[1]}
            else:raise APIError(404,'Unknown API')
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',(user['id'],method+path,idem,fingerprint,json.dumps(value,ensure_ascii=False)))
        db.execute('COMMIT');return value
    except db.integrity_error as e:
        db.execute('ROLLBACK')
        if scoped and tail[0]=='devices' and tail[-1]=='actions' and body.get('action')=='delete':
            raise APIError(409,'Other records use this device or its lines or slots. Disable the device to keep these records.') from None
        raise APIError(409,'Conflict: the name, slot, or binding is already in use') from e
    except Exception:
        db.execute('ROLLBACK');raise
