"""Redacted event projection and current object-scope checks."""

from portal.permissions import group_predicate, visibility
from portal.resources import APIError, row

from .external_auth import scope_stamp, make_cursor, read_cursor


EXACT_TYPES=('job.updated','sms.received','sms.delivery_state.changed','network.roaming.changed',
             'network.roaming.policy_blocked','ussd.updated','call.incoming','call.updated','binding.changed',
             'pcsc.agent.changed','pcsc.reader.changed','pcsc.lease.changed')


def matches_type(wanted,event_type):
    return wanted==event_type or (wanted in ('balance.*','sim.activity.*') and event_type.startswith(wanted[:-1]))


def add_inbound_event(db,message,context):
    if not context:
        return
    db.execute('INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,line_id,sim_id,source_key,occurred_at,data) '
               "SELECT 'sms.received','inbox',e.id::text,d.group_id,l.id,?,'inbox:'||e.id,e.received_at,'{}'::jsonb "
               'FROM sms_lab_events e CROSS JOIN lines l JOIN devices d ON d.id=l.device_id WHERE e.id=? AND l.id=? '
               'ON CONFLICT(source_key) DO NOTHING',(context['sim_id'],message,context['line_id']))


def public(event):
    resource_id=event['id'] if event['resource_type']=='inbox' else event['resource_id']
    return {'event_id':event['id'],'event_type':event['event_type'],'schema_version':1,
            'occurred_at':event['occurred_at'].isoformat(),'recorded_at':event['recorded_at'].isoformat(),
            'resource_type':event['resource_type'],'resource_id':resource_id,'resource_version':None,
            'correlation_id':event['job_id'] or event['id'],'causation_id':None,'line_id':event['line_id'],'sim_id':event['sim_id'],'data':event['data']}


def scope_sql(db,actor,*,group_id=None):
    pieces=[
        'integration_events.group_id=?' if group_id is not None else
        'EXISTS (SELECT 1 FROM group_memberships g WHERE g.group_id=integration_events.group_id AND g.user_id=?)',
        "(resource_type<>'pcsc_agent' OR EXISTS (SELECT 1 FROM pcsc_agents a WHERE a.id=resource_id "
        "AND a.group_id=integration_events.group_id))",
        "(resource_type NOT IN ('pcsc_reader','pcsc_lease') OR EXISTS (SELECT 1 FROM sim_sources s "
        "JOIN pcsc_readers r ON r.source_id=s.id JOIN pcsc_agents a ON a.id=r.agent_id "
        "WHERE s.id=resource_id AND a.group_id=s.group_id AND s.group_id=integration_events.group_id))",
        '(line_id IS NULL OR EXISTS (SELECT 1 FROM lines l JOIN devices d ON d.id=l.device_id '
        'WHERE l.id=integration_events.line_id AND d.group_id=integration_events.group_id))',
        '(sim_id IS NULL OR EXISTS (SELECT 1 FROM sims s WHERE s.id=integration_events.sim_id '
        'AND s.group_id=integration_events.group_id))',
        '(job_id IS NULL OR NOT EXISTS (SELECT 1 FROM job_plans p JOIN devices d ON d.id=p.device_id '
        'WHERE p.job_id=integration_events.job_id AND d.group_id IS DISTINCT FROM integration_events.group_id))',
        "(job_id IS NULL OR NOT EXISTS (SELECT 1 FROM jobs j LEFT JOIN remotes r ON j.kind='remote.open' AND j.target_id=r.id "
        "JOIN devices d ON d.id=CASE WHEN j.kind='remote.open' THEN r.device_id ELSE j.target_id END "
        "WHERE j.id=integration_events.job_id AND j.kind IN ('remote.open','device.reboot','device.config_backup') "
        'AND d.group_id IS DISTINCT FROM integration_events.group_id))',
    ]
    args=[group_id if group_id is not None else actor['id']]
    for key,table in (('line_id','lines'),('sim_id','sims'),('job_id','jobs')):
        criteria,params=(group_predicate(table,group_id,single_group=True) if group_id is not None
                         else visibility(db,actor,table))
        pieces.append(f'({key} IS NULL OR EXISTS (SELECT 1 FROM {table} WHERE {table}.id=integration_events.{key} AND {criteria}))')
        args.extend(params)
    return ' AND '.join(pieces),args


def allowed(db,actor,event,*,group_id=None):
    predicate,args=scope_sql(db,actor,group_id=group_id)
    return db.execute('SELECT 1 FROM integration_events WHERE seq=? AND '+predicate,(event['seq'],*args)).fetchone() is not None


def feed(db,actor,query,limit):
    if query.keys()-{'limit','cursor','group_id','event_type'}:
        raise APIError(422,'Use supported event filters')
    options={key:query[key] for key in ('group_id','event_type') if key in query}
    if 'group_id' in options:
        row(db,'groups',options['group_id'],actor)
    bound=['events',scope_stamp(db,actor),options]
    start=read_cursor(actor,bound,query.get('cursor')) or 0
    predicate,args=scope_sql(db,actor)
    terms=['seq>?',predicate]
    params=[start,*args]
    for key,value in options.items():
        terms.append(key+'=?')
        params.append(value)
    events=db.execute('SELECT * FROM integration_events WHERE '+' AND '.join(terms)+' ORDER BY seq LIMIT ?',
                      (*params,limit+1)).fetchall()
    rows=events[:limit]
    return {'items':[public(event) for event in rows],
            'cursor':make_cursor(actor,bound,rows[-1]['seq'] if rows else start),
            'has_more':len(events)>limit}
