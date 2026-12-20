# SMS, USSD and AT: UDP wire specification 0.13

Date: 2026-11-11. Reason: goipcron1.30.1 server and GS-4.01-102 ata, with compatibility of base GST/GHSFVT messages. Related Materials: original PHP portal comparison, PROTOCOL_EVIDENCE_EN.md, GS_AND_MODEM_AT_REFERENCE_EN.md and modem_reference. No PHP or vendor daemon is needed in runtime. S – Confirmed by a specific builder/parser; R - Requirement of self-implementation. Synthetic examples is not hardware captures.

## 1. Transport and vocabulary

it is text UDP datagrams.. One datagram, one message, not TCP line protocol. LF is used by part builders, but non-universal delimiter: RECEIVE/msg and USSD/result may contain arbitrary text. Legacy messages are transmitted overtly password; native RC4 SIM and RADMIN do not apply here. Port SMS is set to device server/; do not take number SIM listener as SMS port.

In grammars below SP - byte20; LF is byte0A. id/seq/telid are decimal numbers. key/device-id/phone are tokens without whitespace or `;`, as required by the context. Keywords case sensitive. id in registration - line string identity; req - registration counter; sendid - send session; telid - recipient within send; sms_no - modem message reference. These are different identifiers.

R: disassemble bytes with the top size limit, check mandatory fields, lengths, ranges and NUL. Do not use split on all whitespace for tail text, split on all `;` for msg or HTTP URL decoding. First, separate the fixed fields, the remainder after the last mandatory marker count text.. Save raw bounded payload separately from normalized value, with restricted access and retention. Key not to write at logs/audit. Encoding gives firmware profile. ASCII prefix and UTF-8 body in our examples do not prove UTF-8 for any legacy firmware. GSM alphabet/UCS2/PDU and wire text are different levels.

## 2. Registration, heartbeat and endpoint

S, sms_cli_register00043c94:

`req:<req>;id:<device-id>;pass:<key>;num:<phone>;signal:<signal>;gsm_status:<text>;...`

Additional GS fields: voip_status, voip_state, remain_time, imei, imsi, iccid, pro, idle, disable_status, SMS_LOGIN, SMB_LOGIN, CELLINFO, CGATT. They are added by a conditional chain; you cannot require all fields from each datagram or GoIP-1.. Distinguish between missing, empty, zero and stale. Signal does not lead to dBm without profile.

S, keepalive_sendto08051645 reply:

`reg:<req>;status:<status>;v:<server-version>;`

status200,404 and 304 were found in separate branches. Device parser seeks two `:` and takes 200; another status removes login. Do not treat 304 as HTTP cache semantics. The new implementation must meet 200 only known permitted ID with correct key; exact alternative statuses must be selected according to verified compatibility profile.. Send reply to source endpoint received datagram, not IP from the user field. Echo req is mandatory on our side, even if legacy parser checks it weaker.

R: authenticated registration updates last_seen and endpoint generation. Device logout_timeout00043aa4 can create a new UDP socket/source port: endpoint non-line identity. Pending send attempt is bound to device identity, credential version and session generation; its endpoint transfer resolves after verified registration and reconciliation, not by any incoming packet. Not to be confused with SMS_LOGIN, SMB_LOGIN and cellular registration.

## 3. Send SMS: full dialogue

S, server send_sms_do_last_send08058237 and send_sms_recv080586ee:

| Status server | Exit server→device | Admission device→server | Next step. |
|---|---|---|---|
| announce | `MSG <sendid> <text-length> <text> LF` | `PASSWORD <sendid>` or `SEND <sendid>` | authenticate or ready |
| authenticate | `PASSWORD <sendid> <key> LF` | `SEND <sendid>` | ready |
| ready / submit | `SEND <sendid> <telid> <phone> LF` | `WAIT <sendid> <telid>`, `OK ...`, `ERROR ...` | waiting, submitted or failed/unknown |
| waiting | same native attempt as permitted by retry rule | `OK <sendid> <telid> [sms_no]`, `ERROR ...` | record result; next recipient or finish |
| finish | `DONE <sendid> LF` | `DONE <sendid> LF` | free native session |

`text-length` original server takes from stored text length. GS MSG branch finds payload after three spaces and deletes terminal LF; this is C-string handling, not full binary length framing. Our encoder counts encoded text bytes length without added LF, prohibits embedded NUL and uses a verified profile encoding. No arbitrary PDU or binary body should be sent to this MSG contract.

GS receives FMSG in the same branch MSG parser; functional difference not declared without verification send_init. The optional direct format GS: `SMS <sendid> <telid> <key> <phone> <text>`; decoder has a restriction of tail3500 chars in this assembly. that is parser bound, not a promise to send SMS of that length to one segment.. Main compatible path: MSG/PASSWORD/SEND/DONE.

S: A duplicate MSG with an existing sendid returns the existing context state. It does not always create a new send. Device do_send_finish0003ff80 after modem result gives `OK <sendid> <telid> <sms_no> LF` or `ERROR <sendid> <telid> errorstatus:<code> LF`. Device can return `WAIT`, `ERROR ... SENDID`, `ERROR <sendid> PASSWORD`, or `ERROR <sendid> too_many_sends_in_server`. Save original keyword and error detail. Error without recipient ID cannot be substituted in telid integer parser.

R: result OK means native sending result not delivery recipient. DELIVER comes separately. Multipart has its segment references; logical SMS sent only after the desired set of results. single sms_no cannot be treated as globally unique delivery ID.. Correlation includes device/line, attempt, destination, time window and segment ref..

R: sendid/telid allocation and native session durable. API idempotency key is not transmitted to the device as sendid directly. Do not reuse active sendid; after restart restore ledger to dispatch. After SEND is sent and OK is lost, the outcome may be unknown.. The new sendid could create a second SMS.. Automatic retry of the new send attempt requires a separate policy or a validated definitive failure.. DONE releases protocol context, does not cancel already transferred modem SMS.

## 4. Incoming SMS and delivery report

S, server do_recv0804fc42 takes the basic and extended form:

`RECEIVE:<seq>;id:<id>;password:<key>;srcnum:<sender>;[smscnum:<smsc>;][senttime:<time>;]msg:<text>`

The square brackets here are optional fields, not wire bytes. msg – the remainder datagram. `;`, `:`, LF inside msg are not new metadata. senttime, the device-reported value; keep original timezone/unknown separate from server_received_at. Legacy original parser uses positional fields and optional smsc/senttime; the new parser may be more stable, but must accept confirmed variants without fictitious mandatory fields.

Answer: `RECEIVE <seq> OK` or `RECEIVE <seq> ERROR <detail>`. S: GS ACK branch disassembles keyword,seq,status and removes pending item by seq; found branch does not require strictly OK. Requirement R: do not send ERROR in the expectation that the device will necessarily repeat the event. If you can not save the event temporarily, do not give a successful confirmation; at permanent rejection, consider the probability of deletion by device.

S, report_sms_deliver00044288:

`DELIVER:<seq>;id:<id>;password:<key>;sms_no:<ref>;state:<state>;num:<phone>`

Answer `DELIVER <seq> OK`. state store raw integer and decode according to proven modem/status-report profile. Do not equate any nonzero state to delivered or enter your own table instead of modem specification. Delivery request support/configuration is tested separately; no DELIVER is converted to failed.

R: to ACK transactionally save event + observation + outbox. Dedup key includes authenticated line, session/boot context, event kind, native seq and payload hash. The same bytes at retry → repeat ACK without the second webhook. Same seq with another payload → collision observation, not silent deletion. Legacy seq may decrease and drop; do not require monotonic positive integers. Delivery and incoming SMS - different event kinds.

## 5. USSD and notifications USSN

| Direction | Grammar | Meaning. |
|---|---|---|
| server→device | `USSD <request-id> <key> <command-tail>` | Launching a request; tail parser GS to 1000 chars |
| server→device | `USSDEXIT <request-id> <key>` | Cancellation/closure modem USSD |
| device→server | `USSD <request-id> <result-tail>` | Response to a specific request |
| device→server | `USSDERROR <request-id> <detail>` | PasswordError/Other native error |
| device→server | `USSDEXIT <request-id>` | Confirmation exit |
| device→server | `USSN:<seq>;id:<id>;password:<key>;msg:<tail>` | Unsolicited notification; server do_ussn080507ba |
| server→device | `USSN <seq> OK` | Event ACK, separate from response USSD |

S: report_ussd00038894 disassembles +CUSD and DCS; The identified branch converts DCS0x11/0x48 from UCS2 to UTF-8. Local processing limits the result buffer to0x8c chars/bytes. UDP reply `USSD id text` does not retain all original +CUSD metadata. Do not infer missing DCS/more/session fields. For a full session trace, you need AT capture with rights and profile parser.. The answer USSD from this path does not have password: matched to outstanding request and allowed endpoint, rather than being taken from any address.

R: one active USSD session by line; GSM call/AT/SMS access coordinated modem arbiter. Timeout → unknown/expired, not proof of no charge. Do not repeat the default financial USSD. Operator catalog specifies command template/response parser to home PLMN, serving PLMN, MVNO evidence and versions; command is not reliably determined by one IMSI prefix. Store provenance and confidence, allow override. Balance search uses read-only approved commands, not brute force USSD. This policy does not add native wire messages.

The built-in GHSFVT profiles use the text of each correlated portal reply to decide whether to offer a 45-second reply window. This is a local estimate. The [gateway sends only the request ID and text](../research/firmware_analysis/results/g1_ata/annotated/0002d1e4_FUN_0002d1e4.c#L206). A detected prompt cannot establish that the modem still has a session. Only an authorized operator action can send a menu response from the portal. The separate balance workflow uses its configured policy.

## 6. AT bridge: request, lease, asynchronous output

The order of argument GS ATCMD: **command token before key ** is critical.

| server→device | Immediate reply | Note |
|---|---|---|
| `ATSTART <session-id> <key>` | `ATSTART <id> OK` | Start output session |
| `ATCMD <request-id> <AT-token> <key>` | `ATCMD <id> OK` | gsm_push_command; ACK queueing |
| `ATALIVE <id> <key>` | `ATALIVE <id> OK` or `ATALIVE <id> Not_Start` | Extension output session |
| `ATSTOP <id> <key>` | **`STOP <id> OK`** | Legacy reply keyword not ATSTOP |

S: ATCMD parser `%*s %d %64s %64s`; whitespace in command is not supported by this branch. Do not transmit wordless lines without a separate proven encoding. Wrong password can return `ERROR <id> PasswordError`. The original prefix password comparison is not safe; our auth checks all key, but wire format is preserved.

Asynchronous output send_at_receive0003d340:

`AT:<session-id>;count:<count>;id:<device-id>;password:<key>;receive:<tail>`

Right after queue device, it can send `receive:GETCMD:<command>`; it is echo enqueue, not modem final OK. count grows at session.. Stream lines may come in several datagrams; AT response assembler must distinguish between command echo, intermediate lines, URC and final OK/ERROR/+CME ERROR/+CMS ERROR by modem profile. 0.13 tracks the entire chain: send_at_receive sends remote_sendto budget0; immediate callback sends datagram once; the next callback deletes entry. For GS, that is best-effort output without application ACK.. Save count/id/raw; gaps mark incomplete, do not automatically repeat AT execution. Timer remote_sendto5000ms is not common RECEIVE interval. Details and ARM evidence - STATIC_RESEARCH_COMPLETION_EN.md.

R: AT lease has TTL, owner, allowlisted operations and exclusive arbitration for hazard AT. Portal/backend shows queued/output_received/completed/failed/unknown separately. READ AT for telemetry does not cause modem reset, network lock or SIM mutation. SMS delivery cannot be blocked by the infinite interactive session.

## 7. Other maintenance and telemetry messages

GS total ACK branch lists RECEIVE, REMAIN, STATE, RECORD, EXPIRY, CELLS, CELLINFO, CGATT, BCCH, HANGUP, USSN, DELIVER. This proves ACK recognition, but not the existence of the same body for all events. Not to be confused with `CELLINFO` event with `CELLINFO` registration field or `CELLS`. BCCH/CUR_BST not universal Cell ID. Network data model must contain raw source, modem revision, timestamp, RAT, serving/home PLMN, LAC/TAC, CID/ECI/NCI width, RSSI/RSRP/RSRQ/SINR if available. Missing fields remain unknown.

All literals and parser formats GS dispatcher are saved in evidence/gs_sms_dispatcher_literals.json with address and line, and the full dispatcher is saved in C extract.. This is the source for maintenance variants: reboot/module control, disable_sim, set/reset_num, status_flag and others. Operations that change modem/SIM identity, settings or call call, do not automatically turn on only on the presence of keyword. For each tolerance, exact arguments, read-back and capability profile. are required. Total ACK grammar does not replace body specification.

### GSM call reports

The GHSFVT-1.1-68-9 firmware sends four types of UDP reports to the configured SMS Server. The 68-2 image contains the same format strings. Each packet has its own signed sequence number. The sequence identifies a notification. It is not a call ID.

| SMS Server packet | Meaning |
|---|---|
| `STATE:<seq>;id:<id>;password:<key>;gsm_remain_state:INCOMING:<number>` | Incoming call. Other call states include `DIALING`, `ALERTING`, `CONNECTED` and `IDLE`. The number is optional for a state. |
| `RECORD:<seq>;id:<id>;password:<key>;dir:<direction>;num:<number>` | Direction 1 means incoming. Direction 2 means outgoing. |
| `EXPIRY:<seq>;id:<id>;password:<key>;exp:<seconds>` | Call duration reported by the gateway. Zero is a valid value. |
| `HANGUP:<seq>;id:<id>;password:<key>;num:<number>,cause:<text>` | Hangup cause. The separator before `cause` is a comma. The text can contain spaces and commas. |

The listener checks the device source and the SMS Server credentials. It commits the observation and the duplicate key before it replies with `<keyword> <seq> OK`. It acknowledges a valid retransmission without a second history entry. `ACTIVE` and `CLINE FAIL` are line reports. An isolated `IDLE` also creates no call.

The [correlation rules](../goipcontrol/gateway_calls.py) use the line, SMS credential generation, UDP endpoint, available number and confirmed SIM. The listener accepts a second opening report or late end details within 15 seconds. It uses the decreasing GHSFVT event sequence to recognize a delayed report between two recent starts. It limits the search to the two latest calls on that endpoint within 24 hours. Packet loss, a change of endpoint or overlapping calls can leave incomplete entries. The portal keeps the reported duration separate from the requested dial timer.

## 8. Repeats, backpressure and recovery

Server check_send_timeout080584bf checks elapsed>4s. This is one branch behavior, not a universal timer guarantee. Decompiled field aliases do not establish that all SMS retries use exactly5s/3attempts. Device remote_sendto00043778 retains the finished datagram and the counter; resend00043634 decreases to completion and deletes pending. RECEIVE new_recv sets a separate timer of config. Budgets store in device profile, do not carry SIM20ms to SMS.

R: bounded per-line queue; persistent native attempts; save-before-ACK events; backoff for transport retry only within the same native context; deadline and cancellation; not replay non-idempotent operations after crash. Recovery cases: registration with a change of source port, a repeat of event after server restart, lost ACK, lost SEND result, wrong telid, late result after credential rotation, same seq/different body, delivery after expiration logical job. The webhook/email/Telegram outbox has its own retries, and never sends a SMS re-entry to the device.

## 9. Acceptance

Offline tests check the exact byte builders, MSG length at Unicode, ERROR variants, terminal msg with `;`/LF, negative seq and separation enqueue ACK from result. They do not measure modem sending or DLR. test bench shall examine baseline of each of the four firmware: registration/auth/port change; inbound basic/extended; outbound/password/no-password/wait/error; multipart/Unicode; lost ACK and native duplicate; DLR correlation; USSD/exit/unsolicited; ATSTART/GETCMD/final/STOP; network metadata with modem manual. confirmed Missing captured trace marked as pending evidence, not as an incompleteness of already recovered literal grammar.

## Repeated parts in RECEIVE

GoIP can deliver the complete text and later send a separate report that repeats a segment. Preserve the full `msg` field of each new authenticated report, including markers such as `[SMS1 missed]`, spaces and line breaks. The gateway controls assembly. OpenGoIP saves each report separately even when the text, SIM, sender, service centre and sender timestamp are identical.

The existing UDP acknowledgment rule still applies. Within the ten-minute replay window, a retransmission with the same credential generation, sequence number and event fingerprint receives another acknowledgment without another inbox row or forwarding event. A new sequence number or a different fingerprint identifies a separate report.
