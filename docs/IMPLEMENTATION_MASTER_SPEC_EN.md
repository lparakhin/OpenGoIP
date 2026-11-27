> Priority 0.13: STATIC_RESEARCH_COMPLETION_EN.md and SECURITY_AND_REMOTE_ACCESS_EN.md. GS byte [5], ATR gates, local EF interception, maintenance fields and AT one-shot.60 offline tests are specified; hardware admission is missing.

> Editorials 0.12:per-command contracts in SIM_COMMAND_CONTRACTS_EN.md, SMS_WIRE_PROTOCOL_SPEC_EN.md and RADMIN_WIRE_PROTOCOL_SPEC_EN.md have precedence over review sections below.42 offline tests; production adapters not added. RADMIN does not receive OPEN/heartbeat bytes; ATCMD=id,command,key; SIM C12 aux not source role.

# GoIP Control - Consolidated implementation specification 0.12

Date: 2026-11-11. Purpose: development on its own code base for documentation, server and device-side decompilation. Target phase 1: SIMbank, PCSC, SoftSIM, SMS/USSD, network, remote control, portal and external integrations. Voice/SIP/RTP/Relay execution - phase 2. Original PHP and vendor binaries must not enter the product runtime.

## 1. How to read the kit

1. **NATIVE_SIM_PROTOCOL_SPEC_EN.md** - direction/roles/headings/crypto, registration, reset/data, Long/Short, ACK/recovery and the boundaries of proven.
2. **SOFTSIM_CARD_MINIMUM_EN.md** - actual bank file reader, processing PLMN/LOCI, minimum input and set of software card components.
3. **evidence/** Reproduced new checks, source-linked functions, manifests, web source index and results reference tests.
4. **tools/sim_wire_reference.py** - offline codec encrypted TCP/digest; not live worker or hardware admission.
5. In full development bundle: operating source files, target requirements, API, PCSC/SoftSIM specs, original server reverse archive and firmware research archive. Old documents are preserved as historic snapshots.. If the new details of the TCP/relay digest/ file splitting of the bank are in conflict, use 0.12.

## 2. Sources and credibility

Server research contains 19 selected programs/8447 exported functions, firmware research 22/6507. These are export numbers, not manually proven contracts. Check the component count by manifests, not by the device's advertising name. The archives include raw C, annotations and part disassembly; the original services were not launched. In this audit, the key server/device handlers was read and ELF data table. restored.

Registries sources_inventory.json and evidence/function_manifest.json specify paths and hashes. The text scan22 of the program is not proof of the absence of any hidden command. The standard describes card/UE requirements, not undocumented vendor SIM framing.. Article Shuffling Bytes to security context other GHSFVT version; it cannot be passed off as Remote SIM protocol specification.

## 3. Components of own system

| Component | Responsibility | Keep these items separate. |
|---|---|---|
| Backend/application services | Inventory, scopes, jobs, bindings, policies, audit/outbox | Wire dispatch of UI/bot handlers |
| SMS worker | Native UDP register/event/send/USSD/AT sessions | SIM scheduler transport and SMPP |
| SIM controller | Registration/session inventory, desired/observed reconcile, scheduling, leases | Card ready and network registered |
| SIM native codecs/relay | Device frames, ID route, digest/crypto and recovery | Manager opcodes and card instructions |
| Card providers | Physical bank, PCSC agent, software engine | SIMIdentity and physical source location |
| Remote broker | RADMIN web session/duplex forwarding/TTL/revoke | Connection RC4 and SIM per-frame RC4 |
| Config/telemetry adapters | Read, typed changes, read-back/backup/restore | Browser proxy and own operations |
| Operator service | Home/serving PLMN, MVNO evidence, USSD catalog/parser | Carrier text, IMSI identity and current network |
| Integration workers | REST/webhooks, Telegram/email | Repeated Business Logic and direct device commands |

Target stack: Python3.12+ workers/backend, FastAPI/ASGI, PostgreSQL migrations, TypeScript/React. If necessary, a separate optimized card/transport worker uses the same IPC contract.. Prototype standard-library HTTP/SQLite with 81 tests - Invariant base, not ready production runtime.

## 4. Domain model and transactions

Required entities: Gateway/PhysicalLine, PhysicalBank/Slot, PcscAgent/Reader, SoftwareSimProfile, SimSource/SimEndpoint, SIMIdentity/SimInstallation, DeviceSession, BindingOperation/ObservedBinding, Job/Attempt, Outbox/Audit, OperatorProfile and SecretReference.

SIM identity is not equal to IMSI: profile can be changed, and the history must retain snapshots. Source endpoint is not equal to a card: retrieval/replacement creates card_epoch. Explicit Wire ID mapping separated from UUID. One card/endpoint and one line have no more than one active pair; partial appointment does not turn into network online.

Atomic boundaries:

- Desired change + reservation + job + audit commit together.
- Native event dedup + persistent observation + outbox commit to durable ACK when ACK contract so requires.
- SIM data plane reads current route in memory; does not make SQL for every card byte.
- Session expiry and the generation shift atomically strip old worker of the right dispatch.
- Change credential/version and AKA state through drain/reconcile. Do not change them in place during a session.

## 5. SMS UDP contract

The study was conducted in original goipcron, PHP API and gateway ata.. General dialogue: `MSG <send_id> <byte_length> <text>`, challenge `PASSWORD <send_id>`, response `PASSWORD <send_id> <key>`, readiness `SEND <send_id>`, appointment `SEND <send_id> <recipient_id> <number>`, then WAIT/OK/ERROR and DONE. The exact separators, newline, size/encoding/max payload are confirmed by the specific sender/receiver pair and the existing source-linked PROTOCOL_EVIDENCE/ORIGINAL_PHP_REVIEW; this section does not introduce a new universal framing..

Incoming messages:

| Kind | Appointment |
|---|---|
| req:seq | Login/keepalive, id/pass and statuses |
| RECEIVE:seq | srcnum/msg, at GST also optional smscnum/senttime |
| DELIVER:seq | sms_no/state/num, delivery event separately from submit OK |
| CELLINFO/CGATT/BCCH | Network observations; there are fields within keepalive and separate events |
| AT:session | count/id/password/receive; receive-remainder, not arbitrary split to semicolon |

Requirements:

1. RECEIVE msg is retained in its entirety after marker; colon/semicolon does not create new fields in the text.
2. Extended fields is not required for GoIP-1; unknown fields is safe to keep.
3. Sequence not global monotonic ID; firmware reduces RECEIVE seq from time(), signed edge case is isolated in the current core audit.
4. Durable ingest and dedup account for wire identity/session epoch/kind; retransmit event does not repeat SMS.
5. Submit OK means acceptance/sending under the relevant contract, not delivered. DELIVER state mapping recover from modem context; do not consider any number a success.
6. After uncertain send outcome - unknown, without automatic replay new SMS. WAIT not terminal success.
7. Separate codecs for SMS UTF-8 transport, modem PDU/DCS and message multipart. Native max bytes refers to a specific profile.

The real worker must support several device sessions without intersections of send IDs, backpressure, expiry/reconnect and dispatch persisted jobs.. The proper current SendSession is not worker..

## 6. USSD and AT

USSD/USSDERROR/USSDEXIT – standalone dialogue, one owner by line with correlation ID and timeout. DCS/, continuation and termination depend on modem profile. Operator USSD catalog stores purpose, applicability, source/date, parser and side effects. The auto selection of one carrier text is not allowed; home operator, serving PLMN and tariff/MVNO evidence differ.

Statically reduced AT bridge: `ATSTART session key`, `ATCMD request AT_token key`, `ATALIVE session key`, `ATSTOP session key`. The answer to close in the viewed path begins STOP. ATCMD OK confirms admission, not modem execution. AT token reads bounded `%s`; arbitrary AT text with spaces cannot be considered supported without grammar. Native receive event contains session/count and may carry echo/URC/final response. A separate parser: is required, the current parse_event AT is not accepted.

AT worker owns lease, coordinates with SMS/USSD/SIM changes, collects chunks, and distinguishes echo/URC/result.. Do not poll with a command that removes a radio lock. Original basest_list_get branches execute GTBCCH=0/QLOCKF=0. Set/reset/COPS selection - separate jobs from read-back.

## 7. Network, PLMN and SIM files

Major fields observation: timestamp, device/modem/session, RAT/domain/registration state, serving PLMN, LAC/TAC, cell_id, channel, identity code, signal metrics and availability reason. Each value has source; an empty observation does not erase the known without an event.

GSM_CUR_BST at M35 branch - BCCH/ARFCN, not CELLID. Some EC25 web paths have the same column signed VoLTE.. Native CELLINFO may contain a pair of LAC/CELL ID or another module-specific text. Hex formatting minimum-width4 does not always mean 16-bit Cell Identity. COPS long alpha is not numeric MCC/MNC.

PLMN/LOCI file handling details in SOFTSIM_CARD_MINIMUM_RU: modem refers to the card through Remote SIM, host relay is not required to understand EF; bank reader proves only individual IMSI/ICCID discovery reads. Native CELLINFO and LAI from EFLOCI do not replace each other. Changes card files must be separate controlled operations, card context and persistence..

## 8. RADMIN and device control

Original radmcli sets TCP and encrypts RADMIN/TELNET login; crypto state is created on the connection. Server radmsrv links this to the deleted web forwarding. The Own Implementation shall manage both parties duplex, partial writes, backpressure, closing/reconnect and independent status crypto in the directions under the original contract.

HTTP device session: user/tenant scopes, TTL, revoke, prohibition of unauthorized access cross-device, correct paths/assets/forms/redirects/auth. Do not promise a typed configuration API only because a web proxy works. TELNET/RLOGIN - individual allowed modes; prototype intentionally accepts only RADMIN web.

Config service: inventory hardware identity → read snapshot → typed diff/plan → backup → apply job → reconnect/read-back → compare → result/recovery. Cross-model backup restore prohibited without mapping. Firmware upgrade takes into account CPU/HW/DSP/features and requires a separate updater profile; container MD5 does not prove the permissibility of any modified image.

SMPP SMSC/client - individual adapters. Having binaries of GST does not automatically include client role of GoIP-1/GS. Bind/version/encoding/DLR/concat/limits require a separate contract and tests. This is not a replacement for native Remote SIM..

## 9. portal and API

A single portal must include server/services, gateways/lines, banks/slots, PCSC agents/readers, SoftSIM, total SIM pool, desired/observed bindings, SMS inbox/outbox/DLR, USSD sessions, network details, remote sessions, configs, schedules/limits, jobs/audit and integrations..

Card SoftSIM: IMSI/Ki/OPc + explicit template; secrets write-only; diagnostics without output Ki/OPc/auth material. UI stands for discovery/card_engine/gateway admission separately. The requirement to connect to any compatible gateway is a total of bind service without vendor-specific UI fork, with an explanation of the unallowed combinations.

External REST `/api/v1`, async202+job, idempotency, object scopes, metadata/body separation, filters/pagination/stream, outbox webhooks with signing/retry/replay and SSRF control. bots/email use the same services/jobs and do not receive raw APDU/secret console. Exact target contract stored in EXTERNAL_API_REQUIREMENTS_RU, MESSAGING_EMAIL_REQUIREMENTS_RU, PCSC_SIM_SOURCE_REQUIREMENTS_RU and SOFTSIM_REQUIREMENTS_RU. The endpoints that is implemented describes only the current openapi.json..

## 10. Implementation arrangements

| Step. | Specific result |
|---|---|
| 1 | Versioned peer/profile schema, command factories, byte codecs and source-linked fixtures |
| 2 | Persistent jobs/attempts/outbox; PostgreSQL migrations; session/lease manager |
| 3 | Native SMS UDP worker and SIM registration/relay from UDP/encrypted TCP buffering |
| 4 | Binding/recovery controller, real bank baseline; manager external API compatibility only if necessary |
| 5 | T=0 card bridge + software SIM FS/auth engine; independent vectors and emulator integration |
| 6 | PCSC agent/bridge, source switching and distributed recovery |
| 7 | Remote broker and typed config/telemetry/portal workflows |
| 8 | External integration workers, load/recovery tests and hardware admission at profile |

Steps 1..7 can be developed up to hardware acceptance.. Parallel logic workstreams does not allow the inclusion of unproven possibilities in live profile.. If opcode is left with U, it is a separate task with a specific source function, not a general ban on the implementation of the entire platform.

## 11. Checking readiness

Check four layers: source-derived binary vectors; protocol state-machine/emulator tests; standards crypto/card conformance; hardware startup/registration/SMS/USSD/recovery. Not counting reverse-generated fixture captured trace. Source count and unit-test count are not equal to the compatibility percentage.

Mandatory negative scenarios: split/coalesced TCP; UDP loss/reorder/duplicate; failed partial write; stale source port; reset in the middle of exchange; hot swap; active lease conflict; replay old binding generation; crash after APDU/state commit before reply; invalid key/digest/length; reader busy; network rejection; expired remote session; old config backup.;

Current additional score 0.12:42 reference tests passed; library memory and real SIM/gateway were not used. Core baseline remains 0.3, hardware validation=false. The specification is not a executed implementation SoftSIM or native networking..

## 12. User sources and links

- https://github.com/yuksbg/goip-sms-server - Alternative SMS server, source of behavior/comparison, not runtime dependency.
- https://github.com/styryl/goip to SMS client/server reference, not sheet SIM relay.
- http://dbltek.com/update/GST1610-1.01-70-18.pkg
- http://dbltek.com/update/SMBT32-1.01-4-10.pkg
- http://dbltek.com/update/GHSFVT-1.1-68-9.pkg
- http://dbltek.com/update/GS-4.01-102.pkg
- https://shufflingbytes.com/posts/hacking-goip-gsm-gateway/ — security research context GHSFVT67-5.
- https://en.dbltek.com/Software-Download.html - Original server installers/manuals.

Full index of public links from accumulated documentation - evidence/public_source_urls.json. It is a bibliography, not a statement that every URL is available now or that every document defines wire protocol.. Local vendor docs/server source manifests retained in full bundle; votes are for reference materials of the next phase only.

## Summary dashboard target0.14

Read SUMMARY_DASHBOARD_REQUIREMENTS_EN.md: DASH-01..31.17 acceptance scenarios, metric dictionary, API/aggregation, NOC/wallboard style. This is a self-implementation requirement on the current target stack, not integration Splunk, and not implemented live dashboard.. Voice, phase 2.

## SIM Summary/balance/activity0.15

Normative SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md. Balance query parsers and periodic SMS/call policies use common services, durable jobs, leases and SIM identity epochs. Controlled activity-call workflow is required as a separate scope of this supplement; full voice media/analytics remains a phase 2. The summary does not create action when opened.
