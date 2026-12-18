# VoWiFi lines and IMS registration

Use the HTTPS portal with an administrator account on the PostgreSQL installation. A VoWiFi line is a virtual user equipment (UE) instance. It uses the network connection of the server. It does not use a GoIP modem, a PDP context or a gateway port.

**Use an authorized test subscription with Wi-Fi Calling provisioned by the operator.** Registration can change where the operator sends calls and SMS. This feature manages registration only. It does not provide voice, emergency calling or an SMS inbox on the virtual line. Do not rely on the line for these services.

## Prepare the server

1. [Upgrade the native installation](NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation) to schema 64 or later. You can create lines and reserve SIMs without an IMS client.
2. Get the original `vowifi-ims-pure-java-v2.13.83-step18-java17.jar` from the supplied step18 bundle. Transfer it privately to `/root/` on the server. The repository and the wheel do not contain this client. Use only a trusted copy that you are authorized to run. The Java process runs under the service account and handles subscriber and session data. The adapter depends on this exact build. A checksum identifies the build and does not establish trust.
3. Check that the host can resolve the home ePDG name. Permit outbound IKEv2 and IPsec NAT traversal (UDP 500 and 4500) and return traffic. Check the system clock and Java certificate trust. Keep strict ePDG authentication enabled.
4. Run these commands as root for SoftSIM.

   ```bash
   cd /srv/opengoip &&
   bash deploy/enable-vowifi.sh /root/vowifi-ims-pure-java-v2.13.83-step18-java17.jar &&
   systemctl is-active opengoip-vowifi.service &&
   curl -fsS http://127.0.0.1:8080/ready
   ```

The installer checks SHA-256 `102d7cbe164656bb5b6da30fb962910d7133653629401496f2da7e7f82de3da2`. It checks the Java adapter with a JDK (17 or later). It installs the default headless JDK if the compiler module is absent. It puts the client in `/opt/opengoip/vowifi/client.jar` and enables the SoftSIM worker. Installation does not register a SIM.

## Select the SIM source

* **SoftSIM** requires an enabled USIM profile with the correct home MNC length and a working credential vault. The card engine commits AKA sequence state before it returns the response. The Java client does not receive Ki or OPc.
* **SIM Bank** requires a connected SMBT32 slot on native TCP or encrypted TCP with a T=0 USIM. Enable only the approved slot Wire IDs. For example, if the slot has Wire ID `128`, append `128` to the installer command. Use commas between multiple IDs. This replaces the list in `/opt/opengoip/vowifi/slots.json`. With no second argument, the installer preserves an existing list. The default list is empty. The Remote SIM listener reads the list every 10 seconds. To disable the bank worker, disconnect the virtual lines and replace the contents of that file with `[]`.
* **PC/SC** requires the updated [broker and reader agent](PCSC_AGENT_LAB_EN.md#enroll-and-connect-the-agent). Install the client on the broker host. Add `--vowifi` to the existing `python -m goipcontrol.pcsc_service serve` command. Keep the existing mutual TLS settings. Use a private, available port. Enroll the agent and identify the current card first. The reader needs exclusive access and support for a warm reset. Both ends must support lease renewal.

Use a card that can perform USIM AKA and does not require PIN entry. A GSM-only SIM cannot complete IMS authentication. A card label or a readable ICCID alone does not establish compatibility. The worker checks the profile against the assigned identity before it contacts the operator.

## Register and disconnect

1. Release any GoIP assignment and wait for the SIM session to end. In **Devices → VoWiFi lines**, select **Add line**. Use a unique name.
2. Select **Assign SIM** and select a free card. This reserves it until you use **Release SIM**. A GoIP line or another virtual line cannot use it at the same time.
3. Check that the worker for the selected source is online. Select **Register**, then confirm **Register with IMS**. The worker uses the card profile to check the home ePDG name, starts IKEv2, authenticates the IPsec tunnel and sends SIP REGISTER through the first available P-CSCF. Closing the browser does not stop the worker.
4. Check the **IMS status** column. **Reading the SIM**, **Connecting to the ePDG**, **Authenticating the tunnel** and **Registering with IMS** are intermediate states. Only the client's confirmed IMS registration sets **Registered**. The service readiness note is a separate observation. The client maintains and refreshes the session.
5. Select **Disconnect** to stop the local session. Wait for **Idle** before you release the SIM. Closing a tunnel does not confirm immediate removal of the operator registration. The registration can remain until its expiry.

If the worker reports **Failed**, check the specified stage. Check the slot list, reader identity, PIN state, DNS, operator entitlement and certificate trust as applicable. If the operator requires an equipment identity (IMEI or IMEISV), registration stops. A virtual line has no equipment identity.

If the result is **Unknown**, check the operator session before another attempt. The service does not automatically retry an interrupted registration or an uncertain card command. Loss of the card, reader session or worker lease invalidates the session. A restore does not resume a live registration.

## Protocol scope and acceptance

The integration uses the home ePDG naming format in 3GPP TS 23.003, UICC applications in TS 31.102 and TS 31.103, untrusted non-3GPP access in TS 24.302 and TS 33.402, and IMS registration and security in TS 24.229 and TS 33.203. The external client implements the network exchanges. This integration does not certify conformance or operator support.

For each admitted source, verify the identity check, ePDG authentication, IPsec tunnel, SIP registration response, renewal, loss of the source and local disconnect on an authorized lab network. Check that the original GoIP line can use the SIM after release. Record stage names and results only. Keep card data, APDUs, session keys and SIP authentication fields out of reports.
