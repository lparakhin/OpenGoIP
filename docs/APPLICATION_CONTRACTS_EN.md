# Application and API contracts

These are stage 01 design contracts. [Runtime OpenAPI](openapi.json) describes the implemented HTTP API. [Architecture decisions](ARCHITECTURE_DECISIONS_EN.md) describe the migration and module ownership.

## Typed contracts

| Type | Fields | Rules |
|---|---|---|
| `EntityId<T>` | Opaque string and entity type `T` | Keep the ID stable when wire aliases, slots, or sites change. Assign distinct types to gateway, line, bank, slot, SIM, actor, and job IDs. |
| `WireAlias` | `endpoint_id`, `protocol`, `role`, `wire_id`, validity interval | Resolve an alias within its protocol and role. Preserve leading zeros. An IP address or port does not establish identity. |
| `Principal` | `actor_id`, `principal_kind`, `role`, object scopes, field permissions | A service checks the operation and object scope. An authenticated channel identity does not grant another channel's permissions. |
| `Observation<T>` | `subject_id`, `value: T \| null`, `reason`, `source`, `profile_revision`, `received_at`, `observed_at` when available, `freshness`, `session_epoch`, `binding_generation` when applicable | Record reported, derived, and configured values with their source. Preserve stale values with their original time. Use `null` and a reason for an unknown field. |
| `RegistrationObservation` | Observation with `domain`, `registration_status`, `home_plmn`, `serving_plmn`, `roaming_state`, `roaming_basis` | Evaluate freshness per domain. PLMN mismatch alone is an inference. Keep location and policy verdict separate from registration. |
| `SessionEpoch` | Opaque generation for a specific endpoint and worker session | Allocate a new value on an accepted reconnect or ownership change. A result carries the epoch that sent the operation. Reject stale results. |
| `Binding` | `binding_id`, `sim_id`, `line_id`, `desired_state`, `observed_state`, `generation`, optional observed time and source | Reserve each SIM and line once. Change intent atomically with the job. Keep the reservation through `release_requested`. Update observed state only from applicable evidence. |
| `CardFence` | `binding_id`, `binding_generation`, endpoint `session_epoch` values, `card_epoch`, `lease_fence` | Increment the card epoch on reset or replacement. Reject an asynchronous result if any fence differs from current state. Authorization and capability checks precede dispatch. |
| `CapabilityEvidence` | `profile_id`, `profile_revision`, `capability`, evidence kind, reference/hash, firmware and modem identity, transport, result, time | Keep static source, synthetic test, and hardware result as separate evidence kinds. Admit live dispatch only for a tested and explicitly authorized matching profile. Preserve unknowns. |
| `JobAttempt` | `job_id`, `attempt_id`, immutable target and generation snapshot, `lease_fence`, policy revision, deadline, outcome | Record the attempt before transport when required for recovery. A transport ACK and a final outcome are separate. Stop automatic replay when the result may have a side effect and remains unknown. |
| `OutboxEvent` | `event_id`, schema version, subject IDs, event type, time, sanitized payload or reference | Write the event with the state change. Check recipient permissions at delivery. Reuse the event ID on retry. |

Use RFC 3339 UTC timestamps at API boundaries. IDs, MCC/MNC, ICCID, IMSI, wire IDs, and telephone numbers use strings. Maintain permissions and redaction on list, detail, event, and export paths.

## Service operations

An application command includes a verified principal, request ID, typed payload, and an idempotency key for a write. Include the expected revision or epoch when the operation requires one. Evaluate authorization again before hardware dispatch. Record actor, action, object, correlation, and outcome in audit. Exclude secrets, SMS bodies, and raw card data from general audit and logs.

The database enforces exclusive active SIM and line reservations. A repeated request with the same actor, operation, key, and fingerprint returns the committed response. A different fingerprint returns HTTP 409. Workers use independent leases to claim attempts. The controller checks a worker's fence and the operation's snapshot before it accepts a result.

## Current routes and target APIs

Paths below use the `/api/v1` prefix unless shown with a leading `/health` or `/ready`. The compatibility API keeps the current methods, shapes, session behavior, statuses, and idempotency rules. New contracts can be added to the same version if compatible. An incompatible change requires a documented transition or a new major version.

| Current routes | Application service | Target mapping or compatibility decision |
|---|---|---|
| `GET /health` | Process health | Preserve the current liveness route. Add `GET /ready` for PostgreSQL and schema readiness in 02. |
| `POST /login`, `POST /logout`, `GET /me`, `GET/POST /users`, `GET /users/{id}`, `POST /users/{id}/actions` | Identity and sessions | Preserve cookie, CSRF, and role behavior. Add scoped service identities under API-A01–08 in 13. |
| `GET /dashboard`, `GET /server`, `PATCH /settings` | Read models and operations | Preserve existing summaries and settings. Add scoped `/dashboards/summary`, `/server/health`, `/server/services`, and `/server/metrics` in their implementation stages. |
| `GET /export`, list/detail for `/devices`, `/lines`, `/slots`, `/sims`, `/groups`, `/contacts`, `/templates`; existing posts, line patch, device and SIM actions | Inventory and maintenance | Keep existing resources and pagination. Add scoped queries, revisions, profile reads, archive, and bounded maintenance jobs. Scope all export paths. |
| `GET/POST /bindings`, `GET /bindings/{id}`, `POST /bindings/{id}/actions` | Binding controller | Keep the `release` action as a compatibility entry point. The target `/bindings/{id}/release` calls the same service. |
| `GET/POST /messages`, `GET /messages/{id}` | Messaging | Preserve pending and delivery states. Add attempts, parts, and batch resources. Keep message-body permission separate. |
| `GET/POST /ussd`, `GET /ussd/{id}` | USSD service | Map compatible behavior to `/ussd-sessions` and track session steps and expiry. |
| `GET/POST /remotes`, `GET /remotes/{id}` | Remote access | Keep current request records. The target `/remote-sessions` adds scoped leases and revocation. |
| `GET/POST /configs`, `GET /configs/{id}` | Configuration | Keep masked preview behavior. Add protected backup and plan/apply routes with read-back. |
| `GET/POST /schedules`, `GET /schedules/{id}` | Schedule definitions | Preserve disabled definitions. Add explicit activity policies and runs. |
| `GET/POST /webhooks`, `GET /webhooks/{id}` | Event delivery | Preserve disabled definitions. Activate subscriptions only through their own validated lifecycle. |
| `GET /jobs`, `GET /jobs/{id}`, `POST /jobs/{id}/actions`, `GET /audit`, `GET /audit/{id}` | Jobs and audit | Preserve safe cancellation and redaction. Add scoped attempts and a typed cancel route. |

A queued device operation returns HTTP 202 under the current API. The target contract adds a job URL and request ID. An HTTP 202 indicates acceptance only. A device result requires correlated application evidence.
