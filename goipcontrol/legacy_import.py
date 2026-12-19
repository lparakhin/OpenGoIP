"""Validate and import one legacy Portal SQLite snapshot."""
from contextlib import closing
import re
import sqlite3
from pathlib import Path

from psycopg import sql

from .database import Connection, require_current_schema, WRITE_LOCK
from .jobs import DEVICE_RESTART_PROFILES, ENROLLED_SIM_PROFILE, GHSFVT_BENCH_PROFILE, RESTART_PROFILE, SLOT_RESTART_PROFILE
from .sms_profiles import GHSFVT_DIAL_BENCH, GHSFVT_M26_BENCH, GHSFVT_SMS_BENCH
from .settings import Settings


# Dependency order also preserves each table's insertion order during import.
TABLES = {
    'users': 'id username password role enabled created_at',
    'groups': 'id name description created_at',
    'devices': 'id name kind model firmware host serial capacity group_id secret_ref enabled transport_state last_seen created_at',
    'lines': 'id device_id ordinal wire_id gsm_state signal last_seen',
    'slots': 'id device_id ordinal presence',
    'sims': 'id label iccid imsi phone operator group_id slot_id enabled created_at',
    'bindings': 'id sim_id line_id desired_state observed_state generation created_at',
    'messages': 'id direction line_id sim_id recipient sender text status delivery_state created_at',
    'ussd': 'id line_id command status response created_at',
    'remotes': 'id device_id status expires_at created_at',
    'configs': 'id device_id name redacted_text source created_at',
    'schedules': 'id name group_id timezone interval_minutes enabled created_at',
    'contacts': 'id name phone group_id created_at',
    'templates': 'id name text created_at',
    'webhooks': 'id name url enabled created_at',
    'jobs': 'id kind target_id status reason payload actor_id created_at',
    'idempotency': 'actor_id scope idem fingerprint response',
    'audit': 'id actor action entity_id detail created_at',
    'settings': 'key value',
}
SOURCE_ONLY = {'sessions': 'token_hash user_id csrf expires', 'login_failures': 'ip at', 'schema_version': 'version'}
LOGIN_THROTTLE_FIELDS = 'scope expires_at failures last_failure retry_at attempt_id attempt_ip attempt_until'
HASH = re.compile(r'[0-9a-f]{32}:[0-9a-f]{128}')


class LegacyImportError(RuntimeError):
    pass


def validate(source: sqlite3.Connection):
    source.execute('PRAGMA trusted_schema=OFF')
    source.execute('BEGIN')
    tables = {
        name: kind for _, name, kind, *_ in source.execute('PRAGMA main.table_list')
        if not name.startswith('sqlite_')
    }
    expected = TABLES | SOURCE_ONLY
    if 'login_throttles' in tables:
        expected['login_throttles'] = LOGIN_THROTTLE_FIELDS
    if tables != dict.fromkeys(expected, 'table'):
        raise LegacyImportError('Unexpected tables in the SQLite snapshot')
    for table, columns in expected.items():
        actual = [column[1] for column in source.execute(f'PRAGMA main.table_xinfo({table})')]
        if actual != columns.split():
            raise LegacyImportError(f'Unexpected columns in SQLite table {table}')
    if source.execute('SELECT version FROM schema_version').fetchall() != [(1,)]:
        raise LegacyImportError('Unsupported SQLite schema version')
    if source.execute('PRAGMA integrity_check').fetchall() != [('ok',)]:
        raise LegacyImportError('SQLite integrity check failed')
    if source.execute('PRAGMA foreign_key_check').fetchone() is not None:
        raise LegacyImportError('SQLite foreign key check failed')
    for (password,) in source.execute('SELECT password FROM users'):
        if not isinstance(password, str) or not HASH.fullmatch(password):
            raise LegacyImportError('Invalid legacy password hash')


def import_sqlite(path: Path, settings: Settings) -> dict[str, int]:
    if not path.is_file():
        raise LegacyImportError('Select a regular SQLite backup file')
    with closing(sqlite3.connect(path.resolve().as_uri() + '?mode=ro', uri=True)) as source:
        validate(source)
        with Connection(settings) as target, target.raw.transaction():
            target.execute('SELECT pg_advisory_xact_lock(?)', (WRITE_LOCK,))
            require_current_schema(target)
            if target.execute('SELECT 1 FROM legacy_import').fetchone() is not None:
                raise LegacyImportError('The target database already has a legacy import')
            for table in (*TABLES, 'sessions', 'login_failures', 'login_throttles',
                          'sites', 'device_profiles', 'sim_sources'):
                if table == 'settings':
                    continue
                if table == 'device_profiles':
                    if target.execute('SELECT 1 FROM device_profiles WHERE id NOT IN (?,?,?,?,?,?,?,?,?) LIMIT 1',
                                      (ENROLLED_SIM_PROFILE, GHSFVT_BENCH_PROFILE, GHSFVT_SMS_BENCH,
                                       GHSFVT_DIAL_BENCH, GHSFVT_M26_BENCH, RESTART_PROFILE, SLOT_RESTART_PROFILE,
                                       *DEVICE_RESTART_PROFILES.values())).fetchone():
                        raise LegacyImportError('Import requires a new database')
                    continue
                query = sql.SQL('SELECT 1 FROM {} LIMIT 1').format(sql.Identifier(table))
                if target.raw.execute(query).fetchone() is not None:
                    raise LegacyImportError('Import requires a new database')

            counts = {}
            target.execute("SELECT set_config('goip.importing_legacy', 'on', true)")
            target.execute('DELETE FROM settings')
            for table, fields in TABLES.items():
                columns = fields.split()
                rows = source.execute(f'SELECT {", ".join(columns)} FROM {table} ORDER BY rowid')
                insert = sql.SQL('INSERT INTO {} ({}) VALUES ({})').format(
                    sql.Identifier(table),
                    sql.SQL(', ').join(map(sql.Identifier, columns)),
                    sql.SQL(', ').join(sql.Placeholder() for _ in columns),
                )
                with target.raw.cursor() as cursor:
                    cursor.executemany(insert, rows)
                    counts[table] = cursor.rowcount
            target.execute('INSERT INTO legacy_import(source_schema) VALUES(1)')
    return counts
