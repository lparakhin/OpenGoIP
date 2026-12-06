# Stage 02 result

Stage 02 implemented the FastAPI and PostgreSQL foundation. The original stdlib/SQLite entry point remains available. Both entry points use the same authentication and portal application logic. The [development guide](../POSTGRESQL_DEVELOPMENT_EN.md) gives the startup, migration, and import procedures.

## Requirements and changes

| Requirements | Implementation and evidence |
|---|---|
| ARCH-01/02/06/08, OPS-03 | `goipcontrol/app.py`, `goipcontrol/settings.py`, `pyproject.toml`, and `uv.lock` provide ASGI, typed settings, separate liveness and readiness checks, and a reproducible package. The database connection is explicit. Administrator setup prompts for a password. |
| ARCH-04, OPS-04/06, COMP-P0-07 | `goipcontrol/database.py` applies ordered SQL migrations in a PostgreSQL transaction. `goipcontrol/legacy_import.py` checks the SQLite snapshot and imports it in one transaction. It preserves identifiers, password hashes, histories, and idempotency records. Users sign in again after cutover. |
| IAM-01/03/05, API-A04, SEC-04 | `portal/auth.py` provides shared cookie sessions, login limits, CSRF, origin checks, and logout. `portal/api.py` preserves role enforcement and message-body redaction. |
| API-02/04, API-T01/08, SIM-04/05, SMS-02/04, USSD-01 | Shared application logic preserves idempotency, active binding reservations, pending actions, independent delivery state, and line exclusivity. PostgreSQL serializes compatibility writes. Stage 03 will add worker claims and object scopes. |
| LANG-01/03/05/10, API-Q04 | `portal/openapi.py` and `tools/build_openapi.py` supply the runtime and file contracts from the same source. The contract has 48 paths and 62 operations. The only new documented route is `GET /ready`. |

## Commands and results

| Command | Result |
|---|---|
| `uv sync --locked` | The Python environment uses the locked dependencies. |
| `bash tools/test_postgres.sh --ui` | Seven tests passed with PostgreSQL 17. The suite covers bootstrap, upgrade, authentication, rate limits, revocation, concurrent writes, data import, rollback, and route parity. Uvicorn passed the 20-section and 14-dialog DOM check against PostgreSQL. |
| `python3 tools/check_dev.py` | 84 application tests and 60 offline protocol tests passed. JavaScript syntax passed. |
| `npm ci --no-audit --no-fund`, then `npm run test:ui` | The SQLite DOM smoke check also passed all 20 sections and 14 dialogs. |
| `uv build --out-dir /tmp/opengoip-dist` | The source archive and wheel built. The installed wheel passed migration, administrator setup, readiness, and sign-in checks outside the checkout. |
| `python3 tools/repository_checks.py --verify-manifest` | The regenerated checkout manifest passes composition and hash checks. |

## Portal sign-in limits and write locking

IAM-01/03/05, API-A04, and SEC-04 are verified for the updated sign-in path. Migration `047_login_throttles.sql` adds the shared attempt state and preserves active source IP failure records. `portal/auth.py` verifies passwords outside write transactions. The portal uses short transactions to reserve attempts and record the results without the shared PostgreSQL write lock. The OpenAPI sign-in operation documents the `Retry-After` header.

`GOIP_TEST_MODULE=test_login_throttle bash tools/test_postgres.sh` passed five tests. The tests cover sign-in while another transaction holds the shared write lock, concurrent attempts, delays across source IPs, dummy password verification, upgrade from schema 46, and an account disabled during verification. The foundation suite also checks the HTTP response and the legacy SQLite import.

For IAM-01/03/05 and SEC-04, `portal/auth.py` also issues a signed browser cookie on a successful sign-in. Recognized browsers have separate retry limits and still need the password. The audit log records delays from unrecognized browsers. A sign-in test verifies that an administrator can use a recognized browser while another browser at the same address is delayed. It also checks the audit entry, the cookie flags, rejection of a modified cookie, and invalidation on a password change.

## Remaining work

Stage 03 must add scoped inventory, attempts, outbox, leases, and worker fencing. The PostgreSQL backend still queues device operations in `waiting_adapter`. Live adapters, external API scopes, production deployment, and hardware admission remain pending.
