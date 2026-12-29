"""Dashboard routes, versioned layouts, and scoped wallboard sessions."""

import csv
from datetime import timedelta
from hashlib import sha256
from io import StringIO
import json
import re
from zoneinfo import ZoneInfo, ZoneInfoNotFoundError

from goipcore.subscription import fields, integer, string
from portal.permissions import visibility
from portal.resources import APIError, audit, row
from portal.db import uid

from . import dashboard, network_store
from .balance import serial


ROOT = '/api/v1/dashboards/'
PANELS = ('traffic', 'map', 'network', 'matrix', 'topology', 'incidents', 'sources', 'queue', 'services', 'events', 'reports', 'vowifi')
PRESETS = {
    'operations': ('Overall operations', ('topology','reports','vowifi','network','incidents','events','traffic','matrix','sources','services','map')),
    'sim': ('SIM operations', ('topology','vowifi','sources','matrix','incidents','network','events')),
    'sms': ('SMS operations', ('traffic','queue','incidents','services','events')),
    'network': ('Network', ('reports','vowifi','network','matrix','map','incidents','events')),
    'server': ('Server health', ('services','queue','incidents','events')),
    'wallboard': ('Wallboard', ('topology','reports','vowifi','network','incidents','events')),
}
WALLBOARD_HEADER = 'x-goip-wallboard'


def builtins():
    return [{'id':key,'name':title,'shared':True,'builtin':True,'revision':0,
             'settings':{'panels':[{'id':panel,'width':'normal'} for panel in panels],
                         'theme':'dark','start_page':'dashboard','refresh':5,'rotation':30,'timezone':'UTC'}}
            for key,(title,panels) in PRESETS.items()]


def validated_layout(value):
    required=('panels','theme','start_page','refresh','rotation','timezone')
    settings=fields(value,required,('filters','period','domain'))
    widgets=settings['panels']
    if not isinstance(widgets,list) or not 1<=len(widgets)<=len(PANELS):
        raise ValueError('Select at least one available panel')
    known=set()
    for panel in widgets:
        fields(panel,('id','width'))
        ident=panel['id']
        if ident not in PANELS or ident in known or panel['width'] not in ('normal','wide'):
            raise ValueError('Select unique panels and supported widths')
        known.add(ident)
    routes=('dashboard','gateways','banks','lines','slots','sims','sim-summary','softsim','bindings','groups',
            'messages','ussd','remotes','configs','schedules','contacts','templates','jobs','server','webhooks','users','audit')
    if (settings['theme'] not in ('dark','light','system') or settings['start_page'] not in routes
            or settings['refresh'] not in (5,15,30,60)):
        raise ValueError('Select supported display settings')
    integer(settings['rotation'],15,120)
    try:
        ZoneInfo(string(settings['timezone'],64))
    except ZoneInfoNotFoundError:
        raise ValueError('Select a valid IANA time zone') from None
    if 'filters' in settings:
        saved=fields(settings['filters'],(),dashboard.FILTERS)
        for item in saved.values():
            string(item,160)
    if settings.get('period','24h') not in (*dashboard.PERIODS,*dashboard.CALENDAR_PERIODS) or settings.get('domain','CS') not in ('CS','PS','EPS','unspecified'):
        raise ValueError('Select a supported saved scope')
    return settings


def layouts(db,user):
    records=db.execute('SELECT id,name,shared,revision,settings,updated_at,(owner_id=?) AS owned '
                       'FROM dashboard_layouts WHERE owner_id=? OR shared ORDER BY name,id',(user['id'],user['id']))
    return {'items':builtins()+[serial(record) for record in records]}


def save_layout(db,user,route,method,body):
    if route=='layouts':
        fields(body,('name','shared','settings'))
        ident=uid()
        revision=None
    else:
        ident=route.split('/')[1]
        current=db.execute('SELECT * FROM dashboard_layouts WHERE id=?',(ident,)).fetchone()
        if current is None or (current['owner_id']!=user['id'] and not current['shared']):
            raise APIError(404,'Dashboard layout not found')
        if current['owner_id']!=user['id'] and user['role']!='admin':
            raise APIError(403,'Only the owner or an administrator can change this layout')
        if current['shared'] and user['role']!='admin':
            raise APIError(403,'Only administrators can change a shared layout')
        revision=integer(body.get('revision'),1,2147483646)
        if revision!=current['revision']:
            raise APIError(409,'The dashboard layout revision changed')
        if method=='DELETE':
            fields(body,('revision',))
            db.execute('DELETE FROM dashboard_layouts WHERE id=?',(ident,))
            audit(db,user,'dashboard.layout_deleted',ident)
            return {'id':ident}
        fields(body,('name','shared','settings','revision'))
    name=string(body['name'],80)
    shared=body['shared']
    if type(shared) is not bool:
        raise ValueError('Select a layout visibility')
    if shared and user['role']!='admin':
        raise APIError(403,'Only administrators can share dashboard layouts')
    settings=network_store.encoded(validated_layout(body['settings']))
    if revision is None:
        db.execute('INSERT INTO dashboard_layouts (id,owner_id,name,shared,revision,settings) VALUES(?,?,?,?,1,?::jsonb)',
                   (ident,user['id'],name,shared,settings))
    else:
        db.execute('UPDATE dashboard_layouts SET name=?,shared=?,revision=revision+1,settings=?::jsonb,updated_at=clock_timestamp() WHERE id=?',
                   (name,shared,settings,ident))
    audit(db,user,'dashboard.layout_saved',ident)
    return next(item for item in layouts(db,user)['items'] if item['id']==ident)


def open_wallboard(db,user,body,now):
    fields(body,('seconds','filters','token'))
    seconds=integer(body['seconds'],60,7200)
    token=string(body['token'],64)
    if not re.fullmatch('[0-9a-f]{64}',token):
        raise ValueError('Invalid wallboard credential')
    filters=fields(body['filters'],(),dashboard.FILTERS)
    for value in filters.values():
        string(value,160)
    for key,table in (('group_id','groups'),('site_id','sites'),('device_id','devices'),('line_id','lines'),('source_id','sim_sources')):
        if key in filters:
            row(db,table,filters[key],user)
    ident=uid()
    until=now+timedelta(seconds=seconds)
    db.execute('DELETE FROM dashboard_wallboards WHERE portal_session_hash=? AND (expires_at<=? OR revoked_at IS NOT NULL)',
               (user['token_hash'],now))
    db.execute('INSERT INTO dashboard_wallboards (id,token_hash,portal_session_hash,user_id,scope,expires_at) VALUES(?,?,?,?,?::jsonb,?)',
               (ident,sha256(token.encode()).hexdigest(),user['token_hash'],user['id'],network_store.encoded(filters),until))
    audit(db,user,'dashboard.wallboard_opened',ident)
    return {'id':ident,'expires_at':until.isoformat()}


def wallboard_scope(db,user,token,method,path,query):
    if method!='GET' or not path.startswith(ROOT) or path.removeprefix(ROOT) not in {'summary','metrics','topology','incidents'}:
        raise APIError(403,'The wallboard session is read only')
    if len(token)>100:
        raise APIError(401,'The wallboard session expired')
    current=db.execute('SELECT scope FROM dashboard_wallboards WHERE token_hash=? AND portal_session_hash=? '
                       'AND user_id=? AND revoked_at IS NULL AND expires_at>clock_timestamp()',
                       (sha256(token.encode()).hexdigest(),user['token_hash'],user['id'])).fetchone()
    if current is None:
        raise APIError(401,'The wallboard session expired')
    return {**query,**current['scope']}


def exported(snapshot,query):
    def safe(value):
        if isinstance(value,str) and value.lstrip().startswith(('=','+','-','@')):
            return "'"+value
        return value
    data=StringIO()
    writer=csv.writer(data)
    writer.writerow(['As of',snapshot['as_of'],'From',snapshot['window']['from'],'To',snapshot['window']['to'],
                     'Time zone',safe(query.get('timezone','UTC'))])
    writer.writerow(['Filters',network_store.encoded(snapshot['applied_filters']),'Scope',snapshot['effective_scope']])
    writer.writerow(['Metric','Value','Unit','Numerator','Denominator','Status','Coverage'])
    for item in snapshot['metrics']:
        writer.writerow([safe(item[key]) for key in ('metric_id','value','unit','numerator','denominator','status','coverage')])
    return data.getvalue().encode('utf-8')


def read(db,user,route,query,*,wallboard=False):
    if route=='layouts':
        return layouts(db,user)
    with db.raw.transaction():
        db.execute('SET TRANSACTION ISOLATION LEVEL REPEATABLE READ READ ONLY')
        snapshot=dashboard.summary(db,user,query)
    if wallboard:
        for line in snapshot['lines']:
            line.update(sim_id=None,sim_label=None,source_id=None,source_label=None,binding_id=None,
                        channel=None,bank_slot=None)
        if snapshot['vowifi_lines'] is not None:
            snapshot['vowifi_lines'] = [
                {'name': f'VoWiFi {index}', 'state': line['state'], 'assigned': line['assigned']}
                for index, line in enumerate(snapshot['vowifi_lines'], 1)
            ]
        snapshot.pop('options')
        snapshot.pop('connected_slots')
        snapshot.pop('cell_locations')
    if route=='summary':
        return snapshot
    if route=='export':
        return exported(snapshot,query)
    keys={'metrics':('metrics','series','bucket_size','sms'),
          'topology':('gateways','lines','sites','source_summary','countries','vowifi_lines'),
          'incidents':('incidents','events','gateway_reports')}
    meta={key:snapshot[key] for key in ('snapshot_id','as_of','window','applied_filters','domain','effective_scope')}
    if route == 'topology' and not wallboard:
        keys['topology'] += ('cell_locations',)
    if route in keys:
        return {**meta,**{key:snapshot[key] for key in keys[route]}}
    dataset=query.get('dataset')
    source={'gateways':'gateways','lines':'lines','bindings':'lines','incidents':'incidents',
            'sms':'series','queue':'queue','services':'services','events':'events','reports':'gateway_reports',
            'sources':'source_summary','slots':'connected_slots','vowifi':'vowifi_lines'}.get(dataset)
    if source is None:
        raise APIError(422,'Select a supported drilldown')
    try:
        offset=max(0,int(query.get('offset','0')))
        limit=min(100,max(1,int(query.get('limit','50'))))
    except ValueError:
        raise APIError(422,'Select a valid page') from None
    rows=snapshot[source] or []
    if dataset=='bindings':
        rows=[item for item in rows if item['binding_id']]
    if query.get('item'):
        ident=query['item']
        rows=[item for item in rows if item.get('id')==ident or item.get('line_id')==ident]
    state=query.get('state')
    if state and dataset=='lines':
        states=(*network_store.REGISTERED,'searching','denied','not_registered')
        rows=[item for item in rows if item['enabled'] and
              ((item['status'] not in states or item['freshness']!='fresh') if state=='unknown'
               else item['status']==state and item['freshness']=='fresh')]
    elif state and dataset=='queue':
        rows=[item for item in rows if item['status']==state]
    elif state and dataset=='gateways':
        rows=[item for item in rows if state in item['transports']]
    return {**meta,'dataset':dataset,'items':rows[offset:offset+limit],'total':len(rows),'offset':offset,'limit':limit}


def incident_action(db,user,ident,body,now):
    if user['role']=='viewer':
        raise APIError(403,'An operator or administrator is required')
    fields(body,('line_id','action'),('reason','seconds','domain'))
    line=row(db,'lines',string(body['line_id'],64),user)
    candidate=dashboard.summary(db,user,{'line_id':line['id'],'period':'1h','domain':body.get('domain','CS')})['incidents']
    if ident not in {item['id'] for item in candidate}:
        raise APIError(404,'Active incident not found')
    action=body['action']
    if action=='acknowledge':
        assignment='acknowledged_at'
        value=now
        reason=None
    elif action=='suppress':
        assignment='suppressed_until'
        value=now+timedelta(seconds=integer(body.get('seconds'),60,86400))
        reason=string(body.get('reason'),200)
    else:
        raise ValueError('Select an incident action')
    db.execute(f'INSERT INTO dashboard_incident_actions (id,line_id,actor_id,{assignment},suppression_reason) VALUES(?,?,?,?,?) '
               f'ON CONFLICT (id) DO UPDATE SET {assignment}=EXCLUDED.{assignment},actor_id=EXCLUDED.actor_id,'
               'suppression_reason=COALESCE(EXCLUDED.suppression_reason,dashboard_incident_actions.suppression_reason)',
               (ident,line['id'],user['id'],value,reason))
    audit(db,user,'dashboard.incident_'+action,ident)
    return {'id':ident}


def write(db,user,route,method,body,idem):
    if not idem or len(idem)>200:
        raise APIError(400,'Required: Idempotency-Key')
    if route=='cell-operator' and user['role']!='admin':
        raise APIError(403,'Only administrators can set a map operator code')
    scope=method+ROOT+route
    fingerprint=network_store.fingerprint(body)
    with db.write_transaction():
        # A retry stays inside the portal session that opened the wallboard.
        if route=='wallboard-sessions':
            scope+=user['token_hash']
        saved=db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                         (user['id'],scope,idem)).fetchone()
        if saved:
            if saved['fingerprint']!=fingerprint:
                raise APIError(409,'Idempotency-Key was used with different content')
            return json.loads(saved['response'])
        now=network_store.clock(db)
        if route=='cell-operator':
            fields(body, ('line_id','operator','plmn'))
            ident = string(body['line_id'])
            operator = string(body['operator'], 128)
            plmn = body['plmn']
            if plmn is not None and (not isinstance(plmn, str) or not re.fullmatch(r'(?!000)[0-9]{5,6}', plmn)):
                raise APIError(422,'Enter a three-digit MCC and a two- or three-digit MNC')
            report = dashboard.binding_reports(db, [ident]).get(ident)
            if report:
                dashboard.gateway_gsm.supplement(db, {ident: report})
            if (not report or report['line_gsm_state']!='registered' or report['line_operator']!=operator
                    or dashboard.cell_locations.code(operator)):
                raise APIError(409,'The serving operator changed. Refresh the dashboard.')
            if dashboard.cell_locations.mts(operator):
                db.execute("DELETE FROM cell_operator_codes WHERE line_id=? AND plmn='25001' "
                           "AND upper(trim(operator)) IN ('MTS','MTS-RUS')", (ident,))
            if plmn:
                db.execute('INSERT INTO cell_operator_codes(line_id,operator,plmn) VALUES(?,?,?) '
                           'ON CONFLICT(line_id,operator) DO UPDATE SET plmn=EXCLUDED.plmn', (ident,operator,plmn))
            else:
                db.execute('DELETE FROM cell_operator_codes WHERE line_id=? AND operator=?', (ident,operator))
            audit(db,user,'dashboard.cell_operator',ident,plmn or 'removed')
            result={'line_id':ident,'plmn':plmn}
        elif route.startswith('layouts'):
            result=save_layout(db,user,route,method,body)
        elif route=='wallboard-sessions':
            result=open_wallboard(db,user,body,now)
        elif route.startswith('wallboard-sessions/'):
            fields(body,())
            ident=route.split('/')[1]
            changed=db.execute('UPDATE dashboard_wallboards SET revoked_at=? WHERE id=? AND user_id=? AND portal_session_hash=?',
                               (now,ident,user['id'],user['token_hash']))
            if not changed.rowcount:
                raise APIError(404,'Wallboard session not found')
            audit(db,user,'dashboard.wallboard_revoked',ident)
            result={'id':ident}
        else:
            result=incident_action(db,user,route.split('/')[1],body,now)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',(user['id'],scope,idem,fingerprint,json.dumps(result)))
    return result
