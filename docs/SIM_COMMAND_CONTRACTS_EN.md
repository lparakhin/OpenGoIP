# Remote SIM: Message Contracts and Controller 0.13

Date: 2026-11-11. Supplement to NATIVE_SIM_PROTOCOL_SPEC_EN.md. Main profile: Scheduler 1.21, GS-4.01-102 smb_module and SMBT32 smb_sim. GST/GHSFVT use a general circuit Remote SIM, but the profile modem is selected separately. No function address below is a network address. S means the static fact of said assembly; R – the rule of our implementation; U Unproven semantics. Functions attached from SHA-256 to evidence/function_manifest.json.

## 1. Selecting the format before reading the fields

The normalized package has magic LE32=0x43215678.. For encrypted TCP, LE32 total_length is inserted before ID, including these four bytes; after decryption, it is deleted. For UDP, the length is datagram.. RC4 is created anew for every SIM- packets; this is different from RADMIN..

| Format | Fields after magic | Start body | Choice |
|---|---|---:|---|
| A, signed | ID:u32@4, command:u16@8, source_role:u16@10, sequence:i32@12, digest:bytes16@16 | 32 | Device-origin registration/data/reports/reset |
| C, control | recipient_ID:u32@4, command:u16@8, aux:u16@10 | 12 | Server-origin control builders |
| M, manager | magic0x56781234, operation:u32@4, command-specific body | separately | Management socket, not device socket |

Critical clarification: aux at C not source_role. cmd91/92 has a flag; cmd131 has a DIAL.. Do not interpret a control frame as A or verify a nonexistent MD5. Total length alone does not identify the format. Select it from the connection role, direction, and command profile. Save the unknown command as raw observation, do not execute.

A.digest=MD5(key_bytes || decimal_ascii(sequence:i32) || lowercase_hex_ascii(source_ID:u32)). Payload is not protected by this digest. Server relay changes ID to recipient_ID. Preserve all other fields, including source_role, sequence, and digest. recipient must not count digest with its own ID. Send only from verified source session to authorized binding generation.

## 2. Contracts A and server dispatch

| command decimal | Source: recipient | Body / Processing | Confirmation and reiteration |
|---:|---|---|---|
| 0 | module↔server↔SIM endpoint | opaque card stream, N bytes with offset32; N is not the size of APDU | GS suppresses duplicate sequence within2000ms. Card response is not a generic ACK. Do not repeat the execution of APDU on your own initiative |
| 1 | endpoint→server | Keepalive, GS builder exactly 32 bytes, sequence=ID | Server keepalive handler returns the packet; module takes 1 as login |
| 3 | endpoint→server | Startup; GS startUp uses signed header | Server processes registration; may further issue settings binding state and limits. that is not proof card ready. |
| 101 | module→server / server→module | GS keepAlive selects 101 under special condition | Module takes 1/101 as login; server has a separate handle_no_binding path |
| 10/11, role1 | bank→server→module | SIM state; server handle_sim_state checks source digest and forwards signed packet, changing ID | Not declaring echo-ACK: in considered handler goes forward. Module at 10/11 changes local SIM state and reports module state |
| 20/21, role2 | module→server | Call-state branches; voice phase 2 | Do not include call execution in phase 1 |
| 30/31, role2 | module→server | Network/module-state branches | Observations; does not in itself imply availability of all services |
| 50 | module→server→bank | Reset, signed header, sequence=ID found in builder | The fact of obtaining ATR/ of the following bytes is a separate result; manager50 has a different structure. |
| 70/75/80, role2 | module→server | Call limit / SMS limit / limits query dispatch | Original handler-specific exchange; do not introduce a total of ACK for all |
| 71/72/73/74, role2 | module→server | Log / IMEI / SMSID / IMSI reports | Body disassemble only the corresponding report parser, not the total binary struct |
| 76/77, role1 | bank→server | IMSI / ICCID inventory reports | Both wrappers actually cause a total of report builder; 77 is not stub. |
| 93 | device→server | Enable-related handler | Not a control command C without matching builder |
| 100 | device→server | Network-check response path | Compare with probe, not SIM APDU |
| 202 | device→server | Single-port handler | Separate device mode capability |

This table captures the dispatching, rather than assigning a fictional scheme to the unknown report bodies. For opaque legacy reports, save raw bytes and source; exact semantic decoding is allowed only when builder. is confirmed For each new report decoder add a separate schema and source fixture. The presence of branch generic relay does not give the right to send unknown maintenance commands..

## 3. Contracts C: server-control without MD5

S: send_ctl_msg0805b3b6 builds 12+N bytes; send_limit_time0805b67c-44 bytes; send_limit_sms0805b98f-20 bytes.; In encrypted TCP, the result, respectively, 16 + N.48,24. Dimensions below - normalized packet. Multi-byte numbers LE; in local command formatting GS words read as signed int32.

| command | Length | aux@10 / body@12 | GS/bank effect |
|---:|---:|---|---|
| 10 | 12 | aux0, body empty | GS SIM change path, keepalive and module-state report |
| 11 | 12 | aux0 | GS SIMPWROFF, keepalive, report30 |
| 40 | 12 | aux0 | GS MSRB, local type/restart tracking |
| 41 | 12 | aux0 | MEXPIRY |
| 42 | 12 | aux0 | MIMEIRS; do not treat this as universal safe telemetry. |
| 43 | 27 | 15 bytes IMEI | MRSIMEI+ these 15 bytes; own encoder takes only 15 ASCII digits |
| 44 | 20 | two i32 | MLIMITT%d,%d |
| 45 | 44 | eight i32 words[0..7] | NMLIMITT; keep order; do not call all words seconds without the corresponding scheduler callsite |
| 46 | 20 | two i32 | SMSLM%d,%d; server callsite transmits SIM SMS remaining / active schedule SMS remaining |
| 60 | 12 | aux0 | MACHINERB; restart the device |
| 61 | 12 | aux0 | MHRB, keepalive |
| 90 | 12 | aux0 | MNOBND; send_binding_state080583d6 |
| 91 | 12 | aux=binding_state flag | send_binding_state2; this is a parameter, not role1/2; |
| 92 | 12 | aux=disable flag | send_dev_disable2; bank changes power/keepalive policy |
| 102 | 12+N | text bytes | BAL%s; internal USSD/balance path, not equal to SMS UDP USSD grammar |
| 104 | 12+N | text bytes | SIMNUM%s |
| 105 | 12+N | text bytes | RSMS%s |
| 130 | 12+N | text bytes | SMS%s; separate local command path |
| 131 | 12+N | aux=u16 DIAL parameter, text | DIAL%s,%d; voice phase 2 |
| 201 | 12 | aux0 | GS handle_cli_type, not universal ACK |

text commands has a C-string consumption: self encoder obliged to exclude embedded NUL and pass terminal NUL to profile, which uses `%s`. Raw text length not derived from row snprintf. send_ctl_msg has a local buffer 128; our reference limits body116 bytes for this server builder. This is the safe limit of this reference, not maximum capability. Long payloads should not be broken arbitrarily by several control messages.

The 100 command is a separate exception: server network_checking0805f40d builds **A100.40 bytes**, role2, sequence=probe counter; body@32 two LE32 timestamp words (tv_sec.tv_usec of 32-bit server). GS network_checking00012d94 receives a pointer at offset12 and copies exactly8bytes from pointer+0x14, equivalent to normalized offsets32..39, into a signed A100 response with the same sequence. Server handle_network_checking_ack checks digest and calculates RTT. Do not send an empty C100 and do not call this probe registration at GSM. Runtime shall not convert these 32-bit fields to 64-bit host timeval layout.

### 3.1. Exact layouts of the additional reports

| A command / role | Normalized length | Body@32 | Sequence / source |
|---|---:|---|---|
| 20/21/30/31, role2 |32 | empty; state is specified by opcode | ID; report_module_state0001189c |
| 10/11, role1 |32 | flat | ID; bank sim_state_report0000a058 |
| 70, role2 |56 | six LE i32; original local line `%d,%d,%d,%d,%d,%d` | ID; report_module_call_limit00011b54 |
| 75, role2 |40 | two LE i32; original local line `%d,%d` | ID; report_module_sms_limit00011f14 |
| 71/72/73/74, role2 |32+strlen(text) | text without terminal NUL at transmitted length | incrementable module sequence; report wrappers000124f8..00012510 |
| 76/77, role1 |32+strlen(text) | IMSI/ICCID text without terminal NUL at transmitted length | incrementable bank sequence; wrappers0000a508/0000a500 |
| 100, role2 |40 | two timestamp words | probe counter; builder and reply above |

The names 8 control45 words are restored in 0.13 to Scheduler/ATA debug names and consumer; see para. STATIC_RESEARCH_COMPLETION_EN.md. Wire schema already allows losslessly taking values and comparing with local command/source field; mapping business counters is supplemented by scheduler callsites. 32+N does not give the right to call strlen outside packet bounds: our parser adds local sentinel if necessary and decodes exactly N bytes. Package 71 is not JSON and is not treated as executable diagnostic script..


## 4. ACK and burst retransmission

In Scheduler rsmsg_create08057536 retains a copy of the finished bytes, socket/address and retry count. Creates a20ms timer. resend_msg080573c8 sends this copy, decrements the counter, and destroys the object at zero. No field matching ACK/list linkage. was found in this object. This mechanism should therefore be described as a limited re-mailing, not as a proven stop-on-ACK reliability protocol.. Repeated encrypt is already ready ciphertext is not possible.

send_binding_state90 in the server builder considered is sent directly. For control40..46 device handler, it is local; blanket echo is absent. job status after send - dispatched; the end is determined by the appropriate report/read-back/reconnect. TCP send success is not remote execution ACK. For restart, the result after communication loss can be unknown..

On SIM Bank client expiry, the original Scheduler sends C91 with flag 0 to its assigned gateway. The normal keepalive handler sends C90 when the gateway has no active partner. The GHSFVT callback uses C90 for `MNOBND`. C92 changes the SIM Bank power policy through the device disable path. The fixed binding path uses C91 with flag 1 on the gateway. [Scheduler client expiry](../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805bd95_cli_expiry.c#L64) · [Scheduler keepalive](../research/implementation_spec/evidence/server/08059057_handle_keep_alive.c) · [GHSFVT callback](../research/firmware_analysis/results/g1_smb_module/annotated/0000c8b4_FUN_0000c8b4.c#L189)

OpenGoIP adds a [35-second reconnect interval](REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp) after C91 with flag 0. Scheduler 1.21 uses 35 seconds for [TCP client expiry](../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805d891_client_create.c). The additional interval before C90 is specific to OpenGoIP. It does not delay an explicit release or an A11 card removal report.

GS device rsmsg_create - Other implementation with different parameters, it cannot be replaced server struct. Repeats startup/keepalive/data differ by callsite. Retained extracts support retry-budget verification.20ms is not an APDU timeout. SMS UDP at its intervals, RADMIN at its continuous TCP stream.

### Manual restart observations

The [line worker](../goipcontrol/line_restart.py) sends C40 to one modem on an active Remote SIM route only after administrator confirmation. A new A50 on that route after dispatch confirms a reset request. Check ATR, card data and network registration separately. A3 or a previous A50 cannot complete this job. The normal single-modem restart uses C61. The whole-gateway request uses C60 on one Remote SIM connection. See the [Scheduler and firmware evidence](stage_reports/15_RESULT_EN.md#manual-gateway-restarts-and-gsm-log-capture) and [operating procedure](NATIVE_DEPLOYMENT_EN.md#restart-one-goip-modem).

## 5. Reset, stream and provider contract

R: controller stores session_epoch and binding_generation locally; these fields are not in legacy wire packet. Any asynchronous callback contains both versions. At reset create a new card_epoch, cancel the unfinished exchange, clear volatile stream/parser; keep durable EF and AKA state. If the same native reset is repeated within the recognized retry window, do not create multiple physical resets without profile rule.. After expiry/rebind, the old callbacks is rejected. One reset does not establish successful GSM registration.

| Status. | Entrance | Action/exit |
|---|---|---|
| detached | binding confirmed, both sessions live | reserve provider, waiting_reset |
| waiting_reset/ready/exchanging | native reset | invalidate exchange; reset_pending; provider.reset(epoch) |
| reset_pending | provider ATR with current epoch | gateway-profile ATR conversion; ready |
| reset_pending | reset from new generation / disconnect | invalidate old wait; reset_pending or detached |
| ready | modem bytes | profile stream adapter; exchanging |
| exchanging | card bytes | adapter gives procedure/data/status; ready only after the proven boundary |
| any active | deadline/unknown provider outcome | fault/unknown; no automatic replay UPDATE/AUTH |

Reference controller at tools not complete ISO card parser. He's checking fencing/reset/recovery invariants.. ATR forwarding condition remains in gateway-specific adapter, not in the universal controller..

S: modem +SIMRESET → module cmd50 → server source validation/relay → bank hardware reset callbacks → UART/card bytes → cmd0 → hex AT+SIMDATA. For GS read cases B0/C0/B2/F2/12, first byte INS and length=tracked_value+3. are checked. Revision0.13: tracked_value in the reviewed GS leaf comes from decoded byte[5], not an established P3 at byte[4]. Bank can wait 5-byte command header, remove the initial 60, produce pending data to INS procedure byte. it is not universal APDU-over-TCP contract..

R: PCSC provider returns APDU response, and GoIP bridge must form the expected T=0 stream, including procedure byte; do not add an arbitrary three-byte vendor prefix. SoftSIM implements card filesystem/authentication, not just SRES/RES. Long/Short selects stream adapter, not source type SIM. Changes EF_LOCI/EF_FPLMN pass as card writes and must be retained; host relay does not accept decision PLMN selection for modem.

## 6. Recovery and admission of transport

S: server UDP expiry61000ms, TCP35000ms; sending_fail2000ms. GS incoming seq dedup2000ms. R: use monotonic clock, configurable profile timers, bounded queues. The new UDP endpoint creates session transition. IP/port without authentication does not change route. At TCP EOF, clean frame buffer and crypto state. After reconnect, first registration, then reconcile desired binding, then a new reset/card session.. Do not continue an old partial APDU.

Encrypted TCP can be framed correctly on our side at prefix even at split/concat.. This does not repair a legacy peer that uses recv boundaries incorrectly. Plain TCP has no proven universal framing for opaque cmd0: its parser cannot be built by scanning magic inside card bytes. Prior to recovery of a particular grammar, use UDP or encrypted TCP at the support device. This is a limitation of the way you connect, not an exclusion of the device from the target park.

The OpenGoIP legacy TCP profile has a bounded A0 receiver for enrolled endpoints. See the [plain TCP protocol notes](NATIVE_SIM_PROTOCOL_SPEC_EN.md#42-plain-tcp) for the receive-gap rule and its limit.

## 7. Verified result and exact boundary

Additional server-control schemas, divisions aux/role, burst retry semantics and controller invariants. closed Refinements host gates, callbacks, fields and fixtures0.13 - in STATIC_RESEARCH_COMPLETION_EN.md. Not closed by one host reverse: full baseband-generated EF sequence, all ATR suppression/PPS and Short/Long modem revisions, T=1/~INS/extended cases. In host ELF, there is no complete baseband implementation.. These options require baseband binary/ documents or traces; they cannot be replaced by fictional answers. The priority of further research is to find a specific modem/firmware revision and compare its behavior, not to repeat the already closed analysis of the general headers..
