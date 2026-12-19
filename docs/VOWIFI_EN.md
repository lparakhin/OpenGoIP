# VoWiFi lines and IMS registration

Use the HTTPS portal with an administrator account on the PostgreSQL installation. A VoWiFi line is a virtual user equipment (UE) instance. It uses the network connection of the server. It does not use a GoIP modem, a PDP context or a gateway port.

**Use an authorized test subscription with Wi-Fi Calling provisioned by the operator.** Registration can change where the operator sends calls and SMS. This feature manages registration only. It does not provide voice, emergency calling or an SMS inbox on the virtual line. Do not rely on the line for these services.

## Prepare the server

1. Disconnect any active VoWiFi lines. [Upgrade the native installation](NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation). Use the same certificate mode as before. This update keeps schema 64, line assignments and the bank slot list.
2. Check that the host can resolve the home ePDG name to a public IPv4 address. Permit outbound IKEv2 and IPsec NAT traversal (UDP 500 and 4500) and return traffic. Check the system clock and system certificate store. The worker verifies the ePDG certificate, host name and signature before it sends an AKA challenge to the SIM.
3. Check the service and database.

   ```bash
   systemctl is-active opengoip-vowifi.service
   curl -fsS http://127.0.0.1:8080/ready
   ```

The native installation includes the IMS stack and the SoftSIM worker. There is no separate client to upload. OpenGoIP does not start Java or load the earlier JAR. An upgrade leaves any previously supplied files on disk. Check the service before you retire old files. Installation does not start registration. Each registration uses a connected UDP socket. The worker does not change host routes or require IPsec administration privileges.

## Select the SIM source

* **SoftSIM** requires an enabled USIM profile with the correct home MNC length and a working credential vault. The card engine commits AKA sequence state before it returns the response. The network stack receives the session keys and response. Ki and OPc stay in the card engine.
* **SIM Bank** requires a connected SMBT32 slot on native TCP or encrypted TCP with a T=0 USIM. Enable only the approved slot Wire IDs. For example, to enable two slots with Wire IDs `101` and `128`, run the following command as root.

  ```bash
  cd /srv/opengoip && bash deploy/enable-vowifi.sh 101,128
  ```

  The command replaces the list in `/opt/opengoip/vowifi/slots.json`. The list is empty on a new installation. The Remote SIM listener reads the list every 10 seconds. To disable the bank worker, disconnect its virtual lines and run `bash deploy/enable-vowifi.sh off`.
* **PC/SC** requires the updated [broker and reader agent](PCSC_AGENT_LAB_EN.md#enroll-and-connect-the-agent). Update OpenGoIP on the broker host. Add `--vowifi` to the existing `python -m goipcontrol.pcsc_service serve` command. Keep the existing mutual TLS settings. Use a private, available port. Enroll the agent and identify the current card first. The reader needs exclusive access and support for a warm reset. Both ends must support lease renewal.

Use a card that can perform USIM AKA and does not require PIN entry. A GSM-only SIM cannot complete IMS authentication. The worker checks the USIM service table before it uses the MNC length from EF_AD. If the card cannot supply this value, set the correct length in the subscription data for the current identity. A card label or a readable ICCID alone does not establish compatibility. The worker checks the profile against the assigned identity before it contacts the operator.

## Register and disconnect

1. Release any GoIP assignment and wait for the SIM session to end. In **Devices → VoWiFi lines**, select **Add line**. Use a unique name.
2. Select **Assign SIM** and select a free card. This reserves it until you use **Release SIM**. A GoIP line or another virtual line cannot use it at the same time.
3. Check that the worker for the selected source is online. Select **Register**, then confirm **Register with IMS**. The worker uses the card profile to check the home ePDG name, starts IKEv2, authenticates the IPsec tunnel and sends SIP REGISTER through the first available P-CSCF. Closing the browser does not stop the worker.
4. Check the **IMS status** column. **Reading the SIM**, **Connecting to the ePDG**, **Authenticating the tunnel** and **Registering with IMS** are intermediate states. The worker sets **Registered** after a protected SIP 200 response with a valid lifetime. The service readiness note is a separate observation. The worker checks tunnel liveness without a SIM operation. It refreshes registration before expiry.
5. Select **Disconnect** to request deregistration and close the local tunnel. Wait for **Idle** before you release the SIM. Closing a tunnel does not confirm immediate removal of the operator registration. The registration can remain until its expiry.

If the worker reports **Failed**, check the specified stage. Check the slot list, reader identity, PIN state, DNS, operator entitlement and certificate trust as applicable. If the operator requires an equipment identity (IMEI or IMEISV), registration stops. A virtual line has no equipment identity.

If the result is **Unknown**, check the operator session before another attempt. The service does not automatically retry an interrupted registration or an uncertain card command. Loss of the card, reader session or worker lease invalidates the session. A restore does not resume a live registration.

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
