# Register a GoIP gateway or SIMbank with Remote SIM

Remote SIM uses its own server address, ID, and password. Configure RADMIN and the gateway SMS Server separately. For a gateway with four lines, add four lines to inventory. For an SMBT32, add 32 slots. This procedure uses one Remote SIM base ID per device. A GST configuration with different server groups per device requires a separate profile.

## Start the registration service

For a native VPS installation, the installer starts `opengoip@remote-sim-listen.service`. Check the service and its ports before you configure the devices. [Native upgrade and verification](NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation)

For a development Compose deployment, use a PostgreSQL portal with schema 88 or later. Configure the same `GOIP_GATEWAY_WRAPPING_KEY` for the portal and the listener. Use the [gateway registration procedure](GATEWAY_REGISTRATION_EN.md) to create or preserve the key. Replace the example addresses with the server interface address and the admitted source network. [Listener settings](DEVICE_AUTO_PROVISION_EN.md#start-the-listeners)

```bash
cd /srv/opengoip
export GOIP_DEVICE_BIND_IP=10.42.0.10
export GOIP_DEVICE_NETWORK=10.42.0.0/24
docker compose -p opengoip -f compose.postgres.yaml build portal
docker compose -p opengoip -f compose.postgres.yaml \
  -f deploy/gateway-registration.compose.yaml -f deploy/remote-sim-registration.compose.yaml \
  up -d --wait --wait-timeout 120 portal gateway-registration remote-sim-registration
```

This command starts the SMS and RADMIN listener and the Remote SIM listener together.

| Device transport | Encryption Key | Server port |
|---|---|---|
| UDP | Empty | 56011/UDP |
| TCP | Empty | 56012/TCP |
| UDP | Set | 56211/UDP |
| TCP | Set | 56212/TCP |

Use the default firmware port selection. The firmware adds 200 to the base port if you set an Encryption Key. If you configure a base port explicitly, use 56011 for UDP or 56012 for TCP. The legacy digest checks the registration credential. Use an encrypted network path if you require transport security.

## Configure the device

1. Open the device in the portal and select **Device setup → Remote SIM**.
2. Enter the numeric base ID and SIM password. Leave the source IPv4 address empty for a device with a changing source address. To restrict registration to one fixed address, enter the IPv4 address seen by the listener. If the device has an Encryption Key, select **Use Encryption Key** and enter the same key. For a gateway, also record its **SIM Data Format**.
3. On a gateway, enable the Remote SIM settings in **Preferences**. Set **Server** to the address of the Remote SIM listener. Match **ID**, **Password** and **Encryption Key** with the portal. Select **TCP** or **UDP** on the gateway.
4. On an SMBT32, select **Use External SIM Server** and then **SIM Server**. Enter the Remote SIM server address, base ID and password. Select **TCP** or **UDP** on the bank. The bank also has direct-to-GoIP and embedded server modes. This procedure uses the external server mode.
5. Open the configured lines or slots to check **Last accepted registration**. Use **Revoke credentials** to remove the device's Remote SIM credentials. To renew credentials, save the complete set with the new password and update the device.

You can change a password while it is masked or visible. The eye button changes visibility. It keeps edits in the same field. An empty field keeps the saved password. With Auto-provision disabled, save the matching password on the equipment as well. A change to the Remote SIM password requires a new registration for every line or slot on that device. Saving the same settings keeps the current sessions.

An A1 rejection with `signature_mismatch` means the frame reached the listener. Compare **SIM Bank Setting → SIM Bank Password** with **Device setup → Remote SIM → SIM password** for the same base ID. Check the time of the next accepted registration for that slot. Changing the RADMIN key will not correct a Remote SIM password mismatch.

The [native firewall check](NATIVE_DEPLOYMENT_EN.md#ports-and-certificates) supports simultaneous direct and PPTP connections. The listener checks the source of each registration separately.

The firmware calculates each wire ID as `base ID × 100 + line or slot number`. For base ID 90100, the gateway lines use 9010001 to 9010004. An SMBT32 with the same base ID uses 9010001 to 9010032. The server distinguishes the module and bank roles even when their wire IDs overlap. [GST line setup](../research/firmware_analysis/results/gst_smb_module/annotated/0000dda8_FUN_0000dda8.c#L127-L139) · [SMBT32 external setup](../research/firmware_analysis/results/smb_sim/annotated/0000c734_FUN_0000c734.c#L20-L87) · [SMBT32 wire ID](../research/firmware_analysis/results/smb_sim/annotated/0000ba98_FUN_0000ba98.c#L82)

Registration covers signed A1, A3, and A101 frames. The listener echoes a valid frame after it records the result. Each successful registration supplies evidence for that line or slot. SIM binding, reset, ATR, APDU relay, and cellular registration require separate evidence. Verify the exact firmware versions on the authorized bench before using the devices in service. [Stage 15 report](stage_reports/15_RESULT_EN.md)

An SMBT32 can send a signed A93 report before its A1 registration. The listener checks the report and keeps the connection open for A1. It also accepts the bank's known state and identity reports on the connection. Only A1 records a bank registration. The firmware sends A1 for a slot when the card is inserted and the slot is powered on. Check **Install / Remove SIM Cards** on the bank to verify the slot state. [Firmware reconnect](../research/firmware_analysis/results/smb_sim/annotated/0000b440_FUN_0000b440.c#L34-L45) · [Firmware keepalive](../research/firmware_analysis/results/smb_sim/annotated/0000a278_FUN_0000a278.c#L29-L45)

During startup, an SMBT32 can send A76, A77, and an A0 frame with the ATR before A1. After an authenticated startup report, the listener allows up to 25 seconds for A1. The frame read deadline still applies after the first byte of a frame. Before A1, the listener can save a valid ATR for a known card in that slot if both identifiers match and the slot has no current Remote SIM session. After A1, a matching ICCID on the same connection lets the listener save a valid startup ATR before the first relayed A50. A11, A93, or a connection close clears pending evidence. A route can use the slot after A1 and a matching card identity.

On TCP with RC4, the listener uses the eligible transport keys to read the length of the first frame. The first frame can contain an identity report. The listener authenticates the complete frame before it uses the report.

Open a SIM in **SIM cards** to see its ATR. The properties of an assigned GoIP line also show the card ATR. For a physical SIM, the detail shows the source and time of the last valid ATR. For SoftSIM, the detail shows the ATR from the card template. To inspect a card exchange, open the line in **GoIP lines** and select **Refresh APDU**. Operators and administrators can see up to 24 events. If the line has no assignment, **Previous assignment** shows the last released exchange that the user can access for the line. If the line has an assignment with no events, the previous exchange must also be for the same SIM.

New trace entries can show the complete ATR, PPS, procedure bytes, a SELECT by file identifier, and the GET RESPONSE data for a file selection. Other events show the header, status word, or fragment size. The trace excludes authentication and credential data. Existing entries keep the values stored at the time of the exchange. If a confirmed assignment reconnects, its recent trace entries stay available across the new reset.

Open an active assignment in **SIM bindings** to see its ATR and APDU sections together. The ATR can show a saved value while the SIM Bank slot is offline. The APDU section checks that the SIM in the assignment is still the assigned SIM on the line. Reopen the assignment if the SIM changes.

The APDU table wraps the full recorded hex to fit the dialog. **Operation** shows the standard command or status and its meaning. For a GSM SELECT by file ID, it shows the known file name. A successful SELECT in the trace supplies the file context for a later READ BINARY or UPDATE BINARY. The trace also shows T=0 procedure bytes, PPS, and ATR when they are available. [Source and browser checks](stage_reports/15_RESULT_EN.md#readable-apdu-diagnostics)

Open **Device connections** and select **Remote SIM** and **All devices** to inspect rejections. A password or signature mismatch means the wire ID matches an enabled endpoint and the signature check failed. A reported wire ID on a rejection is an unverified value from the packet. No passwords or signatures appear in the log.

After a slot registers, the bank's IMSI and ICCID reports add or update the card in **SIM cards**. The bank can report the identifiers separately. OpenGoIP removes trailing F filler from reported ICCIDs and keeps the decimal digits, including leading zeroes. The slot view shows the card's presence as soon as it registers.

An empty or powered-off slot loses its previous card. A11 also clears the slot. A line reservation stays with the original SIM. A93 clears both reported identifiers until fresh data arrives. A10 can follow the fresh pair and leaves it intact. The [Scheduler 1.21 comparison](stage_reports/15_RESULT_EN.md#current-sim-bank-identifiers-and-line-recovery) describes the message order. An A1 keepalive alone cannot restore the old identifiers. A newer report of the same ICCID on another slot in the same group can move the card before the first slot reports removal. See [Check the current SIM Bank inventory](NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory).

For an occupied slot, the [portal](../portal/inventory.py) can return `saved_iccid` to an operator when `iccid` is null. The live Remote SIM session must report the same IMSI as the inventory card in this slot. A complete previous observation must link the two identifiers. A different card with the same IMSI or ICCID in that group prevents display. The slot list and dialog show the saved number in the ICCID field. It supplies no evidence for assignments, commands or registration.

## Identify an idle SMBT32 slot

The SMBT32 [completes local card detection](../research/firmware_analysis/results/smb_sim/annotated/0000dd48_FUN_0000dd48.c#L19-L30) and sends the available identifiers. It frees its ICCID buffer after the report. The [first A1 response](../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L60-L71) can cause another report only for data that the bank still holds. Scheduler 1.21 accepts [A76](../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805add6_handle_sim_imsi.c) and [A77](../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805ae9a_handle_sim_iccid.c) separately. A new connection does not guarantee both reports. After A11, OpenGoIP also accepts fresh startup reports before the next A1 on the same connection. It waits for A1 to publish them.

The server records each valid A77 when the bank reports it. On first registration, after removal or initialization, or when the bank reports a replacement, the server allows two seconds for the pair of reports. After a connection change alone, the interval remains 30 seconds. The worker checks the queue every three seconds when idle. It gives priority to slots with an IMSI and no ICCID. It processes one slot at a time, so the interval is the earliest time a read can start.

If both identifiers arrive, the worker skips the card. The worker checks the connection, profile, assignments, route, jobs and leases. It reserves the slot and checks ownership again. If less than a full 12-second response interval remains before the idle limit, the worker waits for new traffic. This wait does not use a read attempt.

The worker sends one A50. After a valid T=0 ATR, the worker checks the current connection for new reports.

| Reports during identification | Automatic file access |
|---|---|
| A76 and A77 before file selection | None |
| A76 only | Read EF_ICCID. Skip EF_DIR and EF_IMSI. |
| A77 only | Find the USIM in EF_DIR and read EF_IMSI. |
| Neither | Read EF_ICCID, find the USIM in EF_DIR and read EF_IMSI. |

The worker checks for new reports again before it selects EF_DIR. It waits up to two seconds for a pending report. A11, A93 or a replacement cancels the read. The worker checks the connection, card reports and ownership before it saves the result. It never uses an ICCID from a previous connection to complete a report. A manual **Restart** with identification still reads both files.

File access uses only SELECT, GET RESPONSE, READ BINARY and READ RECORD. The worker does not verify a PIN, authenticate to a network or write card files.

After an interrupted automatic read, a new authenticated session permits one new identification cycle. The server waits 30 seconds for A76 and A77 on that connection and checks that the slot is still free. It starts with A50. It never resumes the previous command. A second interruption blocks automatic recovery across subsequent reconnects. A complete report, a new card initialization (A11 or A93) or a confirmed replacement clears the limit. A startup ATR alone cannot confirm a replacement. A manual restart with an uncertain result does not enable automatic recovery.

**Reset timed out** means that the reader did not receive the ATR in time. **Card command timed out** identifies a timeout during the subsequent file exchange. Open the slot to see the last interruption and the transport status, if available. A TCP acknowledgment confirms delivery to the peer TCP stack only. It cannot confirm that the card processed the command.

**SIM Bank slots → Open** shows one validated ATR for the current connection. The source can be startup, a GoIP reset, a VoWiFi reset, automatic card identification or a slot restart. A11, A93, a new connection, removal or a conflicting identifier invalidates the previous answer. This slot value is separate from the ATR for a known inventory card. **Restart** requests one reset and a read. API clients can omit `read_identifiers` to request only a reset.

## Read an ICCID on an assigned slot

On the G610 and M26 Long Command profiles and supported multiport GST Long Command routes, the server can observe an existing T=0 read of EF ICCID. It accepts a direct file selection or an exact UICC path from the master file. The GST observer sees only frames that the relay has already forwarded. It waits for a valid ATR, a successful SELECT of `2FE2` and a successful ten-byte READ BINARY at offset zero. The gateway can use GET RESPONSE between these commands. The server sends no extra reset or file command. It discards incomplete data and requires the current assignment, reset, two live connections and a matching bank IMSI. A newer slot observation or a different known ICCID prevents the update.

The connection log distinguishes a listener restart (`bank_slot_listener_restart`), a processing error (`sim_listener_processing_error`), a peer reset and an idle timeout. The restart time shows when the listener cleared the previous session. It cannot establish when the physical device disconnected.

## Bind a card through TCP or UDP

Enroll each device with its base ID and SIM password. The listener detects TCP or UDP for each line and slot when it accepts a signed registration. Expand the list in **Device setup → Remote SIM** to check the last transport and port for each endpoint. Set **Long Command** on the gateway for plain TCP. The gateway and bank can use different transports and different keys. An endpoint with a key requires an encrypted connection.

The relay sends one frame per UDP datagram. A new authenticated registration can change the peer address or port within the allowed networks. A card command alone cannot change it. After 61 seconds of inactivity the server closes the UDP session and stops using that endpoint. Check the next registration and card report before you assume the route is available. UDP provides no transport acknowledgment. The server does not automatically retry a card command after an uncertain result.

Select **Assign SIM** to save an assignment. You can select an eligible card while its bank slot is offline. An empty-slot report or a conflicting card identifier prevents a new assignment, edit, or retry. The relay waits for both authenticated sessions and a matching report from the slot session before it sends card commands.

**Assign SIM** shows only free GoIP lines and eligible SIMs that have no assignment. An assignment reserves both the SIM and the line immediately. This includes SoftSIM. The reservation continues while the slot is offline, while the gateway confirms the card, and while a release is pending. **Edit assignment** also shows the current line and its SIM if the card is still eligible. After release, reopen **Assign SIM** to select the SIM or line again.

In **SIM Bank slots**, **Can queue assignment** shows which cards are available for a new assignment. A physical SIM option starts with the bank name and the physical slot number when the user can see that slot. Physical slot 3 uses Remote SIM ID 103 on a bank with base ID 1.

For a new SMBT32 assignment, the server closes the selected slot and line connections if they registered before the assignment. The next authenticated session for that slot receives C92 with flag 0 before its first A1 acknowledgment. Use **Device connections** to see the connection refresh and C92 events. The GoIP sends A50 when it requests the card reset. [Original Scheduler and firmware](stage_reports/15_RESULT_EN.md#smbt32-reconnect-on-a-new-fixed-assignment)

If A200 opens the route, the server completes that peer type exchange on the same connection. For a physical card, it relays A200 and the selected slot's A201. For a SoftSIM, it replies with C201. For a new assignment on GHSFVT-1.1-68-2 GoIP-1 with **Long Command**, the server sends C40 after the peer type reply to restart the modem. If the route opens outside this exchange, it sends C91 followed by C40. The gateway can send A50 after the restart without a second A200. [VPS procedure](NATIVE_DEPLOYMENT_EN.md#assign-a-card-from-an-smbt32)

### Restore a physical SIM assignment

The relay keeps the same SIM and line reserved when either endpoint reconnects. For an established pair, A1 renews the session. On a module startup report (A3), the relay checks the current assignment and the bank session before it sends C91 with flag 1. C91 reports server readiness. The gateway must still request a reset and confirm the card and cellular registration.

By default, OpenGoIP restores a confirmed physical SIM or SoftSIM assignment without C40. A supported 4, 8, 16 or 32-port GST gateway in Long Command mode can receive one automatic C40 on a new module connection. This restarts only the selected modem.

- On a framed link, the relay can send C91 and C40 before the A3 echo. The previous route for this assignment must have closed within the last minute. For a physical card, it must have waited at least 45 seconds without a reset or card exchange. For a SoftSIM, the previous route can also have a completed identity read. The recent SMS report must show at least 45 seconds without registration, cover the wait and match the module address. Both SoftSIM identifiers must match. Conflicting card identifiers, packet attachment, a busy line or a recent manual restart block this action.
- Otherwise, the relay waits at least 45 seconds after the startup report (A3) and the binding confirmation (C91). A keepalive (A1) can restore the physical route before A3. It cannot start recovery by itself. A repeated A3 or a new connection from the same bank slot cannot extend the deadline.

For up to five more minutes, the relay checks whether the modem needs a restart. It requires a fresh unregistered report from this connection, a unique SMS endpoint, an idle line and a current route with no SIM reset, ATR or card exchange. A temporary delay, such as a busy line or an incomplete card identity report, starts another check after at least 10 seconds. A recent manual restart or a registered modem cancels recovery. A reset request, call start, network login or valid card activity from the module cancels recovery. A packet of card data (A0) before the initial bank reset cannot start an exchange. The relay discards it, records `gst_data_before_reset` and keeps the timer. It never replays the packet.

In **Device connections**, filter by gateway and **Remote SIM**. If the relay uses the delayed path, the first wait event marks the start of the 45-second delay. Check `gst_recovery_activity` for the command that cancelled the wait or `gst_recovery_disconnected` for a connection that ended during the wait. Subsequent events show changes in the reason for the delay. A wait event does not send a command. After a SIM Bank inventory update (A93), the relay checks the card identifiers on the current slot connection before recovery can continue. It can do this even if the bank has not sent A10.

The relay reserves each automatic C40 in PostgreSQL before transmission. It can send one automatic C40 per module connection. A later connection for the same assignment can qualify again. After the first attempt, all these conditions apply.

- The gateway must open a new module connection. A bank reconnect or another A3 on the same connection cannot start a second attempt.
- The relay always waits at least 45 seconds. The SMS report must come from the current session period, at least five minutes after the last automatic C40 reservation. It must show at least 45 seconds without network registration.
- Two consecutive reservations without a card response stop automatic restarts. A card response on the current route clears this count. A50, ATR and A200 alone do not clear it. A new assignment generation has its own count.

Look for `modem_restart_for_recovery` in **Device connections**. This event confirms dispatch only. Check for A50 and a subsequent card exchange. Registration requires a separate GSM report. See the [GST comparison](stage_reports/15_RESULT_EN.md#gst-remote-sim-and-radio-controls).

The first dispatch of a new assignment and a manual **Restart** retain their modem restart procedures. See the [Scheduler 1.21 comparison](stage_reports/15_RESULT_EN.md#restore-the-physical-sim-path-and-check-packet-service).

### Check a GST line after reconnection

1. In **GoIP lines**, compare **Cellular registration**, **Binding status** and **Remote SIM**. **Online** indicates a live Remote SIM session. A modem can still report `LOGOUT` with a strong signal.
2. A **Modem** label identifies a fresh SMS Server report with matching SIM identifiers after assignment. Its RSSI and time refer to that report. The current SIM exchange is still unconfirmed. The modem can retain identifiers across a reconnect. The report alone cannot authorize calls or USSD.
3. Check the step below **Binding status**. If it shows **A50**, the gateway has yet to request a SIM reset on this path. Check for repeated reconnections before restarting a line. Each new path has its own reset and card exchange times.
4. On GST1610-1.01-70-15, the gateway can send A200 when its 50-second modem timer expires without a GSM login. For a physical SIM, check A200 on the gateway line and A201 on the selected bank slot. An A201 reply identifies the peer type. It does not confirm a SIM reset, an ATR or network registration. The gateway can also request a modem restart at this timer.
5. If several lines reconnect together, compare the times with the gateway uptime, the VPN session and the Remote SIM service log. On a native installation, use `journalctl -u opengoip@remote-sim-listen.service --utc --since '30 minutes ago' --no-pager`. A new Remote SIM connection alone does not establish a gateway reboot.

On GST1610-1.01-70-15, the [Remote SIM dispatcher](../research/firmware_analysis/results/gst_smb_module/annotated/0000d0d4_FUN_0000d0d4.c#L51) handles C40 for a modem restart and C61 for a single module. It has no C91 branch. Check for an [A50 reset request](../research/firmware_analysis/results/gst_smb_module/annotated/00009dd8_FUN_00009dd8.c#L63) on the current session, then the bank ATR and the first card response. SoftSIM supplies its own ATR. If the line stays idle without a reset, an administrator can [request SIM initialization with C40](NATIVE_DEPLOYMENT_EN.md#restart-one-goip-modem) once. C61 remains the standard modem restart. C60 restarts the entire gateway. A restart interrupts service on the selected line. OpenGoIP does not send C61 on reconnection.

For a physical SIM with Long Command on a supported GST gateway, a recognized T=0 ATR permits passive display of command headers and status words. OpenGoIP forwards the original payload without a local APDU retry. For example, `6C 26` after `80 F2 00 00 00` specifies a response length of 38 bytes for STATUS. It gives no network rejection cause. Check the latest GSM report separately.

### Check the assignment and the card exchange

After a new assignment, the server checks registration for that assignment even if the SMS session and operator stay the same. [Automatic IPv4 activation](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation) requires current card and registration reports. A1 and C91 alone cannot start activation.

**SIM Bank slots**, **SIM cards**, **SIM bindings**, and the assigned GoIP line show the same card update time and slot check-in time. **Can queue assignment** describes eligibility to save the assignment. The slot connection indicates if the Remote SIM path can start. The binding shows an additional identity report when it comes from the current slot connection.

The server also forwards A50, A0, and the bank's A10 SIM change report while the route is valid. It changes the recipient ID and keeps the source role, digest, and payload. It uses the receiving endpoint's transport and key if configured. The log shows the bank's reset response, the first card command, and its response. The server waits for a card command and response before it uses a gateway report to confirm a physical card. A recognized T=0 procedure byte keeps the exchange pending. The server gives the gateway more time to report its identity after card data transfer.

For a physical SIM exchange, the listener verifies A0, A50, A200, and A201 against the authenticated session. It forwards them through the current route in memory. PostgreSQL records the first APDU dispatch before the server sends it. A reset after a card response clears the previous gateway evidence in a background task that locks only the current route row. The line can continue to exchange A1 while the reset is pending. The listener checks the route in the background every two seconds and uses a successful check for up to ten seconds. An authenticated card change report suspends forwarding until the listener checks the slot. The server saves reset and response times with the trace in the background. [Socket and database checks](stage_reports/15_RESULT_EN.md#physical-reset-and-tcp-keepalive)

An established peer receives its authenticated A1 reply while PostgreSQL enrollment checks or keepalive writes are unavailable. A successful enrollment check closes an endpoint whose enrollment or connection ID has changed. Initial registration and slot readmission after A11 require a database update before A1 is acknowledged. On plain TCP, the listener can recover from a damaged header by finding the next authenticated header for the same endpoint within one legacy frame and the frame read deadline. A confirmed endpoint mismatch or an unresolvable framing error closes the session. [Socket and database checks](stage_reports/15_RESULT_EN.md#remote-sim-keepalive-and-reconnect-recovery)

For TCP, the listener requires an authenticated frame from the slot on the current connection in the last 35 seconds before a new physical exchange. After 35 seconds without a valid frame from that slot, the listener closes its TCP socket. An idle slot records `bank_slot_idle_timeout`. See [pending requests](#check-the-sim-bank-response) for the reset and card timeout reasons. The SMBT32 TCP callback starts reconnect when it receives EOF. A new A1 can start negotiation when the new session reports the matching card. The assignment remains saved. TCP acknowledgments and saved card observations do not renew this interval. [Scheduler client expiry](stage_reports/15_RESULT_EN.md#silent-smbt32-tcp-session-expiry)

On Linux, if the SIM Bank TCP socket expires with pending output, the listener discards that output and resets the TCP connection. This applies when a reset or card reply is pending at TCP expiry as well. If the socket has delivered its output, it closes normally. A later assignment attempt uses a new authenticated slot session and a new card reset. [VPS TCP capture](stage_reports/15_RESULT_EN.md#pending-sim-bank-tcp-data-after-a-timeout)

The listener also applies this close behavior to the GoIP TCP socket after 60 seconds without traffic from the gateway. The gateway can reconnect after TCP EOF or a reset. Any new card exchange uses the rules for the current assignment and its last known outcome. [GoIP TCP capture](stage_reports/15_RESULT_EN.md#pending-goip-tcp-data-after-a-timeout)

An authenticated A11 from the assigned bank slot ends the exchange and reports the card unavailable to the GoIP line. If the slot session ends during an exchange, the relay sends C91 with flag 0 to the current GoIP session. The relay allows 35 seconds for the slot to reconnect. During this interval the relay still answers A1 and A3 and checks the route. A new route cancels the pending C90. After the interval, the next A1 or A3 can trigger one C90. The original gateway session and binding generation must still match the closed route. The desired assignment must still be active. A manual release has no such delay.

In **Device connections**, filter by gateway and **Remote SIM**. A forwarded A200 or A50 can show two intervals since the last A0 data from GoIP and the SIM Bank. The server measures both at the event and excludes the ATR. Each reset starts a new measurement. The last event in a minute group supplies the intervals. A GoIP interval of 49 to 51 seconds at A200 can indicate the GHSFVT timer. A200 alone cannot confirm a timeout or a modem restart.

On the GHSFVT-1.1-68-2 Long Command profile, the server forwards one explicit A50 repeat from the GoIP after five seconds while it waits for the ATR. If TCP acknowledgment of the first A50 is still pending, the server holds the repeat. A bank A1 renews the TCP connection. The ATR wait continues. If the gateway starts another A200/A201 exchange at least 35 seconds after the unanswered A50, its next explicit A50 can start a fresh reset. In this case the listener requires a valid ATR. It discards late data that cannot be an ATR. [Reset sequence](NATIVE_SIM_PROTOCOL_SPEC_EN.md#8-reset--atr-data)

On Linux, the connection log also records whether TCP acknowledged all bytes of the A50 request before the timeout. The listener checks the send queue while the bank socket is still open. `bank_reset_tcp_acked` confirms receipt by the remote TCP endpoint. `bank_reset_tcp_unacked` means that some bytes of the request still awaited acknowledgment or transmission. The application still requires the bank's ATR to complete the reset.

The APDU trace shows a **GET RESPONSE repeated** entry when the listener forwards a repeat sent by the GoIP. On Linux, a timeout can produce a `bank_card_tcp_*` event for the initial send and a separate `bank_card_repeat_tcp_*` event for the repeat. A TCP acknowledgment establishes delivery to the peer TCP stack. The APDU response establishes the result of the command. [VPS exchange](stage_reports/15_RESULT_EN.md#tcp-acknowledgment-of-the-first-and-repeated-get-response)

The server closes the route when its authorization or endpoints change. Expiry of the assignment job lease can mark the job unknown. A live, authorized physical route continues to carry card frames. A fresh matching report can confirm that exchange.

The relay can start a new exchange after each eligible reconnect for an interrupted physical assignment. If only GoIP disconnects after a completed, decoded T=0 exchange, the relay can reuse the same authenticated bank session for the same assignment and card. The new GoIP session sends A50 and the bank must return a valid ATR before the next APDU. If a command was in flight or its completion is uncertain, the relay requires a fresh authenticated bank session and a report for the assigned card. **Retry** can create a fresh assignment for a closed exchange with an unknown outcome.

The listener echoes A1 from a current authenticated session using its recent enrollment check. It saves check-in times and connection events in the background. Initial registration and slot registration after A11 use the database to establish the connection or slot state. The listener closes an authenticated GoIP TCP session after 60 seconds without a Remote SIM frame. The gateway can register again on a new connection. SMS Server keepalives use a separate session. The gateway supplies its cellular registration and card report separately.

Ordinary TCP has no A0 length field. The compatibility profile uses a following authenticated header or a 20 ms receive gap for the last A0. A0 frames have a 1024-byte limit in this profile. A long pause inside an A0 can interrupt transfer. TCP with RC4 supplies an explicit length. On an established connection, the listener can discard a rejected frame if it knows where the next frame begins. An ambiguous boundary closes the connection. [Wire evidence](NATIVE_SIM_PROTOCOL_SPEC_EN.md#42-plain-tcp)

| Last observed event | Check |
|---|---|
| **Accepted** for the gateway line only | Check for a Remote SIM registration from the selected slot. Check A1 from that slot and the server reply. Other slots can be connected at the same time. |
| **SIM reset requested. The card path is unavailable.** | Check **Remote SIM path**. Verify a live line, a live slot, the card identity, and the current assignment. |
| **SIM reset forwarded to bank** | Check whether the bank acknowledges the TCP bytes and sends its A0 with the ATR. The server records the event when it writes the reset to the socket. |
| **SIM Bank reset response forwarded to gateway** | Check for the first card command from the gateway and the reply from the SIM Bank. |
| **First card command response forwarded to gateway** | Check the gateway's SMS Server report for the assigned card and `gsm_status:LOGIN`. |

The trace with both devices shows the ATR and three card responses for the selected slot. The last server-to-bank A0 in that trace has no TCP acknowledgment before the capture ends. A capture on the VPS and on the SIM Bank LAN can locate the missing packet or acknowledgment. [Bench evidence](stage_reports/15_RESULT_EN.md#smbt32-startup-atr-and-first-captured-sim-relay) · [Capture procedure](NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic)

[Installation and test procedure](NATIVE_DEPLOYMENT_EN.md#assign-a-card-from-an-smbt32) · [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-sim-assignment-over-tcp)

### Check the SIM Bank response

Open **GoIP lines**, select the line and find **APDU exchange**. Select **Refresh APDU** to read the latest saved data. You can also open the assigned slot in **SIM Bank slots**. The **SIM Bank response** section shows when the server sent and received data. It shows a delay message after five seconds. A pending wait refreshes every five seconds while the dialog is visible.

- **Waiting for ATR** means the server sent a reset and is waiting for the bank response.
- **Waiting for card reply** means the server is waiting for the next card response. A bank keepalive or a type report can arrive during this wait.
- **Gap** is the interval from the preceding forwarded frame in either direction. **Reply** is the interval from the first outstanding request to a bank frame. A procedure byte can indicate that the card needs more time. The 24 most recent entries can include parts of a command or response.
- **Last authentication request** gives the time of a recognized header since the reset. A missing header leaves the authentication state unknown. Check the GSM report separately.
- **Last timeout** gives administrators the previous timeout on the same assignment and slot. The TCP acknowledgment, if available, shows whether the bank TCP stack received the request. The card can still fail to reply.

For a physical assignment over TCP or encrypted TCP, each authenticated A1 from the current slot renews its 35-second idle timer. A valid bank reply such as A201 also renews the timer. The elapsed wait for an ATR or card response still starts at the first unanswered request. It can exceed 35 seconds while the slot sends A1. Traffic from the gateway or another slot cannot keep this connection alive.

If the slot goes silent for 35 seconds, the listener closes the connection. When the request has also been pending for at least 35 seconds, check `bank_slot_reset_timeout` for an ATR or `bank_slot_response_timeout` for a card reply. The relay does not generate an automatic retry. If keepalives continue without a card response, check the slot and the next gateway exchange. UDP assignments, free-slot identification and VoWiFi retain their own response limits. [Evidence and limits](stage_reports/15_RESULT_EN.md#renew-a-tcp-slot-on-bank-traffic)

### SoftSIM reconnect without a reset

A GoIP can keep its GSM registration when the Remote SIM connection changes. On a previously confirmed SoftSIM assignment, the relay can restore the route with C91. The gateway can continue without an A50 reset.

Open **SIM bindings** and check **Gateway report timing**. A confirmation after reconnect requires a new SMS Server `LOGIN` report with both the assigned IMSI and ICCID. The report must follow the new route. The current Remote SIM session, SIM assignment and SoftSIM session must still be valid. This lets the server complete any pending registration and [packet data checks](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation).

A50 ends this exception. Subsequent confirmation requires the normal card exchange. The server does not record an ATR or a card read from a `LOGIN` report.

## Auto-provision in the reviewed firmware

The GoIP-1, GST, and SMBT32 firmware scripts download configuration when Auto-provision is enabled. At startup they use the configured Provision Server address. If this field is empty, they check the DHCP-provided address. DHCP option 166 is `cfgsvr`. In the GST and SMBT32 scripts, it takes precedence over the DHCP TFTP server value if both are present. Set Auto-provision and give the device a reachable first server address before it can download its profile. [GoIP-1 startup](../research/firmware_analysis/extracted/goip1_jffs2/etc/init.d/autocfg.start) · [GST DHCP option](../research/firmware_analysis/extracted/gst_base/etc/dhcp.options) · [GST DHCP handling](../research/firmware_analysis/extracted/gst_base/etc/udhcpc/default.bound#L47-L57) · [SMBT32 startup](../research/firmware_analysis/extracted/smb_base_lzma/etc/init.d/autocfg.start)

The scripts expand a URL or file-name pattern. The SMBT32 defaults use the device serial number followed by `.cfg`. The scripts use HTTP or FTP URLs, or TFTP for their file downloads. TFTP startup can apply a common file before the device file and has a default file fallback. GST adds `&type=5vt` to the HTTP or FTP URL during startup. The scripts can decrypt a configuration file with a provision key, then load it with `setsyscfg` and save it. A positive refresh interval schedules subsequent downloads. The GST and GoIP-1 refresh scripts leave `syscfgctl apply` disabled. Check on the device which settings take effect before a restart. [SMBT32 defaults](../research/firmware_analysis/extracted/smb_app_lzma/etc/syscfg.default#L34-L37) · [GST startup](../research/firmware_analysis/extracted/gst_base/etc/init.d/autocfg.start) · [GST refresh](../research/firmware_analysis/extracted/gst_base/etc/init.d/autocfg.refresh) · [GoIP-1 refresh](../research/firmware_analysis/extracted/goip1_jffs2/etc/init.d/autocfg.refresh)

OpenGoIP can serve a per-device configuration file over HTTP to the approved source addresses. Use the profile for the device firmware. Check the settings after refresh and restart as part of acceptance. [Auto-provision setup](DEVICE_AUTO_PROVISION_EN.md)
