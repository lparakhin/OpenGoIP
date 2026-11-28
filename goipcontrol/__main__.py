import argparse
import getpass
import json
from pathlib import Path
import sqlite3

import psycopg
from pydantic import ValidationError

from portal.db import add_user, uid

from .activity import Scheduler
from .database import Connection, SchemaError, migrate, require_current_schema
from .jobs import JobQueue, QueueError
from .integrations import Worker
from .legacy_import import LegacyImportError, import_sqlite
from .settings import Settings


def main():
    parser = argparse.ArgumentParser(description='GoIP Control PostgreSQL administration')
    commands = parser.add_subparsers(dest='command', required=True)
    commands.add_parser('migrate', help='Apply database migrations')
    admin = commands.add_parser('init-admin', help='Create an administrator')
    admin.add_argument('username')
    legacy = commands.add_parser('import-sqlite', help='Import a validated SQLite backup into an empty database')
    legacy.add_argument('path', type=Path)
    enqueue = commands.add_parser('queue-simulation', help='Select a pending job for synthetic execution')
    enqueue.add_argument('job_id')
    commands.add_parser('run-simulation', help='Recover expired attempts and execute one synthetic job')
    commands.add_parser('subscription-tick', help='Plan due balance and activity jobs without transmitting')
    commands.add_parser('integration-tick', help='Send one due notification to a configured destination')
    args = parser.parse_args()
    try:
        settings = Settings()
        if args.command == 'migrate':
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
        elif args.command == 'integration-tick':
            with Connection(settings) as db:
                require_current_schema(db)
            print(json.dumps({'attempted': Worker(settings).tick()}))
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
    except (SchemaError, LegacyImportError, QueueError, ValueError) as error:
        parser.exit(1, f'{error}\n')
    except (psycopg.Error, sqlite3.Error):
        parser.exit(1, 'Database operation failed. Check connectivity, permissions, and data constraints.\n')


if __name__ == '__main__':
    main()
