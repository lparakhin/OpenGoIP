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

## Remaining work

Stage 03 must add scoped inventory, attempts, outbox, leases, and worker fencing. The PostgreSQL backend still queues device operations in `waiting_adapter`. Live adapters, external API scopes, production deployment, and hardware admission remain pending.
