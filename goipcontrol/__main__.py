import argparse
import getpass
import json
import logging
import os
from pathlib import Path
import sqlite3

import psycopg
from pydantic import ValidationError

from portal.db import add_user, uid

from .activity import Scheduler
from .database import Connection, SchemaError, migrate, require_current_schema
from .device_networks import listener_networks
from .device_setup import PORT as PROVISION_PORT
from .jobs import JobQueue, QueueError
from .integrations import Worker
from .legacy_import import LegacyImportError, import_sqlite
from . import postgres_backup
from .settings import Settings


def main():
    parser = argparse.ArgumentParser(description='GoIP Control PostgreSQL administration')
    commands = parser.add_subparsers(dest='command', required=True)
    from . import voice
    voice.arguments(commands)
    commands.add_parser('migrate', help='Apply database migrations')
    admin = commands.add_parser('init-admin', help='Create an administrator')
    admin.add_argument('username')
    legacy = commands.add_parser('import-sqlite', help='Import a validated SQLite backup into an empty database')
    legacy.add_argument('path', type=Path)
    enqueue = commands.add_parser('queue-simulation', help='Select a pending job for synthetic execution')
    enqueue.add_argument('job_id')
    commands.add_parser('run-simulation', help='Recover expired attempts and execute one synthetic job')
    commands.add_parser('subscription-tick', help='Plan due balance and activity jobs without transmitting')
    lookup = commands.add_parser('cell-lookup', help='Configure or run WLOC gateway cell lookup')
    lookup.add_argument('action', nargs='?', default='run', choices=('enable', 'disable', 'status', 'run'))
    commands.add_parser('telegram-forward', help='Deliver incoming SMS to administrator-approved Telegram chats')
    commands.add_parser('integration-tick', help='Send one due notification to a configured destination')
    commands.add_parser('prune-device-connections', help='Prune connection logs and integration history')
    commands.add_parser('sync-pptp-accounts', help='Update native PPTP accounts from device inventory')
    server = commands.add_parser('serve', help='Run the ASGI portal with redacted access logs')
    server.add_argument('--host', default='127.0.0.1')
    server.add_argument('--port', type=int, default=8080)
    listener = commands.add_parser('gateway-listen', help='Accept native gateway registration')
    listener.add_argument('--host')
    source_help = ('Comma-separated list of admitted source IPv4 addresses or CIDR networks. '
                   'Defaults to GOIP_DEVICE_NETWORK.')
    listener.add_argument('--allow-network', help=source_help)
    listener.add_argument('--sms-port', type=int, default=44444)
    listener.add_argument('--radmin-port', type=int, default=1920)
    sim_listener = commands.add_parser('remote-sim-listen', help='Accept native Remote SIM registration')
    sim_listener.add_argument('--host')
    sim_listener.add_argument('--allow-network', help=source_help)
    provision = commands.add_parser('provision-listen', help='Serve Auto-provision profiles on the device network')
    provision.add_argument('--host')
    provision.add_argument('--allow-network', help=source_help)
    backup = commands.add_parser('postgres-backup', help='Create, verify, or restore a PostgreSQL backup bundle')
    backup.add_argument('action', choices=('create','verify','restore'))
    backup.add_argument('directory', type=Path)
    args = parser.parse_args()
    try:
        if args.command == 'postgres-backup' and args.action == 'verify':
            print(json.dumps(postgres_backup.verify(args.directory)))
            return
        settings = Settings(_secrets_dir=os.environ.get('GOIP_SECRETS_DIR'))
        if args.command in ('gateway-listen', 'remote-sim-listen', 'provision-listen'):
            args.host = args.host or settings.server_ipv4 or '127.0.0.1'
            args.allow_network = listener_networks(
                args.host, args.allow_network or os.environ.get('GOIP_DEVICE_NETWORK'))
        if args.command in ('voice-line', 'voice-status', 'voice-listen'):
            voice.command(settings, args)
        elif args.command == 'migrate':
            migrate(settings)
            print('Database migrations are current.')
        elif args.command == 'init-admin':
            password = getpass.getpass('New password (minimum 12 characters): ')
            with Connection(settings) as db, db.write_transaction():
                require_current_schema(db)
                add_user(db, args.username, password, 'admin')
            print('Administrator created.')
        elif args.command == 'import-sqlite':
            print(json.dumps(import_sqlite(args.path, settings), sort_keys=True))
        elif args.command == 'queue-simulation':
            JobQueue(settings).queue_simulation(args.job_id)
            print('Job queued for synthetic execution.')
        elif args.command == 'subscription-tick':
            with Connection(settings) as db:
                require_current_schema(db)
            print(json.dumps({'created': len(Scheduler(settings).tick())}))
        elif args.command == 'cell-lookup':
            from .cell_locations import command
            command(settings, args.action)
        elif args.command == 'telegram-forward':
            from threading import Thread
            from time import sleep

            from . import telegram_monitor

            with Connection(settings) as db:
                require_current_schema(db)
            worker = Worker(settings, forwarding_only=True)
            monitor = Thread(target=telegram_monitor.run, args=(settings,), name='telegram-monitor', daemon=True)
            monitor.start()
            while monitor.is_alive():
                sleep(1 if worker.tick() else 2)
            raise RuntimeError("Telegram monitor stopped")
        elif args.command == 'integration-tick':
            with Connection(settings) as db:
                require_current_schema(db)
            print(json.dumps({'attempted': Worker(settings).tick()}))
        elif args.command == 'postgres-backup':
            action = postgres_backup.create if args.action == 'create' else postgres_backup.restore
            print(json.dumps(action(settings, args.directory)))
        elif args.command == 'prune-device-connections':
            from .device_connections import prune

            prune(settings)
        elif args.command == 'sync-pptp-accounts':
            from portal.resources import APIError
            from .pptp_api import synchronize

            try:
                synchronize(settings)
            except (APIError, OSError, ValueError):
                parser.exit(1, 'PPTP account synchronization failed. Check the management socket and RADMIN credentials.\n')
        elif args.command == 'gateway-listen':
            import asyncio
            from .gateway_listener import listen

            if settings.gateway_wrapping_key is None:
                raise ValueError('Set GOIP_GATEWAY_WRAPPING_KEY before starting the gateway listener.')
            logging.basicConfig(format='%(message)s', level=logging.INFO)
            asyncio.run(listen(settings, args.host, args.sms_port, args.radmin_port, args.allow_network))
        elif args.command == 'remote-sim-listen':
            import asyncio
            from .remote_sim_listener import listen

            if settings.gateway_wrapping_key is None:
                raise ValueError('Set GOIP_GATEWAY_WRAPPING_KEY before starting the Remote SIM listener.')
            logging.basicConfig(format='%(message)s', level=logging.INFO)
            asyncio.run(listen(settings, args.host, args.allow_network))
        elif args.command == 'provision-listen':
            logging.basicConfig(format='%(message)s', level=logging.INFO)
            from uvicorn import run
            from .provision_listener import create_app

            if settings.gateway_wrapping_key is None:
                raise ValueError('Set GOIP_GATEWAY_WRAPPING_KEY before starting the Auto-provision listener.')
            run(create_app(settings, args.allow_network), host=args.host, port=PROVISION_PORT,
                access_log=False, proxy_headers=False, limit_concurrency=64)
        elif args.command == 'serve':
            from uvicorn import run
            from .app import create_app

            logging.basicConfig(format='%(message)s', level=logging.INFO)
            run(create_app(settings), host=args.host, port=args.port, access_log=False,
                forwarded_allow_ips=os.environ.get('FORWARDED_ALLOW_IPS','127.0.0.1'))
        else:
            queue = JobQueue(settings)
            recovered = queue.recover()
            lease = queue.claim('simulation-' + uid())
            outcome = None
            if lease is not None:
                outcome = queue.finish(lease, 'simulated') if queue.start(lease) else 'failed'
            print(json.dumps({'recovered': recovered, 'job_id': lease.job_id if lease else None, 'outcome': outcome}))
    except ValidationError:
        parser.exit(1, 'Check the GOIP_DATABASE_URL and GOIP_SECURE_COOKIE settings.\n')
    except (SchemaError, LegacyImportError, QueueError, postgres_backup.BackupError, ValueError) as error:
        parser.exit(1, f'{error}\n')
    except (psycopg.Error, sqlite3.Error, OSError):
        parser.exit(1, 'Database operation failed. Check connectivity, permissions, and data constraints.\n')


if __name__ == '__main__':
    main()
