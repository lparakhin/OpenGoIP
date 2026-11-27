# Compatibility check GoIP Control - revision 0.8

Date: 2026-11-11. The original source code, the results of device-side decompilation of four packets and descriptions of the original servers were checked. Voice remains phase 2. No new protocol services were implemented in the framework of this audit.

## 1. Decision

**Complete compatibility is not confirmed. The protocols are not completely closed, and the current prototype does not yet control the real gateway and SIMbank.** The architecture allows support for all four families studied, but this is the goal of development, not a proven result.

Distinguish four statements: a function is found in a device; its protocol is described; a function is implemented in our server; a function is verified on a particular device. 6507 exported C- features and 81 successful test of native code do not prove compatibility with hardware.

## 2. Device matrix

| Firmware baseline | What is confirmed statically | What we have in our implementation | Admission to work with the device |
|---|---|---|---|
| GST1610-1.01-70-18 | SMS/USSD/AT dispatcher, CELLINFO, Remote SIM endpoint, RADMIN; SMPP client/SMSC handlers | General partial SMS/USSD/SIM/RADMIN codecs and portal | No, no live workers and hardware acceptance |
| GHSFVT-1.1-68-9, GoIP-1 | SMS/USSD/AT, CELLINFO, Remote SIM, RADMIN; separate SMPP SMSC | Same partial core; no separate approved GHS- profile | No; extended RECEIVE and SMPP client do not inherit from GST |
| GS-4.01-102, legacy GoIPx4/x8 variants | SMS/AT/USSD paths, named SIM dispatch and RADMIN, SMPP SMSC | Same partial core; no separate approved GS- profile | Nope. XOBJ/CPU and modem branches are different. |
| SMBT32-1.01-4-10 | Bank-side SIM endpoint, reset/reader paths, embedded Scheduler, web/config and radmcli | Inventory/slot/binding data model, part device header/digest codec | No: no working controller/data relay/reset/ATR workflow |

A single package does not support all hardware revisions and all modem families. baseline each copy needs HW/model/serial capability, gateway firmware, modem model/revision, transport, encryption, SIM data format and bank mode. In the manufacturer's documentation, even Remote SIM is limited to suitable device variants; lines MODELS in pkg do not replace inventory.

## 3. Functional check

| Function | Understanding the wire way | The gap of own implementation / verification |
|---|---|---|
| SMS login/keepalive, MSG/PASSWORD/SEND/OK/DONE | Main dialogue broken down | UDP listener/sender, persistence, retry, session epoch and no actual shipment |
| Incoming RECEIVE | Basic and extended variants are known; parser receive them | No live inbox ingest and durable ACK worker; negative seq rejects |
| DLR/ long SMS | DELIVER formatter found | Numeric state mapping, multipart, coding, reference reuse and reboot correlation not closed |
| USSD | Basic dialogue and dispatcher known | No live session worker; encodings/URC/end semantics to modem profile not allowed |
| AT bridge | ATSTART/ATCMD/ATALIVE/ATSTOP and receive event found | parse_event rejects AT; no session/counter correlation, lock/lease, chunking and worker |
| SIM registration/digest | Client and server are matched; base header/digest codec is | Complete registration/session controller from roles/ID mapping and expiry not implemented |
| SIM transport | UDP/TCP paths and per-frame RC4 found | No complete encode/decode and relay; encrypted TCP boundary recovery not implemented |
| SIM bind/unbind | Desired/observed demarcated; manager opcodes known | Binding command encodes manager dialect; it is not a ready-made command SIMbank. No own Scheduler, match line/slot sessions and ACK reconciliation |
| Reset/ATR/SIM data | Endpoint paths on both sides found | Not confirmed all length variants, Long/Short Command, timings, hot swap and reconnect |
| Planning/limits | Original workflows and part opcodes found | No executor schedules/rotation/sleep; the rules of the original system are not fully implemented |
| RADMIN web | Registration and connection-scoped RC4 understandable | There are RC4 and registration parser, but no live listener, broker, duplex proxy, access-session/revoke controller. |
| TELNET/RLOGIN | Found in the original | TELNET deliberately rejected by current parser. If this is part of the “all management”, it must be included separately in the volume. |
| Web/XML/config | Resources and some backup paths are compared | No full authenticated read/write adapter, mapping of all parameters, backup/apply/read-back/rollback |
| Update firmware | Vendor upgrade UI and containers found; server contract not closed | Own workflow download/conformity check HW, launch, progress and validation version after reboot is missing; backup/read-back mandatory |
| SIM PIN/PUK and status of the card | CPIN and SIM control paths meet at firmware | There are no complete typed workflow error/counter attempts/locked or missing SIM; this is not to be confused with network registration. |
| SMPP | Programs/handlers found | Our SMPP stack is not implemented; roles/bind/version/DLR/concat is not allowed |
| Detailed network/CELLID | Native formatter and modem-specific sources found | No live ingest; availability depends on modem/bridge. BCCH not CELLID; full LTE/NR- telemetry on GSM cannot be promised |
| External API/Telegram/email | Requirements prepared | Target integration endpoints and channel workers are not yet implemented. |

From source code: server.py runs HTTP-portal. portal/api.py creates a hardware jobs with the status waiting_adapter. goipcore/sim.py contains codecs, but does not Scheduler. split_encrypted_tcp_plaintext receive already decrypted bytes and does not solve RC4 framing. goipcore/remote.py - RC4 and registration, not deleted proxy server.

## 4. Items that must remain separate

1. Manager protocol0x56781234 and device protocol0x43215678 use different command namespaces. Manager binding=50 and bank reset=50 are not one single operation. Reset modem/device also differs in role and branch firmware.
2. Remote SIM RC4 and RADMIN RC4 have different lifecycle: per-frame vs connection stream. TCP recv does not set the boundary SIM frame. Test splitter after decryption does not check encrypted TCP.
3. Binding observed, SIM reset/ATR ready and GSM registration are separate stages. The SIM change requires identity epoch and protection from late messages from the previous binding..
4. The SIMbank external client, embedded server and direct gateway modes should be considered separately. The central server does not have to compete with the built-in Scheduler.. Bank support in external mode does not mean management of all regimes.
5. Bank/slot/card are different entities. According to the manufacturer's guidance, the slot is registered when inserted SIM: absence slot login does not prove that the entire bank is turned off.
6. The RADMIN gives access to the original web. It is not the same as the implementation of all operations in the new portal.. For a full UI of its own, each operation requires typed service, transport mapping and read-back..

## 5. AT manuals and Remote SIM: important clarification

The absence of a full RSIM AT manual does not necessarily block the base central SIM relay: modem ⁇ UART and the physical SIM reader serves the existing firmware devices. The server must correctly route the opaque payload and execute the external session/reset/control contract.. This does not require you to respond to APDU or transfer the entire AT stack modem to the server.

However, the completeness of the external transport/control contract, variants Long/Short Command, ACK and timings must be proven. For advanced diagnosis and management modem through AT, applicable manuals/fixtures and arbitration with a staff firmware. are required. Missing AT- documentation is a separate risk, not proof of the fundamental impossibility of one's own SIM server.

## 6. Mandatory tolerance blockers

| ID | Close | Condition of closure |
|---|---|---|
| COMP-P0-01 | Versioned compatibility profiles | Exact baseline copies; capability evidence and a separate hardware acceptance in function |
| COMP-P0-02 | Full wire specification. | For each opcode: role/direction, transports, header, endian, lengths, auth/crypto, seq/ACK, timeout/retry, state changes, source evidence; unconfirmed clearly noted |
| COMP-P0-03 | Live network services | Proprietary SMS, SIM and RADMIN workers are connected to jobs/persistence, not just to the test codec. |
| COMP-P0-04 | Remote SIM recovery | Binding→reset/ATR→registration→SMS/USSD, release/rebind, card retrieval, party restarts, reconnect, duplicate/loss/reorder and fencing passed |
| COMP-P0-05 | SMS/USSD correctness | Encodings multipart, DLR state mapping, repeat seq/ID, late replies and unknown result are checked on each supported profile |
| COMP-P0-06 | RADMIN and device control | Assets/forms/redirects/auth, some sessions, stream boundaries, disconnect/reconnect/revoke; own config operations from read-back; |
| COMP-P0-07 | Production transitions | PostgreSQL/migrations, ASGI/services, versioned API, backup/recovery and replayable launch; do not declare SQLite demo production platform |
| COMP-P0-08 | Hardware evidence | For each profile raw exchanges/trace hashes, firmware identity, config, outcome, tester/date; synthetic fixtures separately from captured |

The priority is the full phase 1 platform. A single limited pilot can only be released earlier with a distinctly smaller function matrix.

## 7. Reception of all four families

For three gateway baselines, you need to check the work with the investigated SMBT32; separately check the built-in SIM of each gateway.. For each real-world interface mode, check UDP/TCP, encryption on/off and Long/Short data format.. Not all combinations are automatically available on all HW/modem revisions to first confirm the device's acceptable matrix.

Mandatory scenarios:

- Running in different order: server, bank, gateway; card inserted/not inserted; recovery inventory without false bound/online.
- Manual binding, card change, release, conflict of two requests per slot/line; previous session report does not change new binding.
- Reset and ATR, logging in online, reading IMSI/ICCID in an accessible, confirmed way, SMS/USSD after each shift.
- Loss, duplication, rearrangement UDP; fragmentation/glue TCP at all relevant boundaries; partial shipment; reconnect of each endpoint.
- Failure after sending SMS to result: Repeat does not create a second SMS without an explicit policy.
- Cyrillic/GSM-7/UCS2, multipart, DLR, USSD multi-step and unsolicited modem events.
- RADMIN for gateway and bank, all required config forms, backup/restore in the same profile, read-back and rollback; Update firmware only in the corresponding HW baseline with version verification and recovery after reboot.
- Telemetry without modification radio lock; PLMN/IMSI differ; CELLID/BCCH correct; inaccessible fields have reason.
- Mass restart, filled 32 slots and all physical lines of actual gateway; scheduling and limits within agreed phase 1.
- The proposed criterion, not vendor-normative, is 24 hours of mixed load, with loss/duplicate counting, queues and recovery. Specific time limits SIM exchange are drawn from traces/ documents.

## 8. Audit audits performed

Retested the original source codecs/portal and device-side functions from the saved study. tools/audit_compatibility.py reproduces eight offline probes; compatibility_audit_probes.json records accepted and rejected variants. AT/negative seq failure is a gap identified, not a successful support. Generic-header validation does not validate the complete data packet.

Corrected lag of machine firmware_capabilities.json: added GS baseline with clearly static evidence; hardware_verified remains false. No new networks/commands were included. Copies of the catalog in research and development tree are agreed.

Audit result: you can continue your own implementation on the common architecture with separate profiles. It is not yet possible to state “all protocols are fully understood, any device is fully controlled.” The presence of firmware allows for a significant reduction in the unknown, but does not replace the completion of an external contract and test bench acceptance.

## Sources of verification

- Proprietary code: goipcore/sim.py, sms.py, remote.py; server.py; portal/api.py.
- Study: FIRMWARE_FINDINGS_EN.md, GOIP1_COMPARISON_EN.md, GS_AND_MODEM_AT_REFERENCE_EN.md, PROTOCOL_EVIDENCE_EN.md; raw/annotated exports at firmware research.
- SIM Server manual: https://static.dbltek.com/sim_server_en-aidliBqmKioSRiininpipj.pdf
- GoIP manual, Remote SIM transport/data formats: https://goip-pro.ru/files/pdf/manual_goip.pdf
- RADMIN manual: https://static.dbltek.com/Remote%2BControl%2BServer%2BUser%2BGuide-aidlpBqmKioSRjiqnnjqolq.pdf
