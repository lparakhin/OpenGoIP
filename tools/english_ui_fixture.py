"""Start an isolated local portal for the English DOM smoke test."""
from pathlib import Path
import argparse
import asyncio
from contextlib import closing
from datetime import datetime, timezone
import json
import os
import secrets
import socket
import subprocess
import sys
from functools import partial

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from portal.db import initialize, connect, add_user
from portal.http import Server

def write_credentials(state, password, port, scheme='http'):
    credentials = state / 'fixture.json'
    pending = credentials.with_suffix('.tmp')
    with os.fdopen(os.open(pending, os.O_CREAT | os.O_EXCL | os.O_WRONLY, 0o600), 'w') as handle:
        json.dump({'url': f'{scheme}://127.0.0.1:{port}', 'username': 'englishqa', 'password': password}, handle)
    pending.replace(credentials)


def sqlite_fixture(state, password, credentials):
    database = state / 'portal.db'
    initialize(database)
    with closing(connect(database)) as connection:
        add_user(connection, 'englishqa', password, 'admin')
    with Server(('127.0.0.1', 0), database) as server:
        credentials(server.server_port)
        server.serve_forever()


def seed_network_fixture(settings, actor):
    from goipcontrol import card_diagnostics, gateway_registration, gateway_sim, physical_sim
    from goipcontrol.database import Connection
    from goipcontrol.device_connections import rejected, write
    from goipcontrol.network_api import configure
    from goipcontrol.sms_lab import Admission
    from goipcontrol.sms_worker import Datagram, OfflineSmsWorker
    from goipcore.sms_wire import Profile, parse_event
    from goipcore.telemetry import EC25
    from portal.api import dispatch

    with Connection(settings) as db:
        def create(path, **body):
            return dispatch(db, actor, 'POST', '/api/v1/' + path, body, idem=secrets.token_hex(8))['id']

        group = create('groups', name='Network fixture')
        site = create('sites', name='Fixture site', country='RU', timezone='Europe/Moscow', group_id=group,
                      latitude=55.75, longitude=37.62, location_source='Synthetic coordinates')
        profile = create('device-profiles', code='dom-fixture', device_kind='gateway',
                         model='Fixture', firmware='1', evidence_kind='synthetic',
                         evidence_ref='DOM fixture', capabilities=['sms.send'])
        device = create('devices', name='Fixture gateway', kind='gateway', model='Fixture', firmware='1',
                        capacity=3, profile_id=profile, group_id=group, site_id=site)
        bank = create('devices', name='Fixture bank', kind='simbank', capacity=2, group_id=group)
        slot = db.execute('SELECT id FROM slots WHERE device_id=? AND ordinal=2', (bank,)).fetchone()
        create('sims', label='Free card', group_id=group, slot_id=slot['id'], imsi='001010000000999')
        write(db, 'radmin', 'tcp', 'accepted', ('198.51.100.74', 51234), device)
        rejected(settings, 'sim', 'tcp', ('198.51.100.75', 51235),
                 reason='signature_mismatch', wire_id=101, role=1, command=1)
        lines = db.execute('SELECT id,wire_id FROM lines WHERE device_id=? AND ordinal<3 ORDER BY ordinal', (device,)).fetchall()
        configure(db, actor, f'groups/{group}/roaming-policy', {'mode':'allowed'}, 'dom-policy')
        for index, line in enumerate(lines):
            sim = create('sims', label='Fixture subscription', group_id=group,
                         imsi=f'25001012345678{index}', iccid=f'891234567890123456{index}', phone='+12025550101')
            if index == 0:
                card = db.execute('SELECT id,iccid,imsi FROM sims WHERE id=?', (sim,)).fetchone()
                card_diagnostics.save_atr(db, card, bytes.fromhex('3B00'), 'sim_bank')
                for imsi in ('270020123456789', card['imsi']):
                    physical_sim.remember(db, sim, card['iccid'], imsi, datetime.now(timezone.utc), 'bank')
            binding = create('bindings', sim_id=sim, line_id=line['id'])
            db.execute("UPDATE bindings SET observed_state='bound' WHERE id=?", (binding,))
        gateway_registration.write(db, settings, actor, device, 'POST', {
            'protocol': 'sms', 'line': 3, 'wire_id': 'dom-sms', 'secret': 'fixture-sms', 'source_ip': '192.0.2.17',
        }, 'dom-sms', True)

    async def collect():
        for index, line in enumerate(lines):
            peer = 'network-dom-' + str(index)
            worker = OfflineSmsWorker(settings, Admission(line['id'], line['wire_id'], b'locked-fixture', 1,
                                      Profile('dom-fixture', keepalive_seconds=180), modem_profiles=(EC25,)), peer)
            packet = f"req:1;id:{line['wire_id']};pass:locked-fixture;".encode()
            await worker.receive(Datagram(peer, packet))
            ticket = await worker.network_ticket(peer)
            await worker.observe_modem(ticket, '+COPS: 0,2,"00102",0', profile=EC25, form='query',
                                       observed_at=datetime.now(timezone.utc))
            await worker.observe_modem(ticket, '+CREG: 2,5,"001A","00AB",0', profile=EC25, form='query',
                                       observed_at=datetime.now(timezone.utc))
            incoming = f"RECEIVE:3;id:{line['wire_id']};password:locked-fixture;srcnum:carrier;msg:Fixture text".encode()
            await worker.receive(Datagram(peer, incoming))
        with Connection(settings) as db:
            db.execute("UPDATE sms_lab_sessions SET network_valid_until=clock_timestamp()-interval '1 second' "
                       "WHERE peer='network-dom-1'")
    asyncio.run(collect())
    event = parse_event(
        b'req:1;id:dom-sms;pass:fixture-sms;gsm_status:LOGIN;signal:17;pro:Fixture carrier;'
        b'CELLINFO:LAC:001A,CELL ID:00AB;CGATT:Y;', Profile('dom-fixture'),
    )
    with Connection(settings) as db, db.write_transaction():
        credential = db.execute("SELECT * FROM gateway_credentials WHERE device_id=? AND protocol='sms' AND line=3",
                                (device,)).fetchone()
        peer = ('192.0.2.17', 1234)
        gateway_registration.record(db, credential['generation'], peer)
        gateway_sim.record(db, credential, event, peer)
        # Sparse report history with repeated logouts. No device traffic is sent.
        db.execute(
            "INSERT INTO device_connections(device_id,service,transport,result,endpoint,peer_ip,minute,"
            "last_at,reason,count) SELECT ?,'sim','tcp','observed',1,'192.0.2.17',"
            "date_trunc('minute',stamp),stamp,kind,n FROM generate_series(0,22,2) h "
            "CROSS JOIN (VALUES ('module_logout',3,4),('card_reset_relay',1,3),('module_login',1,1)) "
            "AS samples(kind,n,minutes) CROSS JOIN LATERAL "
            "(SELECT now()-h*interval '1 hour'-minutes*interval '1 minute' AS stamp) AS observed", (device,))

    def refresh(sequence):
        from dataclasses import replace
        with Connection(settings) as db, db.write_transaction():
            gateway_registration.record(db, credential['generation'], peer)
            gateway_sim.record(db, credential, replace(event, sequence=sequence), peer)
    return refresh


def postgres_fixture(password, credentials, tls_dir=None):
    import threading
    import psycopg
    from psycopg import sql
    from psycopg.conninfo import make_conninfo
    import uvicorn
    from goipcontrol.app import create_app
    from goipcontrol.database import Connection, migrate
    from goipcontrol.settings import Settings

    database_url = os.environ['GOIP_TEST_DATABASE_URL']
    schema = 'ui_' + secrets.token_hex(12)
    with psycopg.connect(database_url, autocommit=True) as db:
        db.execute(sql.SQL('CREATE SCHEMA {}').format(sql.Identifier(schema)))
    settings = Settings(database_url=make_conninfo(database_url, options='-c search_path='+schema),
                        secure_cookie=tls_dir is not None, gateway_wrapping_key=secrets.token_hex(32),
                        softsim_wrapping_key=secrets.token_hex(32), integration_wrapping_key=secrets.token_hex(32))
    try:
        migrate(settings)
        with Connection(settings) as connection:
            owner = add_user(connection, 'englishqa', password, 'admin')
            if tls_dir is not None:
                # Exercise the actual paginated endpoint and attachment in the isolated browser schema.
                connection.execute("""
                    -- The first three assignments have already been released.
                    ALTER SEQUENCE vowifi_binding_number RESTART WITH 4;
                    CREATE FUNCTION seed_ims_events() RETURNS TRIGGER LANGUAGE plpgsql AS $$
                    BEGIN
                        INSERT INTO vowifi_ims_events (line_id,seq,at,attempt,stage,detail)
                        -- Model a log after cleanup of its first 500 events.
                        SELECT NEW.id,n+500,'2026-12-19 09:57:39+00',1,'IKE_AUTH','Send request '||n||'.'
                        FROM generate_series(1,305) n;
                        INSERT INTO vowifi_ims_events VALUES
                            (NEW.id,806,'2026-12-19 09:57:40.500+00',1,'IKE_SA_INIT','Notify 14 (NO_PROPOSAL_CHOSEN)'),
                            (NEW.id,807,'2026-12-19 09:57:40.600+00',1,'IMS','Registration failed.');
                        UPDATE vowifi_ims_events
                        SET imsis=jsonb_build_object('assignment','001010000000801','bank','001010000000802',
                                                     'usim','655100000000803')
                        WHERE line_id=NEW.id AND seq=501;
                        RETURN NEW;
                    END $$;
                    CREATE TRIGGER seed_browser_history AFTER INSERT ON vowifi_lines
                        FOR EACH ROW WHEN (NEW.binding_number=4) EXECUTE FUNCTION seed_ims_events();
                """)
        refresh = seed_network_fixture(settings, {'id':owner,'username':'englishqa','role':'admin'})
        tls = {}
        if tls_dir is not None:
            cert, key = tls_dir / 'tls.crt', tls_dir / 'tls.key'
            subprocess.run(['openssl', 'req', '-x509', '-newkey', 'rsa:2048', '-nodes', '-days', '1',
                            '-subj', '/CN=127.0.0.1', '-addext', 'subjectAltName=IP:127.0.0.1',
                            '-keyout', str(key), '-out', str(cert)], check=True, capture_output=True)
            tls = {'ssl_certfile': str(cert), 'ssl_keyfile': str(key)}
        with socket.socket() as listener:
            listener.bind(('127.0.0.1', 0))
            listener.listen()
            config = uvicorn.Config(create_app(settings), access_log=False, log_level='warning', **tls)
            credentials(listener.getsockname()[1], 'https' if tls else 'http')
            # Keep the one simulated gateway registration current during
            # the full browser run, even on a slow host.
            stop = threading.Event()

            def heartbeat():
                sequence = 1
                while not stop.wait(25):
                    sequence += 1
                    refresh(sequence)

            thread = threading.Thread(target=heartbeat, daemon=True)
            thread.start()
            try:
                uvicorn.Server(config).run(sockets=[listener])
            finally:
                stop.set()
                thread.join()
    finally:
        with psycopg.connect(database_url, autocommit=True) as db:
            db.execute(sql.SQL('DROP SCHEMA {} CASCADE').format(sql.Identifier(schema)))


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--state', required=True)
    parser.add_argument('--backend', choices=('sqlite', 'postgres'), default='sqlite')
    parser.add_argument('--https', action='store_true')
    args = parser.parse_args()
    state = Path(args.state)
    state.mkdir(parents=True, exist_ok=True)
    password = secrets.token_urlsafe(24)
    credentials = partial(write_credentials, state, password)
    if args.backend == 'postgres':
        postgres_fixture(password, credentials, state if args.https else None)
    else:
        sqlite_fixture(state, password, credentials)

if __name__ == '__main__':
    main()
