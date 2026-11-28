# Deploy and recover GoIP Control

## Start the PostgreSQL portal

For a full VPS setup and optional GitHub Actions publication and rollout, use the [deployment guide](GITHUB_DEPLOYMENT_EN.md).

Use Docker Compose and the PostgreSQL deployment files. The PostgreSQL service uses a persistent volume and has no published database port. The migration service must finish successfully before Compose starts the portal. The application runs as a non-root user. Its database owner has permission to change the application schema. Cluster administration uses a separate account. [Compose configuration](../compose.postgres.yaml) · [Application image](../Dockerfile.postgres)

1. Create `data/ops` with mode `0700`.
2. Create `data/ops/postgres.env` and `data/ops/portal.env` with mode `0600`.
3. In `postgres.env`, set independent values for `POSTGRES_PASSWORD` and `GOIP_DB_APP_PASSWORD`.
4. In `portal.env`, set `GOIP_DATABASE_URL` to a libpq connection string for the `goip` user and the `goip` database on the `postgres` Compose service. Use the application password. Percent-encode special characters if you use a URL.
5. Keep `GOIP_SECURE_COOKIE=true`. Set `FORWARDED_ALLOW_IPS` to the exact address of the trusted TLS proxy as seen by Uvicorn. A host proxy that connects to a Docker-published port can appear as the Docker bridge gateway. Verify this address in the deployed network.
6. Set up a certificate and a dedicated portal DNS name. Test the proxy configuration before you reload Nginx. [Nginx example](../deploy/nginx-postgres.example.conf)

Run the commands from the repository root on the deployment server.

```bash
docker compose -f compose.postgres.yaml build
docker compose -f compose.postgres.yaml up -d
docker compose -f compose.postgres.yaml run --rm --no-deps portal init-admin admin
curl -fSs http://127.0.0.1:8080/ready
```

Choose a free host loopback port with `GOIP_PORTAL_PORT` when port 8080 is in use. Change the proxy upstream to match. Check `/ready` through HTTPS before you sign in. The administrator command requests a password interactively. Keep the environment files and database backups outside the published files.

The Compose configuration starts the portal, the migration service, and PostgreSQL. Run the subscription or integration worker separately when its profiles and destinations have authorization. The worker commands `subscription-tick` and `integration-tick` run one tick. Run supervised workers with independent process lifecycles. Hardware protocol services require separate profile-specific setup and admission. [Integration guide](INTEGRATIONS_EN.md) · [Subscription lab](SUBSCRIPTION_ACTIVITY_LAB_EN.md)

For a host installation, use the locked Python environment with a PostgreSQL 17 client and server. Supply the same `GOIP_DATABASE_URL` settings and run `python -m goipcontrol migrate`, `python -m goipcontrol init-admin admin`, and then `python -m goipcontrol serve`. The server listens on `127.0.0.1:8080` by default. Keep the host ASGI listener behind the trusted TLS proxy. [PostgreSQL development guide](POSTGRESQL_DEVELOPMENT_EN.md)

## Monitor readiness and queues

| Signal | Meaning |
|---|---|
| `GET /health` | The HTTP process can respond. Use it as the liveness probe. |
| `GET /ready` | PostgreSQL is reachable and has the required migration history. HTTP 503 means the service is unavailable for normal work. |
| `GET /api/v1/server/metrics` | Global process counters, request latency buckets, database query time, queued and unknown jobs, integration delivery states, and fresh, expired, and unobserved transport sessions. |
| NOC Summary | Group-scoped device, line, binding, and registration evidence. The age of a snapshot is visible. |

Use a portal administrator or an HTTPS service token with `ops.metrics.read` for the metrics API. Use a dedicated, short-lived token for a collector. The metrics contain global aggregates. The API returns separate bucket counts in milliseconds and uses `null` as the unbounded last bucket. Samples measure the time to response headers. Process counters start again on restart. A successful database probe confirms storage availability. Use transport observations and profile tests for gateway and Remote SIM availability.

Configure alerts for sustained readiness failure, expired transport evidence, growing pending jobs and oldest queue age, unknown outcomes, and suspended integration delivery. Use host measurements for CPU, memory, disk usage, I/O, and worker process restarts. A stale registration keeps its last observation and time. It does not become a fresh network registration denial.

The ASGI access log records the request ID, method, route template, opaque actor ID, response status, and duration. Restrict access to these logs. Use the application log in place of raw request logs at the proxy. Protect diagnostic logs and limit their retention. Keep credentials, request bodies, query strings, subscriber numbers, and device configuration out of logging configuration and monitoring labels.

## Create a PostgreSQL backup

Use the PostgreSQL client that matches the server major version. Set the database connection through the service environment. Use an encrypted backup volume outside the web root. The backup contains users, event and job history, and subscriber data. Keep the wrapping keys in the approved secret store. Retain PostgreSQL role provisioning, the pinned app image, and the applied configuration in separate recovery records.

```bash
python -m goipcontrol postgres-backup create /srv/goip-backups/backup-set
python -m goipcontrol postgres-backup verify /srv/goip-backups/backup-set
```

The destination directory must be new. The tool saves a PostgreSQL custom archive and a manifest with the schema version, timestamp, size, and SHA-256 digest. It creates private files and checks that the schema version stays the same during backup. Transfer the bundle to a protected off-server location and verify it again there. The backup schedule and retention period must meet the deployment's recovery objectives and subscriber-data policy. Verify recovery with a separate database before you rely on a backup.

In Compose, run the same command in a one-shot `portal` container with the backup directory mounted at a writable path. Give the container user access to that directory. Keep the primary database active for a logical backup. Schedule schema upgrades separately from the backup.

## Restore and recover a migration

1. Pause dispatch and ingress on the recovery system. Keep site routes and provider destinations disconnected from the recovery instance.
2. Verify the backup file and its manifest. Use the recorded application version and its matching PostgreSQL client.
3. Ask the database administrator to create a separate database with an empty public schema. Give its owner the required schema permissions. Set `GOIP_DATABASE_URL` for the new database only.
4. Run `python -m goipcontrol postgres-backup restore /srv/goip-backups/backup-set`.
5. Check the job ledger, configuration, outbox, and delivered or unknown results. Confirm the expected schema version. Start only the portal and confirm `/ready` for the selected release.
6. Sign in again. Activate new service tokens and channel credentials after review. Reconcile old queued jobs and active device sessions with the equipment owner before you allow dispatch. Review unknown SMS, APDU, and call outcomes individually. Start the approved worker processes after reconciliation.

The restore uses a single PostgreSQL transaction for the archive. It refuses a database with existing application objects. After import, it revokes restored browser sessions, external API tokens, and remote leases that exist in the archived schema. It disables activity policies and integration connections. The recovery environment remains isolated while the database contains restored jobs and leases. A schema check or a successful readiness response alone does not authorize worker activation.

Before an upgrade, take a verified backup. Stop writers for the maintenance window and apply `python -m goipcontrol migrate`. The runner uses a transaction and an advisory lock. If migration fails, check the recorded schema version and keep the matching application image available. Fix the failure on a copy. For a recovery from a committed upgrade, restore the earlier backup in a new database and check it with the earlier application image. Point the service to the verified recovery database only after the cutover review. Keep the old database and the failed upgrade evidence for diagnosis.

The restore exercise starts a disposable Compose project and removes its own test volume when it completes. Run it against the built image with `bash tools/test_postgres_restore.sh`. It checks the application role, readiness, ledger counts, credential revocation, a corrupted archive, and a second restore to the populated target.

## Check a site VPN and admit a Remote SIM path

Record the approved site, gateway hardware and firmware, modem revision, card provider, transport, source address, and endpoint for each leg. Use only that inventory to select test targets. Record the expected route and VPN interface. Keep the device administration interfaces on the protected device network. Open only the address, direction, protocol, and port required by the admitted profile. A TLS portal and a VPN tunnel are independent checks. [Distributed requirements](DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md) · [Security requirements](SECURITY_AND_REMOTE_ACCESS_EN.md)

1. Verify the VPN peer and its most recent authenticated handshake on both site edges. Check the route to each approved peer with `ip route get`. Confirm that return traffic follows the approved path. Check NAT and idle timeouts against the device profile.
2. Measure RTT, loss, and jitter on the gateway-to-relay and relay-to-provider legs. Use an authorized echo endpoint or passive packet timing. An ICMP result measures only the ICMP path.
3. For TCP, connect only to the configured bench endpoint. For UDP, require a profile-valid registration and an authenticated reply or an equivalent passive trace. A packet sent to a UDP port gives no evidence of a reply. Check callbacks independently in their required directions.
4. On the authorized bench, measure reset to classified ATR and request to provider-confirmed response for the exact gateway, firmware, modem, provider, and transport. Keep the number of samples, p50, p95, maximum, loss, and unknown outcomes. Compare these values with the budgets approved for that profile. Use matched firmware evidence and accepted bench traces to set the budgets.
5. Repeat with delayed, lossy, and interrupted paths. Check stale registration evidence, grouped site transport expiry, new session epochs, binding reconciliation, and refusal of an old response. A lost result must remain unknown until the profile's recovery process establishes a new card session.
6. Record the reason for degraded or deferred admission. Keep native dispatch disabled for an unverified path. Record the local-SIM path separately because it does not use the same relay.

Use `bash tools/test_postgres.sh --wan` for the synthetic mixed TCP and UDP RC4 fixture. Its budgets apply to that fixture. Use `bash tools/test_postgres.sh --capacity` for the fixed fleet workload. [Stage 14 results](stage_reports/14_RESULT_EN.md) · [Remote SIM evidence](SIM_STARTUP_EVIDENCE_EN.md)

## Run the SQLite development server

The legacy prototype uses `python3 server.py`. Initialize its administrator with `python3 server.py --init-admin admin`. For the SQLite container, use `compose.yaml`. Use `python3 tools/backup.py data/portal.db backups/portal.db` for a verified SQLite copy. Stop the prototype before you replace its database. Keep the old database and its WAL and SHM files with the recovery record. Invalidate restored browser sessions before you put it back in use.
