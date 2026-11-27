# Stage 03 result

Stage 03 completed the PostgreSQL inventory, group permissions, and durable job lifecycle. The [inventory and jobs guide](../INVENTORY_AND_JOBS_EN.md) gives the operating procedures. The synthetic worker exercises the same storage and fencing rules used for recovery tests.

## Requirements and evidence

| Requirements | Changes and verification |
|---|---|
| INV-01–04, DIST-01–06, PCSC-05, SIM-04/05/07 | [Migration 003](../../goipcontrol/migrations/003_inventory_jobs.sql) adds sites, device profiles, SIM sources, and device and SIM assignments. The upgrade test starts at schema version 2 and checks existing SIMbank slots, job IDs, and source links. PostgreSQL keeps its active SIM and line uniqueness constraints. |
| IAM-01/02/03/04, API-A05/06, EXT-03 | [Object permissions](../../portal/permissions.py) apply to linked records, searches, dashboard counts, job attempts, mutations, and idempotency replay. [Inventory services](../../portal/inventory.py) enforce administrator permissions for grants and inventory changes. The tests cover cross-group access, viewer redaction, and revocation. |
| ARCH-04/07, OPS-01/02, SMS-02/05, ACT-16–18, API-T01/04/05 | [Job services](../../goipcontrol/jobs.py) add durable plans and attempts, a per-device lease, fences, and recovery. [Outbox triggers](../../goipcontrol/migrations/003_inventory_jobs.sql) record committed job events. The tests cover concurrent claims, atomic rollback, cancel before execution, and restart before and after execution starts. |
| LANG-03/10, API-Q04 | The [runtime contract](../openapi.json) defines 56 paths and 78 operations. The route-parity test compares the published document with FastAPI. The portal displays PostgreSQL schema and synthetic job states. |

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` | 84 application tests and 60 offline protocol tests passed. JavaScript syntax passed. |
| `npm ci --no-audit --no-fund`, then `npm run test:ui` | The SQLite DOM smoke test checked 20 sections and 14 dialogs. |
| `bash tools/test_postgres.sh --ui` | 14 tests passed with PostgreSQL 17. The FastAPI DOM smoke test checked 20 sections and 14 dialogs. |
| `uv build --out-dir /tmp/opengoip-stage03-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The regenerated checkout manifest passes composition and hash checks. |

## Decisions and remaining work

PostgreSQL users without grants have no group-scoped access after the upgrade. Administrators can grant access through the API. Portal writes and job transitions retain a short PostgreSQL advisory lock. Per-device constraints protect active attempts. Stage 14 remains responsible for the capacity measurements.

The worker runs on explicit synthetic profiles. It cannot confirm hardware effects or authorize a live profile. Native SMS and USSD are the next protocol stage. Live SIM source adapters, physical session and card epochs, external outbox delivery, and hardware admission remain pending.
