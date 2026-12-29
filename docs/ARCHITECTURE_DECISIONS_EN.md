# Architecture decisions

The [baseline audit](BASELINE_GAP_MATRIX_EN.md) records the observed prototype and the available protocol evidence. The decisions below define the target design. The [interface contracts](APPLICATION_CONTRACTS_EN.md) define the boundaries.

## ADR-001 Modular Python backend

Use Python 3.12+ and FastAPI for the HTTP entry point. Put application services for identity, inventory, binding, jobs, and device operations behind the HTTP boundary. Reuse the baseline service behavior during migration. Check permissions and object scope in the service for each read or mutation. A request creates a job for a hardware operation. It does not open a device connection.

This design keeps one authority for authorization, idempotency, and audit. Maintenance of service boundaries is necessary because modules share a deployment and database. Requirements ARCH-01, ARCH-02, ARCH-07, ARCH-09, API-02, SEC-04, and SEC-05 apply.

## ADR-002 Independent protocol workers

Run native SIM, SMS/USSD, and RADMIN handlers in separate processes as their implementations become available. Each handler owns its listeners, protocol sessions, bounded queues, and device network access. A control service manages reservations, intent, and reconciliation through durable state. Keep the low-latency SIM data path within its worker and provider session. Avoid a database or HTTP call for each byte of card traffic.

Use profile-specific codecs and test fixtures. Retain protocol role, session epoch, and operation identity when a result crosses the worker boundary. Reserve separate portal and device-web origins for RADMIN. Stage 14 must measure the effect of network latency and disconnection on each admitted topology. Requirements ARCH-05, ARCH-09, SEC-01–06, SIM-04, OPS-02, COMP-P0-03, and DIST-01–10 apply.

## ADR-003 PostgreSQL transactions, jobs, and outbox

Use PostgreSQL as the authority for inventory, reservations, job state, and audit. Commit a service mutation, its idempotency result, and its job and outbox records in one transaction when those records apply. Use durable attempts, lease expiry, and fencing tokens to control execution. Stage 03 serializes portal writes and job transitions in short transactions. [Schema 126](INVENTORY_AND_JOBS_EN.md#lease-and-recovery-rules) reserves one modem for a native SMS Server job on a specific line. PostgreSQL prevents overlapping attempts on that modem. A device reservation excludes all its modems. Workers can use independent modems after their claim transactions commit.

Publish an outbox event only after commit. An event consumer can receive the same event more than once. Use a stable event ID for deduplication. An outbox retry cannot repeat an operation on a device. Reconcile an attempt whose outcome is unknown before taking further action. Requirements ARCH-04, SIM-05, SMS-01/02/05, OPS-01/02/08, and API-T01/04/05/06 apply.

## ADR-004 TypeScript and React portal

Keep the baseline portal available during the backend migration. Move its screens to React when typed API equivalents pass acceptance tests. Browser requests use a same-origin API with cookie sessions and CSRF protection. Generate types from the implemented API contract. Keep field redaction and permission checks on the server. Treat device data as text and use a separate origin for device web content.

The DOM smoke suite provides a language and navigation baseline. Stage 12 adds visual layout, keyboard, accessibility, and wallboard checks. Requirements ARCH-03, LANG-01–10, UI-01–05, DASH-01–39, and REM-05 apply.

## ADR-005 Central deployment and controlled migration

Use one central backend and PostgreSQL database for the initial distributed fleet. Connect sites through protected networks. Allow a site worker when a profile needs local latency or network reachability. Site country, gateway site, SIM provider location, and home/serving PLMN are independent attributes. Deployment does not require a server per country, Kubernetes, or an external broker.

Keep the legacy entry point available during development. Switch the write authority once per deployment. The upgrade procedure below supplies a testable cutoff and recovery point. Requirements ARCH-04, ARCH-08, DIST-01–10, ROAM-01–12, OPS-04, and COMP-P0-07 apply.

## Dependencies

```mermaid
flowchart LR
    Browser["Portal"] --> HTTP["FastAPI HTTP and authentication"]
    External["External API and channel entry points"] --> HTTP
    HTTP --> Services["Application services and policy"]
    Services --> DB[("PostgreSQL")]
    DB --> Worker["Protocol workers and leases"]
    Worker --> Site["Authorized sites and SIM providers"]
    Worker --> Services
    DB --> Delivery["Outbox delivery workers"]
    Delivery --> Channels["Authorized destinations"]
```

Arrows show control and event dependencies. SIM data flows directly between the SIM worker and the selected provider within the active session.

## SQLite upgrade path

1. Inventory the SQLite schema version and take a consistent backup. Stop legacy writes before the final backup.
2. Apply versioned migrations to an empty PostgreSQL database. Test upgrades from each supported PostgreSQL revision.
3. Validate the SQLite snapshot in read-only mode. Check integrity, foreign keys, table and column sets, and the supported schema version. Import with explicit column mappings and parameterized statements. Keep legacy internal IDs, relationships, password hashes, job results, and idempotency records.
4. Invalidate legacy browser sessions at cutover. Require a new sign-in. Keep workers stopped during import. Review any stored observation or uncertain job before it can affect a device.
5. Verify row counts, key relationships, reservations, authorization, replay, and the portal against PostgreSQL. Keep the original SQLite backup read-only.
6. Route production writes to PostgreSQL after verification. Before that point, rollback can restore the original SQLite service. After PostgreSQL accepts writes, capture and reconcile those writes before rollback to avoid data loss.
