# Native Remote SIM - Implementation specification 0.13

Date:2026-11-11. Scope: the independent central SIM server, DBL SIMbank, GST/GHSFVT/GS gateways, PC/SC, and SoftSIM providers. Voice media is outside this specification. Sources are retained Scheduler/xchanged and firmware decompilation, not manufacturer source code. Decompiled C types and local array sizes are not normative wire structures. Encode wire fields explicitly.

## 1. Source status and precedence

Evidence levels: **S** — code of a specific build; **D** — manual/standard; **I** — engineering interpretation; **R** — implementation requirement; **U** — unresolved variant. S-level evidence is not a hardware test. The new server must not automatically execute an unknown operation only because the original routes it through a generic relay.

This document clarifies PROTOCOL_EVIDENCE_EN, FIRMWARE_FINDINGS_EN, GOIP1_COMPARISON_EN, and GS_AND_MODEM_AT_REFERENCE_EN. It specifies encrypted TCP frame separation across arbitrary recv boundaries and reconstructs the SIMbank own-file-read table. Native plaintext TCP remains ambiguous without command/payload grammar. The prototype is not a completed live server.

Firmware baselines: GST1610-1.01-70-18, GHSFVT-1.1-68-9, GS-4.01-102, and SMBT32-1.01-4-10. SHA-256 and addresses are in the original manifests and evidence/. Main server baseline: smb_scheduler_install-v1.21/smb_scheduler/inc/smb_scheduler. Do not assume related copies or the embedded ARM Scheduler are byte-identical.

## 2. Roles and interfaces

```mermaid
flowchart TD
    G["GoIP modem / smb_module"] <--> C["Central SIM controller and relay"]
    C <--> B["smb_sim / physical SIM"]
    C <--> P["PC/SC provider"]
    C <--> V["SoftSIM card engine"]
```

| Interface. | Magic / framing | Meaning. |
|---|---|---|
| PHP → xchanged and manager  ⁇  Scheduler | 0x56781234, separate manager opcodes | Configuration/scheduling/desired binding and reports |
| Gateway/bank ↔ Scheduler | 0x43215678 | Registration, control, SIM data and reports |
| ata ↔ smb_module | Local IPC / serial pathways | +SIMDATA/+SIMRESET and transmission to modem |
| Modem ↔ SIM | Card transport | Reset/ATR/PPS, T=0/ Other admitted profiles |

S: server defaults UDP 56011/TCP 56012; at encryption also UDP 56211/TCP 56212. Manager: xchanged gets PHP on 56130, manager reports on 56030 Scheduler local manager port 56020. This is a configurable legacy defaults, not a requirement to open all ports in a new product. The independent server does not require PHP/xchanged as runtime components.

R: distinguish physical line, logical source endpoint, SIM identity, native Wire ID, peer session and binding generation. Source role=1 — SIM endpoint, role=2 — modem/module. One wire ID without a role and session is not enough for lookup. No route is built at one IP/port: UDP, and the client can change the original port.

### GoIP-1 server settings and line identity

The reviewed GHSFVT-1.1-68-9 firmware reads `SMB_SVR` (Server), `SMB_ID` (ID), `SMB_KEY` (Password), `SMB_NET_TYPE` (UDP or TCP), and `SMB_RC4_KEY` (Encryption Key). It reads the base ID as a number. For each line it calculates `wire_id = base_id × 100 + line_number`. Line numbers start at 1. Store the matching base ID and password for the gateway. Derive the native module ID for each admitted line. Match the incoming ID and module role before checking the digest. The original PHP controller sends the stored `line_name` and the password to Scheduler for `TYPE_GOIP`. The manager alias and the portal inventory ID have separate namespaces. [Firmware settings](../research/firmware_analysis/results/g1_smb_module/annotated/0000e01c_FUN_0000e01c.c#L34-L70) · [Line ID calculation](../research/firmware_analysis/results/g1_smb_module/annotated/0000e01c_FUN_0000e01c.c#L100-L136) · [Original device record](../research/server_analysis/GoIP_Reverse_Analysis/reference_php/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__sqlsend.php#L40-L46) · [Server lookup](../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0804a42d_dev_get_key.c#L10-L25)

The reviewed client selects UDP 56011 or TCP 56012 by default. It can read a base port from the Server field. It adds 200 when an RC4 key is configured. The SIM password applies to the legacy digest in both modes. With an empty Encryption Key, the TCP keepalive uses the normalized 32-byte frame. The TCP length field is present in the encrypted mode. The SIM Data Format selection sets the firmware SIMPIPE mode. A profile still needs evidence for card stream boundaries under that mode. These findings are static results for the reviewed firmware. [Server address and port selection](../research/firmware_analysis/results/g1_smb_module/annotated/0000d36c_FUN_0000d36c.c#L17-L30) · [Keepalive builder](../research/firmware_analysis/results/g1_smb_module/annotated/0000aed8_FUN_0000aed8.c#L31-L69)

## 3. Normalized device packets

### 3.1. Full verifiable header

All numerical fields below little-endian for the wire profile. studied

| Offset | Bytes | Field. | Rule. |
|---:|---:|---|---|
| 0 | 4 | magic | 0x43215678; bytes 78 56 21 43 |
| 4 | 4 | wire_id | At the sender's input ID; at relay, ID is replaced by the addressee |
| 8 | 1 | command | Server dispatcher reads the junior byte |
| 9 | 1 | additional/reserved | In builders 0 shown; retain, not invent appointment |
| 10 | 1 | role | 1 SIM / 2 module, primarily source role |
| 11 | 1 | additional/reserved | In the shown builders 0; for the other control contexts read separately |
| 12 | 4 | sequence/material | Interpreted signed int32 at MD5; not always counter |
| 16 | 16 | digest | Raw MD5 bytes for the appropriate types |
| 32 | N | payload | SIM bytes or command-specific body |

S: also has a short server control frames with 12-byte header. You cannot claim 32 bytes/MD5 from any package with magic.. Command, direction and source role select the exact parser. R:, the table of all permitted short/body variants must be in profile, not global fallback..

### 3.2. MD5 material

S, server md5cmp0805f714 and device builders:

`digest = MD5(key_bytes || decimal_ascii(int32(sequence)) || lowercase_hex_ascii(uint32(wire_id)))`

No dividers, no `0x`, no hex- lines digest on the wire. it is not HMAC, it is not payload. integrity. C uses snprintf(64); reference codec rejects NUL/-long material instead of copying dangerous borderline cases. Encoding key to fix on the device; hex-looking key not to decode at will in bytes.

S: GS keepAlive/startUp/simReset is written in sequence ** own wire_id**, not the next data sequence. SIMbank keepAlive does the same. Data send_uart_msg uses a separate incrementable seq initialized at GS via random(). Do not apply one monotonic-sequence rule to every command.

### 3.3. Relay changes ID but does not count digest

S: server handle_msg0805af3e locates the sender, checks incoming MD5 with the sender key, finds the bound peer, replaces ID at+4, and forwards the packet, changing transport/encryption if needed. In the function **digest to +16 and role are not rewritten **.

Consequences for own implementation:

1. Check source digest before change ID.
2. Keep source role at relay transparent; role is not equal to the mandatory recipient type of every forwarded packet.
3. Do not require a forwarded packet to pass MD5 with the recipient key and ID. The original relay intentionally changes the ID without that recomputation.
4. Separate factory for source-built, server-control and forwarded packets. Do not add a "fixed" digest to all outgoing frames.
5. For software/PCSC endpoint, the internal origin and serializer are valid peer-facing profile; native bank registration is not required on the internal interface.

## 4. Transport and RC4

| Transport | Observable processing |
|---|---|
| Plain UDP | One datagram = one normalized packet |
| RC4 UDP | Encrypted all datagram; RC4 state anew for each datagram |
| Plain TCP | No common field of length; legacy receiver searches for the next magic and the resolution opcode |
| RC4 TCP | plaintext inserted length to +4, shifted fields starting with ID; all frame encrypted fresh RC4 |

S: encrypted TCP plaintext `magic:u32, total_frame_length:u32, wire_id:u32, command/reserved/role/reserved:4, seq:i32, digest:16, payload`. The total registration/reset frame = 36 bytes instead of 32; short control12 turns into 16. Length includes magic, the field length and all frame.. Remove bytes4..7 when normalized, keeping the rest. Not to be confused with RADMIN:, he has RC4 state.

### 4.1. Working partition encrypted TCP without dependence on recv

R/I, derived from builders and KSA/PRGA, verified offline reference:

1. Save ciphertext buffer between recv.
2. When there is 8 bytes, create a temporary fresh RC4(key), decipher only the first 8 bytes..
3. Check magic and allowable length; if a full ciphertext frame is not available, wait.
4. When frame is accumulated, **re-create the fresh RC4(key)** and decipher exactly length bytes from its beginning.
5. Normalize, dispatch, remove exactly this frame from buffer and repeat for the next.
6. Incorrect header/length → complete session with diagnosis; do not scan ciphertext by plaintext magic. EOF with tail → truncated frame.

This solves split/coalesced ciphertext algorithmically. Do not carry a fresh state on every recv and do one stream state for a total of SIM TCP. tools/sim_wire_reference.py and 14 offline tests check all split positions, one-byte feed, concatenation, short frames and errors. They do not replace test peer and do not prove max payload specific firmware..

Important boundary: our amended receiver does not fix legacy callback of the gateway/ bank itself. In callbacks, an incomplete encrypted frame can be rejected without retaining a tail. One send full frame on the server side does not guarantee one recv on the device. If a particular peer fails to stand TCP fragmentation, a fix only server does not give a strict guarantee: choose the approved UDP mode or a separate fix device firmware.. This feature is fixed in transport profile, do not hide as usual server retry..

### 4.2. Plain TCP

S: native code scans magic starting after minimum header and filters opcode. In payload, the same sequence can theoretically occur. R: retain partial data; use command-specific exact lengths and SIM exchange grammar.; Finding magic without a condition/length check is not enough. U: universal unambiguity of arbitrary opaque payload in plain TCP of the available framing does not follow. For the first full own profile priority - UDP or length-bearing encrypted TCP; plain TCP to declare only with the listed grammar/ restrictions and fixtures.

Receive buffers of the series considered callbacks = 1024 bytes; Bank SIM UART batching is limited to120bytes per iteration. These are different limitations. You can not use the universal "4096 bytes supported by the device" according to default of our reference parser. Negotiated limits and reject behavior are peer profile.

OpenGoIP uses a limited compatibility profile for enrolled GoIP and SMBT32 TCP endpoints. Fixed messages use their known lengths. An A0 frame can end before a complete authenticated header for the same endpoint. A receive gap of 20 ms can end an isolated A0, up to a total frame length of 1024 bytes. The gap is an OpenGoIP rule for legacy compatibility. The wire format provides no way to distinguish an isolated A0 from an A0 whose remaining bytes arrive after the gap. [Scheduler receive callback](../research/implementation_spec/evidence/server/08057938_svr_tcp_callback.c#L23-L79) · [GoIP receive callback](../research/firmware_analysis/results/g1_smb_module/annotated/0000c0c8_FUN_0000c0c8.c#L24-L100)

During bank startup, while the bank is idle, and while the gateway waits for the bank reset response, a valid direct-convention ATR can give the A0 body length. The listener waits for the ATR bytes within the TCP frame deadline. It keeps a partial following header for the next frame and checks its signature separately. An A0 without a recognized ATR uses the legacy receive-gap rule. If the buffer ends with one to three bytes of the expected header, the receive gap can extend to 250 ms. If it ends with the full magic and a partial endpoint ID, the listener waits until the TCP frame deadline for the rest of the signed header. This also applies when the endpoint ID has yet to arrive.

SMBT32 sets the size of A77 to the signed header plus the length of the ICCID text. On plain TCP, OpenGoIP uses a following authenticated header to end A77. For an isolated report below the maximum size, a 250 ms receive gap ends the report. An incomplete following header uses the TCP frame deadline. OpenGoIP supports the inventory range of 18 to 22 decimal digits and up to two trailing F characters in reports. This range describes OpenGoIP input compatibility. [SMBT32 ICCID report builder](../research/firmware_analysis/results/smb_sim/annotated/0000a500_FUN_0000a500.c#L50-L60)

On the physical GHSFVT-1.1-68-2 Long Command route, a recognized T=0 GSM GET RESPONSE occupies one card exchange. For a file selection response, the relay can forward one explicit repeat from the gateway after two seconds. The repeat must use a different sequence and the bank must have sent no part of the card reply. A T=0 NULL procedure byte prevents this repeat. If TCP acknowledgment of the first frame is still pending, the relay holds the repeat. It accepts the same header in a new exchange after completion or reset.

For two seconds after receiving a complete file GET RESPONSE result, the relay can send that result again for the same request sequence and bytes on the same route. A different card command or a reset clears this saved result. The repeat uses the same bank frame and sends no new request to the card.

When a bank response starts with the GET RESPONSE instruction byte and at least one data byte, the plain TCP listener can use the expected data length from the recognized command header. It waits for the rest of the response data and the status word within the frame deadline. A complete authenticated next header can still give the boundary. An independent status word or procedure byte uses the receive-gap rule. [Bank UART reader](../research/firmware_analysis/results/smb_sim/annotated/0000a570_FUN_0000a570.c) · [Physical GET RESPONSE evidence](stage_reports/15_RESULT_EN.md#physical-get-response-exchange)

## 5. Teams and directions

The codes below are device protocol, not manager.. `→C` - from device to central server; `→G/B` - by gateway/bank. A single number can have different bodies and meanings in direction.

| Code | Direction / role | Restored meaning | Body/ACK |
|---:|---|---|---|
| 0 | G/B→C→peer | SIM stream/data | Signed header32 + variable bytes; dedup to session/seq |
| 1 | G/B→C; reply C→source | Keepalive/login | Builders32; server handle_keep_alive returns the resulting packet after transport encode |
| 3 | G→C | Startup module | GS builder32, seq=id; server handles through keepalive path |
| 101 | G↔C | No-binding/ Special login mode | Separate server handle_keep_alive_no_binding; not to be construed as a successful bind |
| 10/11 | B→C, role1 | SIM present/change / power-off state | Builder32; the particular branch differs from manager10/11 |
| 10/11 | →G | SIM change / power off | GS unix messages/recovery; network registration separately |
| 20/21 | G→C, role2 | Call state | Voice execution outside phase 1; state at scheduling consider |
| 30/31 | G→C, role2 | Network logout/login | Separately from SIM/binding readiness |
| 40 | →G | Module reboot branch GS | Local MSRB, different from hardware reboot61 |
| 41 | →G | Expiry | Local MEXPIRY |
| 42/43 | →G | IMEI-related control | Discovered; not automatically incorporated into public administration |
| 44/45/46 | →G | Limits | Bodies send_limit_* and firmware profile; not generic APDU |
| 50 | G→C→B | SIM reset request | GS simReset32, seq=id; bank reset path |
| 60/61 | →device | Machine / module hardware reboot | Distinguish recipient role |
| 70..75 | G→C | Limit/log/IMEI/SMSID/IMSI/SMS limit reports | Command-specific parser |
| 76/77 | B→C | IMSI/ICCID reports | Commands 76/77 via total report_sim_message builder; short entry wrappers are not stubs |
| 90 | C→G | Binding state | server send_binding_state has short12 variant |
| 92 | →B | Enable/power control | Subtype in neighbouring header bytes; bank callback |
| 93 | B→C | Dev enable report | Distinguish from a managed operation |
| 100 | bidirectional | Network check/challenge | Ack with digest and additional data |
| 102/104/105 | →G | Balance/control branches | GS dispatcher; exact body semantics to branch, not global aliases |
| 130 | →G | SMS via SIM management path | Local SMS string; separate transport from native SMS UDP |
| 131 | →G | DIAL branch | Discovered, next phase voice operation |
| 200/201 | bidirectional | Client type negotiation paths | Type-matching, not card file access |
| 202 | →C | Single port check | Separate server handler |

The reviewed SMBT32 can send A93 before A1 on TCP reconnect, followed by A10. After the A1 reply, the device can send the A76 and A77 identity reports. The bank's card reader formats the IMSI as 15 characters. It reads the 10 bytes of EF.ICCID and swaps the two nibbles of each byte. It formats the result as 20 hexadecimal characters and retains the F filler. The Scheduler reads A77 as text after the signed header and includes the text in a `CCID` system report. Card APDU data uses the separate A0 format. [Reconnect](../research/firmware_analysis/results/smb_sim/annotated/0000b440_FUN_0000b440.c#L34-L45) · [A1 handler](../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L60-L71) · [Card reader](../research/firmware_analysis/results/smb_sim/annotated/0000d420_FUN_0000d420.c#L66-L83) · [Scheduler ICCID handler](../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805ae9a_handle_sim_iccid.c#L11-L19)

When Scheduler admits a new enabled bank client, it sends C92 with a 16-bit zero flag before the A1 echo. The bank enables normal operation for that slot. The C92 receiver interprets flag 1 as a disable request. OpenGoIP sends only flag 0 to a newly authenticated SMBT32 TCP client. [Scheduler client creation](../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805d891_client_create.c#L159-L195) · [Bank receiver](../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L139-L176)

U: Not all command bodies of this card are summarized in final typed schemas. Up to dispatch, source-linked serializer specific functions are required. The full raw C of each specified branch is stored in research; code of unknown type is not declared supported by one table. Types 10/11/50 are not file IDs/INS.

## 6. Manager binding and his own controller

S: manager magic0x56781234, aligned DEV_BINDING packet16: magic+0, op50 u32+4, sim_id u32+8, line_id u32+12. line_id=0 withdraws the plan. PHP has also packed13 variant; investigated server reads aligned fields. Manager op50 not to send as native bank reset50.

Original workflow: PHP checks out pairs → xchanged → Scheduler fixed_binding → scheduler_* → native device control → manager binding report op10 → SIM/line IDs. → Echo of the original manager packet confirms the reception of the command, not successful physical SIM session. The new server can execute this logic directly with its application service, without emulating PHP/xchanged..

The original Scheduler stores the selected pair in its fixed binding lists. The update of a live client is a separate step. The manager response confirms the request. OpenGoIP saves the selected pair when an eligible slot is offline and waits for the current authenticated device sessions before relay. [Scheduler fixed binding](../research/implementation_spec/evidence/server/08051eef_fixed_binding.c)

R: atomically reserve SIM endpoint+line; keep desired pair and generation; job controller checks both native sessions; create route; agree reset/card startup; observed binding, card ready and cellular registration store separately. Over binding never tolerates the belated data of the previous pair. bank external mode must have one authoritative controller; embedded/direct modes must have separate profiles.

## 7. Way AT+SIMDATA and granularity

S, GS concrete chain:

1. ata parse_tty_info receives `+SIMDATA` and `+SIMRESET`, sends local module callback; echo AT+SIMDATA is processed separately.
2. smb_module process_ata_info0001019c extracts quoted hexadecimal and decodes pairs to bytes. For CLA A0, it remembers INS(byte1) and tracked length of decoded byte[5] in the GS leaf studied (verified ARM); this is not proven P3(byte4). Parser EFPLMN/LOCI is not found in this path.
3. send_uart_msg 00011030 generates cmd0/role2/seq/digest and forwards bytes to the server.
4. Scheduler handle_msg checks the source and routes bound bank.
5. smb_sim handle_net_msg0000ac74 passes cmd0 body at+32 to the UART queue.
6. Bank UART writer0000e2e4 and reader0000e740 perform protocol-aware handling: header5, P3/INS, procedure bytes, and batching.
7. Bank send_uart_msg00009e00 builds cmd0/role1. Relay forwards the response to the gateway.
8. GS network handler00012c4c encodes bytes as lowercase hexadecimal in `AT+SIMDATA="..."`. ata sends the command to the modem, through a queue if needed.

GHSFVT serial forwarding0000c548 and GST0000a7ec confirm the same general hexadecimal-injection scheme. that is transport to modem SIM engine, not AT-, the "register IMSI/Ki/OPc" command. SoftSIM must replace bank/card endpoint, not send the keys to AT+SIMDATA.

### 7.1. Do not treat each packet as one APDU.

S: GS sim_data_check00012b74 checks a B0/C0/B2/F2/12 response for first byte=INS and size=tracked_value+3. The other INS values are tested differently. Bank0000a570 compares len-3 with the expected length. The reader removes leading0x60 bytes and releases the deferred command body on the INS procedure byte. I: is a certificate T=0 TPDU/procedure exchange; for T=0 read response, a form `INS | data | SW1 | SW2` is consistent with length check, but the data size cannot be identified with ISO P3 by one GS tracked field; see erratum0.13. The earlier description of the "additional three-byte prefix" should not be considered universal custom header..

There must be at least a waiting state command header, command data, card procedure/status, response data and reset.. Network fragment, UART chunk and APDU boundary are three different concepts. Long path can aggregate data, Short path can divide; the exact trace contract of each branch can be fixed separately.

### 7.2. Short/Long and additional transformations

S: preference.html of GHS/GS/GST links Long Command with `SIMPIPE=2`, Short Command with `SIMPIPE=1`. ata found `AT+GTSET="SIMPIPE",0/1/2`; others modem branches `QCFG="SIM/Type"`. These settings are not interchangeable by one number.

S: GS accepts/suppresses a single0x3B and the next chunk according to reset-related state.0x3B is also valid ATR TS. Do not interpret every byte3B as reset outside its context. UART writers apply sequential rewrites after `FF 10`: bank0000a510 forces the next bytes to11/FE; GS send_net_msg00015194 uses11/EE. This observed difference, not allowing both sequences to be declared standard PPS:, requires a separate state/profile and a validation checksum/ of the real-world role.

The bank writer also handles CLA80/GET RESPONSE specially. With tracked INS88/ending9F0C, the reader can retain only the final status bytes. The quirks is not a universal ISO rules. They must be reproduced only for the desired native peer or eliminated if the correct software provider directly gives the expected gateway stream.. Extended APDU, ~INS transfer variants and T=1 should not be declared closed only on the found T=0 branch.

## 8. Reset → ATR data

| Stage | S: code | R: Own implementation |
|---|---|---|
| modem asks for reset | +SIMRESET → GS simReset00010d94 | Invalidate outstanding exchanges in the current card session |
| Network reset | cmd50, signed32, seq=id; relay to bank | Save source/reset context, do not apply manager schema |
| Bank hardware reset | 0000b058 | Power/reset state machine, termination of old I/O |
| Repeats/waiting | 0000b9b0, up to5attempts; timers at cli_create | Do not treat any timeout as the absence of SIM forever. |
| ATR/ first card bytes | UART reader reset branches,0x3B | Collect/transmit ATR to selected native mode, then parser reset |
| Bank's own reading | sim_reader0000d2e8/0000d75c | Do not interfere with inventory SELECT in active modem session |
| Gateway gets a response | cmd0 → hex AT+SIMDATA | Do not lose procedure/status bytes; comply with peer expectation |
| Normal work. | command stream/registration reports | Ready and network registered - Different events |

S: bank timers at cli_create: simrst_high50ms, unmute_simrst500ms, sim_power_on200ms, no_sim_detected4000ms; net_write110ms. These are native implementation object intervals, not universal ISO requirements or an instruction to wait110ms for every APDU in the new engine. The exact order callback/state is taken from the code. The physical cold/warm reset and software reset must be clearly distinguished in backend contract..

For SoftSIM reset, creates a new volatile card context and issues a consensus virtual ATR.. Durable EF/auth state retained. For PCSC reset, the action is actually supported by reader. U:, the complete matrix ATR delivery/suppression for all modem revisions has not yet been proven. The specification records the S-level mechanism and requires fixtures for the final transition. It does not invent a universal magic ATR.

## 9. ACK, repeat and recovery

S: keepalive server path returns incoming packet after transport encode. is required GS takes cmd1/101 as login, updates SMB_LOGIN. State reports and native commands have ACK paths. GS msg_create/push_msg suppresses an incoming sequence duplicate within2000ms. rsmsg_create uses a20ms timer and the supplied retry count. Calls do not all have the same retry budget. Bank/gateway data and state sends are different.

R: native seq dedup is supplemented by a local session epochs/role/route generation; the old seq after reboot is not globally unique. After transfer authentication/UPDATE and loss of result, do not execute the uncontrolled new exchange. Save result cache only in a valid session; unknown result after crash requires an agreed recovery/reset. Repeat wire packet and repeat APDU execution are different solutions.

S: server client expiry UDP61000ms/TCP35000ms, sending_fail2000ms; manager keepalive60000ms. xchanged bottom timeout125000ms, resend3000ms, init recheck60000ms. These periods are not the limit of card response time..

TCP disconnect: remove route current session, close crypto/parser buffers, reinstall peer session and re-reconcile binding. UDP change source port is permitted after authentic device message is verified by profile; not to move the route on unconfirmed datagram. Reconnect does not automatically restore the previous SoftSIM/PCSC handle.

For a physical SIM Bank route, an initial default T=0 PPS request of `FF 00 FF` can occur after the ATR. If either endpoint disconnects before the first APDU bytes are sent, the route can start a new reset using the new authenticated sessions and the selected card identity. Once APDU bytes have been sent, an unfinished route requires reconciliation.

## 10. References 0.12 and the current boundary

Detailed new layouts, directions, ACK/retry semantics and reset/recovery policy - at SIM_COMMAND_CONTRACTS_EN.md. Its per-command tables take precedence over the previous overview:

- Control C12 without MD5: aux@10, role. 20 permitted control schemas and a separate signed A100 probe/reply with timestamp. described
- Reports: empty state frames32; six-word call-limit56; two-word SMS-limit40; raw text71..77 without terminal NUL. IMSI/ICCID bank reports have an incrementable sequence, not ID.
- Server rsmsg to bounded20ms burst: stop-on-ACK not found in this object. Generic ACK is missing for all controls.
- RADMIN uses continuous RC4 states of two directions, SIM to fresh-per-frame; protocols are separated in separate specifications.

60 offline reference tests check transport/codecs, SMS fields, RADMIN streams and own fencing controller. They do not execute full card transport grammar and are not captures.. Implementation controller policy does not prove full reproduction vendor ATR/Short/Long automata.

Remained unproven: plaintext TCP opaque cmd0 boundaries; exact ATR/PPS/Short/Long transitions of each baseband revision; full T=1/~INS/extended contract and minimum EF sequence of each modem. In host executables, there is no complete baseband SIM engine.. Names 8 control45 fields restored; conditions of separate call counters. remain GS AT event0-budget path disassembled as one-shot without application ACK. These paragraphs are precisely listed in FIVE_ITEM_COMPLETION_AUDIT_EN.md; they are not replaced by the general statement “the protocol is fully understood.”

Correction 0.11.1 retained: ICCID report0000a500 not stub; it selects 77 and causes total report builder. The neighbor IMSI wrapper picks 76.
