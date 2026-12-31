"""Runtime contract for the portal API."""
from copy import deepcopy
from goipcore.bank_status import FIELDS as BANK_FIELDS
from .permissions import JOB_TARGETS
from .external_contract import register_external

def string(description='',limit=256,**extra):return {'type':'string','maxLength':limit,'description':description,**extra}
def refid():return {'type':['string','null'],'description':'Internal inventory ID. An empty value is allowed only for an optional relationship.'}
def request(properties,required=()):
    for name in required:
        field=properties[name]
        if field.get('type')==['string','null']:field['type']='string'
        if field.get('type')=='string':field.setdefault('minLength',1)
    return {'type':'object','properties':properties,'required':list(required)}

schemas={
 'DeviceCreate':request({'name':string(),'kind':{'type':'string','enum':['gateway','simbank']},'model':string(),'firmware':string(),'host':string(),'serial':string(),'capacity':{'type':'integer','minimum':1,'maximum':256,'description':'Initial inventory count. The native server starts with one gateway line or 16 bank slots if omitted.'},'group_id':refid(),'secret_ref':string('Secret reference, not the key value.')},['name','kind']),
 'SIMCreate':request({'label':string(),'iccid':string('Empty or18–22digits.',pattern='^([0-9]{18,22})?$'),'imsi':string('Empty or5–15digits.',pattern='^([0-9]{5,15})?$'),'phone':string(),'operator':string(),'group_id':refid(),'slot_id':refid()},['label']),
 'BindingCreate':request({'sim_id':refid(),'line_id':refid()},['sim_id','line_id']),
 'MessageCreate':request({'line_id':refid(),'recipient':string(pattern='^\\+?[0-9]{3,20}$'),'text':string('At most3000 UTF-8bytes, not only characters.',3000)},['line_id','recipient','text']),
 'USSDCreate':request({'line_id':refid(),'command':string('No CR/LF/NUL.',512)},['line_id','command']),
 'RemoteCreate':request({'device_id':refid()},['device_id']),
 'ConfigCreate':request({'device_id':refid(),'name':string(),'text':string('KEY=value. Saves a redacted preview, not a raw backup.',500000)},['device_id','name','text']),
 'GroupCreate':request({'name':string(),'description':string(limit=2000)},['name']),
 'ScheduleCreate':request({'name':string(),'group_id':refid(),'timezone':string(default='UTC'),'interval_minutes':{'type':'integer','minimum':1,'maximum':525600,'default':60}},['name']),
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
    if method in ('post','patch','delete'):
        if not public:op['parameters'].append({'name':'X-CSRF-Token','in':'header','required':True,'schema':{'type':'string'}})
        if path not in ('/api/v1/login','/api/v1/logout'):op['parameters'].append({'name':'Idempotency-Key','in':'header','required':True,'schema':{'type':'string','minLength':1,'maxLength':200}})
        op['requestBody']={'required':True,'content':{'application/json':{'schema':{'$ref':'#/components/schemas/'+body} if isinstance(body,str) else body or {'type':'object'}}}}
        if path in ['/api/v1/'+x for x in ('bindings','messages','ussd','remotes')] or path in ('/api/v1/devices/{id}/actions','/api/v1/bindings/{id}/actions'):
            responses['202']={'description':'Created a device job in waiting_adapter. It has not executed.','content':{'application/json':{'schema':{'$ref':'#/components/schemas/ObjectResult'}}}}
    paths.setdefault(path,{})[method]=op

operation('get','/health','Portal process health',public=True)
operation('post','/api/v1/login','Sign in','Login',public=True,
          description='Sign-in has separate source IP limits for recognized and unrecognized browsers. After five failures, '
                      'the retry delay applies to the recognized browser or to the username for unrecognized browsers. '
                      'A successful sign-in returns session and browser cookies and a CSRF token.')
paths['/api/v1/login']['post']['responses']['429']={
    'description':'Sign-in rate or concurrency limit',
    'headers':{'Retry-After':{'schema':{'type':'integer','minimum':1},
                              'description':'Wait this many seconds before retrying.'}},
}
operation('post','/api/v1/logout','Sign out',description='Deletes the current server session.')
del paths['/api/v1/logout']['post']['requestBody']
operation('get','/api/v1/me','Current account and CSRF token',
          description='Administrators also receive voice_installed to select SIP for new gateway profiles.')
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
BASELINE=deepcopy({'openapi':'3.1.0','info':{'title':'GoIP Control — implemented API','version':'0.2.0','description':'Development server. Device adapters are not connected. Future endpoints are excluded from this contract.'},'servers':[{'url':'http://127.0.0.1:8080'}],'paths':paths,'components':{'securitySchemes':{'SessionCookie':{'type':'apiKey','in':'cookie','name':'goip_session'}},'schemas':schemas}})

schemas['DeviceCreate']['properties'].update(site_id=refid(), profile_id=refid())
schemas['SIMCreate']['properties']['source_id'] = refid()
schemas.update({
    'SiteCreate': request({
        'name': string(), 'group_id': refid(), 'country': string(limit=2, pattern='^[A-Z]{2}$'),
        'timezone': string('IANA time zone.'),
    }, ('name', 'group_id', 'country', 'timezone')),
    'DeviceProfileCreate': request({
        'code': string(limit=64), 'revision': {'type': 'integer', 'minimum': 1, 'default': 1},
        'device_kind': {'type': 'string', 'enum': ['gateway', 'simbank']},
        'model': string(), 'firmware': string(),
        'evidence_kind': {'type': 'string', 'enum': ['unknown', 'static', 'synthetic', 'hardware']},
        'evidence_ref': string('Required when the evidence kind is specified and is not unknown.'),
        'capabilities': {'type': 'array', 'maxItems': len(JOB_TARGETS),
                         'items': {'type': 'string', 'enum': list(JOB_TARGETS)}},
    }, ('code', 'device_kind', 'model', 'firmware')),
    'SIMSourceCreate': request({
        'name': string(), 'kind': {'type': 'string', 'enum': ['pcsc_reader', 'software_sim']},
        'group_id': refid(), 'site_id': refid(),
    }, ('name', 'kind', 'group_id')),
    'DeviceAssignment': request({'group_id': refid(), 'site_id': refid(), 'profile_id': refid(),
                                 'model': string(), 'firmware': string()}),
    'SIMAssignment': request({'group_id': refid(), 'source_id': refid()}),
    'SitePatch': request({'name': string(), 'country': string(limit=2, pattern='^[A-Z]{2}$'), 'timezone': string()}),
    'SIMSourcePatch': request({'name': string(), 'enabled': {'type': 'boolean'}, 'site_id': refid()}),
    'GroupMembership': request({'user_id': refid(), 'action': {'type': 'string', 'enum': ['grant', 'revoke']}},
                               ('user_id', 'action')),
})
for name in ('DeviceAssignment', 'SIMAssignment', 'SitePatch', 'SIMSourcePatch'):
    schemas[name].update(minProperties=1, additionalProperties=False)
for resource, schema in (('sites', 'SiteCreate'), ('device-profiles', 'DeviceProfileCreate'), ('sim-sources', 'SIMSourceCreate')):
    path = '/api/v1/' + resource
    operation('get', path, 'List ' + resource, read='list', params=query, description='Group scope applies to sites and SIM sources.')
    operation('get', path + '/{id}', 'Get inventory record')
    operation('post', path, 'Create inventory record', schema, description='Admin only.')
operation('patch', '/api/v1/devices/{id}', 'Update the device identity or assignment', 'DeviceAssignment', description='Admin only.')
operation('patch', '/api/v1/sims/{id}', 'Assign a group or SIM source', 'SIMAssignment', description='Admin only.')
operation('patch', '/api/v1/sites/{id}', 'Update site metadata', 'SitePatch', description='Admin only.')
operation('patch', '/api/v1/sim-sources/{id}', 'Update a standalone SIM source', 'SIMSourcePatch', description='Admin only.')
operation('get', '/api/v1/groups/{id}/memberships', 'List user IDs in a group', description='Admin only.')
operation('post', '/api/v1/groups/{id}/memberships', 'Grant or revoke group membership', 'GroupMembership', description='Admin only.')
operation('get', '/api/v1/jobs/{id}/attempts', 'List fenced job attempts', description='Group scope applies to the job target.')
schemas['RemoteLabLease'] = request({
    'ttl_seconds': {'type': 'integer', 'minimum': 15, 'maximum': 300, 'default': 120},
    'idle_seconds': {'type': 'integer', 'minimum': 5, 'maximum': 300,
                     'description': 'Defaults to the smaller of 30 seconds and ttl_seconds.'},
})
schemas['RemoteLabLease']['additionalProperties'] = False
operation('get', '/api/v1/remotes/{id}/lease', 'Inspect a remote web lease',
          description='The request owner or an administrator with device access can inspect the lease.')
operation('post', '/api/v1/remotes/{id}/lease', 'Issue a remote web lease', 'RemoteLabLease',
          description='Requires the caller to own a pending remote.open job. Native access requires a configured '
                      'RADMIN registration. The laboratory requires an enabled synthetic profile. The one-time '
                      'grant is returned separately from the device URL.')
operation('post', '/api/v1/remotes/{id}/revoke', 'Revoke a remote web lease',
          request({}), description='Closes the authorized lease and prevents another web connection.')

plmn_field = {'type':'string','pattern':'^[0-9]{5,6}$'}
plmn_list = {'type':'array','maxItems':500,'items':plmn_field}
radio_target = {'type': 'string', 'enum': ['operator', 'bcch']}
radio_channel = {'type': 'integer', 'minimum': 0, 'maximum': 1023}
radio_value = {'anyOf': [plmn_field, radio_channel, {'type': 'null'}]}
radio_apply = {'action': {'const': 'apply'}}
pdp_target = {'target': {'const': 'pdp'}}
pdp_cid = {'type': 'integer', 'minimum': 1, 'maximum': 255}
pdp_types = {'enum': ['IP', 'IPV6', 'IPV4V6']}
pdp_change = {**pdp_target, **radio_apply, 'cid': pdp_cid,
              'snapshot': string('ID of the latest successful PDP operation in this SIM session.',
                                 limit=32, pattern='^[0-9a-f]{32}$')}
pdp_policy = {'enabled': {'type': 'boolean'}, 'roaming': {'type': 'boolean', 'default': False}}
pdp_defaults = request({**pdp_policy, 'busy': {'type': 'boolean'}, 'reason': {'type': ['string', 'null']},
                        'wait_for_attach': {'type': 'boolean', 'description':
                            'A read-only check found CGREG 2 or 4. A later GPRS attachment can resume the check once.'},
                        'recovery_pending': {'type': 'boolean', 'description':
                            'Waiting for two positive GPRS reports at least one minute apart after CME 148.'},
                        'started_at': {'type': ['string', 'null']}}, ('enabled', 'roaming', 'busy'))
gateway_snapshot = string('Current verified gateway settings.', limit=32, pattern='^[0-9a-f]{32}$')
gateway_sync = {
    'result': string(enum=['ok','invalid','denied','unavailable','unknown']),
    'sync': string(enum=['queued','writing','verified','conflict','expired','failed','unknown']),
    'checked_at': string(format='date-time'), 'snapshot': gateway_snapshot,
}
radio_request = [
    request({'target': {'const': 'gprs'}, **radio_apply, 'enabled': {'type': 'boolean'},
             'snapshot': gateway_snapshot, 'confirm': {'const': True}},
            ('target', 'action', 'enabled', 'snapshot', 'confirm')),
    request({'target': {'const': 'operator'}, **radio_apply, 'mode': {'const': 'manual'}, 'value': plmn_field,
             'remove_on_registration': {'const': True, 'description':
                 'After matching manual selection and fresh home or roaming registration, check EF_FPLMN. '
                 'Remove only the selected PLMN if it remains on the same SIM.'},
             'binding_id': string(), 'binding_generation': {'type': 'integer', 'minimum': 1}},
            ('target', 'action', 'mode', 'value', 'remove_on_registration', 'binding_id', 'binding_generation')),
    request({'target': {'const': 'fplmn'}, 'action': {'const': 'read'}}, ('target', 'action')),
    request({'target': {'const': 'fplmn'}, 'action': {'const': 'clear'},
             'snapshot': string('Latest verified FPLMN job for this card session, at most five minutes old.',
                                minLength=1, limit=128),
             'confirm': {'const': True}, 'value': {**plmn_field, 'description':
                 'Remove only this PLMN. Omit the value to erase all forbidden PLMNs on the SIM.'}},
            ('target', 'action', 'snapshot', 'confirm')),
    request({**pdp_target, 'action': {'const': 'defaults'}, **pdp_policy,
             'binding_id': string(), 'binding_generation': {'type': 'integer', 'minimum': 1}},
            ('target', 'action', 'enabled', 'roaming', 'binding_id', 'binding_generation')),
    request({**pdp_target, 'action': {'const': 'read'}}, ('target', 'action')),
    request({**pdp_change, 'mode': {'enum': ['activate', 'deactivate']}}, (*pdp_change, 'mode')),
    request({**pdp_change, 'mode': {'const': 'configure'}, 'pdp_type': pdp_types,
             'apn': string('Empty selects the network default. The encoded AT command must fit in 64 bytes.',
                           limit=64, minLength=0, pattern=r'^(?:[a-zA-Z0-9]+(?:-+[a-zA-Z0-9]+|\.[a-zA-Z0-9]+)*)?$')},
            (*pdp_change, 'mode', 'pdp_type', 'apn')),
    request({'target': radio_target, 'action': {'enum': ['scan', 'read']}}, ('target', 'action')),
    request({'target': radio_target, **radio_apply, 'mode': {'const': 'auto'}}, ('target', 'action', 'mode')),
    *[request({'target': {'const': target}, **radio_apply, 'mode': {'const': 'manual'}, 'value': shape},
              ('target', 'action', 'mode', 'value')) for target, shape in
      (('operator', plmn_field), ('bcch', radio_channel))],
]
for shape in radio_request:
    shape['additionalProperties'] = False
schemas['RadioRequest'] = {'oneOf': radio_request}
radio_cause = {
    'cause_type': {'type': 'integer', 'enum': [0, 1], 'description': '0 for MM or GMM, 1 for manufacturer-specific.'},
    'reject_cause': {'type': 'integer', 'minimum': 0, 'maximum': 255},
}
schemas['RegistrationReject'] = request({
    'source': {'const': 'CREG'}, 'stat': {'const': 3}, 'observed_at': string(format='date-time'), **radio_cause,
}, ('source', 'stat', 'observed_at'))
schemas['RadioObservation'] = request({
    'fplmn': {'type': 'array', 'minItems': 4, 'maxItems': 85,
              'items': {'anyOf': [plmn_field, {'type': 'null'}]},
              'description': 'Verified SIM file slots in order. Null means empty.'},
    'packet_registration': {'type': 'integer', 'minimum': 0, 'maximum': 11,
                            'description': 'Packet registration. 1 indicates home and 5 indicates roaming.'},
    'packet_domain': {'const': 'EPS', 'description': 'CEREG supplied the packet status. If absent, use CGREG.'},
    'attached': {'type': 'boolean'},
    'contexts_complete': {'type': 'boolean'},
    'transport_note': string('PDP command stage and missing output sequence numbers, without command arguments.'),
    'supported': {'type': 'object', 'additionalProperties': {'type': 'array', 'items': pdp_types}},
    'warnings': {'type': 'array', 'items': string()},
    'contexts': {'type': 'array', 'items': request({
        'cid': pdp_cid, 'pdp_type': {'type': ['string', 'null']}, 'apn': {'type': ['string', 'null']},
        'active': {'type': ['boolean', 'null']},
        'addresses': {'type': 'array', 'items': string(),
                      'description': 'Addresses from CGPADDR for this active context ID.'},
        'definition_addresses': {'type': 'array', 'items': string(),
                                 'description': 'Configured address from CGDCONT when CGPADDR gives no address. '
                                                'This value does not confirm the assigned IP.'},
        'address_note': string('Result of an unsuccessful or empty address query for this context.'),
    }, ('cid', 'addresses'))},
    'mode': {'type': 'string', 'enum': ['auto', 'manual', 'deregistered', 'fallback', 'unknown']},
    'value': radio_value, 'registration': {'type': 'integer', 'minimum': 0},
    **radio_cause,
    'operator_name': {'type': ['string', 'null'], 'maxLength': 64},
    'channels': {'type': 'array', 'maxItems': 1024, 'items': radio_channel},
    'serving_channel': radio_channel,
    'locked': {'type': 'boolean'},
    'operators': {'type': 'array', 'maxItems': 64, 'items': request({
        'plmn': plmn_field, 'name': string(limit=64), 'availability': {'type': 'integer', 'minimum': 0, 'maximum': 3},
        'access_technologies': {'type': 'array', 'items': {'type': 'integer'}},
    }, ('plmn', 'name', 'availability', 'access_technologies'))},
})
radio_observation = {'$ref': '#/components/schemas/RadioObservation'}
toolkit_path = '/api/v1/lines/{id}/toolkit'
toolkit_item = request({'id': {'type': 'integer', 'minimum': 1, 'maximum': 255}, 'label': string()}, ('id',))
toolkit_menu = request({'title': string(), 'number': {'type': 'integer'}, 'tag': {'type': 'integer'},
                        'type': {'type': 'integer', 'enum': [36, 37]}, 'qualifier': {'type': 'integer'},
                        'items': {'type': 'array', 'items': toolkit_item}}, ('type', 'items'))
schemas['ToolkitRequest'] = {'oneOf': []}
for actions, extra in [(['read', 'probe', 'recheck'], {}), (['select'], {'prompt': string(), 'item': toolkit_item['properties']['id']}),
                       (['close', 'cancel', 'back'], {'prompt': string()})]:
    fields = {'action': string(enum=actions), 'epoch': string(), **extra}
    schemas['ToolkitRequest']['oneOf'].append({**request(fields, fields), 'additionalProperties': False})
operation('get', toolkit_path, 'Inspect the current physical SIM menu',
          description='HTTPS administrators only. Reads decoded card observations without contacting the modem. '
                      'The listener checks STK status after registration on supported physical cards. '
                      'Only the administrator who opened the active session can see the one-use prompt.')
operation('post', toolkit_path, 'Check STK support or use a SIM Toolkit menu', 'ToolkitRequest',
          description='HTTPS administrators only. Probe checks a G610 once per physical SIM session. '
                      'Recheck requests a new read-only check. Neither action enables menu control. '
                      'Read checks the Quectel menu interface. On M25, M35, EC20 and EC25 the modem must also '
                      'return the current physical SIM menu before a mode change. The worker temporarily enables '
                      'external control when necessary. It restores the previous mode and timer at close. '
                      'If the connection fails, the next authorized read checks restoration first. Select uses the item ID supplied '
                      'by the card. Back and cancel answer SELECT ITEM. Close releases the main menu. '
                      'A selection may change the IMSI or activate a paid service.')
toolkit_check = request({
    'command': string(), 'status': string(enum=['reported', 'accepted', 'error', 'unknown']),
    'value': string('Normalized reply. Empty if no value was available.'),
}, ('command', 'status'))
paths[toolkit_path]['get']['responses']['200']['content']['application/json']['schema'] = request({
    'probe': request({
        'ready': {'type': 'boolean', 'description': 'The G610 can accept a read-only check.'},
        'verdict': string(enum=['advertised', 'partial', 'unknown']),
        'checks': {'type': 'array', 'items': toolkit_check}, 'checked_at': string(format='date-time'),
    }, ('ready',)),
    'available': {'type': 'boolean'}, 'reason': {'type': ['string', 'null']}, 'epoch': string(),
    'event': {'type': ['string', 'null']}, 'at': {'type': ['string', 'null'], 'format': 'date-time'},
    'cache_preview': {**toolkit_menu, 'description': 'Unverified modem cache for the requesting administrator. '
                                                   'Read only. It can refer to an earlier card.'},
    'menu': {'anyOf': [toolkit_menu, {'type': 'null'}]}, 'pending_type': {'type': ['integer', 'null']},
    'imsi': {'type': ['string', 'null']}, 'imsis': {'type': 'array', 'items': string()},
    'checked_at': string('Time of the automatic modem status check.', format='date-time'),
    'menu_check': string('Read-only cache check after registration. No menu text or action is authorized.',
                         enum=['cached', 'empty', 'no_reply', 'unavailable']),
    'status': string(), 'state': string(), 'enabled': {'type': ['boolean', 'null']},
    'prompt': string(), 'expires': string(format='date-time'),
}, ('available',))
paths[toolkit_path]['post']['responses']['202'] = {
    'description': 'The listener will process the toolkit action.',
    'content': {'application/json': {'schema': request({'job_id': string(), 'request_id': string()}, ('job_id',))}},
}

wifi = '/api/v1/vowifi-lines'
wifi_ops = []
for action in ('bind', 'create', 'assign', 'release', 'register', 'restart', 'disconnect', 'delete', 'equipment'):
    args = {'action': {'const': action}}
    if action == 'create':
        args['name'] = string(limit=64)
    elif action != 'bind':
        args.update(id=string(), generation={'type': 'integer', 'minimum': 1})
    if action in ('bind', 'assign'):
        args['sim_id'] = string()
    required = tuple(args)
    if action in ('bind', 'register', 'restart', 'equipment'):
        args['equipment_identity'] = {
            'type': 'string', 'pattern': '^(?:[0-9]{15,16})?$', 'writeOnly': True,
            'description': 'IMEI (15 digits) or IMEISV (16 digits). Omit to keep the value. Send an empty string to remove it.'}
        args['force_udp'] = {'type': 'boolean', 'description': 'Request UDP encapsulation of ESP on this assignment. '
                             'Off for new assignments. Omit to keep the current setting.'}
        args['ota_sms'] = {'type': 'boolean', 'description':
                           'Pass incoming binary OTA SMS to the physical USIM in a SIM Bank or PC/SC reader. '
                           'Requires IMS services. The USIM can change its settings and send automatic replies. '
                           'Outgoing SMS charges can apply. Off for new assignments. Omit to keep the setting. '
                           'Releasing the SIM or disabling services clears permission.'}
    if action in ('bind','register'):
        args['services'] = {'type':'boolean','description':'Enable SMS over IMS, USSD, incoming call alerts and outgoing dial tests for this registration.'}
    wifi_ops.append({**request(args, required), 'additionalProperties': False})
    if action in ('bind', 'register'):
        wifi_ops[-1]['if'] = {'required': ['ota_sms'], 'properties': {'ota_sms': {'const': True}}}
        wifi_ops[-1]['then'] = {'properties': {'services': {'const': True}}}
        if action == 'bind':
            wifi_ops[-1]['then']['required'] = ['services']
    if action == 'equipment':
        wifi_ops[-1]['anyOf'] = [{'required': [key]} for key in ('equipment_identity', 'force_udp', 'ota_sms')]
operation('get', wifi, 'List virtual lines, free SIMs and IMS workers',
          description='HTTPS administrators only. Lists free SIMs from all banks, enabled SoftSIM profiles and '
                      'identified cards in connected PC/SC readers. Does not contact cards or networks.')
operation('post', wifi, 'Manage a VoWiFi line or request IMS registration', {'oneOf': wifi_ops},
          description='HTTPS administrators only. Use bind with sim_id to create a line, reserve the SIM and '
                      'start IMS registration once the source and worker are ready. Release removes that line. '
                      'Legacy assign only reserves a SIM on a named line. Use register to start it. '
                      'Disconnect stops the local tunnel. Restart keeps the SIM and service mode and requests one '
                      'new registration after the old owner stops. It can wait for the bank or worker. '
                      'Use equipment to update a stopped or pending line without starting another registration. '
                      'Refresh the list to check the operator result.')
wifi_source_label = {'type': ['string', 'null'], 'description': 'Bank and slot or PC/SC agent and reader.'}
wifi_card = {'id': string(), 'label': string(), 'kind': string(), 'source_label': wifi_source_label,
             'identified': {'type': 'boolean'}}
wifi_line = {'id': string(), 'name': string(limit=64), 'generation': {'type': 'integer'},
             'force_udp': {'type': 'boolean'},
             'ota_sms': {'type': 'boolean', 'description': 'Permission for OTA SMS on this SIM assignment.'},
             'ims_msisdn': {'type': ['string', 'null'], 'description': 'Unique international number in the current P-Associated-URI identities.'},
             'phone': {'type': ['string', 'null'], 'description': 'Current IMS number or the saved inventory number.'},
             'equipment_type': {'enum': ['IMEI', 'IMEISV', None], 'description': 'Saved equipment identity type only.'},
             'restart_pending': {'type': 'boolean'},
             'recovery_at': {'type': ['string', 'null'], 'format': 'date-time',
                             'description': 'Earliest automatic restart time. The assigned card and worker must be ready.'},
             'services': {'type':'boolean'}, 'smsc': {'type':['string','null'],'maxLength':21},
             'sms_gateway': {'type':['string','null'],'maxLength':1024},
             'sim_id': refid(), 'kind': refid(), 'label': refid(), 'state': string(),
             'source_label': wifi_source_label,
             'reason': {'type': ['string', 'null']}, 'updated_at': {'type': 'string', 'format': 'date-time'},
             'available': {'type': 'boolean'}, 'worker': {'type': 'boolean'},
             'automatic': {'type': 'boolean', 'description': 'The line exists for the lifetime of the SIM binding.'}}
paths[wifi]['get']['responses']['200']['content']['application/json']['schema'] = request({
    'items': {'type': 'array', 'items': request(wifi_line)},
    'cards': {'type': 'array', 'items': request(wifi_card)},
    'workers': {'type': 'array', 'items': string()}}, ('items', 'cards', 'workers'))
paths[wifi]['post']['responses']['200']['content']['application/json']['schema'] = request(
    {'id': string(), 'action': string()}, ('id', 'action'))
service_requests = []
for action, fields in {
        'sms': {'recipient':string(limit=21),'text':string('At most 3000 UTF-8 bytes.',3000),
                'smsc':string('Omit or leave empty to use the SMS centre for the assignment.',21,minLength=0),
                'gateway':string('Omit to use the assigned IP-SM-GW. An empty string selects the SMS centre tel URI.',1024,minLength=0)},
        'ussd': {'command':string(limit=182)},
        'reply': {'id':string(),'step_id':{'type':'integer','minimum':1},'command':string(limit=182)},
        'close': {'id':string(),'step_id':{'type':'integer','minimum':1}},
        'dial': {'destination':string(limit=21),'duration_seconds':{'type':'integer','minimum':1,'maximum':60}},
        'hangup': {'id':string()}}.items():
    args = {'action':{'const':action},'generation':{'type':'integer','minimum':1},**fields}
    required = tuple(k for k in args if k not in ('smsc', 'gateway'))
    service_requests.append({**request(args,required),'additionalProperties':False})
operation('post',wifi+'/{id}/services','Queue an IMS SMS, USSD request or outbound dial test',
          {'oneOf':service_requests},description='HTTPS administrators only. Use the current registration generation. '
          'A successful response confirms queuing only. Read the result in messages, USSD or calls. '
          'SMS uses GSM-7 when all characters fit the alphabet and extension table. Other text uses UCS-2.')
paths[wifi+'/{id}/services']['post']['responses']['200']['content']['application/json']['schema'] = request(
    {'id':string(),'action':string()},('id','action'))
wifi_details = wifi + '/{id}/details'
operation('get', wifi_details, 'Read the assigned SIM and active IMS registration',
          description='HTTPS administrators only. The session is null without a current confirmed registration. '
                      'The worker supplies the selected IMSI, tunnel addresses and negotiated SIP parameters. '
                      'Reading details does not contact the card or operator.')
wifi_optional = {'type': ['string', 'null']}
wifi_addresses = {'type': 'array', 'maxItems': 16, 'items': string(limit=1024)}
wifi_access = request({
    **{k: string() for k in ('epdg', 'epdg_ip', 'profile', 'ike_integrity', 'eap', 'esp', 'esp_integrity', 'ipv4')},
    'local_udp_port': {'type': 'integer'}, 'initial_group': {'type': 'integer'},
    'forced_udp': {'type': 'boolean', 'description': 'The current IKE negotiation requested forced UDP encapsulation.'},
    'pcscf': {**wifi_addresses, 'minItems': 1, 'description': 'The first address is the selected P-CSCF.'},
    'dns': wifi_addresses,
})
wifi_registration = request({
    **{k: string(format='date-time') for k in ('registered_at', 'confirmed_at', 'refresh_at', 'expires_at')},
    **{k: {**wifi_optional, 'format': 'date-time'} for k in ('notify_at', 'contact_until')},
    **{k: {'type': 'integer'} for k in ('register_code', 'register_ms', 'sequence', 'lifetime', 'contact_count',
                                        'client_port', 'server_port', 'proxy_client_port', 'proxy_server_port')},
    **{k: {'type': ['integer', 'null']} for k in ('subscribe_code', 'subscribe_seconds')},
    **{k: string() for k in ('register_transport', 'subscribe_transport', 'identity_source', 'ims_cipher')},
    'public_identity': wifi_optional, 'identities': wifi_addresses, 'routes': wifi_addresses,
    'contact_active': {'type': 'boolean'},
})
wifi_session = request({
    'operator': wifi_optional, 'country': wifi_optional, 'imsi': string(), 'iccid': string(), 'plmn': string(),
    'domain': string(), 'application': string(), 'access': wifi_access, 'sip': wifi_registration,
}, ('imsi', 'plmn', 'domain', 'access', 'sip'))
paths[wifi_details]['get']['responses']['200']['content']['application/json']['schema'] = request({
    **{k: deepcopy(wifi_line[k]) for k in ('id', 'sim_id', 'generation', 'state', 'reason', 'updated_at', 'services', 'restart_pending',
                                'smsc', 'sms_gateway', 'label', 'kind', 'available', 'worker', 'recovery_at', 'equipment_type',
                                'force_udp', 'ota_sms', 'ims_msisdn')},
    **{k: wifi_optional for k in ('source_name', 'bank_name', 'phone', 'inventory_iccid', 'inventory_imsi')},
    'checked_at': string(format='date-time'), 'wire_id': {'type': ['integer', 'null']},
    'ordinal': {'type': ['integer', 'null']}, 'session': {'oneOf': [wifi_session, {'type': 'null'}]},
}, ('id', 'sim_id', 'state', 'generation', 'session', 'checked_at'))
wifi_log = wifi + '/{id}/log'
operation('get', wifi_log, 'Read the IMS log for the current VoWiFi assignment',
          params=[{'in': 'query', 'name': direction, 'schema': {'type': 'integer', 'minimum': 1},
                   'description': 'Exclusive event number, starting at 1.'} for direction in ('before', 'after')],
          description='HTTPS administrators only. Returns the latest 100 events in chronological order. '
                      'Use before=first for older events or after=last for newer events. Use one cursor per request. '
                      'The first and last numbers are zero for an empty page. Cleanup preserves event numbers. '
                      'Skipped counts removed events. Total counts retained events. '
                      'The attempt identifies the line generation at registration start. '
                      'For a matching physical ICCID, imsis compares the assignment, bank report and live USIM '
                      'for the last run on this page. imsi_networks gives home network references per source. '
                      'An ambiguous prefix without a confirmed MNC length has no PLMN. The TXT file omits the IMSIs. '
                      'Reading this log does not start a registration or contact the SIM.')
wifi_event = request({'at': string(format='date-time'), 'attempt': {'type': 'integer', 'minimum': 1},
                      'stage': string(), 'detail': string()}, ('at', 'attempt', 'stage', 'detail'))
wifi_network = request({'plmn': {'type': ['string', 'null'], 'pattern': '^[0-9]{5,6}$'},
                        'operator': {'type': ['string', 'null']}, 'country': {'type': ['string', 'null']}})
paths[wifi_log]['get']['responses']['200']['content']['application/json']['schema'] = request(
    {'state': string(), 'reason': {'type': ['string', 'null'],
                                   'description': 'Current failure or unknown outcome, independent of the page.'},
     'items': {'type': 'array', 'maxItems': 100, 'items': wifi_event},
     'imsi_networks': request({source: wifi_network for source in ('assignment', 'bank', 'usim')}),
     'watch_slot': {'type': 'boolean', 'description': 'Refresh the latest log for up to two minutes after '
                    'an ATR timeout to see a slot reconnection. This does not start IMS.'},
     'imsis': request({'attempt': {'type': 'integer', 'minimum': 1},
                       'assignment': {'type': ['string', 'null']}, 'bank': {'type': ['string', 'null']},
                       'usim': string(pattern='^[0-9]{6,15}$')}, ('attempt', 'assignment', 'bank', 'usim')),
     **{k: {'type': 'integer', 'minimum': 0} for k in ('total', 'first', 'last', 'skipped')}},
    ('state', 'reason', 'items', 'total', 'first', 'last', 'skipped'))
operation('get', wifi_log + '.txt', 'Download the complete IMS log for the current VoWiFi assignment',
          description='HTTPS administrators only. Shows the current status and failure reason. '
                      'Streams all saved events as UTF-8 text in receipt order.')
paths[wifi_log + '.txt']['get']['responses']['200'] = {
    'description': 'IMS log attachment', 'content': {'text/plain': {'schema': {'type': 'string'}}}}

device_restart = '/api/v1/devices/{id}/restart'
operation('post', device_restart, 'Restart an entire GoIP gateway or SIM Bank',
          {**request({'confirm': {'const': True}}, ('confirm',)), 'additionalProperties': False},
          description='HTTPS administrators only. Interrupts all lines or slots on the selected device. '
                      'Sends one restart via Remote SIM (C60) or a unique gateway SMS Server endpoint. '
                      'The built-in GST1610-1.01-70-15, -19, -19-clcclog and -19-OGIP001 profiles require Remote SIM. '
                      'Follow the returned job for reconnection. SIM assignments are preserved.')
paths[device_restart]['post']['responses']['202'] = {
    'description': 'The device restart is queued.',
    'content': {'application/json': {'schema': request({'job_id': string(), 'request_id': string()}, ('job_id',))}},
}
restart_path = '/api/v1/lines/{id}/restart'
operation('post', restart_path, 'Restart one GoIP modem',
          {**request({'confirm': {'const': True}, 'reinitialize_sim': {'type': 'boolean', 'default': False}},
                     ('confirm',)), 'additionalProperties': False},
          description='HTTPS administrators only. Uses the active Remote SIM session or a unique SMS Server '
                      'endpoint. The built-in profile for GST1610-1.01-70-15, -19, -19-clcclog and -19-OGIP001 requires Remote SIM '
                      'and sends C61 to the selected line by default. Set reinitialize_sim to true to send C40 '
                      'on an active assigned Remote SIM route. This option waits for a new A50 on that route. '
                      'Both methods keep the SIM assignment. Check cellular registration separately.')
paths[restart_path]['post']['responses']['202'] = {
    'description': 'The line restart is queued.',
    'content': {'application/json': {'schema': request({'job_id': string(), 'request_id': string()}, ('job_id',))}},
}
slot_restart = '/api/v1/slots/{id}/restart'
operation('post', slot_restart, 'Restart the card in one SIM Bank slot',
          {**request({'confirm': {'const': True}, 'read_identifiers': {'type': 'boolean', 'default': False}},
                     ('confirm',)), 'additionalProperties': False},
          description='HTTPS administrators only. Requires an idle SMBT32 slot and an authenticated Remote SIM '
                      'connection. Sends a single card reset. Set read_identifiers to read ICCID and IMSI after '
                      'the ATR on the same connection. Follow the job for the result.')
paths[slot_restart]['post']['responses']['202'] = {
    'description': 'The SIM Bank slot restart is queued.',
    'content': {'application/json': {'schema': request({'job_id': string(), 'request_id': string()}, ('job_id',))}},
}

radio_path = '/api/v1/lines/{id}/radio'
operation('get', radio_path, 'Inspect line registration and radio controls',
          description='Requires an HTTPS administrator session. A current GSM report can be available even when '
                      'the hardware profile does not permit radio commands. Radio jobs and settings require a '
                      'confirmed SIM assignment. This request sends no commands to the modem. '
                      'The worker reads PDP status and EF_FPLMN after registration. The operations list includes '
                      'these snapshots until the session changes or a later operation replaces them.')
operation('post', radio_path, 'Queue a GoIP radio operation or save IPv4 preferences', 'RadioRequest',
          description='Requires an HTTPS administrator session and a matching GoIP-1 profile or a recent authenticated '
                      'GHSFVT, GST1610 or GS modem report for this port. Check each capability before use. '
                      'The gateway must confirm the assigned SIM in a current SMS Server report. '
                      'Manual selection uses mode 1 and can request a network marked forbidden. '
                      'A confirmed operator change also updates the port on a gateway with a verified settings form. '
                      'The gprs action changes GPRS registration for all ports and requires explicit confirmation. '
                      'The mode and registration are independent. The worker reads EF_FPLMN after registration. '
                      'Opening the line returns the saved result. A manual read can refresh it. '
                      'Clear requires confirmation and a fresh snapshot. Each SIM file write has a readback check. '
                      'Operator selection works with or without registration. BCCH uses GTBCCH on G610 '
                      'and QuecCell on M25, M26 and M35. '
                      'PDP changes require a current snapshot. Configure only inactive or unused contexts. '
                      'The defaults action stores the policy for the current SIM assignment. On all admitted profiles, '
                      'automatic IPv4 activation at home is on by default. It can request GPRS attachment once per registration '
                      'when the modem confirms it is detached. Roaming requires explicit opt-in. Switching off context 1 '
                      'also disables automatic activation. After a confirmed CME 148 and detach, two positive GPRS '
                      'reports at least one minute apart permit one recovery check of the unchanged IPv4 context. '
                      'Saving preferences does not disconnect active contexts. '
                      'Activation can incur operator charges. The server verifies each change with new queries. '
                      'BCCH scans and manual locks also require GSM registration. If registration stops, '
                      'you can release a confirmed BCCH lock. After an unconfirmed setting, read the setting again.')
paths[radio_path]['get']['responses']['200']['content']['application/json']['schema'] = request({
    'modem': {'type': ['string', 'null'], 'description': 'Modem family reported for this physical gateway port.'},
    'fplmn_supported': {'type': 'boolean', 'description':
                        'The profile permits restricted EF_FPLMN commands. SIM access can still fail.'},
    'pdp_supported': {'type': 'boolean', 'description': 'The modem profile permits packet data controls.'},
    'profile_supported': {'type': 'boolean', 'description': 'The current line profile permits radio commands.'},
    'available': {'type': 'boolean', 'description': 'The line can read the modem settings.'},
    'reason': {'type': ['string', 'null']},
    'binding_id': string(), 'binding_generation': {'type': 'integer', 'minimum': 1},
    'pdp_defaults': pdp_defaults,
    'registration_reject': {'anyOf': [{'$ref': '#/components/schemas/RegistrationReject'}, {'type': 'null'}]},
    'gateway_report': {'anyOf': [request({
        'registration': {'type': 'string', 'enum': ['registered', 'not_registered']},
        'packet_attached': {'type': 'boolean', 'description': 'GPRS attachment from this gateway report. '
                            'This value does not confirm packet registration or an active context.'},
        'serving_plmn': plmn_field,
        'creg_stat': {'type': 'integer', 'enum': [1, 5],
                      'description': 'Raw CREG result for home (1) or roaming (5) registration.'},
        'roaming_state': string('Effective voice roaming state.', enum=['home','roaming','unknown','conflict']),
        'roaming_basis': string('Source of the effective state, including imsi_plmn and equivalent_home_plmn.'),
        'observed_at': string(format='date-time'), 'operator_name': {'type': ['string', 'null']},
    }, ('registration', 'observed_at')), {'type': 'null'}]},
    'operator_recovery': {'type': 'boolean', 'description': 'Operator selection is available '
                          'even though the modem did not report its selection mode.'},
    'bridge_phase': string('Current AT operation on the modem for this line.',
                           enum=['idle', 'gateway', 'configuration', 'registration', 'activation', 'pdp', 'stk', 'fplmn',
                                 'radio.control', 'toolkit.probe', 'toolkit.session']),
    'bridge_busy': {'type': 'boolean', 'description': 'This modem has an AT session or a hold after a gateway command.'},
    'gateway_settings': request({
        'operator': request({**gateway_sync, 'mode': string(enum=['auto','manual']), 'value': plmn_field},
                            ('result', 'checked_at')),
        'gprs': request({**gateway_sync, 'enabled': {'type': 'boolean'},
                         'activation_paused': {'type': 'boolean'}}, ('result', 'checked_at')),
    }),
    'gateway_poll_delays': {'type': 'integer', 'minimum': 0,
                            'description': 'Commands held for a predicted poll in this SMS Server session.'},
    'gateway_at': {'type': 'array', 'maxItems': 6, 'items': request({
        'at': string(format='date-time'), 'command': string('Recognized gateway query or other. No arguments.'),
        'during': string('Server operation when the gateway issued its command.'),
    }, ('at', 'command', 'during'))},
    'bcch_supported': {'type': 'boolean', 'description': 'The current line profile permits BCCH commands.'},
    'bcch_manual_available': {'type': 'boolean', 'description': 'The line can scan or select BCCH channels.'},
    'operations': {'type': 'array', 'items': request({
        'id': string(), 'status': string(), 'reason': {'type': ['string', 'null']},
        'source': string('The worker started this read after registration.', enum=['registration']),
        'refresh_required': {'type': 'boolean', 'description': 'Read EF_FPLMN again before a change.'},
        'retry_pending': {'type': 'boolean', 'description': 'The server can resume a deferred FPLMN read after an eligible heartbeat.'},
        'request': {'$ref': '#/components/schemas/RadioRequest'}, 'created_at': string(format='date-time'),
        'observed_at': {'type': ['string', 'null'], 'format': 'date-time'},
        'observation': {'anyOf': [radio_observation, {'type': 'null'}]},
    }, ('id', 'status', 'reason', 'request', 'created_at'))},
    'observed': {'type': 'array', 'items': request({
        'target': radio_target, 'observed_at': string(format='date-time'), 'observation': radio_observation,
        'source': string(enum=['registration', 'operation']),
    }, ('target', 'observed_at', 'observation'))},
}, ('available', 'profile_supported', 'operator_recovery', 'bcch_supported', 'bcch_manual_available', 'gateway_report', 'operations', 'observed'))
paths[radio_path]['post']['responses']['200'] = {
    'description': 'Saved IPv4 preferences or queued a gateway GPRS change. Check gateway_settings for readback.',
    'content': {'application/json': {'schema': {'oneOf': [
        request({'pdp_defaults': pdp_defaults}, ('pdp_defaults',)), request({'change_id': string()}, ('change_id',))
    ]}}},
}
paths[radio_path]['post']['responses']['202'] = {
    'description': 'The radio request was queued for the native listener.',
    'content': {'application/json': {'schema': request({'job_id': string(), 'change_id': string(), 'request_id': string()}, ('job_id',))}},
}
network_filters = [{'name':name,'in':'query','schema':schema} for name,schema in (
    ('domain',{'type':'string','enum':['CS','PS','EPS','unspecified'],'default':'CS'}),
    ('site_id',{'type':'string'}), ('home_plmn',plmn_field), ('serving_plmn',plmn_field),
    ('roaming',{'type':'string','enum':['home','roaming','unknown','conflict']}),
)]
cursor_field = {'type':'integer','minimum':0}
schemas['RoamingPolicy'] = request({
    'mode':{'type':'string','enum':['allowed','prohibited','observe']},'home_plmns':plmn_list,
    'serving_plmns':plmn_list,'on_unknown':{'type':'string','enum':['block','observe']},
}, ('mode',))
schemas['SubscriptionEvidence'] = request({
    'mnc_length':{'type':['integer','null'],'enum':[2,3,None]},'source':string(),
    'equivalent_home_plmns':plmn_list,'spn':string(limit=64),'gid1':string(limit=64),'gid2':string(limit=64),
}, ('source',))
schemas['SIMNetworkConfig'] = request({'evidence':{'$ref':'#/components/schemas/SubscriptionEvidence'},
                                       'policy':{'$ref':'#/components/schemas/RoamingPolicy'}})
schemas['OperatorRegistry'] = request({
    'source':string(), 'complete_mcc':{'type':'array','items':{'type':'string','pattern':'^[0-9]{3}$'}},
    'networks':{'type':'array','maxItems':5000,'items':request(
        {'plmn':plmn_field,'name':string(),'source':string(),'operator_id':string(),
         'country':{'type':['string','null'],'pattern':'^[A-Z]{2}$'}},('plmn','name','source'))},
    'mvno_rules':{'type':'array','maxItems':5000,'items':request(
        {'plmn':plmn_field,'brand':string(),'operator_id':string(),'source':string(),
         'priority':{'type':'integer','minimum':0,'maximum':1000},
         'match':request({name:string(limit=64) for name in ('imsi_prefix','iccid_prefix','spn','gid1','gid2')})},
        ('plmn','brand','operator_id','source','priority','match'))},
}, ('source','networks'))
line_status_description = (
    'The PostgreSQL response includes GSM state, raw RSSI, serving operator, cell information, and GPRS attachment from '
    'the latest authenticated SMS keepalive. If the assigned SIM has no matching report from the current card exchange, '
    'gsm_state is awaiting_sim_report and radio fields and last_seen are null. '
    'For a visible active assignment with matching identifiers but no confirmed exchange, '
    'modem_report gives registration, nullable rssi and observed_at from a fresh gateway report '
    'after assignment. This report does not confirm the SIM or authorize service. '
    'A fresh CREG status 3 for the confirmed assignment sets gsm_state to denied. '
    'registration_reject supplies the source, time and optional numeric cause for visible assignments. '
    'For a visible assignment, roaming_state gives the voice registration evidence (home, roaming, unknown or conflict). '
    'A fresh registration can include a serving_operator name and a serving_plmn string with a two- or three-digit MNC. '
    'The server uses the current gateway report and matching radio observations. Conflicting codes suppress the identity. '
    'roaming_badge is current, stale or null. A badge includes roaming_source, roaming_observed_at, '
    'and the nullable serving_plmn, home_plmn and home_operator. With a numeric comparison, roaming_basis, '
    'modem_roaming_state and modem_source preserve the reason and the original evidence. '
    'Administrators see last_bank_timeout for 15 minutes after a timeout on the assigned slot. '
    'It includes at, reason and a nullable TCP delivery event from the same endpoint. '
    'remote_sim_path describes the current assignment for users who can see it. '
    'sim_source_kind identifies the provider of an assigned SIM that the caller can view. '
    'gateway_sim_state shows the current Remote SIM session state over TCP or UDP. '
    'gateway_sim_wire_id and gateway_sim_seen_at identify the enrolled line and the last accepted registration time.'
)
for line_path in ('/api/v1/lines', '/api/v1/lines/{id}'):
    line_read = paths[line_path]['get']
    line_read['description'] = (line_read['description'] + ' ' + line_status_description).strip()
operation('get','/api/v1/lines/{id}/network','Current network observations',
          description='gateway_report gives the GSM state and SMS keepalive time. A fresh explicit registration '
          'denial in the CS domain has its own registration_reject with the CREG observation time. '
          'Compare the current serving PLMN with the home MCC and MNC from the IMSI. The response preserves '
          'modem_roaming_state and sets roaming_basis for that comparison. Without both network identities, '
          'a fresh CREG status of 1 or 5 can establish home or roaming for CS. A LOGIN without either source '
          'supplies registration with roaming unknown. '
          'A pending SIM assignment has gsm_state awaiting_sim_report and a null report time.')
operation('get','/api/v1/lines/{id}/network/history','Network observation history',params=[
    {'name':'before','in':'query','schema':cursor_field},
    {'name':'raw','in':'query','schema':{'type':'integer','enum':[0,1]},'description':'Admin only.'},
])
operation('get','/api/v1/sims/{id}/operator-resolution','Resolve home PLMN and subscription brand')
operation('post','/api/v1/sims/{id}/network-config','Save SIM evidence or roaming policy','SIMNetworkConfig')
operation('post','/api/v1/groups/{id}/roaming-policy','Create a group roaming policy revision','RoamingPolicy')
operation('get','/api/v1/network/operator-registry','Inspect the operator registry',description='Admin only.')
operation('post','/api/v1/network/operator-registry','Publish an operator registry revision','OperatorRegistry',
          description='Admin only. Supply sources and identify any complete MCC coverage explicitly.')
operation('get','/api/v1/network/summary','Summarize one registration domain',
          description='Counts are for the filtered lines. Each gateway_report gives the GSM state and SMS keepalive time. '
          'Each item can include serving_operator and serving_plmn. The CSV includes both fields. '
          'The CS domain includes current CREG results for the same SIM and session. A stale badge does not count as roaming.',
          params=network_filters + [{'name':name,'in':'query','schema':cursor_field} for name in ('limit','offset')])
operation('get','/api/v1/network/export','Export the scoped network summary as CSV',params=network_filters)
paths['/api/v1/network/export']['get']['responses']['200']['content'] = {'text/csv':{'schema':{'type':'string'}}}
operation('get','/api/v1/network/events','List scoped network outbox events',
          params=[{'name':'after','in':'query','schema':cursor_field}])
schemas['SIMLabStatus'] = request({
    'binding_id': string(), 'synthetic': {'const': True}, 'generation': {'type': 'integer', 'minimum': 1},
    'phase': {'type': 'string', 'enum': ['unobserved', 'awaiting_report', 'waiting_reset', 'reset_pending',
                                        'ready', 'exchanging', 'unknown', 'detached', 'released']},
    'echoed': {'type': 'boolean'}, 'card_epoch': {'type': 'integer', 'minimum': 0},
    'exchange_epoch': {'type': 'integer', 'minimum': 0},
}, ('binding_id', 'synthetic', 'generation', 'phase'))
operation('get','/api/v1/bindings/{id}/sim-lab','Inspect the synthetic SIM binding controller',
          description='Reports the lab phase within the binding scope. Manager echo and local epochs are available after lab dispatch.')
paths['/api/v1/bindings/{id}/sim-lab']['get']['responses']['200']['content']['application/json']['schema'] = {
    '$ref': '#/components/schemas/SIMLabStatus',
}
card_instant = {'type': 'string', 'format': 'date-time'}
card_delay = {'type': 'integer', 'minimum': 0}
card_wait = {'enum': ['atr', 'card']}
schemas['CardTiming'] = request({
    'sent_at': card_instant, 'received_at': card_instant, 'authentication_at': card_instant,
    'reply_ms': card_delay, 'waiting_since': card_instant, 'waiting_for': card_wait, 'elapsed_ms': card_delay,
    'last_timeout': request({
        'at': card_instant, 'waiting_for': card_wait, 'elapsed_ms': card_delay,
        'tcp_acknowledged': {'type': ['boolean', 'null']},
    }, ('at', 'waiting_for', 'elapsed_ms', 'tcp_acknowledged')),
}, ())
schemas['CardTiming']['description'] = (
    'Physical SIM relay timing for an operator with access to the assignment. A reply is a bank frame. '
    'It can contain a partial response. Waiting times apply only to the current route. Administrators can also '
    'see the last response timeout on this assignment. A null TCP acknowledgment means no sample is available.'
)
schemas['SIMBankSlotState'] = request({
    'card_timing': {'$ref': '#/components/schemas/CardTiming'},
    'slot_id': string(), 'synthetic': {'type': 'boolean'}, 'identified': {'type': 'boolean'},
    'slot_in_use': {'type': 'boolean', 'description': 'A GoIP or VoWiFi assignment reserves this slot.'},
    'slot_atr': string(pattern='^3B(?:[0-9A-F]{2}){1,32}$'),
    'slot_atr_at': {'type': 'string', 'format': 'date-time'},
    'slot_atr_source': {'enum': ['startup', 'goip_reset', 'slot_restart', 'slot_read', 'ims_reset']},
    'identity_read': {'enum': ['reading', 'confirmed', 'failed', 'interrupted']},
    'identity_note': string(),
    'identity_read_at': {'type': 'string', 'format': 'date-time'},
    'presence': {'type': 'string', 'enum': ['present', 'absent', 'unknown']},
    'power': {'type': 'string', 'enum': ['on', 'off', 'unknown']},
    'source_epoch': {'type': 'integer', 'minimum': 1}, 'observed_at': {'type': ['string', 'null'], 'format': 'date-time'},
    'iccid': {'type': ['string', 'null']}, 'imsi': {'type': ['string', 'null']}, 'phone': {'type': ['string', 'null']},
    'observation_source': {'enum': ['remote_sim', 'radmin', None]},
    'multi_imsi': {'const': True, 'description': 'Multiple IMSIs observed for the same physical card.'},
    'observed_imsis': {'type': 'array', 'minItems': 2, 'uniqueItems': True,
                       'items': string(pattern='^[0-9]{6,15}$'), 'description': 'Most recent observation first.'},
    'saved_iccid': {'type': 'string', 'pattern': '^[0-9]{18,22}$',
                    'description': 'Display only. Last saved ICCID for the same SIM, slot and current IMSI on an '
                                   'occupied slot. The current iccid stays null until the card reports it.'},
    'saved_identifiers': {'type': 'array', 'maxItems': 0, 'deprecated': True,
                          'description': 'Always empty. Missing slot identifiers stay null.'},
    'usim_read_at': {'type': 'string', 'format': 'date-time',
                     'description': 'Time of the current direct EF_IMSI read for this slot and ICCID.'},
    'remote_sim_seen_at': {'type': ['string', 'null'], 'format': 'date-time'},
    'remote_sim_status': {'enum': ['not_configured', 'waiting_registration', 'online', 'recent_udp', 'offline']},
}, ('slot_id', 'synthetic', 'identified', 'presence', 'power'))
operation('get','/api/v1/slots/{id}/card','Inspect card presence and power',
          description='Returns the latest scoped SMBT32 observation or current lab evidence. Viewers cannot read IMSI, ICCID or ATR.')
for path in ('/api/v1/slots', '/api/v1/slots/{id}'):
    paths[path]['get']['description'] += (
        ' An SMBT32 observation adds card data and its source. Remote SIM status and last registration are separate fields.'
        ' For a slot with an inventory card, assignment_available uses the same rule as the SIM list.'
        ' Operators can see slot_in_use. When iccid is null, saved_iccid can supply a display value'
        ' for the same card on an occupied slot with a matching IMSI. For the current connection, slot_atr is the latest'
        ' validated answer in hexadecimal. slot_atr_at and slot_atr_source give its time and source.'
    )
paths['/api/v1/slots/{id}/card']['get']['responses']['200']['content']['application/json']['schema'] = {
    '$ref': '#/components/schemas/SIMBankSlotState',
}
schemas['PcscAgentStatus'] = request({
    'id': string(), 'group_id': string(), 'os': {'type': ['string', 'null'], 'enum': ['windows', 'linux', None]},
    'connection_epoch': {'type': 'integer', 'minimum': 0}, 'last_seen': {'type': ['string', 'null'], 'format': 'date-time'},
    'connected': {'type': 'boolean'}, 'revoked': {'type': 'boolean'},
}, ('id', 'group_id', 'os', 'connection_epoch', 'last_seen', 'connected', 'revoked'))
schemas['PcscReaderStatus'] = request({
    'id': string(), 'agent_id': string(), 'source_id': string(), 'card_epoch': {'type': 'integer', 'minimum': 0},
    'state': {'type': 'string', 'enum': ['unknown', 'unavailable', 'needs_approval', 'empty', 'present']},
    'identified': {'type': 'boolean'},
}, ('id', 'agent_id', 'source_id', 'card_epoch', 'state', 'identified'))
for route, summary, schema in (
    ('pcsc-agents', 'List enrolled PC/SC agents in scope', 'PcscAgentStatus'),
    ('pcsc-readers', 'List configured PC/SC readers in scope', 'PcscReaderStatus'),
):
    path = '/api/v1/' + route
    operation('get', path, summary, description='Returns metadata for inventory and laboratory verification.')
    paths[path]['get']['responses']['200']['content']['application/json']['schema'] = request({
        'items': {'type': 'array', 'items': {'$ref': f'#/components/schemas/{schema}'}},
    }, ('items',))

softsim_template = {'type': 'string', 'enum': ['gsm-milenage-v1', 'usim-aka-v1']}
softsim_version = {'type': 'integer', 'minimum': 1}
softsim_credential = {'type': 'string', 'pattern': '^[0-9a-fA-F]{32}$', 'writeOnly': True}
softsim_access = 'Administrator only. Use HTTPS.'
softsim_imsi = {'type': 'string', 'pattern': '^[0-9]{5,15}$'}
softsim_iccid = {'type': 'string', 'pattern': '^[0-9]{18,20}$'}
softsim_smsc = {'type': 'string', 'pattern': '^([+][1-9][0-9]{2,14})?$',
                'description': 'Default SMS service centre in international format. An empty string leaves it unset.'}
softsim_mnc_length = {'type': ['integer', 'null'], 'enum': [2, 3, None],
                      'description': 'Optional. Null uses a unique catalog match, if available.'}
schemas['SoftSIMCreate'] = request({
    'label': string(), 'group_id': refid(),
    'template': {**softsim_template, 'default': 'usim-aka-v1',
                 'description': 'Compatibility identifier. Both values support SIM and USIM on the same card.'},
    'imsi': softsim_imsi, 'iccid': softsim_iccid, 'msisdn': string(), 'smsc': softsim_smsc,
    'mnc_length': softsim_mnc_length,
    'mcc': {'type': 'string', 'pattern': '^[0-9]{3}$', 'deprecated': True},
    'mnc': {'type': 'string', 'pattern': '^[0-9]{2,3}$', 'deprecated': True},
    'ki': softsim_credential, 'opc': softsim_credential,
    'enabled': {'type': 'boolean', 'default': False},
    'initial_sqn': {'type': 'string', 'pattern': '^[0-9a-fA-F]{12}$', 'writeOnly': True,
                    'description': 'Initial USIM AKA watermark. The value is 0 if you omit this field.'},
}, ('label', 'imsi', 'iccid', 'ki', 'opc'))
schemas['SoftSIMCreate']['dependentRequired'] = {'mcc': ['mnc'], 'mnc': ['mcc']}
schemas['SoftSIMCredentials'] = request({'expected_revision': softsim_version, 'ki': softsim_credential,
                                         'opc': softsim_credential}, ('expected_revision', 'ki', 'opc'))
schemas['SoftSIMWriteResult'] = request({'id': string(), 'revision': softsim_version}, ('id', 'revision'))
schemas['SoftSIMEdit'] = request({'expected_revision': softsim_version, 'label': string(), 'group_id': refid(),
                                 'imsi': softsim_imsi, 'iccid': softsim_iccid, 'msisdn': string(), 'smsc': softsim_smsc,
                                 'mnc_length': softsim_mnc_length, 'ki': softsim_credential,
                                 'opc': softsim_credential}, ('expected_revision',))
schemas['SoftSIMRemove'] = request({'expected_revision': softsim_version}, ('expected_revision',))
schemas['SoftSIMAction'] = request({'expected_revision': softsim_version,
                                    'action': {'type': 'string', 'enum': ['enable', 'disable']}},
                                   ('expected_revision', 'action'))
softsim_card_fields = {
    'id': string(), 'source_id': string(), 'label': string(), 'group_id': refid(), 'template': softsim_template,
    'imsi': {'type': 'string'}, 'iccid': {'type': 'string'}, 'msisdn': {'type': 'string'}, 'smsc': softsim_smsc,
    'home_country': {'type': ['string', 'null']}, 'home_operator': {'type': ['string', 'null']},
    'line_id': refid(), 'serving_operator': {'type': ['string', 'null']},
    'binding_state': string(), 'registration_state': string(),
    'mnc_length': {'type': ['integer', 'null'], 'enum': [2, 3, None]},
    'applications': {'type': 'array', 'const': ['SIM', 'USIM']},
    'algorithm': {'type': 'string', 'enum': ['gsm-milenage', 'milenage-aka'],
                  'description': 'Original template algorithm. See applications for runtime support.'},
    'atr': string(limit=66),
    'revision': softsim_version, 'credential_version': softsim_version, 'credentials_set': {'const': True},
    'created_at': {'type': 'string', 'format': 'date-time'}, 'enabled': {'type': 'boolean'}, 'admission': {'const': 'not_admitted'},
}
schemas['SoftSIMProfile'] = request(softsim_card_fields)
schemas['SoftSIMProfile']['required'] = list(softsim_card_fields)
schemas['SoftSIMProfile']['properties']['ims_msisdn'] = deepcopy(wifi_line['ims_msisdn'])
schemas['VirtualCardTemplate'] = request({
    'id': softsim_template, 'revision': softsim_version, 'algorithm': softsim_card_fields['algorithm'],
    'applications': softsim_card_fields['applications'],
    'atr': string(), 'transport': {'const': 'T=0'}, 'admission': {'const': 'not_admitted'},
}, ('id', 'revision', 'algorithm', 'applications', 'atr', 'transport', 'admission'))
operation('get', '/api/v1/software-sims', 'List SoftSIM profiles', params=[
    {'name': name, 'in': 'query', 'schema': cursor_field} for name in ('limit','offset')
])
operation('post', '/api/v1/software-sims', 'Create a SoftSIM profile', 'SoftSIMCreate', description=softsim_access)
operation('get', '/api/v1/software-sims/{id}', 'Read SoftSIM profile metadata')
schemas['EFUpdate'] = request({
    'id': string(limit=32), 'at': string(format='date-time'), 'status': string(limit=5),
    'session_id': string('SoftSIM card session identifier.', 32),
    'file_id': string(limit=4), 'name': string(), 'path': string(),
    'length': {'type': 'integer', 'minimum': 1}, 'offset': {'type': 'integer', 'minimum': 0},
    'record': {'type': 'integer', 'minimum': 1}, 'written_hex': string(limit=764),
    'contents_hex': string('Complete file contents after a confirmed write, where known.', 3072),
}, ('id', 'at', 'status', 'file_id', 'length', 'written_hex'))
softsim_file_updates = '/api/v1/software-sims/{id}/file-updates'
operation('get', softsim_file_updates, 'Read SoftSIM card-file diagnostics',
          description='Requires an HTTPS administrator session. Returns the latest confirmed writes per file '
                      'and file access attempts from up to three card sessions in this relay run.')
file_operation = request({
    'attempts': {'type': 'integer', 'minimum': 1},
    'rejected': {'type': 'integer', 'minimum': 0},
    'last_status': string(limit=5),
}, ('attempts', 'rejected', 'last_status'))
file_description = string('Diagnostic purpose of the requested path. A label does not confirm file access.', 160)
schemas['SoftSIMFileAccess'] = request({
    'path': string('Path, application identifier, or short file identifier targeted by the APDU.', 650),
    'name': {'anyOf': [string(), {'type': 'null'}]},
    'file_description': file_description,
    'operations': request({name: file_operation for name in ('select', 'read', 'write', 'status')}),
}, ('path', 'name', 'operations'))
schemas['SoftSIMSessionAPDU'] = request({
    'at': string('Time the card processed the command or requested its data.', format='date-time'),
    'started_at': string('Time the card requested the body of a split command.', format='date-time'),
    'header': string('Command header without its body.', 14),
    'status': {'type': ['string', 'null'], 'maxLength': 5,
               'description': 'Card status word. Null if the card is waiting for the command data.'},
    'file_path': string(limit=650),
    'response_kind': {'enum': ['select', 'sim_gsm', 'usim_gsm', 'aka', 'aka_sync'],
                      'description': 'Origin of a successful GET RESPONSE on this channel.'},
}, ('at', 'header', 'status'))
schemas['SoftSIMFileAccessSession'] = request({
    'id': string(limit=32), 'at': string(format='date-time'),
    'observed': {'type': 'integer', 'minimum': 0},
    'truncated': {'type': 'boolean', 'description': 'The session reached the limit of unique file targets.'},
    'items': {'type': 'array', 'maxItems': 1024, 'items': {'$ref': '#/components/schemas/SoftSIMFileAccess'}},
    'apdu_total': {'type': 'integer', 'minimum': 0, 'description': 'Command count including a pending header.'},
    'apdus': {'type': 'array', 'maxItems': 512, 'items': {'$ref': '#/components/schemas/SoftSIMSessionAPDU'},
              'description': 'Most recent commands in order. Excludes command and response bodies.'},
}, ('id', 'at', 'observed', 'truncated', 'items'))
paths[softsim_file_updates]['get']['responses']['200']['content']['application/json']['schema'] = request({
    'session': {'anyOf': [request({'id': string(limit=32), 'at': string(format='date-time')}, ('id', 'at')),
                          {'type': 'null'}]},
    'items': {'type': 'array', 'maxItems': 32, 'items': {'$ref': '#/components/schemas/EFUpdate'}},
    'access_sessions': {'type': 'array', 'maxItems': 3,
                        'items': {'$ref': '#/components/schemas/SoftSIMFileAccessSession'}},
}, ('session', 'items', 'access_sessions'))
operation('patch', '/api/v1/software-sims/{id}', 'Edit a SoftSIM profile', 'SoftSIMEdit', description=softsim_access)
operation('delete', '/api/v1/software-sims/{id}', 'Remove a SoftSIM profile from inventory', 'SoftSIMRemove', description=softsim_access)
operation('post', '/api/v1/software-sims/{id}/credentials', 'Replace SoftSIM credentials', 'SoftSIMCredentials',
          description=softsim_access + ' Disable the profile before replacing credentials.')
softsim_reveal_route = '/api/v1/software-sims/{id}/credentials/reveal'
operation('post', softsim_reveal_route, 'Show one SoftSIM credential',
          request({'field': {'type': 'string', 'enum': ['ki', 'opc']}, 'expected_revision': softsim_version},
                  ('field', 'expected_revision')),
          description=softsim_access + ' Access is audited. The response has Cache-Control: no-store.')
softsim_reveal = paths[softsim_reveal_route]['post']
softsim_reveal['parameters'] = [p for p in softsim_reveal['parameters'] if p['name'] != 'Idempotency-Key']
softsim_reveal['responses']['200']['content']['application/json']['schema'] = request({
    'value': {'type': 'string', 'pattern': '^[0-9a-f]{32}$'},
}, ('value',))
operation('post', '/api/v1/software-sims/{id}/actions', 'Enable or disable the SoftSIM profile', 'SoftSIMAction',
          description=softsim_access)
operation('get', '/api/v1/virtual-card-templates', 'List virtual card templates and admission status')
for method, route in (('post', '/api/v1/software-sims'), ('post', '/api/v1/software-sims/{id}/credentials'),
                      ('post', '/api/v1/software-sims/{id}/actions'), ('patch', '/api/v1/software-sims/{id}'),
                      ('delete', '/api/v1/software-sims/{id}')):
    paths[route][method]['responses']['200']['content']['application/json']['schema'] = {
        '$ref': '#/components/schemas/SoftSIMWriteResult',
    }
for route, compact in (
    ('/api/v1/software-sims', request({
        'items': {'type': 'array', 'items': {'$ref': '#/components/schemas/SoftSIMProfile'}},
        'total': cursor_field, 'limit': cursor_field, 'offset': cursor_field,
    }, ('items','total','limit','offset'))),
    ('/api/v1/software-sims/{id}', {'$ref': '#/components/schemas/SoftSIMProfile'}),
    ('/api/v1/virtual-card-templates', request({
        'items': {'type': 'array', 'items': {'$ref': '#/components/schemas/VirtualCardTemplate'}},
    }, ('items',))),
):
    paths[route]['get']['responses']['200']['content']['application/json']['schema'] = compact

subscription_revision = {'type':'integer','minimum':1}
subscription_query = {'type':'string','enum':['ussd','sms']}
schemas['BalanceQuery'] = request({'method':subscription_query},('method',))
schemas['BalanceProfileRevision'] = request({'code':string(limit=48),'expected_revision':{'type':'integer','minimum':0},
    'spec':{'type':'object','required':['plmn','method','separator','wallets','ttl_seconds','response_seconds','provenance'],
            'description':'Versioned operator profile. Each wallet has a literal label, symbol, kind, and unit.'}},
    ('code','expected_revision','spec'))
schemas['BalanceOverride'] = request({'currency':{'type':'string','pattern':'^[A-Z]{3}$'},'amount':string(limit=24),
    'seconds':{'type':'integer','minimum':60,'maximum':604800}},('currency','amount','seconds'))
schemas['ActivityPolicyCreate'] = request({'name':string(),'scope':{'type':'string','enum':['sim','group','all']},
    'subject':{'type':'string','description':'SIM or group ID. Use an empty value for the all scope.'}, 'spec':{'type':'object',
    'required':['actions'],'description':'Independent SMS and call settings, line pool, exclusions, and qualification.'}},
    ('name','scope','subject','spec'))
schemas['ActivityPolicyUpdate'] = request({'expected_revision':subscription_revision,'name':string(),
    'spec':{'type':'object','required':['actions']}},('expected_revision','name','spec'))
schemas['ActivityPolicyAction'] = request({'expected_revision':subscription_revision},('expected_revision',))
schemas['HomeFreeCallNumber'] = request({
    'home_plmn':string(limit=6,pattern='^[0-9]{5,6}$'),
    'dial':string('International number or domestic service code.',limit=16,pattern=r'^(\+[1-9][0-9]{2,14}|[0-9]{2,8})$'),
    'source_url':string('HTTPS address of the official operator page.',limit=1024,format='uri'),
    'source_note':string('Operator statement that confirms the call charge and its scope.',limit=500),
    'brand':string('Resolved MVNO operator ID.',limit=64),
    'priority':{'type':'integer','minimum':0,'maximum':1000,'default':100},
    'valid_days':{'type':'integer','minimum':1,'maximum':365,'default':365},
},('home_plmn','dial','source_url','source_note'))
schemas['RoamingFreeCallNumber'] = request({
    **schemas['HomeFreeCallNumber']['properties'],
    'serving_plmn':string(limit=6,pattern='^[0-9]{5,6}$'),
    'dial':string('International number.',limit=16,pattern=r'^\+[1-9][0-9]{2,14}$'),
    'sim_id':string('Optional SIM inventory ID. Omit to apply to the network scope.',limit=64),
},('home_plmn','serving_plmn','dial','source_note'))
schemas['AllNetworksFreeCallNumber'] = request({
    **schemas['HomeFreeCallNumber']['properties'],
    'kind':{'type':'string','const':'roaming','description':'Use this number on all roaming networks for the home operator.'},
    'dial':schemas['RoamingFreeCallNumber']['properties']['dial'],
},('kind','home_plmn','dial','source_note'))
for name in ('HomeFreeCallNumber','RoamingFreeCallNumber','AllNetworksFreeCallNumber'):
    schemas[name]['additionalProperties'] = False
SIM_SUMMARY_FILTERS = [{'name':name,'in':'query','schema':{'type':'string'}} for name in (
    'q','group_id','source_id','source','site_id','gateway_id','home','serving','line_id','roaming','network','freshness','balance','balance_health','activity','policy_id',
)]
current_sims = ('The SIM list, summary, counters and CSV use the same current inventory. '
                'Removed bank cards are excluded. The slot_id identifies the current physical slot. '
                'Other configured SIM sources remain visible within the user scope.')
paths['/api/v1/sims']['get']['description'] += ' ' + current_sims
for collection in ('sims', 'bindings'):
    for suffix in ('', '/{id}'):
        paths['/api/v1/' + collection + suffix]['get']['description'] += (
            ' A current confirmed assignment can include serving_operator and serving_plmn. '
            'The PLMN is a string. Keep leading zeros in the MCC and MNC.')
current_sims += (' The network object can include serving_operator and serving (PLMN). '
                 'The CSV includes Serving operator and Serving PLMN.')
operation('get','/api/v1/sims/summary','Read the independent SIM status components',description=current_sims,params=SIM_SUMMARY_FILTERS+[
    {'name':name,'in':'query','schema':cursor_field} for name in ('limit','offset')])
operation('get','/api/v1/sims/summary/export','Export scoped SIM status as CSV',description=current_sims,params=SIM_SUMMARY_FILTERS)
paths['/api/v1/sims/summary/export']['get']['responses']['200']['content']={'text/csv':{'schema':{'type':'string'}}}
operation('get','/api/v1/balance-profiles','List administrator balance profiles',description='Admin only.')
operation('post','/api/v1/balance-profiles','Publish an operator balance profile','BalanceProfileRevision',description='Admin only.')
operation('get','/api/v1/sims/{id}/balances','Read SIM balance metadata and history')
operation('post','/api/v1/sims/{id}/balance-queries','Request a correlated balance query','BalanceQuery')
operation('post','/api/v1/sims/{id}/balance-override','Record a separate manual override','BalanceOverride',description='Admin only.')
operation('get','/api/v1/sims/{id}/activity','Read a SIM activity timeline and effective policy')
operation('get','/api/v1/sim-activity-policies','List scoped scheduled activity policies')
operation('post','/api/v1/sim-activity-policies','Create a disabled activity policy','ActivityPolicyCreate',description='Admin only.')
operation('get','/api/v1/sim-activity-policies/{id}','Read activity policy metadata')
operation('patch','/api/v1/sim-activity-policies/{id}','Update and pause the activity policy','ActivityPolicyUpdate',description='Admin only.')
operation('delete','/api/v1/sim-activity-policies/{id}','Retire the activity policy and preserve its history','ActivityPolicyAction',description='Admin only.')
operation('get','/api/v1/sim-activity-policies/{id}/preview','Preview the scoped SIM coverage')
operation('post','/api/v1/sim-activity-policies/{id}/preview','Preview the expected policy revision','ActivityPolicyAction',description='Admin only.')
for name in ('enable','pause','run'):
    operation('post',f'/api/v1/sim-activity-policies/{{id}}/{name}',f'{name.capitalize()} scheduled activity','ActivityPolicyAction',description='Admin only.')
operation('get','/api/v1/sim-activity-runs','List scoped scheduled activity runs',
          params=({'name':'kind','in':'query','schema':{'type':'string','enum':['sms','call']}},))
operation('get','/api/v1/sim-activity-runs/{id}','Read the activity run and outcome')
operation('post','/api/v1/sim-activity-runs/{id}/cancel','Request cancellation of an owned call',request({}),description='Admin only.')
operation('get','/api/v1/subscription/events','List scoped subscription outbox events',params=[{'name':'after','in':'query','schema':cursor_field}])
operation('get','/api/v1/free-call-operators','Find home operators for the free call directory',read='list',
          description='Admin only. The directory view groups saved numbers by home PLMN and MVNO operator ID. '
                      'The catalog view searches the operator registry and the exact PLMN reference.',
          params=[{'name':'view','in':'query','schema':{'enum':['directory','catalog']}},
                  {'name':'q','in':'query','schema':string(limit=160)}] +
                 [{'name':key,'in':'query','schema':cursor_field} for key in ('offset','limit')])
operation('get','/api/v1/free-call-destinations','List home and roaming numbers and welcome SMS candidates',read='list',
          description='Admin only. Entries for all roaming networks have all_roaming_networks set to true.',
          params=[{'name':key,'in':'query','schema':{'type':'string'}} for key in ('home_plmn','brand','serving_plmn','state')]+
          [{'name':'kind','in':'query','schema':{'enum':['home','roaming']}}]+
          [{'name':key,'in':'query','schema':cursor_field} for key in ('offset','limit')])
operation('post','/api/v1/free-call-destinations','Add a home or roaming free call number',
          {'oneOf':[{'$ref':'#/components/schemas/'+name}
                    for name in ('HomeFreeCallNumber','RoamingFreeCallNumber','AllNetworksFreeCallNumber')]},
          description='Admin only. A manually added number is approved on creation. An operator can have one current number for all roaming networks.')
operation('get','/api/v1/free-call-destinations/{id}','Read free call evidence',description='Admin only. Includes the source welcome SMS when available.')
operation('post','/api/v1/free-call-destinations/{id}/approve','Approve a welcome SMS number',request({}),description='Admin only.')
operation('post','/api/v1/free-call-destinations/{id}/retire','Retire a free call number',request({}),description='Admin only.')

coordinates = {'latitude':{'type':['number','null'],'minimum':-90,'maximum':90},
               'longitude':{'type':['number','null'],'minimum':-180,'maximum':180},
               'location_source':{'type':['string','null'],'maxLength':256}}
for name in ('SiteCreate','SitePatch'):
    schemas[name]['properties'].update(coordinates)
dashboard_root = '/api/v1/dashboards'
dashboard_filters = [{'name':key,'in':'query','schema':{'type':'string'}} for key in (
    'site_id','group_id','device_id','line_id','model','firmware','profile_id','source_id','source',
    'home_plmn','serving_plmn','roaming','rat','status','period','domain','from','to','timezone')]
wallboard_header = {'name':'X-GoIP-Wallboard','in':'header','schema':{'type':'string','maxLength':64},
                    'description':'Optional read-only capability bound to the current portal session.'}
for key, purpose in (('summary','Read a scoped NOC snapshot'),('metrics','Read scoped metric cohorts and time buckets'),
                     ('topology','Read scoped gateway, site, and binding paths'),('incidents','Read scoped incidents and events')):
    operation('get',f'{dashboard_root}/{key}',purpose,params=dashboard_filters+[wallboard_header])
dashboard_packet_status = (
    'countries lists the scoped physical SIM and SoftSIM subscription counts (physical and software) by home '
    'network country. serving counts fresh registered GoIP lines in the selected domain by serving network '
    'country. A null country means unknown. These counts do not give device coordinates. '
    'The effective roaming state and policy use the current home and serving PLMN comparison when available. '
    'roaming_detail retains the modem result (kind plmn, basis, modem, source). Without a numeric comparison '
    'or a voice roaming status it can show separate packet evidence (kind packet, domain, source, observed_at). '
    'Physical lines include nullable packet_attached and pdp_active flags for GPRS attachment and an active '
    'PDP context. Each flag requires separate evidence. Null means unknown. The snapshot omits PDP addresses.'
)
paths[dashboard_root+'/topology']['get']['description'] = dashboard_packet_status
paths[dashboard_root+'/summary']['get']['description'] = (
    'Gateway availability includes scoped SMS, Remote SIM and RADMIN evidence. The snapshot reports connected '
    'SIM Bank slots separately from ready SIMs and includes SMS period totals and service evidence. '
    'The CS registration count includes fresh authenticated gateway reports with roaming unknown. '
    'The SIM binding count includes the current assignment when the gateway confirms its identity. '
    'gateway_reports groups recorded login, logout and card reset messages into up to 48 intervals. '
    'The latest event rows include their recorded count. Gateway uptime includes the measurement time. '
    'vowifi_lines lists virtual lines separately for administrators in the group and SIM source scope. '
    'It is null for other roles or physical line filters. Registration requires a current worker lease and SIP expiry. '
    'Wallboards show only a numbered alias, assignment flag and state for each virtual line. '
    'home_operator identifies the SIM operator separately from the serving PLMN. cell_locations lists scoped '
    'gateway cell or area estimates and their accuracy when lookup is enabled. '
    'Join cell_locations.items to lines by line_id. Use lines.status and lines.freshness for registration in '
    'the selected domain. A location can use a separate registered domain (cell_domain). The worker requests '
    'each serving cell once per registration. Location status distinguishes unregistered, denied, searching, '
    'unknown, stale, registration_conflict, awaiting_sim_report and no_cell. '
    'Wallboards omit cell_locations and connected_slots and mask the channel and bank slot identifiers. '
    + dashboard_packet_status
)
operation('get',dashboard_root+'/export','Export the scoped dashboard snapshot as CSV',params=dashboard_filters)
paths[dashboard_root+'/export']['get']['responses']['200']['content']={'text/csv':{'schema':{'type':'string'}}}
operation('get',dashboard_root+'/events','Listen for scoped network snapshot invalidation',params=dashboard_filters)
paths[dashboard_root+'/events']['get']['responses']['200']['content']={'text/event-stream':{'schema':{'type':'string'}}}
operation('get',dashboard_root+'/drilldown','Read a bounded dashboard drilldown',
          description='Use dataset=vowifi for the scoped virtual lines. For gateway connections, state selects the configured transport (sms, sim or radmin). '
                      'Use dataset=reports for Remote SIM message counts by interval or dataset=slots for connected '
                      'SIM Bank slots. The slot table excludes card identifiers.',params=dashboard_filters+[
    {'name':key,'in':'query','schema':{'type':'string'}} for key in ('dataset','item','state','limit','offset')])
layout_fields={'name':string(limit=80),'shared':{'type':'boolean'},'settings':{'type':'object'}}
schemas['DashboardLayoutCreate']=request(layout_fields,('name','shared','settings'))
schemas['DashboardLayoutUpdate']=request({**layout_fields,'revision':subscription_revision},('name','shared','settings','revision'))
operation('post',dashboard_root+'/cell-operator','Set the map PLMN for a named serving operator on one line',request({
    'line_id':string(limit=120),'operator':string(limit=128),
    'plmn':{'type':['string','null'],'pattern':'^(?!000)[0-9]{5,6}$'}},('line_id','operator','plmn')),
    description='Administrators only. Send null to remove the code. This setting does not change the modem or roaming state.')
operation('get',dashboard_root+'/layouts','List built-in, personal, and shared layouts')
operation('post',dashboard_root+'/layouts','Save a dashboard layout','DashboardLayoutCreate')
operation('patch',dashboard_root+'/layouts/{id}','Update a dashboard layout revision','DashboardLayoutUpdate')
operation('delete',dashboard_root+'/layouts/{id}','Delete a dashboard layout revision',request({'revision':subscription_revision},('revision',)))
operation('post',dashboard_root+'/wallboard-sessions','Create an expiring dashboard-only capability',request({
    'filters':{'type':'object'},'seconds':{'type':'integer','minimum':60,'maximum':7200},
    'token':{'type':'string','pattern':'^[0-9a-f]{64}$','writeOnly':True}},('filters','seconds','token')))
operation('post',dashboard_root+'/wallboard-sessions/{id}/revoke','Revoke a wallboard session',request({}))
operation('post',dashboard_root+'/incidents/{id}/actions','Acknowledge or suppress an active incident',request({
    'line_id':string(limit=64),'action':{'type':'string','enum':['acknowledge','suppress']},
    'domain':{'type':'string','enum':['CS','PS','EPS','unspecified']},'reason':string(limit=200),
    'seconds':{'type':'integer','minimum':60,'maximum':86400}},('line_id','action')))

external_filters = [{'name':key,'in':'query','schema':{'type':'string'}} for key in ('cursor','group_id','event_type')]
external_filters.append({'name':'limit','in':'query','schema':{'type':'integer','minimum':1,'maximum':500,'default':50}})
for path, summary in (('events','Read the scoped integration event feed'),('events/stream','Stream scoped integration event pages'),
                      ('inbox/{id}','Read an inbound SMS event'),('messages/{id}/parts','Read SMS part states'),
                      ('messages/{id}/attempts','Read SMS job attempts')):
    parameters = external_filters if path.startswith('events') else []
    if path == 'events/stream':
        parameters = [*parameters,{'name':'Last-Event-ID','in':'header','schema':{'type':'string'}}]
    operation('get','/api/v1/'+path,summary,params=parameters)
paths['/api/v1/events/stream']['get']['responses']['200']['content']={'text/event-stream':{'schema':{'type':'string'}}}

principal_spec = request({'label':string(limit=100),'groups':{'type':'array','maxItems':50,'items':string(limit=64)}},
                         ('label','groups'))
token_spec = request({'scopes':{'type':'array','items':string(limit=64)},'replace_token':string(limit=64),
                      'duration_seconds':{'type':'integer','minimum':1,'maximum':7776000}},('scopes','duration_seconds'))
channel_fields = {'name':string(limit=100),'group_id':string(limit=64),
                  'principal_id':{'type':['string','null'],'maxLength':64,
                                  'description':'Optional service identity ID. Null selects the configured group scope directly.'},
                  'provider':{'type':'string','enum':['webhook','telegram','email']},
                  'destination':{'oneOf':[request({'url':string(limit=2000,format='uri')},('url',)),
                                          request({'chat_id':string(limit=20),'thread_id':string(limit=10)},('chat_id',)),
                                          request({'address':string(limit=254,format='email')},('address',))]},
                  'secret_ref':string(limit=128,writeOnly=True),'key_id':string(limit=64),
                  'event_types':{'type':'array','items':string(limit=64)},'enabled':{'type':'boolean','default':False},
                  'inbound_enabled':{'type':'boolean','default':False},'inbound_ref':string(limit=128,writeOnly=True)}
channel_required = ('name','group_id','provider','destination','secret_ref','key_id','event_types')
telegram_sms_fields = {
    'name': string(limit=100), 'provider': {'type':'string','enum':['telegram']},
    'forward_sms': {'type':'boolean','const':True,'description':'Forward incoming SMS from every line and incoming GoIP and VoWiFi call alerts to this chat and topic.'},
    'destination': channel_fields['destination']['oneOf'][1],
    'bot_token': string('Telegram Bot API token. Omit on edit to retain the stored token. Only the administrator reveal action returns it.',limit=128,writeOnly=True),
    'enabled': {'type':'boolean','default':False},
    'detailed_sms': {'type':'boolean','description':'Include SIM, network and line details in MT SMS and incoming GoIP and VoWiFi call alerts.'},
    'monitor_status': {'type':'boolean','description':'Read status requests from this recipient using getUpdates.'},
    'status_user_id': string('Telegram user ID allowed to request status in a group.',limit=19),
    'offline_alerts': {'type':'boolean','description':'Report outages and recovery.'},
    'confirm_monitor': {'type':'boolean','description':'Required when enabling access to SIM and fleet data.'},
    'confirm_full_sms': {'type':'boolean','description':'Required and true when enabling full SMS and incoming GoIP and VoWiFi caller numbers for this chat.'},
}
telegram_sms_create = request(telegram_sms_fields, ('name','provider','forward_sms','destination','bot_token'))
telegram_sms_create['additionalProperties']=False

for path, summary in (
    ('integration-principals','List service identities'),('integration-principals/{id}/tokens','List service token metadata'),
    ('integrations','List integration connections'),('integrations/{id}','Read an integration connection'),
    ('integrations/{id}/identities','List linked provider identities'),('integrations/{id}/deliveries','List destination deliveries'),
    ('integration-deliveries','List delivery records'),('integration-deliveries/{id}','Read delivery attempts'),
    ('integration-commands','List your integration command drafts'),('integration-commands/{id}','Preview your command draft'),
):
    operation('get','/api/v1/'+path,summary,description='HTTPS and portal sign-in are required.')
for method, path, summary, spec in (
    ('post','integration-principals','Create a group-scoped service identity',principal_spec),
    ('post','integration-principals/{id}/tokens','Issue or replace an expiring service token',token_spec),
    ('post','integration-tokens/{id}/revoke','Revoke a service token',request({})),
    ('post','integrations','Create an integration connection',{'oneOf':[
        {**request(channel_fields,channel_required),'additionalProperties':False},telegram_sms_create]}),
    ('patch','integrations/{id}','Update an integration connection',request(
        {**channel_fields,**{k:v for k,v in telegram_sms_fields.items() if k not in channel_fields},'expected_revision':{'type':'integer','minimum':1,
         'description':'Current revision. A partial update keeps omitted settings. Supply the full configuration for a provider change.'}},
        ('expected_revision',))),
    ('post','integrations/{id}/pair','Issue a one-time provider pairing code',request(
        {'provider_actor':string('Telegram user ID. The configured mailbox supplies the email identity.',limit=19)})),
    ('post','integrations/{id}/test','Queue a synthetic test notification for this destination',request({})),
    ('post','integrations/{id}/revoke-identity','Revoke a provider identity link',request(
        {'provider_actor':string(limit=254)},('provider_actor',))),
    ('post','integration-deliveries/{id}/replay','Replay an inactive delivery',request({})),
    ('post','integration-commands/{id}/confirm','Confirm your previewed SMS reply',request(
        {'confirmation':string(limit=16,writeOnly=True)},('confirmation',))),
):
    operation(method,'/api/v1/'+path,summary,spec,description='HTTPS and portal sign-in are required.')
paths['/api/v1/integration-commands/{id}/confirm']['post']['responses']['202']={'description':'SMS job accepted.'}
telegram_revision = {'type':'integer','minimum':1}
telegram_code = string('Private /start challenge without the goip_ prefix.',limit=24,pattern='^[a-f0-9]{24}$')
for action, summary, spec, output in (
    ('{id}/reveal-token','Show the saved Telegram SMS bot token',
     request({'expected_revision':telegram_revision},('expected_revision',)), 'value'),
    ('telegram/find-chat','Find the private chat that sent the matching /start command',
     {'oneOf':[
        request({'code':telegram_code,'bot_token':telegram_sms_fields['bot_token']},('code','bot_token')),
        request({'code':telegram_code,'channel_id':string(limit=64),'expected_revision':telegram_revision},
                ('code','channel_id','expected_revision'))]}, 'chat_id'),
):
    path='/api/v1/integrations/'+action
    operation('post',path,summary,spec,description='HTTPS administrator session only. The server does not cache or replay these reads.')
    paths[path]['post']['responses']['200']['content']['application/json']['schema']=request(
        {output:string(limit=128 if output=='value' else 20)}, (output,))
for provider, params, body in (
    ('telegram',['X-Telegram-Bot-Api-Secret-Token'],request({'update_id':{'type':'integer'}},('update_id',))),
    ('email',['X-GoIP-Timestamp','X-GoIP-Inbound-Signature'],request({
        'provider_event_id':string(limit=160),'verified_sender':{'const':True},'envelope_from':string(limit=254),
        'raw':string(limit=65536),'reply_ref':string(limit=64)},('provider_event_id','verified_sender','envelope_from','raw'))),
):
    path='/api/v1/inbound/'+provider+'/{id}'
    operation('post',path,'Accept a verified '+provider+' update',body,public=True,description='HTTPS is required.',
              params=[{'name':name,'in':'header','required':True,'schema':{'type':'string'}} for name in params])
    paths[path]['post']['parameters']=[p for p in paths[path]['post']['parameters'] if p['name']!='Idempotency-Key']

bearer_collections=('devices','groups','sites','lines','slots','device-profiles','sim-sources','sims','bindings',
                    'messages','ussd','remotes','configs','jobs')
for collection in bearer_collections:
    op=paths['/api/v1/'+collection]['get']
    op['parameters']=[*op['parameters'],*[
        {'name':name,'in':'query','schema':{'type':'string'}} for name in
        ('cursor','from','to','group_id','site_id','device_id','line_id','sim_id','source_id','profile_id','direction','status','kind')]]
    op['description']+=' For Bearer requests, use a cursor and the filters that apply to this resource.'
    op['responses']['200']['content']['application/json']['schema']={'oneOf':[
        {'$ref':'#/components/schemas/ListResult'},request({'items':{'type':'array','items':{'type':'object'}},
        'cursor':{'type':['string','null']},'has_more':{'type':'boolean'}},('items','cursor','has_more'))]}
bearer_reads={item+suffix for item in bearer_collections for suffix in ('','/{id}')} | {
    'server','jobs/{id}/attempts','network/summary','lines/{id}/network','lines/{id}/network/history',
    'sims/{id}/operator-resolution','sims/{id}/balances','sims/{id}/activity',
    'dashboards/summary','dashboards/metrics','dashboards/topology','dashboards/incidents',
}
bearer_writes={'bindings','messages','ussd','remotes','devices/{id}/actions','bindings/{id}/actions','jobs/{id}/actions'}
bearer_only={'events','events/stream','inbox/{id}','messages/{id}/parts','messages/{id}/attempts'}
for method, supported in (('get',bearer_reads|bearer_only),('post',bearer_writes)):
    for route in supported:
        op=paths['/api/v1/'+route][method]
        op['security']=([{'SessionCookie':[]}] if route not in bearer_only else [])+[{'BearerToken':[]}]
        op['description']+=' Bearer access requires HTTPS, the operation scope, and current group access.'
        op['responses']['429']={'description':'Service identity rate limit reached.'}
        for parameter in op['parameters']:
            if parameter['name']=='X-CSRF-Token':
                parameter.update(required=False,description='Required for cookie authentication.')
firmware = '/api/v1/server/firmware'
operation('get', firmware, 'List private gateway and SIM Bank firmware packages and active links',
          description='HTTPS administrators only. Copy the base URL into Upgrade Site without a DSP suffix.')
firmware_file = {
    'suffix': {'enum': ['', '.cm', '.fv']}, 'models': string(limit=2048), 'sha256': string(limit=64),
    'size': {'type': 'integer', 'maximum': 8388608}, 'uploaded_at': {'type':'string','format':'date-time'},
    'requested_at': {'type':['string','null'],'format':'date-time'},
}
firmware_release = {
    'original': {'type': 'boolean', 'description': 'All variants match known original names and SHA-256 values.'},
    'direct_source': {'type': ['string', 'null'], 'format': 'ipv4'},
    'vpn_warning': {'type': ['string', 'null'], 'description': 'A warning disables the tunnel download.'},
    'changelog': {'type': ['string', 'null'], 'maxLength': 16384,
                  'description': 'Bundled release notes when all file digests match the release.'},
    'name': string(limit=100), 'revision': string(limit=64),
    'files': {'type': 'array', 'items': {'type': 'object', 'properties': firmware_file, 'required': list(firmware_file)}},
    'direct_url': {'type':['string','null']}, 'pptp_url': {'type':['string','null']},
    'expires_at': {'type':['string','null'],'format':'date-time'},
}
paths[firmware]['get']['responses']['200']['content']['application/json']['schema'] = {
    'type':'object', 'required':['items'], 'properties': {
        'items': {'type':'array','items':{'type':'object','properties':firmware_release,'required':list(firmware_release)}}}}
operation('post', firmware, 'Publish, revoke or delete a firmware release',
          {**request({'name':string(limit=100),'revision':string(limit=64),
                      'direct_source':{'type':'string','format':'ipv4','description':'Publish only. Allow this one IPv4 address for this release, including outside device networks. Disable VPN downloads.'},
                      'action':{'enum':['publish','revoke','delete']}}, ['name','revision','action']),
           'additionalProperties':False},
          description='HTTPS administrators only. Publishing creates fresh links for 30 minutes. '
                      'The device initiates the HTTP transfer on port 3977. This operation never starts a firmware update.')
operation('post', firmware + '/upload', 'Upload one binary firmware variant',
          description='HTTPS administrators only. Accept GST1610, GHSFVT and SMBT32 packages up to 8 MiB. '
                      'Adding a variant revokes existing links for the release.',
          params=[{'in':'header','name':'X-Firmware-Name','required':True,'schema':string(limit=103)}])
upload = paths[firmware + '/upload']['post']
upload['requestBody']['content'] = {'application/octet-stream':{'schema':{'type':'string','format':'binary'}}}
upload['responses']['415'] = {'description':'Expected application/octet-stream'}
for route in (firmware, firmware + '/upload'):
    paths[route]['post']['responses']['200']['content']['application/json']['schema'] = {
        'type':'object', 'properties':{'ok':{'const':True}}, 'required':['ok']}

schemas['PptpServerUpdate'] = {**request({'enabled': {'type': 'boolean'}}, ['enabled']),
                              'additionalProperties': False}
operation('get', '/api/v1/server/pptp', 'Read native PPTP service and device status',
          description='HTTPS administrator session only. Returns availability, listener state, addresses, device usernames, '
                      'automatic RADMIN enrollment status, startup diagnostics and VPS rules for TCP 1723, GRE, NTP and the tunnel source guard. '
                      'SIM settings include per-device base IDs and transports, firmware base ports, and listener ports. '
                      'Recent session_replacements include the username, previous_ip, new_ip, throttled flag, and observed_at in Unix seconds.')
operation('get', '/api/v1/server/pptp/status', 'Read live PPTP and Remote SIM listener status',
          description='HTTPS administrator session only. Returns starting, running, stopping, failed, offline, disabled, or unknown '
                      'PPTP state, the startup reason, live Remote SIM sockets, firewall state, current tunnel connections, '
                      'and recent session_replacements with the username, both source IPv4 addresses, throttled flag, and timestamp. '
                      'The firewall.source_guard value is present, missing, or unknown.')
schemas['PptpFailure'] = {
    **request({
        'peer_ip': {'type': 'string', 'format': 'ipv4'},
        'observed_at': {'type': 'integer', 'description': 'Time of refusal in Unix seconds.'},
        'reason': {'type': 'string', 'enum': ['password_mismatch', 'unknown_login', 'invalid_login',
                  'login_case', 'account_inactive', 'accounts_unavailable', 'blocked', 'replacement_limited']},
    }, ['peer_ip', 'observed_at', 'reason']),
    'type': ['object', 'null'], 'additionalProperties': False,
}
schemas['PptpSession'] = {
    **request({
        'peer_ip': {'type': 'string', 'format': 'ipv4'},
        'connected_at': {'type': 'integer', 'description': 'Time the IPv4 tunnel opened in Unix seconds.'},
        'disconnected_at': {'type': ['integer', 'null'], 'description': 'Time the session ended in Unix seconds.'},
        'tx_bits': {'type': 'integer', 'enum': [40, 128], 'description': 'MPPE from the server to the device.'},
        'rx_bits': {'type': 'integer', 'enum': [40, 128], 'description': 'MPPE from the device to the server.'},
        'ntp_listening': {'type': 'boolean', 'description': 'A UDP time socket is open on this tunnel.'},
    }, ['peer_ip', 'connected_at', 'disconnected_at', 'tx_bits', 'rx_bits']),
    'type': ['object', 'null'], 'additionalProperties': False,
}
for endpoint in ('/api/v1/server/pptp', '/api/v1/server/pptp/status'):
    response = paths[endpoint]['get']['responses']['200']['content']['application/json']['schema']
    response['properties'] = {
        'observed_at': {'type': ['integer', 'null'], 'description': 'Status time on the VPS in Unix seconds.'},
        'ntp_synchronized': {'type': ['boolean', 'null'], 'description': 'VPS clock synchronization. Null if unavailable or stale.'},
        'firewall': {'type': 'object', 'properties': {
            'ntp': {'type': 'string', 'description': 'Host input rule for 10.243.84.1 UDP 123 through PPTP only.'}}},
        'device_status': {'type': 'object', 'description': 'Last session and refusal by device ID since listener startup.',
                          'additionalProperties': request({
                              'session': {'$ref': '#/components/schemas/PptpSession'},
                              'last_ntp_at': {'type': ['integer', 'null'],
                                              'description': 'Last valid client request in Unix seconds. Device clock adjustment is unconfirmed.'},
                              'failure': {'$ref': '#/components/schemas/PptpFailure'},
                          }, ['session', 'failure'])},
        'unmatched_failure': {'$ref': '#/components/schemas/PptpFailure',
                              'description': 'Last refusal that the listener could not assign to one device.'},
    }
operation('patch', '/api/v1/server/pptp', 'Enable or disable the native PPTP listener', 'PptpServerUpdate',
          description='HTTPS administrator session only. Accounts use each device\'s own RADMIN credential.')
operation('post', '/api/v1/server/pptp/restart', 'Restart the running PPTP listener',
          {**request({'confirm': {'const': True}}, ('confirm',)), 'additionalProperties': False},
          description='HTTPS administrator session only. This disconnects all PPTP tunnels and clears temporary '
                      'sign-in blocks. Device accounts and the enabled setting stay the same.')
operation('post', '/api/v1/server/pptp/firewall', 'Apply the firewall rules for the running PPTP server',
          description='HTTPS administrator session only. An empty JSON object is required. '
                      'Applies host firewall rules and preserves existing authenticated tunnels.')
operation('post', '/api/v1/server/pptp/peers/{id}', 'Restore automatic PPTP access for a GoIP gateway or SIM Bank',
          description='HTTPS administrator session only. An empty JSON object is required.')
operation('delete', '/api/v1/server/pptp/peers/{id}', 'Revoke the PPTP account for a device',
          description='HTTPS administrator session only. An empty JSON object is required.')
operation('get','/api/v1/server/metrics','Read aggregate runtime measurements',
          description='Requires a portal administrator or an HTTPS service token with ops.metrics.read. Measurements are global.')
paths['/api/v1/server/metrics']['get']['security']=[{'SessionCookie':[]},{'BearerToken':[]}]
paths['/api/v1/server/metrics']['get']['responses']['429']={'description':'Service identity rate limit reached.'}
for name in ('MessageCreate','USSDCreate','BindingCreate','RemoteCreate'):
    schemas[name]['properties']['valid_until']=string('Optional deadline for Bearer requests.',limit=44,format='date-time')
schemas['MessageCreate']['properties'].update(sim_id=refid(),expected_generation={'type':'integer','minimum':1})
schemas['MessageCreate']['properties']['ttl_minutes']={
    'type':'integer','minimum':1,'maximum':1440,'default':60,
    'description':'Session cookie only. Maximum queue time for a GoIP SMS. Bearer requests use valid_until.'
}
for name in ('devices','bindings'):
    paths[f'/api/v1/{name}/{{id}}/actions']['post']['requestBody']['content']['application/json']['schema']['properties'][
        'valid_until']=string('Optional deadline for Bearer requests.',limit=44,format='date-time')


gateway_registration_route = '/api/v1/devices/{id}/registration'
operation('get', '/api/v1/ussd/{id}/transcript', 'Read the USSD request and session transcript',
          description='Operator or administrator access. Read commands, replies, and timestamps for all recorded steps. '
          'When can_act is true, reply_seconds gives the remaining reply time in seconds, rounded up.')
schemas['USSDCreate']['properties']['interactive'] = {
    'type': 'boolean', 'description': 'Portal sessions only. Omit for automatic menu detection on supported gateways. '
    'Set true to offer a reply after every text result or false for a single response.',
}
operation('post', '/api/v1/ussd/{id}/actions', 'Reply to or close the current USSD step',
          request({'action': {'type': 'string', 'enum': ['reply','close']}, 'step_id': {'type': 'integer'},
                   'command': string('The menu response for a reply action.', 182)}, ('action','step_id')))
paths['/api/v1/ussd/{id}/actions']['post']['responses']['202'] = {
    'description': 'Queued the USSD menu action.',
    'content': {'application/json': {'schema': {'$ref': '#/components/schemas/ObjectResult'}}},
}
paths['/api/v1/ussd']['post']['description'] = (
    'A native request requires admitted gateway firmware and current cellular registration for the assigned SIM on the '
    'selected line. The portal detects menu options and input prompts in each supported gateway response. '
    'The operator chooses whether to send a reply. The initial GoIP USSD command expires five minutes after job '
    'creation or at an earlier Bearer valid_until. An open dialogue uses its own reply deadline.'
)
schemas['DialTest'] = request({
    'line_id': refid(),
    'destination': string(limit=21, pattern=r'^\+?[0-9]{3,20}$'),
    'duration_seconds': {'type': 'integer', 'minimum': 1, 'maximum': 60, 'default': 5},
}, ('line_id', 'destination'))
schemas['DialTest']['additionalProperties'] = False
voice_route = '/api/v1/lines/{id}/voice'
recording_route = voice_route + '/{recording_id}'
voice_id = string('Identifier for an available recording.', 32, pattern='^[a-f0-9]{32}$')
voice_mode = ['reject', 'record', 'ivr']
voice_prompt = string('A local PCM WAV prompt name.', 100, pattern=r'^[A-Za-z0-9][A-Za-z0-9_.-]{0,95}\.wav$')
voice_policy = {
    'enabled': {'type': 'boolean', 'description': 'Accept calls on the line. Automatic SIP can register while this is off.'},
    'mode': string(enum=voice_mode),
    'prompt': {'anyOf': [voice_prompt, {'type': 'null'}]},
    'actions': {'type': 'object', 'propertyNames': {'pattern': '^[0-9*#]$'},
                'additionalProperties': string(enum=['record', 'repeat', 'hangup'])},
    'max_seconds': {'type': 'integer', 'minimum': 10, 'maximum': 3600},
    'revision': {'anyOf': [string('Revision from the current policy.', 32, pattern='^[a-f0-9]{32}$'), {'type': 'null'}]},
}
schemas['VoicePolicy'] = {**request(voice_policy, tuple(voice_policy)), 'additionalProperties': False}
operation('post', voice_route, 'Save the voice policy for one gateway line', 'VoicePolicy',
          description='HTTPS administrators only. Submit the full policy with the revision from GET. '
                      'Use null for a new line. A stale revision or an active SIP call returns 409. '
                      'IVR requires a prompt and one or more actions. Use an empty object for other modes. '
                      'Gateway forwarding changes at the next SIP profile download.')
paths[voice_route]['post']['responses']['200']['content']['application/json']['schema'] = request({'id': string()}, ('id',))
prompt_route = voice_route + '/prompts'
operation('post', prompt_route, 'Add a voice prompt to the server library',
          description='HTTPS administrators only. Send a mono PCM16 WAV file at 8000 Hz, up to 2 MiB. '
                      'Save the returned name in a separate line policy update.')
paths[prompt_route]['post']['requestBody']['content'] = {
    'audio/wav': {'schema': {'type': 'string', 'format': 'binary', 'maxLength': 2097152}}}
paths[prompt_route]['post']['responses']['415'] = {'description': 'Expected audio/wav'}
paths[prompt_route]['post']['responses']['200']['content']['application/json']['schema'] = request({'prompt': voice_prompt}, ('prompt',))
preview_route = prompt_route + '/{name}'
operation('get', preview_route, 'Preview a prompt in the server library',
          description='HTTPS administrators only. Returns a mono PCM WAV without file metadata.',
          params=({'name': 'name', 'in': 'path', 'required': True, 'schema': voice_prompt},))
paths[preview_route]['get']['responses']['200']['content'] = {
    'audio/wav': {'schema': {'type': 'string', 'format': 'binary'}}}
operation('delete', preview_route, 'Delete an unused voice prompt from the shared library',
          description='HTTPS administrators only. Only portal uploads can be deleted. A saved reference on any '
                      'line, including disabled lines, returns 409. This affects the shared library immediately.',
          params=({'name': 'name', 'in': 'path', 'required': True,
                   'schema': string(pattern=r'^prompt-[a-f0-9]{64}\.wav$')},))
del paths[preview_route]['delete']['requestBody']
paths[preview_route]['delete']['responses']['200']['content']['application/json']['schema'] = request(
    {'deleted': voice_prompt}, ('deleted',))
operation('get', voice_route, 'Read SIP registration and the last ten visible voice sessions',
          description='The session must have access to the line and to the SIM of each call. '
                      'Only HTTPS administrators receive recording identifiers.')
paths[voice_route]['get']['responses']['200']['content']['application/json']['schema'] = request({
    'registration': string(enum=['unconfigured', 'disabled', 'registered', 'unregistered']),
    'inbound_enabled': {'type': 'boolean'},
    'policy': {**request({
        **voice_policy, 'prompts': {'type': 'array', 'items': voice_prompt},
        'sim_status': string('SIM assignment and GSM registration required for a new call.',
                             enum=['unassigned', 'unconfirmed', 'not_registered', 'confirmed']),
        'sip_provision': {'type': 'boolean'}, 'tunnel': {'type': 'boolean'}, 'service_installed': {'type': 'boolean'},
        'provisioned_at': {'type': ['string', 'null'], 'format': 'date-time'},
    }), 'description': 'Only HTTPS administrators receive these settings. A download does not confirm registration.'},
    'sip_over_pptp': string('Internal SIP proxy and registrar for gateway lines. Use UDP.'),
    'mode': {'anyOf': [string(enum=voice_mode), {'type': 'null'}]},
    'items': {'type': 'array', 'maxItems': 10, 'items': request({
        'started_at': string(format='date-time'), 'mode': string(enum=voice_mode),
        'status': string(enum=['ringing', 'answered', 'ended', 'rejected', 'cancelled', 'no_ack',
                               'idle', 'timeout', 'failed', 'interrupted']),
        'recorded': {'type': 'boolean'}, 'recording_id': voice_id,
        'audio_received': {'type': ['boolean', 'null'], 'description': 'The completed call received valid G.711 RTP from the assigned PPTP peer.'},
        'gsm_report': {'type': 'boolean', 'description': 'One matching GSM call report in the time window.'},
    }, ('started_at', 'mode', 'status', 'recorded', 'gsm_report', 'audio_received'))},
}, ('registration', 'mode', 'items', 'sip_over_pptp', 'inbound_enabled'))
operation('get', recording_route, 'Download a completed voice recording',
          description='Requires an HTTPS administrator session. The portal audits each download.',
          params=({'name': 'recording_id', 'in': 'path', 'required': True, 'schema': voice_id},))
paths[recording_route]['get']['responses']['200']['content'] = {
    'audio/wav': {'schema': {'type': 'string', 'format': 'binary'}}}
history_route = '/api/v1/call-history'
operation('get', history_route, 'List GoIP calls and incoming VoWiFi calls',
          description='GSM call reports over SMS Server and incoming IMS voice calls. Group scope applies. Viewers cannot read or search numbers '
                      'or read hangup causes. Times indicate receipt at the server. The default list excludes isolated '
                      'end reports without a number, direction, alert, connection or positive duration.',
          params=tuple({'name': name, 'in': 'query', 'schema': schema} for name, schema in (
              ('view', {'enum': ['calls', 'unmatched'], 'default': 'calls'}),
              ('line_id', string('GoIP line ID or wifi: followed by the VoWiFi line ID.')), ('direction', {'enum': ['incoming', 'outgoing', 'unknown']}),
              ('q', string('Part of the telephone number.', 128)),
              ('limit', {'type': 'integer', 'default': 25, 'minimum': 1, 'maximum': 100}),
              ('offset', {'type': 'integer', 'default': 0, 'minimum': 0, 'maximum': 2147483647}),
          )))
schemas['GatewayCall'] = request({
    'id': string(), 'line_id': refid(), 'sim_id': refid(), 'vowifi_id': refid(),
    'vowifi_number': {'type': ['integer', 'null'], 'minimum': 1, 'description': 'VoWiFi line number at receipt.'},
    'direction': {'enum': ['incoming', 'outgoing', 'unknown']},
    'number': {'type': ['string', 'null'], 'maxLength': 128},
    'cause': {'type': ['string', 'null'], 'maxLength': 256},
    'duration_seconds': {'type': ['integer', 'null'], 'minimum': 0},
    'first_at': string(format='date-time'), 'updated_at': string(format='date-time'),
    **{field: {'type': ['string', 'null'], 'format': 'date-time'}
       for field in ('alerting_at', 'connected_at', 'ended_at')},
}, ('id', 'line_id', 'direction', 'first_at', 'updated_at'))
paths[history_route]['get']['responses']['200']['content']['application/json']['schema'] = request({
    'items': {'type': 'array', 'items': {'$ref': '#/components/schemas/GatewayCall'}},
    'total': {'type': 'integer'}, 'offset': {'type': 'integer'}, 'limit': {'type': 'integer'},
    'disabled_line_ids': {'type': 'array', 'items': string()},
    'unmatched_total': {'type': 'integer', 'description': 'Isolated end reports for the same scope and filters.'},
}, ('items', 'total', 'offset', 'limit', 'disabled_line_ids'))

operation('get', '/api/v1/calls', 'List native dial tests', read='list', params=query,
          description='Group scope applies. An acknowledgment confirms the gateway accepted the request.')
operation('get', '/api/v1/calls/{id}', 'Get a native dial test')
operation('post', '/api/v1/calls', 'Queue a native dial test', 'DialTest',
          description='Requires a confirmed registered SIM and a built-in GoIP-1 profile for GHSFVT-1.1-68-2 or GHSFVT-1.1-68-9. The gateway applies the duration.')
paths['/api/v1/calls']['post']['responses']['202'] = {
    'description': 'Queued the dial request',
    'content': {'application/json': {'schema': {'$ref': '#/components/schemas/ObjectResult'}}},
}
paths['/api/v1/messages']['get']['description'] += ' Incoming native reports can include smsc and sender_timestamp.'
for route in ('/api/v1/messages','/api/v1/messages/{id}'):
    paths[route]['get']['description'] += (
        ' Administrators see forward_failed=true when the server could not queue an incoming SMS for one or more '
        'Telegram chats. This flag does not report the delivery result. Incoming IMS SMS parts appear as one '
        'message after successful assembly and decoding. The server decodes compressed text per TS 23.042. '
        'An unsupported_encoding result shows the TP-DCS code unless text_recovered is true. In that case '
        'text contains a previously stored single-part SMS. Filters use the original status and stored text. '
        'Incoming IMS records include sms_report, message_waiting, sim_data, wap_push and OTA results '
        '(ota_blocked, ota_busy, ota_unknown, ota_warning, ota_accepted, ota_failed). '
        'These records contain summaries. Card SMS proofs appear as outgoing messages with separate '
        'submission and delivery states. Only the USIM can originate a proof. '
        'Incoming GoIP SMS can contain replacement characters for invalid text. The server keeps the original '
    'invalid message body for seven days. These routes do not expose undecoded bytes.')
packet_path = '/api/v1/messages/{id}/'
packet_access = 'Requires an administrator session over HTTPS. Service tokens and wallboards have no access. '
operation('get', packet_path+'binary', 'Inspect archived IMS packets and MMS metadata',
          description=packet_access+'Returns the available frames and fields as uppercase hex. Encrypted bytes '
          'remain encrypted. Earlier messages may have only a TPDU. No carrier request occurs on this route.')
packet = request({'label':string(), 'size':{'type':'integer'}, 'hex':string(limit=544, pattern='^[0-9A-F]+$')})
file_item = request({'part':{'type':'integer'}, 'name':string(), 'content_type':string(), 'size':{'type':'integer'}})
mms_info = request({'location':string(limit=4096), 'origin':string(limit=300), 'allowed_origin':string(limit=300),
                    'note':string(), 'retrieved_at':{'type':['string','null'],'format':'date-time'},
                    'attachments':{'type':'array','items':file_item}})
paths[packet_path+'binary']['get']['responses']['200']['content']['application/json']['schema'] = request({
    'packets':{'type':'array','items':packet}, 'mms':{'anyOf':[mms_info,{'type':'null'}]}}, ['packets','mms'])
operation('post', packet_path+'mmsc', 'Set or clear the operator origin for the SIM in an MMS notification',
          request({'origin':string(limit=300,minLength=0),'previous_origin':string(limit=300,minLength=0)},
                  ['origin','previous_origin']),
          description=packet_access+'Enter the carrier scheme, host and optional port. Use an empty string '
          'for no origin. The previous origin must match the saved value. Returns the normalized origin.')
operation('post', packet_path+'retrieve', 'Retrieve and store a notified MMS once',
          request({'origin':string(limit=300)}, ['origin']),
          description=packet_access+'The saved SIM origin and the notification origin must match this value. '
          'The server uses the stored location. No redirects. Up to 8 MiB and 64 parts. Returns retrieved=true.')
operation('get', packet_path+'attachments/{part}', 'Download a saved MMS attachment',
          description=packet_access+'Use the 1-based part number from the packet view. No carrier request.',
          params=[{'in':'path','name':'part','required':True,'schema':{'type':'integer','minimum':1,'maximum':64}}])
paths[packet_path+'attachments/{part}']['get']['responses']['200'] = {
    'description':'Download only', 'content':{'application/octet-stream':{'schema':{'type':'string','format':'binary'}}}}
paths['/api/v1/settings']['patch']['description'] = (
    'Admin only. The time zone applies to Telegram timestamps. Daily cleanup applies retention_days to eligible '
    'integration events and deliveries. It keeps SMS, jobs and audit records.')
paths['/api/v1/messages']['post']['description'] = (
    'Queue SMS submission. Native sending requires an assigned SMS profile. Submission and delivery have separate states. '
    'The portal queue expires after 60 minutes by default. Use ttl_minutes to change the limit. '
    'Bearer clients use valid_until with a default of 10 minutes and a maximum of 24 hours.'
)
for path in ('/api/v1/sims', '/api/v1/sims/{id}'):
    paths[path]['get']['description'] += (
        ' assignment_eligible reports whether the SIM passes the card and slot checks for an edit or retry. '
        'assignment_available also requires that no assignment reserves the SIM. '
        'A pending release keeps the SIM reserved. An eligible free SIM Bank card can be selected while its slot is offline.'
    )
paths['/api/v1/sims']['get']['description'] += ' The list includes the home network and visible gateway assignment.'
for path in ('/api/v1/sims', '/api/v1/sims/{id}', '/api/v1/slots', '/api/v1/slots/{id}', '/api/v1/slots/{id}/card'):
    paths[path]['get']['description'] += (
        ' For authorized operators, observed_imsis lists distinct IMSIs for the same physical ICCID, newest first. '
        'A discrepancy between one bank report and one USIM value alone does not set multi_imsi.'
        ' A current direct EF_IMSI read takes precedence over older reports and repeats on the same connection. '
        'usim_read_at is the direct read time. A current IMS number takes precedence over the stored phone number.'
    )
for path in ('/api/v1/lines', '/api/v1/lines/{id}'):
    paths[path]['get']['description'] += (
        ' assignment_available is true only when no assignment reserves this line. '
        'An offline device, a pending confirmation or a pending release keeps the line reserved. '
        'packet_attached reports GPRS attach. pdp_active is true for at least one active context, '
        'false for a confirmed inactive list and null for unknown state. pdp_addresses contains only '
        'assigned addresses from active contexts. pdp_observed_at is the time of the last available '
        'PDP check for this assignment and registration. Reading the list sends no modem commands.'
    )
for path in ('/api/v1/sims', '/api/v1/bindings', '/api/v1/lines'):
    for endpoint in (path, path + '/{id}'):
        paths[endpoint]['get']['description'] += (
            ' Visible SIM Bank slots include bank_sim_status, bank_sim_seen_at, bank_card_updated_at, and '
            'bank_card_source. These values come from the same observation as the slots view.'
        )
paths['/api/v1/bindings']['post']['description'] = (
    'Save a SIM assignment. An eligible SIM Bank card can be assigned while its slot is offline. '
    'Card exchange waits for both Remote SIM sessions and a matching card report from the slot session.'
)
paths['/api/v1/bindings']['get']['description'] += ' The list includes gateway confirmation and cellular registration.'
for path in ('/api/v1/bindings', '/api/v1/bindings/{id}'):
    paths[path]['get']['description'] += (
        ' For physical cards, remote_sim_path distinguishes a reset request from a reset response sent to GoIP. '
        'Authorized operators can see bank_iccid, bank_imsi, and bank_card_reported_at from the current slot connection.'
    )
paths['/api/v1/bindings']['get']['parameters'] = [
    *paths['/api/v1/bindings']['get']['parameters'],
    {'name':'active','in':'query','schema':{'type':'string','enum':['1']},
     'description':'Return current assignments. Omit to include released assignments.'},
]
binding_action = paths['/api/v1/bindings/{id}/actions']['post']
binding_action['description'] = (
    'Release requests device reconciliation. Edit and remove apply before adapter dispatch. '
    'Retry can start a new assignment of the same SIM after an interrupted physical SIM or SoftSIM exchange with an unknown outcome. '
    'It keeps the closed assignment and its trace in history. Physical SIM exchange waits for an authenticated slot with a matching card. '
    'The SoftSIM bench test requires an administrator and a compatible GHSFVT Long Command endpoint.'
)
binding_properties = binding_action['requestBody']['content']['application/json']['schema']['properties']
binding_properties['action']['enum'].extend(['discard','retry','replace'])
binding_properties.update(line_id=refid(),sim_id=refid())
binding_action['responses']['200'] = {'description':'Local assignment removed. The previous record remains in history.'}

connection_route = '/api/v1/device-connections'
operation('get', connection_route, 'Read recent device connection events',
          description='Administrator access. Shows the socket address and port and Remote SIM diagnostics. '
                      'For recognized A71 reports, reason identifies a signal, operator or SIM disable message. '
                      'It excludes the payload. Rejected packets can contain unverified wire IDs.',
          params=tuple({'name': name, 'in': 'query', 'schema': schema} for name, schema in (
              ('device_id', string()), ('service', {'enum': ['radmin', 'sms', 'sim', 'provision']}),
              ('result', {'enum': ['accepted', 'rejected', 'closed', 'pending', 'observed']}),
          )))
paths[connection_route]['get']['responses']['200']['content']['application/json']['schema'] = {
    'type': 'object', 'properties': {'items': {'type': 'array', 'maxItems': 100, 'items': {
        'type': 'object', 'properties': {
            'id': {'type': 'integer'}, 'device_id': {'type': ['string', 'null']},
            'device_name': {'type': ['string', 'null']}, 'service': {'type': 'string'},
            'transport': {'type': 'string'}, 'result': {'type': 'string'}, 'endpoint': {'type': 'integer'},
            'peer_ip': string(format='ipv4'), 'peer_port': {'type': ['integer', 'null']},
            'last_at': string(), 'count': {'type': 'integer', 'minimum': 1},
            'reason': string(), 'wire_id': {'type': ['integer', 'null']},
            'native_role': {'type': ['integer', 'null']}, 'native_command': {'type': ['integer', 'null']},
            'native_payload_bytes': {'type': ['integer','null'], 'minimum':0},
            'sim_tx_age_ms': {'type': ['integer', 'null'], 'minimum': 0,
                              'description': 'Milliseconds since the last GoIP card data at this event.'},
            'sim_rx_age_ms': {'type': ['integer', 'null'], 'minimum': 0,
                              'description': 'Milliseconds since the last SIM Bank card data at this event.'},
        },
    }}},
}
radmin_devices_route = '/api/v1/radmin-devices'
operation('get', radmin_devices_route, 'List devices with enrolled RADMIN credentials', read='list',
          description='Return one row for each device in the account scope. A current session ID belongs to the signed-in session.',
          params=(
              {'name':'q', 'in':'query', 'schema':string(limit=200)},
              {'name':'limit', 'in':'query', 'schema':{'type':'integer','minimum':1,'maximum':500,'default':50}},
              {'name':'offset', 'in':'query', 'schema':{'type':'integer','minimum':0,'default':0}},
          ))
radmin_device_properties = {
    'id': string(), 'name': string(), 'kind': {'enum':['gateway','simbank']}, 'wire_id': string(limit=128),
    'status': {'enum':['waiting_registration','online','offline','disabled']},
    'peer_ip': {'type':['string','null'],'format':'ipv4'}, 'last_seen': {'type':['string','null']},
    'session_id': {'type':['string','null']},
}
paths[radmin_devices_route]['get']['responses']['200']['content']['application/json']['schema'] = {
    'allOf': [{'$ref':'#/components/schemas/ListResult'}, {'type':'object','properties': {'items': {
        'type':'array','items':{'type':'object', 'properties':radmin_device_properties,
                               'required':list(radmin_device_properties)},
    }}}],
}
sim_transports = ['udp', 'tcp', 'udp_rc4', 'tcp_rc4']
sim_formats = ['long', 'short', '']
gateway_transport = {'protocol': {'type': 'string', 'enum': ['sms', 'radmin']},
                     'line': {'type': 'integer', 'minimum': 0, 'maximum': 256,
                              'description': 'Physical line for SMS. Use 0 for RADMIN.'}}
operation('get', gateway_registration_route, 'Read device registration metadata',
          description='Administrator access. The response omits credentials.')
registration_time = {'type': ['string', 'null'], 'description': 'Last accepted registration, if available.'}
source_restriction = {'type': ['string', 'null'], 'format': 'ipv4',
                      'description': 'A fixed source IPv4 address. Null means no restriction for this device.'}
source_field = {'anyOf': [string(format='ipv4'), {'type': 'string', 'const': ''}, {'type': 'null'}],
                'description': 'Omit the field, use null, or leave it empty for a device with a changing IPv4 address.'}
registration_metadata = {
    'type': 'object',
    'properties': {
        'kind': {'type': 'string', 'enum': ['gateway', 'simbank']},
        'credential_store_ready': {'type': 'boolean'},
        'items': {'type': 'array', 'items': {'type': 'object', 'properties': {
            **gateway_transport, 'wire_id': string(limit=128), 'source_ip': source_restriction,
            'last_seen': registration_time,
        }}},
        'sim': {'type': 'array', 'items': {'type': 'object', 'properties': {
            'ordinal': {'type': 'integer', 'description': 'Physical line or slot number.'},
            'role': {'type': 'integer', 'enum': [1, 2], 'description': '1 for a bank slot. 2 for a gateway line.'},
            'base_id': {'type': 'integer'}, 'wire_id': {'type': 'integer'}, 'source_ip': source_restriction,
            'transport': {'type': 'string', 'enum': sim_transports,
                          'description': 'Transport of the last accepted registration, or the initial device setting before registration.'},
            'data_format': {'type': 'string', 'enum': sim_formats},
            'last_seen': registration_time, 'last_command': {'type': ['integer', 'null'], 'enum': [1, 3, 101, None]},
        }}},
    },
}
paths[gateway_registration_route]['get']['responses']['200']['content']['application/json']['schema'] = registration_metadata
gateway_credentials = request({
    **gateway_transport, 'wire_id': string(limit=128), 'source_ip': source_field,
    'secret': string('Leave empty to keep the saved password.', limit=128, writeOnly=True, minLength=0),
}, ('protocol', 'line', 'wire_id', 'secret'))
sms_series = request({
    'protocol': {'type': 'string', 'const': 'sms'},
    'base_id': string('SMS ID before the two-digit physical line number. Keep leading zeros.', limit=62,
                      pattern='^[!-:<-~]+$'),
    'lines': {'type': 'array', 'minItems': 1, 'maxItems': 99, 'uniqueItems': True,
              'items': {'type': 'integer', 'minimum': 1, 'maximum': 99},
              'description': 'All physical lines without SMS credentials, in ascending order.'},
    'source_ip': source_field,
    'secret': string('SMS password for the listed lines.', limit=64, writeOnly=True, pattern='^[!-:<-~]+$'),
}, ('protocol', 'base_id', 'lines', 'secret'))
sms_series['additionalProperties'] = False
remote_sim_credentials = request({
    'protocol': {'type': 'string', 'const': 'sim'}, 'line': {'type': 'integer', 'const': 0},
    'base_id': {'type': 'integer', 'minimum': 1, 'maximum': 42949672},
    'source_ip': source_field,
    'transport': {'type': 'string', 'enum': sim_transports,
                  'description': 'Initial device setting. Registration detects TCP or UDP per endpoint. An Encryption Key requires an RC4 mode.'},
    'secret': string('Leave empty to keep the saved password.', limit=63, writeOnly=True, minLength=0),
    'encryption_key': string(limit=128, writeOnly=True, minLength=0),
    'data_format': {'type': 'string', 'enum': sim_formats, 'minLength': 0,
                    'description': 'The default is Long for a gateway and empty for a SIMbank. Omit to keep the saved format.'},
}, ('protocol', 'line', 'base_id', 'secret'))
operation('post', gateway_registration_route, 'Configure device registration',
          {'oneOf': [gateway_credentials, remote_sim_credentials, sms_series]},
          description='Administrator access over HTTPS. Remote SIM provisions all lines or slots of the device. '
          'For gateways with 2 to 99 lines, SMS can append 01 through 99 to a base ID. '
          'The server saves the listed lines together and preserves existing credentials. '
          'A changed list or conflicting ID returns 409 and saves no lines.')
revocation_transport = {
    'protocol': {'type': 'string', 'enum': ['sms', 'radmin', 'sim']},
    'line': {**gateway_transport['line'], 'description': 'Physical line for SMS. Use 0 for RADMIN or Remote SIM.'},
}
reveal_route = '/api/v1/devices/{id}/registration/reveal'
operation('post', reveal_route, 'Show one saved device credential',
          request({**revocation_transport,
                   'protocol': {'type': 'string', 'enum': ['sms', 'radmin', 'sim', 'web'],
                                'description': 'Use web with line 0 and field password for a SIM Bank web login.'},
                   'field': {'type': 'string', 'enum': ['password', 'encryption_key']}},
                  ('protocol', 'line', 'field')),
          description='Administrator access over HTTPS. The response must not be cached. Access is audited.')
reveal_operation = paths[reveal_route]['post']
reveal_operation['parameters'] = [p for p in reveal_operation['parameters'] if p['name'] != 'Idempotency-Key']
reveal_operation['responses']['200']['content']['application/json']['schema'] = {
    'type': 'object', 'properties': {'value': {'type': 'string'}}, 'required': ['value'],
}
device_action = paths['/api/v1/devices/{id}/actions']['post']
device_action['requestBody']['content']['application/json']['schema']['properties']['action']['enum'].append('delete')
device_action['description'] += ' Only an administrator can delete a device. Deletion removes its registrations and unused lines or slots.'
operation('delete', gateway_registration_route, 'Revoke device registration credentials',
          request(revocation_transport, ('protocol', 'line')), description='Administrator access over HTTPS.')

bank_path = '/api/v1/devices/{id}/slot-diagnostics'
operation('get', bank_path, 'Compare SIM Bank slot readings with gateway events',
          description='HTTPS administrators only. Reads stored observations. No device request. '
                      'UTC times identify server observations. Device field values retain their original units.')
schemas['BankSlotSample'] = request({
    'at': string(format='date-time'),
    'identity_match': {'type': ['boolean','null']},
    'fields': {**request({name: {'type':['string','null'],'maxLength':1024} for name in BANK_FIELDS}, BANK_FIELDS),
               'additionalProperties': False, 'description':'Insert the slot ordinal after the first letter to get the XML name.'},
})
bank_sample = {'$ref':'#/components/schemas/BankSlotSample'}
optional_sample = {'oneOf':[bank_sample, {'type':'null'}]}
bank_ordinal = {'type':'integer', 'minimum':1, 'maximum':32}
paths[bank_path]['get']['responses']['200']['content']['application/json']['schema'] = request({
    'slots':{'type':'array','maxItems':32,'items':request({
        'ordinal':bank_ordinal, 'wire_id':{'type':['integer','null']}, 'sample':bank_sample})},
    'events':{'type':'array','maxItems':256,'items':request({
        'id':string(), 'ordinal':bank_ordinal, 'gateway':string(), 'line':{'type':'integer'},
        'at':string(format='date-time'),
        'reason':{'enum':['gsm_registered','gsm_unregistered','module_login','module_logout',
                          'gateway_sim_disconnected','gateway_sim_idle_timeout','gateway_sim_reconnected']},
        'result':{'enum':['ok','waiting','pending','interrupted','expired','identity_conflict',
                          'binding_changed','denied','credential_error','invalid','unavailable']},
        'comparison':{'enum':['same','different','unknown','superseded','transport']},
        'before':optional_sample, 'after':optional_sample})}
}, ('slots','events'))

log_path = '/api/v1/devices/{id}/system-log'
operation('post', log_path, 'Start or stop collection, or delete the device log', body={'oneOf': [
    {**request({'action': {'const': 'start'}, 'username': string(limit=48, writeOnly=True),
                'password': string(limit=128, writeOnly=True)}, ('action','username','password')),
     'additionalProperties': False},
    {**request({'action': {'const': 'start-gsm'}}, ('action',)), 'additionalProperties': False},
    {**request({'action': {'enum':['start-resources','stop-resources']}}, ('action',)), 'additionalProperties': False},
    {**request({'action': {'const': 'retry-resources'}, 'recovery_id': string(limit=64)},
               ('action','recovery_id')), 'additionalProperties': False},
    {**request({'action': {'const': 'check-pptp'}}, ('action',)), 'additionalProperties': False},
    {**request({'action': {'enum': ['stop','delete']}}, ('action',)), 'additionalProperties': False}
]}, description='HTTPS administrators only. The device must have a fixed RADMIN source or a matched PPTP peer. '
                'Use start with a separate service login to read system files. Use start-gsm without credentials '
                'to sign in as ctlcmd with the saved gateway web admin password. OpenGoIP sends infogsmall '
                'once per session for all lines on supported 1, 4, 8, 16 and 32-port gateways. This replaces the active debug '
                'stream and disables SIP tracing. On supported GST gateways with 4, 8, 16 or 32 ports, check-pptp '
                'uses the saved web login with ctlcmd to run ps and route once each in separate sessions. '
                'Stop active collection first. The check expires after two minutes. Only fixed process and route '
                'indicators enter the log. Stop removes any service login. Delete also removes the log. '
                'Both actions keep the gateway monitoring login. On supported gateways and SIM Banks, '
                'start-resources schedules infogsmres with the saved admin login every five minutes. A bank requires a successful SIMTEST status check. '
                'Use retry-resources with the current recovery_id after you verify access for an unconfirmed login. '
                'An active collector or PPTP check takes priority. Stop-resources removes the grant. Readings remain available for seven days.')
operation('get', log_path, 'Read device log collection status')
operation('get', log_path+'/entries', 'Download filtered system log text as an administrator')
paths[log_path]['get'].setdefault('parameters', []).append({
    'in':'header', 'name':'If-Resource-History', 'schema':string(limit=64),
    'description':'Return the history array only when this previous history_version differs.'
})
reading_fields = {
    'cpu_percent': {'type':'number','minimum':0,'maximum':100,
                    'description':'CPU use over two seconds, excluding idle time and I/O wait.'},
    'free_kib': {'type':'integer','minimum':0,'description':'MemFree in KiB.'},
    'total_kib': {'type':'integer','minimum':1}, 'at': {'type':'string','format':'date-time'},
    'disk_total_kib': {'type':'integer','minimum':1}, 'disk_free_kib': {'type':'integer','minimum':0},
    'disk_readonly': {'type':'boolean','description':'The flash filesystem cannot accept writes.'}
}
reading_required = ('cpu_percent','free_kib','total_kib','at')
paths[log_path]['get']['responses']['200']['content']['application/json']['schema'] = request({
    'enabled': {'type': 'boolean'}, 'supported': {'type': 'boolean'}, 'pinned': {'type': 'boolean'},
    'terminal_ip': {'type':['string','null'],'format':'ipv4','description':'Source of the open RADMIN Telnet channel.'},
    'tunnel_ip': {'type':['string','null'],'format':'ipv4','description':'PPTP address assigned to the device.'},
    'terminal_allowed': {'type':['boolean','null'],'description':'The Telnet source meets the address restriction. Null if no channel is connected.'},
    'login_stage': {'enum':['terminal','login','password','command','shell',None],
                    'description':'Last sign-in step interrupted by a timeout or transport failure. No terminal content.'},
    'login_timeout': {'type':['boolean','null'],'description':'True for a sign-in timeout. False for a transport failure.'},
    'web_login_available': {'type': 'boolean', 'description': 'The gateway has a saved monitoring login. GSM startup verifies that the web user is admin.'},
    'pptp_supported': {'type':'boolean', 'description':'The gateway profile permits a one-time PPTP check.'},
    'resources': request({
        'supported': {'type': 'boolean'}, 'enabled': {'type': 'boolean'},
        'state': {'enum':['off','waiting','login','scheduled','retry','verifying','paused','identity_changed','source','web_login',
                         'denied','unconfirmed','console','invalid','credential_error']},
        'phase': {'enum':['connecting','authenticating','reading',None]},
        'attempted_at': {'type':['string','null'],'format':'date-time'},
        'next_attempt_at': {'type':['string','null'],'format':'date-time',
                            'description':'Earliest time to check on a free, authorized terminal channel.'},
        'recovery_id': string('Identifies the unconfirmed sign-in for an administrator to review.', limit=64),
        'firmware': {'type':['string','null'], 'description':'Current device firmware used for the resource profile.'},
        'login_state': {'type':['string','null'], 'description':'Latest web check for the gateway or SIM bank.'},
        'history_version': string(limit=64),
        'history': {'type':'array','description':'Every complete reading in the last seven days in time order.',
                    'items':request(reading_fields, reading_required)},
        'sample': {'oneOf':[{'type':'null'},request({
            **reading_fields, 'fresh': {'type':'boolean','description':'The sample is at most six minutes old.'},
            'age_seconds': {'type':'integer','minimum':0}
        }, (*reading_required,'fresh'))]}
    }, ('supported','enabled','state','sample')),
    'pptp_step': {'enum':['ps','route','done',None]},
    'mode': {'enum':['shell','gsm','pptp',None]}, 'state': string(limit=32), 'size_bytes': {'type':'integer','minimum':0,'maximum':262144},
    **{field:{'type':['string','null'],'format':'date-time'} for field in ('registered_at','checked_at','received_at','saved_at')}
})
paths[log_path+'/entries']['get']['responses']['200']['content']['application/json']['schema'] = request({
    'text': string('Filtered log with UTC receipt times.', limit=262144)
}, ('text',))

operation('post', '/api/v1/devices/{id}/simtest', 'Configure SIMTEST or request a fresh check',
          {'oneOf': [
              {**request({'automatic': {'type': 'boolean', 'default': False},
                          'username': string(limit=64, writeOnly=True),
                          'password': string(limit=128, writeOnly=True)},
                         ('automatic', 'username', 'password')), 'additionalProperties': False},
              {**request({'username': string(limit=64, writeOnly=True),
                          'password': string(limit=128, writeOnly=True)},
                         ('username', 'password')), 'additionalProperties': False},
              {**request({'activate': {'type':'boolean'}}, ('activate',)), 'additionalProperties': False},
              {**request({'automatic': {'type': 'boolean'}}, ('automatic',)), 'additionalProperties': False},
              {**request({'enabled': {'const': False}}, ('enabled',)), 'additionalProperties': False},
              {**request({'check': {'const': True}}, ('check',)), 'additionalProperties': False},
          ]}, description='HTTPS administrators only. For the first check, supply a web login or use the saved '
          'uptime login on this gateway by sending only automatic. SIMTEST applies to the whole device, '
          'including all lines on supported 1, 4, 8, 16 and 32-port gateways. Auto-enable is off by default. '
          'For a bank, send username and password alone to start read-only monitoring or keep the current automatic setting. '
          'Send activate=true to request one bank activation within two minutes after two off readings and an idle check. '
          'Use activate=false to cancel before submission. Activation can interrupt all slots. '
          'Stopping bank monitoring removes its saved login. Check requests are asynchronous.')
simtest_report = request({
    **{k: {'type': 'boolean'} for k in ('enabled', 'supported', 'connected', 'fresh', 'automatic', 'confirming_off', 'activation_requested')},
    'uses_uptime': {'type': 'boolean', 'description': 'SIMTEST uses the saved uptime login on this gateway.'},
    **{k: {'type': ['string', 'null'], 'format': 'date-time'}
       for k in ('observed_at', 'checked_at', 'attempted_at', 'restored_at', 'estimated_end', 'due_at', 'activate_until')},
    'active': {'type': ['boolean', 'null'], 'description': 'Last successful read. Check freshness and result.'},
    'result': {'enum': [None, 'ok', 'unavailable', 'denied', 'invalid', 'credential_error', 'identity_changed', 'busy']},
    'outcome': {'enum': [None, 'pending', 'confirmed', 'unconfirmed']},
    'blocked_reason': {'enum':[None,'job','lease','identity','vowifi','line','call','response','reset','traffic']},
    'blocked_slot': {'type':['integer','null'], 'minimum':1, 'maximum':32},
    'restorations': {'type': 'integer', 'minimum': 0},
})
status_flag = {'type':['boolean','null']}
schemas['DeviceRadioValues'] = request({
    'registered':status_flag, 'present':status_flag, 'attached':status_flag, 'gprs':status_flag,
    'rssi': {'type':['integer','null']}, 'operator': {'type':['string','null']},
    'lac': {'type':['integer','null']}, 'cell': {'type':['integer','null']}, 'power':status_flag,
    'state': {'enum':[None,'WARNING','RUNNING','SLEEP','DISABLE']}, 'gsm':status_flag,
})
status_values = {'$ref':'#/components/schemas/DeviceRadioValues'}
comparison_fields = {
    'xml':status_values, 'api':status_values, 'api_at':{'type':['string','null'],'format':'date-time'},
    'identity':status_flag, 'matches':request({'imsi':status_flag, 'iccid':status_flag}),
    'differences':{'type':'array','items':{'type':'string'}},
}
bank_read = request({
    'sampled_at': {'type':['string','null'],'format':'date-time','description':'Time of the stored XML reading.'},
    'fresh': {'type':'boolean'},
    'checked_at': string(format='date-time'), 'changed': {'type':'boolean'},
    'result':{'enum':['pending','ok','invalid','denied','unavailable','credential_error','interrupted']},
    'snapshot':{'oneOf':[{'type':'null'},request({'slots':{'type':'array','maxItems':32,'items':request({
        **comparison_fields, 'ordinal':{'type':'integer'}, 'wire_id':{'type':['integer','null']},
    })}})]},
})
boot_causes = ['scheduled', 'network', 'service', 'remote']
operation('post', '/api/v1/devices/{id}/uptime', 'Configure gateway checks or annotate one reboot',
          {'oneOf': [
              {**request({'enabled': {'const': True}, 'username': string(limit=64, writeOnly=True),
                          'password': string(limit=128, writeOnly=True), 'simtest_automatic': {'type': 'boolean'}},
                         ('enabled', 'username', 'password')), 'additionalProperties': False},
              {**request({'enabled': {'const': True}, 'simtest_automatic': {'type': 'boolean'}},
                         ('enabled', 'simtest_automatic')), 'additionalProperties': False},
              {**request({'enabled': {'const': False}}, ('enabled',)), 'additionalProperties': False},
              {**request({'boot_at': string(format='date-time'), 'cause': {'enum': [*boot_causes, 'unknown']}},
                         ('boot_at', 'cause')), 'additionalProperties': False},
          ]}, description='HTTPS administrators only. Send the exact history boot_at and a probable cause from '
          'the device log to annotate a reboot. Use unknown to clear it. For monitoring, supply both login fields or use the saved gateway login. '
          'Set simtest_automatic to true to start SIMTEST checks with automatic activation. False keeps existing '
          'checks read-only. Either value links existing SIMTEST checks to this login. Omit the field to keep '
          'the SIMTEST policy. Saving a web login starts read-only gateway status checks over RADMIN. '
          'After an invalid page, the server can check the device identity again after three minutes. '
          'A rejected login or a different device stops automatic checks. '
          'A complete report can add physical lines. Disabling uptime deletes its login and stops linked checks.')
uptime_event = request({
    'boot_at': string(format='date-time'), 'observed_at': string(format='date-time'),
    'previous_at': string(format='date-time'), 'previous_seconds': {'type': 'integer'},
    'seconds': {'type': 'integer'}, 'interval_seconds': {'type': 'integer'},
    'basis': {'enum': ['drop', 'gap']}, 'log_cause': {'enum': boot_causes},
})
uptime_report = request({
    'enabled': {'type': 'boolean'}, 'supported': {'type': 'boolean'}, 'connected': {'type': 'boolean'},
    'fresh': {'type': 'boolean'}, 'seconds': {'type': ['integer','null']},
    'boot_at': {'type': ['string','null'], 'format': 'date-time'},
    'observed_at': {'type': ['string','null'], 'format': 'date-time'},
    'checked_at': {'type': ['string','null'], 'format': 'date-time'},
    'result': {'enum': [None, 'ok', 'unavailable', 'denied', 'invalid', 'credential_error', 'identity_changed', 'firmware_changed']},
    'history': {'type': 'array', 'maxItems': 32, 'items': uptime_event},
    'activity': {'type': 'array', 'maxItems': 8, 'items': request({
        'at': string(format='date-time'), 'ordinal': {'type': 'integer'}, 'count': {'type': 'integer'},
        'kind': {'enum': ['modem_cycle','modem_ack','modem_sim_reset','gateway_sim_reconnected',
                          'modem_restart_for_binding','modem_restart_for_recovery',
                          'gateway_sim_disconnected','gateway_sim_idle_timeout']},
    })},
    'gsm_read': {'oneOf': [{'type': 'null'}, request({
        'checked_at': string(format='date-time'),
        'result': {'enum': ['pending','ok','invalid','unavailable','denied','credential_error',
                            'identity_changed','unverified','conflict','interrupted']},
        'snapshot': {'oneOf':[{'type':'null'},request(comparison_fields)]},
    })]},
})
setup_route = '/api/v1/devices/{id}/setup'
setup_secret = string('Leave empty to keep the saved credential.', 128, minLength=0, writeOnly=True)
setup_legacy = {'wire_id': string(limit=128), 'secret': setup_secret}
for resource, properties in (
    ('devices', {'simtest': simtest_report, 'bank_read': bank_read, 'uptime': uptime_report,
                 'bank_slots_online': {'type':'integer', 'minimum':0, 'maximum':32,
                                       'description':'Connected slots on the current Remote SIM registration.'},
                 'reported_serial': string(limit=64), 'reported_model': string(limit=96),
                 'reported_firmware': string(limit=96), 'hardware_reported_at': string(format='date-time'),
                 'reported_capacity': {'type': 'integer', 'enum': [1, 4, 8, 16, 32],
                                       'description': 'Physical lines in the first complete gateway status report.'},
                 'capacity_source': {'enum': ['xml', 'html']}, 'capacity_at': string(format='date-time')}),
    ('lines', {'reported_imei': string('Reported modem IMEI. Administrator and operator only.',
                                      limit=15, pattern='^[0-9]{15}$'),
               'can_reinitialize_sim': {'type': 'boolean', 'description': 'The administrator can select C40 for this SIM route. Dispatch requires an idle line.'},
               'imei_report_source': {'type': 'string', 'enum': ['sms', 'sim']},
               'sim_source_kind': string('Provider type of the assigned SIM. Only visible with access to the assignment.'),
               'dial_ready': {'type': 'boolean', 'description': 'The SIM is registered, the gateway supports dial tests and the line has no call reservation.'},
               'dial_busy': {'type': 'boolean', 'description': 'A gateway call, dial test or inbound SIP session reserves this line.'},
               'ussd_menu_supported': {'type': 'boolean', 'description': 'The admitted gateway firmware supports operator USSD replies.'},
               'imei_reported_at': string(format='date-time')}),
):
    item_schema = {'type': 'object', 'properties': properties}
    path = '/api/v1/' + resource
    paths[path + '/{id}']['get']['responses']['200']['content']['application/json']['schema'] = item_schema
    paths[path]['get']['responses']['200']['content']['application/json']['schema'] = {
        'allOf': [{'$ref': '#/components/schemas/ListResult'},
                  {'properties': {'items': {'type': 'array', 'items': item_schema}}}],
    }
setup_sim = {name: field for name, field in remote_sim_credentials['properties'].items()
             if name not in ('protocol', 'line', 'source_ip')}
setup_sim['secret'] = {**setup_secret, 'maxLength': 63}
firmware_profile = {'type': 'string', 'enum': ['auto', 'goip1-ghsfvt', 'goip-gst', 'goip-gs', 'smbt32']}
gateway_sip = {'type': 'boolean', 'description': (
    'Use the device VPN to provision a SIP account for each physical gateway line. '
    'Omit to keep the previous selection. New accounts start with incoming calls disabled.')}
gateway_defaults = {'type': 'boolean', 'description': (
    'Gateways only. Include Remote SIM with Long Command and SMS Server for all physical lines. '
    'Use existing credentials and create missing ones. Omit to keep the previous selection. '
    'New profiles in the portal send true. Earlier API clients select services explicitly.')}
refresh_interval = {'type': 'integer', 'minimum': 0, 'maximum': 86400}
setup_fields = {
    'server_ip': {'type': ['string', 'null'], 'format': 'ipv4',
                  'deprecated': True, 'description': 'Deprecated input. The platform selects its provision address.'},
    'source_ip': source_field,
    'serial': string('The serial number is the device PPTP username. Omit or leave empty to keep the saved serial.', limit=64),
    'radmin': {'anyOf': [request(setup_legacy, tuple(setup_legacy)), {'type': 'null'}]},
    'sms': {'type': ['array', 'null'], 'items': request({
        'wire_id': string(limit=64), 'secret': {**setup_secret, 'maxLength': 64},
        'line': {**gateway_transport['line'], 'minimum': 1, 'description': 'Physical SMS line number.'},
    }, ('wire_id', 'secret', 'line'))},
    'sim': {'anyOf': [request(setup_sim, ('base_id', 'secret')), {'type': 'null'}]},
    'provision': {'anyOf': [request({'profile': firmware_profile, 'refresh_seconds': refresh_interval, 'gateway_defaults': gateway_defaults, 'sip': gateway_sip,
                                   'serial': string('Omit or leave empty to keep the saved serial. If there is no saved serial, the first authorized download supplies it.', limit=64)},
                                   ('refresh_seconds',)), {'type': 'null'}]},
}
schemas['DeviceSetup'] = request(setup_fields, ('radmin', 'sms', 'sim', 'provision'))
schemas['DeviceCreate']['properties']['setup'] = {'$ref': '#/components/schemas/DeviceSetup'}
operation('get', setup_route, 'Read device setup', description='Administrator access over HTTPS. Treat the Provision Server URL as a credential.')
paths[setup_route]['get']['responses']['200']['content']['application/json']['schema'] = {
    'type': 'object', 'properties': {**registration_metadata['properties'],
        'capacity': {'type': 'integer'}, 'serial': string(), 'server_address': {'type': ['string', 'null'], 'format': 'ipv4'},
        'web_username': {'type': 'string', 'description': 'Saved SIM Bank web username for administrator setup.'},
        'web_login_saved': {'type': 'boolean', 'description': 'The current RADMIN registration has a saved gateway or SIM Bank web login.'},
        'setup': {'type': ['object', 'null'], 'properties': {
            **{name: {'type': 'boolean'} for name in ('radmin', 'sms', 'sim', 'gateway_defaults', 'sip')},
            'server_ip': setup_fields['server_ip'], 'source_ip': source_restriction,
            'profile': {**firmware_profile, 'type': ['string', 'null'], 'enum': firmware_profile['enum'] + [None]},
            'refresh_seconds': refresh_interval, 'last_download': registration_time,
            'provision_url': {'type': ['string', 'null'], 'format': 'uri'},
        }},
    },
}
operation('post', setup_route, 'Save device setup', 'DeviceSetup',
          description='Administrator access over HTTPS. Save the selected services together. With gateway_defaults, null for sim or sms requests automatic setup. Set provision to null to stop Auto-provision.')
setup_provision_preferences = request({
    'gateway_defaults': gateway_defaults,
    'sip': gateway_sip,
    'profile': firmware_profile,
    'refresh_seconds': refresh_interval,
    'source_ip': source_field,
    'services': {'type': 'array', 'uniqueItems': True,
                 'description': 'Use an empty list only with automatic gateway settings or SIP. Add radmin to include RADMIN.',
                 'items': {'type': 'string', 'enum': ['radmin', 'sms', 'sim']}},
}, ('refresh_seconds', 'source_ip', 'services'))
schemas['DeviceSetupPreferences'] = request({
    'serial': {**setup_fields['serial'], 'minLength': 0},
    'provision': {'anyOf': [setup_provision_preferences, {'type': 'null'}]},
}, ('serial', 'provision'))
operation('patch', setup_route, 'Save serial number and Auto-provision settings', 'DeviceSetupPreferences',
          description='Administrator access over HTTPS. Publishes an optional firmware profile with saved credentials '
                      'for the selected services. The profile source address must match those credentials.')


operation('get', '/api/v1/sims/{id}/atr', 'Read SIM ATR',
          description='Returns the last validated hardware ATR for the identified SIM or the SoftSIM template ATR.')
paths['/api/v1/sims/{id}/atr']['get']['responses']['200']['content']['application/json']['schema'] = request({
    'atr': {'type': ['string', 'null'], 'maxLength': 66},
    'source': {'enum': ['sim_bank', 'pcsc', 'softsim', None]},
    'observed_at': {'type': ['string', 'null'], 'format': 'date-time'},
}, ('atr', 'source', 'observed_at'))
operation('get', '/api/v1/lines/{id}/apdu', 'Read recent GoIP card exchanges',
          params=[{'name': 'sim_id', 'in': 'query', 'schema': {'type': 'string'},
                   'description': 'Return conflict if this SIM is no longer assigned to the line.'}],
          description='Operator access to the line and the SIM in the exchange is required. The recent trace has at most 24 entries. '
                      'Entries can contain APDU headers and status words. For a split SoftSIM command, the fragment code '
                      'can contain the header and the procedure code can contain the instruction byte. '
                      'Only the subsequent status confirms the command outcome. The optional wire_hex field contains '
                      'complete ATR, PPS, procedure bytes, and supported file selection exchanges. '
                      'The optional terminal_profile contains only the latest accepted SIM Toolkit capability bytes '
                      'since the last card reset on this assignment. It does not indicate that a menu is installed. '
                      'An HTTPS administrator session can also see volatile payloads for confirmed EF writes. '
                      'If the current assignment has no entries, the response can show the previous assignment for the same SIM and line. '
                      'If the line has no assignment, the response can show the latest released exchange that the operator can access.')
apdu_fields = {
    'at': {'type': 'string', 'format': 'date-time'},
    'direction': {'enum': ['to_card', 'from_card']},
    'kind': {'enum': ['reset', 'atr', 'pps', 'command', 'status', 'procedure', 'fragment', 'repeat']},
    'bytes': {'type': 'integer', 'minimum': 0},
    'code': {'type': ['string', 'null'], 'maxLength': 14},
}
apdu_file_fields = {
    'file_path': string(limit=1024),
    'file_name': string('Name for the complete card path, including known files that failed selection.', 64),
    'file_description': file_description,
}
paths['/api/v1/lines/{id}/apdu']['get']['responses']['200']['content']['application/json']['schema'] = request({
    'connected': {'type': 'boolean'},
    'card_timing': {'$ref': '#/components/schemas/CardTiming'},
    'terminal_profile': request({
        'at': {'type': 'string', 'format': 'date-time'},
        'cla': {'type': 'string', 'enum': ['A0', '80']},
        'profile_hex': string('TERMINAL PROFILE data in byte order, without the header.', 764,
                              pattern='^[0-9A-F]{2}( [0-9A-F]{2}){0,254}$'),
        'status': string('Card status word for this profile.', 5, pattern='^(90 00|91 [0-9A-F]{2})$'),
    }, ('at', 'cla', 'profile_hex', 'status')),
    'awaiting_reset': {'const': True, 'description': 'The current connection has no card reset yet.'},
    'prior_event_count': {'type': 'integer', 'minimum': 1, 'maximum': 24,
                          'description': 'Number of initial entries from before the current card exchange.'},
    'previous_assignment': {'const': True, 'description': 'The entries belong to an earlier assignment.'},
    'startup': {'type': 'array', 'maxItems': 128, 'description': 'First events after the latest SoftSIM reset on this assignment. '
                'Only headers, procedure bytes, status words, metadata and file paths are included.',
                'items': request({**apdu_fields, **apdu_file_fields}, apdu_fields)},
    'items': {'type': 'array', 'maxItems': 24, 'items': request({
        **apdu_fields, **apdu_file_fields, 'wire_hex': {'type': 'string', 'maxLength': 776},
        'authentication': {'const': True, 'description': 'A complete GSM or USIM authentication header was observed.'},
        'gap_ms': {**card_delay, 'description': 'Time since the previous forwarded frame in either direction.'},
        'reply_ms': {**card_delay, 'description': 'Time since the first outstanding request or last procedure wait.'},
        'update_id': string(limit=32), 'ef_update': {'$ref': '#/components/schemas/EFUpdate'},
    }, apdu_fields)},
}, ('connected', 'items'))


register_external(paths, operation)

def contract(*, postgres=False):
    document = deepcopy(BASELINE)
    if postgres:
        document['info'].update(version='0.4.0', description='FastAPI portal and integration API with PostgreSQL group scopes.')
        document['components']['securitySchemes']['BearerToken']={'type':'http','scheme':'bearer'}
        document['paths'] = deepcopy(paths)
        document['components']['schemas'] = deepcopy(schemas)
        document['paths']['/ready'] = {
            'get': {
                'summary': 'PostgreSQL readiness',
                'security': [],
                'responses': {
                    '200': {'description': 'The database is reachable and migrations are current'},
                    '503': {'description': 'The database or its schema is unavailable'},
                },
            },
        }
    return document
