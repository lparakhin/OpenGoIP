"""Scoped balance, activity, and SIM summary routes."""
import csv
from io import StringIO
import json
import re

from goipcore.subscription import activity_action, balance_profile, fields, integer, next_occurrence, string
from portal.db import uid
from portal.permissions import visibility
from portal.resources import APIError, audit, row

from .gateway_sim import binding_reports
from . import activity, balance, free_calls, network_store, physical_sim
from .jobs import QueueError
from .subscription_store import binding_for, live_context


ROOT = '/api/v1/'
SIM = re.compile(r'sims/([^/]+)/(balances|balance-queries|balance-override|activity)')
POLICY = re.compile(r'sim-activity-policies/([^/]+)(?:/(preview|enable|pause|run))?')
RUN = re.compile(r'sim-activity-runs/([^/]+)(?:/(cancel))?')
CALL_NUMBER = re.compile(r'free-call-destinations/([^/]+)(?:/(approve|retire))?')
PATHS = ('sims/summary', 'sims/summary/export', 'balance-profiles', 'sim-activity-policies', 'sim-activity-runs',
         'subscription/events', 'free-call-destinations', 'free-call-operators')


def handles(path):
    tail = path.removeprefix(ROOT)
    return tail in PATHS or any(pattern.fullmatch(tail) for pattern in (SIM, POLICY, RUN, CALL_NUMBER))


def visible_sims(db, user, params=None):
    condition, args = visibility(db, user, 'sims')
    filters = []
    values = list(args)
    for name in ('group_id', 'source_id'):
        if params and name in params:
            filters.append(f'sims.{name}=?')
            values.append(params[name])
    extra = ''.join(' AND ' + clause for clause in filters)
    return db.execute(
        'SELECT card.*,inv.bank_iccid,inv.bank_imsi,o.slot_id IS NOT NULL AS bank_reported '
        f'FROM (SELECT sims.* FROM sims WHERE ({condition}){extra}) card '
        'JOIN current_sim_inventory inv ON inv.id=card.id '
        'LEFT JOIN current_slot_reports o ON o.slot_id=card.slot_id ORDER BY card._row_order', values,
    ).fetchall()


def cursor(query, name, default, maximum=2**31 - 1):
    try:
        return min(max(0, int(query.get(name, default))), maximum)
    except ValueError as error:
        raise APIError(422, 'Invalid subscription page') from error


def page(items, query):
    limit = max(1, cursor(query, 'limit', 50, 500))
    offset = cursor(query, 'offset', 0)
    return {'items': items[offset:offset+limit], 'total': len(items), 'limit': limit, 'offset': offset}


def policy_read(db, user, ident):
    policy = db.execute('SELECT * FROM activity_policies WHERE id=? AND retired_at IS NULL', (ident,)).fetchone()
    if policy is None:
        raise APIError(404, 'Activity policy not found')
    if policy['scope'] != 'all':
        row(db, 'groups' if policy['scope'] == 'group' else 'sims', policy['subject'], user)
    elif user['role'] != 'admin' and not visible_sims(db, user):
        raise APIError(404, 'Activity policy not found')
    return policy


def public_policy(policy, full=False):
    result = balance.serial({field: policy[field] for field in ('id','name','scope','subject','revision','enabled','effective_at')})
    if full:
        result['spec'] = policy['spec']
    return result


def run_public(run, administrative=False):
    columns = ('id','policy_id','revision','sim_id','line_id','job_id','kind','occurrence','deadline','state','reason',
               'dispatched_at','completed_at')
    public = balance.serial({key: run[key] for key in columns})
    if not administrative and public['reason'].startswith('organic_sms:'):
        public['reason'] = 'organic_sms'
    if administrative:
        public['destination'] = run['destination'] or None
        if run['kind'] == 'call':
            public['call_destination_id'] = run['call_destination_id']
    return public


def activity_for(db, sim, now):
    policy = activity.effective(db, sim)
    rows = db.execute('SELECT * FROM activity_runs WHERE sim_id=? ORDER BY occurrence DESC,id DESC LIMIT 50', (sim['id'],)).fetchall()
    actions = {}
    enabled = bool(policy and activity.policy_actor(db, policy, sim) and sim['enabled'])
    for kind, config in (policy['spec']['actions'].items() if policy else ()):
        latest = next((run for run in rows if run['kind'] == kind and run['revision'] == policy['revision']
                       and run['policy_id'] == policy['id']), None)
        successful = next((run['completed_at'] for run in rows if run['kind'] == kind and run['state'] in ('succeeded','skipped_covered')), None)
        latest_state = ('disabled' if not enabled else 'overdue' if latest and latest['deadline'] <= now and latest['completed_at'] is None
                        else latest['state'] if latest else 'no_history')
        overdue = max(0, int((now - latest['deadline']).total_seconds())) if latest_state == 'overdue' else 0
        actions[kind] = {'state': latest_state, 'last_success': successful.isoformat() if successful else None,
                         'overdue_seconds': overdue,
                         'last_run': run_public(latest) if latest else None,
                         'next_due': next_occurrence(config, policy['effective_at'],
                         (successful if config['mode']=='inactivity' and successful else latest['occurrence'] if latest else None),now).isoformat()
                         if enabled else None}
    severity = {'failed','unknown','overdue','blocked','blocked_capability'}
    states = [action_value['state'] for action_value in actions.values()]
    healthy = any(value in ('succeeded','skipped_covered') for value in states) and (
        policy['spec'].get('satisfy', 'all') == 'any' or all(value in ('succeeded','skipped_covered') for value in states)
    )
    state = ('disabled' if not enabled else 'healthy' if healthy else next((v for v in states if v in severity), None)
             or next((v for v in states if v != 'no_history'), 'no_history'))
    return {'state':state,'policy':public_policy(policy) if policy else None,'actions':actions,
            'history':[run_public(run) for run in rows]}


def summary_value(db, user, sim, now):
    bound = binding_for(db, sim['id'])
    try:
        line = row(db, 'lines', bound['line_id'], user) if bound else None
    except APIError:
        line, bound = None, None
    source = row(db, 'sim_sources', sim['source_id'], user) if sim['source_id'] else None
    native = binding_reports(db, [line['id']]).get(line['id']) if line else None
    network = None
    report = None
    if native and native['binding_id'] == bound['id'] and native['sim_id'] == sim['id']:
        report = network_store.display_snapshots(db, [line['id']], {line['id']: native}, now).get(line['id'])
    if report and report['sim_id'] == sim['id']:
        domain = report['domains']['CS']
        diagnostics = report['diagnostics']
        cell = next((item['values'] for item in diagnostics if item['kind'] == 'cell' and item['freshness'] == 'fresh'), None)
        signal = next((item['values'] for item in diagnostics if item['kind'] == 'signal' and item['freshness'] == 'fresh'), None)
        network = {**{key:domain[key] for key in ('registration_state','freshness','roaming_state','roaming_badge','roaming_basis','policy')},
                   'home':report['subscription']['home_plmn'],'serving':report['serving']['plmn'],
                   'serving_operator':report['serving']['operator'],
                   'observed_at':(domain['report']['observed_at'] or domain['report']['received_at']) if domain['report'] else domain.get('registration_observed_at'),
                   'gateway':report['gateway'],'gateway_id':line['device_id'],'site_id':report['site_id'],'cell':cell,'signal':signal}
    if native and native['binding_id'] == bound['id']:
        bound = {**bound, 'observed_state': native['observed_state'], 'state': native['binding_state']}
        if native['registration_state'] in ('registered', 'not_registered', 'denied'):
            if not network or network['freshness'] != 'fresh' or network['registration_state'] == 'unknown':
                network = {**(network or {}), 'registration_state': native['registration_state'],
                           'freshness': 'fresh', 'roaming_state': 'unknown',
                           'observed_at': native['gateway_observed_at'], 'gateway_id': line['device_id']}
            if network['registration_state'] == 'denied' and (reject := native['registration_reject']):
                network.update(registration_reject=reject, observed_at=reject['observed_at'])
        elif native['binding_state'] == 'different_sim':
            network = None
    balance_value = balance.projection(db, sim, now)
    operations = activity_for(db, sim, now)
    critical = balance_value['health'] == 'critical' or (network and network['registration_state'] == 'denied') or operations['state'] in ('overdue','failed','unknown')
    overall = 'critical' if critical else ('healthy' if network and network['registration_state'].startswith('registered')
                                           and balance_value['health']=='healthy' and operations['state']=='healthy' else 'mixed')
    return {'id':sim['id'],'label':sim['label'],'group_id':sim['group_id'],'enabled':bool(sim['enabled']),
            'slot_id':sim['slot_id'],
            'imsi_suffix':sim['imsi'][-4:] if len(sim['imsi']) > 4 else None,
            'iccid_suffix':sim['iccid'][-4:] if len(sim['iccid']) > 4 else None,
            'source_id':sim['source_id'],'source':source['kind'] if source else None,
            'source_ready':bool(source and source['enabled']), 'provider_site_id':source['site_id'] if source else None,
            'binding':{key:bound.get(key) for key in ('id','line_id','generation','desired_state','observed_state','state')} if bound else None,
            'network':network or {'registration_state':'not_observed' if bound else 'unbound','freshness':'unknown','roaming_state':'unknown'},
            'balance':{key:balance_value[key] for key in ('state','health','current','last_known')},
            'activity':{key:operations[key] for key in ('state','policy','actions')},'overall':overall}


def summarize(db, user, query, now):
    entries = []
    search = query.get('q','').casefold()
    sims = visible_sims(db, user, query)
    reads = physical_sim.bank_usim_reads(db, [s['id'] for s in sims if s['bank_iccid']])
    for sim in sims:
        if search and search not in sim['label'].casefold():
            continue
        entry = summary_value(db,user,sim,now)
        if sim['bank_reported']:
            for field in ('iccid', 'imsi'):
                value = sim['bank_' + field]
                entry[field + '_suffix'] = value[-4:] if value else None
        if read := reads.get((sim['id'], sim['slot_id'], sim['bank_iccid'])):
            entry['imsi_suffix'] = read['imsi'][-4:]
        facts = {'source':entry['source'],'site_id':entry['network'].get('site_id'),'home':entry['network'].get('home'),
                 'serving':entry['network'].get('serving'),'line_id':(entry['binding'] or {}).get('line_id'),
                 'gateway_id':entry['network'].get('gateway_id'),'balance_health':entry['balance']['health'],
                 'roaming':entry['network']['roaming_state'],'network':entry['network']['registration_state'],
                 'freshness':entry['network']['freshness'],'balance':entry['balance']['state'],'activity':entry['activity']['state'],
                 'policy_id':(entry['activity']['policy'] or {}).get('id')}
        if all(field not in query or query[field] == value for field, value in facts.items()):
            entries.append(entry)
    return entries


def export(entries):
    output=StringIO()
    writer=csv.writer(output)
    writer.writerow(['SIM','Source','Registration','Roaming','Balance condition','Amount','Currency','Activity','Serving operator','Serving PLMN'])
    for entry in entries:
        main = next((wallet for wallet in (entry['balance']['current'] or {}).get('wallets',[]) if wallet['kind']=='main'), {})
        operator = entry['network'].get('serving_operator') or ''
        if operator.lstrip().startswith(('=','+','-','@')):
            operator = "'" + operator
        label = entry['label']
        if label.lstrip().startswith(('=','+','-','@')):
            label = "'" + label
        writer.writerow([label,entry['source'],entry['network']['registration_state'],entry['network']['roaming_state'],
                         entry['balance']['state'], main.get('amount'),main.get('unit'),entry['activity']['state'],
                         operator,entry['network'].get('serving')])
    return output.getvalue().encode('utf-8')


def coverage(db, user, policy):
    relevant = []
    for sim in visible_sims(db, user):
        selector = activity.effective(db, sim)
        if selector and selector['id']==policy['id']:
            excluded = sim['id'] in policy['spec'].get('exclude', [])
            state = 'excluded' if excluded else 'disabled' if not sim['enabled'] else 'bound' if binding_for(db,sim['id']) else 'unbound'
            relevant.append({'sim_id':sim['id'],'label':sim['label'],'state':state})
    return {'items': relevant, 'total': len(relevant), 'line_pool_size': len(policy['spec'].get('line_pool', []))}


def read(db, user, path, query):
    path = path.removeprefix(ROOT)
    now = network_store.clock(db)
    if path == 'free-call-operators':
        require_admin(user)
        search = query.get('q', '').strip()
        if len(search) > 160 or query.get('view', 'directory') not in ('directory', 'catalog'):
            raise APIError(422, 'Invalid operator search')
        return page(free_calls.operator_directory(db, now, search, catalog=query.get('view') == 'catalog'), query)
    if path == 'free-call-destinations':
        require_admin(user)
        kind = query.get('kind')
        if kind not in (None, 'home', 'roaming'):
            raise APIError(422, 'Invalid free call number type')
        records = db.execute('SELECT * FROM free_call_destinations ORDER BY retired_at NULLS FIRST, '
                             'all_roaming_networks DESC,approved_at NULLS FIRST,observed_at DESC,priority,id')
        items = (record for record in records if all(key not in query or record[key] == query[key]
                 for key in ('home_plmn', 'brand', 'serving_plmn'))
                 and (kind is None or free_calls.number_kind(record) == kind))
        labels = free_calls.operator_labels(db)
        public = (free_calls.directory_number(record, now, labels) for record in items)
        return page([item for item in public if 'state' not in query or item['state'] == query['state']], query)
    if match := CALL_NUMBER.fullmatch(path):
        require_admin(user)
        return free_calls.details(db,match[1],now)
    if path in ('sims/summary','sims/summary/export'):
        items = summarize(db,user,query,now)
        if path.endswith('/export'):
            return export(items)
        counters = {'total':len(items),'registered':sum(i['network']['registration_state'].startswith('registered') for i in items),
                    'searching':sum(i['network']['registration_state']=='searching' for i in items),
                    'denied':sum(i['network']['registration_state']=='denied' for i in items),
                    'unknown_or_stale':sum(i['network']['freshness'] in ('unknown','stale') for i in items),
                    'unbound':sum(i['binding'] is None for i in items),
                    'low_balance':sum(i['balance']['health']=='low' for i in items),
                    'critical_balance':sum(i['balance']['health']=='critical' for i in items),
                    'missing_balance':sum(i['balance']['current'] is None for i in items),
                    'due':sum(i['activity']['state'] in ('due','queued','waiting_binding','waiting_registration') for i in items),
                    'overdue':sum(i['activity']['state']=='overdue' for i in items),
                    'deferred_capacity':sum(i['activity']['state']=='deferred_capacity' for i in items),
                    'disabled_activity':sum(i['activity']['state']=='disabled' for i in items)}
        return {**page(items,query),'counts':counters}
    if path == 'balance-profiles':
        require_admin(user)
        return {'items':[balance.serial(value) for value in db.execute('SELECT * FROM balance_profiles ORDER BY code,revision DESC')]}
    if match := SIM.fullmatch(path):
        sim = row(db,'sims',match[1],user)
        return balance.projection(db,sim,now) if match[2]=='balances' else activity_for(db,sim,now)
    if match := POLICY.fullmatch(path):
        policy = policy_read(db,user,match[1])
        return coverage(db,user,policy) if match[2]=='preview' else public_policy(policy,user['role']=='admin')
    if path == 'sim-activity-policies':
        items = []
        for value in db.execute('SELECT id FROM activity_policies WHERE retired_at IS NULL ORDER BY name,id'):
            try:
                items.append(public_policy(policy_read(db,user,value['id']),user['role']=='admin'))
            except APIError:
                continue
        return page(items,query)
    if match := RUN.fullmatch(path):
        run = db.execute('SELECT * FROM activity_runs WHERE id=?',(match[1],)).fetchone()
        if run is None:
            raise APIError(404,'Activity run not found')
        row(db,'sims',run['sim_id'],user)
        result = run_public(run,user['role']=='admin')
        if run['kind'] == 'call':
            call = db.execute(
                'SELECT phase,rang_at,connected_at,closed_at,deadline,cancel_requested FROM activity_calls WHERE run_id=?',
                (run['id'],),
            ).fetchone()
            result['call'] = balance.serial(call) if call else None
        return result
    scope,args = visibility(db,user,'sims')
    if path=='subscription/events':
        after = cursor(query,'after',0,2**63-1)
        return {'items':[balance.serial(value) for value in db.execute(
            'SELECT e.* FROM subscription_events e JOIN sims ON sims.id=e.sim_id '
            f'WHERE {scope} AND e.id>? ORDER BY e.id LIMIT 200',(*args,after))]}
    kind = query.get('kind')
    if kind is not None and kind not in ('sms', 'call'):
        raise APIError(422, 'Select SMS or call activity')
    restriction = ' AND r.kind=?' if kind else ''
    return page([run_public(value,user['role']=='admin') for value in db.execute('SELECT r.* FROM activity_runs r '
                 f'JOIN sims ON sims.id=r.sim_id WHERE {scope}{restriction} ORDER BY occurrence DESC,id DESC',
                 (*args, kind) if kind else args)],query)


def require_admin(user):
    if user['role']!='admin':
        raise APIError(403,'Administrator permissions are required')


def specification(db,user,body):
    spec = fields(body,('actions',),('line_pool','exclude','satisfy','balance_rule'))
    actions = spec['actions']
    if not isinstance(actions,dict) or not actions or actions.keys()-{'sms','call'}:
        raise ValueError('Select one or both activity actions')
    for kind,data in actions.items():
        activity_action(kind,data)
    for key,table in (('line_pool','lines'),('exclude','sims')):
        values = spec.get(key,[])
        if not isinstance(values,list) or len(values)>100 or len(set(values))!=len(values):
            raise ValueError('Invalid activity scope list')
        for value in values:
            row(db,table,string(value,64),user)
    if spec.get('satisfy','all') not in ('all','any') or spec.get('balance_rule','observe') not in ('observe','block_critical','require_healthy'):
        raise ValueError('Invalid activity qualification policy')
    return spec


def save_history(db,user,ident):
    db.execute('INSERT INTO activity_policy_history (policy_id,revision,enabled,spec,actor_id) '
               'SELECT id,revision,enabled,spec,? FROM activity_policies WHERE id=?',(user['id'],ident))
    audit(db,user,'activity.policy_revision',ident)


def mutate(db,user,tail,method,body,now):
    if match := SIM.fullmatch(tail):
        sim = row(db,'sims',match[1],user)
        if match[2]=='balance-queries':
            fields(body,('method',))
            return balance.create_request(db,user,sim['id'],body['method'],now)
        require_admin(user)
        fields(body,('currency','amount','seconds'))
        if not re.fullmatch('[A-Z]{3}',string(body['currency'],3)):
            raise ValueError('Select the currency for the override')
        return balance.override(db,user,sim,body['currency'],string(body['amount'],24),integer(body['seconds'],60,604800),now)
    require_admin(user)
    if tail=='free-call-destinations':
        return free_calls.add(db,user,body,now)
    if match := CALL_NUMBER.fullmatch(tail):
        return free_calls.change(db,user,match[1],match[2],body,now)
    if tail=='balance-profiles':
        fields(body,('code','expected_revision','spec'))
        code = string(body['code'],48)
        expected = integer(body['expected_revision'],0,2**31-2)
        previous = db.execute('SELECT COALESCE(MAX(revision),0) AS revision FROM balance_profiles WHERE code=?',(code,)).fetchone()
        if expected!=previous['revision']:
            raise APIError(409,'The balance profile revision changed')
        profile = balance_profile(body['spec'])
        result = db.execute('INSERT INTO balance_profiles (code,revision,spec,actor_id) VALUES(?,?,?::jsonb,?) RETURNING id,revision',
                            (code,expected+1,network_store.encoded(profile),user['id'])).fetchone()
        audit(db,user,'balance.profile_revision',code)
        return result
    if tail=='sim-activity-policies':
        fields(body,('name','scope','subject','spec'))
        scope=body['scope']
        if scope not in ('all','sim','group') or (scope=='all' and body['subject']!=''):
            raise ValueError('Select the activity scope')
        subject = string(body['subject'],64) if scope!='all' else ''
        if scope!='all':
            row(db,'sims' if scope=='sim' else 'groups',subject,user)
        ident=uid()
        db.execute('INSERT INTO activity_policies (id,name,scope,subject,owner,revision,spec) VALUES(?,?,?,?,?,1,?::jsonb)',
                   (ident,string(body['name']),scope,subject,user['id'],network_store.encoded(specification(db,user,body['spec']))))
        save_history(db,user,ident)
        return public_policy(policy_read(db,user,ident),True)
    if match := POLICY.fullmatch(tail):
        policy=policy_read(db,user,match[1])
        expected=integer(body.get('expected_revision'),1,2**31-2)
        if policy['revision']!=expected:
            raise APIError(409,'The activity policy revision changed')
        if match[2]=='preview':
            fields(body,('expected_revision',))
            return coverage(db,user,policy)
        if match[2]=='run':
            fields(body,('expected_revision',))
            if not policy['enabled']:
                raise APIError(409,'Enable the policy before creating a run')
            created=[]
            for sim in visible_sims(db,user):
                selected=activity.effective(db,sim)
                if selected and selected['id']==policy['id'] and activity.policy_actor(db,selected,sim):
                    for kind,spec in selected['spec']['actions'].items():
                        ident=activity.materialize(db,sim,selected,kind,spec,now,force=True)
                        if ident:
                            created.append(ident)
            return {'id':policy['id'],'run_ids':created}
        if method=='DELETE':
            fields(body,('expected_revision',))
            db.execute('UPDATE activity_policies SET enabled=false,revision=revision+1,retired_at=? WHERE id=?',
                       (now,policy['id']))
            save_history(db,user,policy['id'])
            return {'id':policy['id'],'revision':expected+1,'retired':True}
        if method=='PATCH':
            fields(body,('expected_revision','name','spec'))
            db.execute('UPDATE activity_policies SET name=?,spec=?::jsonb,revision=revision+1,effective_at=?,enabled=false WHERE id=?',
                       (string(body['name']),network_store.encoded(specification(db,user,body['spec'])),now,policy['id']))
        else:
            fields(body,('expected_revision',))
            db.execute('UPDATE activity_policies SET enabled=?,revision=revision+1,effective_at=?,owner=? WHERE id=?',
                       (match[2]=='enable',now,user['id'],policy['id']))
        save_history(db,user,policy['id'])
        return public_policy(policy_read(db,user,policy['id']),True)
    if match := RUN.fullmatch(tail):
        fields(body,())
        updated=db.execute('UPDATE activity_calls SET cancel_requested=true WHERE run_id=? AND closed_at IS NULL',(match[1],))
        if not updated.rowcount:
            raise APIError(409,'There is no active owned call to cancel')
        audit(db,user,'activity.call_cancel',match[1])
        return {'id':match[1]}
    raise APIError(404,'Subscription operation not found')


def write(db,user,path,method,body,idem):
    if not idem or len(idem)>200:
        raise APIError(400,'Required: Idempotency-Key')
    scope=method+path
    digest=network_store.fingerprint(body)
    try:
        with db.write_transaction():
            live=db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1',(user['id'],)).fetchone()
            if not live or live['role']=='viewer':
                raise APIError(403,'An operator or administrator is required')
            tail=path.removeprefix(ROOT)
            if match:=SIM.fullmatch(tail):
                row(db,'sims',match[1],live)
                if match[2]!='balance-queries':
                    require_admin(live)
            else:
                require_admin(live)
            previous=db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                                (live['id'],scope,idem)).fetchone()
            if previous:
                if previous['fingerprint']!=digest:
                    raise APIError(409,'Idempotency-Key was used with different content')
                return json.loads(previous['response'])
            result=mutate(db,live,tail,method,body,network_store.clock(db))
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',(live['id'],scope,idem,digest,json.dumps(result)))
            return result
    except (ValueError,TypeError) as error:
        raise APIError(422,str(error)) from None
    except QueueError as error:
        raise APIError(409,str(error)) from None
    except db.integrity_error:
        raise APIError(409,'Subscription policy or ownership conflict') from None
