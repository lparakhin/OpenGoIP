# VoWiFi lines and IMS registration

Use the HTTPS portal with an administrator account on the PostgreSQL installation. A VoWiFi line is a virtual user equipment (UE) instance. It uses the network connection of the server. It does not use a GoIP modem, a PDP context or a gateway port.

**Use an authorized test subscription with Wi-Fi Calling provisioned by the operator.** Registration can change where the operator sends calls and SMS. This feature manages registration only. It does not provide voice, emergency calling or an SMS inbox on the virtual line. Do not rely on the line for these services.

## Prepare the server

1. Disconnect active VoWiFi lines. [Upgrade the native installation](NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation). Use the same certificate mode as before. Schema 68 keeps existing assignments and saved IMS events. The upgrade does not start registration for idle lines.
2. Check that the host can resolve the home ePDG name to a public IPv4 address. Permit outbound IKEv2 and IPsec NAT traversal (UDP 500 and 4500) and return traffic. Check the system clock and system certificate store. The worker verifies the ePDG certificate, host name and signature before it sends an AKA challenge to the SIM.
3. Check the service and database.

   ```bash
   systemctl is-active opengoip-vowifi.service
   curl -fsS http://127.0.0.1:8080/ready
   ```

The native installation includes the IMS stack and the SoftSIM worker. There is no separate client to upload. OpenGoIP does not start Java or load the earlier JAR. An upgrade leaves any previously supplied files on disk. Check the service before you retire old files. Installation does not start registration. Each registration uses a connected UDP socket. The worker does not change host routes or require IPsec administration privileges.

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

**Waiting** means that the worker or the SIM Bank slot is offline. The worker checks the source and card identity before it starts. A changed card or session can invalidate the request. You can release a waiting assignment directly. **Queued** means that the worker can take the request. The worker uses the card profile to check the home ePDG name, starts IKEv2, authenticates the IPsec tunnel and sends SIP REGISTER through the first available P-CSCF.

For API clients, send `{"action":"bind","sim_id":"<SIM ID>"}` to `POST /api/v1/vowifi-lines` with an idempotency key and the CSRF token. Use the same key if you need to repeat the HTTP request. A successful response identifies the line. Check `GET /api/v1/vowifi-lines` for the IMS result. The legacy `assign` operation on a named line still requires a separate `register` request.

If the worker reports **Failed**, check the specified stage. Check the slot connection, reader identity, PIN state, DNS, operator entitlement and certificate trust as applicable. If the operator requires an equipment identity (IMEI or IMEISV), registration stops. A virtual line has no equipment identity.

If the result is **Unknown**, check the operator session before another attempt. The service does not automatically retry an interrupted registration or an uncertain card command. Loss of the card, reader session or worker lease invalidates the session. A restore does not resume a live registration.

## IMS log

Open **VoWiFi lines** and select **IMS Log** on the assigned line. The server keeps all saved events for that assignment until you release the SIM. The window shows the latest 100 events in receipt order. Use **Older** and **Newer** to change pages. **Latest** returns to the end of the log. Each run number is the line generation when the worker started. The number can skip values. Times are in UTC with milliseconds.

The window checks for new events every four seconds while a request waits, starts or stops. Scrolling up or opening an earlier page pauses automatic updates. Select **Refresh** or **Latest** to resume. These controls read saved data without contacting the SIM or the operator.

Select **Download TXT** on any page to download the complete history available when the download starts. Save the file before you release the SIM. Keep it private because it contains network addresses. Monitor PostgreSQL disk space for long assignments. The server applies no event count limit.

| Stage | What to check |
|---|---|
| SIM | Check the profile type and status words. SW 9000 confirms that the card processed the command. The network can still reject registration. |
| DNS | Check the home ePDG name and the selected IPv4 address. |
| IKE_SA_INIT | Check the response, negotiated algorithms and completion of IKE key derivation. The peer identity is still unverified at this stage. |
| IKE_AUTH and EAP | Check reply integrity, certificate verification, the EAP challenge MAC, SIM resynchronization and final ePDG authentication. A Notify event shows its number and a known name when available. See [RFC 7296, section 3.10](https://www.rfc-editor.org/rfc/rfc7296#section-3.10). An unknown code retains its number. |
| IPsec and P-CSCF | Check the ESP tunnel, assigned IPv4 address, selected proxy and installation of IMS transport keys. |
| SIP | A 401 response can start IMS AKA. Check the subsequent REGISTER result and accepted lifetime. SIP 403 means the registrar refused the request. |

An HTTPS administrator can read a page with `GET /api/v1/vowifi-lines/{id}/log`. The response includes `first`, `last` and `total`. Use the value of `first` as `before` to get earlier events. Use the value of `last` as `after` to get later events. Use `GET /api/v1/vowifi-lines/{id}/log.txt` for the full text file.

The worker saves events with state and lease updates. An abrupt worker exit can lose events since the previous update. Schema 68 preserves the events saved in schema 67. Events that the previous version discarded cannot be recovered.

The log and TXT file exclude subscriber identities, authentication data, secret keys, APDUs, raw packets and SIP headers.

## Protocol scope and acceptance

The integration uses the home ePDG naming format in 3GPP TS 23.003, UICC applications in TS 31.102 and TS 31.103, untrusted non-3GPP access in TS 24.302 and TS 33.402, and IMS registration and security in TS 24.229 and TS 33.203. The [native stack](../goipcore/ims/) implements the registration path. Operator acceptance and standards certification remain open.

| Layer | Supported profile |
|---|---|
| UICC | USIM with EF_AD and optional ISIM identities. The SIM provides separate authentication results for EAP and IMS. |
| IKEv2 | RFC 7296, MODP group 14, AES-CBC, SHA-256 or SHA-1, certificate authentication and inbound encrypted fragments (RFC 7383). |
| EAP | Full EAP-AKA and EAP-AKA prime (RFC 4187 and RFC 9048), identity, synchronization and protected success. |
| IPsec | ESP tunnel with AES-GCM or AES-CBC. IPv4 inside the tunnel. The ePDG must supply an IPv4 P-CSCF. |
| SIP | UDP REGISTER with AKAv1-MD5 and IPsec transport. AES-CBC or null encryption with HMAC-SHA-1-96 inside the encrypted tunnel. Contact refresh and registration event subscription. |

The worker uses the first supplied IPv4 proxy. IPv6-only networks, SIP over TCP, EAP fast reauthentication and IKE SA rekey are outside this profile. If the ePDG requests an unsupported SA update, the line stops. Check the session before you register again.

For each admitted source, verify the identity check, ePDG authentication, IPsec tunnel, SIP registration response, renewal, loss of the source and local disconnect on an authorized lab network. Check that the original GoIP line can use the SIM after release. Record stage names and results only. Keep card data, APDUs, session keys and SIP authentication fields out of reports.
