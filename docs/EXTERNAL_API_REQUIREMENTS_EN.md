> English edition: LANGUAGE_REQUIREMENTS_EN.md applies to all system-generated UI and integration text. Preserve user content, protocol data, and original evidence.

# External API GoIP Control: specifications

Audit of claims 0.4, 2026-11-11. Regulatory requirements of the target version; this is not a description of the already running external API. The current API prototype is described in API_EN.md and openapi.json.. The new routes in this document are a draft contract.

## 1. Purpose and boundaries

API-01. External systems must receive directory, network state, SMS, and events, send SMS/USSD, manage SIM-binding, and allow device actions through their own server GoIP Control.. They must not access MySQL original portal, PHP- scripts, goipcron, xchanged or public ports RADMIN..

API-02. UI, external applications, bots, and email gateway must call common application services. HTTP API does not implement the second logic SIM/SMS.. The resolution of one interface does not automatically provide access through another.

API-03. The main contract is HTTPS REST JSON UTF-8, OpenAPI 3.1, prefix `/api/v1`. Creation of a long-term operation is asynchronous: `202 Accepted`, `Location` by job, `job_id`, `request_id`. Returned 202 does not mean sent SMS or executed binding. Synchronous operations on the catalog use 201/200/204 under the announced contract.

API-04. The current prototype already uses `/api/v1` for session/cookie API.. Prior to the external release, a compatible migration or a separate explicitly declared major version is required for incompatible changes. No project path is considered implemented only by the presence in this file.

## 2. Customers, Authentication and Authorization

| ID | Requirement | Verification |
|---|---|---|
| API-A01 | Own service accounts and several independently recalled credentials on the application | Revocation of one key does not require changing user passwords and does not break another client. |
| API-A02 | For the internal first release, high-entropy scoped API tokens with expiration, rotation and storage verifier hash; token is transmitted only at Authorization | Full value is available once; does not fall into URL, logs and export |
| API-A03 | OAuth 2.0 client credentials for service-to-service and authorization code + PKCE via selected IdP for delegated access when connecting IdP | audience/issuer/expiry verified, scopes allowed and token model recall [E1] |
| API-A04 | Cookie+CSRF remains for web session; service Bearer does not require browser cookie | Endpoint does not select weaker rights at concurrent credentials; ambiguous request is rejected |
| API-A05 | All requests are checked for permission, object/group scope, field policy and limits. | An alien UUID does not open an object through detail, search, export, jobs, events or webhook. |
| API-A06 | For body SMS/USSD, IMSI/ICCID, configurations and diagnostic data — separate rights | messages.read without messages.body.read gives only metadata |
| API-A07 | Remote session - separate permission; credentials gateway customers not refunded | API provides short-lived access to the permitted object, not total proxy |
| API-A08 | The record audit contains integration principal, when delegated by the user, source channel, correlation and policy version. | The chain of action is restored from the event; the full secrets / texts do not fall into the general audit. |

Minimum scopes: `inventory.read/write`, `network.read/refresh`, `sim.read`, `bindings.read/write`, `messages.read`, `messages.body.read`, `messages.send`, `ussd.read/execute`, `remote.open`, `config.read/backup/apply`, `devices.maintain`, `jobs.read/cancel`, `events.read`, `subscriptions.manage`, `integrations.manage`, `audit.read`, `server.read/maintain`. List actions inside scopes is updated policy registry. Scope does not eliminate object limitations. Customers cannot extend their own scopes.

Transportation: TLS with certificate verification. mTLS and IP allowlist are additional customizable policies for desired integrations, not replacement object authorization. The public API cannot be released over the development HTTP server of the current set.

## 3. Resources and operations

All paths in the table are relative `/api/v1`, are target, and must get exact schemas before implementation.

| The Domain | Project routes | Mandatory semantics |
|---|---|---|
| Catalogue | GET/POST `/devices`, GET/PATCH `/devices/{id}`, GET `/lines`, `/slots`, `/sims`, `/groups` | Internal ID, separate wire IDs, profile/capabilities, archive, expected revision for recording |
| Compatibility | GET `/device-profiles`, GET `/devices/{id}/capabilities` | Model gateway/modem firmware, capability state, evidence, latest hardware check |
| Network | GET `/lines/{id}/network`, `/lines/{id}/network/history`; POST `/lines/{id}/network/refresh` | Home/serving/brand separately; source, observed/received time, stale and unsupported |
| binding | GET/POST `/bindings`; POST `/bindings/{id}/release`; GET `/bindings/{id}` | desired/observed/generation; immutable attempt target; atomic reservations |
| SMS | POST `/messages`; GET `/messages`, `/messages/{id}` | direction, SIM snapshot, send state and delivery state separately; permission by body |
| Attempts and parts | GET `/messages/{id}/attempts`, `/messages/{id}/parts` | Gateway request ids, timestamps, Causes and Unknown Result, DLR capability |
| Packages SMS | POST `/message-batches/preview`, POST `/message-batches`; GET `/message-batches/{id}` | Exact recipient, line/SIM selection, parts/limits, individual result of each message |
| USSD | GET `/sims/{id}/ussd-options`; POST `/ussd-sessions`; GET `/ussd-sessions/{id}`; POST `/{id}/steps`, `/{id}/close` | Purpose/profile version, exclusive session, owner, step number, expiry, identity epoch |
| Operators | GET `/sims/{id}/operator-resolution`, GET `/operator-profiles`; POST/PATCH profiles at admin scope | Candidates, source, confidence, validity; manual confirmation does not erase surveillance |
| Action | POST `/devices/{id}/actions`, `/lines/{id}/actions` | Only allowlisted action enum from typed parameters, no arbitrary shell/AT |
| Remote web | POST `/remote-sessions`; GET `/remote-sessions/{id}`; POST `/{id}/revoke` | Device scope, TTL, owner; URL does not contain a key of the device |
| Configuration. | POST `/devices/{id}/config-backups`; GET `/config-backups/{id}`; POST `/config-plans`, `/config-plans/{id}/apply` | Secret policy, diff, expected device revision, read-back; raw backup via restricted download |
| Tasks. | GET `/jobs/{id}`, `/jobs/{id}/attempts`; POST `/jobs/{id}/cancel` | Requested action and result separately; cancellation is not issued as a physical kickback |
| Events | GET `/events`; GET `/events/stream` | Replayable event log and optional SSE; polling mandatory as fallback |
| Subscriptions | GET/POST `/event-subscriptions`; PATCH `/{id}`; GET `/{id}/deliveries`; POST `/event-deliveries/{id}/replay` | Filters, body policy, signatures, attempts and hand replay |
| Channels | GET/POST `/integrations`, PATCH `/{id}`; POST `/{id}/test`; GET `/notification-rules`, `/notification-deliveries` | Secrets through references; test only on configured allowed destination |
| Exploitation | GET `/server/health`, `/server/services`, `/server/metrics`; POST `/server/services/{id}/actions` | A separate privileged scope; drain/restart specific service; not shell endpoint |

Delete and edit operations must not destroy the history of SIM, SMS, configurations or audit.. Archive and retention are different operations. Unknown external recipients are not automatically added to trusted destinations.

## 4. Data types and consistency

API-D01. Internal IDs - Non-transparent strings, non-line indexes, and non-IMSI. `wire_id`, MCC/MNC, IMSI/ICCID and telephone lines. The total Cell Identity is issued decimal-string and hex-string with RAT. NCI is not trimmed to 32 bits. UTC timestamp - RFC 3339 with timezone; user timezone affects only the display/scheduling.

API-D02. Observation contains source, profile/version, SIM identity epoch, binding generation, received_at, observed_at if available. The unknown field is null with reason/capability, not 0. Fields claimed/reported/derived are not mixed. The NETWORK_OPERATOR_PORTAL_AUDIT_EN.md model is still in use.

API-D03. For PATCH and dangerous apply, ETag/If-Match or expressly described expected_revision is used; missing mandatory precondition is 428, mismatch If-Match is 412. Subject conflict, occupied line/reserve - 409. You cannot silently apply the old configuration over the new one.

API-D04. Request schemes closed to unknown action parameters; errors listed field and code. Response allows for extensions of the documented optional fields. The states are enum; clients must retain the unknown value as unknown, not pass it off as success..

API-D05. For external API - cursor pagination with stable sorting of timestamp+ID, default 50/max 500. Filters include group/device/line/SIM, direction, status, time range. Cursor binds to the filter and scope; the revocation of access is valid when the page continues. Live list and snapshot export are declared separate regimes.

## 5. Creation SMS and control jobs

Example of a project request, not a command to an existing server:

```json
{
  "client_reference": "erp-order-1042",
  "recipient": "+12025550123",
  "text": "Test message",
  "selector": {"sim_id": "sim_lab_1", "expected_identity_epoch": "epoch_lab_3"},
  "valid_until": "2026-12-01T10:05:00Z"
}
```

Number and IDs synthetic. Selector indicates a specific SIM/ line or authorized pool and routing policy. If a SIM is specified, the worker must verify its current observed binding. It must not send from another SIM if the specified SIM is unavailable. For pool routing, the result is actually selected snapshot, and constraints determines the permissible selection before sending. Substitution of the selected sender after an unknown outcome is not safe retry..

Requirements:

- API-J01. Idempotency-Key is required to create a changing job; area integration principal + operation + key, plus hash canonical payload. The same key/body returns the same result, the other body returns 409. Two parallel requests are protected by a unique database restriction. Checking of current rights is performed before returning the old result.
- API-J02. The storage period of idempotency record is not less than 7 days and not less than the announced replay window. Deletion after the deadline is documented: repeating the old key does not guarantee the previous result. Clients must not use a single key for different activities.
- API-J03. Commit job+outbox is executed by a single transaction up to 202. Dispatch executes worker after revalidation permissions/policy/epoch and the duration of the task; revoke to dispatch blocks the action. The token recall already transferred to the device does not physically cancel the command.
- API-J04. One job has several attempts with clear grounds for repeating. `unknown` does not automatically become queued. after sending External API does not promise exactly-once executions on legacy devices.
- API-J05. SMS result distinguishes between server acceptance, gateway acceptance, sending, and delivery report. Missing DLR - unknown/unsupported, not delivered. Delivery of notification to Telegram/email does not change the status of original SMS.
- API-J06. Deadline does not allow the sending of an overdue command after the queue is restored. Cancellation to dispatch is permissible; late cancellation gives an accurate impossible/partial result. Mass operations have parent job and object-by-object results.
- API-J07. Repeated USSD steps carry session_id, expected step/version, and an idempotency key. Arbitrary repetition after timeout is prohibited. Bind/unbind contains the expected generation.

## 6. Events and webhooks

API-E01. The event is created after durable changes. Minimum envelope: event_id, event_type, schema_version, occurred_at, recorded_at, resource_type/id, resource_version, correlation_id, causation_id, data. data defaults no SMS/USSD body and secrets. Enabling body requires a separate subscription and a corresponding permission recipient..

Basic event types: `device.transport.changed`, `line.registration.changed`, `line.cell.changed`, `line.telemetry.stale`, `sim.identity.changed`, `binding.desired.changed`, `binding.observed.changed`, `binding.failed`, `sms.received`, `sms.send_state.changed`, `sms.delivery_state.changed`, `ussd.session.updated`, `ussd.balance.updated`, `job.updated`, `config.backup.completed`, `remote.session.closed`, `service.health.changed`. Repeated keepalive without changing significant fields does not create an infinite stream state.changed..

API-E02. Webhooks are delivered at least once; consumer suppresses repetitions of event_id. delivery_id and attempt_no relate to delivery of a specific subscription, do not change the original event_id. Global order is not guaranteed; per-resource version allows you to detect the pass/latency and read the resource through API.

API-E03. Signature of outgoing webhook - HMAC-SHA256 over bytes `v1\n<timestamp>\n<delivery_id>\n<raw_body>`; secret unique to subscription. Headers: `X-GoIP-Event-ID`, `X-GoIP-Delivery-ID`, `X-GoIP-Timestamp`, `X-GoIP-Key-ID`, `X-GoIP-Signature: v1=<lowercase hex>`. Timestamp — UTC Unix seconds. The rotation stores key_id and a limited window overlap. Text JSON after verification raw body shall not be re-seriesed for signature calculation. Each time the signature and timestamp are re-formed, event_id is saved; timestamp is transmitted as ASCII decimal number without a sign. Consumer checks time and leads dedup; signature does not replace TLS. This is a new external contract; MD5/RC4 protocols do not apply to GoIP.

API-E04. The outgoing request timeout is10s. A2xx response acknowledges consumption. Do not follow3xx automatically. For transient failures - backoff with jitter, initially 1 s, maximum 1 h, common window 24 h. Retry-After is counted with a customizable upper bound; the original event is not deleted after attempts have been exhausted. States: pending, retrying, acknowledged, failed_terminal, unknown, expired.401/403 suspend delivery until credentials are checked;410 disables delivery;429/5xx permit retry. Define the exact table in the contract.

API-E05. Long-term failures hit dead-letter; portal shows cause, attempts and replay. Manual replay creates a new delivery of the same event, does not repeat the physical SMS/ command. Subscription can be paused with an explicit retention policy; backlog has a limit and a visible oldest age..

API-E06. URL subscriptions only configure privileged actor. destination policy, check the schema/address at DNS and connect, limit redirects, ban metadata/link-local and access to other internal nodes. For the desired internal consumer - expressly authorized destination/network. Endpoint shall not be converted into an arbitrary HTTP proxy.. Availability Checker does not send real SMS body.

API-E07. `/events` provides cursor replay with a default retention of at least7days. Expired cursor - 410 with indication of need resync. SSE supports Last-Event-ID and object/body scopes if available; loss stream does not lose durable events. The story audit and event retention are managed separately.

## 7. Errors, Limits and Exploitation

Standard error object: `code`, safe `message`, `request_id`, `field_errors`, `retryable`, optionally `job_id`. Do not return stack trace, SQL, keys and addresses of internal infrastructure. For the missing/unavailable object, a uniform policy of 404 vs. enumeration applies; this does not eliminate audit reasons.

Codes: 400 malformed; 401 invalid credentials; 403 forbidden; 404 unavailable resource; 409 conflict/idempotency mismatch; 410 expired cursor/resource; 412 precondition mismatch; 413 size exceeded; 422 semantic validation; 428 precondition required; 429 rate limit from retry_after; 503 component unavailable. `waiting_adapter` - Save prototype mission not completed, hardware result.

API-Q01. Separate limits by read, SMS requests, number recipients, USSD, maintenance, concurrent remote sessions and outbound event queue. Limits are set at principal/group/device. API returns the applicable limits and the reason for the refusal. The pre-batch preview does not reserve resources indefinitely.

API-Q02. Initial target limits: JSON body 1 MiB, batch to 1000 recipients, page to 500; configurable in the documented range. The larger backups/imports uses a separate limited upload/download workflow.. The load and queue must not block SIM data plane..

API-Q03. Logs contain request_id, method/route, principal, status and latency without bodies/credentials.. Metrics: latency/error/rate, queue length/oldest age, adapter health, webhook attempts IMSI/ number/text not used labels.

API-Q04. Contract tests covers scopes, redaction, idempotency races, pagination, ordering/replay, precondition failures, duplicate events, revoke before dispatch and unknown result. Up to release, backup/restore, load, restart and schema migration. are checked. Version OpenAPI is generated and validated at CI; Project API is kept separate from the running contract until implementation.

## 8. Acceptance conditions

| ID | Script | Expected output |
|---|---|---|
| API-T01 | Repeat POST SMS twice and in parallel with one key | One job; matching result; after shift body - 409 |
| API-T02 | Group A customer requests SMS, jobs, stream, Group B export | No data from B, including body, counts and events |
| API-T03 | messages.read without body scope | Metadata available, body missing in all paths |
| API-T04 | Crash after commit job before sending 202 | Repeat returns the existing job, does not create a second |
| API-T05 | gateway could have executed SMS, ACK lost | unknown; webhook/API do not report delivered and do not send a take automatically |
| API-T06 | Webhook timeout after receiving consumer | Event repeats with the same event_id; consumer dedup; physical SMS does not repeat |
| API-T07 | Change configuration between plan and apply | Old revision rejected, current configuration retained |
| API-T08 | Disable adapter and call hardware action | Visible queue/dependency error; no false success |

E1: OAuth security profile check at RFC 9700: https://www.rfc-editor.org/rfc/rfc9700.html. The IdP selected requires a separate behavioral test of discovery/token/revocation. All numerical limits and webhook signing format above - project requirements, not approvals of RFC.


## PC/SC SIM sources - Project API 0.9

Add target API catalogs /sim-sources, /sim-endpoints, /pcsc-agents and /pcsc-readers; enrollment, drain/revoke and endpoint actions - PCSC-26..29 of PCSC_SIM_SOURCE_REQUIREMENTS_EN.md. These are new project contracts, but they are not yet part of the current openapi.json..

Binding service resolves source SIM; client does not need to implement PC/SC/GoIP transport. For mutations, idempotency, expected card/binding epoch and object-level scopes are required for the source and line. Return job, not false hardware success. Raw APDU/fence tokens/agent secrets in public endpoints and webhooks do not add. presence/lease/reader/agent events go through a total of outbox.


## SoftSIM API - Project 0.10

Add /software-sims, /software-sims/{id}/credentials, /software-sims/{id}/actions and /virtual-card-templates to SSIM-21. /bindings remains common: the client transmits sim_id/line_id, provider selects the server. Ki/OPc is accepted only write-only or through the authorized secret reference and not returned at GET/create response/logs/webhooks. Metadata and credential write scopes are separate; idempotency storage does not retain plaintext secret body. These are planned endpoints. The current openapi.json is unchanged.


## Dashboard aggregation API - Supplement 0.14

Regulatory DASH-27..31 out of SUMMARY_DASHBOARD_REQUIREMENTS_EN.md. New target endpoints sub/api/v1, not yet implemented:

| Method/resource | Appointment | Limitations |
|---|---|---|
| GET /dashboards/summary | KPI snapshot, applied filters, effective scope, snapshot_id and as_of | dashboard.read and permitted objects; unknown/coverage retained |
| GET /dashboards/metrics | Bounded time series and breakdowns by allowlisted metric IDs | from/to, bucket, dimensions and metric definition version; no arbitrary query text |
| GET /dashboards/topology | Grouped observed/desired relations | Scope and expansion limits, stale links are marked |
| GET /dashboards/incidents | Incidents with filters and pagination | Incident ACK/mutation is executed through a separate authorized service |
| GET/POST /dashboard-layouts | List of create personal presets | dashboard.layout.write to create; visibility at ownership |
| GET/PATCH/DELETE /dashboard-layouts/{id} | Read/update/archive layout | ETag/If-Match, protected defaults, group ownership and audit |
| POST /dashboard-layouts/{id}/clone | Create your own copy | Does not copy the extra grants, overestimates widgets/filters |

Preset sharing specifies visibility/ permitted groups and requires dashboard.share/manage. URL does not contain a privileged bearer token. Events/SSE or WebSocket report updates; polling fallback, reconnect/resync and scope revocation are required. Exports re-check rights; do not re-use global cache of another group. Metric response and zero/gap semantics - DASH-29. Preliminary endpoints must not be added to runtime docs/openapi.json to implementation, migrations if necessary and contract tests..


## SIM balance/activity API - Supplement 0.15

Regulatory BAL-01..08, ACT-01..22 of SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md. Project endpoints under/api/v1:

| Resource | Contract |
|---|---|
| GET /sims/summary | Per-SIM provider/binding/registration, balance freshness, activity/due and effective scope; filters/cursor |
| GET /sims/{id}/balances | Wallet history/source/parser/as_of; raw body by separate scope |
| POST /sims/{id}/balance-queries | method/operator-profile revision; job reference, idempotency, no fabricated amount |
| GET /sims/{id}/activity | Last qualifying outcomes, next due, effective policies and attempts |
| GET/POST /sim-activity-policies | List/create typed policies; SMS/call/USSD balance actions, scope/timezone/window/quotas |
| GET/PATCH/DELETE /sim-activity-policies/{id} | Ownership, ETag/If-Match, audit and archive/pause semantics |
| POST /sim-activity-policies/{id}/preview | Effective SIM set, missing config/capability, capacity and estimated workload without dispatch |
| POST /sim-activity-policies/{id}/enable or /pause | Single policy authorization; automatic future runs with rights/revision in force |
| POST /sim-activity-policies/{id}/run | One controlled occurrence/job, idempotent; not direct device send |
| GET /sim-activity-runs and /{id} | Per-action attempts, correlation, leases, observed results and cleanup state |

Scopes sim.balance.read/query, sim.activity.read/manage/run and sim.activity.call.execute are in conjunction with object/group rights.. Monetary fields decimal strings+currency; durations seconds; timestamps UTC, due calculated from timezone policy. Responses separately reflect dispatched/submitted/delivered/ringing/answered/ended/unknown. Run uniqueness is independent of shift physical slot/line; replacement identity does not inherit the old commission. Runtime OpenAPI and schema to be changed from implementation/migrations/contract tests. only UI/actions/messages use a total of services/jobs, not SQL/AT snippets of policy.


## Distributed Park Concept -0.16

DIST-01..10 and ROAM-01..12 of DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md: 10-20 gateway on 1/4 ports, about 50 working lines as a planned assumption are normative; SIM inventory separately. Central server and secure site connectivity; independent geographic attributes and home/serving networks; validated roaming R, domain/freshness/provenance; individual policy for roaming activity. DASH-31 replaces the previous excess capacity profile. These requirements clarify early general wording; runtime and hardware compatibility are not confirmed by this update.

API returns nullable/enum roaming observations and home/serving PLMN to ROAM-02/10; stale is not converted to home. Network roaming events, country/site scopes and notification redaction are mandatory. This is a target contract; runtime OpenAPI is not extended until implementation.
