# Inventory and jobs

Use the FastAPI entry point and PostgreSQL schema version 3. The [development guide](POSTGRESQL_DEVELOPMENT_EN.md) gives the migration and startup commands. The [runtime API contract](openapi.json) gives the request fields.

## Inventory and permissions

| Resource | Behavior |
|---|---|
| Site | A site belongs to a group. It has a country code and an IANA time zone. A device or standalone SIM source can use a site in the same group. Site country describes equipment location. |
| Device and line | A gateway or SIMbank can reference a site and a device profile. A profile must match the device kind, model, and firmware. A line has its own internal ID and wire ID. Changing the wire ID preserves links to the line. |
| Device profile | Each code and revision identifies an immutable API record. Record its device identity, capability list, evidence kind, and evidence reference. Hardware evidence metadata does not enable hardware operation. |
| SIM source | The database creates a `gateway_local` or `dbl_sim_bank` source for each device. An administrator creates standalone `pcsc_reader` and `software_sim` sources. The database links a SIM with a physical slot to its SIMbank source. A SIM keeps its own identity. |
| Binding | Active desired bindings reserve the SIM and line. A release request advances the generation and keeps the reservation. The observed binding and line registration have independent fields. |

Administrators can list inventory, assign groups, sites, profiles, and sources, and grant or revoke group memberships. Use `GET /api/v1/groups/{id}/memberships` to check grants. Use `POST` on that path with `user_id` and action `grant` or `revoke` to change a grant. Write requests require CSRF and an idempotency key.

On PostgreSQL, operators and viewers need a grant for each applicable group. The API checks linked records such as the SIM and line for a binding. These checks apply to searches, dashboard counts, details, job attempts, mutations, and idempotent responses. Administrators retain global access. The global profile catalog is readable by signed-in users. Administrator permissions are required for the full audit and inventory export. Viewer responses omit sensitive SIM and USSD fields and redact SMS bodies.

Migration 003 starts with an empty membership table. Assign groups to existing ungrouped devices and SIMs when operators or viewers need access. Grant existing users membership in the applicable groups. The SQLite development entry point keeps its legacy policies.

## Run a synthetic job

1. Create a device profile with evidence kind `synthetic`, an evidence reference, and a capability such as `device.config_backup`.
2. Assign the profile to a matching development device record.
3. Create a job through the normal API. For the example capability, use action `config_backup` on `POST /api/v1/devices/{id}/actions`.
4. Use the returned `job_id` to queue the job for simulation.

```bash
uv run --locked python -m goipcontrol queue-simulation JOB_ID
uv run --locked python -m goipcontrol run-simulation
```

`run-simulation` recovers a batch of expired attempts and runs one eligible job. Check `GET /api/v1/jobs/{id}` and `GET /api/v1/jobs/{id}/attempts`. A completed synthetic job has status `simulated`. The worker makes no device connections. Message delivery, observed binding, and cellular registration remain independent.

## Lease and recovery rules

| Condition | Result |
|---|---|
| The worker claims a queued job. | PostgreSQL creates an attempt with a new fence and lease expiration. A native SMS Server job for a line reserves its modem. Other jobs reserve the device. Workers can use different modems after the claim transactions commit. |
| A claim expires before execution starts. | Recovery closes the attempt as `abandoned` and puts the job back in `queued`. The next claim increments the fence. |
| A lease expires after execution starts. | Recovery records `unknown`. The job stays out of the queue after restart. |
| A worker presents an old fence, expired lease, or a different owner. | The worker cannot start, renew, or finish that attempt. |
| The actor loses access or the saved profile, site, SIM source, or binding changes. | The worker stops before execution or records `unknown` after execution has started. |
| An allowed cancellation wins before execution. | The job becomes `cancelled`. The worker loses the claim. Binding release uses the binding action to preserve the reservation. |

[Migration 126](../goipcontrol/migrations/126_modem_queues.sql) derives the reservation
from the saved job plan. A native SMS Server job with no line, such as a device restart,
requires exclusive access to the device. The [worker](../goipcontrol/jobs.py) also checks
the registration and PDP leases for the affected line or device. A queued job on one
modem does not prevent automatic checks on a different modem. Each modem can have only
one active AT session. The worker waits for the current result before the next AT command.

The job row, state event, and audit write commit together. Outbox events carry an event ID, job ID, job kind, status, and time. External event delivery remains a later stage.
