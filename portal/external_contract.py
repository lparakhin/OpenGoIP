"""Token-only OpenAPI view. The FastAPI route table uses this register, too."""
from copy import deepcopy
from goipcore.external_routes import RESOURCES, CREATES, ACTIONS, PCSC_CREATES, EPOCHS, LIMITS, SCOPES

ROOT = '/api/v1/'
READS = {route + suffix: scope for route, (_, scope) in RESOURCES.items() for suffix in ('', '/{id}')}
READS.update({
    'token': None, 'server': 'server.read', 'server/metrics': 'ops.metrics.read',
    'devices/{id}/capabilities': 'inventory.read', 'devices/{id}/monitoring': 'monitoring.read', 'jobs/{id}/attempts': 'jobs.read',
    'ussd/{id}/transcript': 'ussd.read', 'sims/{id}/balances': 'sim.read', 'sims/{id}/activity': 'sim.read',
    **{route: 'network.read' for route in ('network/summary', 'lines/{id}/network', 'lines/{id}/network/history',
                                          'sims/{id}/operator-resolution')},
    **{'dashboards/' + name: 'dashboard.read' for name in ('summary', 'metrics', 'topology', 'incidents')},
    **{route: 'messages.read' for route in ('inbox/{id}', 'messages/{id}/parts', 'messages/{id}/attempts')},
    **{route: 'events.read' for route in ('events', 'events/stream')},
    **{route + suffix: 'pcsc.read' for route in ('pcsc-readers', 'pcsc-agents') for suffix in ('', '/{id}')},
    'call-history': 'calls.read', 'call-history/{id}': 'calls.read',
})
NEW = {
    'token': 'Inspect the current token, groups and scopes',
    'devices/{id}/capabilities': 'Check the configured device profile and PC/SC eligibility for each line',
    'devices/{id}/monitoring': 'Get last contact, uptime and hardware samples',
    'call-history/{id}': 'Read one call record',
    'pcsc-agents/{id}': 'Get the PC/SC agent by agent ID',
    'pcsc-readers/{id}': 'Get the reader by SIM source ID',
    'pcsc-agents': 'Enroll an agent for HTTPS or mutual TLS',
    'pcsc-readers': 'Assign a PC/SC source to one reader',
    'pcsc-agents/{id}/actions': 'Drain, resume or revoke an agent',
    'pcsc-readers/{id}/identify': 'Confirm the SIM in the reader by source ID and current epochs',
    'pcsc-agents/{id}/sessions': 'Start a reader session for one agent',
    'pcsc-readers/{id}/exchange': 'Report presence and take the next gateway command once',
    'pcsc-readers/{id}/reply': 'Return one result for the pending command',
}
TEXT = {'type': 'string'}
INT = {'type': 'integer'}
BOOL = {'type': 'boolean'}
OBJ = {'type': 'object'}
ID = {**TEXT, 'minLength': 1, 'maxLength': 64}
FIELDS = {
    'connection_epoch': {**INT, 'minimum': 1}, 'card_epoch': {**INT, 'minimum': 1},
    'expected_generation': {**INT, 'minimum': 1}, 'step_id': {**INT, 'minimum': 1},
    'text': {**TEXT, 'maxLength': 3000}, 'command': {**TEXT, 'maxLength': 512},
    'recipient': {**TEXT, 'pattern': '^[+]?[0-9]{3,20}$'}, 'interactive': BOOL,
    'valid_until': {**TEXT, 'format': 'date-time', 'description': 'Within 24 hours. Default is 10 minutes.'},
    'kind': {'const': 'pcsc_reader'}, 'certificate_sha256': {**TEXT, 'pattern': '^[0-9a-f]{64}$'},
    'os': {'enum': ['windows', 'linux']}, 'state': {'enum': ['present', 'empty', 'unavailable', 'needs_approval']},
    'sequence': {**INT, 'minimum': 1}, 'wait_ms': {**INT, 'minimum': 0, 'maximum': 3000},
    'status': {'enum': ['ok', 'error']}, 'protocol': {'const': 'T=0'},
    'data': {**TEXT, 'pattern': '^([0-9a-fA-F]{2}){2,258}$'},
}


def body(required, optional=(), **override):
    fields = {k: FIELDS.get(k, ID if k.endswith('_id') else TEXT) for k in (*required, *optional)}
    return {'type': 'object', 'additionalProperties': False, 'required': list(required),
            'properties': {**fields, **override}}


def writes():
    specs = {route: (scope, body(req, opt)) for route, (scope, _, req, opt) in CREATES.items()}
    for route, (req, opt) in PCSC_CREATES.items():
        spec = body(req, opt)
        if route == 'pcsc-agents':
            spec['oneOf'] = [{'required': [key]} for key in opt]
        specs[route] = ('pcsc.manage', spec)
    actions = {}
    for (name, action), (scope, _, req) in ACTIONS.items():
        variant = body(req, () if name == 'jobs' or action == 'discard' else ('valid_until',), action={'const': action})
        actions.setdefault(name, []).append((scope, {**variant, 'x-required-scope': scope}))
    for name, options in actions.items():
        specs[name + '/{id}/actions'] = (' or '.join(dict.fromkeys(s for s, _ in options)), {'oneOf': [v for _, v in options]})
    specs['ussd/{id}/actions'] = ('ussd.execute', {'oneOf': [
        body(('action', 'step_id', 'command'), action={'const': 'reply'}, command={**TEXT, 'maxLength': 182}),
        body(('action', 'step_id'), action={'const': 'close'})]})
    specs['pcsc-agents/{id}/actions'] = ('pcsc.manage', body(('action', 'connection_epoch'),
        action={'enum': ['drain', 'resume', 'revoke']}, connection_epoch={**INT, 'minimum': 0}))
    specs['pcsc-readers/{id}/identify'] = ('pcsc.identify', body(('sim_id', *EPOCHS)))
    specs['pcsc-agents/{id}/sessions'] = ('pcsc.exchange', body(('reader_id', 'os')))
    specs['pcsc-readers/{id}/exchange'] = ('pcsc.exchange', body((*EPOCHS, 'state', 'sequence'), ('wait_ms',)))
    request = (*EPOCHS, 'request_id', 'status')
    specs['pcsc-readers/{id}/reply'] = ('pcsc.exchange', {'oneOf': [
        body(request, status={'const': 'error'}),
        body((*request, 'data'), status={'const': 'ok'}),
        body((*request, 'data', 'protocol'), status={'const': 'ok'},
             data={**TEXT, 'pattern': '^([0-9a-fA-F]{2}){2,33}$'})]})
    specs['bindings'][1]['dependentRequired'] = {a: [b] for a, b in (EPOCHS, EPOCHS[::-1])}
    return specs


WRITES = writes()


def register_external(paths, operation):
    for method, entries in [('get', READS), ('post', WRITES)]:
        for route, spec in entries.items():
            path = ROOT + route
            scope = spec if method == 'get' else spec[0]
            is_new = method not in paths.get(path, {})
            if is_new:
                operation(method, path, NEW[route], None if method == 'get' else spec[1])
            op = paths[path][method]
            if is_new:
                op['security'] = []
                op['parameters'] = [p for p in op['parameters'] if p['name'] != 'X-CSRF-Token']
            if {'BearerToken': []} not in op['security']:
                op['security'].append({'BearerToken': []})
            if method == 'post':
                if not is_new:
                    op['x-bearer-request'] = spec[1]
                for p in op['parameters']:
                    if p['name'] == 'X-CSRF-Token':
                        p.update(required=False, description='Required for cookie authentication.')
            if route == 'pcsc-agents/{id}/sessions':
                op['description'] = (
                    'Trusted terminals can share a pcsc.exchange token. Enroll each agent with the same '
                    'exchange_principal_id and a different SIM source. A new session replaces only this '
                    'agent session. Use the returned source_id and connection_epoch together for all polls '
                    'and replies. Revocation of the token stops all sessions that use it.')
            op['x-required-scope'] = scope or 'any active token'
            op['responses']['429'] = {'description': 'Service identity rate limit reached.'}
    issue = paths[ROOT + 'integration-principals/{id}/tokens']['post']
    issue['requestBody']['content']['application/json']['schema']['properties']['scopes']['items']['enum'] = sorted(SCOPES)


# Keep the external document independent of portal forms and cookie authentication.
# Identifiers are opaque. An absent optional field can mean a missing scope.
NULL_TEXT = {'type': ['string', 'null']}
NULL_INT = {'type': ['integer', 'null']}
NULL_BOOL = {'type': ['boolean', 'null']}
NULL_OBJECT = {'type': ['object', 'null']}
DATE = {**TEXT, 'format': 'date-time'}


def array(item):
    return {'type': 'array', 'items': item}


def record(required=(), **properties):
    return {**OBJ, 'properties': properties, 'required': list(required)}


def ref(name):
    return {'$ref': '#/components/schemas/' + name}


def page(item, cursor=False):
    if cursor:
        return record(('items','cursor','has_more'), items=array(item), cursor=NULL_TEXT, has_more=BOOL)
    return record(('items',), items=array(item))


COLUMNS = {
    'groups': 'name description created_at',
    'sites': 'group_id name country timezone location_source created_at',
    'devices': 'name kind model firmware group_id site_id profile_id transport_state last_seen created_at',
    'device-profiles': 'code device_kind model firmware evidence_kind created_at',
    'lines': 'device_id wire_id gsm_state last_seen serving_operator serving_plmn roaming_state roaming_badge '
             'roaming_basis roaming_source roaming_observed_at registration_state gateway_sim_state '
             'pdp_observed_at sim_id sim_source_kind binding_state',
    'slots': 'device_id presence remote_sim_status remote_sim_seen_at observed_at observation_source',
    'sim-sources': 'name kind group_id site_id device_id created_at',
    'sims': 'label iccid imsi phone operator group_id source_id slot_id created_at bank_sim_status',
    'bindings': 'line_id sim_id desired_state observed_state binding_state remote_sim_path gateway_observed_at '
                'gateway_sim_seen_at bank_sim_seen_at bank_sim_status serving_operator registration_state created_at',
    'messages': 'line_id vowifi_id sim_id direction sender recipient smsc text status delivery_state sender_timestamp created_at',
    'ussd': 'line_id vowifi_id sim_id command response status created_at',
    'jobs': 'kind target_id status reason actor_id created_at',
    'configs': 'device_id name redacted_text source created_at',
    'remotes': 'device_id status expires_at created_at',
}
EXTRA = {
    'devices': dict(enabled=INT, capacity=INT, registration=OBJ),
    'device-profiles': dict(revision=INT, capabilities=array(TEXT)),
    'lines': dict(ordinal=INT, signal=NULL_INT, packet_attached=NULL_BOOL, pdp_active=NULL_BOOL, ussd_ready=BOOL,
                  ussd_menu_supported=BOOL, dial_ready=BOOL, assignment_available=BOOL),
    'slots': dict(ordinal=INT),
    'sims': dict(enabled=INT, assignment_available=BOOL, assignment_eligible=BOOL, auto_discovered=BOOL, softsim=BOOL),
    'sim-sources': dict(enabled=INT),
    'bindings': dict(generation=INT),
    'messages': dict(text_recovered=BOOL),
    'ussd': dict(interactive=BOOL),
}
NAMES = {key: key.title().replace('-', '') + 'Item' for key in COLUMNS}
FILTERS = {'group_id','site_id','device_id','line_id','sim_id','source_id','profile_id','kind','status','direction'}
AGENT = dict(id=ID, group_id=ID, connection_epoch=INT, connected=BOOL, draining=BOOL, revoked=BOOL)
NETWORK = dict(line_id=ID, sim_id=NULL_TEXT, serving_plmn=NULL_TEXT, serving_operator=NULL_TEXT,
               registration_state=TEXT, roaming_state=TEXT, roaming_badge=NULL_TEXT)
SCHEMAS = {
    NAMES[k]: record(('id',), id=ID, **dict.fromkeys(columns.split(), NULL_TEXT), **EXTRA.get(k, {}))
    for k, columns in COLUMNS.items()
}
SCHEMAS.update({
    'Token': record(('token_id','principal_id','scopes','groups','expires_at'), token_id=ID, principal_id=ID,
                    groups=array(ID), scopes=array({'enum':sorted(SCOPES)}), expires_at=DATE),
    'ApiError': record(('code','message','request_id','retryable'), code=TEXT, message=TEXT, error=TEXT,
                       field_errors=array(OBJ), request_id=TEXT, retryable=BOOL),
    'Accepted': record(('job_id','status','request_id'), id=ID, job_id=ID, status=TEXT, request_id=TEXT),
    'Event': record(('event_id','event_type','resource_type','resource_id','data'), event_id=TEXT, event_type=TEXT,
                    resource_type=TEXT, resource_id=TEXT, schema_version=INT, occurred_at=DATE, recorded_at=DATE,
                    correlation_id=TEXT, causation_id=NULL_TEXT, line_id=NULL_TEXT, sim_id=NULL_TEXT, data=OBJ),
    'EventPage': page(ref('Event'), True),
    'Agent': record(tuple(AGENT), **AGENT, os=NULL_TEXT, transport={'enum':['https','mtls']}, last_seen=NULL_TEXT),
    'Reader': record((*AGENT,'agent_id','source_id','state','card_epoch'), **AGENT, agent_id=ID, source_id=ID,
                     state=TEXT, card_epoch=INT, identified=BOOL, sim_id=NULL_TEXT, leased=BOOL, vowifi_assigned=BOOL),
    'Call': record(('id','direction'), id=TEXT, line_id=NULL_TEXT, sim_id=NULL_TEXT, vowifi_id=NULL_TEXT,
                   vowifi_number=NULL_INT, direction=TEXT, number=NULL_TEXT, duration_seconds=NULL_INT,
                   first_at=DATE, updated_at=DATE, connected_at=NULL_TEXT, alerting_at=NULL_TEXT, ended_at=NULL_TEXT),
    'Monitoring': record(('device_id','registration','resources'), device_id=ID, enabled=BOOL, kind=TEXT,
                         registration=OBJ, uptime=NULL_OBJECT, resources=record(state=TEXT, supported=BOOL,
                         enabled=BOOL, sample=NULL_OBJECT, history=array(OBJ), history_version=TEXT,
                         phase=NULL_TEXT, attempted_at=NULL_TEXT, next_attempt_at=NULL_TEXT)),
    'Transcript': record(('request','steps','can_act'), request=ref(NAMES['ussd']), job=NULL_OBJECT,
                         can_act=BOOL, reply_seconds=NULL_INT, steps=array(record(native_id=INT, phase=TEXT,
                         command=NULL_TEXT, response=NULL_TEXT, sent_at=NULL_TEXT, replied_at=NULL_TEXT))),
    'ReaderCommand': record(('operation','request_id','generation','timeout_ms'),
                            operation={'enum':['reset','transmit']}, request_id=ID, generation=INT,
                            timeout_ms=INT, data={**TEXT,'pattern':'^([0-9a-f]{2}){4,261}$'}),
})
RESULTS = {
    'token': ref('Token'), 'events': ref('EventPage'), 'inbox/{id}': ref('Event'),
    'pcsc-readers': page(ref('Reader')), 'pcsc-readers/{id}': ref('Reader'),
    'pcsc-agents': page(ref('Agent')), 'pcsc-agents/{id}': ref('Agent'),
    'devices/{id}/capabilities': record(device_id=ID, model=TEXT, firmware=TEXT, enabled=BOOL,
        provision_profile=NULL_TEXT, pcsc_profile_id=NULL_TEXT,
        pcsc_profile_source={**NULL_TEXT, 'enum':['manual','automatic','verified',None],
            'description':'Verified means a successful first binding in this group.'},
        pcsc_verified_at={**NULL_TEXT, 'format':'date-time'},
        pcsc_auto_eligible={**BOOL, 'description':'The gateway supports automatic verification. Check the line flags.'},
        profile_id=NULL_TEXT, profile_matches=BOOL, evidence_kind=NULL_TEXT, capabilities=array(TEXT),
        lines=array(record(line_id=ID, ordinal=INT,
            long_command={**BOOL, 'description':'The server has Long Command settings for this line.'},
            sms_configured={**BOOL, 'description':'The server has an SMS Server account for this line.'},
            sms_last_seen={**NULL_TEXT, 'description':'Last accepted SMS Server registration for the current account.'},
            pcsc_configured={**BOOL, 'description':'The line has a selected PC/SC profile.'},
            pcsc_trial_available={**BOOL, 'description':'A normal binding request can start the first T=0 test.'}))),
    'devices/{id}/monitoring': ref('Monitoring'), 'ussd/{id}/transcript': ref('Transcript'),
    'call-history/{id}': ref('Call'),
    'call-history': record(('items','total'), items=array(ref('Call')), limit=INT, offset=INT,
                           total=INT, unmatched_total=INT, disabled_line_ids=array(ID)),
    'server': record(database=TEXT, portal=TEXT, schema_version=INT),
    'server/metrics': record(process=OBJ, database=OBJ, jobs=OBJ, deliveries=OBJ, transport_sessions=OBJ),
    'network/summary': record(items=array(record(**NETWORK)), total=INT, offset=INT, limit=INT),
    'lines/{id}/network': record(line_id=ID, sim_id=NULL_TEXT, serving=OBJ, subscription=OBJ, domains=OBJ),
    'lines/{id}/network/history': record(items=array(OBJ), next_before=NULL_INT),
    'sims/{id}/operator-resolution': record(subscription=OBJ, network=NULL_OBJECT, as_of=TEXT),
    'sims/{id}/activity': record(state=TEXT, actions=OBJ, policy=NULL_OBJECT, history=array(OBJ)),
    'sims/{id}/balances': record(state=TEXT, history=array(OBJ)),
    'messages/{id}/parts': page(record(ordinal=INT, phase=TEXT, delivery_state=NULL_TEXT,
                                       submitted_at=NULL_TEXT, send_at=NULL_TEXT)),
    'messages/{id}/attempts': page(OBJ), 'jobs/{id}/attempts': page(OBJ),
}
for resource, name in NAMES.items():
    RESULTS[resource] = page(ref(name), True)
    RESULTS[resource+'/{id}'] = ref(name)
SYNC = {
    'pcsc-agents/{id}/sessions': record(('connection_epoch','source_id'), source_id=ID,
        connection_epoch={**INT, 'minimum': 1, 'description': 'Use this value as returned. It can skip numbers for one agent.'}),
    'pcsc-readers/{id}/exchange': record(('lease','command'), lease=NULL_INT,
                                        command={'oneOf':[ref('ReaderCommand'), {'type':'null'}]}),
    'pcsc-readers/{id}/reply': record(('accepted',), accepted=BOOL),
}


def query_param(name, schema=TEXT):
    return {'name': name, 'in': 'query', 'required': False, 'schema': schema}


def parameters(route, op):
    params = [p for p in op['parameters'] if p['name'] not in ('X-CSRF-Token','X-GoIP-Wallboard','raw')]
    if route in RESOURCES:
        fields = COLUMNS[route].split()
        params = [query_param('limit', {**INT,'minimum':1,'maximum':500,'default':50}), query_param('cursor')]
        params.extend(query_param(key) for key in fields if key in FILTERS)
        if 'created_at' in fields:
            params.extend(query_param(key, DATE) for key in ('from','to'))
    elif route in ('pcsc-agents','pcsc-readers'):
        params = [query_param('group_id'),query_param('agent_id')]
        if route == 'pcsc-readers':
            params.append(query_param('source_id'))
    elif route == 'devices/{id}/monitoring':
        params.append(query_param('history_version'))
    return params


def result(schema, description='Success'):
    return {'description': description, 'content': {'application/json': {'schema': schema}}}


def bearer_document(document):
    paths = {}
    for method, entries in [('get', READS), ('post', WRITES)]:
        for route in entries:
            path = ROOT + route
            op = deepcopy(document['paths'][path][method])
            op['security'] = [{'BearerToken': []}]
            op['operationId'] = method + '_' + route.replace('{id}', 'by_id').replace('/','_').replace('-','_')
            op['parameters'] = parameters(route, op) if method == 'get' else [
                p for p in op['parameters'] if p['name'] != 'X-CSRF-Token']
            op.pop('x-bearer-request', None)
            old = op['responses']
            responses = {k: result(ref('ApiError'), v['description']) for k,v in old.items() if not k.startswith('2')}
            if method == 'post':
                op['requestBody'] = {'required':True, 'content':{'application/json':{'schema':WRITES[route][1]}}}
                if '202' in old or route == 'ussd/{id}/actions':
                    responses['202'] = result(ref('Accepted'), 'Track the job at the Location header URL.')
                    responses['202']['headers'] = {'Location': {'schema':TEXT}}
                if '202' not in responses or route == 'bindings/{id}/actions':
                    responses['200'] = result(SYNC.get(route, record(id=ID)))
                if route in SYNC:
                    key = next(p for p in op['parameters'] if p['name']=='Idempotency-Key')
                    key['description'] = ('Use connection_epoch-sequence.' if route.endswith('exchange') else
                                          'Use request_id.' if route.endswith('reply') else 'Use a new UUID for each session.')
            elif route == 'events/stream':
                responses['200'] = old['200']
                op['x-page-schema'] = ref('EventPage')
            else:
                responses['200'] = result(RESULTS.get(route, OBJ))
            op['responses'] = responses
            paths.setdefault(path, {})[method] = op
    return {'openapi': document['openapi'], 'info': {'title': 'OpenGoIP external HTTPS API', 'version': '1.0.0'},
            'x-token-scopes': sorted(SCOPES), 'x-rate-limits-per-minute': LIMITS, 'paths': paths,
            'components': {'securitySchemes': {'BearerToken': {'type': 'http', 'scheme': 'bearer'}},
                           'schemas': SCHEMAS}}
