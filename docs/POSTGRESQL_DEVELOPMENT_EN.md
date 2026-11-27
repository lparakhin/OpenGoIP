# FastAPI and PostgreSQL development

Use Python 3.12 or later and `uv`. Run the commands from the repository root. Use Docker for the local PostgreSQL instance and the integration tests.

## Start a local database

The commands below create a separate local database. Docker selects an unused loopback port. The commands generate a database password for this container.

```bash
export UV_CACHE_DIR="${UV_CACHE_DIR:-${TMPDIR:-/tmp}/opengoip-uv-cache}"
uv sync --locked
export POSTGRES_PASSWORD="$(python3 -c 'import secrets; print(secrets.token_urlsafe(24))')"
goip_db="$(docker run --detach --rm --publish 127.0.0.1::5432 \
    --env POSTGRES_PASSWORD --env POSTGRES_DB=goip_dev \
    postgres:17-alpine@sha256:f9cf3e1f0066f0eb0c48707d864f0ac5941e9ff454a072077d97a4d278d07d73)"
goip_address="$(docker port "$goip_db" 5432/tcp)"
export GOIP_DATABASE_URL="postgresql://postgres:${POSTGRES_PASSWORD}@${goip_address}/goip_dev"
unset POSTGRES_PASSWORD
docker exec "$goip_db" pg_isready -h 127.0.0.1 -U postgres -d goip_dev
```

When PostgreSQL accepts connections, apply the migrations. Create an administrator for a new installation. The command prompts for a password of at least 12 characters.

```bash
uv run --locked python -m goipcontrol migrate
uv run --locked python -m goipcontrol init-admin admin
```

Start the local portal. The loopback HTTP example permits a session cookie over local HTTP. HTTPS deployments use the default secure cookie setting.

```bash
GOIP_SECURE_COOKIE=false uv run --locked uvicorn goipcontrol.app:create_app \
    --factory --host 127.0.0.1 --port 8080 --no-access-log
```

Check `GET /health` for process liveness. Check `GET /ready` for PostgreSQL connectivity and the current schema. Open the root page and sign in. The API schema is available at `/openapi.json`.

To stop the local environment, stop Uvicorn and run `docker stop "$goip_db"` in the database shell. Docker removes the container and its temporary database. For a persistent deployment, provision PostgreSQL storage and supply a dedicated connection string through `GOIP_DATABASE_URL`.

## Import a SQLite snapshot

1. Stop legacy writes. Make a consistent backup with `python3 tools/backup.py data/portal.db /path/to/portal-backup.db`.
2. Prepare a new PostgreSQL database and apply the migrations. Import before you create an administrator.
3. Run `uv run --locked python -m goipcontrol import-sqlite /path/to/portal-backup.db`.
4. Compare the printed row counts with the source. Sign in again to verify the migrated user ID, role, and inventory. Keep the SQLite backup as the rollback point before cutover.

The command verifies SQLite schema version 1, tables, columns, integrity, foreign keys, and password hash format. It preserves existing IDs, password hashes, relations, history, and idempotency records. The import is atomic. Legacy sessions and IP login counters expire at cutover. A constraint error rolls back all imported rows. The command rejects an import into an occupied database.

After an upgrade or import, assign group memberships for operators and viewers. See [Inventory and jobs](INVENTORY_AND_JOBS_EN.md) for the procedure and the synthetic worker commands.

## Run integration checks

```bash
bash tools/test_postgres.sh
```

To exercise the browser DOM fixtures against Uvicorn and PostgreSQL, install the Node.js dependencies and run the following commands.

```bash
npm ci --no-audit --no-fund
bash tools/test_postgres.sh --ui
```

The runner uses a temporary database, password, and loopback port. It removes the container at exit. The existing `python3 tools/check_dev.py` command continues to run the SQLite and offline protocol checks.

See the [native SMS and USSD lab](SMS_USSD_LAB_EN.md) for the datagram fixtures and the schema 4 job and observation tables.
