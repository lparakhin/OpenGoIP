# GoIP Control: complete specifications 0.4

Date: 2026-11-11. Own management platform for existing GoIP and SIM Bank. Backend/worker: Python; web frontend: TypeScript. PHP and the original server binaries are not included in runtime.

This is a single document to read: basic requirements, full contract external API and full requirements for messengers/email. Canonical sections in the development kit are in docs/REQUIREMENTS_EN.md, docs/EXTERNAL_API_REQUIREMENTS_EN.md and docs/MESSAGING_EMAIL_REQUIREMENTS_EN.md.. A detailed study of the network and protocols is saved in the NETWORK_OPERATOR_PORTAL_AUDIT_EN.md and research/ sets.

Status: Specification of the target version. The current code remains prototype 0.3; the documentation has been updated to 0.4. The new API, production stack and messenger/email adapters are not yet available. The voice remains the next phase.

---

# Technical requirements GoIP Control - audit 0.4

Date: 2026-11-11. Below is the target volume, not a list of functions already in operation. Actual status of code 0.3 and documentation update 0.4 is at IMPLEMENTATION_STATUS_EN.md.

Mandatory parts of these requirements: EXTERNAL_API_REQUIREMENTS_EN.md and MESSAGING_EMAIL_REQUIREMENTS_EN.md. External integrations and control channels are defined./SMS. NETWORK_OPERATOR_PORTAL_AUDIT_EN.md. is used to analyze network data All three documents are included in the package.

## Purpose and mandatory architectural solutions

The platform must implement the functional areas of the original SMS Server, SIM Server/Scheduler and Remote Control Server, service the existing GoIP and SIM Bank through compatible protocols, and provide a single user-friendly portal.. Original panels are the source of functional scenarios and device behavior. Page structure, PHP- code, SQL- diagram, and the launch of original services are not the architecture of the new product.

| ID | Mandatory decision | Acceptance criteria |
|---|---|---|
| ARCH-01 | Own codebase application services, gateway protocols, controllers, API and UI | Runtime starts without goipcron/smb_scheduler/xchanged/radmsrv and without the original PHP- panels |
| ARCH-02 | Backend and protocol workers - Python 3.12+; production HTTP/API - FastAPI/ASGI; current Python prototype is used as a starting base | No PHP runtime, PHP extensions and PHP calls to production dependency graph |
| ARCH-03 | Frontend - TypeScript + React, single web portal; current JavaScript UI migrates with the preservation of proven behavior | UI runs through typed API, does not read the database and does not call device sockets directly |
| ARCH-04 | Production storage – PostgreSQL with versioned migrations; durable jobs/attempts/outbox in transactions | Restart/restore does not lose the confirmed jobs and incoming SMS SQLite current prototype not announced production cluster storage |
| ARCH-05 | GoIP/SIM Bank/Remote Control codecs are written in their own database of behavior and protocols. | No wrapper- processes on original binary, DLL/SDK or someone else's GoIP- engine |
| ARCH-06 | Standard libraries and verified framework/transport dependencies are valid; dependency/version and license registry is maintained separately | Proprietary implementation of GoIP does not mean re-development of HTTP/TLS/SMTP cryptographic primitives. |
| ARCH-07 | Portal, API, bot and email command handlers use common services/policies/jobs | The same action has the same invariants, scope and statuses across all channels. |
| ARCH-08 | Runtime package separated from research archive | Product installation does not copy or run vendor installers; research materials are not required for operation |
| ARCH-09 | One modular backend with isolated workers/adapters; separate processes as needed, without mandatory microservices network | Failure messenger/HTTP consumer does not block Remote SIM data plane and GoIP ACK |
| ARCH-10 | Until the end of the hardware tests, the status remains development/unverified. | parser/UI/OpenAPI is not compatible on the device. |

This is a choice of target stack, not a statement that the current prototype has already moved to FastAPI/PostgreSQL/TypeScript.. In the audit 0.4, the requirements and instructions were changed, the application code was not rewritten. The voice SIP/RTP/Relay is still the next phase.


## Catalogue and access

| ID | Requirement | Criteria |
|---|---|---|
| INV-01 | Gateway, Line, SIMBank, Slot, SIMIdentity – separate entities | Replacing a card in a slot must not transfer old history to the new SIM. |
| INV-02 | Internal ID separated from Wire ID | Changing an alias must not change internal references. |
| INV-03 | Model/firmware and Opportunities Profile | Unknown profile does not receive permission for unconfirmed commands |
| INV-04 | Sources of observations, time and session epoch | Stale is not issued as current offline |
| INV-05 | Edit/archive and dry-run import | Re-importation does not create duplicates. |
| IAM-01 | Roles and rights of action | Verification API regardless of the UI buttons |
| IAM-02 | Scopes by group/object | The operator of one group does not read or change the other. |
| IAM-03 | Separate rights to text SMS and export | A viewer cannot obtain message bodies through list/detail/export. |
| IAM-04 | Secret references and lifecycle | Keys are not returned in answers and diff |
| IAM-05 | MFA/OIDC or approved local policy | Checked login, session recall, password change/recovery |

## SIM and Remote SIM

| ID | Requirement | Criteria |
|---|---|---|
| SIM-01 | Check registration key and registered Wire ID | Incorrect key/unknown ID does not create an active customer. |
| SIM-02 | Support UDP/TCP confirmed profiles | Separation/clutching of frames does not damage messages |
| SIM-03 | Normalize crypto framing | RC4 TCP and open TCP are not treated with a single heuristic parser. |
| SIM-04 | Desired/observed binding, generation, epoch | The old message does not complete the new task |
| SIM-05 | Exclusive possession of SIM/line | Two parallel requests do not create a double route. |
| SIM-06 | Reset/ATR/APDU and transparent transmission | The card is registered in the network, SMS/USSD works. |
| SIM-07 | Correctly clear the route | After rebind, old data must not be attributed to the new SIM. |
| SIM-08 | Recovery each independently | Reboot GoIP, SIM Bank and server undergo separate tests |
| SIM-09 | Restrictions/schedulings and dry-run | Operations are observed by groups and active leases |
| SIM-10 | Diagnosis without secrets | There are trace ID and metadata without open key/ sensitive APDU |

## SMS and USSD

| ID | Requirement | Criteria |
|---|---|---|
| SMS-01 | Storage RECEIVE to ACK | At crash between commit and ACK, the relapse is suppressed and confirmed. |
| SMS-02 | Idempotent creation of outgoing task | The request is repeated and the same job is returned. |
| SMS-03 | Sessions MSG/PASSWORD/SEND/WAIT/OK/ERROR | Alien send_id/recipient_id rejected |
| SMS-04 | Separate sent and delivery states | OK does not become delivered. |
| SMS-05 | Unknown result after loss of confirmation | No automatic resending without policy |
| SMS-06 | Multipart, UTF-8, profile encoding | Real-life long text/Cyrillic/emoji tests with stated support |
| SMS-07 | SIM snapshot each attempt | After changing the card, history does not change the owner. |
| SMS-08 | Limitations, priority, fairness, backpressure | The queue must not overload one gateway. |
| SMS-09 | Contacts, Groups, Templates and batch preview | The exact recipient, the number of parts and the result of each line are visible. |
| SMS-10 | Cancellation before transfer; exact status after transfer | UI promises no cancellation of SMS already shipped |
| USSD-01 | One session on the line | Parallel menus are not mixed. |
| USSD-02 | Next step, exit, timeout | Encoding and request_id are retained |
| USSD-03 | Versified balance sheet rules | Unrecognized text does not become 0. |
| USSD-04 | Side effects separate from reading | Replenishment/change of service is not repeated blindly |

## Remote Web and configurations

| ID | Requirement | Criteria |
|---|---|---|
| REM-01 | RADMIN registration with limitations | Unknown ID does not publish arbitrary tunnel |
| REM-02 | Independent crypto states destinations | The registration line does not reset the incoming state. |
| REM-03 | Authorized session for one device | No open shared proxy or public unconditioned ports |
| REM-04 | TTL, idle timeout, revoke | The review closes both directions |
| REM-05 | Separate origins/cookies devices | Parallel browser sessions are not mixed |
| REM-06 | Form/resource support/redirects | GET/POST and the actions of the web- interface are test bench |
| CFG-01 | Full backup separate from masked viewing | Backup is really recovering |
| CFG-02 | Encrypted storage and secrets | Access to raw backup is restricted and audited |
| CFG-03 | Semantic diff with unknown keys | Round-trip does not remove unsupported parameters |
| CFG-04 | Plan/apply/read-back and expected revision | A modified configuration gives rise to conflict |
| CFG-05 | Recovery Loss of control | There are backup, proven return path and clear result |

## Server and portal

| ID | Requirement | Criteria |
|---|---|---|
| OPS-01 | Jobs, attempts, outbox, audit in constant database | The restart does not lose tasks/events |
| OPS-02 | One active owner of each adapter | An old worker must not send commands after its lease expires. |
| OPS-03 | Health/metrics/drain by component | The adapter restart is not equal to killall of all services. |
| OPS-04 | Backup/restore and migrations | Recovery checked on another copy |
| OPS-05 | Retention and size limitation | Cleaning is predictable; current tasks are not removed |
| OPS-06 | Dry-run import and results by row | SQL dump is not executed as an arbitrary script. |
| OPS-07 | Package operations with partial result | One failure does not hide the results of other objects |
| OPS-08 | Webhook delivery at least once | Signatures, retry, dedup and replay verified |
| UI-01 | All major facilities are available through General portal | 20 sections and agreed details/actions |
| UI-02 | Mistakes and waiting are understandable | Waiting/unknown/stale are displayed separately |
| UI-03 | Accessibility and adaptability | Keyboard, labels, focus, small screen |
| UI-04 | Filters and pages work at scale. | Do not upload the entire park to the browser for search |
| UI-05 | Audit from the object card | Operator restores chain actor → job → attempt → device event |

Voice requirements SIP/RTP/Relay/CDR/billing are in phase 2. Reception call-state to determine the employment of the channel is permissible in phase 1.


## Compatibility with existing GoIP and SIM Bank

“Full current device support” means the full functional volume of phase 1 for each instance of the current fleet recorded at baseline inventory.. You cannot declare compatibility complete by eliminating the problem model/firmware. from the matrix. A feature missing from the device itself is noted as unsupported with proof; a feature that the original system supports on this device, but we haven't implemented yet, remains blocking gap..

| ID | Requirement | Criteria |
|---|---|---|
| COMP-01 | Record baseline of each gateway/bank: model, HW revision, gateway FW, modem model/FW, number of lines/slots, interfaces used | There is a complete catalogue of the current park being tested; unknown versions are clearly marked |
| COMP-02 | Save the work of unchanged firmware; it is allowed to configure the address / key server according to the standard procedure. | No need to install our agent, over firmware or PHP to gateway |
| COMP-03 | Matrix model+FW+modem FW → capabilities and tests | For each mandatory scenario: implemented, hardware verified, unsupported or gap; references to fixtures and test run |
| COMP-04 | Native SMS UDP, SIM UDP/TCP, confirmed encryption profiles and RADMIN transport | Real network bytes, endian/framing, authentication, ACK, timers and reconnect tested |
| COMP-05 | Separate device IDs, line IDs, bank IDs and slot IDs; different coding schemes according to profiles | Collision/Unknown ID does not tie someone else's SIM/ line; moving an alias does not change history |
| COMP-06 | Multichannel and full set of slots of each current device | Concurrent SIM/SMS/USSD sessions are not mixed; there is no first port support |
| COMP-07 | Remote SIM data plane with control binding | Real SIM passes reset/ATR/APDU, enrollment and SMS/USSD after bind; one ACK is not enough |
| COMP-08 | Losses/doubles/rearrangements UDP, fragmentation/coalescing TCP, NAT change, reconnect and independent reboot parties | No frame damage, double-sending, cross-routing, and stale current state |
| COMP-09 | Unsupported fields/commands are retained or deflected on a profile without false success | Unknown does not become 0/success; original config round-trip does not lose unknown keys |
| COMP-10 | Acceptance on each baseline- profile with the results protocol | All required functions of phase 1 are allowed; the unclosed mandatory gap blocks complete-compatible release |
| COMP-11 | Secure switching from old servers and controlled rollback | Each site has exactly one active owner of the shipment; after cutover there are no two SMS controllers and two conflicting binding controllers. |
| COMP-12 | Vendor web UI is available via compatible remote broker as a diagnostic supplement | Device operation does not depend on copying the vendor UI. Core workflows use independent APIs/UI. |

Protocol requirements retain the previously established: internal PHP manager layout is not equal to device wire format. DEV_BINDING echo is not equal to observed binding; MD5 registration and RC4 lifecycle are distinguished between Scheduler and Remote Control.. You can’t replace legacy wire security with a new algorithm on the server without proper support for firmware.. The compatibility listeners insulation, source control and the modern TLS by API protect the server border, but do not change the device's capabilities.

The current hardware compatibility matrix is not yet filled: there are no real fixtures in the park. This is an open acceptance item, not a reason to lower the obligation of compatibility. When transferring data, there must be dry-run, identity reconciliation and an import log, without executing the original SQL as an arbitrary script.

## Functional equivalence and convenience portal

| ID | Requirement | Criteria |
|---|---|---|
| FUNC-01 | Register of functional scripts of the original SMS/SIM/RADMIN from mapping to our service/UI/API | Each phase 1 scenario has a new workflow and acceptance; the appearance of the old page is not a criterion. |
| FUNC-02 | Gateway/Line/Bank/Slot/SIM/Identity entities for all services | No independent uncoordinated directories SMS, SIM and remote server |
| FUNC-03 | Uniform diagnosis "transport → SIM → binding → registration → SMS/USSD readiness" | The error shows the stage, source, time and dependency, not the total offline. |
| FUNC-04 | Search/filters, bulk plans, preview, partial results and object timeline | User selects exact objects; the shared button OK does not hide individual failures |
| FUNC-05 | Task, physical device and external delivery statuses are separated | Accepted, observed, sent, delivered, notification acknowledged and unknown are not mutually exclusive. |
| FUNC-06 | The main operations are performed in our UI/API without the need to open vendor UI. | RADMIN remains a separate diagnostic/compatible capability |
| FUNC-07 | Convenience is tested on operating scenarios | The operator finds the unaccepted SMS, the failed bind, SIM without the network and the cause USSD failure from the card / general search. |

## Operators, USSD and the Registration Network

| ID | Requirement | Criteria |
|---|---|---|
| NET-01 | Home PLMN, subscription brand/MVNO and serving PLMN are stored separately. | IMSI does not replace surveillance of the registration network; carrier text does not pass for numeric PLMN |
| NET-02 | Two/three digits MNC with provenance and ambiguous state | Incomplete registry does not give false certainty; leading zeros is retained |
| NET-03 | Auto-select USSD for destination/subscription/tariff/roaming and profile version | No automatic brute force of popular codes; unknown brand is clearly explained |
| NET-04 | Auto-run read USSD only with explicit policy, profile allowed and fresh SIM epoch | Old task is not performed on a replaced card; unknown is not repeated blindly |
| NET-05 | CELLINFO/CGATT/BCCH of the confirmed reports and the extended keepalive | Raw with credentials remote and normalized value available with source/time |
| NET-06 | LAC/TAC, Cell Identity, RAT, PLMN, signal and additional radio metrics to capability | You cannot invent LTE/NR parameters, geography or a numerical PLMN from the operator's signature. |
| NET-07 | Network Transfer History and freshness per field | The old event of the previous binding/epoch does not update the current of the new SIM. |
| NET-08 | Operator/USSD directories have source, validity, review and hand-held overrides | Outdated command shows review_required; Update rules audited |

Detailed parameters and sources - NETWORK_OPERATOR_PORTAL_AUDIT_EN.md. Standardized AT- commands are not declared available through GoIP/RADMIN without a validated transport..

## External API and integration

EXT-01. Full regulatory contract - EXTERNAL_API_REQUIREMENTS_EN.md. Requires scoped service accounts, REST/OpenAPI, SMS/USSD/binding/maintenance jobs, network read, remote leases, configuration, event replay and signed webhooks. scope/permission is validated independently of UI.

EXT-02. The external application must not connect to vendor DB or know device password.. Identifiers and events belong to our domain; compatibility HTTP API of the old PHP, if necessary, is issued by a separate limited translation adapter.. This is not the main contract and is not the basis for using PHP..

EXT-03. Acceptance API includes idempotency race, revoke before dispatch, cross-group/body redaction, pagination, stale preconditions, webhook retry/replay and unknown hardware result. The real dispatch is not enabled until the hardware profile tolerance.

## Messengers and email

MSG-01. Full regulatory contract - MESSAGING_EMAIL_REQUIREMENTS_EN.md. P0: Telegram Bot API, email SMTP+IMAP/inbound and generic webhooks. P1 connectors: Slack, Teams, Matrix and WhatsApp Business Platform within the limits of proven official capabilities.

MSG-02. SMS-to-channel forwarding, channel-to-SMS reply, platform alerts and channel control are implemented separately. Everyone needs their own rights, destinations and customization. The mere fact of having received SMS or a chat membership does not give permission to manage.

MSG-03. All commands use a common application service and jobs; preview/confirmation are disposable and tied to actor, action, object and revision/epoch.. Bots do not execute SQL/shell/ random AT.

MSG-04. Inbox is retained to ACK regardless of the delivery channel; outbox, retries, dedup, unknown outcomes, dead-letter and replay are applied to each delivery. Error SMTP/Telegram must not resend outgoing GSM SMS.

MSG-05. Email intake does not trust only From/Subject/ citations; reply tokens and actor mapping are checked together. Automatic replies, bounces, and forwarding loops must not create commands. Full SMS body in shared chats/boxes is turned off by default.

## Operational tolerance and verifiability

The requirements of this section are in addition to OPS, not replacements for the hardware and access tests..

- REL-01. Individual release gates: protocol compatibility baseline, API contracts, Telegram/email end-to-end, scope/security policy, migration/restore, load/long-term operation and user scenarios portal. You cannot replace one type of check with another.
- REL-02. Performance baseline is fixed to load tolerance: number gateways/lines/slots, concurrent Remote SIM routes, SMS/USSD rate, users/API clients, notification destinations and retention. The unknown size of the fleet is not replaced by a fictional number of devices supported.
- REL-03. The load tests separately check APDU forwarding latency, UDP ACK, SMS queues, API p95/p99 and backlog; slow email/webhook and storm events do not worsen data plane over the approved budget. Budgets are set by the measured protocol and target test bench, not by the speed of web- pages.
- REL-04. Migrations are maintained by IDs, audit, identity epochs, attempts, idempotency, outbox and provider cursors.. Backup includes encrypted references/ data on secret policy and verified recovery; the recovery test is performed on a separate instance.
- REL-05. On the SQLite prototype → PostgreSQL transition, loss of unknown results, re-creation of jobs, and resetting of dedup cursors. are prohibited. Imports report and cutover/rollback plan.
- REL-06. Each requirement receives implementation reference, test case, evidence and status. Documented, unit-tested, integration-tested and hardware accepted, all levels of evidence.

## Composition of acceptance of the first version

The first operational version must cover all basic requirements of phase 1 from this file and P0 external API/ channels, as well as all mandatory functions of each current baseline device. P1 messenger connectors can be produced separately. Voice Relay/SIP/RTP/billing does not block the release of phase 1. Formal completeness of requirements is not a statement of current code readiness.


---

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


---

# Messengers and email: SMS, notifications and management

Audit of claims 0.4, 2026-11-11. Targeted functionality of the platform; integrations have not yet been implemented. Connecting other people’s accounts and sending messages in the preparation of requirements are not performed.

## 1. Four independent scenarios

| Script | Direction | The result |
|---|---|---|
| Transfer of incoming SMS | GoIP → durable inbox → routing rule → messenger/email | notification delivery is created; original SMS is stored at inbox |
| Response to SMS | Authorized answer in messenger/email → application service → SMS job → GoIP | New outgoing SMS with SIM/line snapshot; no promise of delivery by one command take |
| Platform developments | Network/SIM/server/job → event/outbox → messenger/email | Notice, digest or escalation as per rule |
| Management | Verified user messenger/email → command policy → job → adapter | The same control of rights, competition and result as portal/API |

CHAT-01. These scenarios must be included separately for integration/destination/actor., “May receive SMS” does not mean “may send SMS”, “may manage SIM” or “may receive full text in group”. The user-generated SMS is never interpreted as management commands..

CHAT-02. The message in Telegram/Slack/WhatsApp or email is a separate channel. This alone does not deliver an SMS to a GSM subscriber. The channel response becomes SMS only after an explicit selection of reply-to-SMS and a validation of policy..

CHAT-03. You need connector interface, the same for send/receive/identity mapping/capabilities/health/revoke.. The official SDK and transport libraries can be used for approved dependencies. GoIP protocol core remains its own. PHP and no original servers are required for connector.

## 2. Priority and supported channels

| Canal | Obligation | Capabilities of the target version | Limitation |
|---|---|---|---|
| Telegram Bot API | P0, mandatory first messenger | SMS/alerts at private chat, configured group/topic; answers and control commands | Access/recipient is linked to bot+user_id+chat_id, not username or a phone number |
| Email | P0 | SMTP notifications, SMS-to-email; intake to IMAP or verified inbound provider; answer email-to-SMS; limited commands | Mailbox and envelope/header identity require separate inspections. From is not enough. |
| Generic outgoing/incoming webhooks | P0, technical basis | Integration with own systems and adapters | Not a full bot of each service. |
| Slack | P1 | Events, slash/actions, answers in threads | Signatures inbound requests and workspace/user/channel mapping on official API [C3] |
| Microsoft Teams | P1 | Events and Teams via selected supported bot/app API | The features, installation and tenant consent are recorded in a separate profile; incoming webhook does not replace interactive bot. |
| Matrix | P1 | Room notifications and teams registered bot | Server/user/room identity and the encryption mode must be described and tested |
| WhatsApp Business Platform | P1, after separate approval capability | Business messages allowed, webhooks and commands within available limits | Official API, current templates/windows/conditions of the provider are checked before implementation; do not promise to send any SMS to any number at will. |
| Other messenger platforms | Expansion | Through documented connector | Unofficial user-session automation and client emulation are not included in the base product. |

P0/P1 is the priority of the first functional domain integrations. This is not the voice phase 2. Define the exact P1 scope as separate connector admission. Do not silently promise it in the first release.

## 3. General model of integration

INT-01. `Integration` stores channel/provider, owner/group scopes, secret_ref, modes inbound/outbound, enabled, health, last_error and version settings. `Destination` stores stable provider identity, scope, content policy, subscriptions and proof of ownership. Credentials is shown only as mask/reference..

INT-02. One owner inbound consumer on bot/mailbox: lease/fencing, cursor/checkpoint in a permanent database. Inbound update is first checked and stored as durable command/event, then confirmed to the provider. The duplicate does not create the second SMS or reboot.. Notification of acceptance does not equal fulfillment.

INT-03. `RoutingRule`: event types, source groups/devices/lines/SIM, sender filters, keyword/regex by separate permission, destination list, body policy, schedule/timezone, severity, quiet hours, throttle, digest window, priority and stop/continue. Regex is executed with a cost limit. Settings have preview on sanitized events and version.

INT-04. By default, all validated rules are executed from dedup to event+destination+render-policy-version.. Stop-processing is valid only on the expressly selected rule chain.. One event in different allowed channels is a separate deliveries with an independent result.

INT-05. Subscription records snapshot recipients, templates and body policy. Before dispatch re-check access and destination validity. A SIM reassignment or recipient revocation must stop sensitive notifications not yet sent.

INT-06. `NotificationDelivery` contains event_id, integration/destination, status, provider_message_id if available, attempts, next_retry, expiry, redaction policy version and error code. notification statuses are not reused as SMS/command status. One channel error does not roll back inbox commit and does not block GoIP ACK..

## 4. SMS → messenger/email

FWD-01. Package RECEIVE is received and deduplified in the total SMS- service. Commit SMS and notification intent/outbox are one transaction. Confirmation GoIP is sent after commit, regardless of availability Telegram/SMTP. Slow provider does not hold UDP handler or SIM/APDU loop.

FWD-02. The message contains the clear name SIM/ lines, sender, received_at, gateway/group, as resolved, text on policy, internal short reference and reference to portal object.. Do not include device passwords, raw transport header, full IMSI/ICCID or open remote URL.

FWD-03. Politicians body: metadata_only, masked, full. Full requires explicit configuration destination and resolution `messages.body.read`; multiuser chat is separately confirmed by the administrator as a valid audience. Rule-creator permissions alone are insufficient. Check the channel recipient scope. Subscriptions to OTP/ bank SMS are not automatically enabled by keyword; general, explicitly configured rules for accessing sensitive content apply.

FWD-04. The source must not activate the markup/reference. Text SMS is shielded for selected parse mode, HTML, Markdown and email; links and attachments are not executed. Long text is broken down by the limit of a particular provider with part index and a total of reference; parts of the notification are not GSM multipart segments.

FWD-05. Multipart of the incoming SMS is collected only with UDH/concatenation metadata confirmed. You can not combine two identical texts only by number and close time. For missing parts, display incomplete. Do not silently truncate the text. RECEIVE does not create a second notification intent..

FWD-06. Dedup producer does not guarantee exactly-once external delivery: timeout after receiving provider creates unknown. If provider does not support safe idempotence, the policy selects a reconcile/-manual retry/-tolerable risk of recurrence. This uncertainty is visible in portal; it is not hidden by the status failed..

FWD-07. Full content snapshots is stored on a separate retention and encrypted according to data policy. Deleting SMS of portal does not guarantee that a copy already sent to email/chat will be deleted; the interface must explain this property when configuring the forwarding. Preview does not send real messages, test uses synthetic text and configured destination.

## 5. Answer messenger/email → SMS

REPLY-01. The answer refers to immutable route reference, which links integration, conversation/topic/thread, the original SMS, original sender, SIM identity epoch and the permitted actor.. You cannot restore the addressee only from the arbitrary text of the quotation or the changeable display name..

REPLY-02. The user sees preview: coma, with which SIM, text, the expected number of GSM parts according to the allowed encoding profile, queue and restrictions. If the number of parts is unknown, the number is unknown, not the exact price/number. Default Confirmation of a new shipment; automatic responses are allowed only under a separate rule of recipient/content/rate constraints.

REPLY-03. permission messages.send, allowed SIM/group and recipient. If necessary, body read/route policy will be checked separately. A transfer of SIM, a change of IMSI epoch, an expiration of reference, or a revoked right renders the old reply route unusable; you cannot send from a card that occupied the previous slot. A valid search for a new line of the same physical SIM is performed controller with revalidation and a new snapshot, not by substituting the old wire ID..

REPLY-04. Incoming update creates one command request. Confirmation creates one SMS job with a steady idempotency key. Repeat callback, IMAP fetch, webhook or client retry returns the existing result. After token, you cannot repeat the action with the old button.

REPLY-05. After sending, show reference and separately sent/delivery state. Alphanumeric sender/short code/: The number does not automatically become replyable; route may be read-only. SMS-to-email no response to sender email is expected: it must be explicitly converted to the given GSM recipient via the permitted route.

## 6. Managing devices from messenger

CMD-01. Main teams: help, status, list, network, balance, inbox metadata, send SMS, USSD session, job status/cancel, line/module/gateway reboot, bind/unbind, remote open/revoke. Availability depends on scope and capability; unreleased capability gives unavailable with cause.

CMD-02. Before activating commands, the user is bound to portal account disposable short-lived pairing flow, started from the already authenticated portal.. Provider numeric user ID is checked on each request, together with integration/tenant/chat context. Username, display name, phone number or group membership is not sufficient permission.

CMD-03. Personal read-only requests are resolved according to policy. Full SMS body/USSD Output to a shared chat requires destination content permission. The command from the group cannot be executed on behalf of the author of the transmitted message; system actor is the actual sender provider update.

CMD-04. The altering action has draft/preview, immutable parameters and a confirmation of the same actor in a limited time. Token disposable, associated with action hash, object revision/generation/epoch, channel identity and expires_at. Repeat checks on confirmation and dispatch. A double click must not create two jobs.

CMD-05. Recommended Policy: Read status/network - no second step SMS send, reboot, bind/unbind – preview+confirm; config apply, paid USSD and server maintenance – transition to portal with increased authentication. This is a systematic policy of targeted implementation, not a request for confirmation during the preparation of documentation.

CMD-06. Prohibited arbitrary SQL/shell/AT, mass execution of unknown command and installation firmware of chat attachment. Supported maintenance actions - typed application operations. Raw diagnostic/AT console, if necessary, is issued as a separate engineering capability and is not included in the bot's general command.

CMD-07. The team response is accepted/job reference, then observed result or timeout/unknown. "Successfully queued" cannot be replaced with "gateway rebooted." Bulk action shows selected objects up to dispatch, and then object-by-object results.

CMD-08. Revocation user/integration, delete bot from chat or shift tenant block new requests, invalidates pending confirmations and close issued sensitive sessions to policy. Jobs already transmitted to the device retains the actual history. Audit actor chain is not lost when the user is deleted.

## 7. Telegram P0

TG-01. Connector working with official Bot API. webhook or long polling are available as alternative modes; one active mode is receiver and checkpoint.. Webhook must check the configured `secret_token` header, and parser must check the correctness bot/update schema. Update deduplexed at integration + update_id. Access to HTTPS endpoint and bot secret is restricted separately from GoIP UDP listeners [C1].

TG-02. Send adapter takes into account current size/frequency limits Bot API and `retry_after`, allows sending only to configured chat/topic. The limit numbers are taken from capability/config, not sutured by the assumption of "always 4096/30." Bot must be added/admitted to the selected location; no dialogue can be promised with an arbitrary person at [C1, C2].

TG-03. callbacks uses opaque server-side reference without IMSI, number, text SMS and action parameters in callback payload. The confirmation button checks actor/chat/expiry. callback does not replace job..

TG-04. For private/group/topic, keep the exact chat_id and thread/topic ID. Privacy settings and group changes are accounted for at setup; a successful test communication is not considered proof of individual access by all prospective members. Full sensitive body in the default group is off. Remote management URL is best sent as a link to portal with re-authorization.

## 8. Email P0

MAIL-01. Shipment is done via configured authenticated SMTP submission with mandatory TLS and certificate verification; a separate provider API adapter. is possible Port/STARTTLS/implicit TLS is set with a profile, without fallback in an open password. IMAP: Separate receiving channel, not dispatch protocol [C4, C5] Secrets/OAuth tokens are stored as secret_ref.

MAIL-02. SMS-to-email forms text/plain and safe text/html, correct MIME/UTF-8, Date, Message-ID and correlation reference. Subject is limited and does not contain full SMS text/IMSI. Sender address: Our verified technical address; you cannot forge From under GSM sender. Subscriber number is placed in the permitted body fields/metadata.

MAIL-03. SMTP accepted means acceptance of submission server; does not guarantee hitting Inbox or reading. If there are DSN/bounce/provider receipts, keep the individual mail delivery observations Bounce does not create a new SMS and does not trigger a control command. Auto-responses/delivery reports marked and excluded from command intake.

MAIL-04. Intake: IMAP with checkpoint `(account, mailbox, UIDVALIDITY, UID)` or authenticated inbound provider webhook with provider event dedup. Message-ID is an additional correlation, not the only proof of uniqueness. At a change of UIDVALIDITY, resync is executed from application dedup without repeating the previous commands [C5]. Reading a letter/flag Seen is not durable processing checkpoint.

MAIL-05. Email-to-SMS uses a one-time unforeseen limit of reply alias/token, tied to route and actor, with expiry. `In-Reply-To`/References is used for navigation, not as a self-authorization. Subject `Re: ...`, display From, SPF/DKIM/DMARC do not in themselves give the right to control specific SIM. Proven binding sender identity + valid disposable route/confirmation is required; for critical operations - portal authorization. Forwarding letters do not transfer rights to another person.

MAIL-06. Parser highlights a new text/plain fragment on documented conservative policies. Quotes, captions, multipart alternatives, HTML and attachments are not interpreted as multiple commands. If you select a new text, it is impossible to send draft to portal without sending it automatically. Header injection, CR/LF at addresses, auto-forward loops and unlimited attachments must be rejected. Shortcuts such as treating the first number in a subject as the phone number are prohibited.

MAIL-07. Basic email management: status/help/job status and creation draft reply-to-SMS. The change of device through email must pass the same preview+confirm, with portal link for confirmation. The option of fully automatic mail-to-SMS is enabled by the administrator only for the expressly specified account/route/sender/recipient and quotas. The arbitrary external email does not become a team.

MAIL-08. Loop protection: correlation lineage, Auto-Submitted/ message type, max hops and prohibition of processing of own outgoing technical addresses. The same event can be sent to multiple channels, but the incoming bounce/notification echo must not give rise to a new event SMS received.. Document exceptions for shared mailboxes and aliases.

## 9. Server Notifications, SIM and Network

ALERT-01. offline/stale, loss SIM, binding mismatch, registration denied/searching timeout, unknown operator/USSD profile, low balance, errors SMS/USSD, queue backlog, adapter failure and backup failure. must be maintained For each alert - severity, condition, delay, recovery condition, dedup key and affected object.

ALERT-02. Use hysteresis/debounce so registration/signal changes do not produce a notification flood. Cell change can be signed separately, but by default it is history event, not critical alert.. The threshold CSQ is not translated into the universal LTE RSRP..

ALERT-03. Quiet hours, timezone, digest and escalation are given by the rule. Criticism can only bypass quiet hours with explicit policies. Associate a recovery message with its incident. Do not create an unrelated new alert. The planned maintenance suppresses the allowed alarms with a visible deadline, does not hide raw observations.

ALERT-04. Error connector is reflected in portal and health; if a backup channel is configured, an independent recursive escalation. protection notification is generated. You cannot indefinitely notify Telegram of a Telegram. that is not working.

## 10. UI integrations and operation

portal needs sections:

- Connections: provider, modes, secret references, health, last success/error, pause/revoke and test at synthetic content.
- Destinations: chat/mailbox/address, scope, proof of ownership and content policy.
- Identity links: portal actor  ⁇  provider identity, permissions and instant recall.
- Routing rules: event/source filters, preview, quiet hours, priority and versioning.
- Templates: secure formatting, allowable placeholders and preview long text.
- Deliveries: event, destination, attempts, provider id, unknown/failure, DLQ and replay.
- Commands: source/actor, preview, pending confirmation, job and the observed result.

Separate audit permissions for channel setup and viewing body. API does not return secrets in these screens. Exported templates/rules must not contain credentials. Backup/restore includes cursors, pending confirmations, outbox and dedup records; expired confirmations after recovery is not activated again.

## 11. Acceptance scenarios

| ID | Verification | Expected output |
|---|---|---|
| INT-T01 | RECEIVE came twice, Telegram unavailable | One inbox SMS and notification intent; GoIP ACK after commit; repeat delivery in turn |
| INT-T02 | Provider received the message, the answer is lost | Unknown/reconcile policy; interface does not promise exactly-once and does not change SMS state |
| INT-T03 | Callback/IMAP letters re-processed | One command request/job; previous result available |
| INT-T04 | An outsider presses someone else's confirm button | No execution; failure and audit without leakage body |
| INT-T05 | SIM shifted between preview and dispatch | Reject the old route/epoch. The replacement SIM sends nothing. |
| INT-T06 | Rights/group changed prior to sensitive notification | Revalidation blocks delivery or applies permission redaction |
| INT-T07 | Email bounce/auto-reply comes in at intake | Does not execute SMS/reboot; loop is terminated |
| INT-T08 | A letter with a forged From and a copied Subject | No authorized team without binding/token/policy. |
| INT-T09 | Long SMS with markup and attached links | Full text allowed is screened and correctly broken; commands are not executed |
| INT-T10 | Device offline during chat reboot | Accepted/job → waiting/failed/unknown in fact, not "rebooted" |
| INT-T11 | Restore applications and repeat webhook/IMAP fetch | Cursor and application dedup do not create repeated physical actions. |
| INT-T12 | Cross-group access through thread, email alias or delivery replay | Alien group data and raw secrets are not available |

## Audited external reference points

- C1: Telegram Bot API, webhook secret_token, update/send/error semantics: https://core.telegram.org/bots/api .
- C2: Telegram Bots FAQ, chat access and restrictions: https://core.telegram.org/bots/faq.
- C3: Slack inbound request verification: https://docs.slack.dev/authentication/verifying-requests-from-slack/ .
- C4: SMTP submission: https://www.rfc-editor.org/rfc/rfc6409.html .
- C5: IMAP identity/checkpoints: https://www.rfc-editor.org/rfc/rfc9051.html .

These are the sources of external transport behavior. Pairing, routing, scopes, reply policy, retries and control actions above are the requirements of our product. Specific provider API and conditions are re-checked at the tolerance of each connector; availability of WhatsApp/Teams or other channels is not declared prior to this verification.


## Study supplement 0.7

The mandatory requirements ATREF-001..009 and GS-001..002 are in GoIP_Control/docs/GS_AND_MODEM_AT_REFERENCE_EN.md.. They specify telemetry, AT command provenance, legacy GS and boundaries Remote SIM..


## Compatibility audit 0.8

COMP-P0-01..08 of GoIP_Control/docs/COMPATIBILITY_AUDIT_EN.md are required to declare full support for phase 1. Hardware profiles have not yet been accepted.


## PC/SC sources - Normative supplement 0.9

Requires sources SIM of standard contact PC/SC- readers along with SIMbank, locally and via remote Windows/Linux agent. The full specification PCSC-01..30 and PCSC-T01..12 is at GoIP_Control/docs/PCSC_SIM_SOURCE_REQUIREMENTS_EN.md; the associated API, portal and models are updated. Agent, GoIPSimBridge and migrations have not yet been implemented.


## SoftSIM - Supplement 0.10

software_sim backend and a separate section portal with IMSI, Ki/K, OPc, card/auth profile and the appointment of a compatible gateway line. are required SSIM-01..24 and SSIM-T01..12 of GoIP_Control/docs/SOFTSIM_REQUIREMENTS_EN.md are mandatory. virtual card/APDU engine, secret store, durable AKA state, GoIPSimBridge and hardware acceptance are required; the input form is not an implementation.


---

# Mandatory Summary dashboard - Supplement of the set 0.14

Canonical document: GoIP_Control/docs/SUMMARY_DASHBOARD_REQUIREMENTS_EN.md. The full text is given below. For API, addition Dashboard aggregation API to GoIP_Control/docs/EXTERNAL_API_REQUIREMENTS_EN.md. also applies.

# Summary dashboard: technical requirements

Revision1.0,2026-11-11. Normative supplement to REQUIREMENTS_EN.md for the 0.14 kit. Status: Target functionality; adding a document does not mean implementing live dashboard. The stack remains Python/FastAPI/PostgreSQL and TypeScript/React. Own codebase, voice - phase 2.

## 1. Purpose and visual orientation

DASH-01. In portal, the main Summary dashboard is mandatory - an operational summary of server, all permitted gateway, lines and sources SIM.. Once logged in, it is default landing page; the user can save another start page. The summary must allow you to understand the size of the park, availability, registration in the network, movement SMS and the most important issues in 30 seconds.

DASH-02. Visual landmark – two photos of the user: dark NOC- panels with large KPI, miniature trends, central charts/topology, map, ring indicators, thermal matrices and event log. This is a design direction, not a sample of the structure of the telecom core of our platform. Implement proprietary components, names and visual systems; the interface is independent of Splunk/Cisco and does not require licenses or runtime.

DASH-03. The base theme is dark: background approximately#0B1020, panels#141B2D, body text#E6EDF7; cyan/teal for ordinary data and separate severity colors. The light/system themes are supported by the same components. The numbers KPI are read from a distance, the units of measurement and the interval are always close. Interactive desktop baseline: KPI text28–40px and body text14–16px. Wallboard KPI text is40–64px. The palette is the starting design tokens, the result is checked for contrast and real screens.

DASH-04. Color is not the only carrier of the state: text/icon and available description are required. Critical, warning, healthy, unknown, stale and maintenance are visually distinct. Red represents a problem, not any negative change; reducing delay means improving. Without flashing panels and decorative flow animations, which can be mistaken for real packets.

## 2. Screen composition

DASH-05. General Summary and thematic submissions: Gateways/Lines are required; SIM/Remote SIM; SMS/USSD; Network/Operators; RADMIN/Configuration; Server/Workers; Integrations; Incidents. All use commons filters, time controls, metric definitions and authorization. Thematic submissions can be tabs/routes in existing sections, without duplication of entities.

| Area of common Summary | Mandatory content |
|---|---|
|Header|Title/save submission, scope, period, timezone, live/history, last refresh, pause, fullscreen |
|Upper KPI|Gateways online/eligible, lines registered/eligible, bindings matching, SMS submitted, confirmed delivered with coverage, queue depth/oldest age, critical incidents, server/worker health |
|Central zone|Dynamics SMS and errors; real topology/pipeline; site map/confirmed cells or explicit no-location state |
|Operational zone|Matrix gateway×line/slot, SIM sources, queues, operator/device problem leaders |
|Lower zone|Incidents and timeline events; health services, data relevance and ingest lag |

DASH-06. The screen must not show dozens of equally important numbers. The desktop default -8 KPI tiles, no more than 12 large panels; the rest are available in thematic views. Layout - responsive grid24 columns, without horizontal scrolling at 1920×1080; for a total of wallboard1600×900, a separate compact layout. is needed On the less desktop let us say vertical scroll, on the mobile - sequential cards.

DASH-07. Mandatory save/reset layout, show/hide/reorder/resize panels, personal and general presets with ownership and revision. When released - ready-made presets Overall Operations, SIM Operations, SMS Operations, Network, Server Health and Wallboard. The user configures widgets/filters/thresholds within the permitted limits; arbitrary SQL/SPL/JavaScript expressions in layout are not executed. Full visual builder shall not delay the delivery of the said presets and the basic repositioning of the cards.

## 3. KPI and definitions

DASH-08. Each indicator has metric_id, definition, unit, sources, cohort/window, freshness policy, threshold direction and definition_version.. Tooltip discloses the numerator/nominator, sample count, excluded/unknown and the quality of the data. Unavailable measurement: N/A with cause; no observations are given for 0 or 100 percent.

| Metric ID | Definition | Source/mandatory restrictions |
|---|---|---|
|gateway_online_now|Number active managed gateways with fresh confirmed heartbeat/session; row eligible total, offline, stale, unknown|Device sessions; freshness of profile. Registration GSM is not included here. |
|line_registered_now|Fresh lines with confirmed registration / eligible enabled lines|Network observations; also searching, denied, not_registered, unknown. Do not calculate SMB_LOGIN. |
|gateway_availability|Online duration / known eligible duration outside the window|The story transitions; gaps, maintenance and coverage are shown separately. it is not current online ratio. |
|binding_matching_now|Number of pairs where desired and observed matched in current generation|Binding controller; separately pending, mismatch, fault, unknown and provider type |
|sim_sources_ready|Finished bank slots, PC/SC readers and software profiles by type|Presence/readiness/lease separately; inventory slot is not equal to inserted SIM, cached ICCID does not prove ready |
|sms_submitted|Logical SMS with gateway sending result confirmed outside window; segments and attempts separately|Native results and job ledger; not delivered |
|sms_submit_success_rate|Successful / finally completed submit attempts of this cohort|Show failed, pending, unknown; retries not considered new logical message. At denominator0 - N/A |
|sms_confirmed_delivery_rate|Confirmed delivered logical SMS / submitted logical SMS in the selected submission cohort, only with a full correlation of segments|Show expected/received DLR coverage, pending/unknown and maturity cutoff. Unsupported DLR - N/A |
|sms_inbound_rate|Unique durable inbound logical SMS per minute; next to segment rate|Application dedup; repeat native RECEIVE does not double the schedule |
|sms_queue|Depth to queued/dispatching/waiting/unknown, oldest queued age, enqueue→dispatch p50/p95|Durable jobs/attempts; oldest age not to replace the mean; expectation adapter is seen separately |
|sim_reset_outcomes|Success/failure/unknown and latency p50/p95 for the observed reset cycles|Only correlated reset/result; dispatch not success. Small sample count see |
|ussd_outcomes|Active sessions, completed/failed/timeout/unknown, round-trip latency|USSD session ledger; absence of reply does not mean absence of side effect |
|radmin_sessions|Available idle tunnels, active authorized sessions, connect failures and proxy latency|Broker; A connected TCP session is not an authenticated web operation. |
|incident_counts|Open critical/warning, acknowledged, suppressed maintenance and recovered|Incident service; ACK incident not native protocol ACK |
|server_health|CPU/RAM/disk, DB latency/pool, worker heartbeat, restart count, backlog/outbox lag and ingest lag|Measurements of our services; do not issue host CPU for CPU gateway |
|integration_health|Webhook/email/messenger success/failure/unknown, pending/DLQ, oldest delivery age|Connector ledger; provider accepted not recipient read |
|balances|Amounts/low balances of currency, freshness and parser confidence|USSD/operator profiles; different currencies do not add up without explicitly selected rate source |

DASH-09. The state sets used in denominator are fixed at metric registry.. Counters refers to logical job, attempt or segment explicitly. Do not combine these units in one totals card. For pipeline SMS and SIM, show requested/accepted/dispatched/observed/registered/delivered as separate stages.

DASH-10. Comparison: last24h  ⁇  previous24h by default; calendar today/yesterday - separate mode with a preset timezone. Delta percent is indicated in percentage points; relative change is separately in percent. Display N/A and a reason for a zero baseline, incomplete previous window, or changed metric definition. Do not show infinite growth. The late DLR updates the corresponding submission cohort; the interface shows as_of..

## 4. Visualizations and subject panels

DASH-11. Mandatory KPI+sparkline, line/area time series, stacked states, ranked horizontal bars, donut/gauge with denominator, tables with conditional formatting, heatmap, topology/pipeline and event timeline. Each visualization has legend, units, empty/loading/error/partial states and a table-based alternative available. Do not use gauge unless the value has a meaningful range/threshold.

DASH-12. SIM view shows gateway line  ⁇  active binding  ⁇  provider: bank/slot, PCSC agent/reader or software_sim profile. Topology is built on inventory and current observations. Distinguish desired route and observed route; link states are not animated as real APDU without corresponding events. On the large park - grouping and server-side expansion; do not send all topology to browser.

DASH-13. The gateway×line matrix shows health, current registration, binding mismatch and the source SIM; the mode gateway×slot/time is separate. At multiple faults tooltip shows all causes, dominant severity and fresh timestamps.. Click opens the selected line with scope/time. saved In snapshot matrix, each object is counted once; row summary is not re-adjusted with the daughters totals.

DASH-14. Network view shows home PLMN and serving PLMN separately. RAT, operator confidence, roaming, LAC/TAC, CELLID/ECI/NCI in the applicable format, signal quality and registration changes. No field remaining unknown. GSM RSSI, LTE RSRP and other incomparable values should not be averaged to one “signal%”. Serving/neighbour cells and the history of displacements vary.

DASH-15. Site map uses configured device/site coordinates from provenance. Cell layer is turned on only at known full cell key and permitted source coordinates; accuracy/age/source, approximate and absent coordinates are shown. GeoIP addresses server/gateway are not issued as SIM or cell. Map provider and caching configurable; if the card is not available, the remaining panels work, the list of sites is available. Transfer identifiers to third-party geoservices - separate explicit deployment policy.

DASH-16. SMS view: inbound/outbound trends, submit/DLR stages, queue age, latency distribution, multipart/encoding, error reasons, devices/operators with errors. USSD view: sessions, outcomes, selected operator profile/version, confidence response recognition. Summary by default does not contain SMS body, full IMSI/ICCID or raw AT output.

DASH-17. Server view: API/backend, SMS worker, SIM controller/relay, RADMIN broker, PCSC agents, card providers, integration workers and PostgreSQL according to the actually deployed components. Show restart/lease loss, processing lag and saturation; do not draw a separate RabbitMQ/Redis cluster if not in use. Data-source health and device health are different panels.

## 5. Filters, time, live and transitions

DASH-18. General filters: tenant/scope, site/group, gateway/model/FW/modem profile, line, SIM source type, bank/reader/software profile, home/serving operator, RAT, status and period. Filter options pass authorization; hidden objects are not revealed by counts/autocomplete. The inapplicable filters has a clear explanation.

DASH-19. Period presets:15m,1h,6h,24h,7d, and custom. Persist UTC; display on user timezone with an explicit signature. The default refresh interval is5s. Provide15/30/60s options, pause, and manual refresh. Live sliding window and fixed historical window are different. The new SIM does not change the historic attribution of the old events.

DASH-20. Click KPI/legend/table/heatmap/topology opens filtered list/detail; brush interval on the chart carries time range. Back returns the previous layout, filters and period. Share URL contains only unprivileged options and preset ID; access is overestimated when opened. Share does not grant rights and does not contain secrets.

DASH-21. For each widget: as_of, source observed/received time, if necessary, freshness and aggregate watermark. The total snapshot_id agrees cards from one summary. When the source is delayed, it is stale/partial with the number of affected objects. If live updates stop, retain last known values with a visible age. Do not display a continuing healthy stream.

## 6. Incidents and transitions to management

DASH-22. Incident panel supports severity, affected objects, first/last seen, duration, owner/ack, suppression reason/expiry, recovery and correlation. Flapping and repeated native events are combined at incident policy; raw history remains available. Maintenance does not hide affected counts without an indicator. Threshold policies versioned, including minimum samples, debounce/hysteresis and metric direction.

DASH-23. Summary — read-oriented operational view. From incident/object, the transitions to typed management workflows, job history and diagnostic view. are available. Reboot/rebind/paid USSD/config apply pass the existing preview/authorization/jobs, not run by direct chart click. In wallboard mode, all altering actions are disabled. Opening dashboard does not, by itself, trigger USSD, cell scan, reset or raw AT poll..

## 7. Wallboard and availability

DASH-24. fullscreen NOC/wallboard required for 1920×1080 and 3840×2160: large typography, high contrast, compact navigation, clock/timezone, date, scope, last data and health live channel. Rotate presets automatically every15–120s, with30s as the default. Provide pause/resume and keyboard controls. Critical incident remains visible during rotation. Do not require hover to access essential information.

DASH-25. General summary wallboard without scrolling at target resolution; detailed pages - individual presets. Read-only wallboard session has a separate scope/TTL/revoke and masks subscriber data. Fullscreen does not create public anonymous access or cancel expiry. At logout/expiry, cached sensitive data is cleared and a neutral login screen is displayed.

DASH-26. Keyboard/focus/labels, reduced-motion preference, readable scaling and tabular data are mandatory. Check contrast separately for normal text, KPI and statuses. Cards must rearrange for mobile/1366×768. They must not become an unreadable reduced4K layout. Export CSV/PNG/PDF retains filters, timezone, as_of and access restrictions; server-side export rechecks scope.

## 8. Data, API and performance

DASH-27. The aggregation/query service serves portal and authorized external API.. Dashboard does not read the database directly or send device packets. Use time buckets, pre-aggregation/cache and bounded drilldown. Tenant/scope/filters/definition_version included in cache identity. You cannot return global aggregate to user scoped group.. A single panel error does not block the others.

DASH-28. Project read API under/api/v1: GET/dashboards/summary, GET/dashboards/metrics, GET/dashboards/topology, GET/dashboards/incidents; read/save dashboard presets through versioned layouts API. These are the target endpoints, not implemented prototype routes. Events/SSE or WebSocket provide updates, polling is mandatory as fallback. Do not change runtime docs/openapi.json to implementation and contract tests. Use scopes dashboard.read, dashboard.layout.write and dashboard.share/manage in total IAM model; export rights separately.

DASH-29. Metric response contains metric_id, definition_version, value|null, unit, numerator/denominator, as applicable, sample_count, unknown/excluded_count, coverage, window [from,to], bucket_size, as_of/watermark, freshness/status/reason and source provenance. Snapshot response contains snapshot_id, applied_filters and effective_scope. Time-series points distinguish between 0 and gap/null. Historical as_of/read snapshot semantics documented; cursor export and live stream not pretending to be one atomic snapshot.

DASH-30. No more than 600 points by series and 20 series by panel by default; downsampling retains min/max and visible gaps. Top-N followed by total/other and stable sort. Cardinal labels IMSI/phone/APDU are not included in the default total metrics store. Drilldown is loaded server-side, bounded page size and requests for correlation IDs. Storage raw/rollup/history is given retention policy; expiry history interval returns explicit coverage gap..

DASH-31. Reception profile: up to 20 gateway at 1/4 ports, about 50 lines; SIM inventory is accounted for separately. Candidate test system:4vCPU/8GiB RAM/SSD,30days of history, and5concurrent users as a planning assumption. The volume and frequency of events/SMS/jobs are recorded in benchmark manifest; they are not derived from SIM. First useful summary p95≤3s, cached refresh p95≤1s, and ingestion-to-visibility p95≤10s with5s refresh are targets, not measured prototype properties. Steady/reconnect/burst workloads and full terms defined DIST-08 at DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md. The previous workload500/5000 is not a requirement of the current fleet.

## 9. Acceptance

| ID | Script | Expected output |
|---|---|---|
|DASH-T01|Default desktop/wallboard layouts1920×1080 and4K|All mandatory zones readable KPI, wallboard without scroll |
|DASH-T02|No device telemetry at the known inventory|Counts inventory visible; availability/registration unknown, without fictitious 100 percent |
|DASH-T03|SMS gateway OK without DLR|Submitted enlarged; delivered not enlarged; coverage/pending visible |
|DASH-T04|Duplicate RECEIVE and repeat webhook|One inbound logical event; attempts/segments separately |
|DASH-T05|SIM rebind and the late response of the old generation|No false new active binding; historic attribution preserved |
|DASH-T06|Heartbeat/SSE stopped coming in|Values marked stale; age growing; polling/reconnect according to policy |
|DASH-T07|Users of group A change filter/URL/export to B|No data, totals, labels or cached aggregates of group B |
|DASH-T08|Click KPI/brush interval and go back|Retained filters/time/layout, list count agreed with snapshot |
|DASH-T09|Shift timezone/DST, zero denominator, late DLR|Correct windows, N/A without division by 0, updated cohort/as_of |
|DASH-T10|No CELLID coordinates, no map available.|The remaining panels are working; no made-up dots, there are fallback list |
|DASH-T11|Bank, PCSC, SoftSIM at the same time|Separate readiness, identities and leases without double count |
|DASH-T12|Critical flapping and scheduled maintenance|Dedup/hysteresis, incident correlation, visible suppression scope |
|DASH-T13|Wallboard session expired/revoked|Sensitive cache cleared; management actions unavailable |
|DASH-T14|Benchmark workload, cold/warm cache|SLO confirmed by measurements, bounded points/series, no degradation SIM data plane |
|DASH-T15|Text SMS/USSD/operator contains HTML/script|No execution; raw body does not fall into total summary |
|DASH-T16|voice Options not included|No bogus MOS/jitter/ASR/SIP/VoLTE KPIs. |
|DASH-T17|Layout revision conflict, viewer change total preset|conflict/permission response, layout not overwritten silently |

## 10. Voice and external references

Voice dashboard refers to phase 2: ASR/ACD, SIP failures, RTP loss/jitter/MOS, call topology/traffic and interconnects are added only after the relevant sources and definitions are implemented. Photos IMS/Core/VoLTE are not grounds for showing GoIP Summary non-existent IMS/5GC components or such metrics now. Line employment status may be used in phase 1 as device observation..

For the purpose of verifying the concept dashboard patterns, the official documentation Splunk Dashboard Studio: https://help.splunk.com/en/splunk-enterprise/create-dashboards-and-reports/dashboard-studio/10.2/introduction-to-splunk-dashboard-studio/what-is-splunk-dashboard-studio has been read. It confirms the general types visualizations, inputs/drilldown and layouts; the metrics API, SLO, security and acceptance above - proper requirements GoIP Control. User photos remain the primary visual reference.

Full photos available at docs/reference_images/summary_reference_01.png and summary_reference_02.png. These are reference-only materials to be developed; they do not become background, branding or data production dashboard..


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


---

# SIM Summary, balances and periodic activity - Supplement 0.15

This section takes precedence over the previous general reservation to transfer all votes to phase 2 only in part controlled scheduled activity calls.. The full voice/media platform remains the next phase. Normative text:

# Summary SIM, Balance and Periodic Activity

Revision1.0,2026-11-11. Normative addition of the set 0.15 to SUMMARY_DASHBOARD_REQUIREMENTS_EN.md, REQUIREMENTS_EN.md, EXTERNAL_API_REQUIREMENTS_EN.md, PCSC_SIM_SOURCE_REQUIREMENTS_EN.md and SOFTSIM_REQUIREMENTS_EN.md. These are self-implementation requirements; actual SMS/ calls and surveys are not met during the preparation of the document.

## 1. Summary of all SIM

SIMOV-01. A separate SIM Summary: table/card of all available to the user SIM with network status, balances and scheduled activity is required. The total NOC Summary contains the corresponding counters and drilldown.. Filters: group/site, bank/PCSC/software_sim, gateway/line, home/serving operator, roaming, network state, balance status, freshness, policy and overdue activity. Server-side pagination/search/export is mandatory.

SIMOV-02. The line represents SIMIdentity, not the slot number. Fields: alias, masked IMSI/ICCID, MSISDN at known source, SIM provider/location, gateway/line current binding, desired/observed mismatch, registration status, home/serving PLMN, RAT, LAC/TAC/CELLID if available, signal with correct unit, roaming, last observation/age. For balance: amount/currency/type, validity, source, observed_at, parser version/confidence. For activity: policy/effective revision, last SMS/call, last qualifying success, last attempt/result, next due, overdue duration and cause of delay. MSISDN of IMSI is not excreted.

SIMOV-03. For each SIM show separately: source presence/readiness; binding; network registration; financial state; activity policy health. Registered does not represent a positive balance or a successful SMS/call. SIM without binding has network state not_observed/unbound with cause; it cannot automatically be counted as network-denied or permanently offline.. Cached ICCID/IMSI does not confirm the new registration.

| Component | Green. | Red. | Other mandatory conditions |
|---|---|---|---|
|Network|Fresh validated home/roaming registration on the authorized network|Fresh denied/confirmed failure or violation of registration SLA|Searching/pending Yellow; stale/unknown/unbound/unsupported grey with cause; disabled/maintenance separately |
|Balance|Fresh recognized basic balance above healthy threshold|Fresh balance below critical threshold, negative profile balance or confirmed financial lock|Low is yellow; unsupported/stale/unparsed is gray. Unknown value not 0 |
|Planned activity|Last required success confirmed, policy not overdue|Overdue after grace or definitive repeated failures by policy|Running/deferred/backoff Yellow; disabled/unsupported/no history Grey |
|Consolidated status|All the required SIM components are fresh and healthy|There is a confirmed critical component.|Mixed/unknown is shown explicitly; details discloses each component |

SIMOV-04. Color is accompanied by label/icon, timestamp and tooltip; not the only carrier of the condition. At registered+low balance, the network is green, the balance is red/yellow, the total is severity is policy.. One green summary dot must not hide a problem. Threshold/timeout and the concept of "mandatory component" are given by group/operator/profile, from version/audit. Optional unsupported balance does not turn into network fault.

SIMOV-05. Top counters: SIM total, observed registered, searching/denied, unknown/stale, unbound, low/critical balance, missing balance, activity due/overdue, deferred capacity and disabled policies. The sets and denominators are explicit, facets are not added as disjoint if they overlap. Separate breakdown to currency and provider; currencies not folded without the selected conversion source. Wallboard hides subscriber identifiers and text SMS/USSD.

## 2. Balances obtained through USSD and SMS

BAL-01. Support manual refresh, separate schedule and refresh after confirmed operation if policy. is set Methods: USSD request, SMS request+response, passive recognized operator SMS; additionally possible manual balance override with a clear source. Each method has its own capability/health.. There is no universal USSD/SMS request for all operators.

BAL-02. Operator balance profile versioned: home PLMN/IMSI range, MNC length evidence, MVNO matching, serving/roaming applicability, USSD command/menu steps, SMS destination/text, expected response sender/pattern/language, response timeout, parsers, currencies/units, thresholds, TTL and allowed fallback. Teams are selected from the catalog provenance/confidence and override; not selected by brute force USSD. A missing profile means not_configured, not sending a guessed command.

BAL-03. USSD job passes the same per-line modem arbiter, lease, identity epoch and request correlation. At interactive menu parser, only the permitted steps of the selected version follows; the unexpected response is stored as unparsed.. Timeout leads to expired/unknown, not potentially paid request. Default fallback to SMS is permitted only by the rule with restriction attempts/cost; the absence of a response does not prove that USSD has not met.

BAL-04. SMS query - normal durable outgoing SMS job with a separate target balance_query. Destination may be operator short code/alphanumeric service route only if the profile permits it; the usual E.164 rule is not imposed on all service destinations. The answer comes in the usual durable inbox and is confirmed independently of balance parser.. Correlation: SIM identity/epoch, request, operator profile, expected sender/pattern, time window and transaction token with operator support. For SMS balance query, the temporary binding is held until the answer/deadline or the completed cleanup; after release, the late response remains associated with the previous SIM/query and is not assigned to a new line map. One coincidence of the name sender is not a cryptographic verification. When response is ambiguous, it does not update another SIM and remains unmatched..

BAL-05. Parser must distinguish between the main balance, bonus wallet, credit/debt, minutes/SMS/data allowance, validity and account/service status. Monetary amount is stored decimal-string+currency, not binary float; allowance has a separate unit. Support decimal comma/point, separators, NBSP, sign, Unicode/currencies and several sums. Do not substitute any word for “error” or unrecognized text for “zero” for financial locking.

BAL-06. Store BalanceObservation with SIM identity snapshot, method, source event/job, operator/parser revision, observed_at, received_at, confidence, raw response reference and structured wallets. For passive SMS validity, it is defined by the profile, received_at is not issued as the date of the balance in the text. The new unrecognized message retains the previous amount as last_known with age and error; does not update the previous freshness. The late old answer does not overwrite the newer state without an explicit ordering policy..

BAL-07. Show raw response at body/diagnostic permission only; keep history and trend without secrets. Manual override does not rewrite source observations and is displayed separately from actor/time/expiry. Bulk refresh has quotas, per-operator staggering and preview scope; does not block SMS/Remote SIM data plane. Opening dashboard does not automatically trigger a paid request.

BAL-08. Financial health thresholds applies only to the desired wallet/currency and fresh value. Unparsed/unsupported/no_query/no_response/stale are different. Low balance may delay paid activity to policy; unknown balance is not declared sufficient or zero – the action is governed by a given policy. If prices are unknown, show unknown estimated charge; quota actions/segments/minutes is valid regardless of the monetary valuation.

## 3. Keepalive: Technical communication and subscription activity

ACT-01. The term keepalive in UI is divided into "Device Communication" and "Planned Activity SIM". Native heartbeat/login checks connection/session; it is not SMS, a call or proof of the operator's condition. Periodic activity must not replace protocol keepalive/timers Scheduler..

ACT-02. For all SIM in the selected scope, support periodic SMS and calls to a configured number. Policies appointed individual/group/all-managed-SIMs with inheritance, exclusions and preview effective coverage. The new SIM in this scope automatically receives policy after the required readiness/configuration checks.. Archived/disabled/ Excluded maps and missing fields are visible for reasons; they are not considered to have been successfully maintained.

ACT-03. Balance sheet queries USSD/SMS are separate actions and a separate schedule. Their performance is counted as the required activity only at explicit qualifying rule; the usual heartbeat and the fact of registration by default are not counted. Carrier validity/inactivity rule is fixed to the source/version; the application does not promise to prevent deactivation just because it sent requests. The terms of different tariffs may differ.

ACT-04. ActivityPolicy contains scope/revision/owner/enabled; list actions and order; destinations/templates; schedule/timezone/window/jitter; qualifying condition for each action; grace/cooldown; timeout/retry/backoff; per-SIM/per-destination/global quotas; optional spend limits with the known tariff estimate; line pool/attach policy; busy/offline/no-balance/capability rules; alert/escalation. UI shows a human-readable schedule and next due before inclusion.

ACT-05. Two schedule modes: fixed interval/calendar and inactivity deadline from last qualifying activity. SMS and call may have different periods, numbers, and time windows. Combination modes require all actions to succeed or any permitted action to succeed. The rule must be explicit. Regime change recounts due with no loss of ledger. The existing normal SMS/call may satisfy inactivity rule if its result and unit coincide with policy; periodic action is not automatically duplicated.

ACT-06. Support repeat interval, daily/weekly/monthly calendar, custom timezone, quiet hours and controlled jitter to smooth out the entire fleet at the same time. DST, month length and missed runs have documented semantics. After idle server - coalesce overdue in one current occurrence to policy, do not reproduce the entire accumulated stream SMS/calls. Deadline/grace is not extended indefinitely by another defer..

## 4. Periodic SMS

ACT-07. SMS action gives destination, template/encoding, maximum number segments, required outcome and deadline. Uses a total of SMS service/job/attempt/outbox and snapshots SIM; not a separate simplified UDP shipment. Required outcome is selected as gateway submitted or delivered with the support of a valid DLR.. These are displayed separately; choice submitted is not issued for delivery or operator-chartered activity.

ACT-08. Save source=sim_activity_policy, policy revision, occurrence and correlation. Duplicates scheduler tick, retry API and restore do not create a second logical SMS.. After an unknown outcome SEND, no new physical shipment can be created under the guise of recovery.. Definitive failure is processed at a limited retry/fallback policy. The template text and destination are validated at enable policy; then scheduled jobs do not require a manual confirm each time revision/scope/permissions is valid.

## 5. Periodic call

ACT-09. Controlled activity call is a mandatory mode of this supplement. Full SIP/RTP media services, voice analytics/MOS/CDR billing remain phase 2, but its former boundary must not tacitly exclude the requested scheduled call workflow.. For each baseline device, capability profile: initiate, observe call progress/answer, hangup and recovery. are required. If implementation/admission is not yet available, show gap/blocked, not fictitious success, and not permanent unsupported for a function that the device can.

ACT-10. Call action is the number, dial/setup timeout, max ringing time, max connected duration, absolute run deadline, qualifying outcome and hangup policy. Provide for dial-up/observable ringing and response connection options. Ringing does not mean connected, billed or operator-recognised activity. Recording/playing media is not required for base mode activity-call if the selected route of the device is capable of performing a script without our media subsystem; this is checked by profile.

ACT-11. Use typed call-control adapter/job, not raw AT of policy/template. ATD/ATH or native DIAL/HANGUP are applicable only where support and secure control of the current call are proven. The resulting command OK means acceptance of the command; success requires the selected call-progress evidence.. Busy/no answer/rejected/unreachable/connected/ended/unknown is fixed separately from cause and duration..

ACT-12. Watchdog performs hangup at expiry/ cancellation and checks terminal state. If control link/ results are lost, unknown, incident, new conflicting jobs to reconcile are prohibited; one call sent hangup. cannot be considered complete. After server restart, recover active call state and end any overdue owned call. Do not dial again. Hangup must not interrupt an outside call that took up the line later: ownership/call reference and session generation. are required.

ACT-13. One active policy call per line and one active dispatch lease by SIM; busy production call/SMS/USSD treated modem arbiter by capability. By default, scheduled activity does not interrupt an existing user session. Limit concurrent calls, attempts/day, connected minutes/day and destination set. When the limit is reached, it is blocked/deferred with reason and overdue incident; not endless repetitions. Cash ceiling - only with a proven tariff model, not a fictitious cost guarantee.

## 6. All SIM, temporary binding and fault tolerance

ACT-14. SIM in bank/PCSC/software provider without line must have a temporary destination path through scheduler. Policy sets compatible line pool, reservation lease, current assignment preservation, and restoration. Get exclusive provider+line lease, perform the usual bind/reset/registration controller, then action; after terminal cleanup release/restore according to policy. Do not overplay reset/APDU or take away a busy SIM for the sake of green statistics.

ACT-15. If SIM is larger than lines, planner serves due to fair queue with deadlines, carrier limits and warm-up/registration duration.. Show coverage forecast, backlog, earliest feasible run and capacity deficit. No free line gives deferred_capacity with due saved and the next solution; not hidden skip and not eternal successful keepalive. For unknown active call route, do not release SIM in another operation before reconcile..

ACT-16. Before dispatch, check SIMIdentity, installation/identity epoch, binding generation, profile, permissions and policy revision.. Replacing a card in the same slot does not receive the previous SIM. task. When moving the same SIM controller may select a new line with the new attempt snapshot, but without a second execution of the already unknown action..

ACT-17. Durable entities: ActivityPolicy, EffectivePolicyAssignment, ActivityRun, ActionAttempt, SIMActivityObservation, BalanceObservation and leases. The unique run key includes policy, logical SIM and scheduled occurrence/action; the epoch line changes must not be converted into the right to repeat the same operation. Persist schedule decision/job/outbox atomically. Multi-worker ownership, fencing, crash before/after send and restart recovery are checked separately. Retry wire packet, retry job and the new qualifying activity are different concepts.

ACT-18. Separate statuses: planned, due, queued, waiting_binding, waiting_registration, running, deferred_busy/capacity/offline, awaiting_result, succeeded, failed, unknown, skipped_covered, disabled. The reason is mandatory. Last successful activity is updated only with the validated qualifying result; tick/queued/deferred does not update it. At organic activity satisfying policy, save reference and skipped_covered for a preventable planned action.

## 7. UI, API, rights and notices

ACT-19. SIM card view and Summary are available policy editor, effective rules/inheritance, next due, per-action last success/attempt, history, run now, pause/resume and bulk preview. Configure periods, numbers, SMS template, expected outcome, limits and allowed line pool. Mass use shows ready/blocked/missing configuration/excluded counts; no silent application to inaccessible SIM. scheduled actions has a one-time statement policy with audit; sensitive revisions require the same authorization workflow, without manual confirmation of every occurrence.

ACT-20. Scopes: sim.balance.read/query, sim.activity.read/manage/run and separate sim.activity.call.execute, within the existing object/group permissions. Viewer sees redacted status, not Ki/K/OPc, keys gateway or raw credentials. For SMS body/raw balance response, separate body rights. are valid. Authorizing actor and service identity are retained; the revocation of policy/ rights blocks new dispatch, but does not erase the history of the operation actually initiated.

ACT-21. Project API under /api/v1: GET/sims/summary; GET/sims/{id}/balances and /activity; POST/sims/{id}/balance-queries; GET/POST/sim-activity-policies; GET/PATCH/DELETE/sim-activity-policies/{id}; POST/{id}/preview,/enable,/pause,/run; GET/sim-activity-runs and /{id}. Mutations create jobs/references with idempotency and expected revision; actions use common application services. These are targeted contracts, runtime OpenAPI not changed to implementation/migrations/contract tests. Periodic call operations not transmitted to arbitrary command endpoint.

ACT-22. Events/outbox: balance.updated/unparsed/stale/low; sim.activity.due/overdue/deferred/succeeded/failed/unknown; sim.activity.call.cleanup_failed. Telegram/email/webhooks delivered at available rules with dedup/hysteresis/recovery. A change of cell does not mean keepalive failure.. Do not send incident handler new SMS automatically without policy and loop protection.

## 8. Acceptance

| ID | Script | Expected output |
|---|---|---|
|SIMOV-T01|Fresh registered and positive balance|Individual green badges, source/time/currency visible |
|SIMOV-T02|Registered, but critical balance|The network is green, the balance is red; overall does not hide the problem |
|SIMOV-T03|No/outdated observations|Unknown/stale with age, without fictitious 0/green |
|BAL-T01|USSD with two wallets and decimal comma|Separate amounts/units/currencies, versioned parser evidence |
|BAL-T02|SMS reply from another SIM or beyond correlation window|Does not update the target balance; inbox is not lost |
|BAL-T03|Unrecognized/late response|Last-known value saved from old age, new errors visible |
|ACT-T01|Group/all scope and new SIM|Effective policy is assigned automatically or missing config see |
|ACT-T02|Double tick/crash after SEND|One logical run; unknown does not repeat the new SMS |
|ACT-T03|SMS submitted without DLR|Does not turn into delivered; qualifying outcome to policy |
|ACT-T04|Unavailable SIM, busy channels|Deferred reason, due not erased, incident to grace |
|ACT-T05|SIMbank/PCSC/software without active binding|Temporary lease/bind/registration and restoration to policy |
|ACT-T06|SIM more lines|Fair scheduling, capacity forecast, no unnoticed cards |
|ACT-T07|The map is replaced/moved between the scheduling and dispatch.|Another SIM must not execute the action. Apply revalidation/fencing. |
|ACT-T08|Busy/no answer/answered activity call|Miscellaneous observed outcomes; only configured qualifying success |
|ACT-T09|Exceeded max duration or server restart at call|Owned hangup/reconcile; no new dial and no false ended |
|ACT-T10|SMS/USSD/production call already uses the line.|Arbiter delays conflicting activity |
|ACT-T11|Change timezone/DST and backlog after outage|Documented next due, coalescing without a flurry of action |
|ACT-T12|Organic qualifying SMS/call before due|Received from the rule; planned action skipped_covered |
|ACT-T13|Pause/revoke policy or scope during the queue|Prohibit new dispatch. Correctly finish or account for the operation already started. |
|ACT-T14|Exceeding quota or unknown cost|Enforced action limits; cost unknown is not substituted for the exact sum |
|ACT-T15|UI Summary open/rebooted|Does not run balance query, SMS or call by itself |
|ACT-T16|Cross-group API/export and raw SMS/USSD|No leakage SIM, balances, destinations or body |

## 9. Sources and boundaries

Formats native SMS/USSD/SIM and call-control mapping to choose from our source-derived specifications and exact modem profile. The official Quectel Technical FAQ describes the separate dial/progress/hangup mechanisms: https://www.quectel.com/faqs-technical/. This is a reference point, not a proof of ATD/ATH for any GoIP/modem revision, nor a basis for applying a single call timeout..

USSD/SMS- balance codes, operator-counted activity and inactivity period require a validated carrier/tariff profile. they are not in the universal wire protocol GoIP.. The new add-on specifies the full target workflow; live policy scheduler, balance parsers and activity-call controller have not yet been implemented and have not passed hardware admission..




Normative SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md: SIMOV-01..05, BAL-01..08, ACT-01..22 and 22 acceptance scenarios. All SIM: bank, PCSC and software_sim; scope and identities are retained independently of the current line.

DASH-32. Mandatory SIM Summary with per-SIM network/binding/provider state, home/serving operator, balance/currency/source/as_of, last activity, next due and overdue/deferred reasons. The summaries counts lead to filtered lists, without double counting SIM after the movement.

DASH-33. Network/balance/activity backlight is separate: fresh healthy green, confirmed critical red; searching/low/deferred yellow; stale/unknown/unbound/unsupported gray. The color is accompanied by text/icon. Registered+critical balance does not become one common healthy indicator.

DASH-34. Balances in USSD and SMS query/response, passive operator SMS with a recognizable profile, history and thresholds. Unknown/Unrecognized is not 0; re-receiving an error does not refresh the old amount. The wallet and minutes/SMS/data allowances have different units..

DASH-35. policies periodic SMS/call activity for each SIM: destinations, individual periods, last confirmed qualifying result, next due, busy/offline/capacity/backoff/unknown. Settings allows you to specify scope all/group/individual and inheritance. Opening a dashboard must not execute an action. The common controller/jobs service creates scheduled runs.

DASH-36. For SIM without gateway binding, temporary reservation/attach/registration and fair queue to compatible line pool. are visible. With a lack of lines, capacity deficit/earliest feasible run/overdue is not a false successful check of all SIM..

DASH-37. API/SSE/export and wallboard apply object scopes, masking and metric freshness. Call activity additionally requires call.execute capability. The limited scheduled activity-call workflow is included in the addition 0.15; the full SIP/RTP/MOS/IMS panels is still phase 2.

| ID | Script | Expected output |
|---|---|---|
|DASH-T18|Registered SIM with critical balance|Network green, financial red, total severity reveals cause |
|DASH-T19|USSD/SMS balance missing or stale missing|Amount last_known/unknown with time; not green and not 0 |
|DASH-T20|Periodic SMS and call with different due|Separate charts, last result and next due; gateway OK not delivery/answer |
|DASH-T21|All SIM and the smaller number gateway lines|Visible fair queue, temporary bindings, coverage and capacity deficit |
|DASH-T22|Card swap or unknown active call|Alien SIM does not receive action; state/lease does not disguise healthy |
|DASH-T23|Fresh dashboard load and role viewer|No background shipment, SMS/call controls and raw body are not available without licenses |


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


---

# Distributed Platform GoIP: Concept, Scale and Roaming

Revision1.0, 2026-11-11. The standard supplement of the set 0.16. Requirements 0.4 and Supplements 0.14–0.15. These are development requirements; the document does not confirm implementation or hardware compatibility.

## 1. Purpose and initial scale

DIST-01. The portal operates its own distributed fleet: 10–20 gateways, each with 1 or 4 ports, sites in different countries. The working estimate of “about 50” applies to SIM- positions/lines simultaneously available. The total number of SIM is a separate value; it can be more than the number of ports when using the bank and rotating. This interpretation is a planned assumption, not a user-defined limitation. The interface shows the actual counts devices, ports, SIM inventory and active bindings separately.

DIST-02. Capacity count as N_lines=N_1+4*N_4, N_gateways=N_1+N_4. Examples of exactly 50 lines:

| Total gateways | Single-port | Four-port | Lines |
|---|---|---|---|
|14|2|12|50|
|17|6|11|50|
|20|10|10|50|

At 10gateways, a maximum of 40 lines is reached. Therefore, the range of 10-20 devices and the score of 50 lines do not mean that any combination of these devices yields 50. Inventory uses the number of ports detected and verified. The GST/GHSFVT/GS/SMBT models studied remain in the compatibility matrix; the current small fleet does not cancel out studies of other models.

DIST-03. Main processes: inventory; SIM binding desired/observed; network registration and diagnostics; SMS/USSD; balance; scheduled activity SMS and limited calls RADMIN; notices, audits and external API. The full SIP/RTP/media platform remains the next phase. Stack of own implementation: Python/FastAPI/PostgreSQL, TypeScript/React; PHP-portal and vendor binaries are used as research materials.

## 2. Deployment and availability

DIST-04. For the initial volume, provide one central server: portal/API, modular services, independent protocol workers SIM/SMS/RADMIN, scheduler and PostgreSQL. Failure or restart of worker must not stop other workers. Kubernetes, a server in each country, and an external message broker are not mandatory. The reliable jobs/outbox, leases and fencing can be stored in PostgreSQL.. Individual processes are permissible without turning each module into an independent network service.

DIST-05. Sites are connected over a routed secure network, such as site-to-site VPN on router/edge-host. Change firmware GoIP and installation of agent gateway is not required. For each device profile explicitly define TCP/UDP endpoints, direction of communication, NAT/session timeout and achievability callback; one public HTTPS endpoint does not in itself provide native protocols.. Portal/API available at HTTPS; native plaintext/legacy encrypted services not published without secure transport and source control. Not counting legacy encryption as the equivalent of TLS.

DIST-06. SIMbank — native provider; PC/SC uses an agent near the reader. SoftSIM - own card engine. In each SIM- session, take into account the path gateway ⁇ relay ⁇ provider, the actual RTT/jitter/loss/reset/APDU timings and the rules of a particular profile. The intercountry SIM does not guarantee an acceptable delay. The universal limit RTT is not to be assigned without evidence; admission threshold is determined by profile and test. The loss of the central relay can interrupt Remote SIM, even if the local GSM- signal is good. The local SIM is considered separately.

DIST-07. If you lose a site, create one related cause of inaccessibility and dependent states of gateway/ lines. The last network observations is stored as stale, not replaced by network registration denied.. After reconnect, register the session, reconciliation binding and re-observe the network; old commands and responses are not transferred to the new SIM/session epoch.. SMS/APDU/ Calls with unknown outcome do not automatically repeat.

DIST-08. Initial sizing- candidate: 4 vCPU, 8 GiB RAM, SSD, backups beyond server. This is a load test offer, no warranty capacity.. Acceptance workload: up to20 actual gateway profiles, approximately50 lines,30days of history, and5concurrent interactive users as an engineering assumption. The frequencies telemetry, the number SMS/USSD/jobs, retention/raw tracing and the volume of events to be set to fixture manifest: cannot be deduced from SIM.. Check typical mode, reconnect entire site, simultaneous start of all devices and burst due jobs. Targets: first useful Summary p95≤3s, cached refresh p95≤1s, and ingestion-to-visibility p95≤10s with5s refresh. Record test-system/cache conditions and actual workload. Sensitive tracks have separate storage period and access.

## 3. Geography and identity

DIST-09. Store separately: server region; gateway site/country/timezone; SIM provider location; SIM home PLMN and set equivalent home networks when available; serving PLMN; observed network country; billing currency. Gateway location - Site configuration with source and time, not IP geolocation. Network country is determined by the verified PLMN registry with support for international/shared networks and unknown. MCC and country server not replacing location gateway.

DIST-10. Roaming is dependent on modem registration on the network. SIM banks of the country B, working through gateway in the home network A, can be home. The same SIM across gateway countries C can be roaming. National roaming is possible. The difference between IMSI-derived home PLMN and serving PLMN is a diagnostic feature; it does not prove roaming due to MVNO/equivalent home PLMN and network features. Not to determine roaming only by country, IP, bank place or IMSI.

## 4. Roaming status and badge R

ROAM-01. Normalized states: home, roaming, unknown, conflict; freshness and registration state are independent. Profile modem decodes raw registration status from available CREG/CGREG/CEREG or validated native fields. For Quectel EC25/EC21 documented stat=1 means home, stat=5 - roaming; do not transfer the full enum to all baseband without the corresponding manual/firmware evidence. Additional SMS-only/emergency/extended states require a profile mapping.

ROAM-02. CS, PS and EPS observations to be kept separately from domain, raw status, home/serving PLMN, source, device/session/binding epoch, observed_at, received_at and valid_until. Summary selects domain for service and capabilities; the rest are shown in detail. Difference domains should not be wiped with boolean. Source without domain mark domain=unspecified. In conflict of equally relevant fresh sources, status conflict; selection rule and divergence are available at UI/API.

ROAM-03. Next to the operator/signal and at SIM Summary show text badge **R** for fresh confirmed roaming. Tooltip: Roaming, serving PLMN, Home Operator, domain, Time and Source. The home is missing the R. Unknown does not mean home. On stale roaming, leave the contour/muffled R with the "last watch", age and gray state of the network; do not show it as current confirmation. Derived PLMN mismatch show separately as a guess, not as a confirmed R. The icon is available in screen reader and is not dependent on color alone.

ROAM-04. Registered home and allowed roaming - green registration; R has a neutral design. Roaming is not a malfunction in itself. Mark policy-prohibited roaming as a separate red policy issue. Preserve the actual registered_roaming state. Searching is yellow; unknown/stale/unbound is gray; and fresh denied is red. Do not mix network, cost and availability of SMS/call in one place.

ROAM-05. Summary contains home registered, roaming registered, registration unknown/stale, broken down by site/country, home and serving operator. Metrics have an explicit denominator and a selected domain; one SIM is not considered two independent active SIM because CS+PS. The card distinguishes between the configured site and the received cell location; does not place gateway at the SIMbank address. Filters R/home/unknown, gateway country, home network and serving network operate at UI/API/export and are stored at drilldown..

ROAM-06. Policy SIM/group defines permitted home/serving PLMN, roaming permitted/prohibited/surveillance only, response to unknown and network change. Policy revision and effective restrictions are audited. By default, the new activity policy does not authorize the paid roaming activity: to be enabled, requiring an explicit configuration of roaming behaviour to preview/enable; the valid permission policy is executed automatically without confirmation of each shipment. Roaming detection must not be able to run USSD/SMS/call.

ROAM-07. Balance and keepalive select a profile from the subscription/home operator and serving network/roaming/RAT conditions, not only the visited-network operator. Support for short code/USSD, cost, response format, localization, and validity may vary. Profile home is not used in roaming unless the match is known. Unknown capability/price show explicitly; unknown value is not zero. The balance is kept in the source currency, without automatic currency summation.

ROAM-08. Before dispatch periodic SMS/calls check the fresh registration, current network, roaming policy, capabilities, destination, budget and SIM/session epoch. The numbers are stored in E.164, service short codes - a separate type. Validate destination in the context of the profile; the national number is not reinterpreted silently when transferring gateway to another country. Lock network/policy snapshot to job; if the context changes to dispatch, execute revalidation. The current call is terminated on the given safety/time limits; the unknown outcome is not repeated.

ROAM-09. The subscription period and the criteria allowed by the operator differ: heartbeat and registration do not prove the preservation of SIM active, and a call without a response is not necessarily counted by the operator. SMS submitted/delivered and call ringing/answered/ended are kept separately. Policy sets qualifying result, windows, timezone, grace, retry and financial limits. Use an explicit IANA timezone policy from DST; gateway/site timezone does not change an already configured schedule without changing policy.

ROAM-10. External API provides /api/v1 summary/inventory/network observations and events with home_plmn, equivalent_home_plmns if available, serving_plmn, registration_domain/status, roaming_state, roaming_basis, freshness, site_country/timezone and policy verdict. Raw/source observations available at scopes. Roaming boolean, if required for client compatibility, nullable and does not replace enum/quality. Event network.roaming.changed is generated by a confirmed shift from previous/current, source and time, deduplication and processing out-of-order. Stale/unknown does not create a false roaming→home event. Country change and roaming change are separate events.

ROAM-11. Email/messenger notifications contain SIM alias, gateway/site, observed status R, home/serving network, time and reference portal; IMSI/ICCID disguised. Access and subscription to object scopes are verified upon sending. The transition to the permitted roaming may be informational; forbidden roaming - alert. Notifications and integrations do not perform actions on behalf of the user without dedicated rights and policy. Limit frequency to flap notifications.

ROAM-12. For each legacy profile, make coverage: if native roaming stat/domain/serving PLMN is observed; whether documented AT query is accessible through the authorized channel; freshness and error handling. Not to give PLMN heuristic for firmware-confirmed registration. Unavailable fields show unknown/unsupported with cause. Full support for existing models remains an acceptance requirement, and this document does not close the existing hardware/protocol gaps..

## 5. Acceptance

| ID | Scenario and expected outcome |
|---|---|
|DIST-T01|14 devices (2×1+12×4) give 50 lines. SIM inventory 70 does not change port count; no more than one observed binding per exclusive source/line.|
|DIST-T02|gateway of three countries in one portal; site, SIM source and network countries are independent; object scopes are respected.|
|DIST-T03|Site failure creates a related incident and stale observations; does not create 20 false network denied. After reconnect, the old answer does not change the new SIM epoch..|
|DIST-T04|The recorded capacity fixture verifies steady state, the full reconnect and due-job burst; the report contains rates, retention, resources, p95 and failures.|
|DIST-T05|Measured instability WAN Remote SIM leads to profile admission/degraded states with cause, no promise local-SIM continuity.|
|ROAM-T01|Fresh stat=1 in confirmed profile: home, green, without R. stat=5: registered roaming, green + R with policy. allowed|
|ROAM-T02|Bank B, gateway A, home A: does not withdraw R from the country of the bank. Home MVNO/equivalent PLMN mismatch does not create a validated R.|
|ROAM-T03|The national roaming shows R at modem, despite the overlap of countries.|
|ROAM-T04|Expiry freshness leaves the last R muffled over time; summary excludes it from fresh roaming count; home event does not form.|
|ROAM-T05|CS home / PS roaming shows at domain; unspecified/conflicting sources does not lose provenance.|
|ROAM-T06|Forbidden roaming leaves the actual registration + R, issues policy alert and blocks the prohibited activity; unknown is processed at policy.|
|ROAM-T07|Home balance shortcode without roaming profile does not automatically send to roaming; job contains cause deferred and does not write balance=0.|
|ROAM-T08|A change of PLMN between planning and dispatch causes revalidation; an unknown outcome SMS/call does not cause a repeat.|
|ROAM-T09|The move does not quietly change E.164 destination, schedule IANA timezone or currency. DST and date change verified.|
|ROAM-T10|UI, API, CSV, counters and notifications are agreed to snapshot/domain/freshness; scopes and masking are applied on the server.|
|ROAM-T11|Out-of-order observation does not roll back the state; loss connection does not create roaming→home; repetition event does not duplicate alert.|

These scenarios are acceptance plans; they are not declared hardware tests completed.

## 6. Grounds and boundaries

Initial requirements of the project: up to 20 gateway in different countries, 1/4 ports, about 50 working positions; own implementation SIM/SMS/RADMIN and portal. Protocol evidence and restrictions remain in NATIVE_SIM_PROTOCOL_SPEC_EN.md, SMS_WIRE_PROTOCOL_SPEC_EN.md, RADMIN_WIRE_PROTOCOL_SPEC_EN.md and COMPATIBILITY_AUDIT_EN.md.

Reference mapping CREG/CGREG/CEREG: Quectel EC25/EC21 AT Commands Manual V1.3, sections AT+CREG, AT+CGREG and AT+CEREG: https://quectel.com/content/uploads/2021/03/Quectel_EC25EC21_AT_Commands_Manual_V1.3.pdf. The values of stat 1/5 were confirmed; the document serves as an example of profile mapping, not a proof of the presence of EC25/EC21 in all the investigated gateway.. Conditions UI/R, policy, accommodation and capacity are design requirements.
