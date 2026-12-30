"""Create and verify a private PostgreSQL database backup bundle."""

from contextlib import contextmanager
from datetime import UTC, datetime
from hashlib import file_digest
import json
import os
from pathlib import Path
import subprocess
from tempfile import NamedTemporaryFile

from psycopg.conninfo import conninfo_to_dict

from .database import Connection, MIGRATIONS, schema_versions


FORMAT = 1
ARCHIVE = 'database.dump'
MANIFEST = 'manifest.json'
VERSIONS = [migration.version for migration in MIGRATIONS]


class BackupError(RuntimeError):
    pass


@contextmanager
def client_environment(settings):
    options = conninfo_to_dict(settings.database_url.get_secret_value())
    options.setdefault('connect_timeout', '5')
    if any(value != value.strip() or '\n' in value or '\r' in value for value in options.values()):
        raise BackupError('Use a libpq connection profile without surrounding whitespace or newlines')
    with NamedTemporaryFile(mode='w', encoding='utf-8', prefix='goip-libpq-') as service:
        service.write('[goip_backup]\n')
        for name, value in options.items():
            service.write(name+'='+value+'\n')
        service.flush()
        yield {**os.environ, 'PGSERVICEFILE':service.name, 'PGSERVICE':'goip_backup'}


def client(command, *arguments, environment=None, incoming=None, outgoing=None):
    try:
        subprocess.run(
            [command, *arguments], env=environment, stdin=incoming if incoming is not None else subprocess.DEVNULL,
            stdout=outgoing if outgoing is not None else subprocess.DEVNULL, stderr=subprocess.DEVNULL,
            check=True, timeout=3600,
        )
    except FileNotFoundError:
        raise BackupError('Install the PostgreSQL client tools for this server version') from None
    except (OSError, subprocess.CalledProcessError, subprocess.TimeoutExpired):
        raise BackupError(f'{command} failed. Check database access, versions, and storage') from None


def valid_versions(versions):
    return isinstance(versions, list) and bool(versions) and versions == VERSIONS[:len(versions)]


def create(settings, destination):
    path = Path(destination)
    with Connection(settings) as db:
        versions = schema_versions(db)
        if not valid_versions(versions):
            raise BackupError('The database schema version is unsupported')
    path.mkdir(mode=0o700)
    archive, manifest = path / ARCHIVE, path / MANIFEST
    try:
        with open(archive, 'xb', opener=private_file) as stream, client_environment(settings) as environment:
            client('pg_dump', '--dbname=service=goip_backup', '--format=custom', '--no-owner', '--no-privileges', '--lock-wait-timeout=5s',
                   environment=environment, outgoing=stream)
        with Connection(settings) as db:
            if schema_versions(db) != versions:
                raise BackupError('The schema changed during backup')
        with archive.open('rb') as stream:
            digest = file_digest(stream, 'sha256').hexdigest()
        result = {'format':FORMAT, 'schema_versions':versions, 'created_at':datetime.now(UTC).isoformat(),
                  'bytes':archive.stat().st_size, 'sha256':digest}
        with open(manifest, 'x', encoding='utf-8', opener=private_file) as stream:
            stream.write(json.dumps(result, indent=2)+'\n')
        return result
    except Exception:
        archive.unlink(missing_ok=True)
        manifest.unlink(missing_ok=True)
        path.rmdir()
        raise


def private_file(path, flags):
    return os.open(path, flags, 0o600)


@contextmanager
def checked_archive(directory):
    path = Path(directory)
    metadata = path / MANIFEST
    bundle = path / ARCHIVE
    if metadata.is_symlink() or bundle.is_symlink() or not metadata.is_file() or not bundle.is_file():
        raise BackupError('The backup bundle must contain two regular files')
    if metadata.stat().st_size > 4096:
        raise BackupError('The backup manifest is too large')
    try:
        recorded = json.loads(metadata.read_text(encoding='utf-8'))
    except (UnicodeError, ValueError):
        raise BackupError('The backup manifest is invalid') from None
    if not isinstance(recorded, dict) or recorded.get('format') != FORMAT or not valid_versions(recorded.get('schema_versions')):
        raise BackupError('The backup manifest or schema version is unsupported')
    with bundle.open('rb') as stream:
        if (os.fstat(stream.fileno()).st_size != recorded.get('bytes')
                or file_digest(stream, 'sha256').hexdigest() != recorded.get('sha256')):
            raise BackupError('The backup checksum or file size differs from the manifest')
        stream.seek(0)
        yield recorded, stream


def verify(directory):
    with checked_archive(directory) as (recorded, stream):
        client('pg_restore', '--list', incoming=stream)
        return recorded


def empty_database(db):
    return not db.execute(
        "SELECT EXISTS(SELECT 1 FROM pg_namespace WHERE nspname <> 'public' AND nspname <> 'information_schema' "
        "AND nspname !~ '^pg_') OR EXISTS(SELECT 1 FROM pg_class WHERE relnamespace='public'::regnamespace) "
        "OR EXISTS(SELECT 1 FROM pg_proc WHERE pronamespace='public'::regnamespace) "
        "OR EXISTS(SELECT 1 FROM pg_type WHERE typnamespace='public'::regnamespace) "
        "OR EXISTS(SELECT 1 FROM pg_extension WHERE extname<>'plpgsql') AS occupied"
    ).fetchone()['occupied']


def pause_restored_access(db, version):
    if version >= 133:
        db.execute('UPDATE device_setup SET sip=false,token_id=NULL,last_download=NULL WHERE sip')
        db.execute('UPDATE voice_accounts SET provisioned_at=NULL')
    if version >= 132:
        # A database archive has neither a live SIP socket nor local WAV files.
        db.execute('DELETE FROM voice_registrations')
        db.execute('UPDATE voice_accounts SET enabled=false WHERE enabled')
        db.execute("UPDATE voice_calls SET status='interrupted',ended_at=clock_timestamp() WHERE ended_at IS NULL")
        db.execute('UPDATE voice_calls SET recording=NULL WHERE recording IS NOT NULL')
    if version >= 112:
        db.execute('DELETE FROM gateway_resources')
    if version >= 118:
        db.execute('UPDATE gateway_firmware SET ticket=NULL,expires_at=NULL,direct_source=NULL WHERE ticket IS NOT NULL')
    elif version >= 111:
        db.execute('UPDATE gateway_firmware SET ticket=NULL,expires_at=NULL WHERE ticket IS NOT NULL')
    if version >= 108:
        db.execute('UPDATE gateway_uptime SET modems=NULL,modems_checked_at=NULL,modems_at=NULL')
    if version >= 107:
        db.execute('UPDATE gateway_credentials SET telnet_peer_ip=NULL,telnet_connection_id=NULL '
                   'WHERE telnet_connection_id IS NOT NULL')
    if version >= 101:
        db.execute('DELETE FROM device_system_logs')
        db.execute('UPDATE gateway_credentials SET telnet_registered_at=NULL WHERE telnet_registered_at IS NOT NULL')
    if version >= 100:
        db.execute('DELETE FROM gateway_gsm_reads')
    if version >= 90:
        db.execute('DELETE FROM device_simtest')
    if version >= 80:
        db.execute('UPDATE gateway_uptime SET nonce=NULL,ciphertext=NULL,checked_at=NULL,result=NULL')
    db.execute('DELETE FROM sessions')
    if version >= 47:
        db.execute('DELETE FROM login_throttles')
    if version >= 5:
        db.execute("UPDATE remote_lab_leases SET state='revoked' WHERE state IN ('issued','ready','active')")
    if version >= 11:
        db.execute('UPDATE activity_policies SET enabled=false WHERE enabled')
    if version >= 15:
        db.execute('UPDATE external_tokens SET revoked_at=clock_timestamp() WHERE revoked_at IS NULL')
        db.execute('UPDATE integration_channels SET enabled=false,inbound_enabled=false,revision=revision+1 '
                   'WHERE enabled OR inbound_enabled')
    if version >= 60:
        db.execute('UPDATE gateway_credentials SET operator_format_generation=NULL,operator_restore_format=NULL,'
                   'toolkit_restore=NULL WHERE operator_format_generation IS NOT NULL OR toolkit_restore IS NOT NULL')
    if version >= 16:
        db.execute('UPDATE gateway_credentials SET last_seen=NULL WHERE last_seen IS NOT NULL')
    if version >= 17:
        db.execute('UPDATE remote_sim_credentials SET last_seen=NULL,last_command=NULL WHERE last_seen IS NOT NULL')
    if version >= 18:
        db.execute('UPDATE device_setup SET token_id=NULL,last_download=NULL WHERE token_id IS NOT NULL')
    if version >= 44:
        db.execute('DELETE FROM pptp_tunnel_sources')
    if version >= 55:
        db.execute('DELETE FROM telegram_monitors')
        db.execute('DELETE FROM telegram_snapshots')
    if version >= 65:
        db.execute('DELETE FROM line_pdp_status')
    if version >= 64:
        db.execute('DELETE FROM vowifi_workers')
        # A restore is not a reboot. Also disarm old interrupted rows before an upgrade.
        if version >= 77:
            db.execute("UPDATE vowifi_lines SET recovery_key=NULL,recovery_at=NULL,recovery_tries=0")
        db.execute("UPDATE vowifi_lines SET card_snapshot=NULL WHERE state='unknown'")
        if version >= 76:
            db.execute("UPDATE vowifi_lines SET restart_pending=FALSE WHERE restart_pending")
        db.execute("UPDATE vowifi_lines SET owner=NULL,lease_until=NULL,card_snapshot=NULL,state='unknown',"
                   "generation=generation+1,reason='Database restored. Check the operator session.',"
                   "updated_at=clock_timestamp() WHERE owner IS NOT NULL OR state IN ('queued','waiting')")


def restore(settings, directory):
    with checked_archive(directory) as (recorded, stream), client_environment(settings) as environment:
        with Connection(settings) as db:
            if not empty_database(db):
                raise BackupError('Restore requires a new database with an empty public schema')
        client('pg_restore', '--dbname=service=goip_backup', '--single-transaction', '--exit-on-error',
               '--no-owner', '--no-privileges', environment=environment, incoming=stream)
    with Connection(settings) as db, db.write_transaction():
        if schema_versions(db) != recorded['schema_versions']:
            raise BackupError('The restored schema version differs from the manifest')
        pause_restored_access(db, recorded['schema_versions'][-1])
    return recorded
