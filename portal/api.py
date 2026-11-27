"""Working API portal. Device operations remain waiting_adapter."""
import hashlib
import json
import re
import sqlite3
from datetime import datetime,timedelta,timezone
from urllib.parse import urlsplit
from zoneinfo import ZoneInfo,ZoneInfoNotFoundError
from .db import now,uid,add_user

class APIError(Exception):
    def __init__(self,status,message):self.status=status;self.message=message

COLLECTIONS={'devices','lines','slots','sims','groups','bindings','messages','ussd','remotes','configs','schedules','contacts','templates','webhooks','jobs','audit','users'}
ADMIN_COLLECTIONS={'devices','sims','groups','configs','schedules','contacts','templates','webhooks','users'}

def text(body,key,default='',limit=256,required=False):
    value=body.get(key,default)
    if not isinstance(value,str) or len(value)>limit or '\0' in value:raise APIError(422,'Invalid field '+key)
    if required and not value.strip():raise APIError(422,'Complete '+key)
    return value.strip() if key!='text' else value
def row(db,table,ident):
    if table not in COLLECTIONS:raise APIError(404,'Object not found')
    result=db.execute(f'SELECT * FROM {table} WHERE id=?',(ident,)).fetchone()
    if result is None:raise APIError(404,'Object not found: '+table)
    return dict(result)
def foreign(db,body,key,table,optional=False):
    value=body.get(key) or None
    if value is None and optional:return None
    if not isinstance(value,str):raise APIError(422,'Select '+key)
    row(db,table,value);return value
def integer(body,key,default,minimum,maximum):
    value=body.get(key,default)
    if isinstance(value,bool) or not isinstance(value,int) or not minimum<=value<=maximum:raise APIError(422,'Invalid number of '+key)
    return value
def audit(db,user,action,ident,detail=''):
    db.execute('INSERT INTO audit VALUES(?,?,?,?,?,?)',(uid(),user['username'],action,ident,detail,now()))
def job(db,user,kind,target,payload):
    ident=uid();db.execute('INSERT INTO jobs VALUES(?,?,?,?,?,?,?,?)',(ident,kind,target,'waiting_adapter','The device adapter is not connected',json.dumps(payload,ensure_ascii=False),user['id'],now()));return ident
def safe_config(value):
    output=[]
    for line in value.splitlines():
        key,sep,val=line.partition('=')
        if sep and re.search(r'PASS|PWD|SECRET|TOKEN|KEY|AUTH',key,re.I):line=key+'="[redacted]"'
        elif not sep and line.strip():raise APIError(422,'Expected a text configuration in KEY=value')
        output.append(line)
    return '\n'.join(output)

def list_items(db,user,collection,query):
    if collection not in COLLECTIONS:raise APIError(404,'Section not found')
    if collection=='users' and user['role']!='admin':raise APIError(403,'Administrator permissions are required')
    if collection=='users':sql='SELECT id,username,role,enabled,created_at FROM users'
    else:sql=f'SELECT * FROM {collection}'
    args=[];conditions=[]
    for key in ('device_id','line_id','sim_id','direction','kind','status'):
        columns={x['name'] for x in db.execute(f'PRAGMA table_info({collection})')}
        if key in query and key in columns:conditions.append(key+'=?');args.append(query[key])
    if conditions:sql+=' WHERE '+' AND '.join(conditions)
    sql+=' ORDER BY rowid DESC'
    values=[dict(x) for x in db.execute(sql,args)]
    if collection=='messages' and user['role']=='viewer':
        for item in values:item['text']='[no permission to read message text]'
    if collection=='jobs':
        for item in values:item.pop('payload',None)
    search=query.get('q','').casefold()
    if search:values=[x for x in values if search in json.dumps(x,ensure_ascii=False).casefold()]
    try:limit=min(500,max(1,int(query.get('limit',200))));offset=max(0,int(query.get('offset',0)))
    except (ValueError,TypeError):raise APIError(422,'Invalid page')
    return {'items':values[offset:offset+limit],'total':len(values),'offset':offset,'limit':limit}

def create(db,user,kind,body):
    ident=uid();created=now();extra={}
    if kind in ADMIN_COLLECTIONS and user['role']!='admin':raise APIError(403,'Only an administrator can change the inventory')
    if user['role']=='viewer':raise APIError(403,'Insufficient permissions')
    if kind=='groups':
        db.execute('INSERT INTO groups VALUES(?,?,?,?)',(ident,text(body,'name',required=True),text(body,'description',limit=2000),created))
    elif kind=='devices':
        device_kind=text(body,'kind',required=True)
        if device_kind not in ('gateway','simbank'):raise APIError(422,'Invalid device type')
        capacity=integer(body,'capacity',16,1,256)
        db.execute('INSERT INTO devices(id,name,kind,model,firmware,host,serial,capacity,group_id,secret_ref,created_at) VALUES(?,?,?,?,?,?,?,?,?,?,?)',
            (ident,text(body,'name',required=True),device_kind,text(body,'model'),text(body,'firmware'),text(body,'host'),text(body,'serial'),capacity,foreign(db,body,'group_id','groups',True),text(body,'secret_ref'),created))
        for i in range(1,capacity+1):
            if device_kind=='gateway':db.execute('INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES(?,?,?,?)',(uid(),ident,i,ident+':'+str(i)))
            else:db.execute('INSERT INTO slots(id,device_id,ordinal) VALUES(?,?,?)',(uid(),ident,i))
    elif kind=='sims':
        iccid=text(body,'iccid');imsi=text(body,'imsi')
        if iccid and not re.fullmatch(r'[0-9]{18,22}',iccid):raise APIError(422,'ICCID: 18–22 digits')
        if imsi and not re.fullmatch(r'[0-9]{5,15}',imsi):raise APIError(422,'IMSI: 5–15 digits')
        db.execute('INSERT INTO sims(id,label,iccid,imsi,phone,operator,group_id,slot_id,created_at) VALUES(?,?,?,?,?,?,?,?,?)',
            (ident,text(body,'label',required=True),iccid,imsi,text(body,'phone'),text(body,'operator'),foreign(db,body,'group_id','groups',True),foreign(db,body,'slot_id','slots',True),created))
    elif kind=='bindings':
        sim=foreign(db,body,'sim_id','sims');line=foreign(db,body,'line_id','lines')
        if not row(db,'sims',sim)['enabled']:raise APIError(409,'SIM disabled')
        db.execute('INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES(?,?,?,?)',(ident,sim,line,created))
        extra['job_id']=job(db,user,'sim.bind',ident,{'sim_id':sim,'line_id':line})
    elif kind=='messages':
        line=foreign(db,body,'line_id','lines');recipient=text(body,'recipient',required=True)
        if not re.fullmatch(r'\+?[0-9]{3,20}',recipient):raise APIError(422,'Invalid recipient number')
        value=text(body,'text',limit=3000,required=True)
        if len(value.encode())>3000:raise APIError(422,'Profile limit: 3000 bytes UTF-8')
        binding=db.execute("SELECT sim_id FROM bindings WHERE line_id=? AND observed_state='bound' AND desired_state='bound'",(line,)).fetchone()
        db.execute('INSERT INTO messages(id,direction,line_id,sim_id,recipient,text,status,created_at) VALUES(?,?,?,?,?,?,?,?)',(ident,'outgoing',line,binding['sim_id'] if binding else None,recipient,value,'waiting_adapter',created))
        extra['job_id']=job(db,user,'sms.send',ident,{'message_id':ident})
    elif kind=='ussd':
        line=foreign(db,body,'line_id','lines');command=text(body,'command',required=True,limit=512)
        if '\n' in command or '\r' in command:raise APIError(422,'Invalid USSD-command')
        busy=db.execute("SELECT id FROM ussd WHERE line_id=? AND status IN ('waiting_adapter','waiting','interactive')",(line,)).fetchone()
        if busy:raise APIError(409,'The line already has a USSD-job')
        db.execute('INSERT INTO ussd(id,line_id,command,status,created_at) VALUES(?,?,?,?,?)',(ident,line,command,'waiting_adapter',created));extra['job_id']=job(db,user,'ussd.start',ident,{'session_id':ident})
    elif kind=='remotes':
        device=foreign(db,body,'device_id','devices');db.execute('INSERT INTO remotes(id,device_id,status,created_at) VALUES(?,?,?,?)',(ident,device,'waiting_adapter',created));extra['job_id']=job(db,user,'remote.open',ident,{'device_id':device})
    elif kind=='configs':
        device=foreign(db,body,'device_id','devices');value=safe_config(text(body,'text',limit=500000,required=True))
        db.execute('INSERT INTO configs VALUES(?,?,?,?,?,?)',(ident,device,text(body,'name',required=True),value,'manual_redacted_import',created))
    elif kind=='schedules':
        tz=text(body,'timezone','Europe/Moscow')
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
    target=row(db,kind,ident);operation=body.get('action')
    if kind=='bindings' and operation=='release':
        if target['generation']!=body.get('expected_generation'):raise APIError(409,'The binding version has changed')
        if target['desired_state']!='bound':raise APIError(409,'Release has already been requested')
        db.execute("UPDATE bindings SET desired_state='release_requested',generation=generation+1 WHERE id=?",(ident,))
        result={'job_id':job(db,user,'sim.unbind',ident,{'binding_id':ident,'generation':target['generation']+1})}
    elif kind=='jobs' and operation=='cancel':
        if target['status']!='waiting_adapter':raise APIError(409,'This job can no longer be cancelled with this operation')
        if target['kind'] in ('sim.bind','sim.unbind'):raise APIError(409,'Change the desired binding with a separate operation')
        db.execute("UPDATE jobs SET status='cancelled',reason='Cancelled before adapter dispatch' WHERE id=?",(ident,))
        related={'sms.send':'messages','ussd.start':'ussd','remote.open':'remotes'}.get(target['kind'])
        if related:db.execute(f"UPDATE {related} SET status='cancelled' WHERE id=?",(target['target_id'],))
        result={'id':ident}
    elif kind in ('devices','sims','users') and operation in ('enable','disable'):
        if user['role']!='admin':raise APIError(403,'Administrator permissions are required')
        if kind=='users' and ident==user['id']:raise APIError(409,'You cannot disable your current account')
        db.execute(f'UPDATE {kind} SET enabled=? WHERE id=?',(int(operation=='enable'),ident));result={'id':ident}
    elif kind=='devices' and operation in ('reboot','config_backup'):
        result={'job_id':job(db,user,'device.'+operation,ident,{})}
    else:raise APIError(422,'This operation is not supported yet')
    audit(db,user,kind+'.'+str(operation),ident);return result

def dispatch(db,user,method,path,body=None,query=None,idem=None):
    body=body or {};query=query or {}
    parts=path.strip('/').split('/')
    if parts[:2]!=['api','v1']:raise APIError(404,'Unknown API')
    tail=parts[2:]
    if method=='GET':
        if tail==['dashboard']:
            counts={x:db.execute(f'SELECT COUNT(*) FROM {x}').fetchone()[0] for x in ('devices','lines','sims','bindings','messages','jobs')}
            counts['online']=db.execute("SELECT COUNT(*) FROM devices WHERE transport_state='online'").fetchone()[0]
            return {'counts':counts,'recent_audit':list_items(db,user,'audit',{'limit':8})['items'],'mode':'development','hardware_connected':False}
        if tail==['server']:
            return {'mode':'development','database':'SQLite','schema_version':1,'hardware_adapters':'not_connected','portal':'running','settings':{x['key']:x['value'] for x in db.execute('SELECT * FROM settings')},'voice_phase':2}
        if tail==['export']:
            if user['role']!='admin':raise APIError(403,'Administrator permissions are required')
            return {'format':'goip-catalog-v1','exported_at':now(),'data':{t:[dict(x) for x in db.execute(f'SELECT * FROM {t}')] for t in ('devices','lines','slots','sims','groups','contacts','templates','schedules')}}
        if len(tail)==1:return list_items(db,user,tail[0],query)
        if len(tail)==2 and tail[0] in COLLECTIONS:
            collection=tail[0]
            if collection=='users' and user['role']!='admin':raise APIError(403,'Access denied')
            value=row(db,collection,tail[1]);value.pop('password',None)
            if collection=='jobs':value.pop('payload',None)
            if collection=='messages' and user['role']=='viewer':value['text']='[no permission to read message text]'
            return value
        raise APIError(404,'Unknown API')
    if method not in ('POST','PATCH'):raise APIError(405,'Method not supported')
    if not idem or len(idem)>200:raise APIError(400,'Required: Idempotency-Key')
    fingerprint=hashlib.sha256(json.dumps(body,ensure_ascii=False,sort_keys=True).encode()).hexdigest()
    db.execute('BEGIN IMMEDIATE')
    try:
        previous=db.execute('SELECT * FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',(user['id'],method+path,idem)).fetchone()
        if previous:
            if previous['fingerprint']!=fingerprint:raise APIError(409,'Idempotency-Key was used with different content')
            value=json.loads(previous['response'])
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
            elif len(tail)==2 and tail[0]=='lines' and method=='PATCH':
                if user['role']!='admin':raise APIError(403,'Administrator permissions are required')
                row(db,'lines',tail[1]);wire=text(body,'wire_id',required=True,limit=64)
                db.execute('UPDATE lines SET wire_id=? WHERE id=?',(wire,tail[1]));audit(db,user,'line.wire_id',tail[1]);value={'id':tail[1]}
            else:raise APIError(404,'Unknown API')
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',(user['id'],method+path,idem,fingerprint,json.dumps(value,ensure_ascii=False)))
        db.execute('COMMIT');return value
    except sqlite3.IntegrityError as e:
        db.execute('ROLLBACK');raise APIError(409,'Conflict: the name, slot, or binding is already in use') from e
    except Exception:
        db.execute('ROLLBACK');raise
