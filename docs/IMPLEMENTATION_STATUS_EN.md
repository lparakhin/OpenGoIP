# Development stage status

[Schema 140](stage_reports/15_RESULT_EN.md#ims-packet-archive-and-mms-retrieval)
adds [packet downloads and MMS retrieval](VOWIFI_EN.md#inspect-ims-packets-and-retrieve-mms)
for HTTPS portal administrators. Retrieval requires a trusted public MMSC
origin for the SIM. The [MMS audit](MMS_GATEWAY_AUDIT_EN.md) covers 52
gateway images and explains the limits of the native SMS Server path.
MMS sending and private MMS APN access remain unavailable.

[Schema 139](stage_reports/15_RESULT_EN.md#ims-service-messages-and-usim-downloads)
adds [binary IMS downloads](VOWIFI_EN.md#binary-ota-sms-and-proof-of-receipt)
for an authorized physical USIM. The inbox includes service indications and
delivery reports. Carrier and physical USIM tests remain open.

The [SIP and SMS follow-up](stage_reports/15_RESULT_EN.md#sip-sequence-restart-and-compressed-ims-sms)
uses schema 138. A gateway can restart CSeq with its original Call-ID after
it answers a fresh challenge for the current withdrawal. The IMS worker reads
compressed text after assembly. Authorized users can also read recovered
single-part messages in the archive. Existing equipment needs no firmware
change for these server features. Physical gateway and carrier tests remain open.

[Schemas 137 and 138](stage_reports/15_RESULT_EN.md#resource-monitoring-registration-checks-and-second-review)
add console recovery and a five-minute limit on initial GoIP USSD transmission.
For a sign-in left unconfirmed by an older release, verify the login and select
**Resume monitoring** once per device. The [second review](REVIEW_2026_12_30_EN.md#second-review)
covers media continuity, SIP opt-in, shared WAV files and compressed SMS.
Gateway registration checks run without an open line panel. Hardware verification remains open.

[Schema 136](stage_reports/15_RESULT_EN.md#repository-review-follow-up) adds
per-call withdrawal after SIP deregistration. Schemas 134 and 135 add GoIP
message deadlines, malformed text storage and bounded replay history. See the
[review results](REVIEW_2026_12_30_EN.md) for IMS and voice recovery limits.
No device or carrier acceptance is implied.

[Schema 133](stage_reports/15_RESULT_EN.md#sip-provisioning-and-line-controls) adds
[automatic SIP settings](DEVICE_AUTO_PROVISION_EN.md#automatic-sip-settings) for GoIP gateways.
Administrators can select incoming calls, IVR keys and recording in the
[line panel](INBOUND_VOICE_EN.md#automatic-sip-setup-from-the-portal).
The upgrade keeps existing profiles unchanged. Device acceptance remains open.

[Schema 132](stage_reports/15_RESULT_EN.md#inbound-gsm-voice) adds an optional
[inbound GSM voice service](INBOUND_VOICE_EN.md) for physical GoIP lines on the
device VPN. The UDP and PostgreSQL tests passed. Verify the
[SIP and RTP paths](VOICE_FIRMWARE_EN.md) on the installed firmware before service use.
Outbound SIP calls, general routing and voice billing remain outside this release.

[Schema 131](stage_reports/13_RESULT_EN.md#automatic-gateway-settings) adds
[Long Command and SMS Server](DEVICE_AUTO_PROVISION_EN.md#automatic-gateway-settings) to new
gateway profiles in the portal. Existing profiles keep their service selection.
Check the download and the registrations on the equipment. The API reports the configured
accounts and the last accepted SMS Server registration separately.

[Schema 130](stage_reports/13_RESULT_EN.md#automatic-pcsc-verification) tests a PC terminal
on its first HTTPS reader binding to an eligible gateway. Read the
[line flags](EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding) before binding.
Only a live T=0 exchange and a matching new gateway report can save a group profile.
The server keeps manual profiles and the mTLS agent path. A deployment still needs real devices
to confirm physical timing and cellular service.

[Schema 129](stage_reports/13_RESULT_EN.md#automatic-device-profiles) selects
[provisioning templates](DEVICE_AUTO_PROVISION_EN.md#automatic-selection-from-device-status)
from authenticated gateway and bank reports. The PC/SC path can use an existing matching
hardware test automatically. The portal and external API show the effective choice.
The update leaves firmware, service credentials and manual templates in place.

[Schema 128](stage_reports/13_RESULT_EN.md#external-clients-and-pc-terminals) adds a dedicated
[Bearer contract](openapi-external.json) and an [integration guide](EXTERNAL_DEVELOPER_API_EN.md).
The portal can issue and revoke application tokens. External clients can monitor devices,
manage bindings, read SMS, USSD and call events, and supply a card from an HTTPS terminal.
Each PC owns its reader. [Trusted terminals](EXTERNAL_DEVELOPER_API_EN.md#share-one-token-across-trusted-terminals)
can use one exchange token at the same time. Each agent has its own source and session.
The gateway uses Remote SIM with Long Command. A matching tested T=0 profile is mandatory.
The tests use isolated PostgreSQL schemas and simulated hardware. Physical reader,
gateway and wide-area network tests remain open.

The [operations overview](stage_reports/12_RESULT_EN.md#live-routes-and-home-network-rules)
shows current SIM routes, home and serving countries, and registration counts.
The [network rules](NETWORK_ROAMING_EN.md#match-the-current-network) use a fresh
serving PLMN and the current IMSI for the roaming badge, subscription activity
and automatic PDP checks. The change uses schema 127. It does not require a
firmware update.

[Schema 127](stage_reports/15_RESULT_EN.md#modem-poll-timing-and-gateway-settings)
adds a short forecast for each registered GoIP modem. The server can read and
verify the operator setting for each port and the common GPRS flag on the
seven current gateway images. See the [setup procedure](GS_AND_MODEM_AT_REFERENCE_EN.md#gateway-radio-settings).
A firmware poll or event can still start outside the predicted interval.
Hardware acceptance remains open.

[Schema 126](stage_reports/15_RESULT_EN.md#independent-modem-queues) assigns a separate
AT queue to each modem. The server can check several lines on one GoIP at the same time.
A gateway command holds only its own modem. A whole-device restart still requires
all lines to be idle. The server checks the SMS Server endpoint for each line.
The tests use simulated modems. Physical acceptance remains open.

[Schema 125](stage_reports/15_RESULT_EN.md#gateway-at-activity-and-sim-checks)
keeps a short record of gateway commands during an AT session. The server waits
when the gateway uses the channel. The line panel groups SIM Toolkit and FPLMN
under **SIM card**. The mixed modem test covers all eight command profiles.
Physical acceptance is still open.

[Gateway radio checks](GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks) now use
one AT session per modem and preserve separate registration, packet, toolkit and SIM
file results per line. Schema 124 adds recovery after listener and device restarts.
The [stage 15 report](stage_reports/15_RESULT_EN.md#gateway-radio-state-after-restart)
covers the eight modem profiles on a simulated gateway. Physical acceptance remains open.

[OGIP009](OGIP009_BENCH_EN.md) corrects the final line of the GST1610 monitoring command.
The library accepts three pinned DSP variants and the portal warns about the earlier GST1610
scripts. QEMU verifies the process exit and the counters on all eight selected laboratory images.
Physical boot and service acceptance remain open.

[OGIP008](OGIP008_LIVE_STATUS_EN.md) repairs the GoIP-1 and SMBT-32 resource command and supplies
the current CCP length to all eight local web interfaces. The portal distinguishes incomplete
counter output from missing firmware support. Hardware verification remains open.

Schema 123 adds [PDP and EF_FPLMN reads after registration](GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks).
The home IPv4 default applies to each admitted modem. Explicit preferences take priority.
A short gap in the [operator label](NETWORK_ROAMING_EN.md#check-roaming-in-goip-lines)
preserves the voice registration. See [stage 15](stage_reports/15_RESULT_EN.md#status-after-registration)
for verification and outstanding hardware checks.

The [resource monitor](NATIVE_DEPLOYMENT_EN.md) can recover from incomplete status pages and
interrupted readings on supported gateways and SIM banks. The [serving network view](NETWORK_ROAMING_EN.md#serving-network-on-a-device-card)
uses the same operator and PLMN evidence across the portal and notifications.
See [stage 15](stage_reports/15_RESULT_EN.md#monitoring-recovery-and-serving-networks) for the limits of the tests.
The monitoring change used schema 122 and the existing firmware.

Schema 122 adds [per-line modem profiles](GS_AND_MODEM_AT_REFERENCE_EN.md#per-line-modem-profiles)
for GHSFVT, GST1610 and GS gateways. A new gateway firmware version can clear the fixed profile.
A current modem report restores the eligible operator, packet data, BCCH and SIM Toolkit functions.
[Stage 15](stage_reports/15_RESULT_EN.md#per-line-modem-profiles) lists the simulated checks and the hardware limits.

[Manual operator selection](GS_AND_MODEM_AT_REFERENCE_EN.md#forbidden-networks-on-sim-fplmn)
uses strict manual mode. Administrators can request a forbidden network and inspect or clear EF_FPLMN.
The radio worker checks the selected network and registration separately. Offline tests cover simulated
gateway traffic and virtual cards. Physical modem access and carrier acceptance remain open. Schema 121 is unchanged.

[Resource monitoring](NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources) resumes after a verified
gateway or SIM Bank firmware change if it was active and the new version supports the readings.
The same registration and login must still apply. The bank waits for a new successful check.
A manual stop remains in effect. The change uses the existing schema 121.

[OGIP007](OGIP007_MPPE_EN.md) adds MPPE-128 to GoIP-1 68-2, 68-9, 68-10 and all three supported GST1610
70-19 variants. GoIP-1 68-11 and SMBT32 retain their OGIP006 clients. The server recognizes all eight
files and retains the existing negotiation policy. The GST upgrade changes both APP and BASE.
The isolated ARM tests cover the clients and the server PPP state machine. Hardware tests remain open.

[Schema 121](../goipcontrol/migrations/121_resource_history.sql) adds seven days of resource history and
reopens a status check after a firmware change on a matching gateway. The authenticated report can restore
read-only SIMTEST checks. The [eight OGIP006 lab builds](OGIP006_MONITORING_EN.md) add VPN details and
flash counters. The server and chart also support CPU and RAM readings from earlier monitored versions.
The ARM fixtures cover the bank and four GoIP-1 clients. Physical validation remains open.

[SMBT32 OGIP005](../FW/OGIP005-SMBT32/TESTS.md) adds MPPE-128 negotiation to the OGIP003 SIM Bank build.
The operator reported an online bank with MPPE-128 and an NTP request after the update. The portal still
showed the stock firmware. A current bank status page must confirm the release. All-slot operation,
repeated reconnection and rollback still need hardware tests.

[Migration 120](../goipcontrol/migrations/120_bank_identity.sql) lets the bank monitor retain its login and
slot history across a verified SMBT32 firmware change. [Bank resources](NATIVE_DEPLOYMENT_EN.md#refresh-an-smbt32-after-an-update)
remain opt-in. **Assign SIM** shows the line position and gateway capacity, for example **line 1 of 4**.
[VoWiFi recovery](VOWIFI_EN.md#automatic-recovery-after-a-restart) waits for a temporarily detached SIM and
checks the original assignment before a new registration.

[OGIP005](REGIONAL_FIRMWARE_LAB_EN.md) skips regional profile selection for radio operation in four GoIP-1 and three GST lab builds.
The service still checks the saved Remote SIM switch and LAN. The server recognizes these builds for identity and optional monitoring.
The native installer imports [eight OGIP005 files in six releases](../FW/README.md#ogip005-laboratory-releases).
The [field report](REGIONAL_FIRMWARE_LAB_EN.md#goip-1-68-11-field-observation) confirms one GoIP-1 68-11 boot,
an online MPPE-128 session and an NTP request. Registration, recovery and the other boards still require tests.

The [firmware guide](FIRMWARE_ARCHITECTURE_EN.md) covers all four hardware families and the known regional controls.
The [68-11 OGIP004 component test](GOIP1_MPPE_LAB_EN.md) verified MPPE-128 against OpenGoIP in ARM emulation.
The server recognizes this exact version for same-device updates and optional resource readings.
OGIP004 stays outside the library. Neither release adds permission to restart a line.

[Schema 118](../goipcontrol/migrations/118_firmware_recovery.sql) supports a temporary
[firmware recovery link](NATIVE_DEPLOYMENT_EN.md#recover-a-gateway-behind-nat) for one router address.
The installer imports four original GoIP-1 packages and two [OGIP003 lab builds](../FW/OGIP003-GoIP1/TESTS.md).
A fresh authenticated report can update the version on the same gateway. The server blocks downloads over
PPTP for GoIP-1 images that lack a known client or still need VPN tests.
[Stage 15](stage_reports/15_RESULT_EN.md#goip-1-firmware-recovery) lists the evidence and hardware limits.

Chromium and the virtual GoIP-4 with an M26 modem passed the [operator and PDP checks](stage_reports/15_RESULT_EN.md#operator-reports-and-pdp-activation). Tests on physical gateways are still pending.
Opening a GoIP line shows the stored operator and BCCH settings. Select **Read radio settings** for a new check.
[Stage 15](stage_reports/15_RESULT_EN.md#operator-reports-and-pdp-activation) describes how the server matches a name to its numeric network code.
If the modem rejects activation with an empty APN, see [Check the APN after CME error 100](GS_AND_MODEM_AT_REFERENCE_EN.md#check-the-apn-after-cme-error-100).

[Packet data and GPRS](GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs) on GST GoIP-4, 8, 16 and 32 require a confirmed M26 on the selected port.
The server can activate IPv4 context 1 at home. Automatic activation in roaming requires permission for the current SIM assignment.
[Stage 15](stage_reports/15_RESULT_EN.md#gst-m26-packet-data-and-operator-selection) describes the simulated SoftSIM checks and the remaining hardware tests.

[Schema 117](../goipcontrol/migrations/117_modem_settings.sql) adds [radio settings after registration](GS_AND_MODEM_AT_REFERENCE_EN.md#radio-settings-after-registration).
On GoIP-1, 4, 8, 16 and 32 each modem uses its own AT session. The map can use a numeric serving PLMN with the current cell.
The [M26 menu](PHYSICAL_SIM_TOOLKIT_EN.md#use-sim-toolkit-in-goip-lines) temporarily enables external control when necessary.
See the [stage report](stage_reports/15_RESULT_EN.md#radio-settings-and-temporary-sim-toolkit-control) for the test limits.

[Schema 116](../goipcontrol/migrations/116_gst_m26_toolkit.sql) enables [SIM Toolkit menu reads](PHYSICAL_SIM_TOOLKIT_EN.md) for confirmed M26 ports on GST GoIP-4, 8, 16 and 32 gateways.
A cached menu alone is read-only. The [operator search](GS_AND_MODEM_AT_REFERENCE_EN.md) distinguishes background reports from scan results.
The [stage 15 report](stage_reports/15_RESULT_EN.md#gst-operator-scans-and-m26-sim-toolkit) lists firmware evidence and test limits. Physical modem verification remains open.

The current portal shows physical slot numbers in the bank card and [Summary routes](NOC_SUMMARY_EN.md).
The [map](NETWORK_ROAMING_EN.md#collect-observations) supports complete GSM cell reports on identified GST ports.
The radio worker assembles fragmented operator scans. These changes use schema 115.

Schema 115 moves the bank web login to **Device setup**. The [bank card](NATIVE_DEPLOYMENT_EN.md#monitor-simtest) shows Remote SIM connections, slot readings, reasons for a deferred SIMTEST activation and the time of each observation.
The upgrade keeps existing logins and automatic activation settings. It creates no one-time activation requests.
Physical bank checks remain open.

Schema 114 adds monitoring support for [SMBT32 4-10 OGIP003](../FW/OGIP003-SMBT32/TESTS.md).
This bank release removes four home MCC exclusions from local card processing. The installer imports the package
and its change log. Physical bank and network tests remain open.

Schema 113 extends [CPU and memory monitoring](NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources)
to matching GoIP-1 and SMBT32 OGIP002 laboratory builds. The firmware library shows the bundled change logs.
The [ARM results](../FW/OGIP002-5VT1310/TESTS.md) cover five packages. Physical testing remains open.

Schema 111 adds the private [firmware library](NATIVE_DEPLOYMENT_EN.md#serve-gateway-firmware).
Administrators can upload GoIP packages and enable temporary direct and PPTP downloads on TCP 3977.
Firmware installation stays under device control. Physical updates and live VPN transfers require hardware verification.

Schema 110 adds [Check PPTP](NATIVE_DEPLOYMENT_EN.md#check-pptp-on-a-multiport-gst-gateway) to the system log for supported GST gateways with 4, 8, 16 or 32 ports. The check saves process and route indicators without enabling GSM diagnostics. Confirmation on an installed gateway is pending.

The PPTP listener can close one stalled data session while LCP still responds. The firewall timer checks the GoIP monitor rule. Use the [15-minute VPS check](NATIVE_DEPLOYMENT_EN.md#check-pptp-on-goip-and-sim-bank) to compare tunnel uptime, Remote SIM reconnections and cellular reports. The [GoIP-4 test](stage_reports/15_RESULT_EN.md#gre-gaps-and-ppp-data-recovery) reproduced the counter gaps offline. The cause of the original gap on the device remains open.

The [PPP session](../goipcontrol/pptp_ppp.py) now completes IPCP before the server starts CCP for GoIP and SIM Bank. Both negotiations and MPPE remain mandatory. The [full client tests](stage_reports/15_RESULT_EN.md#ppp-startup-on-goip-and-sim-bank) include PPP negotiation and the control timers. Check the duration of each physical tunnel and the GSM state of each assigned line separately.

GoIP gateways and SIM Bank now use [one PPTP Echo procedure](NATIVE_DEPLOYMENT_EN.md#check-pptp-on-goip-and-sim-bank). Only a specific client disconnect near 120 seconds can enable a single repeat on the next connection. The [firmware tests](stage_reports/15_RESULT_EN.md#common-pptp-echo-procedure) cover GoIP-1, GST1610 and SMBT32. Tunnel stability on physical devices still needs verification.

The [PPTP listener](NATIVE_DEPLOYMENT_EN.md#check-a-multiport-gst-gateway) can complete a control message across the idle deadline. The [GoIP-1 and GST comparison](stage_reports/15_RESULT_EN.md#pptp-control-frames-at-the-idle-deadline) covers client timing and the effect of a tunnel restart on Remote SIM. The cause of the reported signal 11 remains open.

Schema 109 permits [bounded SIM recovery after a new module connection](REMOTE_SIM_REGISTRATION_EN.md#restore-a-physical-sim-assignment) on supported GST gateways with 4, 8, 16 or 32 lines. See [PPTP control checks](NATIVE_DEPLOYMENT_EN.md#check-a-multiport-gst-gateway) for the distinction between TCP delivery and a reply from the gateway.

The [SIM Bank slot list and dialog](NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory) can display the last saved ICCID for an occupied slot after a matching IMSI report. The API keeps the current report separate. See the [Scheduler comparison and field limits](stage_reports/15_RESULT_EN.md#scheduler-121-and-smbt32).

The [GoIP route indicators](NOC_SUMMARY_EN.md#read-the-indicators-on-a-goip-route) show current or previous roaming, GPRS attachment and an active PDP context. The dashboard uses existing reports. See the [Stage 12 checks](stage_reports/12_RESULT_EN.md#roaming-and-packet-data-on-sim-routes) for the limits of the field evidence.

The [line list and card](REMOTE_SIM_REGISTRATION_EN.md#check-a-gst-line-after-reconnection) can show the latest modem report while a Remote SIM exchange is pending. The [connection log](NATIVE_DEPLOYMENT_EN.md#goip-diagnostic-console) identifies selected A71 messages without Telnet. Schema 107 and hardware command behavior are unchanged. See the [field limits](stage_reports/15_RESULT_EN.md#modem-reports-before-sim-confirmation).

Schema 107 records the [RADMIN Telnet source](NATIVE_DEPLOYMENT_EN.md#collect-device-logs-over-radmin) separately from the web source. The gateway card identifies an address mismatch before login.

[Gateway restart controls](NATIVE_DEPLOYMENT_EN.md#restart-one-goip-modem) support an explicit C40 for an active SIM assignment, C61 for one modem and C60 for the entire gateway. The gateway log panel uses only the saved web admin login. See the [verification report](stage_reports/15_RESULT_EN.md#manual-gateway-restarts-and-gsm-log-capture) for device test limits.

Schema 106 adds detection of 32 physical lines. Supported GST gateways can use [SIMTEST and RADMIN GSM diagnostics](NATIVE_DEPLOYMENT_EN.md#collect-device-logs-over-radmin). The line card separates GSM reports from Remote SIM connectivity, card resets and modem control. The [Stage 15 report](stage_reports/15_RESULT_EN.md#gst-gateway-diagnostics-and-line-status) lists the equipment checks that remain open.

Administrators can [generate SMS Client IDs](GATEWAY_REGISTRATION_EN.md#generate-sms-client-ids) from one base ID and the two-digit physical line number. Existing lines keep their settings. **Device setup → Web login** is the only gateway form for the web login. Schema 105 is unchanged.

Schema 105 records the [physical gateway line count](NATIVE_DEPLOYMENT_EN.md#detect-physical-gateway-lines) from the first complete RADMIN status table. Schema 105 accepts 1, 4, 8 and 16 lines. An administrator can save the web login under **Device setup → Web login**. Select the equipment name to open its card. The gateway and SIM Bank lists group maintenance commands under **•••**. See [Stage 15](stage_reports/15_RESULT_EN.md#physical-gateway-lines-and-device-actions) for verification and field limits.

Administrators can [restart the running PPTP listener](NATIVE_DEPLOYMENT_EN.md#restart-the-pptp-listener) in **Platform → Device VPN** after confirmation. The restart disconnects all PPTP tunnels and clears temporary sign-in blocks. It preserves device accounts. Schema 104 is unchanged. Live verification is pending.

[Incoming IMS calls](VOWIFI_EN.md#incoming-ims-calls) use the UE client security association for protected UDP replies. IMS Log separates receipt, call storage and SIP responses. [Automatic recovery](VOWIFI_EN.md#automatic-recovery-after-a-restart) can verify an assigned SMBT32 card when the bank reconnects without either identifier. Schema 104 is unchanged. Live verification is pending.

Schema 104 adds a confirmed DH group preference for each home ePDG name and IPv4 address. [IKE_SA_INIT](VOWIFI_EN.md#check-an-ike_sa_init-reply) starts with the Step18 group 14 proposal set on a new endpoint. An explicit Notify 14 can trigger a new proposal set and a change of address before authentication. IMS Log lists the algorithms and retry decisions.

Schema 103 adds [slot diagnostics and gateway events](NATIVE_DEPLOYMENT_EN.md#compare-sim-bank-readings-with-gateway-events) to monitored SMBT32 banks. New gateway reports share the existing RADMIN read queue. Each comparison uses a physical slot and an assignment generation.

Schema 102 links [GoIP-1 GSM diagnostics](NATIVE_DEPLOYMENT_EN.md#goip-diagnostic-console) to the encrypted monitoring login on the same gateway. The start action accepts no credentials. An operator reported the `ctlcmd` command prompt on one gateway. Automated collection still needs hardware verification.

Schema 101 adds [device logs over RADMIN](NATIVE_DEPLOYMENT_EN.md#collect-device-logs-over-radmin). Administrators can enable a fixed log reader for a supported GoIP-1 or SIM Bank with a service shell. GoIP-1 also has a separate option for the supplier diagnostic console. The supplier guide covers multiport gateways. Live verification of the account and diagnostic output on the installed hardware is pending.

Schema 100 preserves cell attempts across operator label changes. Monitored GoIP-1 gateways and SMBT32 banks [compare automatic XML reads with native reports](NATIVE_DEPLOYMENT_EN.md#compare-xml-with-native-reports). The gateway panel separates Linux boot history from modem and Remote SIM activity and accepts [operator-reviewed log evidence](NATIVE_DEPLOYMENT_EN.md#identify-a-reboot). Device log collection requires separate service access. Live firmware validation remains open.

[Gateway sites and route status](NOC_SUMMARY_EN.md#find-a-gateway-on-the-map) use the same registration observation for each GoIP line. The [Telegram monitor](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) checks the current voice result before it closes an incident. A single LOGIN with no operator and no modem confirmation requires another report. Schema 99 is unchanged.

Schema 99 changes [gateway cell lookup](NATIVE_DEPLOYMENT_EN.md#enable-gateway-cell-lookup) to one request for each distinct serving cell during a registration. PostgreSQL notifies the worker after a relevant change. The worker has no periodic scan or retry timer. See the [event and duplicate checks](stage_reports/12_RESULT_EN.md#one-lookup-per-registration-and-serving-cell).

Schema 98 adds [live gateway routes and SIM operators](NOC_SUMMARY_EN.md#read-the-dashboard), UTC defaults and [optional gateway cell estimates](NATIVE_DEPLOYMENT_EN.md#enable-gateway-cell-lookup). External lookup requires explicit activation. The client passed offline protocol checks. The production endpoint still requires verification from the deployment network. See [Stage 12](stage_reports/12_RESULT_EN.md#live-routes-and-gateway-cell-locations).

The [operations console](NOC_SUMMARY_EN.md#locate-a-vowifi-line) shows separate GoIP and VoWiFi routes. It includes a time chart, gauges, a network event strip and a direct A4 snapshot download. See the [dashboard checks](stage_reports/12_RESULT_EN.md#vowifi-lines-and-operations-console).

The [operations dashboard](NOC_SUMMARY_EN.md#trace-a-registration-problem) shows the serving network, signal, gateway uptime, SIM Bank card reads, Remote SIM message counts and current IMS registrations. It uses schema 97. See the [display and data checks](stage_reports/12_RESULT_EN.md#operations-dashboard-and-print-layout).

[Telegram availability alerts](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) show the elapsed time, serving PLMN, confirmed voice roaming (**R**) and home SIM operator for GSM incidents. The [roaming checks](stage_reports/15_RESULT_EN.md#roaming-and-home-operator-in-telegram-alerts) cover loss and recovery on the same PLMN. The monitor checks the assignment generation and registration start time before it opens a GSM incident. This change uses schema 97. See the [monitor tests](stage_reports/15_RESULT_EN.md#telegram-availability-and-serving-network).

Schema 97 adds [modem write auditing and SMS priority](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation) and [ordered Telegram forwarding](INTEGRATIONS_EN.md#forward-all-incoming-sms-to-telegram). A [short gap between authenticated reports](NETWORK_ROAMING_EN.md) no longer schedules a new registration check by itself. See the [firmware evidence and tests](stage_reports/15_RESULT_EN.md#modem-writes-registration-gaps-and-telegram-order).

Schema 96 retains the [ePDG backoff deadline](VOWIFI_EN.md#automatic-selection-of-the-initial-ims-profile) for a VoWiFi assignment. The worker retransmits protected IKE requests, checks peer liveness and uses the MNC length for the current IMSI when EF_AD lacks the fourth octet.

Schema 95 adds [Force UDP for each VoWiFi assignment](VOWIFI_EN.md#choose-the-tunnel-transport). The administrator can copy a reported gateway IMEI or enter an IMEI or IMEISV. A confirmed IMS registration can supply the MSISDN. Current direct USIM reads take priority over older SIM Bank reports for that card. MO SMS can use the assigned SMS centre automatically. See the [verification report](stage_reports/15_RESULT_EN.md#vowifi-line-settings-and-sms-routing).

The [private IMS trace](VOWIFI_EN.md#collect-a-private-ims-trace) records host traffic, inner packets and initial REGISTER requests. A test can request ESP over UDP on one SIM Bank slot. The default source address and port match Step18. Schema 94 is unchanged. The [operator check](stage_reports/15_RESULT_EN.md#ims-capture-and-esp-transport) remains open.

The [Step18 REGISTER settings](VOWIFI_EN.md#step18-register-settings) cover the WLAN node ID, Via keep-alive offer, User-Agent and decimal SPI format. The worker checks the protected registration flow only after the proxy accepts the offer. Schema 94 is unchanged. The [operator check](stage_reports/15_RESULT_EN.md#step18-register-headers) is still open.

The [initial IMS REGISTER](VOWIFI_EN.md#check-the-initial-register) uses one UDP datagram for up to 1300 SIP bytes. Timer E repeats the transaction. If Timer F expires before the first challenge, the worker can try the next P-CSCF in the same tunnel. The IMS log shows the outbound packet sizes and fragment counts. No schema change is necessary.

Schema 94 adds a [per-line equipment identity](VOWIFI_EN.md#set-the-equipment-identity) to VoWiFi. A valid 3GPP DEVICE_IDENTITY request can accompany an EAP Request. The worker waits for network authentication before it responds. See the [Step18 comparison](stage_reports/15_RESULT_EN.md#ims-equipment-identity) for test coverage and the remaining operator check.

The [physical Remote SIM relay](REMOTE_SIM_REGISTRATION_EN.md#check-the-sim-bank-response) keeps a TCP slot connected while it receives authenticated bank traffic. The ATR and card wait measurements continue across keepalives. See the [Scheduler comparison and checks](stage_reports/15_RESULT_EN.md#renew-a-tcp-slot-on-bank-traffic). This change uses schema 93 without a new migration.

Schema 93 records [slot reconnections after IMS reset timeouts](VOWIFI_EN.md#check-the-sim-identity-before-dns). The IMS log compares home networks by source and shows [IKE_SA_INIT group negotiation](VOWIFI_EN.md#check-an-ike_sa_init-reply). The [stage report](stage_reports/15_RESULT_EN.md#ims-group-negotiation-and-slot-reconnection) describes the Step18 comparison and remaining operator checks.

Schema 92 lets administrators use the [gateway monitoring login](NATIVE_DEPLOYMENT_EN.md#monitor-simtest) for SIMTEST. The [stage report](stage_reports/15_RESULT_EN.md#shared-gateway-monitoring-login) describes the upgrade, checks and limits. SIM Bank settings stay separate.

Schema 91 separates [bank keepalives and card response times](REMOTE_SIM_REGISTRATION_EN.md#check-the-sim-bank-response). The line and slot dialogs show pending replies. The [stage report](stage_reports/15_RESULT_EN.md#separate-card-responses-from-bank-keepalives) lists the evidence and remaining equipment checks.

Schema 90 adds [SIMTEST monitoring](NATIVE_DEPLOYMENT_EN.md#monitor-simtest) for supported GoIP-1 gateways and SMBT32 banks. Automatic activation is off by default for each device. The [stage report](stage_reports/15_RESULT_EN.md#monitor-the-device-simtest-form) describes the firmware timers and the pending hardware checks.

Schema 89 adds [Remote SIM timing and slot diagnostics](REMOTE_SIM_REGISTRATION_EN.md#identify-an-idle-smbt32-slot). The physical relay allows a bank reconnect before it sends C90. The idle slot reader uses new bank reports to avoid extra file commands. Live registration stability still needs equipment verification.

The [PPTP time server](NATIVE_DEPLOYMENT_EN.md#set-the-time-on-pptp-devices) serves device requests at `10.243.84.1` on UDP 123. Device VPN shows the VPS clock state and the last request from each device. The [stage report](stage_reports/15_RESULT_EN.md#time-service-for-pptp-devices) covers firewall recovery, isolated packet tests and the pending hardware checks.

The [Device VPN account list](NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn) supports search and shows 20 accounts per page. Select a row to see its PPTP session, negotiated MPPE strength and last sign-in refusal. The [stage report](stage_reports/15_RESULT_EN.md#pptp-account-list-and-client-encryption-settings) covers client settings and the remaining equipment checks.

The native installer checks the [host firewall](NATIVE_DEPLOYMENT_EN.md#ports-and-certificates) even when it keeps PPTP active during an upgrade. A systemd timer checks the listener rules and the active VPN rules approximately once a minute. See the [verification results](stage_reports/15_RESULT_EN.md#restore-the-host-firewall-for-direct-and-pptp-connections).

Schema 88 supports [automatic TCP and UDP detection](REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp) for each enrolled GoIP line and SIM Bank slot. Mixed transport tests cover reset, ATR and card data. Administrators can edit masked and visible device credentials. An unchanged save preserves active sessions. Physical UDP tests remain pending.

Schema 87 stops [automatic registration and PDP checks](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation) when a registered Remote SIM endpoint reports a logout. Local tests cover G610 and M26. The [stage report](stage_reports/15_RESULT_EN.md#stop-automatic-checks-after-a-remote-sim-logout) records the remaining investigation into loss of registration.

[Telegram monitoring](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) identifies the affected service in GoIP alerts, recovery messages and status reports. GSM registration loss still requires 3 minutes of continuous observation. Gateway and channel connections retain the 2-minute delay. SIM Banks and slots retain the 30-second delay.

The [IMS worker](VOWIFI_EN.md#ims-log) can start one new IKE_SA_INIT exchange after a timeout on the only usable ePDG address. The log distinguishes a silent socket from datagrams that did not match the request. This change requires no migration. A live test with the operator remains open.

Schema 86 adds [one check after GPRS attachment](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation). [Native upgrades](NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation) preserve an unchanged active PPTP service. The portal separates gateway and slot connections and lists unmatched call endings separately. The relay can use [an existing ICCID read](REMOTE_SIM_REGISTRATION_EN.md#read-an-iccid-on-an-assigned-slot) on a busy slot. Local tests cover the changes. Live gateway and VPN checks remain open.

Schema 85 permits one new [free-slot identification cycle](REMOTE_SIM_REGISTRATION_EN.md#identify-an-idle-smbt32-slot) after a TCP reconnect and a 30-second wait for reports. The [IMS worker](VOWIFI_EN.md#check-the-sim-identity-before-dns) reports SIM Bank timeouts and can try another public ePDG address if the first exchange receives no response. Local checks use simulated peers. Hardware and operator acceptance remain open.

Schema 84 restores registration checks after a confirmed SoftSIM reconnect without a reset. A [confirmed GPRS failure](GS_AND_MODEM_AT_REFERENCE_EN.md#recovery-after-cme-error-148) can permit one extra IPv4 activation after two attachment reports. Verification with a physical gateway and the operator remains open.

Schema 83 shows [current SIM Bank reports](NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory) on the slot, card, summary and Telegram views. A partial report leaves the other identifier blank until the bank or a direct read confirms it. Confirmed SoftSIM assignments resume without an automatic modem restart. The line dialog distinguishes a new attachment report from the previous PDP check. Hardware acceptance remains open.

Schema 82 adds [incoming VoWiFi calls](VOWIFI_EN.md#incoming-ims-calls) to **Calls → Call history** and the existing Telegram SMS destinations. The worker signals ringing until the network ends the call or the session closes. It handles retransmissions and cancellation without a second alert. The tests use simulated IMS and Telegram services. Operator acceptance remains open.

[Incoming GoIP call alerts](INTEGRATIONS_EN.md#incoming-goip-call-alerts) use every enabled full SMS forwarding chat and topic. The first report that confirms the incoming direction queues the alert. The change uses the existing schema 81. Tests used a simulated gateway and Telegram API.

Schema 81 adds [GoIP call history](NATIVE_DEPLOYMENT_EN.md#read-the-goip-call-history) to **Calls**. The SMS Server listener saves authenticated GSM call reports. The portal shows direction, number, timing and hangup cause when available. Hardware verification remains open.

Schema 80 adds [GoIP-1 uptime monitoring](NATIVE_DEPLOYMENT_EN.md#monitor-gateway-uptime). The gateway list shows the latest counter and estimated boot time. The gateway details show the last 32 detected boots and the evidence for each event. Administrators can enable a read-only status check over RADMIN for each gateway. Verification on physical gateways remains open.

Schema 79 adds [IMS SMS assembly and decoding diagnostics](VOWIFI_EN.md#incoming-ims-sms). The worker saves the parts of an incoming text before it acknowledges them. It queues Telegram forwarding after assembly. Outgoing SMS uses GSM-7 when possible. The portal shows the encoding and part count. Live operator checks remain open.

The [Remote SIM relay](REMOTE_SIM_REGISTRATION_EN.md#restore-a-physical-sim-assignment) restores the same physical assignment without a modem restart. [PDP activation](GS_AND_MODEM_AT_REFERENCE_EN.md#read-and-change-contexts) requires current packet registration and attachment. The automatic check uses the current assignment. Live verification on G610 and M26 remains open.

Schema 78 adds [automatic identification of free SMBT32 slots](REMOTE_SIM_REGISTRATION_EN.md#identify-an-idle-smbt32-slot). The report interval is two seconds for a new card and 30 seconds for a connection change alone. **SIM Bank slots** shows the current ATR and the direct read result. The portal uses **Restart** for a manual reset and read. Live SMBT32 acceptance of the fallback is pending.

Schema 77 adds [automatic IMS recovery](VOWIFI_EN.md#automatic-recovery-after-a-restart) after an upgrade, a VPS restart or loss of the line worker. A worker checks the same assignment before it starts a fresh registration. The portal shows the earliest start time. A manual disconnect or database restore cancels recovery. The tests use simulated SIM sources and operator responses. Verification on a live VPS remains open.

Schema 76 adds [IMS details and a restart action](VOWIFI_EN.md#inspect-and-restart-one-line) to **VoWiFi lines**. The worker saves a single report for the active registration. Administrators can restart one assignment, including an interrupted session. The change preserves the SIM reservation and service mode. Live operator verification of the new controls remains open.

Schema 75 adds [VoWiFi SMS, USSD and dial tests](VOWIFI_EN.md#use-sms-ussd-and-calls) to the same portal forms and history as GoIP. New portal assignments enable services. Existing lines keep their previous mode until the administrator registers with services. Tests use synthetic SIP peers and PostgreSQL. Live acceptance with each operator remains open. The worker does not answer incoming calls or provide two-way audio.

The [VoWiFi worker](VOWIFI_EN.md#automatic-selection-of-the-initial-ims-profile) stores the last successful Auto profile for each home ePDG in PostgreSQL. Migration 074 uses prior successful runs when their logs are available.

The [IMS registration event subscription](VOWIFI_EN.md#check-the-registration-event-subscription) uses the network SIP identity when available. It requests 600000 seconds independently of the REGISTER lifetime. A field log confirmed protected UDP registration. Operator acceptance of the updated SUBSCRIBE remains open.

The [IMS log](VOWIFI_EN.md#check-the-protected-register-response) now identifies the protected REGISTER transport, response matching and discarded packets. The client can initiate a TCP connection inside the ePDG tunnel for a large request. Synthetic UDP and TCP tests cover the Step18 port combinations. Operator acceptance remains open.

The [current inventory](NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory) reflects the latest SIM Bank reports across the SIM list, summary, dashboard and CSV. A card can move between slots without taking another card's assignment. The portal checks for changes every 10 seconds on the visible SIM list, summary and slot pages.

For SIM Bank and PC/SC cards, the IMS worker automatically uses the IMSI read from the USIM when the ICCID matches the assignment. A different ICCID stops registration before DNS. The [IMS log](VOWIFI_EN.md#check-the-sim-identity-before-dns) compares the assigned, bank and USIM values for administrators. The slot inventory marks saved identifiers.

The [IMS log](VOWIFI_EN.md#check-eap-aka-timing-and-results) separates card processing, Challenge response preparation and ePDG reply time. The SIM Bank worker prepares the USIM on its reserved channel before IKE. Live timing and operator acceptance remain open.

The [IMS worker](VOWIFI_EN.md#epdg-authentication-mode) uses step18 interoperability mode for all operators by default. It checks certificate signatures when supplied. It requires the final EAP-MSK proof for the original responder identity before IPsec setup. Administrators can require certificate authentication before EAP.

The [IMS worker](VOWIFI_EN.md#automatic-selection-of-the-initial-ims-profile) checks the first error Notify in a protected IKE_AUTH response. The IMS log shows the decision to change profiles. **VoWiFi lines** and **SIM bindings** number current assignments from 1. Registration and log access use the permanent line ID.

VoWiFi supports [automatic recovery](VOWIFI_EN.md#recovery-after-a-tunnel-closes) after a confirmed tunnel deletion or exhausted liveness checks between REGISTER transactions. The delay is 10 seconds for deletion and 30 or 60 seconds for loss of contact. The worker permits one recovery attempt per 15 minutes. A peer rekey keeps the current registration. Live operator acceptance remains open.

The [IMS worker](VOWIFI_EN.md#automatic-selection-of-the-initial-ims-profile) uses nine step18 profiles for initial IKE_AUTH. The [IMS log](VOWIFI_EN.md#ims-log) identifies each profile and the selected profile after SIP registration. Tests cover the first request, early rejection and folded SIP responses. Live operator acceptance remains open.

The [IMS worker](VOWIFI_EN.md#protocol-scope-and-acceptance) answers ePDG requests to rekey the IKE SA and the ESP Child SA. It supports ECP groups 19 and 20, MODP group 14 and optional CA certificates for each home PLMN. The installer warns if the SoftSIM worker is inactive. Live operator acceptance remains open.

Schema 68 keeps all [IMS log](VOWIFI_EN.md#ims-log) events until SIM release by default. Administrators can enable daily cleanup by age. HTTPS administrators can inspect registration stages, verification results, IKEv2 Notify codes and SIP responses. **VoWiFi lines** shows 100 events per page and provides a complete TXT download. The upgrade keeps all events that schema 67 retained.

Schema 66 adds **VoWiFi line** to **SIM bindings → Assign SIM**. A new assignment creates a line and requests [IMS registration](VOWIFI_EN.md#register-and-disconnect). The server waits for the source and worker. The operator must confirm registration. A previously idle line stays idle after the upgrade.

Schema 65 adds [GPRS, PDP and assigned addresses](GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs) to **GoIP lines**. The first check after upgrade supplies the PDP status. The server verifies interrupted changes in a separate read-only AT session. The [stage report](stage_reports/15_RESULT_EN.md#line26-packet-service-and-assigned-addresses) describes the LINE26 test. Live modem acceptance is open.

Schema 64 introduced the native IMS service. OpenGoIP handles IKEv2, EAP-AKA, ESP and IMS registration. The [stage report](stage_reports/15_RESULT_EN.md#vowifi-lines-and-ims-registration) records the offline tests. Live network and physical reader acceptance remain open.

The VoWiFi selector includes free cards from all SIM Banks, enabled SoftSIM profiles and identified cards in connected PC/SC readers. The Remote SIM listener and the PC/SC broker start their own workers. The server no longer uses a separate VoWiFi slot list.

Stage 00 verified the stdlib/SQLite baseline. See the [gap matrix](BASELINE_GAP_MATRIX_EN.md) and [stage report](stage_reports/00_RESULT_EN.md) for the baseline checks and archive differences.

Stage 01 defined the [architecture decisions](ARCHITECTURE_DECISIONS_EN.md) and [application contracts](APPLICATION_CONTRACTS_EN.md). The [stage report](stage_reports/01_RESULT_EN.md) records the design inputs and regression checks.

Stage 02 added a FastAPI backend with PostgreSQL, migrations, a SQLite import, and compatible portal routes. See the [development guide](POSTGRESQL_DEVELOPMENT_EN.md) and [stage report](stage_reports/02_RESULT_EN.md). Production deployment and hardware admission are pending. Device requests remain in `waiting_adapter`.

The native installer checks the IPv4 certificate and HTTPS configuration before it stops the running OpenGoIP release. It reuses a valid Let's Encrypt certificate on upgrade. [Native deployment guide](NATIVE_DEPLOYMENT_EN.md#verify-the-installation)

A signed cookie gives a previously recognized browser its own sign-in limits. The audit log records username delays for attempts from unrecognized browsers. [Security guide](SECURITY_AND_REMOTE_ACCESS_EN.md#8-portal-sign-in-limits)

Stage 03 added sites, device profiles, SIM sources, and group permissions to PostgreSQL. A synthetic worker verifies durable attempts, leases, fencing, outbox events, and restart recovery. See the [inventory and jobs guide](INVENTORY_AND_JOBS_EN.md) and [stage report](stage_reports/03_RESULT_EN.md).

Stage 04 added native SMS and USSD codecs and a durable PostgreSQL ledger. Stage 15 connects the ledger to the native UDP listener. Schema 35 adds the GoIP-1 bench profile for gateway-generated multipart SMS and one-shot USSD. The listener saves authenticated incoming SMS and USSD notifications. Hardware acceptance remains pending. [Lab guide](SMS_USSD_LAB_EN.md) · [Stage report](stage_reports/15_RESULT_EN.md#goip-1-sms-and-ussd-bench-profile)

The portal checks each G610 and M26 USSD reply for menu options and input prompts. The user chooses each reply. A gateway response has no modem session indicator, so detection depends on the text. [USSD menu detection](stage_reports/15_RESULT_EN.md#automatic-ussd-menu-detection)

Administrators can use [Packet data / GPRS](GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs) on the [supported modem profiles](GS_AND_MODEM_AT_REFERENCE_EN.md#per-line-modem-profiles). The portal reads packet registration and attach status, edits APNs and switches individual PDP contexts. A field report shows an assigned IPv4 address on M26. Schema 63 adds automatic activation of context 1 at home, optional roaming and a persistent manual switch-off for the current assignment. See the [stage report](stage_reports/15_RESULT_EN.md#automatic-ipv4-on-g610-and-m26) for simulated tests and pending hardware checks.

The [PDP worker](stage_reports/15_RESULT_EN.md#pdp-recovery-after-a-goip-output-gap) can request one fresh report after an incomplete AT response. It never repeats a change after a lost reply. The line panel shows which command lost data. This change uses schema 63.

On eligible G610 and M26 lines, [automatic IPv4 activation](stage_reports/15_RESULT_EN.md#gprs-attachment-before-automatic-ipv4-activation) can request GPRS attachment once per registration. It verifies the packet service before it changes a PDP context. The portal distinguishes a modem error from an invalid reply. Live verification remains open.

The [M26 PDP check](stage_reports/15_RESULT_EN.md#m26-pdp-reports-and-edit-options) preserves confirmed states and addresses if the final query for supported types fails. It can recover one pair of plain context errors on a registered and attached modem. The portal shows separate times for the automatic check and the modem report. Hardware verification remains open.

Schema 62 adds an administrator warning for [SMS queue failures](INTEGRATIONS_EN.md#integration-history). The installer detects an existing PPTP socket before it validates device networks. The SMS Server reports unreadable credentials in **Device connections**.

The native SMS Server uses schema 61 to [check roaming](NETWORK_ROAMING_EN.md#check-roaming-in-goip-lines) once per continuous registration on idle G610 and M26 lines. See the [stage report](stage_reports/15_RESULT_EN.md#one-roaming-check-per-registration) for coverage and limits.

Schema 60 requires [device source networks](NATIVE_DEPLOYMENT_EN.md#device-source-networks) for public listeners. It protects incoming SMS from [Telegram processing errors](INTEGRATIONS_EN.md#integration-history) and adds integration history cleanup. Manual network selection permits automatic fallback. See the [stage report](stage_reports/15_RESULT_EN.md#relay-sms-and-integration-review) for test coverage.

Schema 59 adds a [read-only G610 STK check](PHYSICAL_SIM_TOOLKIT_EN.md#check-stk-support-on-a-g610). The first check starts when an administrator opens **SIM Toolkit** on a ready G610 line. The portal keeps the result for this physical SIM session. G610 menu selection remains unavailable.

Schema 58 adds [SIM Toolkit menus](PHYSICAL_SIM_TOOLKIT_EN.md#use-sim-toolkit-in-goip-lines) to **GoIP lines**. G610 can display observed physical card menus. M26 can also request a menu session and submit a confirmed choice when the modem and the current SIM agree. Live navigation on the installed modem builds remains unverified.

Schema 57 shows the [terminal profile](PHYSICAL_SIM_TOOLKIT_EN.md#terminal-profile-in-goip-lines) in **GoIP lines**. The panel reports SIM Toolkit capabilities from accepted downloads. Active menu control still requires a verified modem interface and a single terminal owner.

Schema 56 records [physical Multi-IMSI observations and SIM Toolkit evidence](PHYSICAL_SIM_TOOLKIT_EN.md). The portal and Telegram identify a physical card after two distinct IMSIs with the same ICCID. Active binding checks still use the expected identity. Interactive SIM Toolkit menus require further hardware evidence.

Schema 55 adds [detailed Telegram SMS, read-only fleet status and availability alerts](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts). The monitor waits for 3 minutes of continuous loss of GSM registration, 2 minutes for GoIP gateways and channels and 30 seconds for SIM Banks and slots. A gap of more than 30 seconds between checks restarts pending timers. The first confirmed online observation closes an open incident. The server queues a confirmed recovery before the incoming SMS for that line. The SIM inventory and Telegram share an updated offline MCC/MNC directory. Live Telegram and device tests remain pending.

Schema 54 extends the operator selection jobs from schema 48 to the GHSFVT-1.1-68-9 M26 profile. The G610 and M26 can search for an operator before registration after the gateway confirms the assigned SIM. Turning off **Automatic** starts a search. G610 uses GTBCCH and M26 uses QuecCell for BCCH. A BCCH scan or manual lock requires current GSM registration. [Radio settings](GS_AND_MODEM_AT_REFERENCE_EN.md#goip-1-radio-settings) · [Stage report](stage_reports/15_RESULT_EN.md#operator-selection-before-registration-on-m26)

Stage 05 added the RADMIN duplex codec, scoped PostgreSQL leases, and isolated reverse-web handling for synthetic devices. Stage 15 connects this path to the native TCP listener. [Lab guide](RADMIN_LAB_EN.md) · [Stage report](stage_reports/15_RESULT_EN.md)

Stage 06 added profile-specific network observations, operator resolution, and domain-specific roaming. The portal shows the scoped projection and CSV. See the [network guide](NETWORK_ROAMING_EN.md) and [stage report](stage_reports/06_RESULT_EN.md). Live telemetry and notification delivery remain pending.

Stage 07 added independent manager and native SIM sessions, synthetic binding reconciliation, and UDP and encrypted TCP framing. Stage 15 connects TCP and UDP, with or without RC4, to enrolled GoIP and SMBT32 device sessions. Hardware acceptance remains pending. [SIM lab guide](SIM_CONTROL_LAB_EN.md) · [Stage 07 report](stage_reports/07_RESULT_EN.md)

Stage 08 added SIMbank slot evidence, exclusive card leases, and native and T=0 card transport in the offline lab. The startup evidence matrix gives the bench procedures for unresolved modem behavior. [SIMbank lab guide](SIMBANK_LAB_EN.md) · [Stage report](stage_reports/08_RESULT_EN.md)

Stage 09 added a Windows and Linux PC/SC agent, mutual TLS enrollment, fenced reader leases, and an explicit T=0 bridge. The tests use a mock reader and an actual loopback TLS connection. Reader, driver, and gateway hardware admission remains pending. [PC/SC lab guide](PCSC_AGENT_LAB_EN.md) · [Stage report](stage_reports/09_RESULT_EN.md)

Stage 10 added the SoftSIM filesystem and T=0 provider, GSM-MILENAGE and USIM AKA, encrypted credentials and mutable files, and persistent SQN. Schema 32 adds scoped identifiers, editing, and removal. The native listener uses the enrolled Remote SIM TCP line and its data format to provide a local card. The operator confirmed a SoftSIM assignment and GSM registration on the G610 GoIP-1. The M26 exchange and cellular registration require hardware verification. [SoftSIM guide](SOFTSIM_LAB_EN.md) · [Automatic native SoftSIM](stage_reports/15_RESULT_EN.md#automatic-native-softsim) · [GHSFVT evidence](stage_reports/15_RESULT_EN.md#ghsfvt-switch-to-a-physical-sim-bank-slot)

Stage 11 added SIM Summary, correlated USSD and SMS balance observations, recurring activity policies, and typed call control in the PostgreSQL offline lab. The planner uses fresh network observations and the existing job services. The free call directory supports manual home and roaming entries and can use approved numbers from welcome SMS. Hardware call admission and carrier validation remain pending. [Subscription lab guide](SUBSCRIPTION_ACTIVITY_LAB_EN.md) · [Free call directory](FREE_CALL_NUMBERS_EN.md) · [Stage report](stage_reports/11_RESULT_EN.md)

The free call directory groups numbers by home operator and MVNO brand. Administrators can find operators by name or PLMN and set one number for all roaming networks from the operator page. [Free call directory](FREE_CALL_NUMBERS_EN.md)

Stage 12 added the TypeScript and React NOC Summary and common records tables. The PostgreSQL portal serves scoped metrics, a local site map, versioned layouts, and read-only wallboard sessions. The test fixture checks responsive layout in Chromium. The existing management forms use the same job and inventory services. Load acceptance and hardware admission remain pending. [NOC guide](NOC_SUMMARY_EN.md) · [Stage report](stage_reports/12_RESULT_EN.md)

The operations overview shows line, registration, and SIM route on the same row. Current gateway availability uses SMS, Remote SIM, and RADMIN evidence. The provider panel shows connected bank slots and ready SIMs separately. [NOC guide](NOC_SUMMARY_EN.md)

Stage 13 added group-scoped Bearer tokens, signed webhook delivery, and a durable event feed. The PostgreSQL portal accepts verified Telegram and email updates and shows SMS reply drafts that use the common job service. Synthetic provider tests verify retries, identity checks, and dispatch after revocation. Live provider admission remains pending. [Integration guide](INTEGRATIONS_EN.md) · [Stage report](stage_reports/13_RESULT_EN.md)

On the HTTPS Integrations page, administrators create and edit Telegram, email, and webhook connections for a selected device group. A separately scheduled integration worker processes queued tests and notifications. [Integration guide](INTEGRATIONS_EN.md#notification-connections)

Administrators can also [forward new incoming SMS from all lines to Telegram](INTEGRATIONS_EN.md#forward-all-incoming-sms-to-telegram). This separate connection requires approval for full SMS text. A dedicated worker sends queued tests and messages. Administrators can view the saved token, match a private chat with a short-lived command and check the test result in the portal. PostgreSQL and Chromium tests used a simulated provider. A live bot test remains pending.

Stage 14 added a FastAPI and PostgreSQL Compose deployment, private backup bundles, a restore exercise, aggregate operational metrics, and a redacted HTTP access log. The NOC groups expired transport observations by site. The benchmark records results for 20 synthetic gateways, 50 lines, 30 days of history, and five users. The Remote SIM test uses a synthetic controller and provider. Production capacity and hardware admission remain pending. [Runbook](RUNBOOK_EN.md) · [Stage report](stage_reports/14_RESULT_EN.md)

Stage 15 adds native listeners and encrypted credentials for SMS, RADMIN, and Remote SIM. The portal records the actual source IPv4 and port for device connections. The SMS receiver saves authenticated incoming messages. An admitted hardware profile enables native SMS and USSD dispatch. The native RADMIN broker serves device pages and standard forms on a separate HTTPS port. The SMBT32 status action reads slot presence, power, and available ICCID and IMSI values through RADMIN. The Remote SIM worker carries card data for an authorized TCP assignment. Local socket fixtures verify these paths. The GoIP-1 G610 (68-2) and M26 (68-9) profiles support dial tests. An acknowledgment confirms that the gateway accepted the request. Call completion on equipment remains unverified. [Stage report](stage_reports/15_RESULT_EN.md)

Schema 37 records the first card dispatch for a physical SIM Bank route. A new authenticated TCP session can recover an interrupted startup before that dispatch. The dashboard includes current CS registration and SIM binding evidence from the native gateway reports. [Stage report](stage_reports/15_RESULT_EN.md#physical-startup-recovery-and-summary-registration)

Schema 38 records when the server forwards the SIM Bank reset response to GoIP. The native worker can wait for a fresh report of the same card during startup. Hardware acceptance remains pending. [Stage report](stage_reports/15_RESULT_EN.md#sim-bank-identity-reports-during-startup)

The **SIM Bank slots** table, assignment form, and API use the same physical SIM assignment check. An eligible slot can be offline when the server saves the assignment. The relay waits for both authenticated sessions and evidence of the matching card. [Stage report](stage_reports/15_RESULT_EN.md#offline-physical-sim-assignment)

The GoIP line shows the saved ATR and the recent trace of its authorized card exchanges. The plain TCP listener can retain a partial GET RESPONSE block for the reviewed Long Command profile. [Stage report](stage_reports/15_RESULT_EN.md#physical-get-response-framing-and-trace-retention)

When an active bank slot becomes unavailable, the relay notifies the assigned GoIP session. The connection log includes authenticated SIM Bank state and identity report types. [Stage report](stage_reports/15_RESULT_EN.md#sim-bank-card-loss-and-gateway-notification)

Remote SIM moves an authenticated startup connection out of its pending quota. A bank slot starts relaying after A1. The loopback test covers 32 SMBT32 slots and a GoIP line at the same source address. [Stage report](stage_reports/15_RESULT_EN.md#native-tcp-admission)

The physical Long Command relay supports one eligible gateway repeat of A50 or of a file GET RESPONSE. The server keeps the exchange deadline and checks both authenticated connections. [Stage report](stage_reports/15_RESULT_EN.md#gateway-repeats-during-physical-sim-startup)

The operator can read recorded ATR and APDU bytes in the GoIP line dialog. The connection log identifies repeats held for TCP acknowledgment. The VPS report shows TCP closures on other slots of the same bank. The cause of the bank-side TCP failure in the December 4 exchange remains open. [Stage report](stage_reports/15_RESULT_EN.md#tcp-delivery-during-the-december-4-physical-sim-exchange)

The SMBT32 listener accepts 19-byte and 20-byte ICCID reports. The operator can compare the same slot check-in and card observation times across the associated inventory screens. [Stage report](stage_reports/15_RESULT_EN.md#slot-timestamps-and-smbt32-iccid-frames)

**Retry** can start a new physical assignment after a closed exchange with an unknown outcome. The previous job and trace remain available in history. Hardware verification remains open. [Stage report](stage_reports/15_RESULT_EN.md#manual-restart-after-a-closed-physical-exchange)

ICCID reports can contain 18 to 22 decimal digits and up to two trailing F characters. The physical EF.ICCID retains its 10-byte card format. [Stage report](stage_reports/15_RESULT_EN.md#iccid-card-file-and-text-report)

New physical SIM exchanges require recent authenticated traffic from the selected slot. The listener closes a silent SIM Bank slot socket after 35 seconds. The next authenticated TCP session can start a new physical exchange under the existing assignment rules. [Stage report](stage_reports/15_RESULT_EN.md#silent-smbt32-tcp-session-expiry)

The portal displays the full recorded hex in wrapped APDU rows and interprets known commands and status words. The interpretation uses the recorded command header, file ID, and status. [Stage report](stage_reports/15_RESULT_EN.md#readable-apdu-diagnostics)

An HTTPS administrator can read confirmed EF write payloads and the latest complete contents of updated SoftSIM files during the native relay run. These diagnostic payloads use the private runtime directory. [SoftSIM guide](SOFTSIM_LAB_EN.md#inspect-ef-writes)

SoftSIM reports the GSM and USIM file sizes in the card selection responses. The startup templates include EF_eMLPP and the packet location and key files. The SoftSIM details show the standard fields present in confirmed writes and identify the latest card session. [SoftSIM guide](SOFTSIM_LAB_EN.md#initial-files-and-evidence)

The USIM template includes EF_PL, EF_LI, and EF_ECC from the M26 startup trace. It also supplies local and global phone book references, legacy ADN, EXT6, and the CPHS flags from the later trace. The native fixtures read these files through Remote SIM. [Stage report](stage_reports/15_RESULT_EN.md#m26-phone-book-and-cphs-file-probes)

The USIM template supplies the EF_CFIS record from the next M26 trace. UICC directory responses report the disabled PIN1 state. File diagnostics distinguish a response length request from a rejection. [Stage report](stage_reports/15_RESULT_EN.md#m26-call-forwarding-file-and-directory-status)

Schema 49 preserves the first 128 SoftSIM exchange events for the current card reset. The VPS report combines this trace with recent events and shows the assignment outcome. [Stage report](stage_reports/15_RESULT_EN.md#preserve-the-m26-startup-apdu-trace)

Every SoftSIM supports both SIM and USIM in the lab and on an admitted native Remote SIM line. Schema 50 initializes missing AKA state on older GSM profiles. Schema 51 preserves the SQN maximum and tracks 32 sequence indices. Template revision 2 adds UICC channels and LTE and 5GS mobility files. [Card behavior and limitations](SOFTSIM_LAB_EN.md#modem-selection-and-authentication) The modem selects the application. Device connections distinguish preparation of the authentication result from the subsequent GET RESPONSE exchange. [Stage report](stage_reports/15_RESULT_EN.md#one-softsim-with-sim-and-usim)

The USIM accepts the terminal profile and reports the remaining PIN1 and PUK1 attempts. It supports short file identifiers and the GSM authentication context. The line APDU view shows the first 128 startup events and indicates a full IMSI read when the trace confirms it. Registration on the M26 still requires a new hardware test. [Stage report](stage_reports/15_RESULT_EN.md#m26-terminal-profile-and-pin-status)

The M26 read EF_IMSI in APDU14 and the gateway confirmed the assigned card. The next cellular report still showed no registration. The USIM supports the additional network file paths, SFI 0F and SFI 10, and STATUS with or without response data. The VPS report accepts `--softsim` with a line ID. [M26 report and next hardware check](stage_reports/15_RESULT_EN.md#m26-network-files-and-interrupted-command-data)

The HTTPS administrator view lists the file access attempts that reach SoftSIM in each of the latest three card sessions. It gives the full path, known file name and purpose, operation, attempt count, rejection count and last status word. The **Not found** filter shows missing SELECT targets. The portal identifies the GSM result and its retrieval separately. The administrator can download up to 512 APDU headers and results per session without command or response bodies. [File access diagnostics](SOFTSIM_LAB_EN.md#inspect-file-access) · [Session log](SOFTSIM_LAB_EN.md#inspect-the-apdu-sequence-for-a-card-session)

The SIM interface supplies EF.LP, EF.PL, EF.PNN, EF.OPL, EF.CFIS and the CPHS indicators, names and service table. The UICC interface shares the same paths under MF and DF.GSM. The short CPHS name under DF.GSM supports 8-byte and 10-byte reads. ADF.USIM has a separate 8-byte CPHS name and a separate EF.LI. The profile omits the administrative IDs `6F19` and `7F40` and the unspecified ID `7F66`. A missing SELECT target returns `94 04` on SIM and `6A 82` on UICC. [Files, initial data and access rules](SOFTSIM_LAB_EN.md#gsm-file-requests-in-sim15-and-sim18)

The UICC file control parameters identify each EF with an SFI or an empty tag `88`. SFI `02` selects EF.ICCID under MF and EF.LI under ADF.USIM. EF.DIR includes the USIM label. In SIM19 the M26 selected the seven-byte AID and read EF.IMSI. The trace contains no AUTHENTICATE command. Registration with these changes still needs a hardware test. [UICC command table and SIM19 results](stage_reports/15_RESULT_EN.md#uicc-class-00-compatibility-review)

UICC SELECT and STATUS now return EF_ARR references. The card supplies separate rules in MF, DF_TELECOM and ADF_USIM, plus MF power data and the local PIN2 status in the USIM branch. The trace from 15 December at 11:41 UTC predates these changes. The modem indicated application initialization but no authentication request reached SoftSIM in the trace. [Profile and test commands](SOFTSIM_LAB_EN.md#uicc-access-rules-and-directory-status)

New SMBT32 assignments refresh the selected slot and line TCP sessions. The listener sends a C92 enable to each newly authenticated SMBT32 slot. The APDU dialog identifies repeated complete SELECT requests. The physical SIM registration observed on the VPS still requires hardware verification with this sequence. [Stage report](stage_reports/15_RESULT_EN.md#smbt32-reconnect-on-a-new-fixed-assignment)

SoftSIM supports a configured default SMS service centre in EF_SMSP, writable EF_SMSS, and an empty writable GSM EF_BCCH. The native SoftSIM tests cover reading the configured record through Remote SIM. Actual outgoing SMS with this card configuration requires hardware verification. [Stage report](stage_reports/15_RESULT_EN.md#softsim-sms-parameters-and-gsm-startup-files)

The physical APDU trace identifies forwarded GET RESPONSE and default T=0 PPS repeats. At timeout the listener can show TCP acknowledgment results for the first send and the latest repeat. The cause of the bank-side interruptions remains open. [Stage report](stage_reports/15_RESULT_EN.md#physical-pps-delivery-after-reset)

A T=0 procedure byte keeps a recognized physical card exchange pending. The relay uses the later response to set the earliest time for a matching gateway report. [Stage report](stage_reports/15_RESULT_EN.md#split-select-and-the-gap-after-the-card-response)

The physical Remote SIM relay forwards authenticated A0 traffic with a periodically checked route in memory. It uses a bounded PostgreSQL connection pool for registration and route maintenance. Physical SIM registration on the VPS remains open. [Stage report](stage_reports/15_RESULT_EN.md#physical-apdu-forwarding-during-postgresql-writes)

An expired job lease no longer expires a live physical route. After a TCP interruption, a fresh bank session can start a new exchange on the same assignment. The physical relay uses the current route for A50 and peer type frames. [Stage report](stage_reports/15_RESULT_EN.md#physical-sim-recovery-and-control-frame-forwarding)

Established Remote SIM TCP sessions echo A1 before writing check-ins to PostgreSQL. A50 after a card response waits only for its route row. Physical recovery remains eligible after the third attempt. [Stage report](stage_reports/15_RESULT_EN.md#physical-reset-and-tcp-keepalive)

Established Remote SIM TCP sessions can echo A1 during a PostgreSQL outage. The plain TCP listener can continue at a verified frame boundary. A reconnecting gateway can use the current authorized bank session after a completed T=0 exchange and a fresh reset and ATR. [Stage report](stage_reports/15_RESULT_EN.md#remote-sim-keepalive-and-reconnect-recovery)

The optional native Device VPN runs the OpenGoIP PPTP, GRE, PPP, MS-CHAPv2, and stateless MPPE modules. It proposes 128-bit MPPE and supports the 40-bit mode requested by the GoIP legacy client. It uses Linux TUN interfaces for IPv4 traffic. An explicit disable setting remains in effect after an upgrade. It creates PPTP accounts from gateway and SIM Bank serial numbers and each device's own RADMIN password. An accepted RADMIN ID in the device serial number format also supplies the serial when the inventory field is empty. The page refreshes listener, account, PPP connection, and VPS firewall status automatically. It shows the startup error and reports when the Remote SIM sockets are ready. It displays the selected device's SIM Server settings for the VPN. The VPS restricts tunnel traffic to the device listeners and rate-limited IPv4 echo requests to the local PPP address. Hardware compatibility remains pending. [Installation procedure](NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn)

The native PPTP systemd units limit Linux capabilities to `CAP_NET_ADMIN` and `CAP_NET_RAW`. The installer loads TUN at installation and configures the OS to load TUN at boot. [Stage report](stage_reports/15_RESULT_EN.md#pptp-service-hardening)

The PPTP service limits new TCP connections and replaces a tunnel after a new successful login for its account. The PPP session checks tunnel liveness with LCP Echo. [Stage report](stage_reports/15_RESULT_EN.md#pptp-connection-limits-and-session-recovery)

The server waits 65 seconds before it probes an idle PPTP control connection with the observed GoIP start fields. This gives the gateway time to send its own 60-second probe. Other clients keep the 60-second server timer. [Stage report](stage_reports/15_RESULT_EN.md#pptp-control-echo-timing-for-goip)

The PPTP listener uses a dedicated non-root service account with network capabilities. Systemd limits its system calls, socket families, and devices. The listener limits the time before CHAP. It tracks repeated failures by IPv4 address and username and lets other accounts behind the same NAT authenticate. [Stage report](stage_reports/15_RESULT_EN.md#pptp-authentication-behind-nat)

The PPTP listener configures and closes TUN interfaces asynchronously. It limits frequent session replacements and reports both source addresses in Device VPN. [Stage report](stage_reports/15_RESULT_EN.md#pptp-tunnel-setup-and-replacement-rate)

Remote SIM, SMS Server, RADMIN, and Auto-provision use the PostgreSQL device-to-tunnel address assignment to verify PPTP sources. The host firewall restricts that source range on native device ports to PPTP interfaces. The listener permits 24 connections per source before authentication. [Stage report](stage_reports/15_RESULT_EN.md#pptp-device-source-policy)

The VPS firewall panel shows the status of both tunnel source rules while the PPTP listener is running or disabled. [Stage report](stage_reports/15_RESULT_EN.md#pptp-source-guard-status)

Device setup provides the Remote SIM, SMS Server, and RADMIN registration forms. SIM banks have Remote SIM and RADMIN. The Device & Auto-provision settings publish saved credentials and manage the serial number. [Stage report](stage_reports/15_RESULT_EN.md#device-setup-and-registration)

The Linux Remote SIM listener resets an expired bank TCP socket when output is pending. This discards the old data and lets the bank open a fresh session if the reset reaches it. The hardware result of the original selection remains open. [Stage report](stage_reports/15_RESULT_EN.md#pending-sim-bank-tcp-data-after-a-timeout)

SoftSIM can start a new card session after the gateway reconnects during read-only startup. An identity read, authentication, or update ends automatic startup recovery. **Retry** creates a fresh assignment for a closed SoftSIM exchange with an unknown outcome. [Stage report](stage_reports/15_RESULT_EN.md#softsim-recovery-after-a-read-only-startup)

The [SoftSIM APDU log](SOFTSIM_LAB_EN.md#inspect-the-apdu-sequence-for-a-card-session) can filter commands with errors and sequences that need review. The line trace also shows protocol notes. The text export keeps all retained rows, session command numbers and notes. [Stage report](stage_reports/15_RESULT_EN.md#softsim-apdu-protocol-notes)

The line status shows an explicit registration denial and any reported cause for a current G610 or M26 CREG result. Administrators can check recent SIM Bank timeouts separately. The M26 physical card trace supports passive T=0 diagnostics on long frames. [Stage report](stage_reports/15_RESULT_EN.md#remote-sim-interruptions-and-registration-denial)

[GoIP lines](NETWORK_ROAMING_EN.md#check-roaming-in-goip-lines) shows **R** beside the serving operator. The line details, voice registration table, CSV and Summary use the same current CREG evidence. [Stage report](stage_reports/15_RESULT_EN.md#voice-roaming-in-goip-lines)

The listener can close a silent physical slot during a card exchange and wait for a new connection. The USSD form shows the current line and the reason it cannot send. The TCP and UDP checks use simulated equipment. [Stage report](stage_reports/15_RESULT_EN.md#silent-sim-bank-slot-and-ussd-line-selection)

The listener waits 60 seconds for activity on an authenticated GoIP TCP session. On Linux it resets the expired connection if the socket still has unacknowledged output. The VPS report shows active slots, SoftSIM and physical assignment history, and the served portal asset versions. Live SIM registration remains open. [Stage report](stage_reports/15_RESULT_EN.md#pending-goip-tcp-data-after-a-timeout)

The PostgreSQL portal saves device inventory and connection credentials in one operation. The native installer finds the VPS public IPv4 address and configures systemd, Nginx, PostgreSQL, and the host firewall. The device form uses that address for Auto-provision. Schema 25 adds automatic SIM inventory from bank reports and Remote SIM rejection details. [VPS installation](NATIVE_DEPLOYMENT_EN.md) · [Device setup and Auto-provision](DEVICE_AUTO_PROVISION_EN.md)

Schema 30 adds modem IMEI from SMS or Remote SIM reports. The inventory also records equipment identity from the device web status page and learns a missing serial number from an authorized profile download. [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-equipment-and-modem-identity)

# English edition0.18

Portal text, API/core messages, CLI messages, documentation, and development prompts now use English. The current code is still the stdlib/SQLite prototype. This language change does not complete production stages or hardware admission. See ENGLISH_EDITION_DELIVERY_EN.md and english_validation.json.

# Delivery 0.17: Repository preparation

The entrypoints, prompts, and research inputs are prepared. Production stages00–15 are not complete. See. REPOSITORY_DELIVERY_EN.md and DEVELOPMENT_PROGRESS_EN.md. Current requirements: distributed concept0.16, Summary1.2, SIM overview1.1. Runtime baseline former; no new live adapters added.

# Supplement 0.15: SIM balances and activity scheduler

Added SIMOV-01..05, BAL-01..08, ACT-01..22 and 22 acceptance scenarios. Dashboard expanded DASH-32..37/T18..23. Requirements include limited scheduled call controller; broad SIP/RTP/analytics remains phase 2. Live balance parsers, periodic SMS/calls scheduler, temporary attach planner and new API are not implemented. Code baseline0.3, protocol research0.13. Status pages must not report synthetic results as real.

# Supplement 0.14: requirements for Summary dashboard

Added DASH-01..31 and DASH-T01..17 to SUMMARY_DASHBOARD_REQUIREMENTS_EN.md. New Summary/NOC frontend, aggregation API and wallboard not implemented; demo/synthetic metrics not allowed as live measurements. Code baseline0.3; protocol documentation 0.13, set 0.14. The current status indicators below are not an acceptance of the new dashboard..

# Current Supplement 0.13

Documentation extended by source-derived tables and security requirements.60 offline reference tests; product baseline0.3.81 tests. native adapters/card engine/proxy workers still not implemented; research model production worker. not counted See. STATIC_RESEARCH_COMPLETION_EN.md and SECURITY_AND_REMOTE_ACCESS_EN.md. The historical status is maintained below.

# Supplement 0.12: Protocols SIM, SMS and RADMIN

Read docs/SIM_COMMAND_CONTRACTS_EN.md, docs/SMS_WIRE_PROTOCOL_SPEC_EN.md and docs/RADMIN_WIRE_PROTOCOL_SPEC_EN.md (for file docs, adjacent documents). Network live workers are not added. Own offline references: tools/protocol_reference_v0_12.42 tests. The full specification with evidence is at research/GoIP_Implementation_Spec_v0_12.zip.. The previous statuses below are preserved as history.

# Current status and limits of readiness

This is the primary source of the actual status of code 0.3 and documentation 0.4. Documents in the previous package describe the target architecture; if they diverge from this table, the actual status is taken here.

| The Domain | Implemented and verified | More is needed. |
|---|---|---|
| Portal web | 20 routes, tables, forms, search, pages, details, mass device jobs | Hardware live- states, complex filters, all target workflows |
| HTTP/API | Own server, JSON API, error handling, login/logout/me | ASGI/runtime for use, versioned API evolution |
| Identity | 3 roles, scrypt, server sessions, cookie, CSRF, Origin, limiting login attempts | Group scopes, MFA/OIDC, password lifecycle, session UI |
| Inventory | Devices, lines, slots, SIM, groups; creation and enable/disable | edit/archive/import and provenance of each observation |
| Binding | Uniqueness of active SIM/ lines, desired/observed, release_requested and generation | Network controller, observed reports, fencing after reconnect |
| SMS | Queue entities, text protocol, kernel sender, idempotency | UDP listener/sender worker, inbox ingestion, DLR, multipart |
| USSD | Job API and wire-state machine kernels | Live dialog worker and UI of the next step |
| Remote | RC4/ registration RADMIN in the core, request session in API | Network listener, duplex proxy, TTL/revoke controller |
| Config | Masked text import for viewing | Full-fledged backup storage, diff/apply/read-back |
| Schedules | Definitions off and timezone validation | Performer, windows, exceptions, enable workflow |
| Webhooks | Definitions HTTPS endpoints off | Signature, outbox, retry/replay, SSRF policy |
| Server | Settings portal, schema state, JSON catalog export, daily integration cleanup | Adapter metrics, service lifecycle |
| Audit | Persistent append-only records of user transactions | External durable storage and expanded exports |
| Tests | 81 unittest (32 core + 28 portal/HTTP/backup + 21 network/operator), JS syntax check | Hardware fixtures, load/end-to-end tests, authenticated browser QA |

## Results of the audit

- All 81 tests were completed during the inspection of the 0.4 kit. `test_results.txt` contains a conclusion.
- Competing binding of the two connections, rollback, query repeat API-, CSRF/Origin, role hiding password and SMS body, data retention were tested.
- The login page is open and visually verified in the browser.
- Authorized browser scripts are not manually verified: sign-in UI was not filled in through automation. Authorization and operations API were verified by HTTP- tests.
- SQLite and HTTP runtime are locally verified. Docker/systemd/Nginx examples were not run in this environment.
- The original services and gateway did not start or connect during operation.

## Operating boundaries

The current server is designed for development and internal test bench.. By default, he listens to 127.0.0.1. Scaling, production HTTP runtime, TLS front, scopes and background workers are included in the plan prior to operational tolerance. The content SMS in the current SQLite is kept plain text; real data requires a selected storage policy and storage protection.

Do not show waiting_adapter job as performed. Do not include schedules, webhook delivery or retention, just because their settings are saved. Import masked configuration is not recoverable backup.

## Addendum 0.3: Network and USSD- profiles

81 test. Autonomous parsers CELLINFO/CGATT/BCCH, clear profile normalization, resolver MNC2/3 and USSD selector. added Details - NETWORK_OPERATOR_PORTAL_AUDIT_EN.md. The world PLMN/MVNO registry, telemetry collector network tables/endpoints and new network screens are not yet implemented. The historical figures for inspections above are at 0.2.


## Documentation 0.4, 2026-11-11

Complemented mandatory requirements of independent implementation without PHP, full hardware compatibility of the current fleet, production Python/FastAPI/PostgreSQL and TypeScript/React, external API and Telegram/email integrations. EXTERNAL_API_REQUIREMENTS_EN.md and MESSAGING_EMAIL_REQUIREMENTS_EN.md are targeted contracts. The current running OpenAPI remains the same: 47 paths/61 operations, cookie sessions; production stack, scoped Bearer/OAuth, bots/mail adapters, notification delivery and their new screens are NOT implemented. Tests 81/JS syntax are old code and do not confirm the availability of new requirements.

## Research Supplement 0.5

Two firmware functions were extracted, and 11 applications ELF/3190 functions were disassembled. Report - FIRMWARE_FINDINGS_EN.md. parser accepts extended RECEIVE, but so far rejects AT events and negative sequence edge case. The application code and the current OpenAPI have not changed; hardware validation/live adapters are still missing. The requirements for independent implementation of 0.4 are maintained.

## Research Supplement 0.6

Added GoIP-1 GHSFVT-1.1-68-9: 6 ARM- programs / 1947 functions, a total of 17 / 5137. GOIP1_COMPARISON_EN.md shares common protocols and family profiles. Product code and OpenAPI have not been changed. AT events and negative-sequence gap remain unimplemented, live adapters not included.

## 0.7

Added GS-4.01-102: CRAMFS/XOBJ/ARM ET_REL, 5 programs / 1370 C- functions. A total of 22 selected programs/6507 functions. Added AT manual catalog and requirements ATREF/GS. Code and hardware acceptance were not expanded. The full AT manuals M25/M26/MC8618 and special RSIM extensions remain documentary gaps.

## Compatibility audit 0.8

Basic result and admission criteria: COMPATIBILITY_AUDIT_EN.md and compatibility_matrix.json. Full compatibility is not confirmed; live adapters is not implemented. Eight offline probes are reproduced, AT events and signed sequence remain spaces. machine capability catalog added GS; it is a static evidence, not hardware admission. 81 unit test and JS syntax check re-passed.


## Requirements PC/SC 0.9

Added the ability to use SIM of the standard contact PC/SC- readers on Windows/Linux, locally and through the remote agent. Requirements PCSC-01..30 and acceptance PCSC-T01..12 are at PCSC_SIM_SOURCE_REQUIREMENTS_EN.md.

Actual status: PC/SC provider/agent/GoIPSimBridge, new UI/API and no migrations; hardware verification missing. Code baseline 0.3 and existing 81 test do not confirm PC/SC support. The audit information 0.8 of four firmware families is retained.


## SoftSIM requirements 0.10

Added draft software_sim backend, separate section portal for IMSI/Ki/OPc and assignment of virtual card gateway line. SSIM-01..24 and SSIM-T01..12 are described in SOFTSIM_REQUIREMENTS_EN.md.. SoftSIM engine, secret store integration, SQN persistence, new UI/API and hardware pairing are not yet implemented. Code baseline0.3 is retained. The81 existing tests do not establish SoftSIM support.


## Sheet 0.11

source-linked analysis of key paths: 57 function extracts, bank EF table and scan 22 firmware programs. Defined encrypted TCP prefix buffering reference codec; 14 offline tests passed. These tests are not included in the previous 81 baseline tests and are not hardware interop tests. The full live workers and SoftSIM engine are still not implemented. The proven conclusions/interpretations/open variants are divided into three new documents.


## Verification of five tasks 0.11.1

FIVE_ITEM_COMPLETION_AUDIT_EN.md records the partial status of the five study tasks. Completely verified offline reference framing encrypted TCP, but not all session recovery. In command table, the error mark ICCID report as stub. was corrected. Runtime and hardware status did not change.
