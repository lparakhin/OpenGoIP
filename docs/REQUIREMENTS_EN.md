> English edition: LANGUAGE_REQUIREMENTS_EN.md applies to all system-generated UI and integration text. Preserve user content, protocol data, and original evidence.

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

## Supplement to firmware, 2026-11-11

FW-01..10 to FIRMWARE_FINDINGS_EN.md supplement these requirements. For GST1610-1.01-70-18, AT transport through SMS UDP is statically found; its tolerance remains hardware. CELLINFO/LAC/BCCH depend on module branch. This is not a arbitrary AT to API/chat permit, nor is it a PHP/vendor runtime. ban change.

## Supplement GoIP-1, revision of study 0.6

G1-01..08 in GOIP1_COMPARISON_EN.md specify the general codecs and separate GHSFVT/GST profiles. SMSC/senttime optional, SMPP roles are separate, channel capacity is defined by baseline, not LINE tags in total template. GoIP-1 and the bank have different roles, even if CPU metadata matches.


## Sources SIM through PC/SC - Supplement 0.9

Regulatory specifications: PCSC_SIM_SOURCE_REQUIREMENTS_EN.md, PCSC-01..30 and PCSC-T01..12. The platform must support SIM from both the regular SIMbank and the standard contact PC/SC- reader via local or remote agent.. This is part of the target phase 1, not the voice phase 2.

Source model generalized: SimSource → SimEndpoint → SimInstallation/SIMIdentity. Bank Slot and PC/SC reader slot - different backend references total endpoint. The requirements for the uniqueness of binding/lease, epochs, recovery and object scopes apply to both types. SIMbank is not required for PC/SC. PC/SC API does not replace GoIPSimBridge, ATR/reset and full gateway session. New support has not yet been implemented.


## SoftSIM - Normative supplement 0.10

Add software_sim as the third SimSourceProvider along with dbl_sim_bank and pcsc_reader. A separate section portal allows you to create a virtual SIM/USIM with IMSI, Ki/K, OPc and card/authentication profile and assign it to any compatible gateway line.. SIMbank and no reader required. Mandatory SOFTSIM_REQUIREMENTS_EN.md: SSIM-01..24, SSIM-T01..12. credentials is not enough: you need card/APDU engine, GoIPSimBridge and a consistent subscription network. Backend//API screens are not yet available. Voice remains phase 2.


## Consolidated sheet 0.11

Start with docs/IMPLEMENTATION_MASTER_SPEC_EN.md (of docs/ - IMPLEMENTATION_MASTER_SPEC_EN.md), then NATIVE_SIM_PROTOCOL_SPEC_EN.md and SOFTSIM_CARD_MINIMUM_EN.md. New source-linked refinements: source role/ID and saving digest at relay; encrypted TCP prefix buffering; T=0 stream granularity and Short/Long; own reading of IMSI/ICCID by the bank and sharing of host/modem access to PLMN/LOCI. Reference tools/evidence are in research/GoIP_Implementation_Spec_v0_11.zip complete set. it is a specification and offline codec, not finished live adapters..


## Summary dashboard - Normative supplement 0.14

Mandatory DASH-01..31 and DASH-T01..17 of SUMMARY_DASHBOARD_REQUIREMENTS_EN.md. The main Summary - default landing page with a dark NOC- design from two user photos; KPI, sparklines/time series, topology/pipeline, map, heatmap, incident timeline and drilldown. live/history, global filters, custom layouts, wallboard1080p/4K, tenant-safe aggregation, freshness and provenance, exact denominators/coverage and separate stages SIM/SMS. are required Voice MOS/jitter/ASR/IMS metrics is phase 2. DASH requirements does not represent the implementation of these functions in prototype0.3.

| ID | Mandatory area | Criteria |
|---|---|---|
| UI-06 | General summary and thematic views | Eight principal KPIs and no more than12default panels; show scale and major issues within30s. |
| UI-07 | Correct indicators | Null denominator=N/A; submitted not delivered; missing/stale not healthy; source coverage visible |
| UI-08 | NOC wallboard | Fullscreen1080p/4K, large print, rotation, last refresh, read-only scope/TTL |
| UI-09 | Drilldown and saved layouts | Filters/time/scope retained; sharing grants no additional rights |
| OPS-09 | Agreed aggregation | Snapshot/definition versions, provenance, bounded points, cache scope and benchmark DASH-31 |


## Summary SIM, balances and periodic activity -0.15

Mandatory SIMOV-01..05, BAL-01..08 and ACT-01..22 of SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md. Summary added DASH-32..37 and DASH-T18..23. per-SIM registration/balance/activity, red/green and unknown/stale states, USSD/SMS balance parsers, histories and SMS/calls automatic periods/numbers are required. Policies cover all selected SIM, including temporary connection bank/PCSC/software providers to free compatible lines, fair scheduling, deadlines and capacity deficit.

Border priority: limited to controlled activity-call (dial/progress/hangup/watchdog) is included in the mandatory requirements of 0.15. The previous general phrases "voice-phase 2" refer to a full-fledged SIP/RTP/media/voice analytics platform and do not exclude this workflow.. Unimplemented desired call-control on the device is gap, not successful execution/fictitious unsupported capability. Documentation update does not add live scheduler.


## Distributed Park Concept -0.16

DIST-01..10 and ROAM-01..12 of DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md: 10-20 gateway on 1/4 ports, about 50 working lines as a planned assumption are normative; SIM inventory separately. Central server and secure site connectivity; independent geographic attributes and home/serving networks; validated roaming R, domain/freshness/provenance; individual policy for roaming activity. DASH-31 replaces the previous excess capacity profile. These requirements clarify early general wording; runtime and hardware compatibility are not confirmed by this update.
