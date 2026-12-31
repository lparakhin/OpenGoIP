# VoWiFi lines and IMS registration

Use the HTTPS portal with an administrator account on the PostgreSQL installation. A VoWiFi line is a virtual user equipment (UE) instance. It uses the network connection of the server. It does not use a GoIP modem, a PDP context or a gateway port.

**Use an authorized test subscription with Wi-Fi Calling provisioned by the operator.** Registration can change where the operator sends calls and SMS. The portal enables SMS, USSD, incoming call alerts and dial tests for new assignments. The operator can charge for these services. The worker signals incoming calls without answering them. Emergency calling and two-way audio are outside this release.

## Prepare the server

1. Wait for calls, SMS, USSD and card operations to finish. [Upgrade the native installation](NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation) with the same certificate mode as before. Leave registered lines connected for [automatic recovery](#automatic-recovery-after-a-restart). Idle lines stay idle. The upgrade preserves SIM assignments and service settings.
2. Check that the host can resolve the home ePDG name to a public IPv4 address. Permit outbound IKEv2 and IPsec NAT traversal (UDP 500 and 4500) and return traffic. Check the system clock and system certificate store. Review the [ePDG authentication mode](#epdg-authentication-mode) before you start registration.
3. Check the service and database.

   ```bash
   systemctl is-active opengoip-vowifi.service
   curl -fsS http://127.0.0.1:8080/ready
   ```

The native installation includes the IMS stack and the SoftSIM worker. There is no separate client to upload. OpenGoIP does not start Java or load the earlier JAR. An upgrade leaves any previously supplied files on disk. Check the service before you retire old files. A new installation has no assigned lines. Each registration uses a connected UDP socket. The worker does not change host routes or require IPsec administration privileges.

If the installer cannot enable or start the SoftSIM worker, it shows a warning. Check `journalctl -u opengoip-vowifi.service -b`. The SIM Bank and PC/SC workers run in their respective services. The installer still requires the platform target, core services and portal readiness check.

## ePDG authentication mode

The worker uses the step18 `interop` mode by default for all operators and all nine profiles. This applies to existing assignments on the next registration. SoftSIM, SIM Bank and PC/SC use the same checks.

* If the ePDG sends a certificate and a signature, the worker verifies the chain, DNS name, certificate usage and IKE signature before EAP. A verification error stops registration.
* If the ePDG sends IDr and an EAP Request without a certificate or signature, the worker can start EAP before it verifies the ePDG. An early AUTH with method 2 cannot authenticate the ePDG. The worker keeps authentication pending.
* The SIM must authenticate the network challenge. The worker checks the EAP challenge MAC and EAP Success. It then verifies the final responder AUTH with the EAP master session key (MSK) and the original responder identity. Only then can it set up the IPsec tunnel and start SIP registration.

The default mode can send an EAP identity and use the SIM before the worker confirms the gateway identity. To require a trusted certificate and signature before EAP, set `GOIP_IMS_RESPONDER_AUTH_MODE=strict` in `/etc/opengoip/platform.env`. Apply the same setting to a separate PC/SC broker. To keep a line idle after a restart, select **Disconnect** before you restart the services. The worker also accepts the step18 variable `VOWIFI_EPDG_RESPONDER_AUTH_MODE`. The OpenGoIP setting takes priority. The full mode names are `STRICT_3GPP` and `INTEROP_DEFERRED_EAP_MSK`.

## Operator CA certificates

The worker loads the system CA store on demand. If an operator uses a private CA, get the public CA certificates from the operator. Verify the fingerprints through a trusted channel. Do not copy private keys or a certificate from an unverified connection.

1. As root, create a directory that the workers can read. Keep it separate from the private platform configuration directory.

   ```bash
   install -d -o root -g root -m 0755 /etc/opengoip-ims-ca
   ```

2. Install a PEM file for the home PLMN. Use the MNC and MCC from the home ePDG name with three digits each. For MCC 250 and MNC 01, the file name is `mnc001.mcc250.pem`. Use a regular file owned by root, mode `0644`. Include only CA certificates. The maximum file size is 256 KiB.
3. Set `GOIP_IMS_CA_DIR=/etc/opengoip-ims-ca` in `/etc/opengoip/platform.env`. For a separate PC/SC broker, configure the same variable and certificates on its host. Load the new environment during a planned service restart. Select **Disconnect** first for any line that must stay idle.

For certificate verification, the worker uses the file as the **only** trust store for the matching home PLMN. A missing file selects system trust. An invalid configured directory or an unreadable or invalid matching file stops certificate verification. Set `strict` if all connections must use this verification.

## Select the SIM source

* **SoftSIM** requires an enabled USIM profile with the correct home MNC length and a working credential vault. The card engine commits AKA sequence state before it returns the response. The network stack receives the session keys and response. Ki and OPc stay in the card engine.
* **SIM Bank** lists free cards from all enabled banks. The portal shows the bank name and the slot Wire ID. If the slot has no Wire ID, the portal shows its position in the bank. You can reserve a known card before the bank connects. Registration requires an authenticated Remote SIM TCP or encrypted TCP session, a matching card report and a T=0 USIM. The listener accepts new slots without a restart or a separate slot list.
* **PC/SC** lists identified cards in connected readers. Update and restart the [broker](PCSC_AGENT_LAB_EN.md#enroll-and-connect-the-agent) with the existing mutual TLS settings. The broker starts its VoWiFi worker automatically. The former `--vowifi` option is optional and has no effect. Enroll the agent and identify the current card. Identify the card again after a replacement or a reconnect. The reader needs exclusive access and support for a warm reset. Both ends must support lease renewal.

Use a card that can perform USIM AKA and does not require PIN entry. A GSM-only SIM cannot complete IMS authentication. The worker checks the USIM service table before it uses the MNC length from EF_AD. If the card cannot supply this value, set the correct length in the subscription data for the current identity. A card label or a readable ICCID alone does not establish compatibility. The worker checks the profile against the assigned identity before it contacts the operator.

## Register and disconnect

1. Release any previous assignment for the SIM. Wait for the card session to end.
2. Open **SIM bindings → Assign SIM**. In **Line**, select **VoWiFi line**. This option is available even if all GoIP lines are busy or no gateway exists. Select an identified SIM.
3. Select **Assign and register**. OpenGoIP reserves the SIM, creates a numbered line and requests IMS registration in one transaction. The new assignment appears in **SIM bindings** and **VoWiFi lines**. Closing the browser does not stop registration.
4. Check the **IMS status** column. **Reading the SIM**, **Connecting to the ePDG**, **Authenticating the tunnel** and **Registering with IMS** are intermediate states. The worker sets **Registered** after a protected SIP 200 response with a valid lifetime. The service readiness note is a separate observation. The worker checks tunnel liveness without a SIM operation. It refreshes registration before expiry.
5. To stop a pending request, select **Cancel start** in **VoWiFi lines**. To stop an active session, select **Disconnect**. This requests deregistration and closes the local tunnel. The operator registration can remain until it expires. The SIM stays assigned. To start another session, select **Register**.
6. To free the SIM, open **SIM bindings → VoWiFi assignments**. After the session stops, select **Release SIM**. This also removes the line that OpenGoIP created for this assignment. A named line from an earlier release stays in the inventory until you delete it.

Both pages number the current assignments from 1. After **Disconnect**, the idle line moves below the other assignments. After **Release SIM**, the portal updates the numbers of the remaining lines. A change to a display number has no effect on the SIM, registration or IMS log. Use the line ID for API operations.

**Waiting** means that the line needs a worker, an available SIM source or a scheduled recovery time. The worker checks the source and card identity before it starts. A changed card or session can invalidate the request. You can release a waiting assignment directly. **Queued** means that the worker can take the request. The worker uses the card profile to check the home ePDG name, starts IKEv2, authenticates the IPsec tunnel and sends SIP REGISTER through the first available P-CSCF.

For API clients, send `{"action":"bind","sim_id":"<SIM ID>","services":true}` to `POST /api/v1/vowifi-lines` with an idempotency key and the CSRF token. Use the same key if you need to repeat the HTTP request. A successful response identifies the line. Check `GET /api/v1/vowifi-lines` for the IMS result. The legacy `assign` operation on a named line still requires a separate `register` request.

If the worker reports **Failed**, check the specified stage. Check the slot connection, reader identity, PIN state, DNS, operator entitlement and certificate trust as applicable. For Notify 41101, check the [equipment identity](#set-the-equipment-identity).

If the result is **Unknown**, check **IMS Log**. A worker can [recover a previously registered line](#automatic-recovery-after-a-restart). If the line stays **Unknown**, check the status of the operator session before you select **Restart**.

## Choose the tunnel transport

Each VoWiFi assignment has a **Force UDP** checkbox. Select it in **SIM bindings → Assign SIM** or **VoWiFi lines → Open → Settings**. This option requests UDP encapsulation of ESP on port 4500. It can help when a server has a public address and responses to tunneled traffic do not arrive. A successful registration with this option does not prove that the server is behind NAT.

The default is off, including after an upgrade to schema 95. In this mode OpenGoIP uses the actual local address and port in the IKEv2 NAT detection request, as Step18 does. **Force UDP** changes the source notification for this line. It keeps the destination and network authentication checks. It does not select the SIP transport or change firewall rules.

Select **Save settings** on a pending or stopped line. For an active line, **Save and restart** interrupts the session and requests one new registration. A restart or automatic recovery keeps the setting. Releasing the SIM clears it. **Line services** shows the saved setting. **NAT-T** shows **Forced** if the last negotiation used the option, including a temporary capture override.

## Set the equipment identity

1. Select **VoWiFi lines → Open → Settings**. Check the SIM and source. You can also enter the number when you assign a SIM, register or restart a line.
2. The optional **IMEI or IMEISV (VoWiFi only)** field applies only to IMS registration on the selected VoWiFi line. Enter 15 digits for IMEI or 16 for IMEISV. When you select a physical GoIP line, the form hides the field and omits the number. The GoIP modem keeps its own IMEI.
3. Select **Save settings** on a stopped or pending line. A pending request keeps its place. On a stopped line, select **Register** when ready. On an active line, **Save and restart** interrupts the session and requests a new registration.
4. To keep the saved number on restart, leave the input empty. To clear it, select **Remove saved IMEI** or **Remove saved IMEISV**. Release of the SIM clears the number.

Use **IMEI from a gateway** to copy the IMEI of the assigned equipment. The list uses current gateway modem reports that you can read. It shows each valid 15-digit value once. You can edit the copy before you save it. A later change on the gateway does not change the saved copy. This action sends no command to the modem.

The portal shows only the saved type. The number is encrypted with the gateway credential key and bound to the line ID. Protect the key when you back up or restore the database. Upgrades leave the number unset for existing lines.

The ePDG can request the number in IKE_AUTH. The log shows the requested type and the EAP step. The worker waits for the SIM and the EAP Challenge MAC check to authenticate the network. With the default interop mode, this can occur before the final ePDG AUTH. If the number is missing at this point, set it and start a new registration. A terminal EAP Failure ends that exchange without a device identity response. An authenticated ePDG can also request the number after tunnel setup.

With a configured number, the registrar includes a derived IMEI instance ID in the SIP Contact for REGISTER and the registration event subscription. This applies even when the ePDG does not request the number. The IMS log omits the digits and the instance ID.

The HTTPS administrator API accepts a write-only `equipment_identity` on `bind`, `register` and `restart`. Use `action=equipment` with `id`, `generation` and `equipment_identity` to update a stopped or pending line. Send an empty string to clear the value. Read `equipment_type` in the list or details.

## Inspect and restart one line

Select the line name or **Open** in **VoWiFi lines**. The detail view reads the latest worker report from PostgreSQL every five seconds while the view is visible. **Refresh** reads the report immediately. Neither operation sends a request to the SIM or operator.

| Section | What to check |
|---|---|
| Overview | **Registered** means that the protected REGISTER succeeded. **Contact active** requires a matching NOTIFY for this contact. The overview shows the tunnel IPv4 address, selected P-CSCF and time left on the registration. |
| IMS registration | Check the selected public identity and its source, SIP result, transport, response time, registration times, granted lifetime, SUBSCRIBE response and last matching NOTIFY. The subscription and registration can have different lifetimes. |
| SIM and subscription | Check the SIM source, worker, card access, ICCID, MSISDN and the IMSI used for registration. The home network comes from the IMSI and the local PLMN directory. |
| Wi-Fi access and IPsec | Check the ePDG name and address, selected profile, local UDP port, EAP method, initial IKE group, tunnel protection, DNS and other P-CSCF addresses supplied by the network. |
| SIP routing and protection | Check the public SIP and TEL identities, Service-Route hosts in order, client and server ports and IMS IPsec protection. The view omits routing tokens and private authentication data. |
| Line services | Check the configured service mode, SMS service centre and gateway. The operator controls access to each service. |

**MSISDN from IMS** requires a current, confirmed registration for the assigned SIM. OpenGoIP uses the unique international number from the public identities in `P-Associated-URI`. Matching `tel:` and `sip:` identities count once. When the number is ambiguous or the session expires, the portal uses the available inventory or card number. The IMS observation does not overwrite your saved number.

When a line has no current registration, the view shows the SIM, worker, status and available diagnostic information. **Worker online** means that a worker for the SIM source has reported recently. It cannot confirm that a particular tunnel is still open. A 20-second timeout means that the worker stopped reporting for this line. A 60-second timeout means that a queued request did not start. Check **IMS Log** for the last completed step.

1. If a line stops responding, check its SIM and service mode. A previous operator registration can remain until it expires. End any call or USSD session first if possible.
2. Select **Restart** in the list or in the detail view. Confirm **Restart VoWiFi line** once. This interrupts active operations on the selected line. It keeps the SIM assignment, service mode and IMS log. It does not reboot the bank, gateway or other lines.
3. If the previous worker still owns the line, the server waits for it to stop or for its lease to expire. It then requests one registration. It does not repeat interrupted SMS, USSD or call operations.
4. If the line shows **Waiting**, check the worker and the assigned slot in **SIM Bank slots**. The bank can reconnect. The worker checks the slot, credential generation and known card identifiers before it starts. A replacement card requires a new assignment. For PC/SC, connect the agent and identify the current card first.
5. Check the result in **Open**. Use **Cancel start** to cancel a waiting request. **Release SIM** removes the automatic line and its log.

API clients can read `GET /api/v1/vowifi-lines/{id}/details` over HTTPS as an administrator. The `session` field is null without a current registration. Use the line ID and generation from the response to send `{"action":"restart","id":"<line ID>","generation":3}` to `POST /api/v1/vowifi-lines`. Include the CSRF token and a unique idempotency key. A successful response confirms the request. Read the line again to check the registration result.

## Use SMS, USSD and calls

Use an HTTPS administrator session. If an existing assignment shows **Registration only**, select **Disconnect** in **VoWiFi lines** and wait for the worker to stop. Select **Register**, keep **Enable SMS, USSD, incoming call alerts and dial tests** selected and confirm. Keep the SIM assigned during this procedure. The worker advertises SMS over IP and the multimedia telephony service in the REGISTER Contact. Operator provisioning determines which services work.

Use the same pages and **Line** selectors as for GoIP. A disabled VoWiFi option indicates that the line, SIM or worker is unavailable, or that the registration does not include services.

| Page | Operation | How to check the result |
|---|---|---|
| **SMS → Compose SMS** | Select the line and enter the recipient and text. Check **IMS routing** if the SIM has no SMS centre or the operator requires a specific gateway URI. | **Outbox** shows submission and delivery separately. SIP acceptance alone leaves the result pending. **Submitted** requires an RP-ACK for each part. **Delivered** requires an unambiguous delivery report for each part. |
| **SMS → Inbox** | The worker saves each incoming SMS or part before it acknowledges receipt. | A complete text appears once in the inbox. [Incoming SMS](#incoming-ims-sms) explains assembly and decoding errors. |
| **USSD → New request** | Enter a dial string. If the network sends a prompt, select **Send reply** or **End session**. | The session shows each request and response. The reply window is at most 120 seconds. The network can close it earlier. |
| **Calls → Call history** | Select **Incoming** and a VoWiFi line. Select **Apply filters**. | [Incoming calls](#incoming-ims-calls) stay in the history after the network ends the call. |
| **Calls → New call** | Enter the destination and a duration from 1 to 60 seconds. Use **Hang up** to stop early. | The timer starts when the destination answers. The test sends silent media inside the tunnel. It does not use a microphone or play audio in the browser. |

The worker reads EF_PSISMSC and EF_SMSP in DF_TELECOM on physical cards when available. It uses the SMS centre in the SoftSIM profile for software cards. A saved override applies to the current assignment. The gateway URI identifies the IMS service, the SMS centre number identifies the RP destination and the recipient identifies the TP destination. Keep the URI blank to use the SMS centre as a tel URI.

For MO SMS, the server resolves the route when it accepts the request. An API client can omit `smsc` and `gateway` to use the assignment settings. The server requires a valid SMS centre. If the card supplies only the centre, the worker sends the SIP MESSAGE to `tel:` followed by that number. The TP destination stays the recipient. Repeating the same request with the same idempotency key cannot queue a second message.

Only one user operation can use the line at a time. An automatic USIM proof of receipt has its own transaction and message reference. For UDP, the worker can retransmit an unanswered SIP request in the same transaction for up to 32 seconds. The SIP branch, sequence number and message body stay the same. Incoming SMS can arrive during an outgoing operation. If the SIM or registration changes, check the last status and **IMS Log**. An interrupted operation can have an unknown result. The worker does not send it again after a restart.

### Incoming IMS calls

Open **Calls → Call history**. The first page updates every five seconds when it is visible and no dialog is open. Select **Open** to see the SIM, the line number at receipt, the times and the cause of release. The line number can change after another SIM is released. The history keeps the original number.

| Last event | Meaning |
| --- | --- |
| **Setting up** | The operator requires a provisional response and confirmation of network resources. The worker waits for the required SIP signalling. |
| **Ringing** | The worker sent SIP `180 Ringing`. The network controls the tone that the caller hears. There is no local time limit for an unanswered call. |
| **Ended** | The network ended the call, the line was busy, setup failed or the IMS session ended. Check **Hangup cause**. Ringing time and talk time are separate. |

The worker accepts voice requests over the protected SIP connection. It sends `100 Trying` and then `180 Ringing` for a normal call. For supported SDP preconditions it sends a reliable `183 Session Progress` first. It checks `PRACK` and waits for an `UPDATE` if the caller still needs to confirm resources. It cannot reserve mandatory local access resources. The worker reports SIP `580` in that case.

The caller or operator can send `CANCEL`. The worker confirms the cancellation with `200 OK` and closes the original request with `487 Request Terminated`. This does not answer the call. The worker also handles a remote `BYE` in the early dialog. A second voice call on a busy line receives `486 Busy Here`. Incoming SMS can still arrive. The worker does not start audio or an outgoing dial test while the line rings.

The first incoming voice request queues one [Telegram alert](INTEGRATIONS_EN.md#incoming-goip-call-alerts) for each enabled SMS forwarding chat or topic. The worker omits a restricted caller number. Repeated requests and hangup do not create more alerts. Use **VoWiFi lines → IMS Log** for SIP status codes. Use **Integrations → Delivery history** for delivery results.

If a call is missing, check **IMS Log** for the selected line at the time of the call in UTC. An outgoing `DIAL` event cannot confirm delivery of an incoming call.

| Log entry | What to check |
| --- | --- |
| `RX · Incoming INVITE` | The worker received a request with valid SIP headers. Check the transport and the local port role. |
| `RX · Ignored` or a SIP rejection | Check the packet or request error. A request without a supported voice offer can receive SIP 488. |
| `CALL · Saved incoming call in Call history.` | The worker saved the call before it sent the first reply. Select **Incoming** and **All lines** in **Calls**. |
| `CALL · Incoming INVITE · SIP 180 Ringing` | The worker sent a provisional response. For calls with preconditions, check for SIP 183 first. |

The worker records up to 12 RX samples per minute for each session. The limit does not apply to saved calls. The absence of an RX sample alone cannot identify where a request stopped. For protected UDP replies, the worker sends from the UE client port to the P-CSCF server port. TCP replies use the connection that received the request.

### Outgoing IMS SMS

**Compose SMS** shows the encoding and number of parts for a VoWiFi line. The input limit is 3000 UTF-8 bytes. Operators can charge for each part.

| Encoding | Single SMS | Each part of a long SMS |
|---|---:|---:|
| GSM-7 | 160 septets | 153 septets |
| UCS-2 | 70 UTF-16 units | 67 UTF-16 units |

The worker uses GSM-7 when every character is in the default alphabet or extension table. An extension character such as `€`, `^` or `{` uses two septets. If one character requires Unicode, all parts use the same Unicode encoding. The worker keeps each escape sequence and each surrogate pair together.

### Incoming IMS SMS

The worker accepts 8-bit and 16-bit concatenation references and can reassemble a UTF-16 surrogate pair split across parts. Incoming numbers can include `*` and `#`. Parts can arrive out of order. The server waits up to 24 hours from the first part. A service restart preserves the parts for the same assignment. Releasing the SIM clears the parts. The daily cleanup removes expired records.

The server creates one inbox entry and queues one delivery per configured Telegram chat after all parts arrive. The Telegram sender can split a very long text to fit its own size limit. A repeated SIP transaction does not create a second entry.

The worker decodes GSM-7 class messages (0xF0, 0xF1, 0xF3) and stored message-waiting notifications (groups D and E). Group C requests discard. The worker records the indication in **Inbox** and **IMS Log** without saving or forwarding the body.

The worker reads compressed text in the general data coding group, including TP-DCS 0x20.
It uses the compression header to select GSM-7, UCS2 or a supported code page.
For a multipart SMS, the worker removes each user data header and decodes the complete stream once.
The decoder supports the default, English and German profiles in TS 23.042. Binary data,
SIM class 2, port-addressed data and unknown profiles stay out of text forwarding.
The decoder limits input to 35,700 octets and output to 81,600 octets.

When a saved single-part message can now be decoded, **SMS → Inbox** shows
**Decoded from archive**. Opening it does not change the stored record or send a notification.
Search still uses the original stored text. The server does not combine old, separately
archived parts. They have no verified assembly history.

If the worker cannot decode the text, **SMS → Inbox** shows **Unsupported encoding** with the TP-DCS code. **VoWiFi lines → IMS Log** shows the code without message contents. PostgreSQL keeps the original TPDU with the inbox entry. If a complete compressed stream cannot be decoded, the server saves each original part separately. The portal API and Telegram exclude these bytes. A malformed protocol frame still receives SIP 400.

### Service messages in the inbox

Select **SMS → Inbox** and **All lines** to see all incoming message types you can access.
Each complete text message appears once. Service entries show the following information.

| Entry | Meaning |
|---|---|
| **Delivery report** | The network supplied an SMS status report. The entry includes TP-MR and TP-ST, even if the server cannot identify one outgoing message. |
| **Message waiting** | The operator set or cleared an indication and requested that the terminal discard the body. |
| **WAP Push** | A binary SMS addresses port 2948. An administrator can [retrieve MMS attachments](#inspect-ims-packets-and-retrieve-mms) after the server identifies a complete notification. |
| **SIM data** | The SMS has the SIM download identifier and an unsupported coding scheme. The server keeps it out of the card and text paths. |
| **OTA** or **USIM** result | The server received an SMS-PP download. Check the card status word if available. |

These entries do not generate Telegram messages or `sms.received` events. The server
stores binary packets separately. The message list, Bearer API and IMS log omit the payload.
SIP responses, RP acknowledgements and protocol errors update the related transaction.
They do not represent additional incoming SMS.

### Binary OTA SMS and proof of receipt

**The operator can change USIM settings. The operator can charge for outgoing SMS.**
Use an authorized physical USIM in a SIM Bank or PC/SC reader with exclusive access.
SoftSIM has no physical USIM toolkit.

1. Open **VoWiFi lines** and select the line settings. Enable IMS services at registration.
2. Select **Pass binary OTA SMS to the physical USIM**. Restart the active line or register the stopped line. A restart interrupts calls and USSD.
3. Check **SMS → Inbox** for the result. Check **SMS → Outbox** for a separate proof of receipt (PoR) if the USIM requested one.

The administrator can also set `ota_sms` on `bind`, `equipment`, `register` or `restart`.
The default is off, including on upgrade. Releasing the SIM, assigning another SIM or
turning off IMS services clears permission. A normal restart with the same assignment keeps it.
The USIM must advertise service 28 in EF_UST and accept the terminal profile.
If permission or card support is missing, the worker records **OTA blocked** and
returns a download error. It does not write EF_SMS or queue a later download.

For TP-PID `0x7F` and TP-DCS `0x16` or `0xF6`, the worker saves the receipt before it
passes the original TPDU and SMS centre address to the USIM. Each part goes directly
to the card. Only the USIM verifies the secured packet. **USIM accepted** describes
the card exchange. It cannot confirm that the operator applied a change.

* The immediate response can carry card data in the SMS-DELIVER-REPORT. The worker returns a busy or download error when required.
* If the USIM requests a separate SMS, the worker accepts only a binary PoR with a valid response header. It requests a delivery report for each part. It reports the RP result to the USIM before it sends the next part.
* **Submitted** requires RP-ACK. The worker records delivery only for a unique match on the line, SIM, recipient and reference within 24 hours. An ambiguous report stays in **Inbox**.
* The worker recognizes the same TPDU for the same SIM, including after a worker restart. It can reuse a saved reply on the same route for ten minutes. A definite busy result permits another network attempt. An uncertain result does not trigger a second download or automatic resubmission.

### Inspect IMS packets and retrieve MMS

Sign in to the HTTPS portal as an administrator. Open **SMS → Inbox** and open
the message. For an outgoing proof of receipt, use **SMS → Outbox**. In
**IMS packets**, select **Copy HEX** for continuous hexadecimal text or
**Save .bin** for the exact bytes of one entry.

The archive can contain RP-DATA, an RP reply, the SMS TPDU, TP-UD, its header
and the remaining payload. Some entries are fields of the same packet.
The immediate SMS-DELIVER-REPORT can include USIM response data. A new
attempt after a busy USIM has its own entries. A prepared packet alone
cannot confirm delivery. Encrypted data stays encrypted.

The upgrade keeps existing TPDUs and available OTA replies. Missing earlier
frames cannot be recovered. Access to the archive creates an audit entry
without packet bytes. Protect database backups, copied HEX and downloaded files.

To get an MMS, the operator must deliver the WAP Push over IMS. The server
must have direct access to the operator's public MMSC. The server does not use
the IMS tunnel, an MMS APN or a carrier proxy for the request.

1. Open a **WAP Push** in **Inbox**. The server checks the notification locally.
   Keep the location private. It can contain a one-time access token.
2. Verify the MMSC address with the operator. Under **Operator settings for this SIM**,
   enter the scheme, host and optional port, for example `https://mmsc.example`.
   Select **Save origin**. Do not copy an unverified origin from an SMS.
3. Select **Retrieve MMS**. The operator can charge for this request. HTTP exposes
   the location and content in transit. Use HTTPS when the operator supports it.
4. Select a filename to download a stored part. Check the sender before opening
   a file. Subsequent downloads use the saved message. To disable new retrievals,
   clear **Allowed MMSC origin** and save.

The worker accepts a single body or a supported multipart `M-Retrieve.conf`
with up to 64 parts and 8 MiB total. It does not follow redirects or fetch
links inside attachments. The request expires after 15 seconds. The server
does not retry a failed request automatically. Check the [MMS limitations](MMS_GATEWAY_AUDIT_EN.md#mms-notifications-on-vowifi)
if the operator requires a private route.

### Service requests through the API

API clients can set `services` in `bind` or `register`. A new API assignment that omits it uses registration-only mode. Send the line generation, CSRF token and a unique idempotency key with each [service request](openapi.json) to `POST /api/v1/vowifi-lines/{id}/services`. Reuse the key only to check the same request. The response confirms that the operation entered the queue. Read the result in the common messages, USSD or calls collection. Use `line_id=wifi:<id>` to filter by a virtual line. For menu actions, use the last step ID in the USSD transcript.

## Automatic recovery after a restart

Leave the SIM assigned and the line registered during an upgrade or a VPS restart. The worker starts a fresh registration when it detects the loss of a confirmed session. It keeps the service settings and checks the SIM again. The portal can stay closed. A database restore clears automatic recovery requests.

1. The old worker has a 20-second lease. After the lease expires, the line can briefly show **Unknown**. The next worker schedules recovery. On the first upgrade to schema 77, a previously interrupted line needs a record of successful registration in its last IMS run.
2. Open **VoWiFi lines**. The status changes to **Waiting**. The list and the detail view show the earliest start time in UTC. The API returns this time in `recovery_at`. **IMS Log** shows the attempt number.
3. The first delay is 15 seconds. The worker waits for the assigned SIM Bank slot, SoftSIM or identified PC/SC card. After a reader reconnects, identify the card again. Waiting for the source does not use an attempt. A different card cannot take over a registration.
4. If the network fails before authentication or a recovered session drops again, the next delays are 1 minute and 5 minutes. PostgreSQL keeps the attempt count and the scheduled time across restarts. After 15 minutes of stable registration, the worker resets the count.
5. Check for **Registered**. To stop recovery, select **Cancel start** while the line waits or **Disconnect** while it runs. The line stays assigned. If all three attempts fail, check **IMS Log**, correct the problem and select **Restart**.

When an SMBT32 disconnects, a discovered SIM can temporarily lose its slot in the inventory. A previously registered line waits for the same assignment. The worker checks the slot, credential generation and saved card identifiers again. If the slot vanishes during reservation before RESET, the worker waits 15 seconds and checks again without spending a registration attempt.

Allow 30 seconds for the bank to report identifiers after reconnecting. If neither arrives, or only a different IMSI arrives for a SIM with a saved ICCID, the listener can reset the card once to read the missing identifiers. Check **IMS Log** for the reason. Registration waits for the identity check. A different ICCID cannot take over the line. If the read stops, check **SIM Bank slots → Card identification** before you restart the line.

The worker can resume a confirmed recovery after another server restart before the first card operation or during initial IKE setup. The first card checkpoint and the start of authentication clear the permission to retry. Lines that had already stopped without evidence of a confirmed session need a manual **Restart** after you check **IMS Log**.

The worker does not repeat interrupted messages, USSD requests, calls or SIM commands. An uncertain authentication or REGISTER result, a certificate error or an operator rejection stops automatic recovery. A confirmed tunnel deletion has a [separate procedure](#recovery-after-a-tunnel-closes).

## Recovery after a tunnel closes

The worker starts a liveness check after 60 seconds without fresh, authenticated inbound IKE or tunnel ESP traffic. It sends an empty protected INFORMATIONAL request. If the ePDG does not respond, the worker sends the same bytes and Message ID again. It waits at least 2, 4 and 9 seconds after the three sends. An authenticated packet can defer the next check. Only the matching reply acknowledges the request. Duplicates and NAT keepalives do not confirm liveness. If a probe is still pending when the worker closes the tunnel, it waits up to 250 ms for its authenticated reply. It can send DELETE after this reply frees the IKE request window.

If the checks time out between REGISTER transactions, **IMS Log** shows **ePDG not responding**. The first loss starts a 30-second wait. A later permitted loss starts a 60-second wait. The worker checks the lease and SIM reservation throughout the delay. It starts a fresh tunnel with the last successful profile. Use **Disconnect** to cancel during the wait.

The worker answers an ePDG request to replace the IKE SA or ESP Child SA. A DELETE for the old SA leaves the new one active. The IMS log shows the replacement under **CREATE_CHILD_SA**. A key change does not start SIM authentication or a new SIP registration.

If the ePDG sends a protected DELETE for the active IKE SA or ESP Child SA between REGISTER transactions, the worker sends the response and closes the old connection. For an active registration it waits 10 seconds, then makes one connection attempt with the last successful profile. The worker keeps the line reservation and checks the SIM and lease again. The IMS status changes to **Connecting to the ePDG**. Select **Disconnect** to cancel during the delay.

Check **IMS Log** for the delay, the profile and a new REGISTER result. Both paths share a limit of one automatic recovery attempt per 15 minutes on the running line. If the new registration succeeds and the tunnel closes again within that interval, the line shows **Waiting** until the interval ends. The next worker verifies the same SIM assignment and uses the [three-attempt recovery budget](#automatic-recovery-after-a-restart). It starts a new registration without repeating interrupted operations. Select **Cancel start** to cancel while waiting. A line that never registered cannot enter this queue. It does not cycle through the Auto profiles during recovery.

The worker stops this reconnect procedure after a timeout, an authentication error, a certificate error or a SIP rejection. If the ePDG closes the tunnel while a REGISTER request is pending, check the operator session before you select **Register** again.

## IMS log

Open **VoWiFi lines** and select **IMS Log** on the assigned line. By default, the server keeps all saved events for that assignment until you release the SIM. The window shows the latest 100 events in receipt order. Use **Older** and **Newer** to change pages. **Latest** returns to the end of the log. Each run number is the line generation when the worker started. The number can skip values. Times are in UTC with milliseconds.

The window checks for new events every four seconds while a request waits, starts or stops. After an ATR timeout, the latest page also checks for a slot reconnection for up to two minutes. Scrolling up or opening an earlier page pauses automatic updates. Select **Refresh** or **Latest** to resume. These controls read saved data without contacting the SIM or the operator.

Select **Download TXT** on any page to download the complete history available when the download starts. Save the file before you release the SIM. Keep it private because it contains network addresses. Monitor PostgreSQL disk space for long assignments. The server applies no event count limit.

For **Failed** or **Unknown**, check **Current issue** and the status line in the TXT file. They show the current reason, even on a page of older events. If the worker saved only a line status, you can still download the reason. A new registration clears the current reason. Each new worker run records its own result in the event list. The server cannot reconstruct missing details from earlier runs.

To limit history by age, set **Retention policy, days** in the portal and add `GOIP_IMS_USE_RETENTION=true` to `/etc/opengoip/platform.env`. The next daily `opengoip-prune.timer` run uses `retention_days`. It removes expired events from the start of each log in batches. It stops at the first event within the retention period and always keeps the latest event. Save any required history before you enable cleanup. SIM release deletes the remaining history.

| Stage | What to check |
|---|---|
| SIM | Check the profile type and status words. SW 9000 confirms that the card processed the command. The network can still reject registration. |
| DNS | Check the home ePDG name and the index and address of each public IPv4 candidate. |
| IKE_SA_INIT | Check the response, negotiated algorithms and completion of IKE key derivation. Notify 17 can request another key exchange group. If key derivation succeeds, check the following IKE_AUTH exchange. The peer identity is still unverified at this stage. |
| IKE_AUTH and EAP | Check reply integrity, the authentication mode, the EAP challenge MAC, SIM resynchronization and final ePDG authentication. A Notify event shows its number and a known name when available. See [RFC 7296, section 3.10](https://www.rfc-editor.org/rfc/rfc7296#section-3.10). An unknown code retains its number. |
| CREATE_CHILD_SA | Check which SA the ePDG replaced. A rejected proposal leaves the current SA in service. |
| IPsec and P-CSCF | Check the ESP tunnel, assigned IPv4 address, selected proxy and installation of IMS transport keys. |
| SIP | A 401 response can start IMS AKA. Check the subsequent REGISTER result and accepted lifetime. SIP 403 means the registrar refused the request. |

### Check an IKE_SA_INIT reply

In **IMS Log**, find the selected ePDG address on UDP port 500. Check **Send request** and the two **Proposal** entries. Each entry identifies the encryption algorithm, key length, pseudorandom function, integrity algorithm and DH groups. The worker first offers group 14 (MODP-2048) alone unless it has a confirmed preference for this ePDG name and IP address.

| Response | What happens next |
|---|---|
| Notify 14 (`NO_PROPOSAL_CHOSEN`) | The peer rejected the proposal set. The code does not identify an algorithm or request DH group 14. The worker starts a fresh IKE SA on a new UDP socket at the same address. It uses the next untried group in the order 14, 19, 20. When it runs out of groups, it tries the next distinct public IPv4 address from DNS. |
| Notify 17 (`INVALID_KE_PAYLOAD`) | Compare the requested group with the next key exchange. The worker keeps the initiator SPI, nonce and socket. It includes all supported groups and both algorithm combinations, as specified in [RFC 7296 section 1.2](https://www.rfc-editor.org/rfc/rfc7296#section-1.2). |
| COOKIE | The worker repeats the same exchange with the cookie. A new SA starts without the old cookie. |

The worker tries each key exchange group at most once per address during proposal negotiation. Vendor IDs and status notifications can accompany the response. Conflicting instructions, invalid lengths or a request for an unsupported or repeated group stop negotiation. The log omits SPI values, cookies and raw notification data. A timeout after a rejection appears with the rejection count in the final reason.

Check **Derived the IKE session keys** before you examine IKE_AUTH. An initial reply is unauthenticated and cannot establish a subscriber rejection. A proposal retry cannot repeat a SIM authentication or SIP REGISTER. The nine Auto profiles apply to IKE_AUTH.

After the worker verifies the final ePDG AUTH and establishes the Child SA, it saves the selected group in PostgreSQL for this home ePDG name and IPv4 address. A later connection uses the saved group first only if DNS returns that address again. A rejection of all available groups removes the obsolete preference. The worker keeps the SHA-256 proposal first in every set. The separate Auto profile preference still requires a successful SIP registration.

If IKE_SA_INIT times out on UDP port 500, check the result for each socket in **IMS Log** or the TXT file.

* **No datagrams reached this socket** means that the worker received no datagrams from the selected address and port. The log cannot show where the traffic stopped.
* **Datagrams received** with **Matching responses 0** means that the socket received data. The worker found no response that matched the request. The log contains the count only.
* **The network reported that this ePDG address is unreachable** indicates a socket error.

The worker sends the same request up to three times. It waits 1, 2 and 4 seconds, respectively. A matching response stops the retransmissions. If DNS supplies only one usable IPv4 address and the first request times out, the worker waits 500 ms. It starts one new IKE exchange on a new socket with the same profile. A COOKIE response or a request to change the key exchange group prevents this extra attempt.

If DNS supplies multiple usable addresses, the worker tries the next distinct address after a timeout or a network reachability error. The registration deadline still applies. This procedure ends before IKE_AUTH and cannot repeat SIM authentication. A timeout alone does not establish an operator rejection.

Look for `Auto profile 1/9` and the payload order. The first profile is the saved profile for the ePDG or `repoReference` if no preference applies. Notify 17 can precede a successful key exchange. Notify 7 (INVALID_SYNTAX) does not identify a field. Check the first response payload types, the Notify protocol ID and the lengths of the SPI and data. The log shows when Auto selects the next profile or stops. A valid integrity check alone does not verify the ePDG certificate. After SIP registration succeeds, `Selected profile` identifies the profile to use first on the next registration.

For a first reply with `IDr, EAP` and an EAP Request, look for `INTEROP_DEFERRED_EAP_MSK`. This entry means that the worker still needs the final proof. In strict mode the worker stops before the SIM challenge. `Sent DELETE` means the local worker closed the IKE SA. The request name `epcNoCert` only means that the request omits CERTREQ.

After `Accepted EAP Success.`, look for `Verified final authentication.` If the ePDG repeats IDr, its value must match the initial IDr. An identity change or a missing or invalid final AUTH stops tunnel setup before SIP registration.

An HTTPS administrator can read a page with `GET /api/v1/vowifi-lines/{id}/log`. The response includes `first`, `last`, `total` and `skipped`. The `reason` field contains the current issue or `null`. Cleanup preserves event numbers. The value of `skipped` counts removed events. The value of `total` counts retained events. Use `first` as `before` to get earlier events. Use `last` as `after` to get later events. If cleanup removed the cursor, refresh the log. Use `GET /api/v1/vowifi-lines/{id}/log.txt` for the full text file.

The worker saves events with state and lease updates. An abrupt worker exit can lose events since the previous update. Schema 68 preserves the events saved in schema 67. Events that the previous version discarded cannot be recovered.

The administrator can compare full IMSIs in the portal when the physical ICCID matches. The comparison belongs to the last run on the displayed page. It expires with the corresponding event. The event text and TXT export omit subscriber numbers. The worker excludes authentication data, secret keys, APDUs, raw packets and SIP headers from both views.

### Step18 REGISTER settings

The worker uses the Step18 v2.13.83 test profile for SIP REGISTER. The default `i-wlan-node-id` is `020000000001`. This value comes from the test client. OpenGoIP cannot measure the access point BSSID from the VPS.

For a WLAN test with a known access point, set `GOIP_IMS_WLAN_NODE_ID` in `/etc/opengoip/platform.env` to the BSSID of that access point. Use 12 hexadecimal digits without separators. This setting applies to all VoWiFi lines on the worker. The worker sends this value to the operator in `P-Access-Network-Info`. It excludes the value from the IMS log.

By default, the worker offers SIP keep-alives in the top Via header. A protected REGISTER response with status 200 and a numeric `keep` value enables the checks. A bare `keep` in the response leaves them off. The worker uses STUN for UDP and CRLF for TCP inside the protected connection. It negotiates the checks again on refresh.

To omit the offer, set `GOIP_IMS_SIP_KEEPALIVE=false`. This setting takes precedence over the Step18 environment variable `VOWIFI_IMS_SIP_KEEPALIVE`. It has no effect on IKE or NAT traversal. Apply changes during a maintenance window. Restarting `opengoip-vowifi.service` interrupts active VoWiFi lines.

### Check the initial REGISTER

After `Verified final authentication`, check the selected P-CSCF and the number of available addresses. The worker uses the IPv4 addresses from the authenticated ePDG reply in network order. It excludes duplicates and addresses outside the tunnel traffic selectors.

1. Find **REGISTER CSeq 1** in **VoWiFi lines → IMS Log**. For SIP messages of up to 1300 bytes, the worker sends one UDP datagram inside the tunnel. A larger REGISTER uses TCP.
2. Check **Sent inner IPv4**. For example, 1187 SIP bytes plus the UDP and IPv4 headers give 1215 bytes. The entry shows `0 fragments · DF=1`. The size excludes the outer ESP and network headers.
3. Check **UDP Timer E** if the proxy does not answer. The worker sends the same SIP request again after 0.5, 1, 2 and then 4 seconds between transmissions. Each transmission uses a new ESP sequence number. The worker does not repeat the SIM command.
4. Look for **REGISTER returned SIP 401**. This is the usual IMS AKA challenge. Check the subsequent SIM result and the protected REGISTER.

If Timer F expires before a final response to the first REGISTER, the worker tries the next eligible P-CSCF in the same tunnel. Each address gets one initial transaction with a 32-second deadline. A new proxy gets a new Call-ID and starts at CSeq 1. The worker ignores late replies from the previous address. A rejection, an authentication error or a timeout after the challenge cannot start this procedure.

If all addresses time out, check the operator session. Zero received ESP packets means that no ESP packet reached the SIP receive loop during that transaction. The count cannot identify where a packet was lost.

### Collect a private IMS trace

Use an authorized test host. This procedure captures all traffic that tcpdump can see in the host network namespace. The files can contain subscriber identities, message content, login data and traffic from other services. Check free space in `/root` for the data and the archive. Keep both private.

1. Install the same revision of the worker and the collector. Check that the host has `tcpdump`.
2. As root, run `python3 -u -m tools.capture_ims --seconds 300` from the repository. This command keeps the transport setting of each line.
3. For a test with forced ESP encapsulation, add `--force-udp-slot 118` to the same command. Replace 118 with the SIM Bank wire ID. Select one mode before the test.
4. Wait for **READY**. Start one registration on the selected VoWiFi line. The collector sends no command to the card. It does not restart a line.
5. Wait for the archive path. Check `summary.txt` and `tcpdump.log` for errors and packet loss. Keep the directory until you verify the archive. Remove both copies after the investigation.

The switch applies to new IKE negotiations for the selected slot while the collector is active. It changes the source value for NAT detection in IKE_SA_INIT. It leaves the destination and authentication checks intact. The test does not change firewall rules. A tunnel that is already up keeps its negotiated state. Later connections use the saved [line setting](#choose-the-tunnel-transport). The collector counts forced requests across all lines.

| File in `/root/ims-full-*.tar.gz` | Contents |
|---|---|
| `all.pcap` | All interfaces that `tcpdump -i any -s 0` monitors, with no packet filter. Check IP protocol 50, UDP ports 500 and 4500, ICMP and fragments in both directions. |
| `inner.pcap` | Inner IPv4 packets at the client side of the ePDG tunnel. The separate security association with the IMS proxy still protects subsequent SIP traffic. |
| `register-*.sip` | Exact initial SIP request bytes for each proxy that the client tries before the challenge. |
| `ims-live.jsonl` | Local worker events with UTC timestamps, line ID, attempt number, UDP socket traffic counts and sizes, NAT detection results, SPI values and inner packet numbers. The portal sample limit does not apply. |
| `ims-events.csv` and `ims.txt` | All retained database events across lines and attempts, with all columns in the CSV and readable event text in the TXT file. The database cannot recover packets from an earlier attempt. |
| `lines.csv` and `services.export` | Line state and session details, plus the retained system journals for the SIM Bank listener and SoftSIM worker. |
| `before.txt` and `after.txt` | Revision, interface, route, firewall, UDP and service information. |

Check `forced_udp` in `nat_request`. A value of `true` confirms the client setting. In `nat_detection`, `true` indicates an address and port match, `false` indicates a mismatch and `null` indicates an absent notification. Compare traffic with the negotiated inbound SPI before you attribute a packet to this line. The response notifications alone cannot establish which transport the peer used for ESP.

### Check the protected REGISTER response

Use **Download TXT** to compare attempts. Each summary gives the elapsed time, received ESP packets, fragment waits, ignored packets, outbound IPv4 packets, outbound fragments and UDP retransmissions. The log limits packet samples in each direction and keeps the total counts.

The worker uses one ePDG tunnel for the registration. Inside this tunnel, the UE and the IMS proxy (P-CSCF) assign a protected client port and a protected server port at each end. A security association (SA) protects one direction of traffic. The labels `spi-s` and `spi-c` refer to the UE's inbound SAs.

| Log entry | What to check |
|---|---|
| Protected UDP | The UE sends from its client port to the proxy server port. The usual reply goes from the proxy client port to the UE server port on `spi-s`. The Step18 compatibility entry identifies a reply on the other negotiated port pair and `spi-c`. |
| Protected TCP | A protected REGISTER over 1300 bytes uses TCP. Check for SYN and SYN-ACK. The reply returns on that connection to the UE client port. No additional public port is necessary. |
| Ignored | Check the ESP layer, SPI, replay window, integrity, port pair, SIP syntax, Via, Call-ID and CSeq. An ignored packet cannot establish registration. |
| Provisional SIP 100 | Wait for a matching final response. A protected UDP retransmission uses the same SIP transaction. It does not repeat the SIM authentication. |
| REGISTER returned SIP 200 | Check the accepted lifetime. A subsequent NOTIFY confirms the service state separately. |
| SUBSCRIBE returned SIP 200 or 202 | The proxy accepted the subscription request. A rejection of SUBSCRIBE affects service monitoring. The REGISTER result stays separate. |
| REGISTER returned SIP 4xx or 5xx | Check the final code and any numeric Retry-After or Min-Expires value. The worker does not start a new registration on rejection. |
| No matching final response | Check packet counts and the last transport diagnostic. A local IKE DELETE during cleanup does not establish a remote rejection. Check the operator session before another attempt. |

For interoperability with the supplied Step18 client, the worker uses T1 of 500 ms, T2 of 4 s and Timer F of 32 s. These are the RFC 3261 defaults. TS 24.229 table 7.7.1 recommends 2 s, 16 s and 128 s for a UE that signals IEEE-802.11. The worker requests a registration interval of 600000 seconds. It uses the interval that the registrar grants.

### Check the registration event subscription

1. Find `Registration confirmed` in **IMS Log**. This entry gives the lifetime that the registrar granted.
2. Find `Sent SUBSCRIBE for registration events`. The worker requests 600000 seconds for this subscription. This value does not change the REGISTER renewal time.
3. Check the identity source. `P-Associated-URI` means that the worker used the first usable SIP public identity from the protected REGISTER response. The log shows whether this identity matches the profile. It omits the address. If a refresh omits the header, the worker keeps the previous identity for this session. Without a usable SIP identity, it uses the profile.
4. Check the SUBSCRIBE result. SIP 200 or 202 indicates acceptance of the request. Look for `NOTIFY confirmed the active contact.` to confirm the contact state. The NOTIFY can arrive before the SUBSCRIBE response.

If SUBSCRIBE returns SIP 403 after REGISTER returns SIP 200, the registration stays active. The network refused the subscription to registration events. That code alone does not identify the cause.

### Check the SIM identity before DNS

1. Find the run number, source and slot. The **SIM** entries show reset time, file operations, card status words and response lengths. `SW 61xx` requests GET RESPONSE. Check its final status. A successful read can still return a different identity.
2. Check the ICCID read from EF_ICCID against the assignment. For a SIM Bank or PC/SC card, an exact match lets the worker use the valid IMSI read from EF_IMSI automatically. A different IMSI needs no confirmation. The worker records the observation in the physical card history. The inventory shows the current direct read for the same SIM Bank slot and ICCID. The saved assignment stays unchanged for ownership checks.
3. Check **IMSI** for that run. **Assignment** shows the saved value. **SIM Bank** shows the last report on the same connection. **Not reported** means that the bank omitted the IMSI. PC/SC has no bank report. **USIM · Selected for IMS** shows the value used for registration. If the bank sent only a matching IMSI, the worker can fill the missing ICCID from the verified EF_ICCID read on that connection. A slot disconnect invalidates the report.
4. A changed ICCID, an invalid IMSI or a change of slot connection or reader session stops registration. A conflicting bank IMSI without a matching ICCID in the same report still blocks the slot. SoftSIM retains its configured identity checks. Previous IMSIs in the history cannot authorize registration.
5. If EF_AD has no fourth octet, the worker can use the inventory MNC length or the confirmed subscription length for the same IMSI. If EF_AD gives a different valid length, registration stops before DNS. A confirmed length for a previous IMSI does not apply.

The administrator comparison shows the home operator, country and PLMN for each available IMSI. **Differs from USIM** identifies a different subscriber number even if the two operators are the same. The lookup uses the local catalog. A confirmed USIM prefix applies only to the same IMSI. If multiple prefixes match and the length is unknown, the operator can remain unknown. The reference does not identify a visited network. The TXT file omits all three IMSIs.

For a SIM Bank, the worker allows 12 seconds for a reset or a card command. On a timeout it closes that slot connection to discard late replies. Check the SIM step and TCP acknowledgment in the log. A TCP acknowledgment does not confirm that the card answered. If the slot connection has changed, the worker cannot compare the old read with reports from the new connection.

After an ATR timeout, check the slot state and the time since the last slot traffic. A keepalive can arrive without an ATR. If the same slot reconnects while this run is still the latest failed run, **Slot reconnected** gives the elapsed time from the failed RESET. This event confirms the slot connection only. It does not confirm the card identity, repeat a SIM command or start IMS. Select **Refresh** to see a later reconnection.

An upgrade preserves a failed assignment. Select **Register** once in **VoWiFi lines** to retry it. Earlier runs have no IMSI comparison.

### Check EAP-AKA timing and results

Open **VoWiFi lines → IMS Log**. Find the attempt number and the first `Request · Challenge`. Use these entries to distinguish local processing time from the time to receive a reply.

An IKE_AUTH error can include an EAP result. A received Success in a rejected response does not confirm registration. Notify 11001 (`RAT_TYPE_NOT_ALLOWED`) reports an access type restriction. This code alone cannot identify the operator rule.

| Log entry | Meaning |
|---|---|
| Reset and Profile read | The worker measures the card reset and file reads separately. The counts include file commands and additional GET RESPONSE commands. |
| USIM already selected | The worker can use the USIM on the same reserved bank slot. It still checks the lease and the current assignment before AUTHENTICATE. |
| SELECT, Lease check, AUTHENTICATE and GET RESPONSE | The times show which step took the most time. GET RESPONSE includes all parts of the card reply. |
| AT_RES, AT_MAC self-check and AOSP layout | The worker compares the encoded result with the SIM result, checks the outgoing MAC and verifies the EAP-AKA response format. A local failure stops transmission. These checks cannot confirm operator acceptance. |
| AT_CHECKCODE and AT_RESULT_IND | The log shows whether the identity check value was absent, empty or verified and whether the peer requested a protected result. |
| Challenge response ready | Elapsed time in milliseconds from receipt of the verified IKE reply to preparation of the EAP response. A value above 1000 ms produces a warning. This warning does not stop registration. |
| Response number and verification time | The time from the outgoing IKE request to the integrity check of the complete ePDG reply includes any network delay. |
| AT_NOTIFICATION | Check the numeric code and the MAC verification status. An unverified notification cannot confirm a subscription restriction. |

With a SIM Bank, the worker selects the USIM before IKE if the last application was the ISIM. It uses the prepared selection for one EAP challenge. When a card rejects selection without file parameters, the worker can request the parameters on that channel. It does not repeat an authentication command after a timeout.

`Notify 24 after the Challenge response` means that the ePDG rejected authentication after the local checks. The code alone cannot identify the cause. Check for additional notification codes. Auto stops at this point. No SIP request has started.

## Automatic selection of the initial IMS profile

Without a saved preference, the native worker uses the Step18 Auto order. The first profile uses the IMSI in the EPC realm without a prefix. It requests the IMS APN and includes CERTREQ. Its request uses `IDi, IDr, CERTREQ, SA, TSi, TSr, CP`. Other profiles can omit IDr to request the default APN or omit CERTREQ. Changing the profile preserves the [ePDG authentication mode](#epdg-authentication-mode).

| Order | Profile | Identity prefix | Realm | APN | CERTREQ |
|---|---|---|---|---|---|
| 1 | `repoReference` | None | EPC | ims | Yes |
| 2 | `repoReferenceNoCert` | None | EPC | ims | No |
| 3 | `epcNoCert` | 0 | EPC | ims | No |
| 4 | `epcDefaultApn` | 0 | EPC | Default | No |
| 5 | `epcAkaPrime` | 6 | EPC | ims | No |
| 6 | `epcAkaPrimeDefaultApn` | 6 | EPC | Default | No |
| 7 | `epcCert` | 0 | EPC | ims | Yes |
| 8 | `legacyNoCert` | 0 | WLAN | ims | No |
| 9 | `legacy` | 0 | WLAN | ims | Yes |

Auto examines the first protected IKE_AUTH response on each new IKE SA. The worker checks integrity and assembles all fragments before it makes a decision.

If an IKE_AUTH response or a fragment is missing, the worker retransmits the same protected request after 2 and 6 seconds from the first send. The 12-second deadline applies to the complete exchange. **Retransmit identical request** in **IMS Log** includes the Message ID. No new SIM authentication is necessary for these retransmissions.

Notify 41041 (BACKOFF_TIMER) stops profile selection even when an error appears first. From schema 96, the line retains the retry deadline through worker and VPS restarts. Check the UTC time in the reason before you select **Register** or **Restart**. The deadline does not start a new registration automatically. A zero value permits a new request immediately. A deactivated timer blocks new attempts for the current SIM assignment until release. An invalid timer stops the run without setting a deadline.

Notify 41101 (DEVICE_IDENTITY) also prevents a profile change. A valid request with EAP continues through the normal identity checks. An accompanying error or a terminal EAP Failure stops the run. For responses without either notification, the following rules apply.

1. If the first error Notify is 7 or 24, Auto selects the next profile. The Notify can contain an SPI or other data. Status notifications do not change the order of errors.
2. A valid EAP Failure also rejects the profile in the first response or immediately after an EAP Identity exchange before a challenge. This includes a Failure with Notify 9000 or 9001. Other error notifications without a terminal Failure stop selection.
3. If the decrypted response contains no payloads, Auto selects the next profile. A timeout or an incomplete response stops selection.

The worker verifies any supplied responder authentication before a profile change. A certificate error or a failed integrity check stops selection. The worker cannot change profiles once it starts to process an AKA challenge.

Each profile uses a new IKE SA and UDP socket. The worker can try each profile once within the same 120-second registration limit. It retains the SIM reservation.

After a successful IMS registration, PostgreSQL stores the home ePDG name, profile name and confirmation time. All VoWiFi workers share the selection across restarts. A SUBSCRIBE rejection does not remove it. No SIM identifiers, keys or sessions are in this table.

The worker tries the saved profile first. An explicit early rejection removes that preference unless another line has confirmed a newer result. The remaining profiles keep the order in the table. A timeout or authentication failure stops the attempt and keeps the preference.

On upgrade, migration 074 looks for a single ePDG name, REGISTER 200 and a subsequent profile selection in the same run. It uses the latest confirmed selection for each ePDG. If no such log remains, the next successful registration supplies the preference.

## Protocol scope and acceptance

The integration uses the home ePDG naming format in 3GPP TS 23.003, UICC applications in TS 31.102 and TS 31.103, untrusted non-3GPP access in TS 24.302 and TS 33.402, and IMS registration and security in TS 24.229 and TS 33.203. The [native stack](../goipcore/ims/) implements the registration path. Operator acceptance and standards certification remain open.

| Layer | Supported profile |
|---|---|
| UICC | USIM with EF_AD and optional ISIM identities. The SIM provides separate authentication results for EAP and IMS. |
| IKEv2 | RFC 7296, ECP groups 19 and 20 (RFC 5903), MODP group 14, AES-CBC, SHA-256 or SHA-1, certificate signatures, final EAP-MSK AUTH and inbound IKE_AUTH fragments (RFC 7383). |
| EAP | Full EAP-AKA and EAP-AKA prime (RFC 4187 and RFC 9048), identity, synchronization and protected success. |
| IPsec | ESP tunnel with AES-GCM or AES-CBC. IPv4 inside the tunnel. The ePDG must supply an IPv4 P-CSCF. |
| SIP | Initial UDP REGISTER and [protected UDP or TCP REGISTER](#check-the-protected-register-response) with AKAv1-MD5. AES-CBC or null encryption with HMAC-SHA-1-96 inside the encrypted tunnel. Contact refresh and registration event subscription. |

See [IKE_SA_INIT negotiation](#check-an-ike_sa_init-reply) for the group order and retry rules. The UDP socket keeps its local source port when the worker changes the destination from 500 to 4500. This permits simultaneous lines to the same ePDG. The IMS log shows the local port before any external NAT translation. Operators that require local port 4500 need a separate compatibility check.

The worker answers ePDG requests to rekey the IKE SA and the ESP Child SA. It keeps the negotiated encryption and integrity suite and requires the same traffic selectors. It ignores the reserved octets after the selector count. It accepts a Child SA rekey with or without a separate key exchange. The old SA remains available for up to 60 seconds for the transition. The worker does not initiate rekey. See [recovery after a tunnel closes](#recovery-after-a-tunnel-closes).

The [initial REGISTER](#check-the-initial-register) selects the active IPv4 proxy. The UE uses separate TCP connections for initial and protected requests if necessary. When services are enabled, the worker can also accept a stream from the negotiated P-CSCF client port on the protected UE server port. All connections use the same ePDG tunnel. IPv6-only networks, EAP fast reauthentication and additional ESP tunnels are outside this profile.

For each admitted source, verify the identity check, ePDG authentication, IPsec tunnel, SIP registration response, renewal, loss of the source and local disconnect on an authorized lab network. Check that the original GoIP line can use the SIM after release. Record stage names and results only. Keep card data, APDUs, session keys and SIP authentication fields out of reports.
