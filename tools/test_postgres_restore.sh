#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."

scratch="$(mktemp -d /tmp/goip-restore-XXXXXX)"
project="goiprestore$(python3 -c 'import secrets; print(secrets.token_hex(5))')"
export GOIP_PORTAL_ENV_FILE="$scratch/portal.env" GOIP_POSTGRES_ENV_FILE="$scratch/postgres.env"
export GOIP_PORTAL_IMAGE=opengoip-control-postgres:local
GOIP_PORTAL_PORT=$(python3 -c 'import socket; s = socket.socket(); s.bind(("127.0.0.1", 0)); print(s.getsockname()[1])')
export GOIP_PORTAL_PORT
compose=(docker compose --project-name "$project" --file compose.postgres.yaml)
cleanup() {
    "${compose[@]}" down --volumes --timeout 3 >/dev/null 2>&1 || true
    rm -r "$scratch"
}
trap cleanup EXIT

umask 077
app_password="$(python3 -c 'import secrets; print(secrets.token_hex(24))')"
printf 'POSTGRES_PASSWORD=%s\nGOIP_DB_APP_PASSWORD=%s\n' \
    "$(python3 -c 'import secrets; print(secrets.token_hex(24))')" "$app_password" > "$GOIP_POSTGRES_ENV_FILE"
printf 'GOIP_DATABASE_URL=postgresql://goip:%s@postgres/goip\nGOIP_SECURE_COOKIE=true\n' \
    "$app_password" > "$GOIP_PORTAL_ENV_FILE"
"${compose[@]}" config --quiet
if ! "${compose[@]}" up --detach --no-build; then
    "${compose[@]}" logs migrate >&2
    exit 1
fi
address="$("${compose[@]}" port portal 8080)"
for attempt in {1..40}; do
    if curl --fail --silent "http://$address/ready" >/dev/null; then
        break
    fi
    if [[ "$attempt" == 40 ]]; then
        echo "The PostgreSQL portal did not become ready."
        exit 1
    fi
    sleep 1
done

db() {
    "${compose[@]}" exec -T postgres psql -X -Atq -v ON_ERROR_STOP=1 --username postgres "$@"
}

# Seed one owned job and its triggered outbox events via the normal services.
"${compose[@]}" run --no-deps --rm -T --entrypoint /opt/goip-venv/bin/python portal - <<'PY'
from goipcontrol.database import Connection
from goipcontrol.settings import Settings
from goipcontrol import external_auth, integrations
from goipcontrol.network_store import clock
from portal.api import create
from portal.db import add_user

with Connection(Settings()) as db, db.write_transaction():
    actor = {'id':add_user(db,'restore-fixture','Synthetic backup fixture password','admin'),
             'username':'restore-fixture','role':'admin'}
    group = create(db,actor,'groups',{'name':'Restore fixture'})['id']
    device = create(db,actor,'devices',{'kind':'gateway','name':'Restore fixture gateway',
                                      'capacity':1,'group_id':group})['id']
    create(db,actor,'remotes',{'device_id':device})
    db.execute("INSERT INTO sessions VALUES('fixture-session',?,'fixture-csrf',9999999999)",(actor['id'],))
    principal = external_auth.add_principal(db,actor,{'label':'Restore client','groups':[group]})['id']
    external_auth.issue_token(db,actor,principal,{'scopes':['jobs.read'],'duration_seconds':600})
    channel = integrations.save(db,actor,{'name':'Restore webhook','principal_id':principal,'group_id':group,
        'provider':'webhook','destination':{'url':'https://example.com/fixture'},'secret_ref':'GOIP_INTEGRATION_SECRET_RESTORE',
        'key_id':'restore-test','event_types':['job.updated'],'enabled':True})
    integrations.test_delivery(db,actor,channel['id'],clock(db))
PY

# Confirm that the application database owner has no cluster administrator privileges.
owner_role=$(db --dbname goip --command "SELECT rolsuper OR rolcreatedb OR rolcreaterole FROM pg_roles WHERE rolname='goip'")
[[ "$owner_role" == f ]]
mkdir "$scratch/bundles"
archive_args=(run --no-deps --rm -T --user "$(id -u):$(id -g)" --volume "$scratch/bundles:/backup")
"${compose[@]}" "${archive_args[@]}" portal postgres-backup create /backup/verified > "$scratch/backup.json"
"${compose[@]}" "${archive_args[@]}" portal postgres-backup verify /backup/verified > "$scratch/verify.json"
cmp "$scratch/backup.json" "$scratch/verify.json"

db --dbname postgres --command 'CREATE DATABASE goip_restore OWNER goip'
export GOIP_DATABASE_URL="postgresql://goip:${app_password}@postgres/goip_restore"
"${compose[@]}" "${archive_args[@]}" --env GOIP_DATABASE_URL portal postgres-backup restore /backup/verified > "$scratch/restore.json"
cmp "$scratch/backup.json" "$scratch/restore.json"
cmp \
    <(db --dbname goip --command 'SELECT (SELECT COUNT(*) FROM jobs), (SELECT COUNT(*) FROM event_outbox), (SELECT COUNT(*) FROM integration_events), (SELECT COUNT(*) FROM integration_deliveries)') \
    <(db --dbname goip_restore --command 'SELECT (SELECT COUNT(*) FROM jobs), (SELECT COUNT(*) FROM event_outbox), (SELECT COUNT(*) FROM integration_events), (SELECT COUNT(*) FROM integration_deliveries)')
[[ "$(db --dbname goip_restore --command 'SELECT MAX(version),(SELECT COUNT(*) FROM sessions),(SELECT COUNT(*) FROM external_tokens WHERE revoked_at IS NULL),(SELECT COUNT(*) FROM integration_channels WHERE enabled OR inbound_enabled) FROM schema_version')" == '29|0|0|0' ]]
if "${compose[@]}" "${archive_args[@]}" --env GOIP_DATABASE_URL portal postgres-backup restore /backup/verified > "$scratch/refused.log" 2>&1; then
    echo 'Unexpected restore into a populated database.'
    exit 1
fi
grep -Fq 'Restore requires a new database' "$scratch/refused.log"
cp -r "$scratch/bundles/verified" "$scratch/bundles/tampered"
printf 'tamper' >> "$scratch/bundles/tampered/database.dump"
if "${compose[@]}" "${archive_args[@]}" portal postgres-backup verify /backup/tampered > "$scratch/tampered.log" 2>&1; then
    echo 'Unexpected verification of a changed backup.'
    exit 1
fi
grep -Fq 'backup checksum or file size differs' "$scratch/tampered.log"
curl --fail --silent "http://$address/ready"
printf '\n'
"${compose[@]}" stop --timeout 3 postgres >/dev/null
[[ "$(curl --silent --output /dev/null --write-out '%{http_code}' "http://$address/ready")" == 503 ]]
[[ "$(curl --silent --output /dev/null --write-out '%{http_code}' "http://$address/health")" == 200 ]]
cat "$scratch/backup.json"
printf '%s\n' 'Restored jobs, outbox events, and delivery records. Verified revocation, target isolation, checksum enforcement, and a database outage.'
