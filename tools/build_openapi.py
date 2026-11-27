"""Generate the contract for the implemented portal API."""
import json
from pathlib import Path

ROOT=Path(__file__).resolve().parents[1]
def string(description='',limit=256,**extra):return {'type':'string','maxLength':limit,'description':description,**extra}
def refid():return {'type':['string','null'],'description':'Internal inventory ID. An empty value is allowed only for an optional relationship.'}
def request(properties,required=()):
    for name in required:
        field=properties[name]
        if field.get('type')==['string','null']:field['type']='string'
        if field.get('type')=='string':field.setdefault('minLength',1)
    return {'type':'object','properties':properties,'required':list(required)}

schemas={
 'DeviceCreate':request({'name':string(),'kind':{'type':'string','enum':['gateway','simbank']},'model':string(),'firmware':string(),'host':string(),'serial':string(),'capacity':{'type':'integer','minimum':1,'maximum':256,'default':16},'group_id':refid(),'secret_ref':string('Secret reference, not the key value.')},['name','kind']),
 'SIMCreate':request({'label':string(),'iccid':string('Empty or18–22digits.',pattern='^([0-9]{18,22})?$'),'imsi':string('Empty or5–15digits.',pattern='^([0-9]{5,15})?$'),'phone':string(),'operator':string(),'group_id':refid(),'slot_id':refid()},['label']),
 'BindingCreate':request({'sim_id':refid(),'line_id':refid()},['sim_id','line_id']),
 'MessageCreate':request({'line_id':refid(),'recipient':string(pattern='^\\+?[0-9]{3,20}$'),'text':string('At most3000 UTF-8bytes, not only characters.',3000)},['line_id','recipient','text']),
 'USSDCreate':request({'line_id':refid(),'command':string('No CR/LF/NUL.',512)},['line_id','command']),
 'RemoteCreate':request({'device_id':refid()},['device_id']),
 'ConfigCreate':request({'device_id':refid(),'name':string(),'text':string('KEY=value. Saves a redacted preview, not a raw backup.',500000)},['device_id','name','text']),
 'GroupCreate':request({'name':string(),'description':string(limit=2000)},['name']),
 'ScheduleCreate':request({'name':string(),'group_id':refid(),'timezone':string(default='Europe/Moscow'),'interval_minutes':{'type':'integer','minimum':1,'maximum':525600,'default':60}},['name']),
 'ContactCreate':request({'name':string(),'phone':string(pattern='^\\+?[0-9]{3,20}$'),'group_id':refid()},['name','phone']),
 'TemplateCreate':request({'name':string(),'text':string(limit=3000)},['name','text']),
 'WebhookCreate':request({'name':string(),'url':string('HTTPS without userinfo. Delivery is currently disabled.',2000,format='uri')},['name','url']),
 'UserCreate':request({'username':string(limit=64),'password':string(limit=256,minLength=12,writeOnly=True),'role':{'type':'string','enum':['admin','operator','viewer'],'default':'viewer'}},['username','password']),
 'SettingsPatch':request({'portal_name':string(),'timezone':string(),'retention_days':string('A number from1to3650 as a string.',pattern='^[0-9]+$')}),
 'WirePatch':request({'wire_id':string(limit=64)},['wire_id']),
 'Login':request({'username':string(limit=64),'password':string(limit=256,writeOnly=True)},['username','password']),
 'Error':request({'error':{'type':'string'}},['error']),
 'ObjectResult':{'type':'object','properties':{'id':{'type':'string'},'job_id':{'type':'string'}}},
 'ListResult':{'type':'object','required':['items','total','offset','limit'],'properties':{'items':{'type':'array','items':{'type':'object'}},'total':{'type':'integer'},'offset':{'type':'integer'},'limit':{'type':'integer'}}},
 'UserRead':request({'id':string(),'username':string(),'role':{'type':'string','enum':['admin','operator','viewer']},'enabled':{'type':'integer','enum':[0,1]},'created_at':{'type':'string','format':'date-time'}}),
}

errors={str(n):{'description':t,'content':{'application/json':{'schema':{'$ref':'#/components/schemas/Error'}}}} for n,t in [(400,'Invalid request or missing Idempotency-Key'),(401,'No active session'),(403,'Insufficient permissions, CSRF, or Origin'),(404,'Not found'),(409,'Uniqueness, state, or idempotency conflict'),(413,'Request size limit exceeded'),(415,'Expected application/json'),(422,'Field validation error'),(503,'Database temporarily unavailable')]}
paths={}
def operation(method,path,summary,body=None,read='object',public=False,description='',params=()):
    responses={'200':{'description':'Success','content':{'application/json':{'schema':{'$ref':'#/components/schemas/ListResult'} if read=='list' else {'type':'object'}}}},**errors}
    op={'summary':summary,'description':description,'responses':responses,'security':[] if public else [{'SessionCookie':[]}],'parameters':list(params)}
    if '{id}' in path:op['parameters'].append({'name':'id','in':'path','required':True,'schema':{'type':'string'}})
    if method in ('post','patch'):
        if not public:op['parameters'].append({'name':'X-CSRF-Token','in':'header','required':True,'schema':{'type':'string'}})
        if path not in ('/api/v1/login','/api/v1/logout'):op['parameters'].append({'name':'Idempotency-Key','in':'header','required':True,'schema':{'type':'string','minLength':1,'maxLength':200}})
        op['requestBody']={'required':True,'content':{'application/json':{'schema':{'$ref':'#/components/schemas/'+body} if isinstance(body,str) else body or {'type':'object'}}}}
        if path in ['/api/v1/'+x for x in ('bindings','messages','ussd','remotes')] or path in ('/api/v1/devices/{id}/actions','/api/v1/bindings/{id}/actions'):
            responses['202']={'description':'Created a device job in waiting_adapter. It has not executed.','content':{'application/json':{'schema':{'$ref':'#/components/schemas/ObjectResult'}}}}
    paths.setdefault(path,{})[method]=op

operation('get','/health','Portal process health',public=True)
operation('post','/api/v1/login','Sign in','Login',public=True,description='At most five failed attempts per minute per IP. Returns a cookie and csrf.');paths['/api/v1/login']['post']['responses']['429']={'description':'Sign-in rate limit'}
operation('post','/api/v1/logout','Sign out',description='Deletes the current server session.')
operation('get','/api/v1/me','Current account and CSRF token')
for name in ['dashboard','server','export']:operation('get','/api/v1/'+name,{'dashboard':'Overview','server':'Components and settings','export':'Inventory export without SMS content or credentials'}[name],description='Export requires admin.' if name=='export' else '')
collections=['devices','lines','slots','sims','groups','bindings','messages','ussd','remotes','configs','schedules','contacts','templates','webhooks','jobs','audit','users']
query=[{'name':n,'in':'query','schema':{'type':'integer','minimum':m,'default':v} if n in ('limit','offset') else {'type':'string'}} for n,m,v in [('q',0,''),('limit',1,200),('offset',0,0)]]
for col in collections:
    operation('get','/api/v1/'+col,'List '+col,read='list',params=query,description='limit is capped at500. Filters device_id,line_id,sim_id,direction,kind,status apply where the field exists. Users require admin. SMS bodies are hidden from viewer.')
    operation('get','/api/v1/'+col+'/{id}','Get '+col)
for col,model in {'devices':'DeviceCreate','sims':'SIMCreate','groups':'GroupCreate','bindings':'BindingCreate','messages':'MessageCreate','ussd':'USSDCreate','remotes':'RemoteCreate','configs':'ConfigCreate','schedules':'ScheduleCreate','contacts':'ContactCreate','templates':'TemplateCreate','webhooks':'WebhookCreate','users':'UserCreate'}.items():
    operation('post','/api/v1/'+col,'Create '+col,model,description='Admin changes inventory. Operator and admin can use bindings/messages/ussd/remotes. Device operations remain waiting_adapter. Schedules/webhooks are created disabled.')
for col,actions in {'devices':['enable','disable','reboot','config_backup'],'sims':['enable','disable'],'users':['enable','disable'],'bindings':['release'],'jobs':['cancel']}.items():
    props={'action':{'type':'string','enum':actions}}
    required=['action']
    if col=='bindings':props['expected_generation']={'type':'integer','minimum':1};required.append('expected_generation')
    operation('post','/api/v1/'+col+'/{id}/actions','Action on '+col,request(props,required),description='cancel is available before dispatch except for SIM binding jobs. A binding release only creates release_requested; the reservation remains until controller confirmation.')
operation('patch','/api/v1/lines/{id}','Change Wire ID','WirePatch',description='Admin only.')
operation('patch','/api/v1/settings','Change settings','SettingsPatch',description='Admin only. Saves the retention policy without executing cleanup.')
doc={'openapi':'3.1.0','info':{'title':'GoIP Control — implemented API','version':'0.2.0','description':'Development server. Device adapters are not connected. Future endpoints are excluded from this contract.'},'servers':[{'url':'http://127.0.0.1:8080'}],'paths':paths,'components':{'securitySchemes':{'SessionCookie':{'type':'apiKey','in':'cookie','name':'goip_session'}},'schemas':schemas}}
(ROOT/'docs/openapi.json').write_text(json.dumps(doc,ensure_ascii=False,indent=2))
print('OpenAPI:',len(paths),'paths',sum(len(v) for v in paths.values()),'operations')

