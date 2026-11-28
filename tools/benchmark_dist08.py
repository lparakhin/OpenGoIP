"""Run the fixed DIST-08 fixture against a disposable PostgreSQL schema on loopback."""

import argparse
import asyncio
from concurrent.futures import ThreadPoolExecutor
from contextlib import contextmanager
from dataclasses import dataclass
from datetime import UTC, datetime, timedelta
import json
from math import ceil
import os
from pathlib import Path
import platform
import resource
from secrets import token_urlsafe
import socket
import subprocess
from threading import Thread
from time import monotonic, sleep
from uuid import uuid4

import httpx2
import psycopg
from psycopg import sql
from psycopg.conninfo import make_conninfo
import uvicorn

from goipcontrol.activity import Scheduler
from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
from goipcontrol import network_store, subscription_api
from goipcontrol.settings import Settings
from goipcontrol.sms_lab import Admission
from goipcontrol.sms_worker import Datagram, OfflineSmsWorker
from goipcore.sms_wire import Profile
from goipcore.telemetry import EC25
from portal.api import create
from portal.db import add_user


ROOT = Path(__file__).resolve().parent
FIXTURE = json.loads((ROOT/'dist08_workload.json').read_text())
SUMMARY = '/api/v1/dashboards/summary'
LAB_KEY = 'dist08-fixture-only'
DESTINATION = '+12025550123'


@dataclass
class Line:
    ident: str
    wire: str
    site: str
    worker: OfflineSmsWorker
    peer: str = ''


def quantiles(samples):
    ordered = sorted(samples)
    return {'samples':len(ordered), 'p50':round(ordered[ceil(len(ordered)*0.50)-1],4),
            'p95':round(ordered[ceil(len(ordered)*0.95)-1],4), 'max':round(ordered[-1],4)}


def resource_limit(name):
    path = Path('/sys/fs/cgroup')/name
    return path.read_text().strip() if path.is_file() else None


def create_inventory(settings, password):
    with Connection(settings) as db, db.write_transaction():
        actor_id = add_user(db, 'dist08-admin', password, 'admin')
        actor = {'id':actor_id, 'username':'dist08-admin', 'role':'admin'}
        groups, sites = [], []
        for country in FIXTURE['sites']:
            group = create(db, actor, 'groups', {'name':'Fleet '+country})['id']
            site = create(db, actor, 'sites', {'name':'Site '+country,'country':country,
                                              'timezone':'UTC','group_id':group})['id']
            groups.append(group)
            sites.append(site)
        for index in range(1, FIXTURE['users']):
            reader = add_user(db, f'dist08-operator-{index}', password, 'operator')
            for group in groups:
                db.execute('INSERT INTO group_memberships(group_id,user_id) VALUES(?,?)',(group, reader))
        profiles = {ports: create(db, actor, 'device_profiles', {
            'code':f'dist08-{ports}','device_kind':'gateway','model':f'DIST-08 {ports}-port',
            'firmware':'Synthetic 1','evidence_kind':'synthetic','evidence_ref':'tools/dist08_workload.json',
            'capabilities':['sms.send','ussd.start','sim.bind'],
        })['id'] for ports in set(FIXTURE['gateway_ports'])}
        fleet = []
        for index, ports in enumerate(FIXTURE['gateway_ports']):
            site_slot = index % len(sites)
            site = sites[site_slot]
            group = groups[site_slot]
            device = create(db, actor, 'devices', {
                'name':f'DIST-08 gateway {index+1:02d}', 'kind':'gateway', 'model':f'DIST-08 {ports}-port',
                'firmware':'Synthetic 1', 'capacity':ports,'group_id':group,'site_id':site,'profile_id':profiles[ports],
            })['id']
            for line in db.execute('SELECT id,wire_id FROM lines WHERE device_id=? ORDER BY ordinal',(device,)):
                sim = create(db, actor, 'sims', {'label':f'DIST-08 SIM {len(fleet)+1:02d}','group_id':group})['id']
                binding = create(db, actor, 'bindings', {'line_id':line['id'],'sim_id':sim})['id']
                db.execute("UPDATE bindings SET observed_state='bound' WHERE id=?",(binding,))
                admission = Admission(line['id'],line['wire_id'],LAB_KEY.encode(),1,Profile('dist08',keepalive_seconds=180),
                                      modem_profiles=(EC25,))
                fleet.append(Line(line['id'],line['wire_id'],site,OfflineSmsWorker(settings,admission,'dist08')))
        for index in range(len(fleet),FIXTURE['sim_inventory']):
            create(db, actor, 'sims', {'label':f'DIST-08 spare {index+1:02d}','group_id':groups[index % len(groups)]})
    return actor, sites, fleet


def native_message(line, sequence):
    return f'RECEIVE:{sequence};id:{line.wire};password:{LAB_KEY};srcnum:{DESTINATION};msg:DIST08 fixture'.encode()


async def register(line, generation):
    line.peer = f'dist08-{line.ident}-{generation}'
    packet = f'req:1;id:{line.wire};pass:{LAB_KEY};gsm_status:LOGIN;signal:10;'.encode()
    if not await line.worker.receive(Datagram(line.peer,packet)):
        raise RuntimeError('Synthetic registration was not acknowledged')
    ticket = await line.worker.network_ticket(line.peer)
    now = datetime.now(UTC)
    await line.worker.observe_modem(ticket,'+COPS: 0,2,"00101",7',profile=EC25,form='query',observed_at=now)
    await line.worker.observe_modem(ticket,'+CREG: 1,1',profile=EC25,form='query',observed_at=now)
    return ticket


async def reconnect(fleet, generation):
    started = monotonic()
    await asyncio.gather(*(register(line,generation) for line in fleet))
    return round(monotonic()-started,4)


def seed_history(settings, fleet, actor):
    samples = FIXTURE['history_days']*24*FIXTURE['registration_samples_per_line_hour']
    hours = FIXTURE['history_days']*24
    with Connection(settings) as db, db.write_transaction():
        now = network_store.clock(db)
        for line in fleet:
            context = network_store.line_context(db,line.ident)
            db.execute(
                "INSERT INTO network_observations(line_id,sim_id,epoch,binding_id,binding_generation,context_stamp,kind,domain,source,profile,"
                "observed_at,received_at,valid_until,raw,normalized,fingerprint) "
                "SELECT s.line_id,?,s.epoch,?,?,?,'registration','CS','fixture_history','dist08',history.at,history.at,history.at+interval '3 minutes',"
                "'{}','{\"registration\":\"registered_home\"}', 'historic-'||sequence "
                "FROM sms_lab_sessions s CROSS JOIN generate_series(1,?) sequence "
                "CROSS JOIN LATERAL (SELECT ?::timestamptz-sequence*(interval '1 hour' / ?) AS at) history WHERE s.line_id=?",
                (context['sim_id'],context['binding_id'],context['binding_generation'],context['stamp'],samples,now,
                 FIXTURE['registration_samples_per_line_hour'],line.ident),
            )
        line_ids = [line.ident for line in fleet]
        kinds = (('sms.send',FIXTURE['historical_sms_jobs_per_hour']), ('ussd.start',FIXTURE['historical_ussd_jobs_per_hour']))
        for kind, rate in kinds:
            name = 'history-sms-' if kind=='sms.send' else 'history-ussd-'
            payload = ("INSERT INTO messages(id,direction,line_id,recipient,text,status,created_at) "
                       "SELECT ?||n,'outgoing',lines[1+mod(n,cardinality(lines))],?,'DIST08 fixture','simulated',to_char(stamp,'YYYY-MM-DD\"T\"HH24:MI:SS')||'+00:00' " if kind=='sms.send' else
                       "INSERT INTO ussd(id,line_id,command,status,created_at) "
                       "SELECT ?||n,lines[1+mod(n,cardinality(lines))],?,'simulated',to_char(stamp,'YYYY-MM-DD\"T\"HH24:MI:SS')||'+00:00' ")
            db.execute(payload+"FROM generate_series(1,?) n CROSS JOIN (SELECT ?::text[] AS lines) fleet "
                       "CROSS JOIN LATERAL (SELECT (?::timestamptz-n*(interval '1 hour' / ?)) AT TIME ZONE 'UTC' AS stamp) clock",
                       (name,DESTINATION if kind=='sms.send' else '*100#',hours*rate,line_ids,now,rate))
            table = 'messages' if kind=='sms.send' else 'ussd'
            db.execute(f"INSERT INTO jobs(id,kind,target_id,status,reason,payload,actor_id,created_at) "
                       f"SELECT id,?,id,'simulated','Synthetic history','{{}}',?,created_at FROM {table} WHERE id LIKE ?",
                       (kind,actor['id'],name+'%'))
        db.execute("UPDATE event_outbox e SET occurred_at=j.created_at::timestamptz FROM jobs j "
                   "WHERE j.id=e.job_id AND j.id LIKE 'history-%'")
        db.execute("UPDATE integration_events e SET occurred_at=j.created_at::timestamptz,recorded_at=j.created_at::timestamptz FROM jobs j "
                   "WHERE j.id=e.job_id AND j.id LIKE 'history-%'")
        rate = FIXTURE['historical_inbound_sms_per_hour']
        db.execute(
            "INSERT INTO sms_lab_events(epoch,kind,sequence,fingerprint,collision,metadata,text,received_at) "
            "SELECT s.epoch,'RECEIVE',-n,'history-'||n,false,'{}','DIST08 fixture',?::timestamptz-n*(interval '1 hour'/?) "
            "FROM generate_series(1,?) n CROSS JOIN (SELECT ?::text[] AS lines) fleet "
            "JOIN sms_lab_sessions s ON s.line_id=fleet.lines[1+mod(n,cardinality(fleet.lines))]",
            (now,rate,hours*rate,line_ids))
    with Connection(settings) as db:
        db.execute('ANALYZE')
        return {table: db.execute(f'SELECT COUNT(*) AS count FROM {table}').fetchone()['count']
                for table in ('network_observations','sms_lab_events','jobs','event_outbox','integration_events')}


@contextmanager
def portal(settings):
    with socket.socket() as listener:
        listener.bind(('127.0.0.1',0))
        server = uvicorn.Server(uvicorn.Config(create_app(settings),log_level='warning',access_log=False))
        thread = Thread(target=server.run,kwargs={'sockets':[listener]},daemon=True)
        thread.start()
        deadline = monotonic()+20
        try:
            while not server.started:
                if not thread.is_alive() or monotonic()>deadline:
                    raise RuntimeError('The local ASGI server did not start')
                sleep(0.02)
            yield f'http://127.0.0.1:{listener.getsockname()[1]}'
        finally:
            server.should_exit = True
            thread.join(15)


def login(client, name, password):
    result = client.post('/api/v1/login',json={'username':name,'password':password})
    result.raise_for_status()
    return {'X-CSRF-Token':result.json()['csrf']}


def snapshot(client, **filters):
    result = client.get(SUMMARY,params=filters)
    result.raise_for_status()
    return result.json()


def timed_snapshots(clients):
    def timed(client):
        start = monotonic()
        data = snapshot(client,period='24h')
        assert len(data['gateways'])==20 and len(data['lines'])==50
        return monotonic()-start
    with ThreadPoolExecutor(max_workers=len(clients)) as pool:
        return list(pool.map(timed,clients))


async def visibility(clients, fleet):
    interval = FIXTURE['poll_seconds']
    samples, read_times = [], []
    previous = None
    for wave in range(FIXTURE['visibility_waves']):
        baseline = sum(point['received'] or 0 for point in snapshot(clients[0],period='15m')['series'])
        if previous is not None:
            await asyncio.sleep(max(0,previous+interval-monotonic()))
        started = monotonic()
        affected = fleet[wave*2:wave*2+FIXTURE['messages_per_wave']]
        results = await asyncio.gather(*(line.worker.receive(Datagram(line.peer,native_message(line,wave+300))) for line in affected))
        if not all(results):
            raise RuntimeError('The synthetic inbound wave was not stored')
        previous = started
        await asyncio.sleep(max(0,started+interval-monotonic()))
        for offset in (0,interval):
            if offset:
                await asyncio.sleep(interval)
            begin_read = monotonic()
            with ThreadPoolExecutor(max_workers=len(clients)) as pool:
                pages = list(pool.map(lambda c:snapshot(c,period='15m'),clients))
            read_times.append(monotonic()-begin_read)
            if all(sum(point['received'] or 0 for point in page['series']) >= baseline+len(affected) for page in pages):
                samples.append(monotonic()-started)
                break
        else:
            raise RuntimeError('The current polling window did not expose the committed inbound events')
    return {'visibility_seconds':quantiles(samples), 'max_parallel_poll_seconds':round(max(read_times),4)}


def outage(settings, client, site, fleet):
    before = snapshot(client,site_id=site)
    affected = [line for line in fleet if line.site==site]
    prior_peer = affected[0].peer
    prior_ticket = asyncio.run(affected[0].worker.network_ticket(prior_peer))
    with Connection(settings) as db:
        db.execute("UPDATE sms_lab_sessions SET network_valid_until=clock_timestamp()-interval '1 second' "
                   "WHERE line_id=ANY(?)",([line.ident for line in affected],))
    failed = snapshot(client,site_id=site)
    incidents = [item for item in failed['incidents'] if item.get('kind')=='site_transport_expired']
    assert len(incidents)==1 and incidents[0]['affected_lines']==len(affected)
    assert all(line['freshness']=='stale' and line['status']!='denied' for line in failed['lines'])
    assert all(device['state']=='stale' for device in failed['gateways'])
    group = incidents[0]
    site_seconds = asyncio.run(reconnect(affected,2))
    recovered = snapshot(client,site_id=site)
    assert all(device['state']=='online' for device in recovered['gateways'])
    assert not any(item.get('kind')=='site_transport_expired' for item in recovered['incidents'])
    old_response = asyncio.run(affected[0].worker.observe_modem(prior_ticket,'+CREG: 1,3',profile=EC25,form='query',
                                                                observed_at=datetime.now(UTC)))
    assert old_response is None
    # Discard the prior steady observation for every line before the full reconnect.
    with Connection(settings) as db:
        db.execute("UPDATE sms_lab_sessions SET network_valid_until=clock_timestamp()-interval '1 second' WHERE retired_at IS NULL")
    all_seconds = asyncio.run(reconnect(fleet,3))
    restored = snapshot(client)
    assert all(device['state']=='online' for device in restored['gateways'])
    return {'site_devices':len(before['gateways']),'stale_lines':group['affected_lines'],'grouped_incidents':len(incidents),
            'false_denied':0,'site_reconnect_seconds':site_seconds,'full_reconnect_seconds':all_seconds,
            'old_epoch_rejected':True,'fleet_online':len(restored['gateways'])}


def due_burst(settings, actor, fleet, client):
    actions = {'sms':{'mode':'interval','seconds':60,'timezone':'UTC','destination':DESTINATION,
                      'qualify':'delivered','text':'Synthetic activity','grace':900,'backoff':5}}
    with Connection(settings) as db:
        for line in fleet:
            context = network_store.line_context(db,line.ident)
            policy = subscription_api.write(db,actor,'/api/v1/sim-activity-policies','POST',
                {'name':'DIST08 scheduled SMS','scope':'sim','subject':context['sim_id'],'spec':{'actions':actions}},uuid4().hex)
            subscription_api.write(db,actor,f"/api/v1/sim-activity-policies/{policy['id']}/enable",'POST',
                                   {'expected_revision':1},uuid4().hex)
        db.execute("UPDATE activity_policies SET effective_at=clock_timestamp()-interval '61 seconds'")
    started = monotonic()
    with ThreadPoolExecutor(max_workers=2) as pool:
        scheduling = pool.submit(Scheduler(settings).tick)
        read_start = monotonic()
        snapshot(client,period='15m')
        concurrent = monotonic()-read_start
        planned = scheduling.result()
    elapsed = monotonic()-started
    assert len(planned)==FIXTURE['scheduled_sms_due']
    duplicates = Scheduler(settings).tick()
    assert not duplicates
    with Connection(settings) as db:
        evidence = dict((item['state'],item['count']) for item in db.execute(
            'SELECT state,COUNT(*) AS count FROM activity_runs GROUP BY state'))
    assert evidence.get('queued')==len(planned),evidence
    return {'due':len(planned),'duration_seconds':round(elapsed,4),'concurrent_summary_seconds':round(concurrent,4),
            'duplicate_runs':len(duplicates),'states':evidence,'planned_per_second':round(len(planned)/elapsed,2)}


def benchmark(settings):
    started = monotonic()
    cpu_time = resource.getrusage(resource.RUSAGE_SELF)
    password = token_urlsafe(24)
    actor, sites, fleet = create_inventory(settings,password)
    register_seconds = asyncio.run(reconnect(fleet,1))
    histories = seed_history(settings,fleet,actor)
    with portal(settings) as url:
        clients = [httpx2.Client(base_url=url,timeout=40,trust_env=False) for _ in range(FIXTURE['users'])]
        try:
            for index, client in enumerate(clients):
                login(client,'dist08-admin' if index==0 else f'dist08-operator-{index}',password)
            browser = subprocess.run(['node',str(ROOT/'benchmark_dist08_browser.mjs')],check=True,text=True,
                input=json.dumps({'url':url,'cookies':[client.cookies['goip_session'] for client in clients],
                                  'cold':FIXTURE['browser_cold_rounds'],'warm':FIXTURE['browser_warm_rounds']}),
                stdout=subprocess.PIPE,timeout=180)
            rendered = json.loads(browser.stdout)
            api = [latency for _ in range(5) for latency in timed_snapshots(clients)]
            polling = asyncio.run(visibility(clients,fleet))
            disruption = outage(settings,clients[0],sites[0],fleet)
            burst = due_burst(settings,actor,fleet,clients[0])
        finally:
            for client in clients:
                client.close()
    with Connection(settings) as db:
        pg = db.execute('SELECT version() AS version').fetchone()['version']
        schema_bytes = db.execute('SELECT SUM(pg_total_relation_size(c.oid)) AS bytes FROM pg_class c JOIN pg_namespace n '
                                  "ON c.relnamespace=n.oid WHERE n.nspname=current_schema() AND c.relkind='r'").fetchone()['bytes']
        cache = db.execute('SELECT blks_hit,blks_read FROM pg_stat_database WHERE datname=current_database()').fetchone()
        totals = {table:db.execute(f'SELECT COUNT(*) AS count FROM {table}').fetchone()['count']
                  for table in ('network_observations','sms_lab_events','jobs','event_outbox','integration_events')}
    usage = resource.getrusage(resource.RUSAGE_SELF)
    children = resource.getrusage(resource.RUSAGE_CHILDREN)
    return {'fixture':FIXTURE['fixture'],'recorded_at':datetime.now(UTC).isoformat(),'workload':FIXTURE,
            'platform':{'python':platform.python_version(),'architecture':platform.machine(),'kernel':platform.release(),
                        'affinity_cpus':len(os.sched_getaffinity(0)),'cpu_max':resource_limit('cpu.max'),
                        'memory_max':resource_limit('memory.max'),'postgresql':pg,'chromium':rendered['browser'],
                        'cache':'New Chromium contexts for cold pages. Same context for warm refreshes. PostgreSQL warmed by fixture load.'},
            'duration_seconds':round(monotonic()-started,3),'initial_registration_seconds':register_seconds,
            'history_rows':histories,'final_rows':totals,'database_bytes':int(schema_bytes),'database_block_counters':cache,
            'application_cpu_seconds':round(usage.ru_utime+usage.ru_stime-cpu_time.ru_utime-cpu_time.ru_stime,3),
            'application_peak_rss_kib':usage.ru_maxrss,'child_peak_rss_kib':children.ru_maxrss,
            'browser_cold_seconds':quantiles(rendered['cold_seconds']),'browser_warm_seconds':quantiles(rendered['warm_seconds']),
            'parallel_api_response_seconds':quantiles(api), 'polling':polling,'site_outage':disruption,'due_burst':burst}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output',type=Path)
    args = parser.parse_args()
    dsn = os.environ['GOIP_TEST_DATABASE_URL']
    schema = 'goip_dist08_'+uuid4().hex
    with psycopg.connect(dsn,autocommit=True) as db:
        db.execute(sql.SQL('CREATE SCHEMA {}').format(sql.Identifier(schema)))
        try:
            settings = Settings(database_url=make_conninfo(dsn,options='-c search_path='+schema),secure_cookie=False)
            migrate(settings)
            evidence = json.dumps(benchmark(settings),indent=2)+'\n'
            if args.output:
                args.output.write_text(evidence,encoding='utf-8')
            else:
                print(evidence,end='')
        finally:
            db.execute(sql.SQL('DROP SCHEMA {} CASCADE').format(sql.Identifier(schema)))


if __name__=='__main__':
    main()
