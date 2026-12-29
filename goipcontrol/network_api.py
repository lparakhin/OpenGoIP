"""Scoped network views and audited configuration operations."""
import csv
import io
import json
import re

from goipcore.network import numeric_plmn
from goipcore.telemetry import DOMAINS
from portal.permissions import visibility
from portal.resources import APIError, audit, row

from . import gateway_gsm, network_store as store
from .gateway_sim import binding_reports


ROOT = '/api/v1/'
LINE_PATH = re.compile(r'lines/([^/]+)/network(/history)?')
SIM_PATH = re.compile(r'sims/([^/]+)/(operator-resolution|network-config)')
GROUP_PATH = re.compile(r'groups/([^/]+)/roaming-policy')
NETWORK_PATHS = frozenset(('network/summary','network/export','network/events','network/operator-registry'))


def handles(path):
    value = path.removeprefix(ROOT)
    return value in NETWORK_PATHS or any(regex.fullmatch(value) for regex in (LINE_PATH, SIM_PATH, GROUP_PATH))


def string(value, limit=160):
    if not isinstance(value, str) or not 1 <= len(value) <= limit or any(ord(char) < 32 for char in value):
        raise ValueError('Invalid network text field')
    return value


def plmns(values):
    if not isinstance(values, list) or len(values) > 500:
        raise ValueError('Invalid PLMN list')
    return sorted({numeric_plmn(value)['plmn'] for value in values})


def object_fields(value, allowed, required=()):
    if not isinstance(value, dict) or value.keys() - set(allowed) or not set(required) <= value.keys():
        raise ValueError('Invalid network object fields')
    return value


def registry_data(body):
    object_fields(body, ('networks','complete_mcc','mvno_rules','source'), ('networks','source'))
    source = string(body['source'])
    networks, rules, coverage = body['networks'], body.get('mvno_rules', []), body.get('complete_mcc', [])
    if not isinstance(networks,list) or len(networks)>5000 or not isinstance(rules,list) or len(rules)>5000:
        raise ValueError('Invalid registry size')
    if not isinstance(coverage,list) or len(coverage)>1000 or any(
        not isinstance(mcc,str) or not re.fullmatch(r'[0-9]{3}',mcc) for mcc in coverage
    ):
        raise ValueError('Invalid complete MCC list')
    by_plmn = {}
    for item in networks:
        object_fields(item, ('plmn','name','source','operator_id','country'), ('plmn','name','source'))
        plmn = numeric_plmn(item['plmn'])['plmn']
        country = item.get('country')
        if plmn in by_plmn or (country is not None and not re.fullmatch(r'[A-Z]{2}',string(country,2))):
            raise ValueError('Duplicate PLMN or invalid registry country')
        by_plmn[plmn] = {'plmn':plmn, 'name':string(item['name']), 'source':string(item['source']),
                         'operator_id':string(item.get('operator_id',plmn)), 'country':country}
    if not set(coverage) <= {plmn[:3] for plmn in by_plmn}:
        raise ValueError('Complete MCC requires allocation records')
    checked = []
    for rule in rules:
        object_fields(rule, ('plmn','brand','operator_id','source','priority','match'),
                      ('plmn','brand','operator_id','source','priority','match'))
        code = numeric_plmn(rule['plmn'])['plmn']
        if code not in by_plmn or type(rule['priority']) is not int or not 0 <= rule['priority'] <= 1000:
            raise ValueError('Invalid MVNO priority or allocation')
        match = object_fields(rule['match'], ('imsi_prefix','iccid_prefix','spn','gid1','gid2'))
        if not match:
            raise ValueError('An MVNO rule requires identity evidence')
        checked.append({'plmn':code, 'brand':string(rule['brand']), 'operator_id':string(rule['operator_id']),
                        'source':string(rule['source']), 'priority':rule['priority'], 'match':identity_values(match)})
    return source, {'networks':list(by_plmn.values()), 'complete_mcc':sorted(set(coverage)), 'mvno_rules':checked}


def identity_values(values):
    clean = {}
    for key,value in values.items():
        text = string(value, 64)
        if key.endswith('_prefix') and not re.fullmatch(r'[0-9]{3,22}',text):
            raise ValueError('Invalid subscription prefix')
        if key in ('gid1','gid2'):
            if not re.fullmatch(r'(?:[A-Fa-f0-9]{2}){1,16}',text):
                raise ValueError('Invalid group identifier')
            text = text.upper()
        clean[key] = text
    return clean


def subscription_data(body):
    object_fields(body, ('mnc_length','source','equivalent_home_plmns','spn','gid1','gid2'), ('source',))
    data = identity_values({key: body[key] for key in ('spn','gid1','gid2') if key in body})
    width = body.get('mnc_length')
    if width is not None and (type(width) is not int or width not in (2,3)):
        raise ValueError('Invalid MNC length')
    return {**data,'mnc_length':width,'source':string(body['source']),
            'equivalent_home_plmns':plmns(body.get('equivalent_home_plmns', []))}


def policy_data(body):
    object_fields(body, ('mode','home_plmns','serving_plmns','on_unknown'), ('mode',))
    if body['mode'] not in ('allowed','prohibited','observe') or body.get('on_unknown','block') not in ('block','observe'):
        raise ValueError('Invalid roaming policy')
    return {'mode':body['mode'], 'on_unknown':body.get('on_unknown','block'),
            'home_plmns':plmns(body.get('home_plmns',[])), 'serving_plmns':plmns(body.get('serving_plmns',[]))}


def write_policy(db, user, body, *, sim_id=None, group_id=None):
    policy = policy_data(body)
    entry = db.execute('INSERT INTO network_policy_revisions (sim_id,group_id,policy,changed_by) '
                       'VALUES(?,?,?::jsonb,?) RETURNING revision',
                       (sim_id,group_id,store.encoded(policy),user['id'])).fetchone()
    audit(db,user,'network.policy',sim_id or group_id,str(entry['revision']))
    return entry['revision']


def configure(db, user, path, body, idem):
    if user['role'] != 'admin':
        raise APIError(403,'Administrator permissions are required')
    if not idem or len(idem)>200:
        raise APIError(400,'Required: Idempotency-Key')
    scope = 'POST' + path
    mark = store.fingerprint(body)
    with db.write_transaction():
        actor = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1',
                           (user['id'],)).fetchone()
        if actor is None or actor['role'] != 'admin':
            raise APIError(403,'Administrator permissions are required')
        user = actor
        saved = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           (user['id'],scope,idem)).fetchone()
        if saved:
            if mark != saved['fingerprint']:
                raise APIError(409,'Idempotency-Key was used with different content')
            return json.loads(saved['response'])
        if path == 'network/operator-registry':
            source, data = registry_data(body)
            response = db.execute('INSERT INTO network_registry_revisions (owner_id,source,data) '
                                  'VALUES(?,?,?::jsonb) RETURNING revision',(user['id'],source,store.encoded(data))).fetchone()
            audit(db,user,'network.registry',str(response['revision']))
        elif match := GROUP_PATH.fullmatch(path):
            row(db,'groups',match[1],user)
            response = {'revision':write_policy(db,user,body,group_id=match[1])}
        else:
            sim_id = SIM_PATH.fullmatch(path)[1]
            sim = row(db,'sims',sim_id,user)
            object_fields(body, ('evidence','policy'))
            if not body:
                raise ValueError('Network configuration is empty')
            response = {'id': sim_id}
            if 'evidence' in body:
                data = subscription_data(body['evidence'])
                stamp = store.identity_stamp({**sim,'sim_id':sim_id})
                db.execute(
                    'INSERT INTO network_sim_evidence (sim_id,identity_stamp,evidence,changed_by) VALUES(?,?,?::jsonb,?) '
                    'ON CONFLICT (sim_id) DO UPDATE SET identity_stamp=excluded.identity_stamp,'
                    'evidence=excluded.evidence,changed_by=excluded.changed_by,changed_at=clock_timestamp()',
                    (sim_id,stamp,store.encoded(data),user['id']),
                )
                audit(db,user,'network.subscription',sim_id)
            if 'policy' in body:
                response['revision'] = write_policy(db,user,body['policy'],sim_id=sim_id)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (user['id'],scope,idem,mark,store.encoded(response)))
    return response


def sim_visible(db, user, sim_id):
    if sim_id is None:
        return True
    try:
        row(db,'sims',sim_id,user)
    except APIError:
        return False
    return True


def display_reports(db, ids):
    reports = binding_reports(db, ids, include_local_card=True)
    gateway_gsm.supplement(db, reports)
    return reports


def scoped_snapshot(db, user, context, now, catalog, gateway=None):
    sim_id = context['sim_id'] or (gateway or {}).get('sim_id')
    if not sim_visible(db, user, sim_id):
        context = {**context, 'stamp':'hidden','sim_id':None,'sim_alias':None,'sim_group':None,
                   'imsi':None,'iccid':None,'provider_country':None}
        gateway = {'line_gsm_state': 'unknown', 'line_observed_at': None}
    elif (gateway and context['sim_id'] is None and gateway['desired_state'] == 'bound' and
          gateway['observed_state'] == 'bound'):
        context = store.confirmed_context(context, row(db, 'sims', gateway['sim_id'], user))
    return store.snapshot(db,context,now,catalog,gateway=gateway)


def summary(db, user, query, now, catalog):
    domain = query.get('domain','CS')
    if domain not in DOMAINS or query.get('roaming','') not in ('','home','roaming','unknown','conflict'):
        raise ValueError('Invalid network filter')
    for key in ('home_plmn','serving_plmn'):
        if query.get(key):
            numeric_plmn(query[key])
    scope, params = visibility(db,user,'lines')
    ids = db.execute(f'SELECT id FROM lines WHERE {scope} ORDER BY _row_order',params).fetchall()
    gateway_reports = display_reports(db, [entry['id'] for entry in ids])
    counts = dict.fromkeys(('home','roaming','unknown','conflict'),0)
    items = []
    sites = {}
    for entry in ids:
        line_id = entry['id']
        value = scoped_snapshot(db,user,store.line_context(db,line_id),now,catalog,gateway_reports.get(line_id))
        state = value['domains'][domain]
        fields = {'site_id':value['site_id'],'home_plmn':value['subscription']['home_plmn'],
                  'serving_plmn':value['serving']['plmn'],'roaming':state['roaming_state']}
        if any(query.get(field) and query[field] != field_value for field,field_value in fields.items()):
            continue
        counts[state['roaming_state']] += 1
        site = sites.setdefault(value['site_id'], {'site_id':value['site_id'],'site':value['site'],
                                                    'country':value['site_country'],'counts':dict.fromkeys(counts,0)})
        site['counts'][state['roaming_state']] += 1
        items.append({key:value[key] for key in ('line_id','ordinal','gateway','site','site_country','sim_alias',
                                                 'site_id','site_timezone','sim_id','gateway_report')} |
                     {**state, 'home_plmn':fields['home_plmn'],'home_operator':value['subscription']['home_operator'],
                      'serving_plmn':fields['serving_plmn'],'serving_operator':value['serving']['operator']})
    return {'items':items,'counts':counts,'counts_by_site':list(sites.values()),'domain':domain,
            'as_of':now.isoformat(),'total':len(items)}


def csv_summary(value):
    output = io.StringIO(newline='')
    fields = ('line_id','ordinal','gateway','site','site_country','sim_alias','home_plmn',
              'serving_plmn','registration_state','roaming_state','freshness','roaming_badge')
    writer = csv.writer(output)
    writer.writerow((*fields,'domain','policy','as_of','serving_operator'))
    for item in value['items']:
        cells = [item[field] for field in fields]
        cells += [value['domain'],item['policy']['verdict'],value['as_of'],item['serving_operator']]
        writer.writerow([("'" + cell if cell.lstrip().startswith(('=','+','-','@'))
                          or cell.startswith(('\t','\r','\n')) else cell)
                         if isinstance(cell,str) else cell for cell in cells])
    return output.getvalue().encode()


def read(db,user,path,query):
    with db.raw.transaction():
        db.execute('SET TRANSACTION ISOLATION LEVEL REPEATABLE READ READ ONLY')
        now, catalog = store.clock(db), store.registry(db)
        if match := LINE_PATH.fullmatch(path):
            line_id = match[1]
            row(db,'lines',line_id,user)
            if not match[2]:
                return scoped_snapshot(db,user,store.line_context(db,line_id),now,catalog,
                                       display_reports(db, [line_id]).get(line_id))
            raw = query.get('raw') == '1'
            if raw and user['role'] != 'admin':
                raise APIError(403,'Administrator permissions are required for raw observations')
            scope, params = visibility(db,user,'sims')
            records = db.execute(
                f'SELECT n.* FROM network_observations n WHERE n.line_id=? AND n.id<? '
                f'AND (n.sim_id IS NULL OR EXISTS (SELECT 1 FROM sims WHERE sims.id=n.sim_id AND {scope})) '
                'ORDER BY n.id DESC LIMIT 200', (line_id,cursor(query,'before',2**63-1),*params),
            ).fetchall()
            items = [store.public_report(r) | ({'raw':r['raw']} if raw else {}) for r in records]
            return {'items':items,'next_before':records[-1]['id'] if len(records)==200 else None}
        if match := SIM_PATH.fullmatch(path):
            sim = row(db,'sims',match[1],user)
            binding = db.execute("SELECT line_id FROM bindings WHERE sim_id=? AND desired_state='bound'",
                                 (sim['id'],)).fetchone()
            operator = store.subscription(db,{**sim,'sim_id':sim['id']},catalog)
            observed = None
            if binding:
                scope, params = visibility(db,user,'lines')
                visible_line = db.execute(f'SELECT id FROM lines WHERE id=? AND {scope}',(binding['line_id'],*params)).fetchone()
                if visible_line:
                    line_id = binding['line_id']
                    snapshot = scoped_snapshot(db,user,store.line_context(db,line_id),now,catalog,
                                               display_reports(db, [line_id]).get(line_id))
                    if snapshot['sim_id'] == sim['id']:
                        observed = snapshot
            return {'subscription':operator,'network':observed,'as_of':now.isoformat()}
        if path == 'network/operator-registry':
            if user['role'] != 'admin':
                raise APIError(403,'Administrator permissions are required')
            return catalog
        if path == 'network/events':
            scope, params = visibility(db,user,'lines')
            sim_scope, sim_params = visibility(db,user,'sims')
            events = db.execute(
                f'SELECT e.* FROM network_events e JOIN lines ON lines.id=e.line_id WHERE {scope} AND e.id>? '
                f'AND (e.sim_id IS NULL OR EXISTS (SELECT 1 FROM sims WHERE sims.id=e.sim_id AND {sim_scope})) '
                'ORDER BY e.id LIMIT 100', (*params,cursor(query,'after',0),*sim_params),
            ).fetchall()
            items = [{'id':e['id'],'line_id':e['line_id'],'kind':e['kind'],'created_at':e['created_at'].isoformat(),
                      'payload':e['payload']} for e in events]
            return {'items':items,'next_after':events[-1]['id'] if events else None}
        value = summary(db,user,query,now,catalog)
        if path == 'network/export':
            return csv_summary(value)
        start = cursor(query,'offset',0)
        limit = min(cursor(query,'limit',50) or 1,500)
        return {**value,'items':value['items'][start:start+limit], 'offset':start,'limit':limit}


def cursor(query, name, default):
    if name not in query:
        return default
    value = query[name]
    if not re.fullmatch(r'[0-9]{1,18}',value):
        raise ValueError('Invalid network cursor')
    return int(value)
