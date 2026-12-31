# Development progress

## IMS packet archive and MMS retrieval

I4, SIM-04, SEC-03, ACT-09 to ACT-13, ACT-T10, API-A06, FWD-01 and TG-01.

Schema 140 separates [archived packets](../goipcontrol/migrations/140_message_packets.sql)
from the USIM retry cache. An administrator can [inspect IMS packets and download MMS files](VOWIFI_EN.md#inspect-ims-packets-and-retrieve-mms).
The [README](../README.md) includes the dashboard, setup, upgrade and client guides.
The [stage report](stage_reports/15_RESULT_EN.md#ims-packet-archive-and-mms-retrieval)
records the checks, recipient permissions and carrier limits.

## IMS service messages and USIM downloads

I4, SIM-04, SEC-03, ACT-09 to ACT-13, ACT-T10, API-A06, FWD-01 and TG-01.

Schema 139 keeps an incoming receipt before card access. The worker can
return an immediate [USIM response](VOWIFI_EN.md#binary-ota-sms-and-proof-of-receipt)
or send a card-requested proof. The inbox includes service records even
when the administrator has disabled downloads. See the [static MMS audit](MMS_GATEWAY_AUDIT_EN.md)
and [verification report](stage_reports/15_RESULT_EN.md#ims-service-messages-and-usim-downloads)
for the tested paths and hardware limitations.

## SIP sequence restart and compressed IMS SMS

V3, I4, SEC-03, ACT-09 to ACT-13, ACT-T10, API-A06, FWD-01 and TG-01.

The SIP listener checks a fresh challenge against the current registration.
The [IMS worker](../goipcontrol/vowifi_services.py) assembles the compressed
stream before decoding. The portal and Bearer API recover complete stored
single-part messages on read. The original delivery state stays unchanged.
The [stage report](stage_reports/15_RESULT_EN.md#sip-sequence-restart-and-compressed-ims-sms)
lists the checks, the official test archive and the remaining hardware work.

## Resource monitoring, registration checks and second review

FW-01, SIM-04, SIM-06, GS-001, ATREF-004, ATREF-006, DIST-10, ROAM-03,
SEC-03, API-J01 to API-J07, ACT-09 to ACT-13, ACT-T10, UI-02 and LANG-01.

Schema 137 records console progress. It lets the server recover interrupted
resource reads and gives administrators a way to resume an unconfirmed sign-in.
The registration worker waits for the modem, resumes deferred FPLMN reads and
keeps confirmed PLMN and roaming evidence across incomplete replies. Schema 138
limits the start of GoIP USSD to five minutes. The [second review](REVIEW_2026_12_30_EN.md#second-review)
also covers returning RTP sources, SIP opt-in and prompt deletion.

The [verification record](stage_reports/15_RESULT_EN.md#resource-monitoring-registration-checks-and-second-review)
lists the PostgreSQL, portal and protocol checks. The 282 distinct PostgreSQL
tests across batches and reruns, 571 application tests, 60 reference tests,
DOM checks and Chromium scenarios passed. The installer and the devices
still need field verification. This earlier release stored compressed SMS without decoding.

## Repository review follow-up, 30 December 2026

API-J01 to API-J07, SEC-03, SEC-04, INV-01 to INV-04, DIST-03 to DIST-05,
ACT-09 to ACT-13, ACT-T10, SIM-04, R3-2, ROAM-03, FWD-01, TG-01, LANG-01,
LANG-02 and UI-02.

The [review log](REVIEW_2026_12_30_EN.md) maps the 22 findings to code,
regression tests and remaining limitations. Upgrade through schema 136 for
GoIP SMS expiry, damaged text retention, session and replay cleanup, and
per-call withdrawal. VoWiFi recovery, IMS transactions and incoming voice
have additional failure and recovery tests.

The [stage report](stage_reports/15_RESULT_EN.md#repository-review-follow-up)
records the commands and outcomes for PostgreSQL, `tools/check_dev.py`,
the portal and OpenAPI. The 569 application checks, 60 reference checks,
814 PostgreSQL tests across batches and reruns, and Chromium scenarios passed.
Five time-sensitive tests needed a serial rerun. Physical gateway and operator
acceptance remain open.

## SIP provisioning and line controls

API-A01, API-Q04, INV-01 to INV-04, UI-02, DIST-03 to DIST-05, ACT-09 to ACT-13,
ACT-T10, SEC-03, LANG-01 and LANG-02.

[Migration 133](../goipcontrol/migrations/133_voice_provision.sql) preserves existing profiles.
[Device setup](DEVICE_AUTO_PROVISION_EN.md#automatic-sip-settings) adds one SIP account per modem.
The [line panel](INBOUND_VOICE_EN.md#automatic-sip-setup-from-the-portal) manages the call
policy, prompts and recording. See the [stage report](stage_reports/15_RESULT_EN.md#sip-provisioning-and-line-controls)
for evidence. `python3 tools/check_dev.py` passed 547 application and 60 reference tests.
The focused PostgreSQL checks passed 34 tests. `npm run check:portal`, `npm run test:ui`,
`bash -n deploy/install-native.sh` and `python3 tools/build_openapi.py --check` passed.
The native installation and gateway behavior still need a physical test.

## Inbound GSM voice

DIST-03 to DIST-05, ACT-09 to ACT-13, ACT-T10, SEC-03, LANG-01 and LANG-02.

[Schema 132](../goipcontrol/migrations/132_voice.sql) and the [SIP service](../goipcore/voice/server.py)
add a per-line menu and private recording to the [native installation](INBOUND_VOICE_EN.md).
The [stage report](stage_reports/15_RESULT_EN.md#inbound-gsm-voice) gives commands and evidence.
`python3 tools/check_dev.py` passed 531 tests and 60 additional checks.
The focused PostgreSQL run passed 20 tests. `npm run test:ui` and the OpenAPI check passed.
The [firmware review](VOICE_FIRMWARE_EN.md) covers 56 packages. Live routing,
audio and device interoperability still need equipment checks.

## Automatic gateway settings

API-A01, API-Q04, INV-01 to INV-04, PCSC-19, PCSC-20 and PCSC-28 to PCSC-30.

[Migration 131](../goipcontrol/migrations/131_gateway_provision.sql) and the
[profile service](../goipcontrol/gateway_provision.py) add automatic Long Command and SMS Server
settings for physical gateway lines. See the [procedure](DEVICE_AUTO_PROVISION_EN.md#automatic-gateway-settings)
and [Stage 13](stage_reports/13_RESULT_EN.md#automatic-gateway-settings) for evidence.
`python3 tools/check_dev.py` passed 508 application and 60 reference tests.
`python3 tools/check_external_api.py` checked 73 operations in 17 scenarios.
The PostgreSQL run passed 51 tests. Profile tests used 61 simulated lines.
Chromium checked new and existing gateways.
A static check covered ten gateway packages. Installation and physical verification remain open.

## Automatic PC/SC verification

API-A01, API-A02, API-Q04, PCSC-19 to PCSC-21, PCSC-24 and PCSC-28 to PCSC-30.

[Migration 130](../goipcontrol/migrations/130_pcsc_first_bind.sql) and the
[relay](../goipcontrol/native_pcsc.py) save a group profile on the first successful
HTTPS reader binding. The [API guide](EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding)
explains the line flags. See [Stage 13](stage_reports/13_RESULT_EN.md#automatic-pcsc-verification)
and [Stage 09](stage_reports/09_RESULT_EN.md#first-binding-with-an-https-terminal) for evidence.
`python3 tools/check_dev.py` passed 508 application and 60 reference tests.
The PostgreSQL run passed 106 tests and 13 additional Remote Web and bank tests.
`python3 tools/check_external_api.py` checked 73 operations with 17 test scenarios.
The PostgreSQL and Chromium tests used simulated endpoints. A physical exchange and cellular
registration remain deployment checks.

## Automatic device profiles

API-A01, API-Q04, PCSC-19, PCSC-20, PCSC-28 and PCSC-30.

[Migration 129](../goipcontrol/migrations/129_automatic_profiles.sql) and the
[status reader](../goipcontrol/device_identity.py) select the firmware template from one device report.
The PC/SC path reuses a single matching hardware test. A manual selection takes precedence.
See [Stage 13](stage_reports/13_RESULT_EN.md#automatic-device-profiles) for commands, evidence and limits.
PostgreSQL runs passed 103 tests and 13 additional Remote Web and bank tests.
`python3 tools/check_external_api.py` checked 73 operations.
Chromium showed automatic selection on a second gateway. The tests used simulated devices.
A physical PC/SC test remains necessary for each hardware and firmware combination.

## Shared reader tokens

API-A01, API-A02, API-Q01, API-Q04, PCSC-19 to PCSC-24, PCSC-28 and PCSC-29.

The [session handler](../goipcontrol/pcsc_https.py) assigns a distinct connection epoch to each
HTTPS login under one service identity. Each reader keeps its own card state, lease and poll sequence.
The [guide](EXTERNAL_DEVELOPER_API_EN.md#share-one-token-across-trusted-terminals) shows two terminals
with the same token. The [stage report](stage_reports/13_RESULT_EN.md#shared-reader-tokens)
lists the concurrent HTTPS, relay and package checks. No database or gateway image change is necessary.
`python3 -m unittest -v test_service_api` passed as part of 44 PostgreSQL tests.
`python3 -m unittest discover -s tools/firmware_lab -p test_pcsc_transport.py -v` checked ten packages.
Physical reader and modem checks remain open for each device profile.

## External clients and PC terminals

API-01 to API-04, API-A01, API-A02, API-A04 to API-A06, API-A08, API-D04,
API-E01, API-Q01, PCSC-19 to PCSC-24 and PCSC-26 to PCSC-29.

[Migration 128](../goipcontrol/migrations/128_external_clients.sql) adds group events and
short-lived HTTPS reader exchanges. The [terminal](../goipcore/pcsc_https_client.py)
polls for a command from the assigned line. The [native relay](../goipcontrol/native_pcsc.py)
checks the assignment, profile and reader session before it accepts a card result.
The [service tests](../tests_postgres/test_service_api.py) cover two independent PC terminals,
a new login after card traffic, replacement, token revocation and release.
The [guide](EXTERNAL_DEVELOPER_API_EN.md) includes setup, permissions and recovery.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, `npm run check:portal`,
`npm run test:ui` and `npm run test:browser` passed. `python3 tools/check_external_api.py` checked JSON samples for all 73 operations. The PostgreSQL run used
`python3 -m unittest -v test_service_api` and the related integration suites.
See the [stage report](stage_reports/13_RESULT_EN.md#external-clients-and-pc-terminals)
for test conditions and limits. Real readers, modem timing and carrier service still need bench checks.

## Live routes and home network rules

DASH-01 to DASH-06, DASH-12 to DASH-15, DASH-20, DASH-24 to DASH-27,
DASH-38, DASH-39, ROAM-01 to ROAM-06, ROAM-08, SIMOV-01, LANG-07 and API-02.

The [operations view](../portal/react/operations.tsx) shows the route from the
SIM source to the serving network. The user can find a line by PLMN, filter
the routes by state and inspect the time and source of a roaming result.
The [country map](../portal/react/countries.tsx) and table show physical SIMs,
SoftSIMs and current serving lines separately. The [summary service](../goipcontrol/dashboard.py)
applies inventory permissions and filters before it counts the subscriptions.

The [network comparison](../goipcore/roaming.py) checks the current PLMN against
the IMSI. The [projection](../goipcontrol/network_store.py) keeps the modem
report and calculates the applicable policy after the comparison. A change of
serving PLMN can change the policy without a second registration report.
The [PDP scheduler](../goipcontrol/pdp_defaults.py) checks the same effective
state and the permission for this assignment. A display cache cannot authorize a
command. See the [matching rules and 3GPP references](NETWORK_ROAMING_EN.md#match-the-current-network)
and the [stage report](stage_reports/12_RESULT_EN.md#live-routes-and-home-network-rules).

With `GOIP_TEST_DATABASE_URL` set to a temporary database and
`PYTHONPATH=tests_postgres:tests:.`, the following checks passed.

* `python3 tools/check_dev.py` ran 502 application tests and 60 reference tests.
* `python3 -m unittest -v test_dashboard test_network_observations test_subscription_activity test_foundation.PostgresTests.test_runtime_openapi_and_english_portal test_telegram_monitor`
  passed 71 tests. A further 24 selected cases in `test_gateway_registration`,
  `test_gateway_settings` and `test_remote_sim_registration` passed with
  simulated gateway sessions.
* `npm ci`, `npm run check:portal`, `npm run test:ui`,
  `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser`
  passed. Chromium checked the country view, route filters, badges and
  wallboard. The test widths ranged from 320 to 3840 pixels.
* `python3 tools/build_openapi.py --check` verified 173 paths and 224 operations.
  `python3 tools/repository_manifest.py` and
  `python3 tools/repository_checks.py --verify-manifest` checked the delivery files.

Schema 127 and the firmware did not change. The tests did not use a physical
modem, access the live VPS or measure operator charges. The server does not
read EF_EHPLMN from the USIM.

## Modem poll timing and gateway settings

ARCH-04, GS-001, GS-002, ATREF-004, ATREF-006, ATREF-007, SIM-04, SIM-06,
SMS-01, DIST-10, SEC-03, UI-02 and LANG-01.

The [timer tests](./stage_reports/15_modem_polling.json) cover four GHSFVT
OGIP008 packages and three GST1610 OGIP009 packages. The offline test checked the
package hashes against `FW/OGIP008-GoIP1/SHA256SUMS` and `FW/OGIP009/SHA256SUMS`.
The bench ran selected ARM code from five distinct `ata` programs with simulated
timer, serial and network events. The initial interval was 5 seconds. After
registration, the interval was 20 seconds for GoIP-1 and 10 seconds for GST1610.
The test exercised ten ticks per image. It also checked 5,528 form changes with
eight modem profiles and rejected 12 cases with a missing EC25 GPRS control.
SMBT-32 has no radio. See the [timer and form evidence](./GS_AND_MODEM_AT_REFERENCE_EN.md#predicting-a-firmware-poll).

* The [server clock](../goipcontrol/modem_timing.py) uses a forwarded firmware
  query on the same modem. The worker checks for an actual write and a predicted
  poll before each command. A new registration, SIM assignment or session
  invalidates the estimate. A command on a different modem can proceed.
* [Migration 127](../goipcontrol/migrations/127_gateway_forms.sql) stores
  normalized settings and the state of each requested save. The
  [RADMIN worker](../goipcontrol/gateway_settings.py) reads the form before a
  change and checks all submitted fields after a save. Only a confirmed modem
  selection can change the stored operator. A local change can stop the save.
  GPRS affects all ports and needs explicit administrator confirmation.
  A lost reply never triggers a second POST. A save can temporarily stop work
  on all lines because the gateway can reload the entire table.
* [Configuration tests](../tests_postgres/test_gateway_settings.py) cover the
  schema 126 upgrade, admission, session changes, busy lines, a lost reply,
  competing settings, and PDP activation with GPRS disabled. The portal shows
  the gateway setting and the actual modem result separately.

The following checks used simulated devices and a temporary PostgreSQL instance.

* `python3 tools/check_dev.py` passed 500 application and 60 reference tests.
  `python3 tools/build_openapi.py --check` verified 173 paths and 224 operations.
* With `GOIP_TEST_DATABASE_URL` and `PYTHONPATH=tests_postgres:.` set,
  `python3 -m unittest -v test_gateway_settings test_gateway_registration test_gateway_uptime test_sms_worker test_inventory_jobs test_simtest`
  covered 191 distinct tests across separate runs. Under load, database latency
  changed the expected time of an AT keepalive and a poll. The affected tests
  now use a controlled clock. They passed on the repeat runs.
* `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser`
  passed. The [Chromium test](../tools/test_noc_browser.mjs) checked the scope
  of the GPRS switch and the cancel and confirm actions.
* `python3 tools/repository_manifest.py` and
  `python3 tools/repository_checks.py --verify-manifest` checked the delivery files.

The bench did not boot a complete gateway or measure UART collisions on hardware.
A delayed UDP report, an event-driven firmware command or a command already in
the queue can still cause an overlap. Physical acceptance remains open.

## Independent modem queues

ARCH-04, GS-001, GS-002, ATREF-004, ATREF-006, ATREF-007, SIM-04, SIM-06,
SMS-01, DIST-10, SEC-03, UI-02 and LANG-01.

The [GS and GST1610 dispatchers](./GS_AND_MODEM_AT_REFERENCE_EN.md#gst-radio-settings)
keep session state for each channel. `ATSTART` has no port selector. The server
requires a unique authenticated source IP and UDP port pair for each modem.
An address conflict stops AT dispatch to that pair, even after `ATSTART`.

* [Migration 126](../goipcontrol/migrations/126_modem_queues.sql) derives the scope
  of an active attempt from its saved plan. This includes attempts from schema 125.
  The [queue](../goipcontrol/jobs.py) reserves one modem for a native line job.
  A restart of the entire gateway waits for all modems. A line job must also wait
  for a job that owns the entire gateway.
* The [scheduler](../goipcontrol/registration_poll.py) and the
  [SMS Server](../goipcontrol/sms_live.py) start up to eight background sessions
  per pass. The next batch can start before the first reply. The worker sends
  one modem command at a time on each line. If it detects a gateway write, it
  waits on that modem. The [radio API](../goipcontrol/radio_api.py) and the
  [line panel](../portal/app.js) report this hold even without a SIM assignment.
* [Saved results](../goipcontrol/registration_reads.py) and
  [SIM Toolkit status](../goipcontrol/toolkit_store.py) use the dispatch time
  to order manual and automatic operations in the same second. This prevents
  an earlier PDP read from hiding a new APN.

The [gateway tests](../tests_postgres/test_gateway_registration.py) used two
workers and 32 simulated ports. Four batches started before the first reply.
On eight modem profiles, the test interleaved replies with equal sequence numbers
across 30 sessions. It checked the serving PLMN, roaming, selection mode, PDP address,
FPLMN and available STK data for each line. A gateway `AT+CSQ` on one port did
not delay BCCH or registration on other ports. A separate test used an invalid
credential on the second port. The other two requests proceeded.
The [upgrade test](../tests_postgres/test_inventory_jobs.py) kept an active claim
and checked both directions of device exclusion.

The following checks passed in an isolated environment.

* `python3 tools/check_dev.py` ran 491 application and 60 reference tests.
  `python3 tools/build_openapi.py --check` verified 173 paths and 224 operations.
* With `GOIP_TEST_DATABASE_URL` and `PYTHONPATH=tests_postgres:.` set,
  `python3 -m unittest -v test_gateway_registration` covered 118 tests in two groups.
  `python3 -m unittest -v test_inventory_jobs test_line_restart test_sms_worker test_foundation test_gateway_calls test_subscription_activity`
  covered 60 distinct tests across the runs. A portal file changed during the first
  run. The asset check passed after a fresh start. The final inventory run also
  tested simultaneous claims from independent database connections. A separate
  run of 170 direct claims in 20 rounds produced no conflicting reservations.
* `python3 -m unittest -v test_slot_restart test_softsim_integration.SoftSimMigrationTests`
  and six cases from `test_remote_sim_registration.RemoteSimRegistrationTests`
  covered another 32 tests. They included resets, reconnections, a peer change,
  a binding release, startup with read access and the GST recovery deadline.
* `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser`
  checked the portal. The [Chromium test](../tools/test_noc_browser.mjs) checked
  the pause message, the disabled radio control and the busy response.
* `python3 tools/repository_manifest.py` and
  `python3 tools/repository_checks.py --verify-manifest` checked the delivery files.

These tests used local fixtures. The H330 and H330S profiles use passive STK
evidence. The G610 probe checks advertised capabilities. Five other profiles
can check the menu cache. The server cannot detect AT traffic that the firmware
does not report. Hardware acceptance remains open. No firmware, VPS, gateway
or SIM card changed.

## Gateway AT activity and SIM checks

SIM-04, SIM-06, GS-001, ATREF-004, ATREF-006, DIST-10, SEC-03, UI-02 and LANG-01.

The gateway can poll the modem while a server check is in progress. A second
`write:AT` record could interrupt EF_FPLMN. The automatic STK check could report the
control mode without checking the menu cache. The operator could see a confirmed
binding while the toolkit still waited for a second identifier from the bank.

* The [worker](../goipcontrol/native_radio.py) kept one AT session per gateway in schema 125.
  It waits before the next modem command if it sees a gateway write, a gap or
  an incomplete record. [Migration 125](../goipcontrol/migrations/125_gateway_at.sql)
  keeps the hold across jobs and stores at most six [redacted observations](../goipcontrol/radio_audit.py)
  per line session. See [firmware examples and timing](./GS_AND_MODEM_AT_REFERENCE_EN.md#gateway-at-activity).
* The [parser](../goipcore/radio_wire.py) separates a complete, recognized poll
  during a SIM read. It does not use this rule for a file update or a menu choice.
  The [registration cycle](../goipcontrol/registration_poll.py) gives the SIM checks
  a turn before it retries a packet status read. Expired FPLMN data on the same
  card can help diagnosis. A change requires a fresh reading.
* [STK checks](../goipcontrol/toolkit_store.py) can use a fresh, matching gateway
  report to check a partial slot report after a reset. A conflict blocks access.
  Menu selection requires the current card identity and a confirmed menu.
  The [passive decoder](../goipcontrol/card_diagnostics.py) accepts split terminal
  profiles and status words. A cache observation alone cannot authorize an action.
* After a successful operator change, the [gateway report](../goipcontrol/gateway_sim.py)
  uses the new numeric COPS result with confirmed registration. The previous LOGIN
  can contain a different network. A later conflicting LOGIN still blocks the PLMN
  display. The SoftSIM tests cover this sequence at home and while roaming.
* The [line panel](../portal/app.js) groups network and packet controls, then
  FPLMN, STK and card diagnostics. Opening a section sends no AT command.

Checks used simulated messages and isolated databases.

* `python3 tools/check_dev.py` and `python3 tools/build_openapi.py --check` checked
  551 offline tests and the API contract for 173 paths and 224 operations.
* With `PYTHONPATH=tests_postgres:.` and `GOIP_TEST_DATABASE_URL` set, the
  [gateway](../tests_postgres/test_gateway_registration.py) and
  [Remote SIM](../tests_postgres/test_remote_sim_registration.py) suites use
  `python3 -m unittest -v test_gateway_registration test_remote_sim_registration`.
  All 115 gateway and 60 Remote SIM cases passed across the runs, including
  focused reruns. The USSD and PDP recovery fixtures isolate the four-second
  registration scan and the delayed SIM reads from the operations under test.
  The mixed gateway test completed 30 sequential sessions on eight ports without
  opening the panel. All eight read EF_FPLMN. Five Quectel profiles checked STK,
  G610 checked capabilities and H330 and H330S used passive evidence only.
* `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser`
  verified the portal and [Chromium scenarios](../tools/test_noc_browser.mjs).

Hardware acceptance remains open. The server sees only forwarded writes on an
authenticated bridge. It cannot identify the sender of a first identical echo or
observe the UART between sessions. No live gateway, SIM card or VPS was used.

## Gateway radio state after restart

GS-001, GS-002, ATREF-004, ATREF-006, SIM-04, SIM-06, DIST-10, FW-01, SEC-03, UI-02 and LANG-01.

[Migration 124](../goipcontrol/migrations/124_gateway_radio.sql) uses the existing leases
to identify the owner of the AT interface. The [scheduler](../goipcontrol/registration_poll.py)
waits for a fresh LOGIN, checks each port and stores separate results. Previously an interrupted
check could leave a registered port without a PLMN or further reads for that registration.
A missing CREG could block both packet status and EF_FPLMN. A change to the same operator
could also invalidate both results without a LOGOUT. The worker now reconciles these cases.
An uncertain write stays unknown. Only observations can establish the subsequent state.

The [operator display](../goipcontrol/network_store.py) preserves five- and six-digit PLMN
strings. A missing voice result does not confer home or roaming status. The
[portal](../portal/app.js) and Telegram and email notifications use compact PLMN values.
Opening a panel starts no modem operation. Automatic SIM Toolkit queries use the current
physical card and the admitted modem profile. See [background checks](GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks)
for timing and activation limits.

Verification used isolated PostgreSQL databases, simulated gateway messages and Chromium.

* `python -m unittest -v test_gateway_registration` passed the 101 cases present at the
  first regression run. Focused reruns of [gateway registration](../tests_postgres/test_gateway_registration.py)
  and `test_gateway_uptime` covered the later changes, schema 123 upgrade, expired leases,
  interrupted selection, delayed packets and reboot detection. Use
  `python -m unittest -v -k gateway_cycle test_gateway_registration` to run the new scenarios.
* The eight-port fixture used G610, M25, M26, M35, H330, H330S, EC20 and EC25.
  It completed 24 sessions before reading any line card. It checked independent PLMN values,
  selection modes, voice roaming, packet addresses and EF_FPLMN. Other fixtures covered
  single-port GHSFVT, GS and GST1610 with 4, 8, 16 and 32 ports. The M26 fixture retained
  CME 100 on a rejected default APN and verified an explicit APN edit and IPv4 readback.
* `python -m unittest -v test_line_restart test_telegram_monitor test_network_observations test_telegram_sms`
  passed 100 cases. The tests use local transports and fixture identities.
* `python3 tools/check_dev.py` passed 488 and 60 cases. `npm ci`, `npm run check:portal`,
  `npm run test:ui`, `npm run test:browser`, `python tools/build_openapi.py --check`
  and `python tools/repository_checks.py --verify-manifest` passed.

The bench cannot confirm commercial network acceptance, live APN requirements or individual
modem revisions. A packet attachment alone cannot establish PDP activation. The release
changes server software only. No device or operator settings were changed on live equipment.

## GST1610 OGIP009 and ARM monitoring checks

FW-01, SEC-03, UI-02 and LANG-01.

The [bench report](OGIP009_BENCH_EN.md) and [boot records](OGIP009_BOOT_CHECKS.csv)
cover the regression from OGIP006, the three hanging GST1610 OGIP008 controls and the
eight selected laboratory images. The [builder](../tools/firmware_lab/gst_monitor.py)
keeps the previous BASE. The library checks three pinned DSP files. Monitoring can follow
a verified 70-19 upgrade. The portal warns about the earlier GST1610 command. No new
permission, schema or runtime endpoint is necessary.

* `python tools/firmware_lab/boot_bench.py` with the laboratory inputs passed for eight
  images. The two-boot comparison recorded 48 successful commands. The server replay
  stored two readings per device five minutes apart. The console transport was simulated.
* `python -m unittest -v test_gst_monitor test_live_status test_mppe128 test_monitor test_smbt32 test_image`
  covered image reproduction. The final `test_gst_monitor` run also rejected a hung shell
  with valid counters. `python tools/firmware_lab/gst_monitor_bench.py` passed six sessions.
* `python -m unittest -v test_system_logs test_firmware test_firmware_bundle test_gateway_uptime test_simtest`
  passed 114 PostgreSQL tests. `python tools/check_dev.py` passed 487 and 60 tests.
* `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser`,
  `python tools/build_openapi.py --check` and `python tools/repository_checks.py --verify-manifest` passed.

The substitute kernel cannot verify board startup, DSP, flash writes, real network
registration or SIM operation. Hardware acceptance remains open.

## OGIP008 monitoring and VPN status

FW-01, SEC-03, UI-02 and LANG-01.

The [release report](OGIP008_LIVE_STATUS_EN.md) lists the eight packages and their hardware
limits. The GoIP-1 and SMBT-32 readers no longer depend on missing BusyBox commands. The
[console reader](../goipcore/telnet_log.py) accepts a complete sample before a new login
prompt. The local VPN row uses the current session's matching transmit and receive lengths.
The [ARM results](OGIP008_ARM_TESTS.txt) cover two sessions per package. The 40-bit display
case used simulated fields. All eight clients still require MPPE-128.

* `python tools/check_dev.py` passed 487 and 60 tests.
* `python -m unittest -v test_live_status test_mppe128 test_monitor test_smbt32 test_image`
  passed 11 tests. The [image tests](../tools/firmware_lab/test_live_status.py) reproduced all eight packages.
* `python tools/firmware_lab/live_status_bench.py` matched 35,160 frames in each direction in total.
* `python -m unittest -v test_system_logs test_firmware test_firmware_bundle test_gateway_uptime test_simtest`
  passed 109 PostgreSQL tests. A final run of seven selected tests also passed.
* `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed with
  Chromium for the browser checks. `python tools/build_openapi.py --check` and
  `python tools/repository_checks.py --verify-manifest` passed.

Physical boot, recovery, local status display during disconnect and reconnect, and two
consecutive readings five minutes apart still need tests on each device type.

## Status after registration

GS-001, GS-002, ATREF-004, ATREF-006, SIM-04, SIM-06, DIST-10, FW-01, SEC-03, UI-02 and LANG-01.

[Schema 123](../goipcontrol/migrations/123_registration_reads.sql) stores the packet status and
EF_FPLMN results for the current registration. The [SMS Server](../goipcontrol/registration_poll.py)
starts these checks when the line is idle. Opening a line uses the saved results. The default
IPv4 policy applies at home to each admitted modem. Saved preferences still apply.
The [gateway report](../goipcontrol/gateway_sim.py) can omit the operator briefly without loss
of the current voice roaming result.

`python tools/check_dev.py` passed 484 tests and 60 reference checks. The PostgreSQL suites for
registration, network reporting and PPTP passed 101, 54 and 28 tests respectively. The firmware and
native PPTP tests passed 49 checks, including repeat cases. `python tools/build_openapi.py --check`,
`npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed.
The [stage report](stage_reports/15_RESULT_EN.md#status-after-registration) lists the evidence.
The [local OGIP007 label](OGIP007_MPPE_EN.md#check-the-active-session) is fixed. The portal uses
session data. Physical card access and carrier acceptance still need field tests.

## Monitoring recovery and serving networks

FW-01, SIM-04, SIM-06, DIST-10, ATREF-004, SEC-03, UI-02 and LANG-01.

The [monitor](../goipcontrol/system_logs.py) can recover from an incomplete console reading.
The [gateway](../goipcontrol/gateway_uptime.py) and [bank](../goipcontrol/simtest_worker.py)
readers can verify identity again after an incomplete page. The [serving network view](NETWORK_ROAMING_EN.md#serving-network-on-a-device-card)
uses the same evidence for inventory, summaries and notifications. That change used schema 122.

`python tools/check_dev.py` passed 483 tests and 60 reference checks. The PostgreSQL groups
passed 96, 118, 19 and 15 tests. A further 16 checks include repeat cases.
`python tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` and
`npm run test:browser` passed. The [stage report](stage_reports/15_RESULT_EN.md#monitoring-recovery-and-serving-networks)
lists the commands and evidence. Field verification of monitoring and network identity is pending.

## Per-line modem profiles

GS-001, GS-002, ATREF-004, ATREF-006, ATREF-007, DIST-10, SIM-04, SIM-06, SEC-03, UI-02 and LANG-01.

The [port reader](../goipcontrol/gst_modems.py) checks the modem after a firmware change.
The [dialect table](../goipcore/modems.py) selects the supported controls. [Migration 122](../goipcontrol/migrations/122_line_modems.sql)
adds the missing gateway and modem combinations. The [worker](../goipcontrol/native_radio.py)
checks the current profile before it sends commands. An unavailable GSM lock does not disable operator selection.
See the [compatibility table](GS_AND_MODEM_AT_REFERENCE_EN.md#per-line-modem-profiles).

`python tools/check_dev.py` passed 482 tests and 60 reference checks. The isolated PostgreSQL run passed
111 tests. Additional runs of 15 and 6 tests covered the final changes. Some tests occur in more than one run.
`python tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed.
The [stage report](stage_reports/15_RESULT_EN.md#per-line-modem-profiles) lists the test commands and evidence.
Hardware, carrier acceptance and interactive SIM menus on each modem revision still need verification.

## Manual network selection and EF_FPLMN

SIM-04, SIM-06, ATREF-004, ATREF-006, ATREF-007, SEC-03, UI-02 and LANG-01.
The [line controls](../portal/app.js) allow a confirmed request for a forbidden PLMN.
The [worker](../goipcontrol/native_radio.py) uses strict Manual, checks the numeric PLMN and registration
and can recover an interrupted check without replaying selection. The [file exchange](../goipcore/fplmn.py)
supports a verified single removal and a separate confirmed list clear. The [card check](../goipcontrol/fplmn_store.py)
ties each change to one assignment and card session. [Instructions](GS_AND_MODEM_AT_REFERENCE_EN.md#forbidden-networks-on-sim-fplmn).

`python tools/check_dev.py` passed 477 tests and 60 reference checks. All 15 selected PostgreSQL tests passed.
`python tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed.
The [stage report](stage_reports/15_RESULT_EN.md#manual-network-selection-and-ef_fplmn) records the results
and remaining hardware and network checks. No schema or gateway firmware update is required.

## Resume hardware monitoring after a firmware change

FW-01, SIM-04, SIM-06, SEC-03, UI-02 and LANG-01. The [identity check](../goipcontrol/device_identity.py)
now preserves active resource monitoring across a verified upgrade or rollback to supported firmware.
The [SIM Bank check](../goipcontrol/simtest.py) retains the login and waits for a successful read on
the new version. The [console worker](../goipcontrol/system_logs.py) checks the source again. A new
sample replaces the previous live reading. The chart keeps its seven-day history.

* `PYTHONPATH=tests_postgres:tools:. python -m unittest -v test_system_logs test_gateway_uptime test_simtest`
  passed 86 tests in a disposable PostgreSQL cluster. The tests cover manual stop, a late reply, a
  change of identity, a rejected login and recovery on the same device.
* `python tools/check_dev.py` passed 472 application tests and 60 reference checks.
  `python tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` and
  `npm run test:browser` passed. The [stage report](stage_reports/15_RESULT_EN.md#resume-resource-monitoring)
  records the test boundaries.

This server change uses schema 121 and the existing firmware. It cannot recover an earlier opt-in
that an old server already deleted. A physical update and reconnect still require a field check.

## MPPE-128 on the eight OGIP007 lab packages

FW-01, SIM-04, SIM-06, SEC-03, UI-02 and LANG-01. Six OGIP006 clients requested 40 bits during
CCP negotiation. The [builder](../tools/firmware_lab/mppe128.py) selects 128 bits on GoIP-1 68-2,
68-9, 68-10 and all three GST1610 70-19 variants. GoIP-1 68-11 and SMBT-32 keep their existing
128-bit clients. The [server library](../goipcontrol/firmware.py) checks each name, DSP and digest.
The [identity checks](../goipcontrol/device_identity.py) cover all eight releases. The server still
accepts legacy clients. No migration or remote installation is necessary to run the tests.

* With PYTHONPATH=tools/firmware_lab:tools:. the command
  `python -m unittest -v test_mppe128 test_image test_monitor test_smbt32` passed nine checks.
  `python tools/firmware_lab/mppe128_bench.py` verified both directions of all eight clients.
  The [log](OGIP007_ARM_TESTS.txt) records 35,160 matched frames per direction across the new images.
* `python tools/check_dev.py` passed 472 application tests and 60 reference checks.
  `python tools/build_openapi.py --check`, `npm run check:portal` and `npm run test:ui` passed.
  The focused Chromium check passed at 390 and 1440 pixels. The [stage report](stage_reports/15_RESULT_EN.md#ogip007-ppp-interoperability)
  lists the 23 PostgreSQL checks and the wheel verification.
* The [lab report](OGIP007_MPPE_EN.md) gives the DSP choices and update precautions. GST1610 updates
  both APP and BASE. Board startup, reconnect through NAT, actual flash writes and rollback still
  require physical verification.

## Recovery after a firmware change and OGIP006 monitoring

FW-01, SIM-04, SIM-06, SEC-03, UI-02 and LANG-01. The operator's GoIP-1 reported OGIP005 locally.
The inventory and device report still showed OGIP003. The uptime check had stopped after an earlier
firmware change. [Migration 121](../goipcontrol/migrations/121_resource_history.sql) permits one new
status check for affected devices. [Identity checks](../goipcontrol/device_identity.py) require a
matching serial, family and line count before the server updates the card. A rejected login stays paused.
At this stage the administrator had to restart monitoring. The newer server preserves active monitoring.

The [device card](../portal/app.js) plots all retained readings of CPU load, free RAM and free flash
over seven days. The migration keeps the last available sample in this period. Older releases can
still report CPU and RAM. The [eight OGIP006 lab packages](OGIP006_MONITORING_EN.md) add the flash
counter and label the tunnel address with the packaged MPPE profile. The server reports the active mode.

`python tools/check_dev.py`, `npm run test:ui`, `npm run test:browser` and 99 PostgreSQL checks passed.
The lab tests rebuilt all eight packages and checked five clients in an ARM emulator.
See the [stage report](stage_reports/15_RESULT_EN.md#resource-history-and-firmware-recovery)
for the test commands and limits. A physical OGIP006 upgrade and the live flash readings remain unverified.

## SIM Bank hardware and VoWiFi recovery

FW-01, SIM-04, SIM-06, SIM-07, SEC-03, UI-02 and LANG-01. The operator reported MPPE-128 after
the SMBT32 update. The bank card still listed the stock release. [Schema 120](../goipcontrol/migrations/120_bank_identity.sql)
and the [monitor](../goipcontrol/simtest_worker.py) let a verified bank status report refresh the stored version.
The [resource panel](NATIVE_DEPLOYMENT_EN.md#refresh-an-smbt32-after-an-update) explains how to start a reading.
The portal labels physical lines on multiport gateways with the position and total capacity.

The [VoWiFi worker](../goipcontrol/vowifi_worker.py) waits for the original assignment when the bank loses its
connection. It can recover a confirmed session if the server restarts during the wait or initial network setup.
See [Stage 15](stage_reports/15_RESULT_EN.md#sim-bank-hardware-and-vowifi-recovery) for test commands, results
and remaining checks on the bank and operator network. `python3 tools/check_dev.py` passed 471 application
tests and 60 reference checks. All 114 selected database and worker cases passed across runs, including
three reruns. `npm run test:browser` verified the bank card and the line choices in Chromium.

## SMBT32 OGIP005 MPPE-128

FW-01, FW-08, SEC-03 and LANG-01. The [SIM Bank build](../FW/OGIP005-SMBT32/CHANGELOG.md) uses
OpenGoIP OGIP003 as its source. Its bank client already had the MPPE-128 data path. The new build requires
128 bits in both directions. The SIM reader, scheduler, home MCC changes and monitoring command are unchanged.
The [ARM checks](../FW/OGIP005-SMBT32/TESTS.md) verified 4,395 IPv4 packets in each direction across two sessions.
The [Stage 15 checks](stage_reports/15_RESULT_EN.md#smbt32-ogip005-mppe-128) cover the package, migration 119,
the library import and the bank login. The [deployment guide](NATIVE_DEPLOYMENT_EN.md#verify-the-gateway-after-an-ogip-update)
describes the inventory checks. A physical update, recovery, VPN reconnection and active slot tests remain pending.

## OGIP005 firmware library

FW-01, FW-08, SEC-03 and LANG-01. The [native installer](NATIVE_DEPLOYMENT_EN.md#verify-the-gateway-after-an-ogip-update)
imports [seven OGIP005 files](../FW/README.md#ogip005-laboratory-releases) in five releases.
The [Stage 15 checks](stage_reports/15_RESULT_EN.md#ogip005-firmware-library) cover an existing library,
repeat installation, Direct downloads and the tunnel restriction. An operator confirmed a working MPPE-128 session
and an NTP request on a GoIP-1 running 68-11 OGIP005. No change to the server encryption policy was necessary.

## OGIP005 regional profiles

FW-01, FW-08, SEC-03 and LANG-01. The [profile reference](FIRMWARE_ARCHITECTURE_EN.md#how-the-area-profile-affects-a-gateway)
distinguishes home identities, serving reports and the Remote SIM switch. The [OGIP005 report](REGIONAL_FIRMWARE_LAB_EN.md)
records the seven build inputs, test commands, file comparisons and hardware limits.
[Stage 15](stage_reports/15_RESULT_EN.md#ogip005-regional-profiles) records the ARM and server checks. No device or VPS changed.

## GoIP-1 MPPE interoperability and firmware architecture

FW-01, FW-08, SEC-03 and LANG-01. The [architecture guide](FIRMWARE_ARCHITECTURE_EN.md) records package layouts,
PPTP dependencies, home MCC and operator checks. The [bench report](GOIP1_MPPE_LAB_EN.md) covers
the 68-11 OGIP004 build, 37,451 bytes of BASE padding and MPPE-128 in two client sessions.
The server recognizes the exact version for monitoring. No board, VPS or database schema changed.
See [Stage 15](stage_reports/15_RESULT_EN.md#goip-1-mppe-interoperability) for verification and remaining tests.

## GoIP-1 firmware recovery

FW-01, FW-08, SEC-03, UI-02 and LANG-01. [Stage 15](stage_reports/15_RESULT_EN.md#goip-1-firmware-recovery)
covers the download tests, status reconciliation, migration 118 and the [OGIP003 comparison](../FW/OGIP003-GoIP1/TESTS.md).
The [native instructions](NATIVE_DEPLOYMENT_EN.md#recover-a-gateway-behind-nat) describe when to use a direct link.
Hardware boot, VPN reconnection and rollback tests remain open.

## Operator reports and PDP activation

FW-05, SIM-04, SIM-06, SSIM-11, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, SEC-03, UI-02 and LANG-01.
[Stage 15](stage_reports/15_RESULT_EN.md#operator-reports-and-pdp-activation) records the field reports and test limits.
The [portal](../portal/app.js) reads stored settings when a line opens.
The [registration handler](../goipcontrol/gateway_sim.py) preserves the current session when a confirmed operator name and code alternate.
The [packet worker](../goipcore/packet_data.py) gives [APN instructions](GS_AND_MODEM_AT_REFERENCE_EN.md#check-the-apn-after-cme-error-100) after a verified rejection with an empty APN.
The [SoftSIM test](../tests_postgres/test_remote_sim_registration.py) covers rejection, APN configuration and separate activation with a simulated modem.
The offline checks passed 469 application tests and 60 protocol tests. Chromium verified that a second conflict stops the read and that the portal does not repeat a rejected preference change.
The installed modem and the mobile network still require a live check.

## GST M26 packet data and operator selection

FW-05, SIM-04, SIM-06, SSIM-11, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, SEC-03, UI-02 and LANG-01.
[Stage 15](stage_reports/15_RESULT_EN.md#gst-m26-packet-data-and-operator-selection) records the field observations and test limits.
The [modem check](../goipcontrol/gst_modems.py) keeps valid reports through a temporary connection failure.
The [AT worker](../goipcontrol/native_radio.py) waits for the selected network code without repeating the selection.
Confirmed GST M26 ports now use the [GoIP-1 packet settings](GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs).
Automatic IPv4 activation in roaming requires permission for the current SIM assignment.
`python3 tools/check_dev.py` passed 527 tests. The PostgreSQL runs passed 84 gateway tests and 33 additional cases, including [SoftSIM](../tests_postgres/test_remote_sim_registration.py).
Ten gateway cases passed again after the final changes.
`python3 tools/build_openapi.py --check`, `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser` and `python3 tools/repository_checks.py --verify-manifest` passed.
Live checks on the installed modem and the mobile network remain open.

## Radio settings and temporary SIM Toolkit control

FW-05, ATREF-004, ATREF-005, ATREF-007, REM-01, SEC-03, UI-02 and LANG-01.
[Stage 15](stage_reports/15_RESULT_EN.md#radio-settings-and-temporary-sim-toolkit-control) records the modem handler checks and the test limits.
The [dispatcher](../goipcontrol/sms_live.py) reserved one AT session per gateway in schema 117.
The [registration check](../goipcontrol/registration_poll.py) reads the operator mode and BCCH on the first idle pass after registration.
[Serving network data](../goipcontrol/network_store.py) supplies MCC and MNC for the [cell lookup](../goipcontrol/cell_locations.py).
[Migration 117](../goipcontrol/migrations/117_modem_settings.sql) stores the settings for recovery.
The [M26 menu session](../goipcontrol/native_toolkit.py) restores the original mode, automatic response setting and timer.
The offline tests used simulated gateways and M26FBR03A02_RSIM handlers. Tests on the installed modem revision and live networks remain open.

`python3 tools/check_dev.py` passed 467 application and 60 protocol tests.
`python3 tools/build_openapi.py --check` verified 173 paths and 224 operations.
`python3 -m unittest -q test_gateway_registration` passed 82 PostgreSQL tests.
A separate `python3 -m unittest -q` run passed 21 tests in `test_network_observations`, `test_foundation` and selected gateway cases.
Seven [gateway](../tests_postgres/test_gateway_registration.py) and [restore](../tests_postgres/test_device_setup.py) cases passed again after the response parser change.
`npm ci`, `npm run check:portal` and `npm run test:ui` passed.
`npm run test:browser` passed in Chromium. The [line dialog test](../tools/test_noc_browser.mjs) checked the cached settings without a second modem request.
`python3 tools/repository_checks.py --verify-manifest` verified the updated file list.

## GST operator scans and M26 SIM Toolkit

FW-05, ATREF-004, ATREF-005, REM-01, SEC-03, UI-02 and LANG-01.
[Stage 15](stage_reports/15_RESULT_EN.md#gst-operator-scans-and-m26-sim-toolkit) compares the numbered AT output and conditional STK initialization in 16 GST images.
The [scan worker](../goipcontrol/native_radio.py) distinguishes operator lists from background queries.
[Migration 116](../goipcontrol/migrations/116_gst_m26_toolkit.sql) and the [planner](../goipcontrol/jobs.py) permit M26 menu sessions on confirmed GST ports.
[Read menu](PHYSICAL_SIM_TOOLKIT_EN.md#use-sim-toolkit-in-goip-lines) checks the modem mode and separates the read-only cache from a menu confirmed by the current SIM.
The [card observer](../goipcontrol/toolkit_trace.py) follows split FETCH replies, including a split status word.

`python3 tools/check_dev.py` passed 465 application and 60 protocol tests.
`python3 tools/build_openapi.py --check` passed for 173 paths and 224 operations.
`python3 -m unittest -q test_gateway_registration` passed 81 tests.
The foundation, physical SIM and selected Remote SIM cases passed 38 tests. Six focused cases passed again after the final transfer changes.
`npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed.
The [browser test](../tools/test_noc_browser.mjs) checks the modem mode and the read-only preview.
The [bank test](../tests_postgres/test_remote_sim_registration.py) now waits for A1 discovery before it changes the simulated C90 deadline.
`python3 tools/repository_checks.py --verify-manifest` verified 26,515 files.
The tests used synthetic replies. A real operator list and the installed M26 A01 menu still need hardware verification.
No device settings or firmware changed.

## Physical slots, SIMTEST and GST radio reports

INV-03, REM-01, SEC-03, UI-02, LANG-01, FW-05, ATREF-004 and ATREF-005.
The [bank card](NATIVE_DEPLOYMENT_EN.md#compare-sim-bank-readings-with-gateway-events) follows the SMB32 case markings.
The [route list](NOC_SUMMARY_EN.md) uses physical slot numbers for GoIP and VoWiFi and identifies SoftSIM separately.
An administrator can view the current bank web login in Device setup. The SIMTEST worker checks completed STATUS polls separately from other traffic.
The [GST checks](stage_reports/15_RESULT_EN.md#physical-slots-simtest-and-gst-radio-reports) cover the GSM cell format and operator scans on 4, 8, 16 and 32 ports.
`python3 tools/check_dev.py` passed 461 application tests and 60 protocol tests. All 226 PostgreSQL tests in the two [targeted suites](stage_reports/15_RESULT_EN.md#physical-slots-simtest-and-gst-radio-reports) and `npm run test:browser` passed with synthetic responses.
Live SIMTEST activation and the original M26 search response still require hardware verification.

## SIM Bank card and SIMTEST

INV-03, REM-01, SEC-03, UI-02 and LANG-01. Schema 115 keeps the bank login and separates slot monitoring from SIMTEST activation.
The [bank card](NATIVE_DEPLOYMENT_EN.md#compare-sim-bank-readings-with-gateway-events) refreshes connections and slot status and keeps the selected slot and unsaved switch setting.
The [stage 15 report](stage_reports/15_RESULT_EN.md#sim-bank-card-and-simtest) lists the evidence, commands and results.
The remaining check requires an authorized idle bank.

## SMBT32 4-10 OGIP003

INV-03, REM-01, SEC-03, UI-02 and LANG-01. The [bank build](../FW/OGIP003-SMBT32/CHANGELOG.md)
removes four home MCC exclusions and retains the CPU and RAM command.
Schema 114 associates both bank versions with the verified bank login. OGIP002 remains available for rollback.
The [stage 15 report](stage_reports/15_RESULT_EN.md#smbt32-home-mcc-handling) lists the commands and results.
The ARM guest and server tests passed. Physical bank and live operator tests remain open.

## GoIP-1 and SIM Bank monitoring

INV-03, REM-01, SEC-03, UI-02 and LANG-01. Schema 113 binds resource checks to the saved login for each device.
The [five 5VT1310 packages](../FW/OGIP002-5VT1310/TESTS.md) add a read-only command.
The installer imports change logs for all matching releases. Tunnel downloads check the device type.
See [stage 15](stage_reports/15_RESULT_EN.md#goip-1-and-bank-resources) for verification and remaining risks.
The [VPN assessment](../FW/CAPACITY_AND_VPN.md) leaves the production policy unchanged.

## Gateway CPU and memory

INV-03, REM-01, SEC-03, UI-02 and LANG-01. The [OGIP002 laboratory release](../FW/OGIP002/TESTS.md)
adds a short diagnostic for multiport GST gateways. The [gateway card](NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources)
shows CPU use, free and total memory and sample time. Monitoring is off by default.
See [stage 15](stage_reports/15_RESULT_EN.md#ogip002-resource-monitoring) for tests and hardware limits.

## Native firmware import and GST resource checks

INV-03, SEC-03, UI-02 and LANG-01. The [native installer](../deploy/install-native.sh) checks bundled files before downtime.
It imports missing firmware after migration. The [stage report](stage_reports/15_RESULT_EN.md#native-firmware-import)
records the repeat installation, link behavior and tests. The [GST review](../FW/SECURITY_AND_RESOURCES.md)
lists public advisories and the procedure for short CPU and memory checks.

## GST1610 OGIP001

INV-03 and LANG-01. The [firmware directory](../FW/README.md) contains the OGIP001 and earlier 70-15 laboratory packages.
The server recognizes the exact OGIP001 version for monitoring and Remote SIM.
The [stage report](stage_reports/15_RESULT_EN.md#gst1610-ogip001) lists the upgrade tests and hardware limits.

## Gateway firmware library

INV-03, UI-01, UI-02 and LANG-01. The [native portal](NATIVE_DEPLOYMENT_EN.md#serve-gateway-firmware)
groups files by release and serves each DSP variant by its exact suffix. Schema 111 preserves files across upgrades.
The [stage report](stage_reports/15_RESULT_EN.md#gateway-firmware-library) describes the HTTP and portal checks.

## GST terminal reply formats

REM-01, SEC-03 and SEC-04. The [terminal reader](../goipcore/telnet_log.py) accepts the short GST process list and complete route rows without a heading. It records a fixed reason for unreadable replies. The offline checks and 22 PostgreSQL log tests passed. See the [stage report](stage_reports/15_RESULT_EN.md#gst-terminal-reply-formats) for the field result, firmware evidence and test scope.

## Multiport GST process and route check

REM-01, SEC-01 to SEC-06, UI-02 and LANG-01. [Check PPTP](NATIVE_DEPLOYMENT_EN.md#check-pptp-on-a-multiport-gst-gateway) uses two authorized RADMIN terminal sessions to add fixed indicators to the system log. [Schema 110](../goipcontrol/migrations/110_pptp_check.sql) records the current step and deadline. See the [stage report](stage_reports/15_RESULT_EN.md#multiport-gst-process-and-route-check) for evidence and verification.

The offline checks and 67 targeted PostgreSQL tests passed. The [stage report](stage_reports/15_RESULT_EN.md#multiport-gst-process-and-route-check) records the separate legacy import failures on the parent commit. A field check is still necessary to identify the running process and the route during an interruption.

## GRE gaps and PPP data recovery

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. The [listener](../goipcontrol/pptp_server.py) records GRE gaps and the reason for PPP closure. The [PPP session](../goipcontrol/pptp_ppp.py) can release one failed link while other clients stay online. The [firewall check](../deploy/native/opengoip-firewall-check) verifies the monitor rule. The [stage report](stage_reports/15_RESULT_EN.md#gre-gaps-and-ppp-data-recovery) gives the GoIP-4 routing evidence, fault simulation and hardware limits.

`python3 tools/check_dev.py` passed 447 application tests, 60 protocol tests and the portal syntax check. `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_native_pptp test_pptp test_native_firewall` passed 83 tests. The 20 accelerated firmware checks passed. The [VPS check](../tools/check_pptp_health.sh) passed with PostgreSQL test data and simulated host status. Check tunnel stability and registration on the deployed system.

## PPP startup on GoIP and SIM Bank

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. The [PPP session](../goipcontrol/pptp_ppp.py) now waits for both IPCP acknowledgments before it sends its first CCP request on a GoIP connection. All 20 accelerated firmware checks passed. The commands `python3 tools/check_dev.py` and `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_pptp` passed 443 application tests, 60 protocol tests, the portal syntax check and 28 PostgreSQL tests. See [field evidence and test limits](stage_reports/15_RESULT_EN.md#ppp-startup-on-goip-and-sim-bank). Verify [tunnel duration and Remote SIM activity](NATIVE_DEPLOYMENT_EN.md#check-pptp-on-goip-and-sim-bank) on hardware.

## Common PPTP Echo procedure

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. The [listener](../goipcontrol/pptp_server.py) uses the authenticated tunnel owner and the observed Echo sequence. The [host service](../deploy/native/opengoip-pptp) retires the old GST device list on sync. Both `python3 tools/check_dev.py` and `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_pptp` passed. All four emulated clients stayed connected through 125 seconds. Physical tunnel stability remains unverified. See the [firmware tests and field checks](stage_reports/15_RESULT_EN.md#common-pptp-echo-procedure) and the [log procedure](NATIVE_DEPLOYMENT_EN.md#check-pptp-on-goip-and-sim-bank).

## PPTP control frames at the idle deadline

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. The [listener](../goipcontrol/pptp_server.py) uses a separate deadline to complete a control frame. The [socket tests](../tests/test_native_pptp.py) cover split requests, buffered requests at EOF and watchdog expiry. See the [firmware comparison, test commands and field limits](stage_reports/15_RESULT_EN.md#pptp-control-frames-at-the-idle-deadline). The offline checks and 28 PostgreSQL PPTP tests passed. The hardware check still requires a stable alternate route and separate observations of GSM registration.

## Repeated GST reconnections and PPTP control replies

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. [Schema 109](../goipcontrol/migrations/109_gst_recovery.sql) retains the previous C40 reservation and counts attempts without card data. The [relay](../goipcontrol/native_sim_relay.py) can recover the same assignment on a later module connection after a five-minute interval. The [PPTP listener](../goipcontrol/pptp_server.py) uses the GoIP framing and call speed limit and checks the authenticated GST control connection after the first Echo. See the [test results and remaining field checks](stage_reports/15_RESULT_EN.md#repeated-gst-reconnections-and-pptp-control-replies).

## GST startup with a stalled SIM assignment

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03, SEC-04 and UI-02. The [relay](../goipcontrol/native_sim_relay.py) checks the previous route and GSM report before the A3 echo. An early A0 can no longer cancel recovery on a stalled bank route. The [PPTP listener](../goipcontrol/pptp_server.py) uses TCP keepalive for multiport GST and lets the client initiate its normal echo exchange. [GSM logs](../goipcontrol/system_logs.py) retain modem and tunnel faults during packet tracing. All 55 Remote SIM tests passed. The [stage report](stage_reports/15_RESULT_EN.md#gst-startup-with-a-stalled-sim-assignment) lists the Scheduler comparison, tests and remaining hardware checks.

## Saved ICCID on occupied slots

SIM-06, SIM-07, UI-02 and SEC-04. The [slot query](../portal/inventory.py) checks the current IMSI, the card history, the slot and the group. The [slot list and dialog](../portal/app.js) show the number in the existing ICCID field. The [test procedure](stage_reports/15_RESULT_EN.md#saved-iccid-on-occupied-slots) includes replacement, permissions, current reports and the browser display. All 35 selected PostgreSQL tests and the Chromium checks passed.

## ICCID after a SIM Bank card change

SIM-06, SIM-07, COMP-P0-03 and SEC-04. The [bank listener](../goipcontrol/native_simbank.py) allows two seconds for native reports on a new card. The [worker](../goipcontrol/slot_identity.py) gives priority to a free card with only an IMSI. On assigned GST routes, the [relay](../goipcontrol/native_sim_relay.py) can use a verified ICCID from an existing card exchange. It sends no extra commands on that route. The four Remote SIM and SIM Bank test modules passed 92 tests. See the [Scheduler comparison, commands and field limits](stage_reports/15_RESULT_EN.md#iccid-after-a-sim-bank-card-change).

## PPTP timing and stalled GST assignments

SIM-06, SIM-07, DIST-05, SEC-03, SEC-04 and UI-02. The [PPTP listener](../goipcontrol/pptp_server.py) restores the 65-second idle interval for SIM Bank and GoIP-1. It keeps 35 seconds for authenticated multiport GST gateways. The [relay](../goipcontrol/native_sim_relay.py) now handles an early A1, a busy line and delayed SIM Bank identity reports without extending the recovery deadline. **Device connections** shows when recovery starts, waits, expires or stops. See the [field evidence, test commands and limits](stage_reports/15_RESULT_EN.md#pptp-timing-and-stalled-gst-assignments).

## GST Remote SIM and radio controls

SIM-06, SIM-07, INV-01, SEC-04, UI-02 and API-02. Schema 108 stores the modem family for each port and the time of a recovery attempt for a SIM assignment. The [relay](../goipcontrol/native_sim_relay.py) can restart one idle modem after a stalled reconnect. The [PPTP service](../goipcontrol/pptp_server.py) records the duration and echo counts when a control connection ends. The [line card](../portal/app.js) uses the [reported modem](../goipcontrol/gst_modems.py) to select radio controls. See the [protocol comparison and test limits](stage_reports/15_RESULT_EN.md#gst-remote-sim-and-radio-controls).

## Roaming and packet data on SIM routes

DASH-12, DASH-14, DASH-38, ROAM-01 to ROAM-04, LANG-07 and API-02. The [route diagram](../portal/react/operations.tsx) shows **R** on the serving network and separate **GPRS** and **PDP** indicators beside the antenna. The [dashboard](../goipcontrol/dashboard.py) reads the same packet status as the line list. The [Stage 12 report](stage_reports/12_RESULT_EN.md#roaming-and-packet-data-on-sim-routes) gives the PostgreSQL command and test evidence.

`python3 tools/check_dev.py` passed 428 application tests and 60 reference checks. All 34 selected PostgreSQL tests passed. `python3 tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. Check the indicators again on a live line when the modem confirms roaming. The available field sample was taken after logout.

## Modem reports before SIM confirmation

UI-02, SEC-04, INV-01, API-02, SIM-06 and SIM-07. The [line API](../goipcontrol/gateway_sim.py) separates a fresh, matching modem report from the state of the assigned SIM. The [portal](../portal/app.js) shows RSSI, time and the pending SIM step. The [Remote SIM listener](../goipcontrol/remote_sim_listener.py) identifies selected A71 messages without storing their text. The [Stage 15 report](stage_reports/15_RESULT_EN.md#modem-reports-before-sim-confirmation) records the GST timer evidence, PostgreSQL command and field limits.

`python3 tools/check_dev.py` passed 428 application tests and 60 reference checks. All 41 selected PostgreSQL tests passed. `python3 tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` on both backends and `npm run test:browser` passed. Verify the recurrent disconnections, the local Telnet prompt and GSM login on the gateway. The update sends no automatic reset.

## Manual gateway restarts and GSM log capture

UI-02, SEC-04, INV-01, COMP-P0-06, API-02, SIM-06 and SIM-07. [Schema 107](../goipcontrol/migrations/107_telnet_source.sql) and the [collector](../goipcontrol/system_logs.py) track the actual RADMIN terminal source. The gateway shows a mismatch with the assigned tunnel and uses only the saved web admin login. The [line worker](../goipcontrol/line_restart.py) accepts a confirmed C40 for an active SIM route and retains C61. The whole-gateway command is C60. The [Stage 15 report](stage_reports/15_RESULT_EN.md#manual-gateway-restarts-and-gsm-log-capture) records the original Scheduler branches, firmware evidence, test commands and limits.

`python3 tools/check_dev.py` passed 428 application tests and 60 reference checks. PostgreSQL passed 39 tests, including a change from a public connection to the assigned terminal address during a pending collection. `python3 tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The field operator confirmed the route change. Sign-in stopped before the old collector confirmed console access. Verify the new Telnet negotiation, log entries and cellular registration on the equipment.

## GST gateway diagnostics and line status

INV-01, UI-02, SEC-04, COMP-P0-06, API-02, SIM-06 and SIM-07. [Schema 106](../goipcontrol/migrations/106_gateway_32_ports.sql) adds 32-line gateway reports. [SIMTEST and RADMIN GSM diagnostics](NATIVE_DEPLOYMENT_EN.md#collect-device-logs-over-radmin) support the reviewed GST profiles. The collector requests `infogsmall` for all gateway lines. The line card separates GSM reports, control availability and current card activity. The [GST dispatcher](../research/firmware_analysis/results/gst_smb_module/annotated/0000d0d4_FUN_0000d0d4.c#L110) supports the per-line C61 command. An administrator must request the restart.

`python3 tools/check_dev.py` passed 425 application tests and 60 reference checks. The [Stage 15 report](stage_reports/15_RESULT_EN.md#gst-gateway-diagnostics-and-line-status) lists the commands, 207 PostgreSQL tests, five GST template checks and the Chromium results. Equipment checks remain open for command acceptance, SIMTEST readings, resets and cellular registration.

## SMS settings for multiple lines

INV-01, UI-02, SEC-04, SMS-02 and API-02. The [GST SMS form](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/sms_setting.html#L891) copies the SMS password and increments the ID. OpenGoIP shows the actual physical line suffixes before it saves [the SMS credentials](../goipcontrol/gateway_registration.py). One request covers all lines without SMS credentials. The gateway card keeps monitoring controls. The web login form is in **Device setup**.

`python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. The six [PostgreSQL test modules](stage_reports/15_RESULT_EN.md#sms-settings-for-multiple-lines) passed 137 tests. Chromium verified generated IDs, manual settings and the saved login. Local checks reproduced the separate uptime, SIMTEST and Telnet states on a four-line GST profile. The GST1610-1.01-70-15 device test remains open.

## Physical gateway lines and device actions

INV-01, UI-02, UI-03, SEC-04, SIM-04 and DIST-05. The [GST firmware template](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/status.xml#L24) includes a status row for each physical port. [Schema 105](../goipcontrol/migrations/105_gateway_ports.sql) records the first verified count, source and time. The [inventory update](../goipcontrol/device_identity.py) keeps existing lines. The [native portal](../portal/react/records.tsx) opens the card from the device name. It provides direct access to setup and remote web sessions. **•••** contains the other permitted actions.

`python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. `python3 -m unittest -v test_gateway_uptime test_native_remote_web test_device_setup test_foundation test_simtest` passed 54 PostgreSQL tests, including the upgrade from schema 104, automatic RADMIN reads and the HTML fallback. The [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-gateway-lines-and-device-actions) lists the browser checks and the remaining physical test on GST1610-1.01-70-15.

## Device actions and PPTP field lengths

INV-01, UI-02, UI-03, SEC-04 and DIST-05. The [device list](../portal/style.css) clipped the last buttons in the Actions column. The buttons now wrap. An administrator can also [open the delete confirmation](NATIVE_DEPLOYMENT_EN.md#remove-a-gateway-or-sim-bank-from-the-inventory) from the device card. The gateway confirmation warns about the loss of call history.

`python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. `python3 -m unittest -v test_device_setup test_pptp test_foundation` passed 45 tests with PostgreSQL. [Stage 15](stage_reports/15_RESULT_EN.md#device-actions-and-pptp-field-lengths) gives the browser checks and the evidence for the 32-byte input limits in the GoIP-4 recovery client. The field gateway build and its current PPTP settings remain unverified.

## Restart the PPTP listener

UI-02, OPS-05, DIST-05 and SEC-04. Administrators can [restart PPTP](NATIVE_DEPLOYMENT_EN.md#restart-the-pptp-listener) from **Device VPN**. The [portal](../portal/app.js) warns that all tunnels will disconnect. It also explains why a refused sign-in during a temporary block changes the time of the last refusal. The [controller](../deploy/native/opengoip-pptp) preserves device accounts. The [API](../goipcontrol/pptp_api.py) records a confirmed restart or an uncertain result.

`python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. `python3 -m unittest -v test_pptp test_foundation` passed 35 tests with local PostgreSQL. [Stage 15](stage_reports/15_RESULT_EN.md#restart-the-pptp-listener) lists the API and interface checks. The tests used a simulated systemd service. A live restart and device reconnection remain unverified.

## Incoming IMS calls and SIM Bank recovery

SIM-04, SIM-06, SIM-07, INV-01, SEC-04 and UI-02. [Protected SIP responses](../goipcore/ims/sip.py) use the UE client port for UDP. The [slot reader](../goipcontrol/slot_identity.py) can check a waiting recovery when the bank sends neither identifier. The [stage report](stage_reports/15_RESULT_EN.md#incoming-ims-calls-and-sim-bank-recovery) lists the protocol, database and portal checks. The local peers accepted the replies and the worker saved one call per initial request. The previous field log cannot establish whether the operator sent the missing INVITE.

`python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. The `python3 -m unittest -v` runs passed 230 distinct tests with local PostgreSQL. The final 25 checks included both [silent slot recovery tests](../tests_postgres/test_slot_restart.py) and both [incoming UDP paths](../tests_postgres/test_vowifi.py). Live verification is pending.

## IKE proposals for each ePDG address

SIM-04, SIM-06, SIM-07, SSIM-07, SEC-04 and UI-02. [Schema 104 and the worker](stage_reports/15_RESULT_EN.md#ike-proposals-for-each-epdg-address) keep a verified DH group preference across restarts. The first SA payload matches the supplied Step18 group 14 vector. Tests cover a rejected set, a change of address, a successful registration and a rejection followed by a timeout. Operator acceptance remains unverified.

## Correlate SIM Bank readings with gateway events

REM-01, INV-01, SEC-01 to SEC-06, FW-04, UI-02 and LANG-01. [Schema 103](stage_reports/15_RESULT_EN.md#sim-bank-xml-and-gateway-events) adds encrypted observations of all 34 XML fields per slot, event history and an HTTPS administrator view. Field availability on a physical bank remains to be verified.

## Use the saved gateway admin login for GSM diagnostics

REM-01, INV-01, SEC-01 to SEC-06, UI-02 and LANG-01. [Schema 102](../goipcontrol/migrations/102_gsm_monitor_login.sql) links GSM collection to the current monitoring login without a second password. An administrator confirms the first use on each gateway. The [operating procedure](NATIVE_DEPLOYMENT_EN.md#goip-diagnostic-console) records the observed console behavior and the [stage report](stage_reports/15_RESULT_EN.md#share-the-monitoring-login-with-goip-1-diagnostics) lists the checks. `python3 tools/check_dev.py` passed 419 application tests and 60 reference checks. The focused PostgreSQL run passed 46 tests. `npm run test:browser` passed in Chromium. The simulated connection does not verify live hardware behavior.

## Device logs through RADMIN

REM-01, INV-01, SEC-01 to SEC-06, UI-02 and LANG-01. [Schema 101](../goipcontrol/migrations/101_device_system_logs.sql) separates terminal registration from HTTP status. The [collector](../goipcontrol/system_logs.py) checks the selected device and source before sign-in. The [operator guide](NATIVE_DEPLOYMENT_EN.md#goip-diagnostic-console) records the supplier login convention and its model limits. The [Stage 15 results](stage_reports/15_RESULT_EN.md#device-logs-through-radmin) include the evidence and commands.

`python3 tools/check_dev.py` passed 419 tests and 60 reference checks. The focused PostgreSQL run passed 42 tests. `npm run check:portal`, `python3 tools/build_openapi.py --check`, `npm run test:ui` with both backends and `npm run test:browser` in Chromium passed. These checks use simulated devices. The actual service accounts and diagnostic output on the installed hardware remain unverified.

## Automatic RADMIN status comparisons and reboot evidence

DASH-11 to DASH-15, ROAM-01 to ROAM-04, INV-01, REM-01, FUNC-06, SEC-04, SEC-07, UI-02 and LANG-01. [Schema 100](../goipcontrol/migrations/100_gateway_diagnostics.sql) separates the lifetime of a cell lookup from the lifetime of radio evidence. The [gateway](../goipcontrol/gateway_gsm.py) and [bank](../goipcontrol/device_status.py) compare a fixed XML status response with the native observations available at dispatch. The [device dialog](../portal/app.js) shows UTC timestamps and individual IMSI and ICCID comparison results. It separates Linux boots from modem and Remote SIM activity.

`python3 tools/check_dev.py` passed 415 offline tests and 60 reference checks. `npm run test:ui`, `npm run test:browser`, `npm run check:portal` and `python3 tools/build_openapi.py --check` passed. The PostgreSQL run passed 151 tests. The restore check and five focused Remote SIM cases also passed. See [Stage 15](stage_reports/15_RESULT_EN.md#automatic-radmin-status-comparisons-and-reboot-evidence) for the PostgreSQL checks and the [operating procedure](NATIVE_DEPLOYMENT_EN.md#compare-xml-with-native-reports) for monitoring requirements. Device responses were simulated. Live hardware and the cause of the reported restarts remain unverified.

## Gateway registration and recovery

DASH-11 to DASH-15, DASH-20, ROAM-01 to ROAM-04, ALERT-01 to ALERT-03, TG-01, FWD-01 and LANG-01. The [map](../portal/react/charts.tsx) and [routes](../portal/react/operations.tsx) share the same line state. The [voice projection](../goipcontrol/network_store.py) excludes earlier registration intervals. The [monitor](../goipcontrol/telegram_monitor.py) requires confirmation after a single LOGIN without an operator. This change uses schema 99.

`python3 tools/check_dev.py` passed 415 offline tests and 60 reference checks. The network and gateway suite passed 49 tests. The Telegram suite passed 82 tests in a separate database. See [Stage 12](stage_reports/12_RESULT_EN.md#gateway-registration-and-map-evidence) for the dashboard checks and [Stage 15](stage_reports/15_RESULT_EN.md#voice-recovery-confirmation) for the Telegram checks. The local tests use simulated gateway reports. The registration history of a live line still requires verification on its server.

## One lookup per registration and serving cell

DASH-14, DASH-15, DASH-23, ROAM-01 to ROAM-04 and LANG-01. [Schema 99](../goipcontrol/migrations/099_registration_cell_lookup.sql) signals the [cell worker](../goipcontrol/cell_locations.py) after a registration, cell or serving code change. The worker waits for notifications without a polling timeout. A persisted attempt prevents automatic retries after network failure or interruption. [Gateway checks](../tests_postgres/test_gateway_registration.py) cover separate CELLINFO reports, concurrent workers, duplicates and a new registration.

`python3 tools/check_dev.py` passed 415 tests and 60 reference checks. See [Stage 12](stage_reports/12_RESULT_EN.md#one-lookup-per-registration-and-serving-cell) for PostgreSQL, browser and service checks and the remaining live deployment test.

## Live routes and gateway cell locations

DASH-02 to DASH-07, DASH-11 to DASH-15, DASH-19, DASH-20, DASH-24 to DASH-26, DASH-37, ROAM-01 to ROAM-04 and LANG-01. The [operations view](../portal/react/operations.tsx) shows the home operator for each identified SIM, including the VoWiFi list. [Schema 98](../goipcontrol/migrations/098_cell_locations.sql) sets UTC defaults. The [worker](../goipcontrol/cell_locations.py) reads current serving cells and caches approximate locations after an administrator enables lookup.

`python3 tools/check_dev.py` passed 415 offline tests and 60 reference checks. The dashboard, network, foundation, Telegram and integration suites passed 97 tests with PostgreSQL. [Stage 12](stage_reports/12_RESULT_EN.md#live-routes-and-gateway-cell-locations) records the commands, wire vectors, UI checks and limits of the external service test.

## Roaming and home operator in Telegram alerts

ALERT-01 to ALERT-03, TG-01, FWD-01, ROAM-01 to ROAM-04 and LANG-01. The [Telegram monitor](../goipcontrol/telegram_monitor.py) keeps the last confirmed voice roaming indication with its serving network. [GSM alerts](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) show the home SIM operator separately. A new registration needs fresh confirmation for **R**.

`python3 tools/check_dev.py` passed 411 offline tests and 60 reference checks. The Telegram, network and integration suites passed 105 tests. See [commands, evidence and pending live checks](stage_reports/15_RESULT_EN.md#roaming-and-home-operator-in-telegram-alerts).

## VoWiFi lines and operations console

DASH-02 to DASH-07, DASH-11 to DASH-15, DASH-20, DASH-24 to DASH-26 and DASH-37. The [dashboard projection](../goipcontrol/dashboard.py) checks the worker lease and SIP expiry for each virtual line. The [route diagram and VoWiFi list](../portal/react/operations.tsx) show the assignment and registration separately. The [export](../portal/react/export.ts) creates a landscape PDF locally. See the [operating procedure](NOC_SUMMARY_EN.md#locate-a-vowifi-line) and [test results](stage_reports/12_RESULT_EN.md#vowifi-lines-and-operations-console).

## Operations dashboard and print layout

DASH-02 to DASH-06, DASH-11 to DASH-15, DASH-20, DASH-21, DASH-24 to DASH-26 and DASH-37. The [Summary](NOC_SUMMARY_EN.md#trace-a-registration-problem) puts channel, radio and SIM observations together. The [dashboard projection](../goipcontrol/dashboard.py) counts repeated gateway messages separately from incidents. The [display checks](stage_reports/12_RESULT_EN.md#operations-dashboard-and-print-layout) cover object scope, measurement validity, desktop and mobile layouts, PDF and wallboard views.

## Telegram availability and serving network

ALERT-01 to ALERT-03, TG-01, FWD-01 and LANG-01. The [Telegram monitor](../goipcontrol/telegram_monitor.py) separates successive registration losses and SIM assignments. [Availability alerts](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) show the affected service, elapsed time and incident ID. GSM alerts identify the serving network before the loss and after recovery when available.

`python3 tools/check_dev.py` passed 411 offline tests and 60 reference checks. The PostgreSQL suites passed 100 tests. See [test commands and pending live checks](stage_reports/15_RESULT_EN.md#telegram-availability-and-serving-network).

## Modem writes, registration gaps and Telegram order

R3-2 to R3-5 cover ATREF-002, ATREF-004, ROAM-03, FWD-01, TG-01 and SEC-04. [Schema 97](../goipcontrol/migrations/097_radio_and_telegram.sql) tracks modem writes until confirmation and saves the next Telegram send time. [Automatic PDP](../goipcontrol/pdp_defaults.py) yields to queued SMS during initial reads. [Registration continuity](../goipcontrol/gateway_sim.py) has a separate time limit from report freshness.

`python3 tools/check_dev.py` passed 411 offline tests and 60 reference checks. `python -m unittest -v` passed 217 tests on PostgreSQL. OpenAPI and the offline wheel build passed. See the [firmware evidence, commands and remaining checks](stage_reports/15_RESULT_EN.md#modem-writes-registration-gaps-and-telegram-order).

## IKE loss recovery and operator backoff

I1, I2, R5-4, R5-2 and R6-1 cover SIM-04, SSIM-07 and SEC-04. The [VoWiFi worker](../goipcontrol/vowifi_worker.py) reconnects a registered line when the ePDG stops responding. The [transport](../goipcore/ims/access.py) retains protected requests across packet and fragment loss. [Schema 96](../goipcontrol/migrations/096_epdg_backoff.sql) preserves the ePDG retry timer. Physical cards use the inventory MNC length for the current IMSI.

`python3 tools/check_dev.py` passed 411 offline tests and 60 reference checks. `python -m unittest -v` passed 155 tests with isolated PostgreSQL databases. The OpenAPI check and offline wheel build passed. See the [test record and remaining MTS check](stage_reports/15_RESULT_EN.md#ike-loss-recovery-and-operator-backoff).

## VoWiFi line settings and SMS routing

SIM-04, SIM-06, SSIM-07, SEC-04, IAM-01 and UI-02. [Schema 95](../goipcontrol/migrations/095_vowifi_force_udp.sql) saves Force UDP per assignment. The [portal](../portal/app.js) can copy the latest available IMEI from a gateway. The [inventory](../goipcontrol/physical_sim.py) prefers a fresh USIM read on the same slot and ICCID. It keeps both observations when the bank disagrees. [Number selection](../goipcontrol/ims_numbers.py) uses the confirmed registration. The [service queue](../goipcontrol/vowifi_services.py) can use the card SMS centre without form input.

`python3 tools/check_dev.py` passed 404 offline tests and 60 reference checks. `npm ci`, `npm run build:portal`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser`, `python3 tools/build_openapi.py --check` and an offline wheel build passed. The PostgreSQL suites passed 283 tests. See the [PostgreSQL checks and remaining operator tests](stage_reports/15_RESULT_EN.md#vowifi-line-settings-and-sms-routing).

## IMS capture and ESP transport

SIM-04, SSIM-07 and SEC-04. The [collector](../tools/capture_ims.py) puts the host capture, inner packets, initial REGISTER requests, worker events and database history in a private archive. The [slot option](VOWIFI_EN.md#collect-a-private-ims-trace) requests UDP encapsulation for a temporary test. See the [Step18 comparison and test record](stage_reports/15_RESULT_EN.md#ims-capture-and-esp-transport). A live operator test must still establish the return path and the SIP result.

`python3 tools/check_dev.py` passed 401 offline tests and 60 reference checks. The four PostgreSQL suites passed 125 tests. A collector test used 1001 database events, a simulated peer and a substitute for tcpdump.

## Step18 REGISTER headers

SIM-04, SSIM-07 and SEC-04. The [registrar](../goipcore/ims/sip.py) uses the four Step18 header formats. The [keep-alive checks](../goipcore/ims/sip_keepalive.py) use the negotiated protected flow. See the [worker settings](VOWIFI_EN.md#step18-register-settings) and the [comparison with Step18 and 3GPP](stage_reports/15_RESULT_EN.md#step18-register-headers). Operator acceptance still requires a reply to the initial REGISTER and a successful protected registration.

`python3 tools/check_dev.py` passed 392 offline tests and 60 reference checks. The four PostgreSQL suites passed 125 tests. The [verification record](stage_reports/15_RESULT_EN.md#register-header-checks) lists the commands and the remaining operator check.

## Initial IMS REGISTER

SIM-04, SSIM-07 and SEC-04. The [IMS worker](VOWIFI_EN.md#check-the-initial-register) now sends the initial UDP REGISTER without IPv4 fragmentation. It handles a lost reply and can select another eligible proxy before IMS AKA. The [Stage 15 report](stage_reports/15_RESULT_EN.md#initial-ims-register) compares the Step18 client with the standards and records the synthetic network tests.

## IMS equipment identity

UI-02 and SEC-04. The [equipment field](VOWIFI_EN.md#set-the-equipment-identity) identifies the selected VoWiFi line as its only scope. The [Chromium test](../tools/test_noc_browser.mjs) enters a number before selecting a physical GoIP line and checks that the form omits it. See the [verification record](stage_reports/15_RESULT_EN.md#equipment-identity-verification).

SIM-04, SSIM-07, SEC-04 and UI-02. Schema 94 adds encrypted IMEI or IMEISV settings per VoWiFi assignment. The worker handles a 3GPP DEVICE_IDENTITY request after network authentication. The [evidence and tests](stage_reports/15_RESULT_EN.md#ims-equipment-identity) cover the Step18 exchange, terminal EAP Failure, the SIP instance and the two differences between the standards and the Java helpers. See the [operator instructions](VOWIFI_EN.md#set-the-equipment-identity). Live operator acceptance remains open.

`python tools/check_dev.py` passed 378 offline tests and 60 reference checks. The four PostgreSQL suites passed 123 tests. The portal build check, DOM and Chromium tests, OpenAPI check, wheel build and manifest verification passed.

## Renew a TCP slot on bank traffic

SIM-01, SIM-06, SIM-07, COMP-P0-01, COMP-P0-04 and SEC-04. The [listener](../goipcontrol/remote_sim_listener.py) and [relay](../goipcontrol/native_sim_relay.py) use the last valid frame from the same TCP slot for connection expiry. The [trace](../goipcontrol/card_timing.py) preserves the elapsed wait across A1. See the [stage report](stage_reports/15_RESULT_EN.md#renew-a-tcp-slot-on-bank-traffic) for the Scheduler evidence, replay, commands and remaining hardware checks.

`python tools/check_dev.py` passed 373 offline tests and 60 reference checks. Eight PostgreSQL suites passed 139 tests. All four simulated slot waits continued across A1. Verify the next card response and GSM registration on the equipment.

## IMS group negotiation and slot reconnection

SIM-04, SIM-06, SIM-07, SSIM-07, SEC-04 and UI-02. [Schema 93](../goipcontrol/migrations/093_ims_atr_reconnect.sql) links a failed IMS reset to the next authenticated registration of the slot. The [IMS log](VOWIFI_EN.md#ims-log) compares the saved, bank and USIM home networks. The IKEv2 initiator handles a valid Notify 17 with accompanying status or Vendor ID payloads. See the [stage report](stage_reports/15_RESULT_EN.md#ims-group-negotiation-and-slot-reconnection) for test evidence and the limits of the field log.

`python tools/check_dev.py` passed 373 offline tests and 60 reference checks. The six PostgreSQL suites passed 187 tests. `npm run test:ui` and `npm run test:browser` passed. Live registration with the operator remains unverified.

## Shared gateway monitoring login

INV-01, REM-01, FUNC-06, SEC-04, SEC-07 and UI-02. [Schema 92](../goipcontrol/migrations/092_gateway_monitor_login.sql) supports one saved gateway login for uptime and SIMTEST. The [gateway dialog](../portal/app.js) has one automatic activation switch in the monitoring settings. Linked checks can read uptime from a verified SIMTEST page. See the [stage report](stage_reports/15_RESULT_EN.md#shared-gateway-monitoring-login) for the controls, firmware evidence, credential changes and test coverage.

Local checks passed. `python3 tools/check_dev.py` ran 370 offline tests and 60 reference tests. `PYTHONPATH=tests_postgres:tests:. python3 -m unittest -v test_simtest test_gateway_uptime test_native_remote_web test_foundation test_device_setup test_remote_lab` ran 46 PostgreSQL and loopback tests. `python3 tools/build_openapi.py --check`, `npm ci --offline`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. A second Chromium check of the gateway dialog verified the reboot history contrast on hover after the CSS change. Verification on real equipment is pending.

## Physical SIM response timing

SIM-01, SIM-06, SIM-07, COMP-P0-01, COMP-P0-04, UI-02 and REM-01. [Schema 91](../goipcontrol/migrations/091_card_timing.sql) adds physical route diagnostics. The [relay](../goipcontrol/native_sim_relay.py) checks ATR and card waits independently of keepalives on M26 and G610. The [portal](../portal/app.js) shows delays in the line and slot dialogs. SIMTEST checks respect pending card replies. See the [stage report](stage_reports/15_RESULT_EN.md#separate-card-responses-from-bank-keepalives) for the original scheduler, the SMBT32 timer, test evidence and pending equipment checks.

Local checks passed. `python3 tools/check_dev.py` ran 370 offline tests and 60 reference tests. `PYTHONPATH=tests_postgres:tests:. python3 -m unittest -v test_remote_sim_registration test_slot_restart test_simbank test_sim_control test_foundation test_physical_sim test_vowifi_bank test_simtest test_line_restart test_native_remote_web` passed 146 PostgreSQL and loopback tests. Five targeted relay checks also passed after the passive decoder update. `python3 tools/build_openapi.py --check`, `npm ci --offline`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed.

## Per-device SIMTEST monitoring

INV-01, REM-01, FUNC-06, SEC-04, SEC-07 and UI-02. [Schema 90](../goipcontrol/migrations/090_device_simtest.sql) adds independent, opt-in checks for each supported gateway and SIM Bank. The [worker](../goipcontrol/simtest_worker.py) reads the device form through RADMIN. Automatic activation requires separate permission and two off readings. See the [stage report](stage_reports/15_RESULT_EN.md#monitor-the-device-simtest-form) for evidence and pending equipment checks.

`PYTHONPATH=tests_postgres:. python3 -m unittest -v test_simtest` passed eight PostgreSQL tests. A second run with `test_gateway_uptime test_line_restart test_slot_restart test_native_remote_web test_device_setup test_gateway_registration test_foundation test_telegram_monitor` passed 144 tests. `python3 tools/check_dev.py` passed 367 offline tests and 60 reference checks. `python3 tools/build_openapi.py --check`, `npm ci --offline`, `npm run check:portal`, `npm run test:ui` on both backends and `npm run test:browser` passed. Equipment acceptance remains open.

## Physical Remote SIM recovery and card timing

SIM-01, SIM-06, SIM-07, COMP-P0-01, COMP-P0-04 and UI-02. The [relay](../goipcontrol/native_sim_relay.py) allows a bank reconnect before C90 and measures the last card traffic at A200 and A50. The [SMBT32 reader](../goipcontrol/slot_identity.py) uses fresh reports to skip unnecessary file commands. [Schema 89](../goipcontrol/migrations/089_sim_exchange_diagnostics.sql) keeps specific timeout notes after disconnect. See [field observations and firmware evidence](stage_reports/15_RESULT_EN.md#recovery-of-a-physical-remote-sim-path). Live registration stability and idle timeouts still need equipment verification.

Local checks passed. `python3 tools/check_dev.py` ran 367 offline tests and 60 reference checks. The PostgreSQL 17 checks covered 93 tests across `test_remote_sim_registration`, `test_slot_restart`, `test_simbank`, `test_sim_control` and `test_vowifi_bank`. The test runs used `PYTHONPATH=tests_postgres:tests:. python -m unittest -v` with these modules and individual cases. `python3 tools/build_openapi.py --check` verified the API contract. `npm ci --offline --ignore-scripts`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. The UI tests checked the DOM only.

## PPTP account list and client encryption settings

UI-02, UI-03 and DIST-05. The [Device VPN list](../portal/app.js) opens one account at a time. The server shows refused sign-ins with unknown usernames separately. The [UI tests](../tools/smoke_english_ui.mjs) passed on both backends. `python3 tools/check_dev.py` and 57 PPTP tests passed. The [stage report](stage_reports/15_RESULT_EN.md#pptp-account-list-and-client-encryption-settings) records the browser checks, the firmware settings and the limits of the available session data.

## Time service for PPTP devices

DIST-05, OPS-03, OPS-05 and UI-02. The [time server](../goipcontrol/pptp_ntp.py) uses the existing VPS clock and each authenticated PPP interface. The [firewall check](../deploy/native/opengoip-firewall-check) restores the private rules. The [device cards](../portal/app.js) show the last valid request. `python3 tools/check_dev.py`, the PostgreSQL tests and `npm run test:ui` passed. The [stage report](stage_reports/15_RESULT_EN.md#time-service-for-pptp-devices) records the network tests and the remaining firmware checks.

## PPTP device cards

UI-02, UI-03, OPS-05 and DIST-05. The [PPP listener](../goipcontrol/pptp_ppp.py) reports the last session and sign-in refusal for each device. The [portal](../portal/app.js) shows unmatched sign-ins separately. `python3 tools/check_dev.py` and 51 PPTP tests passed, including the PostgreSQL checks. The [stage report](stage_reports/15_RESULT_EN.md#pptp-device-cards) records the UI tests and the remaining checks on a live VPS. A listener restart clears the session details.

## Restore the host firewall for direct and PPTP connections

DIST-05, SIM-01, SIM-04 and COMP-P0-03/07. The [installer](../deploy/install-native.sh) runs the [firewall check](../deploy/native/opengoip-firewall-check) on upgrades and enables a systemd timer. Local tests with `python tools/check_dev.py`, PostgreSQL, the UI and isolated nftables passed. The [stage report](stage_reports/15_RESULT_EN.md#restore-the-host-firewall-for-direct-and-pptp-connections) records the simultaneous UDP paths, the source restrictions and the remaining live deployment checks.

## Detect the Remote SIM transport on gateways and banks

SIM-01 through SIM-07, INV-01, UI-02 and COMP-P0-03/04. The [listener](../goipcontrol/remote_sim_listener.py) uses the transport of each authenticated line or slot. The [relay](../goipcontrol/native_sim_relay.py) can connect a UDP endpoint to a TCP endpoint. [Device setup](REMOTE_SIM_REGISTRATION_EN.md#configure-the-device) lets the operator edit a saved password with the value visible or hidden. An unchanged save preserves the current sessions.

`python tools/check_dev.py`, PostgreSQL registration and relay tests, `npm run test:ui` and `npm run test:browser` passed locally. The [stage report](stage_reports/15_RESULT_EN.md#detect-the-remote-sim-transport-on-gateways-and-banks) lists the Scheduler evidence, migration checks and test commands. Physical gateway and SIM Bank checks remain open.

## Stop automatic checks after a Remote SIM logout

SIM-04, SIM-06, ATREF-002, ATREF-004, ATREF-006 and ATREF-007. The [Remote SIM listener](../goipcontrol/remote_sim_listener.py) records A30 from the registered module. The [SMS worker](../goipcontrol/registration_poll.py) stops automatic checks that started before the logout. The [stage report](stage_reports/15_RESULT_EN.md#stop-automatic-checks-after-a-remote-sim-logout) compares the original Scheduler with the current worker and lists the test commands and results. The cause of the initial registration loss remains open.

## Separate GSM registration from gateway and channel alerts

ALERT-01 to ALERT-03, FWD-01 and TG-01. The [Telegram monitor](../goipcontrol/telegram_monitor.py) identifies the affected service in each GoIP alert and recovery. The [status commands](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) show gateway availability, channel availability and GSM registration separately. The [stage report](stage_reports/15_RESULT_EN.md#separate-gsm-registration-from-gateway-and-channel-alerts) records the unchanged timers, simulated incidents and verification results. Live checks remain open.

## Retry IKE_SA_INIT on a single ePDG address

SIM-06, SSIM-07, UI-02 and COMP-P0-03/04. The [IMS transport](../goipcore/ims/access.py) can retry the first exchange once after a timeout. It waits 500 ms, opens a new socket and keeps the same profile. [IMS Log](VOWIFI_EN.md#ims-log) and the TXT file show whether the socket received any datagrams. See the [stage report](stage_reports/15_RESULT_EN.md#retry-ike_sa_init-on-a-single-epdg-address) for the step18 reference, test commands and results. The cause of the timeout on the operator path remains open.

## Keep device tunnels during upgrades and check GPRS after attachment

DIST-05, SIM-04, SIM-06, SIM-07, COMP-P0-03/04, G1-01, SMS-01, ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05 and UI-02. The [installer](../deploy/install-native.sh) can keep the active PPTP service running during an application upgrade. The portal shows both Remote SIM connections and separates unmatched endings from calls. The relay can observe a complete EF ICCID read without a new reset. [Schema 86](../goipcontrol/migrations/086_pdp_wait_for_attach.sql) permits one new packet service check after a confirmed attachment. See the [stage report](stage_reports/15_RESULT_EN.md#keep-device-tunnels-during-upgrades-and-check-gprs-after-attachment) for the field observations, evidence, local tests and limits. Live checks on a VPS and the two modems remain open.

## Recover an idle SIM Bank slot and reach the home ePDG

SIM-04, SIM-06, SIM-07, INV-01, SSIM-07, UI-02 and COMP-P0-03/04. [Schema 85](../goipcontrol/migrations/085_slot_read_recovery.sql) limits recovery after an interrupted read to one fresh cycle on a new connection. [SIM Bank diagnostics](VOWIFI_EN.md#check-the-sim-identity-before-dns) distinguish reset and file response timeouts. The [IMS transport](../goipcore/ims/access.py) retransmits IKE_SA_INIT and checks the next address before authentication. The [stage report](stage_reports/15_RESULT_EN.md#recover-an-idle-sim-bank-slot-and-reach-the-home-epdg) records the two field traces, step18 source locations, local test commands and results. The cause of the delayed card responses and the UDP timeout remains open.

## Restore packet data after a SoftSIM reconnect

SIM-04, SIM-06, SSIM-11, ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05 and UI-02. The [gateway report](../goipcontrol/gateway_sim.py) can confirm a previously successful SoftSIM assignment after a reconnect without a reset. [Schema 84](../goipcontrol/migrations/084_pdp_recovery.sql) tracks [one recovery check](GS_AND_MODEM_AT_REFERENCE_EN.md#recovery-after-cme-error-148) after a confirmed activation rejection and detach. The [stage report](stage_reports/15_RESULT_EN.md#restore-packet-data-after-a-softsim-reconnect) records the field evidence, test commands and results. Local Python, PostgreSQL and Chromium tests cover matching SIM reports, the upgrade, the recovery limit and manual cancellation. The modem's reason for error 148 and field verification remain open.

## Current SIM Bank identifiers and line recovery

SIM-04, SIM-06, SIM-07, SIMOV-01, SSIM-11, ATREF-002, ATREF-004, ATREF-006, ATREF-007, TG-01 and UI-02. [Schema 83](../goipcontrol/migrations/083_current_slot_reports.sql) and the [slot view](NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory) use the latest bank reports. The relay restores confirmed SoftSIM assignments without C40. A newer attachment state invalidates the old PDP controls. The [stage report](stage_reports/15_RESULT_EN.md#current-sim-bank-identifiers-and-line-recovery) lists the Scheduler 1.21 evidence, regression checks and remaining field tests.

## Record incoming VoWiFi calls and wait for network release

INV-01, ACT-11, FWD-01, FWD-06, TG-01, TG-02, TG-04, SEC-04 and UI-02. [Schema 82](../goipcontrol/migrations/082_ims_call_history.sql) adds [incoming VoWiFi calls](VOWIFI_EN.md#incoming-ims-calls) to the shared history. The [IMS worker](../goipcore/ims/incoming_calls.py) signals ringing until the network ends the call or the session closes. Enabled Telegram SMS chats receive one alert per incoming call. The [stage report](stage_reports/15_RESULT_EN.md#record-incoming-vowifi-calls-and-wait-for-network-release) lists the protocol evidence, commands and results. Local checks cover protected SIP, PostgreSQL, the Telegram simulator and Chromium. Tests with an operator and a live chat remain open.

## Send incoming GoIP call alerts to Telegram

FWD-01, FWD-02, FWD-04, FWD-06, TG-01, TG-02, TG-04 and UI-02. Each enabled [Telegram SMS forwarding connection](INTEGRATIONS_EN.md#incoming-goip-call-alerts) receives an alert when the [call history](../goipcontrol/gateway_calls.py) first identifies an incoming GoIP call. Existing chat and topic settings apply immediately. This uses schema 81. The [stage report](stage_reports/15_RESULT_EN.md#send-incoming-goip-call-alerts-to-telegram) lists the protocol evidence, commands and results. The local tests cover duplicate reports, late caller numbers, delivery failures and recovery order. A physical gateway and a live Telegram destination remain untested.

## Record GoIP calls through SMS Server

INV-01, SMS-01, G1-01, SEC-04 and UI-02. [Schema 81](../goipcontrol/migrations/081_gateway_call_history.sql) stores GoIP call reports separately from dial requests. The [listener](../goipcontrol/native_sms.py) saves authenticated reports before it sends an acknowledgment. [Calls](NATIVE_DEPLOYMENT_EN.md#read-the-goip-call-history) shows direction, number, line, confirmed SIM, connection time, duration and hangup cause. The [stage report](stage_reports/15_RESULT_EN.md#record-goip-calls-through-sms-server) lists the firmware and server evidence, test commands and results. Offline, PostgreSQL and Chromium tests passed. A live call is still necessary to confirm which reports each gateway sends.

## Monitor GoIP-1 uptime

INV-01, REM-01, FUNC-06, SEC-04, SEC-07 and UI-02. [Schema 80](../goipcontrol/migrations/080_gateway_uptime.sql) stores the latest counter and the last 32 boot events for one RADMIN registration. The [monitor](../goipcontrol/gateway_uptime.py) reads the gateway status page. A connection loss alone creates no event. The [stage report](stage_reports/15_RESULT_EN.md#monitor-goip-1-uptime) lists the timer evidence and test commands. The offline checks, PostgreSQL tests and Chromium checks passed. The cause of the recurring connection gaps still requires live uptime measurements.

## Assemble incoming IMS SMS and select the outgoing alphabet

SMS-01, SMS-03 to SMS-06, FWD-01, TG-01 and UI-02. [Schema 79](../goipcontrol/migrations/079_ims_sms.sql) stores parts across worker restarts. The [receiver](../goipcontrol/vowifi_services.py) forwards one complete text and records undecoded SMS in the inbox and IMS log. The [sender](../goipcore/ims/sms.py) and portal use the same GSM-7 and Unicode limits. `python tools/check_dev.py`, 124 PostgreSQL tests and `npm run test:browser` passed. The [stage report](stage_reports/15_RESULT_EN.md#assemble-incoming-ims-sms-and-select-the-outgoing-alphabet) lists the evidence, commands and remaining operator checks. The [gateway timer check](stage_reports/15_RESULT_EN.md#goip-1-reboot-time) explains the 04:00 setting.

## Restore the physical SIM path and check packet service

SIM-04, SIM-06, SIM-07, COMP-P0-03/04, ATREF-002, ATREF-004, ATREF-006, ATREF-007 and ROAM-01 to ROAM-05. The [relay](../goipcontrol/native_sim_relay.py) confirms an existing pair on A3 without C40. A new assignment requires its own [registration check](../goipcontrol/registration_poll.py). [PDP control](../goipcore/packet_data.py) checks service before activation and reads it again after a rejected context change. `python tools/check_dev.py` and 118 distinct PostgreSQL tests passed. The [stage report](stage_reports/15_RESULT_EN.md#restore-the-physical-sim-path-and-check-packet-service) records the Scheduler 1.21 comparison, commands, results and remaining device checks.

## Identify idle SIM Bank cards and show the current ATR

SIM-04, SIM-06, SIM-07, INV-01, UI-02 and COMP-P0-03/04. [Schema 78](../goipcontrol/migrations/078_slot_atr.sql) keeps the last validated answer for the current slot connection. [Remote SIM](REMOTE_SIM_REGISTRATION_EN.md#identify-an-idle-smbt32-slot) accepts reports after A11 and before A1. The [slot reader](../goipcontrol/slot_identity.py) waits 30 seconds for the SMBT32 reports and checks that the slot is free before one reset. The portal shows the source, time and result. The [stage report](stage_reports/15_RESULT_EN.md#identify-idle-smbt32-cards) lists the evidence, local checks and remaining hardware test.

## Filter short losses of GSM registration in Telegram

ALERT-01 to ALERT-03, FWD-01 and TG-01. The [Telegram monitor](../goipcontrol/telegram_monitor.py) waits 3 minutes for GSM registration, 2 minutes for GoIP connections and 30 seconds for SIM Banks and slots. A gap of more than 30 seconds between checks restarts pending timers. The [stage report](stage_reports/15_RESULT_EN.md#filter-short-losses-of-gsm-registration-in-telegram) records the observed reset times, replay, checks and limits of the field evidence.

## Restore confirmed IMS registrations automatically

SIM-04, SIM-06, SIM-07, PCSC-01, SSIM-07 and UI-02. [Migration 077](../goipcontrol/migrations/077_vowifi_recovery.sql) keeps the recovery schedule and the attempt count for each assignment. The [worker](../goipcontrol/vowifi_worker.py) checks the source again and starts a fresh registration. The [recovery procedure](VOWIFI_EN.md#automatic-recovery-after-a-restart) describes the delays and stop conditions. The [stage report](stage_reports/15_RESULT_EN.md#restore-confirmed-ims-registrations-automatically) records the successful PostgreSQL, Chromium and offline checks, the commands and the remaining operator test.

## Inspect and restart one VoWiFi line

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. [Migration 076](../goipcontrol/migrations/076_vowifi_session.sql) stores the current IMS report and a pending restart request. The [line view](VOWIFI_EN.md#inspect-and-restart-one-line) separates operator confirmations from SIM inventory and service settings. The [stage report](stage_reports/15_RESULT_EN.md#inspect-and-restart-one-vowifi-line) records the source evidence, commands and checks for restart, data expiry, PostgreSQL and Chromium. A live operator test remains open.

## Show the last direct USIM read when the bank omits the IMSI

SIM-04, SIM-06, SIM-07 and UI-02. The [slot and card views](NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory), SIM summary and Telegram slot reports use the same physical card evidence. The [stage report](stage_reports/15_RESULT_EN.md#show-the-last-direct-usim-read-when-the-bank-omits-the-imsi) records the source checks, replacement tests and remaining hardware check.

## Use the same portal forms for GoIP and VoWiFi

SIM-04, SIM-06, SIM-07, SSIM-07, SMS-01, SMS-03 to SMS-06, USSD-01, USSD-02, ACT-11 and UI-02. [Schema 75](../goipcontrol/migrations/075_vowifi_services.sql) enables [IMS messaging, menu replies and outgoing dial tests](VOWIFI_EN.md#use-sms-ussd-and-calls) in the shared portal. The [stage report](stage_reports/15_RESULT_EN.md#use-the-same-portal-forms-for-goip-and-vowifi) lists the evidence, commands and results from the offline, PostgreSQL and Chromium tests. Verification with a live operator remains open.

## Keep the confirmed IKE profile for each home ePDG

SIM-04, SIM-06, SIM-07 and SSIM-07. [Migration 074](../goipcontrol/migrations/074_vowifi_epdg_profiles.sql) restores confirmed choices from complete prior runs. All [workers](../goipcontrol/vowifi_worker.py) use the saved profile first. The [stage report](stage_reports/15_RESULT_EN.md#keep-the-confirmed-ike-profile-for-each-home-epdg) records the commands, evidence and results for 70 PostgreSQL tests, 313 application tests and 60 analysis tests. Live verification after a restart remains open.

## Select the public identity for IMS registration events

SIM-04, SIM-06, SIM-07 and SSIM-07. The [registrar](../goipcore/ims/sip.py) uses the network SIP identity for SUBSCRIBE and requests 600000 seconds. The [IMS log](VOWIFI_EN.md#check-the-registration-event-subscription) identifies the source without the address. The [stage report](stage_reports/15_RESULT_EN.md#select-the-public-identity-for-ims-registration-events) records the Step18 and TS 24.229 checks, commands and test evidence.

The offline checks passed 313 application tests, 60 analysis tests and 59 PostgreSQL tests. The UI, OpenAPI and wheel checks passed. The previous field log confirms REGISTER. The new subscription still needs operator verification.

## Handle protected IMS registration responses

SIM-04, SIM-06, SIM-07 and SSIM-07. The [protected SIP receiver](../goipcore/ims/sip.py) handles the Step18 UDP mappings and UE-initiated TCP. The [IMS log](VOWIFI_EN.md#check-the-protected-register-response) distinguishes an ignored packet, a provisional response, a final REGISTER result and registration event status. The [stage report](stage_reports/15_RESULT_EN.md#handle-protected-ims-registration-responses) records the JAR comparison, 3GPP and RFC checks, offline tests and remaining operator checks.

The offline checks passed 310 application tests and 60 analysis tests. All 59 VoWiFi and SIM Bank tests passed with PostgreSQL 17. The web interface check, API contract check and wheel build passed. No operator registration was attempted.

## Synchronize the current SIM Bank inventory

SIMOV-01, SIMOV-02, SIMOV-03, INV-03, SIM-04, SIM-07 and UI-02. [Migration 073](../goipcontrol/migrations/073_current_sim_inventory.sql) reconciles the latest slot reports and excludes removed cards from the SIM lists and totals. The [stage report](stage_reports/15_RESULT_EN.md#synchronize-the-current-sim-bank-inventory) covers replacement, removal, swaps, late reports and the browser refresh. The PostgreSQL upgrade test shows five current SIMs for four occupied slots and one software source, even with eleven detached records. Field confirmation after a physical swap remains open.

## Use the live IMSI for VoWiFi

SIM-04, SIM-06, SIM-07, SSIM-07, IAM-01 and UI-02. With a matching physical ICCID, [VoWiFi](VOWIFI_EN.md#check-the-sim-identity-before-dns) automatically uses the IMSI from EF_IMSI. Schema 72 preserves the assignment and adds the USIM observation to card history. Administrators can compare the saved, bank and USIM values in **IMS Log**. The [stage report](stage_reports/15_RESULT_EN.md#use-the-live-imsi-for-vowifi) lists the PostgreSQL, Chromium and offline checks. The simulated bank card completed SIP registration. The physical card and operator still need verification.

## Restart a gateway or SIM Bank

INV-02, INV-03, IAM-01, OPS-01, SIM-08 and UI-02. Administrators can [restart an entire device](NATIVE_DEPLOYMENT_EN.md#restart-a-gateway-or-sim-bank) from **GoIP gateways** or **SIM Bank**. Migration 071 adds separate job profiles for the two device types. The [stage report](stage_reports/15_RESULT_EN.md#restart-a-gateway-or-sim-bank) links the Scheduler, firmware and worker evidence. Local PostgreSQL and Chromium tests cover confirmation, one command per device, SIM assignments and reconnection. Physical restart and service recovery still need equipment tests.

## Restart one SIM Bank slot

INV-03, SIM-04, SIM-07, IAM-01, OPS-01 and UI-02. An administrator can [reset one idle SMBT32 card](NATIVE_DEPLOYMENT_EN.md#restart-one-sim-bank-slot) from **SIM Bank slots**. Migration 070 adds the slot job profile. The [stage report](stage_reports/15_RESULT_EN.md#restart-one-sim-bank-slot) links the Scheduler and firmware evidence. Local tests check two simultaneous slot connections, the card response and VoWiFi ownership. Hardware verification remains open.

## Restart one GoIP modem

INV-02, INV-03, IAM-01, OPS-01, SIM-08 and UI-02. **GoIP lines** has an administrator action to [restart the selected modem](NATIVE_DEPLOYMENT_EN.md#restart-one-goip-modem). Migration 069 keeps the existing SIM assignment and hardware profile. PostgreSQL, protocol and Chromium tests cover line selection, confirmation and the result. The [stage report](stage_reports/15_RESULT_EN.md#restart-one-goip-modem) lists the evidence and commands. Physical gateway tests remain open.

## IMS profile failure diagnostics

SIM-04, SIM-06, SIM-07 and SSIM-07. The [worker](../goipcontrol/vowifi_worker.py) records the failed stage and reason for each run. The [IMS log](VOWIFI_EN.md#check-the-sim-identity-before-dns) distinguishes the identifiers read from the card from the last bank report. The [stage report](stage_reports/15_RESULT_EN.md#ims-profile-failure-diagnostics) describes the two synthetic mismatches and the upgrade checks. The old field log cannot identify which value differed.

## SIM Bank latency and EAP-AKA diagnostics

SIM-04, SIM-06, SIM-07 and SSIM-07. The [bank test](../tests_postgres/test_vowifi_bank.py) reduced the number of outgoing T=0 frames during a Challenge from six to three with a prepared USIM. The [IMS log](VOWIFI_EN.md#check-eap-aka-timing-and-results) records timings, outgoing response checks and the stage of a Notify 24 rejection. The [stage report](stage_reports/15_RESULT_EN.md#sim-bank-latency-and-eap-aka-diagnostics) records the step18 comparison and test commands. Live bank timing remains unverified.

## Step18 responder authentication for all operators

SIM-04, SIM-06, SIM-07 and SSIM-07. The [VoWiFi worker](../goipcontrol/vowifi_worker.py) uses the [step18 interoperability mode](VOWIFI_EN.md#epdg-authentication-mode) for all nine profiles. It requires the final responder proof before IPsec and SIP. The [stage report](stage_reports/15_RESULT_EN.md#step18-responder-authentication-for-all-operators) records the offline JAR comparison, the synthetic three-profile registration and the strict mode checks. `python3 tools/check_dev.py` and 58 PostgreSQL tests passed. Live operator acceptance remains open.

## IMS responder authentication diagnostics

SIM-04, SIM-06, SIM-07 and SSIM-07. The [IMS log](VOWIFI_EN.md#ims-log) identifies a missing certificate and AUTH before EAP. The [stage report](stage_reports/15_RESULT_EN.md#ims-responder-authentication-diagnostics) records the third profile response and the step18 final authentication checks. `python3 tools/check_dev.py`, 56 PostgreSQL tests, the wheel build, OpenAPI and DOM checks passed. Live ePDG acceptance remains open.

## Step18 first response and VoWiFi line numbers

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. The [first IKE_AUTH decision](VOWIFI_EN.md#automatic-selection-of-the-initial-ims-profile) matched the supplied step18 code on 24 synthetic responses. Both VoWiFi views number current assignments from 1. The [stage report](stage_reports/15_RESULT_EN.md#step18-first-response-and-vowifi-line-numbers) records the cases, evidence and checks. `python3 tools/check_dev.py`, 55 PostgreSQL tests, the wheel build, OpenAPI, `npm run test:ui` and `npm run test:browser` passed. Live operator acceptance remains open.

## VoWiFi recovery after a confirmed DELETE

R4-1, SIM-04, SIM-06, SIM-07 and SSIM-07. The [worker](VOWIFI_EN.md#recovery-after-a-tunnel-closes) can restore an active IMS line after the ePDG deletes the active tunnel between REGISTER transactions. It waits 10 seconds and permits one recovery attempt per 15 minutes. Peer rekey preserves the existing tunnel even if the reserved selector octets change. The [stage report](stage_reports/15_RESULT_EN.md#vowifi-recovery-after-a-confirmed-delete) records the protocol tests, lease checks and commands. Offline checks, 54 PostgreSQL tests, the wheel build, OpenAPI and DOM checks passed. Live network acceptance remains open.

## VoWiFi step18 Auto profiles

SIM-04, SIM-06, SIM-07 and SSIM-07. The [native worker](VOWIFI_EN.md#automatic-selection-of-the-initial-ims-profile) follows the reference Auto profile order. Each explicit early rejection can start a fresh IKE SA. The [stage report](stage_reports/15_RESULT_EN.md#vowifi-step18-auto-profiles) records the source comparison, the nine request vectors, EAP identity replies, SIP 401 handling and test commands. Offline checks, 47 PostgreSQL tests, the wheel build, OpenAPI and DOM checks passed. The working profile on the operator network is still unknown.

## VoWiFi rekey and operator trust

R4-1, R4-2, R4-4, R4-5, R4-6 and R4-7. SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. The [VoWiFi worker](VOWIFI_EN.md) answers ePDG requests to rekey the IKE and ESP SAs. It supports ECP groups 19 and 20 and a CA bundle per home PLMN. The IMS log shows the NAT-T ports. Age-based cleanup is optional. The installer warns if the SoftSIM service is inactive. The schema version stays at 68.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The [stage report](stage_reports/15_RESULT_EN.md#vowifi-rekey-and-operator-trust) gives the PostgreSQL results, the 12-rekey check and the retention test with 50,101 events. Live operator and hardware acceptance remain open.

## Complete IMS history

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. Schema 68 preserves the [IMS events](VOWIFI_EN.md#ims-log) saved by schema 67. It keeps all subsequent events until SIM release. The portal shows 100 events per page. The TXT file includes all saved pages. The log shows key setup and verification results without secret values.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, 57 PostgreSQL tests, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The [stage report](stage_reports/15_RESULT_EN.md#complete-ims-history) includes the 50,000-event export check. Physical SIM and operator acceptance remain open.

## IMS registration log

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. Schema 67 adds an [IMS log](VOWIFI_EN.md#ims-log) for each VoWiFi assignment. Administrators can check DNS, IKEv2 Notify codes, authentication stages, IPsec addresses and SIP responses. Release clears the assignment history. The TXT file contains the same event details as the portal.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, 54 PostgreSQL tests, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The [stage report](stage_reports/15_RESULT_EN.md#ims-registration-log) lists the evidence. Operator and physical SIM checks remain open.

## Telegram alerts for short GoIP outages

ALERT-01 to ALERT-03, FWD-01 and TG-01. This change introduced a 2-minute delay for GoIP gateways, channels and GSM registration. The [current thresholds](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) include a separate delay for GSM. A confirmed recovery closes an open incident immediately.

`python3 tools/check_dev.py`, 68 [integration and monitoring tests](stage_reports/15_RESULT_EN.md#telegram-alerts-for-short-goip-outages), `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The tests used simulated Telegram messages. Live delivery remains unverified.

## SIM bindings and automatic IMS registration

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. In schema 66, **SIM bindings** creates the [VoWiFi line](VOWIFI_EN.md) and requests IMS registration when the administrator assigns the SIM. The [worker](../goipcontrol/vowifi_worker.py) can wait for a known slot. The portal shows the IMS result on both tabs. Existing idle assignments stay idle.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, 51 PostgreSQL tests, `npm run check:portal` and `npm run test:ui` passed. Chromium checked the workflow with all GoIP lines reserved. See the [stage report](stage_reports/15_RESULT_EN.md#sim-bindings-and-automatic-ims-registration) for the commands and evidence. Live operator and physical device acceptance remain open.

## LINE26 packet data on GoIP lines

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02. Schema 65 stores the latest [PDP observation](../goipcontrol/pdp_status.py) for the current assignment. The portal shows GPRS attach, PDP state and verified IP addresses without periodic modem queries. The [AT worker](../goipcontrol/native_radio.py) can verify an interrupted change after a separate initial read failure. It sends the change only once.

`python3 tools/check_dev.py`, `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration -k pdp`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. See the [stage report](stage_reports/15_RESULT_EN.md#line26-packet-service-and-assigned-addresses) for the evidence and checks. The M26 hardware result remains unconfirmed.

## VoWiFi lines and IMS registration

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. The [VoWiFi selector](../goipcontrol/vowifi.py) includes cards from every enabled bank, enabled SoftSIM profiles and identified PC/SC cards on connected agents. The [listener](../goipcontrol/remote_sim_listener.py) and [broker](../goipcontrol/pcsc_service.py) start their workers without a slot list or a command option. Schema 64 introduced exclusive ownership across GoIP and VoWiFi. See [installation and limits](VOWIFI_EN.md) and the [stage report](stage_reports/15_RESULT_EN.md#automatic-sim-source-selection-for-vowifi).

`PYTHONPATH=tests_postgres python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_inventory_jobs` and `PYTHONPATH=tests_postgres python -m unittest -v test_remote_sim_registration test_simbank test_sim_control` passed. Chromium checked the bank label, assignment and release. Tests used local fixtures. Physical devices and operator acceptance remain open.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, the PostgreSQL tests, `npm run test:ui` and `npm run test:browser` passed locally. The native service replaced the external registration client. The synthetic ePDG and registrar tests cover the protected SIP response, renewal, rejection and disconnect. Schema 64 is unchanged. Physical card, operator registration and renewal tests remain open.

## Stage history

The development repository supports FastAPI with PostgreSQL and the legacy stdlib/SQLite entry point. Production deployment and hardware admission remain pending.

| Stages | Status |
|---|---|
| 00 | Local audit complete. 84 application tests, 60 protocol tests, and the 20-section DOM check passed. Two primary asset hashes require recovery. [Stage 00 report](stage_reports/00_RESULT_EN.md) |
| 01 | Architecture and contracts complete. [Stage 01 report](stage_reports/01_RESULT_EN.md) |
| 02 | PostgreSQL foundation, schema upgrades, SQLite import, and API compatibility verified. [Stage 02 report](stage_reports/02_RESULT_EN.md) |
| 03 | PostgreSQL inventory, group permissions, and durable job lifecycle verified with a synthetic worker. [Stage 03 report](stage_reports/03_RESULT_EN.md) |
| 04 | Native SMS and USSD codecs, durable exchanges, and restart behavior verified in the PostgreSQL offline lab. [Stage 04 report](stage_reports/04_RESULT_EN.md) |
| 05 | RADMIN codec, reverse-web isolation, and scoped session revocation verified in the offline lab. [Stage 05 report](stage_reports/05_RESULT_EN.md) |
| 06 | Network observations, operator resolution, and roaming verified in the PostgreSQL offline lab and portal. [Stage 06 report](stage_reports/06_RESULT_EN.md) |
| 07 | Manager and native SIM sessions, binding reconciliation, and UDP and encrypted TCP framing verified in the PostgreSQL offline lab. [Stage 07 report](stage_reports/07_RESULT_EN.md) |
| 08 | SIMbank slot evidence, exclusive card leases, and native and T=0 card transport verified in the offline lab. [Stage 08 report](stage_reports/08_RESULT_EN.md) |
| 09 | PC/SC agent, mutually authenticated registration, reader ownership, and T=0 bridge verified with a mock driver and PostgreSQL. [Stage 09 report](stage_reports/09_RESULT_EN.md) |
| 10 | SoftSIM inventory supports identifiers, edits, and removal. The operator confirmed a SoftSIM assignment and cellular registration on one GHSFVT-1.1-68-2 GoIP-1. General hardware acceptance remains pending. [Stage 10 report](stage_reports/10_RESULT_EN.md) · [GHSFVT evidence](stage_reports/15_RESULT_EN.md#ghsfvt-switch-to-a-physical-sim-bank-slot) |
| 11 | SIM Summary, correlated balance queries, and scheduled SMS and controlled calls verified in the PostgreSQL lab. The free call directory supports manual home and roaming entries and optional welcome SMS numbers. [Stage 11 report](stage_reports/11_RESULT_EN.md) · [Free call directory](FREE_CALL_NUMBERS_EN.md) |
| 12 | The React NOC Summary and common inventory tables are available in the PostgreSQL portal. The offline checks cover scoped metrics, drilldown, layout revisions, wallboards, and gateway inventory creation on a small screen. [Stage 12 report](stage_reports/12_RESULT_EN.md) · [NOC guide](NOC_SUMMARY_EN.md) |
| 13 | Scoped service tokens, a durable event feed, signed webhooks, and Telegram and email reply drafts pass the offline PostgreSQL tests. Administrators configure group-scoped connections directly in the portal. Live provider admission remains pending. [Stage 13 report](stage_reports/13_RESULT_EN.md) · [Integration guide](INTEGRATIONS_EN.md) |
| 14 | The PostgreSQL deployment and restore exercise, runtime metrics, grouped transport expiry, and fixed DIST-08 benchmark are available. The VPS bootstrap uses a sparse Git checkout and supports HTTPS on a public IPv4 address. The Remote SIM latency test covers a synthetic transport profile. Hardware and production admission remain pending. [Stage 14 report](stage_reports/14_RESULT_EN.md) · [Runbook](RUNBOOK_EN.md) · [VPS deployment](GITHUB_DEPLOYMENT_EN.md) |
| 15 | The native VPS installer detects the IPv4 address and restarts Nginx to apply its listeners. The administrator command loads the installed package from any working directory. The portal adds devices by ID and password and displays the source endpoint. The SMS and USSD job path passes a native UDP socket test. The RADMIN broker opens device pages and forwards standard web forms through native TCP. Hardware acceptance and original server parity remain pending. [Stage 15 report](stage_reports/15_RESULT_EN.md) · [VPS installation](NATIVE_DEPLOYMENT_EN.md) |

The [hardware acceptance plan](../prompts/15_hardware_acceptance.md) defines the remaining bench evidence.

INV-01, SIM-04 and UI-02. **Assign SIM** refreshes both lists each time it opens. It excludes reserved cards and GoIP lines even when the operator cannot see the full assignment. [Assignment checks](stage_reports/15_RESULT_EN.md#available-sims-and-goip-lines)

SoftSIM provides the EF_eMLPP size requested in the GoIP trace and keeps separate GSM and USIM file layouts. The HTTPS administrator view interprets confirmed modem writes by file and card session. [Stage 15 report](stage_reports/15_RESULT_EN.md#softsim-file-sizes-and-session-decoding)

The SoftSIM details show the file targets and operation results observed in the latest three card sessions. The loopback test covers rejected selections and writes and confirms that the file list retains targets after the APDU trace reaches its capacity. [Stage 15 report](stage_reports/15_RESULT_EN.md#softsim-session-file-access)

The M26 APDU9 capture confirms reads of files added to the USIM template. The next update adds EF_CFIS and the disabled PIN1 state to the UICC directory responses. The loopback test continues through EF_IMSI. M26 network registration remains a hardware check. [Stage 15 report](stage_reports/15_RESULT_EN.md#m26-call-forwarding-file-and-directory-status)

APDU10 shows six identical STATUS requests after the M26 card startup reads. The VPS report now retains the start of the exchange and displays the assignment outcome. The M26 cause requires the first commands from a new card session. [Stage 15 report](stage_reports/15_RESULT_EN.md#preserve-the-m26-startup-apdu-trace)

APDU11 shows cellular registration with a GSM SIM command sequence on the same `usim-aka-v1` profile. The loopback tests check that a selected hardware profile can read the same IMSI through either command set. [Stage 15 report](stage_reports/15_RESULT_EN.md#gsm-and-uicc-command-sets-on-the-same-softsim)

SIM-06, SIM-07, SSIM-12 and UI-02. The APDU13 startup trace from the VPS shows three unsupported instructions before any IMSI read. SoftSIM now accepts the terminal capabilities and answers the PIN1 and PUK1 counter queries. The line view shows the startup sequence separately from the latest APDUs. The PostgreSQL loopback tests cover the startup commands, file access by short identifier and GSM authentication through the USIM. A fresh registration report from the M26 is still required. [Commands and evidence](stage_reports/15_RESULT_EN.md#m26-terminal-profile-and-pin-status)

SIM-06, SIM-07, SSIM-12 and UI-02. APDU14 and APDU14-1 show that the M26 read EF_IMSI and wrote EF data. The VPS reported a TCP reset before the assignment lease timestamp. The USIM now answers the remaining file probes and supports additional STATUS modes. The native card uses the Remote SIM connection pool. The line view and the SoftSIM report identify a split command and its procedure byte. A new gateway report must confirm cellular registration. [Files, checks and limits](stage_reports/15_RESULT_EN.md#m26-network-files-and-interrupted-command-data)

The native installer rebuilds the application on each upgrade. An upgrade test with a populated package cache applies schema 23 to a schema 22 database and starts the portal and RADMIN broker. [Stage 15 report](stage_reports/15_RESULT_EN.md)

Schema 24 stores SMBT32 slot observations. Read the bank in the portal to see confirmed presence, power, and reported card identifiers. The test uses a synthetic bank on a native RADMIN socket. [Stage 15 report](stage_reports/15_RESULT_EN.md)

The Remote SIM listener accepts the SMBT32 startup sequence with A93 before A1. The socket tests check the subsequent signed bank reports and the next A1 keepalive. [Stage 15 report](stage_reports/15_RESULT_EN.md#smbt32-startup-registration)

Schema 25 adds automatic SMBT32 card inventory from native reports and RADMIN status reads. The portal shows the rejection reason and the reported wire identity for accepted packet layouts. [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-smbt32-card-inventory)

Schema 26 adds gateway SIM identity and registration reports, MCC/MNC lookup, and current binding status. Native USSD requires a current gateway report for the assigned SIM. The native SIM Bank to GoIP data path still requires implementation and hardware acceptance. [Stage 15 report](stage_reports/15_RESULT_EN.md#sim-identity-assignment-confirmation-and-ussd)

Schema 27 adds equipment identity from RADMIN status pages. The portal can change or remove assignments before adapter dispatch and shows authenticated gateway diagnostic reports. The native SIM Bank to GoIP card data path remains open. [Stage 15 report](stage_reports/15_RESULT_EN.md#assignment-management-and-equipment-reports)

Schema 28 adds a native SIM route for authorized GoIP and SMBT32 profiles on TCP with RC4. A two-socket PostgreSQL test verifies binding, reset, both directions of card data transfer, confirmation, reconnect, and release. The native deployment guide gives the firmware settings and a packet capture procedure. Hardware acceptance remains pending. [Stage 15 report](stage_reports/15_RESULT_EN.md#native-sim-assignment-over-tcp-with-rc4) · [Native VPS guide](NATIVE_DEPLOYMENT_EN.md)

Schema 29 adds automatic SIM assignment for enrolled TCP endpoints. A gateway and bank with existing TCP 56012 settings can use a saved assignment. A new registration requires the base ID and SIM password. The socket tests cover ordinary TCP and TCP with RC4. [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-sim-assignment-over-tcp)

Schema 30 records modem IMEI from authenticated GoIP reports. The portal captures equipment identity from the normal device status page. Auto-provision learns a missing equipment serial from the first authorized download. [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-equipment-and-modem-identity)

Schema 31 adds a list of devices with RADMIN enabled and their current connection state. The Remote SIM binding view shows the selected slot's TCP and card status. The latest bench capture has no SIM Bank traffic. Hardware verification needs a capture that includes the selected slot. [Stage 15 report](stage_reports/15_RESULT_EN.md#radmin-device-list-and-live-sim-bank-status)

The next capture shows one A1 exchange with SIM Bank slot 129 and a server idle timeout. Slot 101 has no connection in the capture. The connection log identifies the TCP idle timeout and the A73 SMS Client ID report. [Stage 15 report](stage_reports/15_RESULT_EN.md#sim-bank-tcp-close-and-sms-client-id)

After a SIM Bank reboot, the bench capture shows the ATR and card data relay from slot 101 to the GoIP line. The listener now keeps the startup TCP connection open if the bank sends its ATR before A1. Cellular registration still requires hardware verification. [Stage 15 report](stage_reports/15_RESULT_EN.md#smbt32-startup-atr-and-first-captured-sim-relay)

The listener uses the bank's authenticated A76 and A77 reports when the same TCP connection registers with A1. The latest capture has no traffic from the SIM Bank. The VPS guide gives a procedure to capture the same test on the VPS and on the bank's LAN. [Stage 15 report](stage_reports/15_RESULT_EN.md#smbt32-identity-reports-before-a1)

The slot inventory shows the time of the last card observation, the time of the last Remote SIM check-in, and the current TCP connection state. The RADMIN read result gives the number of ICCIDs, IMSIs, and MSISDNs from the device response. [Stage 15 report](stage_reports/15_RESULT_EN.md#remote-sim-connection-recovery)

Schema 34 adds authenticated SMS keepalive data to **GoIP lines**. The native relay starts a new physical card exchange on the identified GHSFVT Long Command line. A socket regression verifies the switch from SoftSIM to a physical slot. The physical SIM Bank bench check remains open. [Stage 15 report](stage_reports/15_RESULT_EN.md#ghsfvt-switch-to-a-physical-sim-bank-slot)

Schema 35 adds an administrator-selected GoIP-1 SMS and USSD bench profile. Incoming SMS and USSD notifications use event authentication independently of the UDP source port for commands. UDP tests verify multipart submission, delivery report handling, and correlated USSD replies. Hardware verification remains open. [Stage 15 report](stage_reports/15_RESULT_EN.md#goip-1-sms-and-ussd-bench-profile)

Remote SIM accepts the GHSFVT call state reports and authenticated startup diagnostics. TCP keepalive monitors idle SIM Bank connections. For a new GHSFVT assignment that starts with A200, the server sends the peer type reply before C40 to restart the modem. If the path closes before A50, negotiation can start again when a device reconnects. Socket tests cover both SoftSIM and physical slots. Cellular registration after this change requires a hardware test. [Stage 15 report](stage_reports/15_RESULT_EN.md#remote-sim-connection-recovery)

The plain TCP listener can receive a bank ATR in separate TCP segments. A confirmed physical assignment on GHSFVT restarts the modem when the route opens again. **GoIP lines** waits for a matching SIM report before it shows current radio data for a new assignment. The network details use service names and show the available reports. [Stage 15 report](stage_reports/15_RESULT_EN.md#sim-bank-reset-response-and-line-status)

The SIM controller test checks the pending GoIP line state after a synthetic card exchange. The PC/SC fixture exercises strict mutual TLS verification. The agent guide records the required CA extensions and checks both certificate purposes. [SIM controller report](stage_reports/07_RESULT_EN.md#line-status-after-a-synthetic-exchange) · [PC/SC report](stage_reports/09_RESULT_EN.md#strict-certificate-verification)

Schema 37 lets a physical assignment recover after a TCP disconnect during reset startup. Recovery requires a new authenticated session and no prior card command on the interrupted attempt. **Summary** counts the authenticated CS report and the confirmed native assignment. It shows when the report has no roaming data. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-startup-recovery-and-summary-registration)

The plain TCP parser keeps a split signed header after SIM data. A read failure on an authenticated connection identifies the enrolled slot. **Summary** shows live SIM Bank readiness, SIM path failures, and recorded Remote SIM events. It uses the configured SoftSIM MNC length to show the home network code. The physical test on slot 101 remains open. [Stage 15 report](stage_reports/15_RESULT_EN.md#split-tcp-headers-and-sim-bank-status-in-summary)

Schema 38 records the SIM Bank reset response. During startup, a route can wait for the bank to report the same card again. The portal shows the reset response, the last slot identifiers, and the card identity report event. [Stage 15 report](stage_reports/15_RESULT_EN.md#sim-bank-identity-reports-during-startup)

The physical switch test now covers a slot that stops responding with an open TCP connection. The USSD form shows registered lines that need a hardware profile. [Stage 15 evidence and checks](stage_reports/15_RESULT_EN.md#silent-sim-bank-slot-and-ussd-line-selection)

The TCP tests cover an idle GoIP Remote SIM session, SoftSIM startup after reconnection, and release after a SIM Bank connection closes. [Stage 15 report](stage_reports/15_RESULT_EN.md#goip-connection-recovery-after-a-sim-switch)

**Add SoftSIM** saves an enabled profile. Administrators can show and replace Ki and OPc in **Edit**. **Assign SIM** selects the built-in profile for the supported GHSFVT Long Command line. [SoftSIM procedure](SOFTSIM_LAB_EN.md#assign-softsim-on-a-ghsfvt-goip-1)

Schema 36 tracks live GoIP TCP connections. The listener completes a peer type exchange that has already started, then waits for card data and a current gateway report. The connection log shows the first card command and response separately from the reset response. [Stage 15 report](stage_reports/15_RESULT_EN.md#remote-sim-connection-recovery)

The operator confirmed GSM registration with a physical MTS SIM and with SoftSIM on the GHSFVT-1.1-68-2 GoIP-1. Schema 39 adds an administrator-selected profile for manual dial tests, SMS, and USSD. USSD requests clear their active state after an expired dispatch. The dial worker checks that the line is idle and records the gateway acknowledgment. Operator USSD and dial results still need a test on the equipment. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-sim-registration-and-goip-1-dial-test)

Schema 40 automatically selects known GHSFVT capabilities. The USSD transcript records each menu step and its result. A configured operator profile can queue a single-step native USSD balance query. The GHSFVT SMS Server forwards decoded text and the sender. [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-gateway-capabilities-and-native-messaging)

The native relay retains a following plain TCP header when the endpoint ID arrives in parts. The bank route can start a fresh reset after a reconnect during default PPS. The socket suite also covers a framed bank connection with a plain TCP gateway. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-sim-bank-tcp-header-and-pps-recovery)

Schema 41 adds the latest validated ATR to physical SIM properties and shows the template ATR for SoftSIM. GoIP line properties show up to 24 recent card exchange events with APDU headers and status words for recognized exchanges. [Stage 15 report](stage_reports/15_RESULT_EN.md#sim-atr-and-line-apdu-diagnostics)

The Remote SIM connection log identifies a transport timeout reported by the operating system. The socket checks cover a timeout while idle and a timeout while the server reads a card frame. [Stage 15 report](stage_reports/15_RESULT_EN.md#remote-sim-transport-timeout-reporting)

The native installer checks the packaged portal assets and the JavaScript served over HTTPS. The GoIP line detail can show the previous APDU exchange when the same SIM is assigned again. [Stage 15 report](stage_reports/15_RESULT_EN.md#installed-portal-assets-and-apdu-history)

The authenticated GoIP TCP session allows a missed A1 at the measured 20-second interval. The VPS report checks the selected SIM Bank slot, physical assignment history, and the served ATR and APDU assets. Recovery of slot 103 on the operator's bank remains open. [Stage 15 report](stage_reports/15_RESULT_EN.md#goip-idle-timeout-and-vps-report)

The GoIP line properties can show a released APDU exchange when the user has access to the line and the SIM. The December 3 VPS report confirmed stored ATR and APDU records and previous SMS and USSD results for slot 103. Its TCP timeout is still open for hardware diagnosis. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-sim-evidence-and-apdu-history-after-release)

The active binding detail shows the stored ATR and the line exchange for its assigned SIM. The installer and the VPS report verify the script URL in the served HTML. The report lists slot and gateway events separately. [Stage 15 report](stage_reports/15_RESULT_EN.md#diagnostics-in-sim-bindings-and-portal-script-delivery)

The assignment selector shows the SIM Bank and physical slot number. The GHSFVT Long Command relay waits for the first bank reset reply while the GoIP repeats A50. The December 3 disconnect still requires bench verification. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-reset-retries-and-slot-selection)

The physical GHSFVT Long Command relay forwards one copy of a recognized T=0 GSM GET RESPONSE while the bank reply is pending. The December 3 VPS trace confirms two ATRs and one complete GET RESPONSE reply on slot 103. The reason for the next missing bank reply remains open. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-get-response-exchange)

The Linux Remote SIM listener now records TCP acknowledgment of A50 at a SIM Bank reset timeout. The December 3 VPS log confirms this timeout on slot 103. The capture began after the closure, so delivery of that reset remains unknown. [Stage 15 report](stage_reports/15_RESULT_EN.md#tcp-acknowledgment-at-sim-bank-reset-timeout)

The SMBT32 listener allows time for A1 after authenticated startup reports and saves valid ATRs from those reports for the matching card. The portal opens ATR and APDU details without an HTML feature flag. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-sim-startup-reports-and-diagnostic-sections)

The VPS report shows the APDU trace and connection events near the most recent closed physical SIM exchange for the selected line and slot. The December 3 report confirms a saved ATR and 22 APDU trace entries for slot 103. [Stage 15 report](stage_reports/15_RESULT_EN.md#vps-report-for-a-closed-physical-sim-exchange)

The portal and API require a live Remote SIM TCP session and a matching card report for a new physical SIM Bank assignment, replacement, or retry. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-sim-assignment-availability)

The **SIM Bank slots** table and the assignment options use one availability check. The form shows only the physical cards which pass this check. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-sim-assignment-availability)

The plain TCP relay retains a partial Long Command GET RESPONSE block. The GoIP line shows the saved ATR and the recent card exchanges across a reconnect of the same confirmed assignment. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-get-response-framing-and-trace-retention)

The server saves manual SIM Bank assignments while an eligible slot is offline. The native relay starts the exchange after the slot registers and reports the matching card. [Stage 15 report](stage_reports/15_RESULT_EN.md#offline-physical-sim-assignment)

The native relay forwards A11 and reports loss of the bank socket to the assigned GoIP session. The VPS report includes the gateway control events near the closed exchange. [Stage 15 report](stage_reports/15_RESULT_EN.md#sim-bank-card-loss-and-gateway-notification)

The native relay can forward a bounded repeat sent by the GoIP during physical SIM startup. The VPS report shows the current exchange and the job status before dispatch. [Stage 15 report](stage_reports/15_RESULT_EN.md#gateway-repeats-during-physical-sim-startup)

The APDU table shows the complete recorded response inside the dialog. Connection events distinguish a repeat held for TCP acknowledgment, and the VPS report shows other slot closures near the selected exchange. [Stage 15 report](stage_reports/15_RESULT_EN.md#tcp-delivery-during-the-december-4-physical-sim-exchange)

The Remote SIM listener accepts both observed ICCID report lengths. The slot, SIM card, binding, and assigned line show consistent card update and slot check-in times. The connection log includes modem restart controls. [Stage 15 report](stage_reports/15_RESULT_EN.md#slot-timestamps-and-smbt32-iccid-frames)

An operator can retry a closed physical exchange with an unknown assignment outcome. The new assignment waits for a fresh gateway reset and keeps the previous exchange in history. [Stage 15 report](stage_reports/15_RESULT_EN.md#manual-restart-after-a-closed-physical-exchange)

The inventory normalizes ICCIDs with up to two trailing F characters. The native A77 parser accepts the supported text lengths and preserves the following authenticated frame. [Stage 15 report](stage_reports/15_RESULT_EN.md#iccid-card-file-and-text-report)

The physical SIM relay waits for fresh authenticated bank traffic before it starts a new exchange on a quiet TCP connection. The socket test verifies startup after the next A1 on that connection. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-sim-startup-after-slot-silence)

The listener closes a silent SIM Bank slot TCP connection after 35 seconds as the Scheduler does. The socket test checks expiry and a new connection with A1 for TCP and TCP with RC4. [Stage 15 report](stage_reports/15_RESULT_EN.md#silent-smbt32-tcp-session-expiry)

The wider SIM binding and GoIP line dialogs wrap the recorded APDU hex and explain standard SIM commands, file selections, and status words. [Stage 15 report](stage_reports/15_RESULT_EN.md#readable-apdu-diagnostics)

The SMBT32 relay refreshes the selected endpoints for a new assignment and sends a C92 enable at slot admission. APDU diagnostics show an identical file SELECT received again before the response. [Stage 15 report](stage_reports/15_RESULT_EN.md#smbt32-reconnect-on-a-new-fixed-assignment)

Schema 42 adds a default SMS service centre to SoftSIM profiles. The GSM and USIM templates return it through EF_SMSP. The files include EF_SMSS and the GSM EF_BCCH requested in the registered GoIP-1 trace. [Stage 15 report](stage_reports/15_RESULT_EN.md#softsim-sms-parameters-and-gsm-startup-files)

The physical SIM trace shows a GET RESPONSE repeat when the relay forwards it. Linux timeout events track TCP acknowledgment for the first send and the repeat. The two results can differ on the same connection. [Stage 15 report](stage_reports/15_RESULT_EN.md#tcp-acknowledgment-of-the-first-and-repeated-get-response)

The Linux listener discards pending writes and resets the bank TCP connection when an expired slot socket still has unacknowledged output. A loopback test checks the reset and a fresh A1 for the same slot. [Stage 15 report](stage_reports/15_RESULT_EN.md#pending-sim-bank-tcp-data-after-a-timeout)

Schema 43 fences previous SoftSIM sessions that reached reset. New SoftSIM sessions can recover from a gateway TCP interruption during read-only startup. A closed assignment can also use the existing **Retry** action. [Stage 15 report](stage_reports/15_RESULT_EN.md#softsim-recovery-after-a-read-only-startup)

The Remote SIM report now shows SoftSIM assignment history and the latest SoftSIM APDU trace for the selected line. It prints the last cellular report time to help identify reports from an earlier exchange. [Report command](NATIVE_DEPLOYMENT_EN.md#check-a-remote-sim-assignment)

The Linux listener also discards unacknowledged TCP output when a GoIP session expires. The socket test checks the reset and a fresh GoIP registration. [Stage 15 report](stage_reports/15_RESULT_EN.md#pending-goip-tcp-data-after-a-timeout)

The December 5 GoIP-1 report confirms SoftSIM registration after the operator created a new assignment. The gateway reads EF_SMSP and updates EF_BCCH. The native fixture checks both operations with the nine-file DF_GSM response. [Stage 15 report](stage_reports/15_RESULT_EN.md#softsim-registration-after-a-new-assignment)

The physical Remote SIM trace identifies repeated default T=0 PPS requests. Linux TCP timeout events record separate delivery results for the first PPS request and its latest repeat. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-pps-delivery-after-reset)

The physical relay keeps the card exchange pending after a recognized T=0 procedure byte. The TCP fixture checks a split SELECT and a matching GoIP report received before the final status word. [Stage 15 report](stage_reports/15_RESULT_EN.md#split-select-and-the-gap-after-the-card-response)

The physical Remote SIM relay forwards APDU traffic from memory while database writes wait. Registration, route checks, and diagnostics share a bounded PostgreSQL connection pool in the listener. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-apdu-forwarding-during-postgresql-writes)

Physical route lifetime follows the current authorized sessions and card identity. A fresh bank session can recover an interrupted assignment without replaying the interrupted card command. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-sim-recovery-and-control-frame-forwarding)

Physical routes can recover on later authenticated slot sessions after the third attempt. An established TCP peer receives its A1 reply while PostgreSQL writes wait. [Stage 15 report](stage_reports/15_RESULT_EN.md#physical-reset-and-tcp-keepalive)

Remote SIM socket fixtures cover failed PostgreSQL enrollment checks, recovery at an authenticated plain TCP frame boundary, and a fresh reset on the same bank session after a completed T=0 exchange and GoIP reconnect. [Stage 15 report](stage_reports/15_RESULT_EN.md#remote-sim-keepalive-and-reconnect-recovery)

Administrators can manage the optional native PPTP listener and per-device credentials. The portal uses a local Unix socket to manage the host service. The listener requires MS-CHAPv2 and MPPE. The VPS firewall blocks forwarding from the device tunnels. [Stage 15 report](stage_reports/15_RESULT_EN.md#optional-pptp-device-vpn)

The PPTP service opens TCP 1723 and GRE on the VPS IPv4 address at startup and removes the managed host firewall rules at shutdown. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-firewall-lifecycle)

The Device VPN page checks the managed TCP 1723 and GRE rules. Administrators can restore host firewall rules and tunnel isolation while the PPTP listener stays active. The PostgreSQL, portal DOM, and Linux network namespace checks passed. Device testing on the VPS remains pending. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-firewall-check-and-repair)

The Device VPN synchronizes enabled gateway and SIM Bank accounts from inventory. Each account uses the saved serial number and a common RADMIN password. A new account preserves existing sessions and the migration preserves assigned tunnel addresses. The PostgreSQL and portal DOM checks passed. Live device tests remain pending. [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-pptp-accounts)

The optional Device VPN installation starts PPTP automatically. The native readiness check verifies the Poptop process with the `ss` binary from iproute2. An explicit disable setting survives upgrades. The portal shows startup errors and lets an administrator retry the listener. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-startup-by-default)

The native Device VPN uses OpenGoIP modules for PPTP control, enhanced GRE, PPP, MS-CHAPv2, and 128-bit stateless MPPE. Linux TUN carries IPv4 traffic to the existing tunnel firewall. The service uses the existing accounts. Device acceptance remains pending. [Stage 15 report](stage_reports/15_RESULT_EN.md#native-opengoip-pptp-listener)

Device VPN refreshes the PPTP listener state and reports startup failures. It shows the SIM Server settings by device after Remote SIM starts listening. The PostgreSQL and portal DOM checks passed. [Stage 15 report](stage_reports/15_RESULT_EN.md#live-device-vpn-status-and-sim-server-settings)

The Device VPN account timer uses each device's own RADMIN password. It can enroll devices with an empty inventory serial when the accepted RADMIN registration identifies them by serial number. The portal displays accounts as they become available. [Stage 15 report](stage_reports/15_RESULT_EN.md#provision-pptp-accounts-from-radmin)

The GoIP gateway reached CHAP Success on the VPS and requested 40-bit stateless MPPE. The PPP session now negotiates this mode from the device's CCP messages. [Stage 15 report](stage_reports/15_RESULT_EN.md#negotiate-40-bit-mppe-for-goip)

The PPTP listener and its local control service use a systemd capability limit and a read-only system file tree. The installer prepares TUN and the host firewall lock. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-service-hardening)

The PPTP firewall limits new TCP connections. The listener limits concurrent sessions and replaces the previous tunnel after a valid login. PPP uses LCP Echo to detect an unresponsive tunnel. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-connection-limits-and-session-recovery)

The PPTP listener runs under a dedicated service account and reads a limited account file. The listener enforces authentication deadlines, replaces the oldest pending connection when the global pending limit is reached, and blocks repeated CHAP failures by source. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-service-account-and-authentication-limits)

PPTP now limits CHAP failures by source IPv4 address and username. It limits attempts for distinct unknown usernames separately. Authenticated connections behind one NAT share the global connection limit. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-authentication-behind-nat)

PPTP uses a per-source SYN limit and asynchronous commands for tunnel setup and cleanup. Device VPN shows a warning when valid logins try to replace one account session repeatedly. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-tunnel-setup-and-replacement-rate)

The native device listeners verify each PPTP source against the assigned device address in PostgreSQL. The listener admits up to 24 pending connections per source IPv4 address. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-device-source-policy)

Device VPN checks the nftables tunnel source rules and shows how to restore them if they are missing. [Stage 15 report](stage_reports/15_RESULT_EN.md#pptp-source-guard-status)

The device details use one Device setup dialog for Remote SIM, SMS Server, RADMIN, and Auto-provision. Each service keeps its saved source restriction. [Stage 15 report](stage_reports/15_RESULT_EN.md#device-setup-and-registration)

RADMIN and Remote SIM TCP use separate quotas for pending and registered connections. The listener can replace the oldest pending socket from one source or across sources. Remote SIM shares its quota across plain TCP and TCP with RC4. [Stage 15 report](stage_reports/15_RESULT_EN.md#native-tcp-admission) · [Native deployment](NATIVE_DEPLOYMENT_EN.md#native-tcp-connection-limits)

The free call directory lists home and roaming numbers under their home operator and supports lookup by name or PLMN. Administrators can set one number for all visited networks from the operator page. [Stage 11 report](stage_reports/11_RESULT_EN.md#free-call-directory-by-operator)

Schema 47 adds shared portal sign-in limits by username and source IP. Password verification uses no database write transaction. The PostgreSQL tests verify sign-in while the shared write lock is held, concurrent attempt limits, and upgrade from schema 46. [Stage 02 report](stage_reports/02_RESULT_EN.md#portal-sign-in-limits-and-write-locking)

The portal issues a signed browser cookie at sign-in. A recognized browser uses separate retry limits. Administrators can see username delays in the audit log. Remote SIM releases pending TCP capacity when it verifies a signed startup report, and A1 enables relay for a bank slot. The loopback test covers 32 bank slots and a line at the same address. [Stage 02 report](stage_reports/02_RESULT_EN.md#portal-sign-in-limits-and-write-locking) · [Stage 15 report](stage_reports/15_RESULT_EN.md#native-tcp-admission)

Summary puts line registration and SIM routes first. It shows current SMS Server, Remote SIM, and RADMIN evidence, separate bank slot connectivity and SIM readiness, and time-window SMS totals. The portal displays stale snapshots and waits for matching data after a scope change. [Stage 12 report](stage_reports/12_RESULT_EN.md) · [NOC guide](NOC_SUMMARY_EN.md)

The HTTPS administrator view shows confirmed EF write payloads in the APDU trace and the last complete contents of updated SoftSIM files. The diagnostics use temporary data from the native relay. [SoftSIM guide](SOFTSIM_LAB_EN.md#inspect-ef-writes)

Schema 48 adds operator and BCCH scans, settings, and modem observations for the admitted GHSFVT GoIP-1 profile. In **Radio selection**, turning off **Automatic** starts a search. Select a result to send the setting. The API and SMS Server require current GSM registration for a BCCH search or manual lock. Verification on a physical G610 is pending. [Stage 15 report](stage_reports/15_RESULT_EN.md#goip-1-line-radio-selection)

The line view reads the current modem settings on open and checks the reported mode after an uncertain change. The registration status follows newer gateway reports. The line view shows scan results and errors separately. PostgreSQL and Chromium tests cover UI-02 and ATREF-006/007. A physical G610 test is pending. [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-selection-and-current-settings)

ATREF-006, ATREF-007, UI-02. The portal and SMS Server check the current SIM assignment before radio operations. The line view clears earlier settings when the gateway loses SIM confirmation. The operator can release a confirmed BCCH lock after loss of GSM registration. [Stage 15 report](stage_reports/15_RESULT_EN.md#radio-controls-for-the-confirmed-sim)

Native SoftSIM can use an enrolled GoIP TCP line with the automatic transport profile. It uses the line's data format and accepts GSM and USIM commands through the same virtual card. [Stage 15 report](stage_reports/15_RESULT_EN.md#automatic-native-softsim)

The GSM filesystem returns the full directory status with CHV information and the final RFU byte. The automatic TCP regression checks DF_GSM and MF selection before the card identity read. [Stage 15 report](stage_reports/15_RESULT_EN.md#m26-gsm-directory-status)

The USIM template includes EF_PL, EF_LI, and EF_ECC for the startup requests in the M26 file-access trace. The Remote SIM fixtures read the new files and EF_IMSI through both enrolled TCP profiles. GSM registration on the physical M26 remains pending. [Stage 15 report](stage_reports/15_RESULT_EN.md#m26-usim-startup-files)

The USIM template includes the six paths from the later M26 phone book, EXT6, and CPHS probes. The local and global phone books use separate ADN files and keep their PBR references protected. [Stage 15 report](stage_reports/15_RESULT_EN.md#m26-phone-book-and-cphs-file-probes)

The native installer reuses a valid IPv4 certificate and checks the HTTPS configuration before it switches the running application release. The renewal timer handles scheduled certificate renewal. [Native deployment guide](NATIVE_DEPLOYMENT_EN.md#verify-the-installation)

## One SoftSIM with SIM and USIM

SSIM-12, SSIM-13, SIM-06, SIM-07, UI-02. The same profile accepts SIM and USIM commands in both card adapters. Schema 50 preserves existing credentials, EF contents and SQN. The portal shows both applications. The relay records a separate event for retrieval of the authentication result. The offline checks, PostgreSQL migration and relay tests, and portal checks passed. M26 cellular registration still needs hardware evidence. [Commands, tests and remaining checks](stage_reports/15_RESULT_EN.md#one-softsim-with-sim-and-usim)

## M26 authentication and TCP closure

SIM-06, SIM-07, SSIM-12. The M26 requested four AKA results in one card session. The gateway did not report a cellular login. The relay now keeps the last TCP delivery sample if the socket closes before the next check. [Evidence and regression test](stage_reports/15_RESULT_EN.md#m26-authentication-and-tcp-closure)

## SIM and USIM authentication across logical channels

SSIM-08, SSIM-09, SSIM-10, SSIM-12, SSIM-13, SSIM-14, SIM-06, SIM-07, UI-02. One SoftSIM now keeps independent channel selections and a shared AKA replay history. Schema 51 preserves the existing SQN. The offline checks, 33 final PostgreSQL tests, portal checks and a separate run of 20 public 3GPP sets passed. The M26 log shows retrieval of five AKA results without a cellular login. Physical registration remains unverified. [Tests and limits](stage_reports/15_RESULT_EN.md#sim-and-usim-authentication-across-logical-channels)

## SoftSIM file names and session APDU logs

SSIM-04, SSIM-12, SSIM-14, SIM-06, SIM-07, UI-02. SoftSIM shows file names and purposes by path, filters missing files, and exports up to 512 command headers and status words for each of the latest three sessions. The offline checks, 15 provider tests, six relay tests, runtime OpenAPI and Chromium checks passed. SIM16 showed no rejected file operations. The cause of the missing M26 cellular registration remains unknown. [Evidence, commands and remaining check](stage_reports/15_RESULT_EN.md#softsim-file-names-and-session-apdu-logs)

## SIM file selection and GSM results in SIM18

SSIM-04, SSIM-12, SSIM-13, SSIM-14, SIM-06, SIM-07, UI-02. The SIM interface supplies eight more targets from SIM18. The portal distinguishes a missing file from a denied write. All ten recorded GSM requests had a successful GET RESPONSE. The offline checks, 34 relay tests, 15 provider tests and portal checks passed. Three IDs have no issuer data or standard file definition in this profile. Hardware verification of the new files remains open. [Evidence, commands and results](stage_reports/15_RESULT_EN.md#sim-file-selection-and-gsm-results-in-sim18)

## UICC class 00 compatibility review

SSIM-12, SSIM-13, SSIM-14, SIM-06, SIM-07. The UICC now returns an empty tag `88` for EFs without a short file identifier. EF_ICCID has SFI `02` under MF. EF_DIR includes the mandatory application label. SIM19 confirms that the M26 selected the seven-byte AID and read EF_IMSI. The trace ends before any AUTHENTICATE request. The offline checks and 63 PostgreSQL tests passed. Hardware registration and the remaining UICC differences are open. [Command table, evidence, test commands and results](stage_reports/15_RESULT_EN.md#uicc-class-00-compatibility-review)

## UICC directory responses and access rules

SSIM-04, SSIM-12, SSIM-13, SSIM-14, SIM-06, SIM-07. The UICC template supplies EF_ARR under MF, DF_TELECOM and ADF_USIM. Directory status now includes the MF characteristics and local PIN2 status where applicable. All 85 UICC references passed the offline checks. The 63 PostgreSQL tests and DOM smoke test passed. The M26 trace from 15 December shows application initialization and a later TCP reset before this change. A new network registration check remains open. [Evidence, commands and results](stage_reports/15_RESULT_EN.md#uicc-directory-responses-and-access-rules)

## M26 short GSM GET RESPONSE and tunnel change

SSIM-12, SSIM-13, SIM-06, SIM-07. SoftSIM accepts the M26 request for the first 22 bytes of DF_GSM after SELECT. Offline replay changed one response in 141 commands. All 244 offline and 63 PostgreSQL tests passed. The connection changed tunnel interfaces before a TCP reset. The cause of the tunnel change and registration on hardware remain open. [Evidence and tests](stage_reports/15_RESULT_EN.md#m26-short-gsm-get-response-and-tunnel-change)

## GoIP tunnel monitor echo requests

SEC-03, OPS-04, SIM-06. The PPTP firewall permits rate-limited echo requests to the local PPP endpoint from the assigned tunnel interface and source address. The isolated test reproduced the missing replies and verified replies after the change. All 19 PostgreSQL PPTP tests, the offline checks and the systemd checks passed. The M26 still needs a live tunnel and registration check. [Evidence, commands and results](stage_reports/15_RESULT_EN.md#goip-tunnel-monitor-echo-requests)

## M26 GSM STATUS length

SSIM-12, SSIM-13, SIM-06, SIM-07. The VPS replied to all four recorded tunnel probes. The M26 read EF_ICCID and kept the Remote SIM connection open. SoftSIM now returns the requested 22 bytes for GSM STATUS. Offline replay changed only the 19 STATUS responses in the 51-command export. All 245 offline and 63 PostgreSQL tests passed. Authentication and cellular registration still need a live M26 check. [Evidence, commands and results](stage_reports/15_RESULT_EN.md#m26-gsm-status-length)

## M26 GSM file reads and status words

SSIM-12, SSIM-13, SIM-06, SIM-07. The M26 read EF.IMSI. Neither of the two new sessions included an authentication request. SoftSIM now supports the 28-byte read of EF.PL and the optional GSM EF.SPDI. GSM parameter errors and GET RESPONSE after reset use the SIM status rules. The portal explains the requested STATUS length and duplicate GET RESPONSE. All 249 offline and 64 PostgreSQL tests passed. The cause of the new TCP connection and the cellular registration failure remains open. [Evidence and tests](stage_reports/15_RESULT_EN.md#m26-gsm-file-reads-and-status-words)

## GoIP PPTP control Echo timing

SEC-03, OPS-04, SIM-06. In two TCP 1723 sessions the client sent FIN immediately after its second visible Echo Request. The [listener](../goipcontrol/pptp_server.py) now waits five extra seconds before it probes an idle connection with the observed GoIP start fields. The [stage report](stage_reports/15_RESULT_EN.md#pptp-control-echo-timing-for-goip) records the packet sequence and firmware evidence. `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh` passed. Tunnel stability and cellular registration still require a gateway test.

## G610 short CPHS name

SSIM-12, SSIM-13, SIM-06, SIM-07. The G610 read EF.IMSI twice. It then requested 10 bytes from the 8-byte file `7F20/6F18` four times. SoftSIM now declares and supplies 10 bytes under DF.GSM. The M26 can still read 8 bytes. The [stage report](stage_reports/15_RESULT_EN.md#g610-short-cphs-name) records the comparison of three sessions. Registration with the revised server still needs a hardware check.

## SoftSIM APDU protocol notes

SSIM-12, SSIM-13, SIM-06, SIM-07. The [portal](../portal/app.js) now marks command errors, sequences to check and file probes in the SoftSIM log, TXT export and line trace. The supplied 163-command session had four errors, two commands to review and one file probe. The [stage report](stage_reports/15_RESULT_EN.md#softsim-apdu-protocol-notes) records the specification clauses, evidence and limits. `python3 tools/check_dev.py`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` with `--ui` and `--browser` passed. Live operation remains unverified.

## Telegram forwarding for incoming SMS

SMS-01, FWD-01 to FWD-07, TG-01, TG-02, TG-04, INT-T01. Administrators can [forward incoming SMS from all lines](INTEGRATIONS_EN.md#forward-all-incoming-sms-to-telegram) to approved Telegram chats and topics. [Gateway intake](../goipcontrol/native_sms.py) commits the SMS and delivery together. The [forwarder](../goipcontrol/telegram_sms.py) uses the existing delivery queue. Forwarding is off by default. `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_telegram_sms bash tools/test_postgres.sh` passed. The [stage report](stage_reports/15_RESULT_EN.md#telegram-forwarding-for-incoming-sms) records the Chromium and PostgreSQL checks. Live gateway and Telegram delivery remain unverified.

## Telegram recipient checks and token display

TG-01, TG-04, FWD-03. The [Telegram editor](../portal/app.js) flags a bot ID in the recipient field and can find a private chat with a fresh command. An administrator can [view the saved token](../goipcontrol/integration_api.py) for 30 seconds. `GOIP_TEST_MODULE=test_telegram_sms bash tools/test_postgres.sh` passed 12 tests. The [stage report](stage_reports/15_RESULT_EN.md#telegram-recipient-checks-and-token-display) describes the simulated Telegram responses, browser checks and remaining live test.

## M26 dial test admission

ACT-11, SMS-06, USSD-01, UI-02. Migration 053 adds the one-line M26 profile for GHSFVT-1.1-68-9. All 18 PostgreSQL gateway tests passed, including upgrade, admission and the simulated DIAL acknowledgment. A call to a receiving telephone remains unverified. See [Stage 15](stage_reports/15_RESULT_EN.md#m26-dial-test-admission).

## Repeated SMS parts

SMS-01, FWD-01, TG-02, UI-02. OpenGoIP preserves each new gateway report, including repeated parts and missing-part markers. Telegram receives each new inbox message when forwarding is enabled. The existing UDP replay check remains in effect. See [Stage 15](stage_reports/15_RESULT_EN.md#repeated-parts-of-an-incoming-sms).

## PC/SC TLS concurrency and PostgreSQL test diagnostics

PCSC-04, PCSC-20, PCSC-T08, PCSC-T10. The broker and agent serialize access to each TLS session and release the lock while waiting for I/O. All five PostgreSQL PC/SC tests passed on Python 3.12 and 3.13. The GitHub Actions test runner reports the test and source location without exception text. See [Stage 09](stage_reports/09_RESULT_EN.md#concurrent-pcsc-traffic-over-tls) for the loopback stress results and hardware limits.

## Automatic USSD menu detection

USSD-01, USSD-02, USSD-04, UI-02. On G610 and M26 gateways, the portal offers a reply field when it detects menu choices or a prompt. A plain response ends the request. The 22 gateway tests passed with simulated devices. See [Stage 15](stage_reports/15_RESULT_EN.md#automatic-ussd-menu-detection) for the firmware evidence, verification commands and limits of text recognition.

## Remote SIM interruptions and registration denial

SIM-06, ATREF-004, ATREF-006, UI-02. LINE16 showed a successful card read followed by a gap. The slot logs showed two timeouts with an outstanding TCP acknowledgment. LINE16-1 showed a confirmed SIM on the other gateway. The portal separates slot timeouts from explicit CREG denials. The M26 trace can now identify T=0 headers and status words on supported physical routes. See the [stage report](stage_reports/15_RESULT_EN.md#remote-sim-interruptions-and-registration-denial) for evidence, commands and remaining hardware checks.

## Operator selection before registration on M26

ATREF-004, ATREF-005, ATREF-006, ATREF-007, UI-02. Schema 54 permits radio jobs on the built-in M26 profile. Turning off **Automatic** starts an operator scan with a confirmed SIM, regardless of registration. BCCH uses GTBCCH on G610 and QuecCell on M26. See the [firmware matrix](GS_AND_MODEM_AT_REFERENCE_EN.md#bcch-implementation-by-firmware) and [stage report](stage_reports/15_RESULT_EN.md#operator-selection-before-registration-on-m26) for evidence, commands and test results. M26 selection and lock confirmation still need a hardware test.

## Telegram MT SMS and fleet monitoring

SMS-01, FWD-01 to FWD-03, FWD-07, TG-01, TG-02, TG-04, CMD-02, ALERT-01, ALERT-02. [Schema 55](../goipcontrol/migrations/055_telegram_monitor.sql) preserves existing chat settings. [Telegram forwarding](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) can add receipt-time SIM and network details, read-only status commands and offline and recovery events. The first page of the live inbox checks for new records while idle. The [E.212 importer](../tools/sync_mcc_mnc.py) refreshes the packaged directory for display. [Stage 15 evidence](stage_reports/15_RESULT_EN.md#telegram-mt-sms-and-fleet-monitoring) covers the simulated Bot API, PostgreSQL, Chromium and offline suites. Live provider and equipment acceptance remain pending.

## Card identifiers in Telegram summaries

TG-02, CMD-02. The [Telegram summary](../goipcontrol/telegram_inventory.py) now includes the full ICCID and IMSI on each identified slot and line in `/status` and `/monitor`. A matching card in the same slot and group can supply a missing identifier. [Stage 15 checks](stage_reports/15_RESULT_EN.md#card-identifiers-in-telegram-summaries) cover a 32-slot bank, partial reports and SIM replacement. The schema remains at 55. Live verification remains pending.

## Physical Multi-IMSI detection and SIM Toolkit review

SIM-04, SIM-07, SIM-09, TG-02, CMD-02, UI-02. [Schema 56](../goipcontrol/migrations/056_physical_sim_imsis.sql) records reported ICCID and IMSI pairs. The SIM and slot lists, Telegram summaries and details use the same evidence. [The status guide](PHYSICAL_SIM_TOOLKIT_EN.md) describes the detection limits and the four firmware images. See the [Stage 15 checks](stage_reports/15_RESULT_EN.md#physical-multi-imsi-detection-and-sim-toolkit-review) for coverage. A live profile change and menu selection remain unverified.

## Terminal profile and menu support

SIM-04, SIM-07, SIM-09, UI-02. [Schema 57](../goipcontrol/migrations/057_terminal_profile.sql) keeps the last accepted TERMINAL PROFILE for the current card reset. **GoIP lines** shows the bytes, card result and nine capability flags. The [firmware comparison](PHYSICAL_SIM_TOOLKIT_EN.md#goip-1-and-m26-comparison) covers the four GoIP-1 images and the decoded M26 A02 section. The [stage report](stage_reports/15_RESULT_EN.md#terminal-profile-and-sim-toolkit) lists the API, tests and remaining hardware checks. Active STK control remains unverified.

## Physical SIM Toolkit menus

SIM-04, SIM-07, SIM-09, UI-02. [Schema 58](../goipcontrol/migrations/058_sim_toolkit.sql) records the current menu and one active prompt per line. [GoIP lines](PHYSICAL_SIM_TOOLKIT_EN.md#use-sim-toolkit-in-goip-lines) shows physical SIM menus and reported IMSIs. M26 has a restricted AT session for operator-confirmed choices. The [stage report](stage_reports/15_RESULT_EN.md#physical-sim-toolkit-menus) covers the parser, authenticated worker and UI tests. G610 remains observation only. Physical menu navigation and a change of subscription need bench testing.

## G610 SIM Toolkit check

SIM-04, SIM-07, SIM-09, UI-02. [Schema 59](../goipcontrol/migrations/059_g610_toolkit_probe.sql) permits read-only STK checks on both GHSFVT 68-2 G610 profiles. [GoIP lines](PHYSICAL_SIM_TOOLKIT_EN.md#check-stk-support-on-a-g610) requests one check per physical SIM session and shows the results. The [stage report](stage_reports/15_RESULT_EN.md#g610-sim-toolkit-check) explains the test limits. Delivery of STK events and active menu control on G610 still need bench verification.

## Relay, SMS and integration review

SIM-06, SMS-01, FWD-01, TG-02, CMD-02, ALERT-01, ATREF-006, DASH-05. [Schema 60](../goipcontrol/migrations/060_integration_maintenance.sql) adds integration retention indexes, temporary Telegram lookup records and recovery for the operator display format. The physical relay releases the shared lock before bank I/O. PostgreSQL savepoints protect the inbox and ACK. The monitor builds status and availability reports in read-only transactions. [Upgrade instructions](NATIVE_DEPLOYMENT_EN.md#device-source-networks) cover the explicit device network list.

The [stage report](stage_reports/15_RESULT_EN.md#relay-sms-and-integration-review) records the source review, test commands, results and equipment checks that remain open.

## Voice roaming in GoIP lines

ROAM-01 to ROAM-05, UI-02. The portal uses the result of an existing operator read for the same SIM and SMS session. The serving operator and the voice registration table distinguish current roaming from an earlier observation. [Display rules](NETWORK_ROAMING_EN.md#check-roaming-in-goip-lines) · [Checks and limits](stage_reports/15_RESULT_EN.md#voice-roaming-in-goip-lines)

## Automatic voice registration checks

ROAM-01 to ROAM-05, UI-02. [Schema 61](../goipcontrol/migrations/061_registration_checks.sql) stores the latest automatic registration result and a short lease for each line. The [SMS Server](../goipcontrol/sms_live.py) reads CREG on idle G610 and M26 lines without a browser session. The [portal](../portal/app.js) refreshes both tables and keeps pending filter edits. The [stage report](stage_reports/15_RESULT_EN.md#automatic-voice-registration-checks) lists the migration, PostgreSQL and Chromium tests. Verification on installed gateways remains open.

## One roaming check per registration

ROAM-01 to ROAM-05, UI-02, SMS-01, FWD-01, TG-02, ATREF-006. The [worker](../goipcontrol/registration_poll.py) now checks an idle line once per registration. The [installer](../deploy/install-native.sh) includes the existing PPTP pool. The portal identifies unreadable SMS credentials and shows [queue failures](../goipcontrol/migrations/062_sms_forward_failure.sql) separately from receipt. The settings page describes daily cleanup and the Telegram time zone.

`python3 tools/check_dev.py` and the [PostgreSQL gateway tests](../tests_postgres/test_gateway_registration.py) verified the network policy and simulated registration changes. The [stage report](stage_reports/15_RESULT_EN.md#one-roaming-check-per-registration) lists the other checks and the G610 and M26 hardware tests that remain open.

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02. The [packet controls](GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs) read PS registration, attach status and addresses on demand. Administrators can edit inactive APNs and switch one context at a time on G610 and M26 lines. The worker verifies changes before it reports success. Schema 62 remains current.

`python3 tools/check_dev.py`, the [PostgreSQL gateway tests](../tests_postgres/test_gateway_registration.py), `npm run test:ui` and `npm run test:browser` passed. See the [stage report](stage_reports/15_RESULT_EN.md#packet-data-on-g610-and-m26) for simulated modem evidence and pending hardware checks.

ATREF-002, ATREF-004, ATREF-006, ATREF-007, UI-02. The [packet exchange](../goipcore/packet_data.py) now requests the IP address by active context ID. The [line panel](../portal/app.js) labels an address from the context definition separately. `python3 tools/check_dev.py` and the [PostgreSQL PDP tests](../tests_postgres/test_gateway_registration.py) passed. The [stage report](stage_reports/15_RESULT_EN.md#read-the-ip-address-for-each-active-pdp-context) records both field symptoms and the pending live check.

ALERT-01 to ALERT-03, FWD-01, TG-01. The [Telegram monitor](../goipcontrol/telegram_monitor.py) reports recovery on the first confirmed online observation. When an SMS arrives, the server checks for a confirmed recovery on that line before it queues the SMS. The delay applies only to outages. `python3 tools/check_dev.py` and the [PostgreSQL receipt tests](../tests_postgres/test_telegram_sms.py) verified the change offline. See the [stage report](stage_reports/15_RESULT_EN.md#telegram-recovery-before-incoming-sms) for scope and remaining live checks.

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02. Schema 63 adds [automatic IPv4 activation](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation) for confirmed home registrations. Each SIM assignment has its own roaming opt-in. The [PostgreSQL tests](../tests_postgres/test_gateway_registration.py) cover upgrades, lost replies and manual switch-off. The [stage report](stage_reports/15_RESULT_EN.md#automatic-ipv4-on-g610-and-m26) lists offline evidence and outstanding live checks.

`python3 tools/check_dev.py`, `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_foundation`, `npm run test:ui` and `npm run test:browser` passed. The automatic writes still need live confirmation on G610 and M26.

ATREF-002, ATREF-004, ATREF-006, ATREF-007, UI-02. The [radio worker](../goipcontrol/native_radio.py) can recover an incomplete PDP report in one new AT session. The [exchange](../goipcore/packet_data.py) restricts that session to reads if the worker has sent a change. The portal identifies the interrupted command without its arguments. The [stage report](stage_reports/15_RESULT_EN.md#pdp-recovery-after-a-goip-output-gap) records the LINE23 observation, firmware evidence, test commands and pending hardware checks.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_foundation`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. Live confirmation on G610 and M26 remains open.

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02. The [automatic worker](../goipcontrol/registration_poll.py) now admits a registered line that reports no GPRS attachment. The [PDP exchange](../goipcore/packet_data.py) can request attachment once, checks the result and enforces the roaming preference before activation. The [line panel](../portal/app.js) distinguishes detachment, denial and incomplete context reports. See the [stage report](stage_reports/15_RESULT_EN.md#gprs-attachment-before-automatic-ipv4-activation) for LINE24, the firmware evidence and pending hardware checks.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration.GatewayRegistrationTests -k pdp`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The database stays at schema 63. Live testing on G610 and M26 remains open.

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02. The [M26 exchange](../goipcore/packet_data.py) reads contexts before the optional type list. An error in that list blocks APN edits and preserves the verified state and address. The [radio worker](../goipcontrol/native_radio.py) detects a second command in the output and limits recovery to one new session. The [stage report](stage_reports/15_RESULT_EN.md#m26-pdp-reports-and-edit-options) records LINE25, the M26 observations, the firmware evidence and the remaining hardware checks. Schema 63 is unchanged.

`python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check` and `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration.GatewayRegistrationTests -k pdp` passed. `npm run check:portal`, `npm run test:ui` on both backends and `npm run test:browser` passed. Live confirmation on G610 and M26 remains open.
