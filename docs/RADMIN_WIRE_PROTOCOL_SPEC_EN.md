# RADMIN: wire protocol and reverse web broker 0.13

Date: 2026-11-11. Sources: radmsrv1.09 x86 and GS radmcli ARM. This is a description of the compatibility of the original broker, not a transfer of the original executables/PHP.. S - the fact of the initial assembly; R is our implementation. Scheduler RC4 is not to be moved here.

## 1. Appointment and regimes

Device opens outgoing TCP to server RADMIN. The server stores this connection as a waiting reverse tunnel. After connecting the user/portal proxy, the first application bytes runs local-service connection on the device. The result is bidirectional TCP byte stream to local web service. RADMIN is not typed configuration API and does not have SMS/SIM opcodes.

| Registration prefix | Server mode | Proven scope |
|---|---:|---|
| `RADMIN: ` | 1 | Reverse web; GS builder found |
| `RLOGIN: ` | 2 | Server parser supports; emission of every firmware is not proven |
| `TELNET: ` | 3 | GS builder found; interactive access requires separate permission |

Strings or an open web tunnel do not establish the ability to change every setting in every modem profile. Typed config adapter must read and check the form firmware, then execute read-back.. The voice remains a separate phase.

### Physical gateway lines (schema 105)

The [gateway status worker](../goipcontrol/gateway_uptime.py) uses a free RADMIN web connection and the saved device web login. For a gateway with an unknown line count, the first scheduled read requests `/default/en_US/status.xml?type=base`. The supported GHSFVT GoIP-1 profiles use the regular `/default/en_US/status.html` read. A missing XML resource permits the next scheduled HTML read. A rejected login stops the checks. An authorized browser session takes priority and can also supply status data.

The [parser](../goipcontrol/device_identity.py) reads direct children of `status` in XML or the cell IDs in a completed HTML table. The [GST template](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/status.xml#L24) uses `TELPORT` to include each physical line. The [HTML table](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/status_list.html) includes a cell for a line with no SIM. All recognized columns must have the same consecutive indices from 1 through 1, 4, 8, 16 or 32. The values in these cells describe line state. They do not determine the count. The first accepted count, source and UTC time stay fixed for the device. RADMIN registration alone supplies no count.

### OpenGoIP system log collection (schemas 101, 102 and 106)

The [GoIP-1 launcher](../research/firmware_analysis/extracted/goip1_root/usr/bin/start_radm) and [bank launcher](../research/firmware_analysis/extracted/smb_base_lzma/bin/start_radm) supply separate local HTTP and terminal destinations. The [gateway registration routine](../research/firmware_analysis/results/g1_radmcli/annotated/0000a650_FUN_0000a650.c) and [bank registration routine](../research/firmware_analysis/results/smb_radmcli/annotated/0000a650_FUN_0000a650.c) select the `TELNET` prefix for the terminal. The native listener separates that prefix from `RADMIN`. A Telnet connection cannot replace the web stream or refresh its online status. The standalone web parser continues to reject other modes. OpenGoIP does not accept `RLOGIN`.

The [collector](../goipcontrol/system_logs.py) waits for device-specific authorization before it sends application data. It requires a supported hardware identity and a fixed RADMIN source address or a matching PPTP peer on the terminal connection. The [Telnet client](../goipcore/telnet_log.py) starts negotiation with `IAC DO SUPPRESS-GO-AHEAD` (`FF FD 03`, RFC 858) and checks each prompt. The gateway card offers the fixed GoIP GSM diagnostic command. The SIM Bank card offers the fixed log reader for an authorized service shell. The portal accepts no command text, path, host or port. See the [operating procedure and evidence limits](NATIVE_DEPLOYMENT_EN.md#collect-device-logs-over-radmin).

The GST1610-1.01-70-15 Telnet server reads ordinary options in groups of three bytes. A two-byte NOP can consume the first byte of a subsequent negotiation reply. The client treats WILL SUPPRESS-GO-AHEAD as the response to its initial request. The [regression test](../tests/test_telnet_log.py) uses the five initial options from the GST server and a fragmented response. The [GST RADMIN callback](../research/firmware_analysis/results/gst_radmcli/annotated/0000a504_FUN_0000a504.c) starts another registration after a handoff or a failed local connection. A new registration alone cannot confirm a successful local connection.

For GSM diagnostics, the administrator sends only `{"action":"start-gsm"}`. The server verifies that the monitoring login belongs to the web user `admin`. The [collector](../goipcontrol/system_logs.py) checks the RADMIN generation, hardware identity, authorized source, session and current monitoring login nonce before sending credentials. It supplies the fixed console username `ctlcmd`. After the command prompt, it sends `infogsmall` once on a single connection for the gateway. The [GST script](../research/firmware_analysis/extracted/gst_app/sbin/infogsmall) sets SIP_DEBUG to 0 and GSM_DEBUG to 33. The reader ignores the command echo and processes bursts in batches of up to 256 lines. A new login prompt or an explicit command refusal pauses collection. The service shell and the SIM Bank do not use this link.

### SIM Bank monitoring (schema 115)

The bank setup response can show the saved web username to an administrator over HTTPS.
The eye uses the audited `POST /api/v1/devices/{id}/registration/reveal` operation with `{"protocol":"web","line":0,"field":"password"}`.
The server checks the current bank identity and credential generation. The response prohibits caching.
The portal keeps the revealed value out of the replacement form data.

The [SIMTEST worker](../goipcontrol/simtest_worker.py) reads the bank form over RADMIN. A valid off reading can have the result `busy` when the worker defers activation. The [slot reader](../goipcontrol/device_status.py) can use this login for the same serial number, firmware and registration. It reads all slots in one request. It can retry temporary failures after 60 seconds. A rejected login stops the automatic retries. A snapshot belongs to a single login nonce.

An administrator can request one activation with `{"activate":true}` while automatic activation is off. The server requires two new off readings, a matching status page and an idle bank. The worker checks activity again before it reserves the write. It clears the two-minute request at reservation. A cancellation, login change or expiry before reservation prevents submission. The worker reads back the form after submission, including when the response is lost. A pending attempt permits no second write.

### GoIP-1 and SIM Bank resource readings (schema 113)

The [5VT1310 command](../FW/OGIP002-5VT1310/infogsmres) returns the same four rows as the GST command.
The profiles require the OGIP002 suffix on GHSFVT 68-2, 68-9, 68-10, 68-11 or SMBT32 4-10.
Schema 114 also accepts [SMBT32-1.01-4-10-OGIP003](../FW/OGIP003-SMBT32/TESTS.md) for the same command.
A firmware mismatch prevents collection. An upgrade of OpenGoIP alone preserves existing OGIP002 grants.
The bank must have a successful SIMTEST status check for the same serial number and firmware.
A bank grant uses the bank login nonce and authenticated storage context. A gateway grant uses its uptime login.
Each grant requires explicit authorization. A login change or deletion revokes the associated grant.
An automatic resource check does not enable SIMTEST, log collection or GSM tracing.

### GST CPU and memory readings (schema 112)

An HTTPS administrator selects `start-resources` or `stop-resources` on the system log endpoint.
The [collector](../goipcontrol/system_logs.py) accepts the exact OGIP002 profile for 4, 8, 16 or 32 ports.
It checks the source, hardware identity, RADMIN generation and saved administrator login before dispatch.
Log collection or an active PPTP check defers the reading. Each authorized session sends only `infogsmres`.
The [command](../FW/OGIP002/infogsmres) reads two aggregate CPU lines two seconds apart and two memory counters.
The [parser](../goipcore/gateway_resources.py) excludes guest time already included in user and nice time.
The 4096-byte, 12-second reader discards console output. It does not fall back to a shell.

A complete reading schedules another check in five minutes. Only the latest numeric readings and their UTC timestamp remain.
A failed or uncertain sign-in, missing command or invalid reading suspends automatic attempts.
A login change, RADMIN replacement, stop request or database restore revokes the grant and clears the sample.
The [tests](../tests_postgres/test_system_logs.py) cover authorization, a fragmented response and stale data.

### One-time GST PPTP check (schema 110)

An HTTPS administrator can request `{"action":"check-pptp"}` on an idle multiport GST gateway. The [collector](../goipcontrol/system_logs.py) uses the same restricted source and web administrator checks as GSM diagnostics. It waits for the `ctlcmd` prompt on each connection. The first session runs [ps](../research/firmware_analysis/extracted/gst_app/sbin/ps). The second runs [route](../research/firmware_analysis/extracted/gst_app/sbin/route). Neither request accepts arguments. A command does not start a debug stream.

The [reader](../goipcore/telnet_log.py) limits each reply to 64 KiB and 12 seconds. It discards process arguments, addresses and terminal output. Only fixed labels enter the encrypted archive. Saving each summary releases its session in the same transaction. An interrupted sign-in or command pauses the check. A new web login revokes the request. The two steps share a two-minute deadline. An expired request cannot claim another terminal. An administrator can cancel it.

The reader accepts both the BusyBox process list and the GST two-column `PID COMMAND` layout. It accepts complete eight-column route rows without a heading. It does not resolve host names. For an unreadable table, the reader records a reason from a fixed list, the reply boundary and a line count. See [Check PPTP](NATIVE_DEPLOYMENT_EN.md#check-pptp-on-a-multiport-gst-gateway). These fields contain no terminal text.

## 2. TCP registration and cryptography

Plaintext registration: `RADMIN: <device-id>\n` (real LF byte0A, no symbols backslash-n transmitted). Similarly, RLOGIN/TELNET.. ID - text, not LE32 native SIM ID. Identity key broker: device-id + mode + configured tenant mapping. Each compound has its own RC4 state objects, but legacy deployment uses configured shared key..

| Direction | Initialization RC4 | Which bytes consumes keystream? |
|---|---|---|
| device→server | Fresh at TCP connect/accept | Registration, then all stream response without reset RC4 |
| server→device | Fresh when idle connection is transmitted to a user | Only the first application bytes requests and the subsequent stream; server registration does not include this. |

S: device radmc_reconnect0001160c encrypt registration and retains advanced encrypt state. Server radmsrv_conn_callback0804beda decrypt registration and retains advanced decrypt state. Device radmc_callback0001133c creates fresh decrypt state for reverse direction only. Server radmcli_accept_callback0804c277 makes fresh encrypt state at handoff. These are two independent continuous streams. RC4 is not reset by recv/send, packet or HTTP request. Do not add RC4-drop, IV, length prefix or per-message digest: in this legacy path.

R: registration parser on our side accumulates decrypted bytes to LF; cap256 bytes including LF is the limit of reference on the size of the original buffer. Prohibition of NUL/CR/ Empty ID and new policy of permissible ID - our input checks, not all vendor IDs. The remainder after LF is not lost: it has already been deciphered advanced state. Process malformed/oversize/wrong-key as closing connection; do not attempt to automatically change the key over network input. At retry create new two state, never continue keystream old TCP.

In the original server parser, the last resulting byte must be LF; it is less resistant to segmentation/coalescing.. Our robust parser decides to receive our server; it does not change the code of the old peer.. Registration has no separate found protocol ACK. Do not send `OK`, newline or OPEN after registration:, the device may take it for the first service bytes..

## 3. Waiting connection and activation

1. Device connects, sends encrypted registration, and waits for data. Server authenticates/matches configured identity and notes idle tunnel available.
2. Portal creates an authorized remote session. Broker reserves exactly one idle connection and receives frontend TCP stream. Originally, it is radmcli local listener; our front end can be authenticated reverse proxy..
3. Server starts encrypting bytes HTTP request with fresh server→device state.
4. Device callback uses `recv(...,1,MSG_PEEK)`. Byte stays in the socket. Data availability triggers connection to configured local service and handoff at do_forward. **There are no separate OPEN commands in this path.** Do not send your own trigger byte.
5. Device response is encrypted with the same device→server state as was already used for registration; server continues with corresponding decrypt state.
6. After handoff device, it calls reconnect and creates a new idle reverse connection.. The tunnel continues to operate independently. The new registration must not close the active tunnel..

One handoff connects one frontend TCP session to one device TCP session. HTTP keep-alive and several HTTP requests inside it do not require a new registration. A few frontend TCP connections require a separate idle reverse connections.. One registered tunnel cannot be considered arbitrary multiplex all browser connections.. Portal proxy must limit concurrency, wait for replacement connection, or return an apparent unavailable/busy error.

## 4. Buffers and backpressure

S: server do_forward08049c98, psock_read08049dc7, tsock_write08049e85, tsock_read08049f1f and psock_write08049fd9 store transformed buffer and offset at partial writes. Device makes it symmetrical.

R: read plaintext convert once and put ciphertext in bounded queue; at short send/EAGAIN continue with saved offset. A repeat of encrypt of the remaining portion will advance RC4 in error. At the entrance decrypt exactly each first read ciphertext byte. When filling the queue, stop reads of the opposite party until drain. send0/EOF/error closes or terminates the party according to fixed tunnel policy; original full half-close semantics is not proven, our basic policy closes both parties and records reason. Do not insert framing into stream.

Do not log the contents of HTTP/Telnet. Tenant/user rights checked to reserve/handoff. Device legacy shared key does not replace portal authentication. The modern exterior requires TLS, scope gateway.remote_web, short TTL, CSRF protection, audit start/end/revoke and insulation session.. The device does not need to understand the new portal tokens.. Local listener ports originals not published as user API.

## 5. Timers and recovery

| Source | Meaning. | What does it mean? |
|---|---:|---|
| GS radmc_create000119a0 | default30000ms or configured seconds×1000 | Local reconnect/timeout callback idle client |
| GS radmc_keepalive0001191c | timeout/reconnect | **No network heartbeat packet found** |
| Server new_client0804baf0 / timeout_del0804c240 |1800000ms | Idle identity/listener record lifetime,30min |

Do not send an invented `PING` every30s. It would enter the local service stream. TCP keepalive OS can be included as a transport policy, it is not application frame. After a loss of idle connection server shows unavailable, device reconnect registers a new one. At replacement idle, only the old idle. is closed. Active tunnels have their own handles and TTL; revoke closes them explicitly. At server restart, all active streams are broken; a new device registration is needed, the old HTTP transaction is not replay automatically.

## 6. Broker state and API

Device connection states: accepting → registration → idle → reserved → forwarding → closed. A new idle registration is allowed with an existing forwarding.. Reservation is tied to authenticated user, gateway UUID, mode, lease ID and deadline. TTL expiration/revoke releases reserved connection or closes forwarding. Do not assign one socket to two users.

Minimum application operations: create remote session, inspect readiness/expiry, connect proxy, revoke, list/audit. External API returns opaque session URL/ID, state pending/ready/active/closed and reason, but not RC4 key, local port or raw device login.. Connection after expiry is prohibited. The rights to check also at WebSocket/stream upgrade and every new frontend connection. Redirects/Cookie/Host/Origin web UI to handle in scoped proxy; server device credentials to store in secret store. HTML rewrite is not considered sufficient protection browser session.

### Gateway radio forms in schema 127

The [worker](../goipcontrol/gateway_settings.py) uses the existing RADMIN
broker and encrypted monitoring login. It accepts GHSFVT OGIP008 and
GST1610 OGIP009 only. It checks the serial number and firmware in each
configuration page. A current portal Web session takes priority.

The [form parser](../goipcore/gateway_forms.py) has two fixed targets under
`/default/en_US/config.html`. The operator query is `?type=gsm_oper_setting`.
The SIM query is `?type=sim`. The worker omits `get_oper=1`, which can start a
scan. It rejects duplicate, incomplete or unexpected settings. It preserves
other ports, network technology, expiry and SIM number controls. A form read
never changes the modem policy.

A save requires an explicit admin operation, a fresh configuration snapshot,
the current device and SIM assignment, and the original SMS Server session.
The worker checks for calls, jobs and active SIM traffic. It can defer new
background checks for up to 15 seconds while active checks finish. It checks
the device again before the POST. The database reserves all ports during
the save because the gateway can reload the entire table. This reservation
expires after 20 seconds or three seconds after successful verification.
A separate GET must match all fields. The worker never repeats a POST after
a timeout or a restart. Independent edits from the local LAN between the
final GET and POST remain possible. Avoid simultaneous local edits.

## 7. Verification of implementation

Offline reference checks RC4 known vector, registration in all split positions, continued device→server state, fresh reverse state, binary stream and partial write without repeating encrypt. it is a synthetic vectors.. Hardware acceptance: fresh connect; first real HTTP GET without trigger; response after consumed registration; two consecutive handoff; reconnect at active tunnel; mixed split/concat; wrong key/ID; ACL/revoke/TTL; device reboot. Success reverse web not tolerance for TELNET and not proof of full typed config compatibility GST/GHSFVT/GS.

## 8. Security requirements0.13

See. SECURITY_AND_REMOTE_ACCESS_EN.md: device web - separate origin; session-scoped upstream of inventory, isolated cookies/credentials, restrictions redirects/downloads and TTL/revoke. Article Shuffling Bytes refers to 67-5/M26FBR03A02 RSIM, not evidence affected status68-9. Wire protocol is not extended by hidden Telnet accounts or debug access.
