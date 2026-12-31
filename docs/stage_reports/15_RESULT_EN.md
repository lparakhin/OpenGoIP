# Stage 15 gateway registration result

The PostgreSQL portal provisions independent SMS and RADMIN credentials for each gateway. Migration 016 preserves inventory and adds encrypted credentials and per-transport registration evidence. The administration API requires a portal administrator, a session, CSRF, and HTTPS for credential changes. Metadata and audit records omit secret values. [Deployment procedure](../GATEWAY_REGISTRATION_EN.md)

## IMS packet archive and MMS retrieval

I4, SIM-04, SEC-03, ACT-09 to ACT-13, ACT-T10, API-A06, FWD-01 and TG-01.

* [Migration 140](../../goipcontrol/migrations/140_message_packets.sql) retains
  replies that still exist at upgrade. The [IMS worker](../../goipcontrol/vowifi_services.py)
  records binary MT frames and prepared replies. The [OTA store](../../goipcontrol/vowifi_ota.py)
  keeps separate attempts after a busy USIM, outgoing proofs and network replies.
  Expiry of the ten-minute retry cache does not remove these archived frames.
* The [administrator view](../../portal/app.js) uses [session routes](../../goipcontrol/app.py)
  over HTTPS. The [service](../../goipcontrol/message_files.py) checks message access,
  assembles WAP segments and reserves each retrieval before network I/O.
  Neither archive access nor a download submits an SMS or sends a card command.
* The [MMSC client](../../goipcontrol/mmsc.py) limits the destination to a public
  address at the exact origin saved for the SIM. The [parser](../../goipcore/ims/mms.py)
  reads a WSP notification and the returned MMS body. The browser downloads
  the parts as files. The [operator guide](../VOWIFI_EN.md#inspect-ims-packets-and-retrieve-mms)
  covers setup, costs and limits.

Verification used synthetic SMS, simulated cards and a mock MMSC.

* `python3 tools/check_dev.py` passed 612 application tests and 60 reference
  tests. These include the [MMS parser](../../tests/test_mms.py) and
  [HTTP transport](../../tests/test_mmsc.py). The wheel includes the new modules,
  portal assets and migration. `python3 tools/build_openapi.py --check` checks
  the portal and external contracts.
* The PostgreSQL run with `python -m unittest` passed 78 tests, including
  `test_foundation`, [test_message_files](../../tests_postgres/test_message_files.py),
  [test_vowifi_ota_settings](../../tests_postgres/test_vowifi_ota_settings.py),
  `test_vowifi.Upgrade`, `test_vowifi_bank` and selected IMS and Bearer API tests.
  Coverage includes migration from schema 139, concurrent retrieval, a revoked origin,
  unavailable carrier, permissions, idempotency and byte preservation.
* `npm ci`, `npm run check:portal` and `npm run test:ui` passed. The DOM
  checks covered SQLite and PostgreSQL. The [Chromium test](../../tools/test_message_files.mjs)
  opened a 390-pixel inbox, saved a test origin, requested an MMS and compared
  the downloaded file and packet with the original bytes.

No public carrier request, real USIM, firmware update or VPS change was
part of these tests. Private carrier routes, MMS submission and recovery of
previously discarded bytes are outside this release.

## IMS service messages and USIM downloads

I4, SIM-04, SEC-03, ACT-09 to ACT-13, ACT-T10, API-A06, FWD-01 and TG-01.

* The [firmware audit](../MMS_GATEWAY_AUDIT_EN.md) checked 52 gateway and
  seven SIM Bank images. It found a text boundary in each gateway family.
  The inspected SMS Server interface cannot guarantee an intact WAP notification.
  The IMS worker can identify traffic on WAP port 2948. There is no MM1 client.
* [Migration 139](../../goipcontrol/migrations/139_ims_ota.sql) sets OTA
  permission to false on upgrade and clears it on a change of assignment.
  [Line settings](../VOWIFI_EN.md#binary-ota-sms-and-proof-of-receipt) require
  IMS services and a physical USIM. The [card channel](../../goipcontrol/vowifi_cards.py)
  exposes only the required operations. It keeps the existing restrictions on
  general APDU access. The USIM authenticates the secured command.
* The [worker](../../goipcore/ims/ota.py) and [USIM handler](../../goipcore/ims/uicc.py)
  use [TS 31.111](https://www.etsi.org/deliver/etsi_ts/131100_131199/131111/17.07.00_60/ts_131111v170700p.pdf)
  sections 6.4.10, 7.1.1 and 8.13. The [PoR parser](../../goipcore/ims/ota_card.py)
  checks the response header and parts per
  [TS 31.115](https://www.etsi.org/deliver/etsi_ts/131100_131199/131115/19.00.00_60/ts_131115v190000p.pdf)
  section 4. It does not create operator commands or arbitrary SMS.
  The service requires EF_UST service 28. When download is unavailable,
  this implementation records the blocked attempt and returns an error.
  It does not implement the EF_SMS storage fallback.
* [PostgreSQL receipts](../../goipcontrol/vowifi_ota.py) bind the SIM and exact
  incoming TPDU before card access. The server checks the current line owner,
  generation and card. A reply is reusable on the same route for ten minutes.
  Cleanup removes expired reply data. An uncertain result remains in history
  and prevents a second download. Only a definite busy result permits a retry.
* The [inbox](../../goipcontrol/vowifi_services.py) includes service messages,
  including reports without an unambiguous outgoing match. Separate user and
  card transactions can receive independent RP results. Delivery correlation
  checks both sources before updating an outgoing record.

### Verification of IMS service messages

* Run `python3 tools/check_dev.py`. The 596 application and 60 reference
  tests passed. The [IMS tests](../../tests/test_ims_ota.py) and
  [USIM tests](../../tests/test_ota_card.py) include a concurrent user SMS,
  invalid replies, timeouts, an unrelated proactive command, multipart PoR,
  the T=0 reader and the basic channel restrictions.
* With a disposable database, set `GOIP_TEST_DATABASE_URL` and
  `PYTHONPATH=tests_postgres`. Run `python3 -m unittest -v test_vowifi_ota_settings test_vowifi_bank test_vowifi.Upgrade`.
  The [synthetic SIP and card tests](../../tests_postgres/test_vowifi_ota_settings.py)
  cover the inbox, permission reset, definite busy and owner changes. The
  [bank tests](../../tests_postgres/test_vowifi_bank.py) cover T=0 procedure bytes.
  The [upgrade and SMS cases](../../tests_postgres/test_vowifi.py) also check
  multipart assembly, archive permissions and ambiguous delivery reports.
* `python3 tools/build_openapi.py --check` verified both contracts. The checks
  with `npm ci`, `npm run check:portal` and `npm run test:ui` passed. The DOM
  tests covered 20 sections and 14 dialogs with SQLite and 27 sections and
  22 dialogs with PostgreSQL. `npm run test:browser` checked Chromium flows
  including the SMS inbox and composer.

The tests used synthetic cards and a local IMS peer. Carrier routing, operator
packet validation, billing and device interoperability require a live test with
an authorized subscription. No firmware, VPS, SIM Bank or card was changed.

## SIP sequence restart and compressed IMS SMS

V3, I4, SEC-03, ACT-09 to ACT-13, ACT-T10, API-A06, FWD-01 and TG-01.
This server change uses schema 138.

* The [listener](../../goipcore/voice/server.py) binds a REGISTER challenge
  to the tunnel address, username, account generation and registration version.
  The [store](../../goipcontrol/voice_store.py) checks the version again in the
  write transaction. After a withdrawal a positive REGISTER can restart CSeq
  with the same Call-ID. An old response cannot reinstate a withdrawn call.
  On logout the listener removes cached replies for that user and address.
* The [decoder](../../goipcore/ims/compression.py) and
  [parameter tables](../../goipcore/ims/compression_tables.py) implement
  [TS 23.042](https://www.etsi.org/deliver/etsi_ts/123000_123099/123042/17.00.00_60/ts_123042v170000p.pdf)
  sections 5 and 6 and annexes A, B and R. The
  [TPDU parser](../../goipcore/ims/sms.py) and [assembler](../../goipcontrol/vowifi_services.py)
  follow [TS 23.040](https://www.etsi.org/deliver/etsi_ts/123000_123099/123040/17.02.00_60/ts_123040v170200p.pdf)
  sections 3.9 and 9.2.3.16. They exclude user data headers and count compressed
  octets. Only a complete, supported text can enter the forwarding queue.
* The [archive projection](../../portal/api.py) runs on the authorized page
  or message. It does not update stored content, repeat events or expose
  raw bytes. See [IMS limits](../VOWIFI_EN.md#incoming-ims-sms).

### Verification of V3 and I4

* Run `python3 tools/check_sms_compression.py ts_123042v170000p0.zip` with
  the original [ETSI electronic supplement](https://www.etsi.org/deliver/etsi_ts/123000_123099/123042/17.00.00_60/ts_123042v170000p0.zip).
  All 304 decompressed streams matched the DS fields byte for byte. The files
  test the default, UCS2, binary and English profiles. A separate
  [unit check](../../tests/test_sms_compression.py) covers a German dictionary entry.
  A local run of 30,000 valid and truncated parser inputs had no unexpected exceptions.
* Run `python3 tools/check_dev.py` with the locked dependencies. All 579 application
  tests and 60 reference tests passed, including [SIP replay tests](../../tests/test_voice_server.py).
  Run `python3 tools/build_openapi.py --check` to compare both API contracts.
* Set `GOIP_TEST_DATABASE_URL` to a disposable database and `PYTHONPATH=tests_postgres`.
  Run `python3 -m unittest -v test_voice_store`, the SMS and multipart cases in
  `test_vowifi.Lines` and `test_external_integrations.ExternalTests.test_bearer_permissions_paging_idempotency_and_limits`.
  All 26 selected tests passed. The [voice trace](../../tests_postgres/test_voice_store.py)
  registered with CSeq 2 after logout at 903 and recorded a synthetic call.
  [IMS tests](../../tests_postgres/test_vowifi.py) cover out-of-order parts,
  failure retention, single forwarding, read-only recovery and access scopes.
* Both OpenAPI files matched the generator. The additional PostgreSQL test
  `test_service_api.ServiceAPI.test_contract_catalog_and_scope` passed.
  The checks with `npm ci`, `npm run check:portal` and `npm run test:ui`
  passed. The PostgreSQL DOM test checked 27 sections and 22 dialogs.
  The Chromium run with `npm run test:browser` passed, including the SMS
  inbox and call workspace. The delivery check with
  `python3 tools/repository_checks.py --verify-manifest` verified 26,716 files.

The server tests used loopback traffic. No VPS, subscriber card or gateway
was accessed. Verify real reboot identifiers and operator-generated compressed
messages on authorized equipment. The native GoIP SMS Server supplies text.
The decoder requires a TPDU and applies to the IMS path.

## Resource monitoring, registration checks and second review

FW-01, SIM-04, SIM-06, GS-001, ATREF-004, ATREF-006, DIST-10, ROAM-03,
SEC-03, API-J01 to API-J07, ACT-09 to ACT-13, ACT-T10, UI-02 and LANG-01.

The two GoIP-1 reports had an unconfirmed sign-in and an expired login.
Both still had a registered management channel and a successful web check.
The bank had a scheduled reading. The prior worker could leave the console
blocked indefinitely. The old rows cannot identify the original interruption
or show whether the worker sent the password.

* [Migration 137](../../goipcontrol/migrations/137_resource_recovery.sql) and
  [collection](../../goipcontrol/system_logs.py) distinguish connection, password
  exchange and counter reads. A worker can take over an expired connection or read.
  An uncertain sign-in requires one administrator confirmation. A rejected login
  still requires correction. Recovery retains the sample and seven-day history.
* [Gateway polls](../../goipcontrol/radio_audit.py) now keep the expected replies
  in order for each modem. [Registration reads](../../goipcontrol/registration_reads.py)
  distinguish pending work from a SIM command with an unknown outcome.
  A later authenticated report can resume a deferred EF_FPLMN read after backoff.
  A portal visit does not start the read. An uncertain SIM exchange does not repeat.
* [Registration evidence](../../goipcontrol/registration_poll.py) keeps the
  original time of a numeric COPS result or CREG observation when the other
  query fails. The check requires the same line, card, session and registration.
  [PDP admission](../../goipcontrol/pdp_defaults.py) cannot rely on a display value alone.
* [Migration 138](../../goipcontrol/migrations/138_ussd_deadlines.sql) covers
  existing and new GoIP USSD jobs. The worker checks the initial deadline in the
  queue, when it records the first step and before UDP transmission. See the
  [second review](../REVIEW_2026_12_30_EN.md#second-review) for N1 to N4 and DCS 0x20.

### Verification

Use the locked dependencies and a disposable PostgreSQL instance. Set
`GOIP_TEST_DATABASE_URL` to that instance and `PYTHONPATH=tests_postgres` for the
database runs. Run each module with `python3 -m unittest -v`.

* `test_system_logs`, `test_gateway_uptime` and `test_simtest` covered a closed
  channel, interrupted workers, protected credentials, stale recovery requests,
  active diagnostics and bank verification.
* `test_gateway_registration` and `test_network_observations` covered modem queues,
  partial operator reads, automatic checks without a portal and assignment changes.
  The M26 roaming case failed on an intermediate revision. It passed after the
  query compared the most recent attempt with the applicable completed read.
  A second test expected a failed read to erase a confirmed roaming flag.
  The updated test checks that the original timestamp survives the read error,
  the failed operation grants no new command authority and an explicit
  registration denial clears the flag. Both that test and the case with
  CREG 5 and no numeric PLMN passed.
* `test_voice_line_settings`, `test_voice_store`, `test_sms_safety`, `test_sms_worker`,
  `test_service_api.ServiceAPI.test_contract_catalog_and_scope` and
  `test_vowifi.Lines.test_unreadable_sms_is_saved_once_with_safe_diagnostics_and_no_delivery`
  cover the second review. The loopback tests use synthetic messages and audio.
* `python3 tools/check_dev.py` runs application and reference tests.
  `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser`
  check the portal. The DOM suite uses 27 sections and 22 dialogs. The Chromium
  scenarios use a local server. Run `python3 tools/build_openapi.py --check` and
  `python3 tools/repository_checks.py --verify-manifest` for delivery.

The application suite passed 571 tests and the reference suite passed 60.
Across the database batches and targeted reruns, 282 distinct PostgreSQL
tests passed, including two dashboard and two subscription activity checks.
The portal build, DOM and browser checks passed. Both OpenAPI files matched
the generator. The portal contract has 188 paths and 243 operations.

No VPS, gateway, SIM bank, subscriber card or public carrier was used.
The test with DCS 0x20 establishes byte preservation only.

## Repository review follow-up

API-J01 to API-J07, SEC-03, SEC-04, INV-01 to INV-04, DIST-03 to DIST-05,
ACT-09 to ACT-13, ACT-T10, SIM-04, R3-2, ROAM-03, FWD-01, TG-01, LANG-01,
LANG-02 and UI-02.

The [review log](../REVIEW_2026_12_30_EN.md) maps each finding to its evidence.
[Migration 134](../../goipcontrol/migrations/134_sms_safety.sql) covers SMS
deadlines and malformed text. [Migration 135](../../goipcontrol/migrations/135_portal_retention.sql)
dates replay records. [Migration 136](../../goipcontrol/migrations/136_voice_withdrawal.sql)
retains SIP withdrawal on the affected call.

All six reported PostgreSQL failures reproduced. The upgrade from schema 76
now passes. The other five tests now check the current registration, event,
reader and capability contracts. The [workflow](../../.github/workflows/postgres-release.yml)
runs verification on pushes to main. Deployment still requires manual selection.

### Review checks

Run the following checks with the locked dependencies and a disposable
PostgreSQL database identified by `GOIP_TEST_DATABASE_URL`.

```bash
python3 tools/check_dev.py
python3 tools/build_openapi.py --check
python3 -m unittest discover -s tests_postgres -v
npm ci
npm run check:portal
npm run test:ui
GOIP_TEST_BACKEND=postgres npm run test:ui
npm run test:browser
python3 tools/repository_checks.py --verify-manifest
```

The offline checks passed 569 application tests and 60 reference tests.
OpenAPI, TypeScript, the portal build and both DOM checks passed. Shell syntax
checks passed for the eight scripts under `deploy` and `tools`. Chromium passed
the portal scenarios with a disposable HTTPS fixture from 320 to 3840 pixels.

All 814 current PostgreSQL tests passed across isolated batches and reruns
on PostgreSQL 17.5. The first batches started while the client asset was
changing. The portal asset check passed again against the final file. Three
PC/SC tests and two modem scheduling tests failed under concurrent load. All
five passed sequentially with the original timeouts. They remain sensitive
to timing under load. A final serial run passed all 14 targeted checks,
including the deadline, multipart SMS and replay retention cases.

A clean VPS install, hardware voice, SMS and operator acceptance remain open.
The tests do not establish production delivery or PSTN audio quality.

## SIP provisioning and line controls

API-A01, API-Q04, INV-01 to INV-04, UI-02, DIST-03 to DIST-05, ACT-09 to ACT-13,
ACT-T10, SEC-03, LANG-01 and LANG-02.

* [Migration 133](../../goipcontrol/migrations/133_voice_provision.sql) preserves published
  URLs and manual SIP accounts. The [profile service](../../goipcontrol/voice_profiles.py)
  creates separate accounts for each modem. The [listener](../../goipcontrol/provision_listener.py)
  returns SIP fields only to the assigned tunnel address. Track the response time,
  authenticated registration and call permission independently.
* The [firmware mapping](../VOICE_PROVISION_EN.md) covers GHSFVT, GS and GST.
  A new account can register before it can receive calls. The profile disables
  incoming GSM calls on those lines. This can affect native call reports.
* The [portal](../../portal/app.js) and [line API](../../goipcontrol/voice_api.py)
  support an administrator over HTTPS. The [prompt library](../../goipcontrol/voice_prompts.py)
  validates WAV files and limits storage. The [policy transaction](../../goipcontrol/voice_store.py)
  rejects stale revisions and edits during a call on the same modem.
  [Instructions](../INBOUND_VOICE_EN.md#automatic-sip-setup-from-the-portal)

### SIP provisioning checks

`python3 tools/check_dev.py` passed 547 application and 60 reference tests.
The [profile tests](../../tests/test_voice_provision.py) check line indexing,
standby, shared settings and extracted configuration names. With
`GOIP_TEST_DATABASE_URL` set to a disposable database, the following suites
passed 34 tests across separate runs. The [profile lifecycle tests](../../tests_postgres/test_voice_line_settings.py)
cover an upgrade from schema 132, public and tunnel responses, registration,
forwarding, line expansion, revocation, conflicts, roles, uploads and preview.

```bash
PYTHONPATH=tests_postgres python3 -m unittest -v test_device_setup
PYTHONPATH=tests_postgres python3 -m unittest -v test_voice_line_settings test_voice_api test_voice_store \
  test_foundation.PostgresTests.test_runtime_openapi_and_english_portal \
  test_foundation.PostgresTests.test_bootstrap_upgrade_and_readiness
```

`npm ci` used an offline cache. `npm run check:portal`, `npm run test:ui`,
`bash -n deploy/install-native.sh` and `python3 tools/build_openapi.py --check`
passed. Chromium layout checks used simulated responses. Verify the native
installation, private download, firmware read-back, incoming call reports, audio
and DTMF on each gateway model before production use.

## Inbound GSM voice

DIST-03 to DIST-05, ACT-09 to ACT-13, ACT-T10, SEC-03, LANG-01 and LANG-02.
This is a limited [phase 2](../ACCEPTANCE_EN.md#phase-2) implementation.
The reference plan and PR 17 at `58286b70` informed the design. That proposal
uses an earlier schema and returns busy on INVITE. This change uses an
independent implementation and [migration 132](../../goipcontrol/migrations/132_voice.sql).
It leaves all lines disabled at upgrade.

* [Signaling](../../goipcore/voice/server.py) handles a subset of RFC 3261 over
  UDP. [Media](../../goipcore/voice/media.py) supports G.711, RTP sequence and
  timing checks, RFC 4733 events, SIP INFO menu actions and private stereo WAV files.
  The server waits for ACK before it starts audio.
* [Line ownership](../../goipcontrol/voice_store.py) checks the authenticated
  tunnel address, registration, SIM assignment and modem reservation.
  [Native dial](../../goipcontrol/native_call.py) keeps its original transport.
  A second line can accept a call on the same gateway. The GSM journal remains
  independent. The view links only unique incoming matches.
* [Portal access](../../goipcontrol/voice_api.py) checks group membership.
  Only a signed-in administrator can download recordings over HTTPS.
  [Deployment](../INBOUND_VOICE_EN.md) requires explicit enrollment.
  The [firmware evidence](../VOICE_FIRMWARE_EN.md) covers 50 gateway packages,
  six bank packages and three additional research images. Set the SIP destination
  to the PPP peer. A route to the public PPTP endpoint can use the WAN.

### Voice verification

* `python3 tools/check_dev.py` passed 531 tests and 60 additional checks.
  [UDP tests](../../tests/test_voice_server.py) exercise four lines on one socket,
  authentication, duplicate requests, cancellation, missing ACK and timeouts.
  [Media tests](../../tests/test_voice_media.py) check audio, key handling, loss
  and storage errors. [Deployment tests](../../tests/test_voice_deploy.py)
  check service dependencies and generated firewall rules with test doubles.
* With `GOIP_TEST_DATABASE_URL` set to a disposable PostgreSQL cluster,
  the following 20 tests passed. They include the SIP-to-WAV path, restore,
  access control, both orders of modem contention and GSM journal correlation.

```bash
PYTHONPATH=tests_postgres python3 -m unittest -v test_voice_store test_voice_api test_gateway_calls \
  test_gateway_registration.GatewayRegistrationTests.test_sip_voice_and_native_dial_never_share_a_modem \
  test_gateway_registration.GatewayRegistrationTests.test_native_dial_requires_idle_and_correlates_gateway_ack
```

* `npm run check:portal`, `npm run test:ui` and `python3 tools/build_openapi.py --check`
  passed. The UI test uses the DOM. Visual inspection is pending.

Check actual VPN routes, firewalls, the offered media port, two-way audio,
DTMF, the gateway's caller identity and recovery after a tunnel outage on
authorized equipment. The offline checks do not establish device compatibility.
A local call that sends no indication to OpenGoIP can escape the busy check.
The service has no outgoing SIP, general PBX or billing function.

## Modem poll timing and gateway settings

ARCH-04, GS-001, GS-002, ATREF-004, ATREF-006, ATREF-007, SIM-04, SIM-06,
SMS-01, DIST-10, SEC-03, UI-02 and LANG-01.

The [timer tests](../stage_reports/15_modem_polling.json) cover four GHSFVT
OGIP008 packages and three GST1610 OGIP009 packages. The offline test checked the
package hashes against `FW/OGIP008-GoIP1/SHA256SUMS` and `FW/OGIP009/SHA256SUMS`.
The bench ran selected ARM code from five distinct `ata` programs with simulated
timer, serial and network events. The initial interval was 5 seconds. After
registration, the interval was 20 seconds for GoIP-1 and 10 seconds for GST1610.
The test exercised ten ticks per image. It also checked 5,528 form changes with
eight modem profiles and rejected 12 cases with a missing EC25 GPRS control.
SMBT-32 has no radio. See the [timer and form evidence](../GS_AND_MODEM_AT_REFERENCE_EN.md#predicting-a-firmware-poll).

* The [server clock](../../goipcontrol/modem_timing.py) uses a forwarded firmware
  query on the same modem. The worker checks for an actual write and a predicted
  poll before each command. A new registration, SIM assignment or session
  invalidates the estimate. A command on a different modem can proceed.
* [Migration 127](../../goipcontrol/migrations/127_gateway_forms.sql) stores
  normalized settings and the state of each requested save. The
  [RADMIN worker](../../goipcontrol/gateway_settings.py) reads the form before a
  change and checks all submitted fields after a save. Only a confirmed modem
  selection can change the stored operator. A local change can stop the save.
  GPRS affects all ports and needs explicit administrator confirmation.
  A lost reply never triggers a second POST. A save can temporarily stop work
  on all lines because the gateway can reload the entire table.
* [Configuration tests](../../tests_postgres/test_gateway_settings.py) cover the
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
  passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the scope
  of the GPRS switch and the cancel and confirm actions.
* `python3 tools/repository_manifest.py` and
  `python3 tools/repository_checks.py --verify-manifest` checked the delivery files.

The bench did not boot a complete gateway or measure UART collisions on hardware.
A delayed UDP report, an event-driven firmware command or a command already in
the queue can still cause an overlap. Physical acceptance remains open.

## Independent modem queues

ARCH-04, GS-001, GS-002, ATREF-004, ATREF-006, ATREF-007, SIM-04, SIM-06,
SMS-01, DIST-10, SEC-03, UI-02 and LANG-01.

The [GS and GST1610 dispatchers](../GS_AND_MODEM_AT_REFERENCE_EN.md#gst-radio-settings)
keep session state for each channel. `ATSTART` has no port selector. The server
requires a unique authenticated source IP and UDP port pair for each modem.
An address conflict stops AT dispatch to that pair, even after `ATSTART`.

* [Migration 126](../../goipcontrol/migrations/126_modem_queues.sql) derives the scope
  of an active attempt from its saved plan. This includes attempts from schema 125.
  The [queue](../../goipcontrol/jobs.py) reserves one modem for a native line job.
  A restart of the entire gateway waits for all modems. A line job must also wait
  for a job that owns the entire gateway.
* The [scheduler](../../goipcontrol/registration_poll.py) and the
  [SMS Server](../../goipcontrol/sms_live.py) start up to eight background sessions
  per pass. The next batch can start before the first reply. The worker sends
  one modem command at a time on each line. If it detects a gateway write, it
  waits on that modem. The [radio API](../../goipcontrol/radio_api.py) and the
  [line panel](../../portal/app.js) report this hold even without a SIM assignment.
* [Saved results](../../goipcontrol/registration_reads.py) and
  [SIM Toolkit status](../../goipcontrol/toolkit_store.py) use the dispatch time
  to order manual and automatic operations in the same second. This prevents
  an earlier PDP read from hiding a new APN.

The [gateway tests](../../tests_postgres/test_gateway_registration.py) used two
workers and 32 simulated ports. Four batches started before the first reply.
On eight modem profiles, the test interleaved replies with equal sequence numbers
across 30 sessions. It checked the serving PLMN, roaming, selection mode, PDP address,
FPLMN and available STK data for each line. A gateway `AT+CSQ` on one port did
not delay BCCH or registration on other ports. A separate test used an invalid
credential on the second port. The other two requests proceeded.
The [upgrade test](../../tests_postgres/test_inventory_jobs.py) kept an active claim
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
  checked the portal. The [Chromium test](../../tools/test_noc_browser.mjs) checked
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

* The [worker](../../goipcontrol/native_radio.py) kept one AT session per gateway in schema 125.
  It waits before the next modem command if it sees a gateway write, a gap or
  an incomplete record. [Migration 125](../../goipcontrol/migrations/125_gateway_at.sql)
  keeps the hold across jobs and stores at most six [redacted observations](../../goipcontrol/radio_audit.py)
  per line session. See [firmware examples and timing](../GS_AND_MODEM_AT_REFERENCE_EN.md#gateway-at-activity).
* The [parser](../../goipcore/radio_wire.py) separates a complete, recognized poll
  during a SIM read. It does not use this rule for a file update or a menu choice.
  The [registration cycle](../../goipcontrol/registration_poll.py) gives the SIM checks
  a turn before it retries a packet status read. Expired FPLMN data on the same
  card can help diagnosis. A change requires a fresh reading.
* [STK checks](../../goipcontrol/toolkit_store.py) can use a fresh, matching gateway
  report to check a partial slot report after a reset. A conflict blocks access.
  Menu selection requires the current card identity and a confirmed menu.
  The [passive decoder](../../goipcontrol/card_diagnostics.py) accepts split terminal
  profiles and status words. A cache observation alone cannot authorize an action.
* After a successful operator change, the [gateway report](../../goipcontrol/gateway_sim.py)
  uses the new numeric COPS result with confirmed registration. The previous LOGIN
  can contain a different network. A later conflicting LOGIN still blocks the PLMN
  display. The SoftSIM tests cover this sequence at home and while roaming.
* The [line panel](../../portal/app.js) groups network and packet controls, then
  FPLMN, STK and card diagnostics. Opening a section sends no AT command.

Checks used simulated messages and isolated databases.

* `python3 tools/check_dev.py` and `python3 tools/build_openapi.py --check` checked
  551 offline tests and the API contract for 173 paths and 224 operations.
* With `PYTHONPATH=tests_postgres:.` and `GOIP_TEST_DATABASE_URL` set, the
  [gateway](../../tests_postgres/test_gateway_registration.py) and
  [Remote SIM](../../tests_postgres/test_remote_sim_registration.py) suites use
  `python3 -m unittest -v test_gateway_registration test_remote_sim_registration`.
  All 115 gateway and 60 Remote SIM cases passed across the runs, including
  focused reruns. The USSD and PDP recovery fixtures isolate the four-second
  registration scan and the delayed SIM reads from the operations under test.
  The mixed gateway test completed 30 sequential sessions on eight ports without
  opening the panel. All eight read EF_FPLMN. Five Quectel profiles checked STK,
  G610 checked capabilities and H330 and H330S used passive evidence only.
* `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser`
  verified the portal and [Chromium scenarios](../../tools/test_noc_browser.mjs).

Hardware acceptance remains open. The server sees only forwarded writes on an
authenticated bridge. It cannot identify the sender of a first identical echo or
observe the UART between sessions. No live gateway, SIM card or VPS was used.

## Gateway radio state after restart

GS-001, GS-002, ATREF-004, ATREF-006, SIM-04, SIM-06, DIST-10, FW-01, SEC-03, UI-02 and LANG-01.

[Migration 124](../../goipcontrol/migrations/124_gateway_radio.sql) uses the existing leases
to identify the owner of the AT interface. The [scheduler](../../goipcontrol/registration_poll.py)
waits for a fresh LOGIN, checks each port and stores separate results. Previously an interrupted
check could leave a registered port without a PLMN or further reads for that registration.
A missing CREG could block both packet status and EF_FPLMN. A change to the same operator
could also invalidate both results without a LOGOUT. The worker now reconciles these cases.
An uncertain write stays unknown. Only observations can establish the subsequent state.

The [operator display](../../goipcontrol/network_store.py) preserves five- and six-digit PLMN
strings. A missing voice result does not confer home or roaming status. The
[portal](../../portal/app.js) and Telegram and email notifications use compact PLMN values.
Opening a panel starts no modem operation. Automatic SIM Toolkit queries use the current
physical card and the admitted modem profile. See [background checks](../GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks)
for timing and activation limits.

Verification used isolated PostgreSQL databases, simulated gateway messages and Chromium.

* `python -m unittest -v test_gateway_registration` passed the 101 cases present at the
  first regression run. Focused reruns of [gateway registration](../../tests_postgres/test_gateway_registration.py)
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

The [bench report](../OGIP009_BENCH_EN.md) and [boot records](../OGIP009_BOOT_CHECKS.csv)
cover the regression from OGIP006, the three hanging GST1610 OGIP008 controls and the
eight selected laboratory images. The [builder](../../tools/firmware_lab/gst_monitor.py)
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

The [release report](../OGIP008_LIVE_STATUS_EN.md) lists the eight packages and their hardware
limits. The GoIP-1 and SMBT-32 readers no longer depend on missing BusyBox commands. The
[console reader](../../goipcore/telnet_log.py) accepts a complete sample before a new login
prompt. The local VPN row uses the current session's matching transmit and receive lengths.
The [ARM results](../OGIP008_ARM_TESTS.txt) cover two sessions per package. The 40-bit display
case used simulated fields. All eight clients still require MPPE-128.

* `python tools/check_dev.py` passed 487 and 60 tests.
* `python -m unittest -v test_live_status test_mppe128 test_monitor test_smbt32 test_image`
  passed 11 tests. The [image tests](../../tools/firmware_lab/test_live_status.py) reproduced all eight packages.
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

The [scheduler](../../goipcontrol/registration_poll.py) checks for an idle gateway and a current
SIM assignment. A full packet report from automatic activation can supply the PDP result.
Otherwise the worker requests a separate status report. It reads EF_FPLMN in a separate session.
[Schema 123](../../goipcontrol/migrations/123_registration_reads.sql) adds storage for both results.
The [worker](../../goipcontrol/registration_reads.py) records the attempt before transmission.
A timeout or restart cannot repeat the SIM read for that registration. A result older than five
minutes requires a new read before a change to the list. The [portal](../../portal/app.js)
uses saved results on opening. Manual refresh is still available.

The default for IPv4 context 1 is on at home for all admitted profiles. An explicit selection
of off still applies. Roaming requires separate permission. A missing operator in a gateway
report can use the [last name](../../goipcontrol/gateway_sim.py) for up to 90 seconds in the same
registration. A blank field cannot extend the interval. Voice roaming requires a current CREG
result. A different SIM, a logout or a change to another network invalidates the previous evidence.

Verification used simulated peers, isolated PostgreSQL databases and local Chromium.

* `python tools/check_dev.py` passed 484 tests and 60 reference checks. The
  [modem tests](../../tests/test_modems.py) cover status and activation at home and in roaming
  for G610, M25, M26, M35, H330, H330S, EC20 and EC25.
* `python -m unittest -v test_gateway_registration` passed all 101 cases in three separate groups.
  The [registration suite](../../tests_postgres/test_gateway_registration.py) covers the upgrade
  from schema 122, missing operator reports, M26 roaming, G610 at home, EC25 with activation off,
  an expired read, a worker restart and a lost reply.
* `python -m unittest -v test_telegram_monitor test_network_observations test_dashboard test_foundation.PostgresTests.test_runtime_openapi_and_english_portal`
  passed 54 cases. `python tools/build_openapi.py --check`, `npm ci`, `npm run check:portal`,
  `npm run test:ui` and `npm run test:browser` passed. The [browser checks](../../tools/test_noc_browser.mjs)
  cover the line card and manual refresh.
* `python -m unittest -v test_pptp` passed 28 cases. `PYTHONPATH=tools/firmware_lab:tools:. python -m unittest -v test_mppe128 tests.test_native_pptp`
  passed 49 cases including repeat tests. The eight OGIP007 packages matched the manifest.
  Their 16 local status pages use fixed labels. The portal showed 40, 128 and different TX and RX
  lengths with simulated session data. See the [PPTP report](../OGIP007_MPPE_EN.md#check-the-active-session).

Physical modem, SIM file and carrier tests remain open. The M26 field report showed CGREG 5,
CGATT 1 and a rejected CGACT request with CME 100. This does not identify a cause or confirm an APN.
There was no VPS update, device connection or firmware change during the tests.

## Monitoring recovery and serving networks

FW-01, SIM-04, SIM-06, DIST-10, ATREF-004, SEC-03, UI-02 and LANG-01.

The field reports showed OGIP007 locally. The server still showed the previous firmware for
one GoIP-1 with M26 and one SMBT32. The GoIP-1 with G610 had a stale resource reading and
a console error. The reports do not contain the HTTP bodies or the console byte stream.
The following tests reproduce failure modes that match these symptoms.

* The [gateway reader](../../goipcontrol/gateway_uptime.py) and [bank reader](../../goipcontrol/simtest_worker.py)
  can select an old invalid result after three minutes. The gateway reads the General page.
  The bank checks identity before the SIMTEST form. A verified transition requires the same
  serial and a supported hardware and firmware combination. Rejection, an identity mismatch
  and an unreadable saved login still stop the check. No new resource permission is inferred.
* The [console reader](../../goipcore/telnet_log.py) accepts a complete reading and the next
  command prompt in one packet. The [parser](../../goipcore/gateway_resources.py) accepts
  four to ten CPU fields and a wrapped BusyBox device name for the same flash mount.
  [Resource scheduling](../../goipcontrol/system_logs.py) waits five minutes after an
  interrupted command. It does not repeat an uncertain sign-in. A full sample is required.
* The [network service](../../goipcontrol/network_store.py) checks the current line, SIM,
  binding generation and radio session. It combines matching operator observations for display.
  A conflict hides the identity. Display values cannot grant commands or change activity policy.
  The [Telegram reader](../../goipcontrol/telegram_inventory.py) uses the same projection.
  The [notification formatter](../../goipcontrol/integration_transport.py) uses the name and
  numeric code from the recorded roaming event. The stored event excludes terminal output.
* The [portal](../../portal/app.js) groups visible lines by gateway and distinguishes the
  management channel from cellular registration. A bank page can show **Disconnect** and an
  address together. The OGIP007 SMBT32 `include/status.html` template places the MPPE label
  after the address independently of the status. The server does not use this text to verify VPN.

Checks on isolated PostgreSQL databases used `python -m unittest -v` with `tests_postgres` on
`PYTHONPATH`. The following groups passed. Repeat runs overlap.

* 96 tests in `test_system_logs test_gateway_uptime test_simtest test_native_remote_web`.
* 118 tests in `test_telegram_sms test_telegram_monitor test_subscription_activity test_dashboard`.
* 19 tests in `test_external_integrations test_inventory_jobs`.
* 15 tests in `test_network_observations` and nine selected `test_gateway_registration.GatewayRegistrationTests`
  cases. These include `test_goip1_after_upgrade_identifies_g610_and_reports_roaming`,
  `test_numeric_login_has_the_same_name_and_code_without_modem_commands`, M26, GS, GST and EC25.
  A simulated change from a name to a conflicting numeric code suppresses both fields in the
  display and in a receipt. The tests keep leading zeros in a three-digit MNC.
* 16 checks in `test_subscription_activity`, the runtime OpenAPI test in `test_foundation`
  and the M26 roaming summary case. The [published API](../openapi.json) matches the portal.

`python tools/check_dev.py` passed 483 tests and 60 reference checks.
`python tools/build_openapi.py --check`, `npm run build:portal`, `npm run check:portal`,
`npm run test:ui`, `npm run test:browser` and `uv build --wheel --offline` passed.
The [browser test](../../tools/test_noc_browser.mjs) covers a gateway card and a line with a
three-digit MNC. An offline template check used synthetic values in the English OGIP007
`include/status.html` and `simtest_content.html` files. It selected the one-port rows for
GHSFVT 68-2, 68-9, 68-10 and 68-11 and checked the SMBT32 4-10 model. No vendor code ran.

Live acceptance still requires a new sample and the reported firmware on each device.
Verify registration and the operator name and code with the actual carriers. No new modem
commands, firmware packages, credentials or schema changes are part of this delivery.

## Per-line modem profiles

GS-001, GS-002, ATREF-004, ATREF-006, ATREF-007, DIST-10, SIM-04, SIM-06, SEC-03, UI-02 and LANG-01.

A field report showed an assigned SIM and a registered GoIP-1. Roaming and the numeric network were unknown.
Both the radio and SIM Toolkit panels reported an unavailable profile. A firmware change can invalidate the old
[device profile](../../goipcontrol/device_identity.py). The previous modem reader ran only on multiport GST gateways.
A GoIP-1 with a different supported build could therefore lose its registration checks and AT controls.

The [firmware review](../GS_AND_MODEM_AT_REFERENCE_EN.md#bcch-implementation-by-firmware) links the three module
selectors and command handlers. The four GHSFVT OGIP007 builds have the module and revision fields in
`/usr/share/httpd/default/en_US/status.xml`. The [reader](../../goipcontrol/gst_modems.py) checks the serial number,
firmware, capacity, login, boot and freshness of the report. The [profile list](../../goipcontrol/sms_profiles.py)
uses the port model, including a confirmed difference from a legacy GoIP-1 default.
[Migration 122](../../goipcontrol/migrations/122_line_modems.sql) adds 21 profiles and updates two GST capabilities.
The change grants no new call, SMS, USSD or reset permissions. A shared SMS endpoint cannot select a dynamic port.

The [registration worker](../../goipcontrol/registration_poll.py) schedules checks on idle gateways.
The [radio worker](../../goipcontrol/native_radio.py) uses the [dialect table](../../goipcore/modems.py).
The [map](../../goipcontrol/cell_locations.py) also checks the profile before it interprets a GSM cell report.
The [packet worker](../../goipcore/packet_data.py) separates EPS and voice registration.
An ambiguous EPS response cannot authorize an automatic activation. Newly supported profiles require explicit
activation preferences. The [SIM Toolkit worker](../../goipcontrol/native_toolkit.py) verifies the physical menu
before a temporary mode change on new Quectel profiles and checks it again afterwards.
A cached menu alone cannot authorize a choice. The worker checks the model before a pending restoration.

### Verification of modem profiles

* `python tools/check_dev.py` passed 482 offline tests, 60 protocol reference checks and the portal syntax check.
  The [dialect tests](../../tests/test_modems.py) include model conflicts, mixed revisions, operator commands,
  an EPS denial, unsupported queries and conflicting replies.
* An isolated PostgreSQL instance used a local socket. With `PYTHONPATH=tests_postgres:tools/firmware_lab:tools`,
  `python -m unittest -v test_gateway_uptime test_gateway_registration test_remote_sim_registration.RemoteSimRegistrationTests.test_gst_softsim_operator_selection_and_home_packet_data`
  passed 111 tests during development. The [upgrade test](../../tests_postgres/test_gateway_registration.py)
  compares the complete profile capability list after migration. The [uptime tests](../../tests_postgres/test_gateway_uptime.py)
  check login changes and incomplete port tables.
* A separate run of 15 tests checked legacy import, G610 on 68-11-OGIP007, M25 menu restoration, M26 lock and menu
  operations, GS H330S operator selection, EC25 Auto to Manual and back, and SoftSIM packet service.
  A further six checks covered the map, a conflicting GoIP-1 default, mixed GST ports, EC25 and G610.
  The sets overlap. The simulated GoIP-1 returned roaming and a five-digit PLMN after the update.
* `python tools/build_openapi.py --check`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser`
  passed. The [Chromium checks](../../tools/test_noc_browser.mjs) include the line controls and the EC25 case without BCCH.
  `uv build --wheel --offline` produced a wheel with the migration, modem module and portal assets.

No live gateway, SIM or carrier participated. Test registration, both operator modes, packet addresses and
[model-specific controls](../GS_AND_MODEM_AT_REFERENCE_EN.md#per-line-modem-profiles) on an idle authorized line.
Check the returned serving channel after a lock and after release. For STK, verify the current physical menu and
the restored modem settings. G610 offers diagnostics and passive observations. H330 and H330S offer passive
observations only. GSM channel control on H330, H330S, EC20 and EC25 still requires model-specific evidence.
MC8618 and unidentified legacy hardware have no active GSM profile.

## Manual network selection and EF_FPLMN

SIM-04, SIM-06, ATREF-004, ATREF-006, ATREF-007, SEC-03, UI-02 and LANG-01.

The [line panel](../../portal/app.js) used to disable scanned networks with status 3. It now requests
confirmation. An Auto to Manual switch only searches. The [operator command](../../goipcore/radio_wire.py)
uses mode 1 for the chosen PLMN. Mode 4 had allowed fallback. The [worker](../../goipcontrol/native_radio.py)
checks mode, numeric network and registration separately. If a gateway command interrupts the check,
a confirmed stop permits one more session to read the result. The worker never repeats the selection.

A confirmed conditional removal requires the same manual network and fresh home or roaming registration.
The [SIM exchange](../../goipcore/fplmn.py) checks EF 6F7B, leaves other networks intact and skips the write
if the modem has already removed that PLMN. A separate single removal or full clear requires a current
[SIM snapshot](../../goipcontrol/fplmn_store.py) and confirmation. Each update requires full readback.
A partial update or an uncertain result requires a new read. See the
[operator procedure](../GS_AND_MODEM_AT_REFERENCE_EN.md#forbidden-networks-on-sim-fplmn).

* `python tools/check_dev.py` passed 477 tests and 60 reference checks. The [file tests](../../tests/test_fplmn.py)
  cover GSM and UICC file descriptions, two- and three-digit MNCs, changed data and incomplete responses.
  `python tools/build_openapi.py --check` passed with 173 paths and 224 operations.
* `PYTHONPATH=tests_postgres:tools:. python -m unittest -v` passed 15 selected tests on disposable PostgreSQL.
  The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover refusal, delayed registration,
  a different network, duplicate requests, a card session change and interruption. The
  [Remote SIM test](../../tests_postgres/test_remote_sim_registration.py) covers the GST SoftSIM route.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed.
  The [Chromium checks](../../tools/test_noc_browser.mjs) cover confirmation, cancellation and recovery
  after a simulated HTML response to a status request. The browser sends no second change.
* `bash -n deploy/install-native.sh` and `uv build --wheel --offline` passed. The nine changed runtime
  files in the wheel matched the checkout.

The screenshots do not identify the cause of the carrier response or the origin of the HTML error.
The checks used simulated modems and cards. Physical modem support, SIM write permissions, cache refresh,
operator admission and roaming remain hardware and network checks. No live SIM, gateway or VPS was changed.

## Resume resource monitoring

FW-01, SIM-04, SIM-06, SEC-03, UI-02 and LANG-01. The server used to release the monitor when the
[gateway](../../goipcontrol/device_identity.py) changed version. A separate PostgreSQL trigger released
it for a [SIM Bank](../../goipcontrol/simtest.py). The verified update now retires the old session and
restores the monitoring preference in one transaction. This requires the same registration, serial,
previous version and login, plus a supported new version. The [worker](../../goipcontrol/system_logs.py)
still checks the login and permitted source before dispatch. A manual stop cancels the next read.
A bank waits for a successful SIMTEST check. Old measurements remain in the history. They cannot
start a new monitor. See the [operator instructions](../NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources).

* `PYTHONPATH=tests_postgres:tools:. python -m unittest -v test_system_logs test_gateway_uptime test_simtest`
  passed 86 tests on a disposable PostgreSQL cluster. The [console tests](../../tests_postgres/test_system_logs.py)
  cover upgrade, rollback, late samples, unsupported firmware, identity conflicts and login failures.
  The [gateway test](../../tests_postgres/test_gateway_uptime.py) checks a pending status read after migration.
  The [bank test](../../tests_postgres/test_simtest.py) covers verification and a stop during that interval.
* `python tools/check_dev.py` passed 472 application tests and 60 reference checks.
  `python tools/build_openapi.py --check` passed with 173 paths and 224 operations.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed.
  The [bank card test](../../tools/test_bank_card.mjs) checked the transition from **Verifying** to
  **Active** in Chromium. The stop control remained available during verification.
* `bash -n deploy/install-native.sh` and `uv build --wheel --offline` passed. The three changed
  Python modules, portal/app.js and all 121 migrations in the wheel matched the checkout.

No server deployment, device flash or live console test took place. An older server that already
deleted the monitor requires a new manual start. The next physical trial must confirm a fresh
sample after a verified change on each device type.

## OGIP007 PPP interoperability

FW-01, SIM-04, SIM-06, SEC-03, UI-02 and LANG-01. The [builder](../../tools/firmware_lab/mppe128.py)
reproduced the eight release packages. The [ARM test](../../tools/firmware_lab/mppe128_bench.py)
used a simulated tunnel and the OpenGoIP PPP state machine. See the [results](../OGIP007_MPPE_EN.md)
and [raw output](../OGIP007_ARM_TESTS.txt). Six OGIP006 clients requested MPPE-40. All eight OGIP007
clients agreed on MPPE-128 in both directions. The server negotiation policy did not change.

Run the following checks with the project dependencies, the optional Unicorn dependency and a
disposable PostgreSQL test database.

```sh
export PYTHONPATH=tools/firmware_lab:tools:.
python -m unittest -v test_mppe128 test_image test_monitor test_smbt32
python tools/firmware_lab/mppe128_bench.py
PYTHONPATH=tests_postgres:tools:. python -m unittest -v test_firmware_bundle test_firmware \
  test_gateway_uptime.UptimeTests.test_firmware_transition_and_rollback_keep_the_same_gateway \
  test_system_logs.SystemLogTests.test_bank_ogip007_requires_matching_simtest_firmware_and_login \
  test_system_logs.SystemLogTests.test_monitoring_profiles_check_version_and_identity_for_each_channel \
  test_simtest.SimtestTests.test_bank_reconciles_verified_firmware_and_keeps_login_scope
```

* Nine firmware checks passed. The bench verified fresh sessions and packet gaps. All 35,160 frames
  delivered in each direction across the eight OGIP007 packages matched. The emulated comparison
  selected APP and BASE for GST1610 and APP alone for SMBT-32 from OGIP006.
* The 23 PostgreSQL tests passed. [Library tests](../../tests_postgres/test_firmware_bundle.py)
  covered import, exact direct downloads and denial of lab downloads through the tunnel.
* `python tools/check_dev.py` passed 472 application tests and 60 reference checks.
  `python tools/build_openapi.py --check`, `npm ci --offline`, `npm run check:portal` and
  `npm run test:ui` passed. The focused [Chromium bank check](../../tools/test_bank_card.mjs)
  passed at widths of 390 and 1440 pixels.
* `bash -n deploy/install-native.sh` and `uv build --wheel --offline` passed. All 121 migrations,
  portal/app.js, goipcontrol/firmware.py and goipcontrol/device_identity.py in the wheel matched
  the checkout. The release adds no schema changes.

These tests exclude physical flash writes, power loss, configuration retention, radio service,
real NAT and sustained device load. Test each DSP on a spare device with local recovery.

## Resource history and firmware recovery

FW-01, SIM-04, SIM-06, SEC-03, UI-02 and LANG-01. The GoIP-1 card showed an earlier version and
an old resource reading after an upgrade. [Schema 121](../../goipcontrol/migrations/121_resource_history.sql)
permits one new authenticated status check. [The poller](../../goipcontrol/gateway_uptime.py) reads
the General page. A different serial or an unconfirmed line count prevents automatic recovery.
A confirmed firmware change stops old command grants. It keeps the history for the same RADMIN
registration and serial. The [resource reader](../../goipcore/gateway_resources.py) excludes RAM disks.

Local checks used generated credentials, disposable databases and simulated devices.

* `python tools/check_dev.py` passed 472 application tests, 60 reference checks and the portal syntax
  check. `python tools/build_openapi.py --check` and `npm run test:ui` passed.
* The PostgreSQL checks passed 99 tests in two groups. Run
  `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_uptime test_simtest` and
  `PYTHONPATH=tests_postgres python -m unittest -v test_system_logs test_firmware_bundle test_firmware`
  with the test database settings. These checks cover the migration, old SIMTEST logins, incorrect
  identities, history retention and admission of all eight packages.
* `uv build --wheel --offline` produced a server package. All 121 migrations and the checked portal
  and resource files matched the checkout byte for byte.
* `npm run check:portal` and `npm run test:browser` passed. The [Chromium checks](../../tools/test_bank_card.mjs)
  covered a bank with a gap in its history on a
  desktop and a phone viewport. A separate gateway check plotted 2,016 samples per trace.
* `python tools/firmware_lab/test_monitor.py` rebuilt all eight packages and checked the templates.
  `python tools/firmware_lab/monitor_bench.py` passed for four GoIP-1 clients and the bank.
  The emulator matched 296 packets in each direction per client after four deliberate omissions.
  The GST BASE images match OGIP005. See the [package table and board checks](../OGIP006_MONITORING_EN.md).

The device label reports the packaged MPPE profile. Verify the negotiated mode on the server.
The tests did not boot the devices, confirm the bank template on hardware or measure a live flash mount.

## SIM Bank hardware and VoWiFi recovery

FW-01, SIM-04, SIM-06, SIM-07, SEC-03, UI-02 and LANG-01. The operator reported MPPE-128 and a new NTP
request after updating a bank. The supplied card showed a connected RADMIN session, a working web login
and the stock SMBT32 version. It had no current hardware report.

* [The monitor](../../goipcontrol/simtest_worker.py) reads the authenticated bank status before the first
  SIMTEST check, on request and at five-minute intervals. A version change requires the saved serial,
  a matching model and two known releases. [Schema 120](../../goipcontrol/migrations/120_bank_identity.sql)
  separates the encryption nonce from the login identifier used for the slot history. The old poll cannot
  submit an activation. The administrator must enable resource readings again.
* [The portal](../../portal/app.js) uses the gateway capacity even when only one line remains free.
  **Assign SIM** shows **line 1 of 4** on a four-port unit. A single-port unit keeps **line 1**.
* [Recovery](../../goipcontrol/vowifi_worker.py) checks the original slot, credential and card before a new
  registration. An unavailable slot before RESET returns to the queue. An uncertain card operation, AKA or
  REGISTER cannot initiate another attempt. The [slot reader](../../goipcontrol/slot_identity.py) can check
  a missing ICCID once when the bank first reports a different IMSI.

Local checks used generated credentials, a disposable PostgreSQL database and test peers.

* `python3 tools/check_dev.py` passed 471 application tests, 60 reference checks and the portal syntax
  check. `python3 tools/build_openapi.py --check` verified 173 paths and 224 operations.
* `PYTHONPATH=tests_postgres:tools/firmware_lab:tools python3 -m unittest -v` ran the
  `test_simtest`, `test_system_logs`, `test_gateway_uptime` and `test_vowifi_bank` suites and selected
  cases in `test_slot_restart` and `test_vowifi`. All 114 distinct cases passed across runs.
  Two console tests and one lost-probe test failed during concurrent runs and passed on repeat.
  The tests cover the schema upgrade, a stale slot response, bank login reuse, the resource grant,
  a different IMSI before ICCID, loss of a slot before RESET, worker expiry, cancellation and uncertain outcomes.
* `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed.
  Chromium checked [line choices](../../tools/test_noc_browser.mjs) and the [bank card](../../tools/test_bank_card.mjs)
  before and after the firmware report.

Hardware checks remain open. Confirm a fresh version and resource sample on the installed bank.
Test a registered VoWiFi line after a server restart and a bank reconnect on a test system. Check the
assignment and IMS log. No production service or device was changed during these tests.

## SMBT32 OGIP005 MPPE-128

FW-01, FW-08, SEC-03 and LANG-01. The [bank report](../../FW/OGIP005-SMBT32/TESTS.md) lists the build
commands, input and output checksums, section sizes and test conditions. The source is the OpenGoIP
OGIP003 laboratory package. The factory 4-10 package has the same BASE as OGIP003.

- `python3 tools/firmware_lab/test_smbt32.py` passed three checks. Only the PPTP client and three revision
  files changed in the two file systems. The ARM version test selected APP and BASE for both directions
  of the transition. It skipped both sections for a repeat of the same version.
- The ARM PPP test extracted the final bank client and verified 4,099 and 296 IPv4 packets in each direction
  in two MPPE-128 sessions. The OGIP003 control used MPPE-40. The GoIP-1 68-11 OGIP005 regression passed.
  The server negotiation policy did not change.
- On a disposable PostgreSQL database, `PYTHONPATH=tests_postgres python3 -m unittest -v test_firmware_bundle`
  and the targeted [file checks](../../tests_postgres/test_firmware.py) and
  [monitoring checks](../../tests_postgres/test_system_logs.py) passed. The [import test](../../tests_postgres/test_firmware_bundle.py)
  loaded 21 older files, seven gateway files, one bank file and zero duplicates. The library then contained
  29 files in 21 releases. Direct downloads matched all eight OGIP005 hashes. The tunnel requests returned HTTP 404.
  The new BASE requires an exact match for the bank package name and SHA-256.
- The upgrade test from schema 118 verified that [migration 119](../../goipcontrol/migrations/119_bank_mppe.sql)
  preserves the previous bank sample. The monitoring checks required a matching SIMTEST version and bank login.
  A local OGIP005 fixture ran four [SIMTEST checks](../../tests_postgres/test_simtest.py), including the projection
  of 1,088 fields across 32 simulated slots.
- In the project environment, `python3 tools/check_dev.py` passed 471 application tests, 60 static checks
  and the JavaScript syntax check. After `npm ci`, `npm run test:ui` passed the DOM checks for 20 sections and
  14 dialogs. This run did not check visual layout.

No VPS or device changed. The ARM tests did not execute a complete installation. Flash writes, rollback,
saved settings, boot, GRE through NAT, automatic reconnection and live traffic on all slots still need a spare bank.

## OGIP005 firmware library

FW-01, FW-08, SEC-03 and LANG-01. The [GoIP-1 list](../../FW/OGIP005-GoIP1/SHA256SUMS)
and [GST list](../../FW/OGIP005/SHA256SUMS) identify the seven files that entered the native library.
The [inventory](../FIRMWARE_INVENTORY.csv) records their repository paths. The original component hashes are unchanged.
The intermediate 68-11 OGIP004 image remains outside the library.

- `python3 tools/firmware_lab/inventory.py --candidate "$work/GHSFVT-1.1-68-11-OGIP004.pkg"` checks the DBL sections.
  Run `sha256sum -c SHA256SUMS` in each release directory to check the packaged files.
- The [PostgreSQL upgrade test](../../tests_postgres/test_firmware_bundle.py) uses the same staging and import functions as
  `deploy/install-native.sh`. With a disposable database, run `PYTHONPATH=tests_postgres python3 -m unittest -v test_firmware_bundle`.
  The earlier 21 files gained seven files on the first update and zero on the second. The full library has 28 files in 20 releases.
  The API showed four single-file GHSFVT releases and one GST release with standard, CM5001 and FVDSP variants.
  No new link was active after import. A test administrator published Direct links on the test server.
  The seven HTTP responses matched the seven pinned SHA-256 values and lengths.
  A repeat test used a registered gateway tunnel. The original 68-2 file returned HTTP 200 on that tunnel.
  All seven OGIP005 files returned HTTP 404 on the same tunnel.
  This local listener test cannot establish download reliability across a public network.
- The database run passed 19 tests. It included `test_firmware_bundle`, `test_firmware`, both firmware transition checks
  in `test_gateway_uptime.UptimeTests` and the regional monitoring check in `test_system_logs.SystemLogTests`.
  Two local echo timer checks failed during a concurrent run of `python3 tools/check_dev.py`.
  Both passed in isolation with the original 40 ms timers. The complete repeat run passed all 471 application tests,
  60 protocol tests and the portal syntax check. The PPTP server and PPTP test code are unchanged.
  `python3 tools/build_openapi.py --check` passed. No API or schema change is necessary.
- The [operator observation](../REGIONAL_FIRMWARE_LAB_EN.md#goip-1-68-11-field-observation) confirms a running 68-11 OGIP005,
  an online MS-CHAPv2 session with MPPE-128 and a subsequent NTP request. Network registration, Remote SIM and
  reconnection after an outage need separate evidence. No production deployment or device update was part of this publication.

## OGIP005 regional profiles

FW-01, FW-08, SEC-03 and LANG-01. See the [original profiles](../FIRMWARE_ARCHITECTURE_EN.md#how-the-area-profile-affects-a-gateway)
and the [build and test procedure](../REGIONAL_FIRMWARE_LAB_EN.md). The [inventory](../FIRMWARE_INVENTORY.csv)
identifies the seven images by SHA-256. The initial bench work preceded the library import described above.

- The regional builders reproduced all seven files. A separate extraction confirmed the expected file changes.
  The ARM tests in `tools/firmware_lab/region_bench.py` passed 2,640 GoIP-1 decisions, 576 operator reports,
  672 GST decisions and the profile checks. The final 68-11 image passed the two MPPE-128 sessions in `tools/firmware_lab/bench.py`.
- `python3 tools/check_dev.py` passed 471 application tests, 60 protocol tests and the portal syntax check.
  `python3 tools/build_openapi.py --check` passed. No endpoint, schema or server encryption policy changed.
- `PYTHONPATH=tests python3 -m unittest -v test_native_pptp.PppTests` passed all 15 cases.
  The PPP server matches revision `5bda6c5`. It requests MPPE-128 first and accepts a peer request for MPPE-40 per session.
- `npm ci` used the lock file in a temporary directory. `npm run check:portal` passed.
  Two local login checks timed out. A repeat of the unchanged `npm run test:ui` passed 20 sections and 14 dialogs on SQLite.
  This DOM check did not test a browser layout.
- Five targeted PostgreSQL tests passed with `python -m unittest -v` on a disposable local database.
  [Uptime](../../tests_postgres/test_gateway_uptime.py) covered firmware transitions, rollback, serial and layout.
  [Monitoring](../../tests_postgres/test_system_logs.py) covered resource access and restart restrictions.
  [Recovery](../../tests_postgres/test_firmware.py) covered the existing ticket guard.
- `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery.
  No test used a board, production service, real SIM or external network. Full startup, switch persistence,
  hardware reconnect and actual registration remain open.

## GoIP-1 MPPE interoperability

FW-01, FW-08, SEC-03 and LANG-01. The [firmware guide](../FIRMWARE_ARCHITECTURE_EN.md)
and [inventory](../FIRMWARE_INVENTORY.csv) cover 24 distinct repository packages and the local 68-11 OGIP004 build.
The [ARM test report](../GOIP1_MPPE_LAB_EN.md) gives the build hash, commands, measurements and hardware checklist.
The operator confirmed the 68-11 OGIP003 boot, a 40-bit tunnel and NTP on one gateway.
The failure of a previous direct HTTP transfer remains unresolved.

- `python3 tools/verify_goip1_pptp.py` verified both OGIP003 inputs. The 68-11 builder produced identical files twice.
  `python3 tools/firmware_lab/test_image.py` passed three tests. All 1,238 entries matched the expected contents.
  Repacking recovered 29,587 bytes inside BASE. No package entered the server import directory.
- `python3 tools/firmware_lab/bench.py` with the final package negotiated 128 bits in both directions.
  The long session delivered 4,099 matching packets per direction after six intentional omissions.
  A second session delivered 296 matching packets per direction. The unmodified control negotiated 40 bits.
- `python3 tools/check_dev.py` passed 469 application tests, 60 protocol tests and the portal syntax check.
  `python3 tools/build_openapi.py --check` passed. No endpoint, migration or VPN server policy changed.
- PostgreSQL 17 tests in [gateway uptime](../../tests_postgres/test_gateway_uptime.py) checked transitions from
  OGIP003 to OGIP004 and back. They rejected a serial conflict, the wrong line count and an unknown 68-10 build.
  The [resource test](../../tests_postgres/test_system_logs.py) checked explicit activation, revocation and the restart restriction.
- `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery files.
  A spare board must still pass local recovery, boot, automatic reconnect, service checks and resource measurements.

## GoIP-1 firmware recovery

FW-01, FW-08, SEC-03, UI-02 and LANG-01. A reported GoIP-1 upgrade from 68-2 to 68-11-OGIP002
left the web interface online without a VPN. The next direct download stayed at 1%.
The four [original packages](../../FW/Original-GoIP1/SHA256SUMS) match the previously recorded hashes.
The original 68-10 and 68-11 packages already lacked the PPTP client. See the [package comparison](../../FW/OGIP003-GoIP1/TESTS.md).

### Download controls

The [listener](../../goipcontrol/provision_listener.py) returned 404 for an address outside the configured networks.
This reproduces one possible cause. No production trace established the cause of the reported stall.
An HTTPS administrator can publish a [recovery link](../NATIVE_DEPLOYMENT_EN.md#recover-a-gateway-behind-nat)
for one IPv4 address and one release for 30 minutes. The exception excludes configuration files and other services.
The server uses the socket peer and ignores forwarded headers. It checks tunnel admission and firmware eligibility
even when a user copies the direct token into a VPN URL. The portal shows a warning before the user creates links.
A new link clears the previous request time. The listener logs acceptance or rejection without a token.

### Inventory and permissions

[Migration 118](../../goipcontrol/migrations/118_firmware_recovery.sql) permits a new status read on eligible
gateways that stopped after the old combined identity check. A stored serial conflict or a rejected login stays blocked.
The [status reader](../../goipcontrol/gateway_uptime.py) distinguishes a serial mismatch from a firmware change.
[Inventory](../../goipcontrol/device_identity.py) requires a fresh authenticated report with the saved serial and a known
version in the same family. GST also requires the matching number of lines in that report.
At this stage a version change cleared the old command profile, modem sample and resource grant.
The current server [retains active monitoring](#resume-resource-monitoring). Automatic SIMTEST activation stays off.
Only an applicable profile trigger can select a new built-in command profile. An audit entry records both versions.

### Evidence and limits

- `python3 tools/verify_goip1_pptp.py` checked 1,238 entries in each new BASE. Independent extraction confirmed the differences.
- A local Uvicorn listener on TCP 3977 and a temporary PostgreSQL 17 database served ten GoIP-1 packages over HTTP/1.0.
  Each complete response had 2,949,120 bytes and matched its SHA-256. A different source and a revoked link returned 404.
- `python3 tools/check_dev.py` ran 469 baseline tests and 60 protocol reference tests.
  `npm ci`, `npm run check:portal`, `npm run test:ui` on both backends and `npm run test:browser` passed.
  Chromium uploaded the original and lab packages, filtered originals, issued a restricted link and revoked it.
- [Firmware tests](../../tests_postgres/test_firmware.py) cover the source limit, refused tunnel links and original downloads.
  [Uptime tests](../../tests_postgres/test_gateway_uptime.py) cover an upgrade from schema 117, version changes,
  stale reports, rollback, conflicting serials and incomplete GST status. The GST regression requires a complete line count.

All 263 tests across the eleven PostgreSQL modules passed, including the HTTP/1.0 socket test for 68-2.
To repeat the PostgreSQL checks, use a separate test database and set `GOIP_TEST_DATABASE_URL`.
Run the following command at the repository root.

```bash
PYTHONPATH=tests_postgres python3 -m unittest -v \
  test_firmware test_firmware_bundle test_gateway_uptime test_native_remote_web \
  test_device_setup test_simtest test_system_logs test_gateway_registration \
  test_network_observations test_foundation test_remote_sim_registration
```

These checks used a local server, simulated status reports and package readers. They did not update a production server
or a physical gateway. Verify boot, VPN reconnection, all required services and recovery on spare equipment.

## Operator reports and PDP activation

FW-05, SIM-04, SIM-06, SSIM-11, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, SEC-03, UI-02 and LANG-01.

On 27 December, GoIP-4 line 4 showed `LUXGSM` and then `27001`. The modem had reported both values for the same network.
On a SoftSIM and a SIM Bank card, activation with an empty APN returned `+CME ERROR 100`.
The modem reported `CGREG 5` and `CGATT 1` before and after the request. These values confirm packet registration in roaming and GPRS attachment. The error does not identify the cause.

* The [portal](../../portal/app.js) displays saved results on opening a line. The [worker](../../goipcontrol/registration_poll.py) still checks the modem after registration. **Read radio settings** requests a new check. If another session starts before the server accepts a read, the portal can queue that read once. It never repeats a change.
* The [gateway handler](../../goipcontrol/gateway_sim.py) checks the operator name and numeric code against the same current modem result. An exact match preserves the registration time, roaming status, selection mode and BCCH result. A format change alone cannot start a second PDP activation. The SIM, connection and registration checks still apply.
* The [packet worker](../../goipcore/packet_data.py) asks for an explicit APN for the next test if activation returns code 100 and a new read confirms packet service and the inactive context with an empty APN. The message includes the context number and omits APN values. Saving the APN and activating the context are separate operations.

The [packet tests](../../tests/test_packet_data.py) cover manual and automatic failures, a custom APN and a detach.
The [SoftSIM test](../../tests_postgres/test_remote_sim_registration.py) simulates alternating name and code reports, a rejected activation, an APN edit, explicit activation with an IPv4 address and a different operator.
The [browser test](../../tools/test_noc_browser.mjs) checks the requests on opening and reopening a line and a conflict with automatic activation.
The tests use simulated responses. The installed modem, subscription and roaming partner still require a live check. No command went to customer equipment.

Verification on the recovered changes

* `python3 tools/check_dev.py` passed 469 application tests and 60 protocol tests. The application suite includes the 34 packet data tests. `python3 tools/build_openapi.py --check` confirmed 173 paths and 224 operations.
* `bash tools/test_postgres.sh` used disposable PostgreSQL 17 containers. All 84 tests in `test_gateway_registration` passed. The other 89 tests passed in `test_gateway_uptime`, `test_network_observations`, `test_foundation` and `test_remote_sim_registration`. An earlier run read two versions of the portal script during an edit. The complete group passed with unchanged files.
* The virtual tests covered GoIP-1 and GST profiles with 4, 8, 16 and 32 ports. They checked modem-specific commands, operator selection, BCCH, SIM Toolkit, SIM Bank, Remote SIM, SoftSIM and network location data. Check the installed modem and firmware on each physical gateway before deployment.
* `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. Chromium used the PostgreSQL fixture over HTTPS. The portal waited for automatic activation, retried a rejected read once and stopped after a second conflict. It did not retry a rejected preference change.

## GST M26 packet data and operator selection

FW-05, SIM-04, SIM-06, SSIM-11, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, SEC-03, UI-02 and LANG-01.

The field reports for 27 December showed two problems. A GoIP-4 port with a confirmed SoftSIM had no modem controls.
The next status sample identified an M26 on all four ports. The samples do not establish why the earlier report was missing.
On another port, operator reads showed the requested names 25 and 64 seconds after the manual requests.
The first replies had no numeric operator code. A name alone cannot confirm the selected network.

* The [modem check](../../goipcontrol/gst_modems.py) keeps the last valid table during a transport failure. It can check again after 45 seconds. The ten-minute limit still starts at the original check. The [line API](../../goipcontrol/radio_api.py) distinguishes missing reports from reports with no supported model.
* The [AT worker](../../goipcontrol/native_radio.py) allows 12 seconds for the gateway to acknowledge a registration session. After manual selection, it can wait up to 65 seconds in total between additional operator queries. It keeps the same session and sends the selection command once. A missing code leaves the result unconfirmed.
* The [portal](../../portal/app.js) offers **Search operators** in manual mode and **Read radio settings** on a registered line. The [line report](../../goipcontrol/gateway_sim.py) can show the operator name when the numeric gateway report matches the current modem code.
* The [profile list](../../goipcontrol/sms_profiles.py), [automatic checks](../../goipcontrol/registration_poll.py) and [packet status](../../goipcontrol/pdp_status.py) use the M26 on the selected GST port. A device-wide modem profile is unnecessary. The existing [assignment policy](../../goipcontrol/pdp_defaults.py) permits automatic IPv4 activation on context 1 at home. Roaming requires explicit permission for that assignment. Unknown voice registration cannot start automatic attachment. An active context can incur data charges.

`python3 tools/check_dev.py` passed 467 application and 60 protocol tests.
`python3 tools/build_openapi.py --check` verified 173 paths and 224 operations.
`python3 -m unittest -q test_gateway_registration` passed 84 [gateway tests](../../tests_postgres/test_gateway_registration.py) on PostgreSQL.
Ten of these tests passed again after the report and format error changes.
The checks covered all four port counts, stale reports, delayed selection, restoration of the operator format and cancellation on a SIM change.
A separate `python3 -m unittest -q` run passed 33 tests from `test_gateway_uptime`, `test_network_observations`, `test_foundation` and four GST cases in `test_remote_sim_registration`.
The [upgrade test](../../tests_postgres/test_gateway_uptime.py) checks the capability list for each profile after migration 116.
The [SoftSIM tests](../../tests_postgres/test_remote_sim_registration.py) used a simulated GoIP-4, a Remote SIM connection and M26 replies.
They checked home activation, roaming permission, unknown registration, an inactive APN edit, the assigned IP, a network search and manual selection.
`npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed.
The [Chromium test](../../tools/test_noc_browser.mjs) checked the roaming checkbox and a second operator search.
`python3 tools/repository_checks.py --verify-manifest` verified the file list.

See [Packet data and GPRS](../GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs) for the controls.
No database migration or firmware change is necessary.
Live verification still requires a current GSM report, operator selection and a packet service check on the installed modem.
The network can reject attachment, an APN or a roaming request.

## Radio settings and temporary SIM Toolkit control

FW-05, ATREF-004, ATREF-005, ATREF-007, REM-01, SEC-03, UI-02 and LANG-01.

[Migration 117](../../goipcontrol/migrations/117_modem_settings.sql) stores the original output format and M26 settings under the SMS credential generation.
Credential rotation clears recovery data. [Backup restore](../../goipcontrol/postgres_backup.py) clears it too.
The [worker](../../goipcontrol/native_radio.py) uses the [registration lease](../../goipcontrol/registration_poll.py) for the first idle check after registration.
[Job claims](../../goipcontrol/jobs.py) and the [batch dispatcher](../../goipcontrol/sms_live.py) excluded concurrent sessions on one gateway in schema 117.
The [GST bridge](../../research/firmware_analysis/results/gst_ata/annotated/00049754_FUN_00049754.c#L749-L823) stores an AT session ID.
An ATCMD acknowledgement alone cannot advance the sequence. A missing reply or an unexpected writer can end a check.
A lost connection can prevent cleanup. The next authorized menu read on the same M26 port restores pending settings before menu access.

The [parser](../../goipcore/radio_wire.py) accepts quoted and unquoted numeric COPS replies.
Mode 3 changes the output format under [3GPP TS 27.007, section 7.3](https://www.etsi.org/deliver/etsi_ts/127000_127099/127007/16.10.00_60/ts_127007v161000p.pdf).
The [network display](../../goipcontrol/network_store.py) and [cell lookup](../../goipcontrol/cell_locations.py) use current serving evidence.
A read cannot grant permission to start activity. A cached menu cannot authorize a choice.
The [M26 session](../../goipcontrol/native_toolkit.py) requires a matching menu from the physical SIM.

The offline ARM Thumb test used M26FBR03A02_RSIM with SHA-256 `0b41f854d05074df5a86c37bd0f463f5be3dcf05e3df8a89d2304e7031ed8f7d`.
The harness simulated the command arguments, configuration storage and network state.
The handlers returned the operator name, `00101` or `310260`, then the original name.
They accepted QSTK modes 0 and 1. Mode 1 sent menu indications to the external application.
Mode 0 returned result 0x30 for a simulated SELECT ITEM. Both modes could read a populated menu cache.
The harness did not emulate RF service or the full gateway. Physical tests of the installed modem revision remain open.
No gateway firmware changed.

`python3 tools/check_dev.py` passed 467 application and 60 protocol tests.
`python3 tools/build_openapi.py --check` verified 173 paths and 224 operations.
`python3 -m unittest -q test_gateway_registration` passed 82 PostgreSQL tests.
A separate `python3 -m unittest -q` run passed 21 tests in `test_network_observations`, `test_foundation` and selected gateway cases.
Seven [gateway](../../tests_postgres/test_gateway_registration.py) and [restore](../../tests_postgres/test_device_setup.py) cases passed again after the response parser change.
`npm ci`, `npm run check:portal` and `npm run test:ui` passed.
`npm run test:browser` passed in Chromium. The [line dialog test](../../tools/test_noc_browser.mjs) checked the cached settings without a second modem request.
`python3 tools/repository_checks.py --verify-manifest` verified the updated file list.

Two workers competed for the same simulated gateway. The second worker waited for the ATSTOP reply before it started a check on a different port.
The location test used a six-digit serving network code. The modem tests also checked leading zeros, a failed numeric read and a lost menu session.

## GST operator scans and M26 SIM Toolkit

FW-05, ATREF-004, ATREF-005, REM-01, SEC-03, UI-02 and LANG-01.
Two operator searches stopped on another command. One returned a modem error.
The physical route reported `90 00` after the terminal profile. It had no confirmed menu and no menu job.
The previous GST profile allowed only radio jobs.

### GST1610 evidence

The [AT handler](../../research/firmware_analysis/results/gst_ata/annotated/00049754_FUN_00049754.c#L797) accepts a token of up to 64 bytes.
`GETCMD` acknowledges the queue entry. The [first writer](../../research/firmware_analysis/results/gst_ata/annotated/0000a008_FUN_0000a008.c#L15),
[second writer](../../research/firmware_analysis/results/gst_ata/annotated/0000a154_FUN_0000a154.c#L15) and
[modem input](../../research/firmware_analysis/results/gst_ata/annotated/0001dbec_FUN_0001dbec.c#L45)
use the same [numbered output](../../research/firmware_analysis/results/gst_ata/annotated/0004530c_FUN_0004530c.c#L17).
The [native search](../../research/firmware_analysis/results/gst_ata/annotated/000150ac_FUN_000150ac.c#L612) also sends `AT+COPS=?`.

We compared `bin/ata` in seven vendor images and nine [OpenGoIP packages](../../FW/README.md).
The table gives ARM virtual addresses. We matched the numbered output routine against 70-18, excluding call and literal offsets.
Each image had four direct calls to that routine.
The standard [70-18 package](../FIRMWARE_FINDINGS_EN.md) contains APP-1.01-70-18-1. Its header lists GoIPx8, GoIPx16 and GoIPx32.
The standard and CM [OGIP002 packages](../../FW/OGIP002/TESTS.md) also list these models. The FV header lists GoIPx4 and GoIPx1.
The table uses package names. For example, the 70-15 FV lab file has the APP-1.01-70-14-1 header.
The DSP variant depends on the board. Port count alone cannot identify it.

| Packages | Variant | Numbered output | Conditional `AT+QSTK=0` branch |
|---|---|---|---|
| Vendor and OpenGoIP 70-15 | Standard | `0x43b1c` | `0x357d0` |
| Vendor and OpenGoIP 70-15 | CM | `0x44e34` | `0x36ae8` |
| Vendor and OpenGoIP 70-15 | FV | `0x433e4` | `0x350b4` |
| Vendor 70-18 | Standard | `0x4530c` | `0x36e44` |
| Vendor 70-19-clcclog, OGIP001 and OGIP002 | Standard and CM | `0x45520` | `0x36e68` |
| Vendor 70-19-clcclog, OGIP001 and OGIP002 | FV | `0x43ae0` | `0x35444` |

The [M26 configuration](../../research/firmware_analysis/results/gst_ata/annotated/0003e540_FUN_0003e540.c#L85) sets a shared family flag.
The [initialization path](../../research/firmware_analysis/results/gst_ata/annotated/00036d10_FUN_00036d10.c#L11-L38) tests that flag and a second flag when the line module field is empty.
It can send `AT+QSTK=0`. This check cannot establish the current mode.
None of the 16 gateway programs contained the literal `AT+QSTKMM?` or `+STKPCI:`.
The module must support the [menu query](../PHYSICAL_SIM_TOOLKIT_EN.md#use-sim-toolkit-in-goip-lines) through the AT bridge.
We did not compare the 70-18 CM or FV images. No firmware changed.

### Server behavior and checks

The [radio worker](../../goipcontrol/native_radio.py) waits for the echo, a network list and its final result.
Before the list, background signal and registration reports can include a separate final result.
A current operator report cannot start a scan list. An interruption after the list starts invalidates the result.
A modem failure can report a numeric CME code. The worker does not send an operator selection during a search.

[Migration 116](../../goipcontrol/migrations/116_gst_m26_toolkit.sql) adds menu sessions only to the built-in GST M26 profile.
The [planner](../../goipcontrol/jobs.py) and worker check the current port, its unique SMS endpoint and the physical card.
The [observer](../../goipcontrol/toolkit_trace.py) follows logical channels and split FETCH and TERMINAL RESPONSE transfers.
In schema 116, the menu session left modem settings unchanged.
The requesting administrator can retrieve a read-only cache preview for two minutes on the same card session.
A choice requires the current card menu, matching modem data, manual responses and a single-use prompt.

- `python3 -m unittest -q test_gateway_registration` passed 81 PostgreSQL tests.
  The [port tests](../../tests_postgres/test_gateway_registration.py) use simulated endpoints for 4, 8, 16 and 32 ports and a test card record.
  They cover overlapping commands, split replies, a reordered final result, stale cache, concurrent requests and a confirmed selection.
- `python3 -m unittest -q test_foundation test_physical_sim` with six selected [Remote SIM tests](../../tests_postgres/test_remote_sim_registration.py) passed 38 tests.
  The additional cases cover a SoftSIM to bank transition, four simultaneous lines and stalled pairs at all four capacities.
- `python3 -m unittest -q test_toolkit test_radio_scan` passed 13 tests, including each split in a FETCH reply.
- `python3 tools/check_dev.py` passed 465 application and 60 protocol tests.
- `python3 tools/build_openapi.py --check` checked 173 paths and 224 operations.
- `npm ci` used a clean temporary directory with the repository lock file. `npm run check:portal` and `npm run test:ui` passed.
  The DOM check covered 20 sections and 14 dialogs.
- `npm run test:browser` passed in Chromium on the HTTPS test service. The [browser checks](../../tools/test_noc_browser.mjs) verified the mode label, disabled cache choices and explicit menu actions.
  The simulated roaming refresh now identifies its line by ID because its initial heartbeat can expire during the suite.
- A repeat bank test moved the C90 deadline while the preceding A1 discovery was still in progress.
  The test now waits for that discovery before it changes the deadline. The production relay timing is unchanged.
- `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` covered 26,515 files.

Hardware checks remain open. No original scan transcript was available. On an idle confirmed bank line, finish the radio reads, run one scan and inspect the list without choosing a network.
Then use **SIM Toolkit** and **Read menu**. Check the mode and the source of the menu. The M26 A01 module can differ from the documented A02 sample.

## Physical slots, SIMTEST and GST radio reports

INV-03, REM-01, SEC-03, UI-02, LANG-01, FW-05, ATREF-004 and ATREF-005. The [SMB32 manual](../../research/hardware/manuals/SIMbank_user_manual.pdf), page 18, shows four rows of eight slots.
The [bank status page](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/include/smb_status_content.html) uses the same order.
The [route list](../../portal/react/operations.tsx) sorts by source and physical slot. Wire IDs stay available in diagnostics.
[Device setup](../../goipcontrol/device_setup.py) returns the saved bank username to an administrator.
The [password request](../../goipcontrol/gateway_registration.py) checks the current administrator, device and generation. It records an audit event without the password.
The bank card keeps controls for existing logs. The resource panel requires a supported profile, and readings require authorization.

The [SIMTEST worker](../../goipcontrol/simtest_worker.py) checks all recent command and reply pairs before it shortens the quiet period for completed STATUS polls.
Other card traffic, pending replies, recent resets, leases and calls still delay activation.
A one-time request can reuse the latest off reading for the next pair of checks after a busy card. It cannot repeat a submission.
The [SIMTEST tests](../../tests_postgres/test_simtest.py) check reservation, read-back and credential access.

The [map](../../goipcontrol/cell_locations.py) reads the paired hexadecimal GST formatter only on a verified M26, G610 or M35 port.
See the [firmware findings](../FIRMWARE_FINDINGS_EN.md) and [per-port model check](../../goipcontrol/gst_modems.py).
The [radio worker](../../goipcontrol/native_radio.py) joins ordered fragments before it parses an operator list.
The [scan cases](../../tests/test_radio_scan.py) cover split UTF-8 data, empty names, continuation lines, incomplete tuples and forbidden networks.
The [Quectel manual](../../research/modems/documents/Quectel_M35_AT_V1_0.pdf) gives a four-field `AT+COPS=?` example with a separate mode and format line.
The tests use synthetic responses. No capture of the failed M26 search was available.

- `python3 tools/build_openapi.py` generated 173 paths and 224 operations. `python3 tools/check_dev.py` passed 461 application and 60 protocol tests.
- `npm ci --offline`, `npm run build:portal`, `npm run check:portal` and `npm run test:ui` passed. The DOM check covered 20 sections and 14 dialogs.
- `npm run test:browser` passed. The inventory link now loads the slots once. The close handler refreshes the bank list only on return to that list.
- `python3 -m unittest -q test_dashboard test_foundation test_system_logs test_gateway_uptime test_line_restart test_slot_restart test_device_setup` passed 121 PostgreSQL tests.
- `python3 -m unittest -q test_gateway_registration test_simtest test_remote_sim_registration.RemoteSimRegistrationTests.test_lost_bank_response_starts_fresh_exchange_without_replaying_apdu` passed 105 PostgreSQL tests. The upgrade test now checks the two existing OGIP002 profiles from migration 113.
- The [Chromium bank check](../../tools/test_bank_card.mjs) and [route check](../../tools/test_sim_routes.mjs) passed on a local HTTPS fixture. Seven routes fit at 1366 and 1920 pixels. The 32-slot list scrolls. Mobile checks covered 320 and 390 pixels.
- `python3 -m unittest -q test_simtest test_remote_sim_registration.RemoteSimRegistrationTests.test_lost_bank_response_starts_fresh_exchange_without_replaying_apdu` passed 24 PostgreSQL tests, including consecutive STATUS polls and an earlier command that still blocks activation.
- `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` passed for all 26,514 delivery files.

The tests sent no commands to physical devices and made no request for external coordinates.
Verify the activation result on an idle bank, and compare the M26 operator list and serving cell with the gateway after deployment.

## SIM Bank card and SIMTEST

INV-03, REM-01, SEC-03, UI-02 and LANG-01. The [portal](../../portal/app.js) uses **Device setup → Web login** for bank credentials. The [device API](../../portal/api.py) updates registration and source data in the device detail response. The [inventory query](../../portal/inventory.py) counts slots with the current connection generation. The [slot reader](../../goipcontrol/device_status.py) can use a valid check while activation waits. It records the sample time separately from the latest attempt.

The [bank template](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/simtest_content.html) calls the setting SIMTEST and uses `test_cnsim`. It applies to the whole bank.
[Migration 115](../../goipcontrol/migrations/115_bank_monitoring.sql) preserves existing settings. The [worker](../../goipcontrol/simtest_worker.py) verifies identity and checks activity again at dispatch.
The first off reading after an explicit one-time request cannot trigger a write. A timeout after submission requires a read-back. The [operator instructions](../NATIVE_DEPLOYMENT_EN.md#monitor-simtest) cover cancellation, expiry and recovery.

- `python3 tools/build_openapi.py` generated 173 paths and 224 operations. `python3 tools/check_dev.py` passed 458 application tests and 60 protocol reference tests.
- `npm ci --offline` used the lock file and the local package cache. `npm run test:ui` and `npm run check:portal` passed.
- The [Chromium bank scenario](../../tools/test_bank_card.mjs) from `tools/test_noc_browser.mjs` passed in isolation at 1440 and 390 pixels. It checked the slot map, live registration updates, unsaved edits, diagnostics, activation, cancellation, confirmation and login replacement. The portal used a local HTTPS fixture and synthetic device responses.
- `python3 -m unittest -q test_foundation test_simtest test_system_logs test_gateway_uptime test_line_restart test_slot_restart test_device_setup test_remote_sim_registration.RemoteSimRegistrationTests.test_lost_bank_response_starts_fresh_exchange_without_replaying_apdu` passed 121 tests in isolated PostgreSQL schemas. The [SIMTEST cases](../../tests_postgres/test_simtest.py) cover login changes, blocked submissions, expiry, cancellation and retention of a previous XML reading.

A physical bank must still confirm activation, slot service recovery and the timing of reads over a live RADMIN connection. No test submitted a request to the operator's bank.

## SMBT32 home MCC handling

INV-03, REM-01, SEC-03, UI-02 and LANG-01. The [bank change log](../../FW/OGIP003-SMBT32/CHANGELOG.md)
identifies the four home MCCs. The [ARM checks](../../FW/OGIP003-SMBT32/TESTS.md) cover the SIM reader,
SIMTEST expiry, slot data handler, version display, resource command, update and rollback.
Each program ran 4,960 synthetic cases. The original blocked 784 cases, including 392 after timer expiry.
OGIP003 processed all 4,960 cases normally. A separate ATR test cleared the previous exclusion on all 32 slots.
The tests used synthetic cards and RAM partitions. Physical flash, card timing, operator acceptance and roaming remain unverified.

[Migration 114](../../goipcontrol/migrations/114_bank_mcc.sql) preserves the previous grants and samples.
A bank that changes firmware requires a new SIMTEST login check. The [deployment procedure](../NATIVE_DEPLOYMENT_EN.md#verify-the-gateway-after-an-ogip-update)
describes the profile and monitoring steps.

- `python3 -m unittest test_system_logs test_gateway_resources test_goip_resources test_simtest test_foundation` passed 64 tests.
  A separate API test changed stock and OGIP002 bank profiles to OGIP003 and changed OGIP003 back to OGIP002.
  A previous monitoring claim stopped working after the change. After removal and verification of the bank login, a new claim succeeded.
- `python3 -m unittest test_firmware_bundle test_firmware` passed 12 tests. The installer imported all 15 files with their change logs.
  A second import preserved existing links. The tests checked the bank file over direct HTTP and the bank tunnel and rejected a gateway tunnel.
- `python3 tools/build_openapi.py` generated 173 paths and 224 operations. `python3 tools/check_dev.py` passed 458 tests,
  60 protocol checks and the portal syntax check. `npm ci` and `npm run test:ui` passed. The DOM check covered 20 sections and 14 dialogs.
- `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery files.

## GoIP-1 and bank resources

INV-03, REM-01, SEC-03, UI-02 and LANG-01. The [5VT1310 laboratory report](../../FW/OGIP002-5VT1310/TESTS.md)
covers the four GHSFVT builds and SMBT32 4-10, file comparisons, version strings, ten console samples and five RAM updates.
[Migration 113](../../goipcontrol/migrations/113_legacy_resources.sql) preserves existing GST grants.
Each new device needs an explicit start. A bank uses its own verified SIMTEST login.
The [protocol notes](../RADMIN_WIRE_PROTOCOL_SPEC_EN.md#goip-1-and-sim-bank-resource-readings-schema-113)
describe how the collector binds each reading to the device and login.
The 68-2 and 68-9 OGIP002 modem profiles inherit the matching static capabilities of the original builds.
The 68-10 and 68-11 builds do not gain a modem profile. The legacy importer now recognizes the seeded GST and OGIP002 profiles.

The [firmware installer](../../goipcontrol/firmware_bundle.py) requires a change log in each bundled release directory.
It imports matching notes without rotating current URLs. Tunnel downloads require the correct device type.
The [capacity assessment](../../FW/CAPACITY_AND_VPN.md) covers existing advisories, MPPE client negotiation and IPsec traffic estimates.
No test changed VPN policy, connected to a device or established physical compatibility.

Checks used an isolated PostgreSQL instance and the checkout, tests and tests_postgres directories on PYTHONPATH.

- `python3 tools/check_dev.py` passed 458 tests and 60 reference checks.
- `python3 -m unittest test_system_logs test_gateway_resources test_telnet_log test_gateway_uptime test_line_restart test_simtest test_device_setup test_native_pptp test_sms_worker test_foundation test_gateway_calls test_inventory_jobs`
  covered 182 tests. A separate local API exercise changed the original hardware profile to each of the five exact identities and obtained a monitoring claim for each one.
- `python3 -m unittest test_firmware_bundle test_firmware` passed 12 tests. The installer imported all 14 files, then imported zero files on a repeat run. Tests covered digest conflicts, release notes, direct and VPN downloads and rejection of the wrong tunnel type.
- `python3 tools/build_openapi.py` regenerated the contract. `npm ci` and `npm run test:ui` checked 20 sections and 14 dialogs. The DOM checks cover plain-text release notes and the SIM Bank login hint.
- `sha256sum -c SHA256SUMS` passed in all four release directories. The delivery check is `python3 tools/repository_checks.py --verify-manifest`.

Hardware boot, local recovery, peak memory, sustained call and SIM load, and physical updater downloads remain unverified.

## OGIP002 resource monitoring

INV-03, REM-01, SEC-03, UI-02 and LANG-01. The [ARM bench report](../../FW/OGIP002/TESTS.md)
records the two older console tests and the update and console results for four virtual models.
The [new command](../../FW/OGIP002/infogsmres) reads only aggregate CPU and memory fields.
The [protocol notes](../RADMIN_WIRE_PROTOCOL_SPEC_EN.md#gst-cpu-and-memory-readings-schema-112)
describe the login and sample limits. The [gateway card](../../portal/app.js) shows actual free RAM and
the most recent sample time. It displays a dash when the gateway has supplied no reading.

[Migration 112](../../goipcontrol/migrations/112_gateway_resources.sql) authorizes no devices.
The [upgrade test](../../tests_postgres/test_system_logs.py) retained a schema 111 web login and
verified that RADMIN generation replacement cleared a new grant. The installer Python steps imported
nine files on the first run and zero on the second. A local Git fixture retained the full checkout and
added FW on two successive runs with a sparse checkout. Neither test ran systemd on a VPS.

Checks on this revision used the following commands.

- `python3 tools/check_dev.py` passed 458 tests and 60 reference checks.
- `python3 -m unittest test_gateway_resources test_telnet_log test_system_logs test_gateway_uptime test_firmware_bundle test_firmware`
  covered 69 tests across separate runs. The tests include cancellation, source checks, stale readings, log priority,
  an unexpected console prompt, firmware import and both download paths.
- The GST subsets of `test_remote_sim_registration`, `test_line_restart` and `test_simtest` passed 12 tests in total.
- `npm ci` and `npm run test:ui` passed with both the SQLite and PostgreSQL fixtures.
  A separate headless Chromium check showed the card at widths of 375 and 1024 pixels without horizontal overflow.
- `python3 tools/build_openapi.py --check` and `bash -n deploy/install-native.sh` passed.

The readings require OGIP002 and explicit authorization. A physical gateway test remains necessary.
Check the first reading and the next scheduled reading under normal traffic. Verify log priority and stop behavior.

## Native firmware import

INV-03, SEC-03, UI-02 and LANG-01. The [installer](../../deploy/install-native.sh) stages regular files from
`FW/*/SHA256SUMS` before it stops the services. The [importer](../../goipcontrol/firmware_bundle.py)
rechecks the files under the service account and uses the portal firmware lock and insert function.
Schema 111 already stores the files. An import does not require an existing administrator account.
Each new file has a `firmware.import` audit entry. Existing releases with a conflicting digest stay unchanged.
A release with a new variant needs new download links.

The installer Python steps used a fresh PostgreSQL schema. The first run imported six packages and the second imported zero.
The [PostgreSQL tests](../../tests_postgres/test_firmware_bundle.py) cover active links, conflicts, deletion, file checks and rollback.
`python3 -m unittest test_firmware_bundle test_firmware` passed nine tests.
`bash -n deploy/install-native.sh` and `python3 tools/build_openapi.py --check` passed.
The test did not run a live systemd upgrade.

The [advisory review](../../FW/SECURITY_AND_RESOURCES.md) compares all six images with supplier packages and public CVE records.
An isolated ARM guest ran the GST memory and CPU tools. The [offline parser](../../tools/goip_resources.py)
read the numeric headers and excluded the first CPU screen and all process rows.
The restricted console and physical board load still require hardware checks.

`python3 tools/check_dev.py` passed 455 application and 60 protocol tests.
An isolated `npm ci --offline --ignore-scripts` check installed the locked dependencies.
`npm run test:ui` passed the DOM checks for 20 sections and 14 dialogs.

## GST1610 OGIP001

INV-03 and LANG-01. [Package selection](../../FW/README.md) and [ARM guest results](../../FW/OGIP001/TESTS.md)
cover the standard, CM5001 and FVDSP packages. The new APP version distinguishes this build from 70-19-clcclog.
The [identity checks](../../goipcontrol/device_identity.py) and [restart policy](../../goipcontrol/jobs.py) use the same
list of exact 70-19 versions. Remote SIM is necessary for the built-in OGIP001 restart profile.
A conflicting hardware report still blocks monitoring. An administrator can [verify the new profile](../NATIVE_DEPLOYMENT_EN.md#verify-the-gateway-after-an-ogip-update).

The following PostgreSQL tests passed with the test directories on the Python module path.

| Command | Tests | Scope |
|---|---:|---|
| `python3 -m unittest test_firmware` | 5 | Direct and PPTP file selection, upload, download hashes, permissions and expiry |
| `python3 -m unittest test_remote_sim_registration -k gst -k ogip001` | 9 | Gateway reconnect and simulated Remote SIM recovery |
| `python3 -m unittest test_gateway_uptime test_system_logs` | 37 | Modem discovery, monitoring, exact identity and administrator profile selection |
| `python3 -m unittest test_line_restart test_simtest -k gst` | 3 | GST restart policy and SIMTEST |

`python3 tools/check_dev.py` passed 453 application and 60 protocol tests.
An offline `npm ci` check used the lock file without optional packages or install scripts.
`npm run test:ui` passed the DOM checks for 20 sections and 14 dialogs.
`python3 tools/build_openapi.py --check` verified the API contract.
These checks do not establish physical flash compatibility or network registration.

## Gateway firmware library

INV-03, UI-01, UI-02 and LANG-01. Migration 111 adds private release storage. The existing
[device HTTP listener](../../goipcontrol/provision_listener.py) uses the admitted client address and an expiring
release token. The portal requires an HTTPS administrator session. Changes require CSRF and idempotency checks.
See the [installation procedure](../NATIVE_DEPLOYMENT_EN.md#serve-gateway-firmware).
The gateway selects the file. The server does not read or execute the firmware file system.

The GST1610 70-15 and 70-19-clcclog update scripts select the standard, CM5001 or FVDSP file.
Local Chromium uploads of six packages matched all bytes on HTTP/1.0 loopback downloads
and on test requests from an assigned PPTP address. The test did not use a physical tunnel.
The images and private links are outside this repository.

Checks include `python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`,
`python3 -m unittest test_firmware test_device_setup test_foundation.PostgresTests.test_runtime_openapi_and_english_portal`
with the PostgreSQL test environment, `npm ci`, `npm run test:ui` for both backends and
`bash -n deploy/install-native.sh`. The [firmware tests](../../tests_postgres/test_firmware.py) cover migration,
permissions, integrity, exact variants, revocation, expiry, replay and restore.
Check the site firewall, Nginx configuration and hardware recovery plan before a live update.

## GST terminal reply formats

REM-01, SEC-03 and SEC-04. A GoIP-4 field report on 26 December 2026 at 21:10:52 and 21:10:55 UTC contained only `Process list unavailable` and `Routing table unavailable`. The two entries do not identify the original console replies. Earlier logs showed `using audio device: fvdsp` five times. This supports the startup condition for [eth0_reload](../../research/firmware_analysis/extracted/gst_app/etc/init.d/rc#L32) with PPPoE off. It does not establish that the process ran at the time of a GRE gap.

The [base shell](../../research/firmware_analysis/extracted/gst_base/bin/sh) and [application shell](../../research/firmware_analysis/extracted/gst_app/sbin/sh) contain `PID    COMMAND` and `/proc/%s/cmdline`. Both files match across the inspected 70-15, 70-18 and 70-19 builds. The previous reader discarded two-column records. The [reader](../../goipcore/telnet_log.py) now distinguishes these rows from BusyBox output and retains only process indicators. The [operator guide](../NATIVE_DEPLOYMENT_EN.md#check-pptp-on-a-multiport-gst-gateway) explains the safe reply classifications. The installed console command set and actual route remain unverified.

Verification passed with `python3 tools/check_dev.py` (453 application and 60 protocol tests), `python3 -m unittest -v test_system_logs` (22 tests on an isolated PostgreSQL instance) and `python3 tools/build_openapi.py --check`. The [terminal tests](../../tests/test_telnet_log.py) cover split headers, carriage returns, route rows and command errors. The [archive test](../../tests_postgres/test_system_logs.py) checks that the log excludes terminal text when both tables are unavailable.

## Multiport GST process and route check

REM-01, SEC-01 to SEC-06, UI-02 and LANG-01. A field test with the log collector off showed two gaps in GRE sequence numbers ten minutes apart. The [GST startup script](../../research/firmware_analysis/extracted/gst_app/etc/init.d/rc#L32) starts [eth0_reload](../../research/firmware_analysis/extracted/gst_app/sbin/eth0_reload) for FVDSP when PPPoE is off. The script cycles eth0 every 600 seconds. It does not restore the server host route from [start_pptp](../../research/firmware_analysis/extracted/gst_base/bin/start_pptp). The inspected 70-15, 70-18 and 70-19 scripts share this behavior. An isolated Linux test lost the host route on interface shutdown. That test cannot establish which process ran on the installed gateway or how its kernel routed packets.

The [console reader](../../goipcore/telnet_log.py) and [collector](../../goipcontrol/system_logs.py) use separate sessions for the two fixed commands. [Parser tests](../../tests/test_telnet_log.py) cover split replies, process arguments, routing flags and size limits. [PostgreSQL tests](../../tests_postgres/test_system_logs.py) cover authorization, session replacement, revocation, expiry, completion and archive isolation. Hardware confirmation is pending.

The GST [route command](../../research/firmware_analysis/extracted/gst_app/sbin/route) uses numeric output. The reader ranks the active rows for the configured server by prefix length and metric. It keeps all tied interfaces. The result cannot establish which route the kernel used when the gap occurred.

Verification on an isolated database and simulated devices

* `python3 tools/check_dev.py` passed 450 application tests and 60 protocol tests. `python3 tools/build_openapi.py --check` passed.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. Chromium checked the 4-port and 32-port panels, dismissal and confirmation of the check, the waiting state and the download control.
* `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery files.
* `python3 -m unittest -v test_system_logs test_gateway_uptime test_simtest test_remote_lab test_native_remote_web test_foundation.PostgresTests.test_bootstrap_upgrade_and_readiness test_foundation.PostgresTests.test_runtime_openapi_and_english_portal` passed 67 tests with `tests_postgres` on the module path. The upgrade from schema 109 kept the GSM streams and archives.
* Two additional legacy SQLite import tests failed on this branch and on the unchanged parent `0bcfa1e9`. The [importer](../../goipcontrol/legacy_import.py) rejects the built-in GST radio profiles from [migration 108](../../goipcontrol/migrations/108_gst_line_modems.sql) in a new target database. A native upgrade uses the PostgreSQL migrations.

## GRE gaps and PPP data recovery

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. At 18:50:55 UTC the field sample showed the last interval with IPv4 traffic on the TUN interface. Two LCP Echo requests had no visible reply. The interval at 18:51:15 had 321 MPPE frames and no incoming IPv4 packets on TUN. Later intervals showed LCP replies with no IPv4 traffic. At 18:53:58 the gateway sent the first TCP FIN. In another sample at 18:11:28 the server sent a disconnect after three unanswered probes. These are different failure sequences.

### GoIP-4 routing and transmission

The GST1610 70-15, 70-18 and 70-19 copies of [start_pptp](../../research/firmware_analysis/extracted/gst_base/bin/start_pptp), [pptpcd](../../research/firmware_analysis/extracted/gst_base/bin/pptpcd) and [pppmon](../../research/firmware_analysis/extracted/gst_base/bin/pppmon) matched byte for byte across the three builds.

1. The script gives the previous default route metric 2. It adds a route to the public PPTP server through the LAN gateway for fixed IP or DHCP. For PPPoE it uses `ppp0`. It does not check the result of the route command.
2. The client connects a raw GRE socket at `0xa474` to `0xa488`. The monitor adds the default route through `pptp0` at `0x96c4` to `0x96e4`. The [DHCP renewal script](../../research/firmware_analysis/extracted/gst_base/etc/udhcpc/default.renew) updates the LAN default when the router changes. It does not rebuild the server route. In an isolated Linux routing test, the public server used the LAN and the private peer used the tunnel. After removal of the host route the public server also used the tunnel. No device route table or gateway log was available for the time of this gap.
3. The client reads TUN at `0x9c70` and advances the GRE counter at `0x9c1c` to `0x9c20` before the write at `0x9c48`. On failure it logs `gre write data error`. The caller returns to polling at `0x912c` to `0x9130`. Control traffic also advances the counter before the write at `0x9e3c`. An earlier device log contained 268 data write errors. It covers a different interval.
4. The two measured gaps agree with 46,108 missing data numbers and two missing LCP replies. The remainder of 46,108 divided by 4,096 is 1,052. The capture reported the maximum forward gap per interval. It cannot establish the number of failed writes, packets transmitted or packets lost in transit.

### Session and firewall checks

The [listener](../../goipcontrol/pptp_server.py) measures gaps after reordering. The [PPP receiver](../../goipcontrol/pptp_ppp.py) checks for valid IPv4 traffic before the gap, at least 256 missing GRE sequence numbers, eight advancing rejected frames, two matching LCP replies and a 20-second grace period. A valid IPv4 packet clears the pending failure. The listener sends one Call Disconnect Notify and closes the affected connection. The client initiates a fresh login. The MPPE acceptance window, credentials and SIM commands are unchanged.

In the isolated ARM test the simulated operating system failed 46,108 data writes and two LCP writes. The original client and server reproduced both gaps and delivered no IPv4 traffic after the pause. With the new server, the first frame after the pause arrived at 25.501 seconds. The listener recorded 321 rejected frames and two LCP replies. It sent one disconnect at 50.021 seconds. With only two LCP writes lost, all 383 subsequent IPv4 packets passed. A separate monitor simulation showed that a lack of incoming traffic and repeated failed ICMP checks could make `pppmon` stop the client. It did not establish the reason for the field FIN.

An isolated nftables 1.1.3 test used two network namespaces. The [checker](../../deploy/native/opengoip-firewall-check) detected an absent rule and a rule below the tunnel drop. It accepted the restored rules. Linux answered the authorized 192-byte ICMP requests and enforced the burst limit. A wrong source, an excessive length, a wrong code and a revoked peer received no reply. An INPUT rule alone cannot explain a zero TUN receive count.

`python3 tools/check_dev.py` passed 447 application tests, 60 protocol tests and the portal syntax check. `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_native_pptp test_pptp test_native_firewall` passed 83 tests. The 20 accelerated startup and Echo runs covered GST1610 70-15 and 70-19, GHSFVT 68-2 and 68-9, and SMBT32 4-10. The [field check](../NATIVE_DEPLOYMENT_EN.md#check-pptp-on-goip-and-sim-bank) still requires live hardware. A tunnel reconnect does not confirm cellular registration.

## PPP startup on GoIP and SIM Bank

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. A subsequent field sample contained 23 peer closures across four tunnel addresses at 120.1 to 120.2 seconds. Every session had two primary Echo replies and a successful independent control check. The server wrote an extra reply on 10 of these sessions. The other 13 records enabled a possible repeat on a later connection. The field log does not show the internal state of the peer.

The earlier tests of the control handler simulated PPP ownership. A new offline comparison used the client event loop, the firmware C library, a test account and the [OpenGoIP PPP session](../../goipcontrol/pptp_ppp.py). The clients started IPCP after authentication. With the previous concurrent server requests, the emulated GST1610 70-15, GHSFVT 68-9 and SMBT32 4-10 clients stopped at the second control interval despite a successful first exchange.

The [listener](../../goipcontrol/pptp_server.py) uses the GoIP Start message to select the same startup order for all gateway capacities and SIM Bank. The server starts CCP after both IPCP acknowledgments. Other clients keep the previous order. The server still requires both directions of CCP and IPCP before it opens the IPv4 interface. This change does not change the Echo schedule or send a SIM command.

Each of GST1610 70-15 and 70-19, GHSFVT 68-2 and 68-9, and SMBT32 4-10 completed 15 Echo cycles with the new order. The 20 accelerated runs used two simulated I/O delays with and without an extra Echo reply. The harness simulated network interfaces, time and operating system services. The [regression tests](../../tests/test_native_pptp.py) cover IPCP acknowledgments in either order, duplicate packets, retries, rejection and the MPPE requirement. Run `python3 tools/check_dev.py` and `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_pptp` with a disposable PostgreSQL cluster.

Each of the five firmware clients also ran for 128 seconds in real time. The [listener](../../goipcontrol/pptp_server.py) used a loopback TCP connection, simulated GRE transport, a test account and an in-memory tunnel. All five clients completed PPP setup, answered the independent check and stayed connected past the second Echo. The tests used the extra reply for GST1610 70-19, GHSFVT 68-9 and SMBT32 4-10. GST1610 70-15 and GHSFVT 68-2 received only the primary replies.

The 443 application tests, 60 protocol tests, portal syntax check and 28 PostgreSQL tests passed. Use the [field procedure](../NATIVE_DEPLOYMENT_EN.md#check-pptp-on-goip-and-sim-bank) to check tunnel duration after the upgrade. These results cannot establish the exact cause of a signal on a physical device or confirm cellular registration.

## Common PPTP Echo procedure

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. Four field records showed peer EOF at 120.1 seconds. Each had two Echo requests, two primary replies, a matched control check and no watchdog request. The [listener](../../goipcontrol/pptp_server.py) uses the [same timing and repeat limits](../NATIVE_DEPLOYMENT_EN.md#check-pptp-on-goip-and-sim-bank) for GoIP and SIM Bank. The retry decision uses the active PPP assignment. The next connection must match the device ID and tunnel address. The server never copies a reply from a different connection. The [host service](../../deploy/native/opengoip-pptp) accepts the old sync format and removes the GST list without changing addresses.

### SIM Bank firmware

The [firmware inventory](../firmware_capabilities.json) identifies SMBT32-1.01-4-10. Its [base files](../../research/firmware_analysis/extracted/smb_base_lzma/bin) include `pptpcd`, `pppmon` and `start_pptp`. The client differs from GST1610 70-15. The monitor and launch script match byte for byte. The script sets `LAN_PORT_STATE=down` and keeps a route to the PPTP server through the original interface.

The [application service configuration](../../research/firmware_analysis/extracted/smb_app_lzma/etc/svc.conf) requires `VOIP_LIC=1` for `smb`. It has no LAN state condition for that service. With PPTP enabled, [start_smb](../../research/firmware_analysis/extracted/smb_app_lzma/bin/start_smb) waits two seconds and checks for `pptp0` to update the VPN status before it starts `smb_sim`. Loss of the tunnel can interrupt data from several slots. These files do not establish that the bank resets the cards or restarts its SIM service each time.

### Tests and remaining checks

Isolated ARM tests used the control message handlers and timer callbacks from GHSFVT 68-2, GHSFVT 68-9 and SMBT32 4-10. Each completed 120 simulated cycles per successful case. Cases included a single reply, a duplicate, two replies in one read, a delayed copy with a previous identifier, and an independent request before, during or after the client exchange. A missing reply caused a normal client exit at the second timer event even when the client answered the separate check. This result does not explain the reported signal 11.

Loopback tests connected the emulated control handlers to the Python listener with simulated PPP ownership. A previous close sequence enabled one repeat. In real time, GHSFVT 68-9 and SMBT32 4-10 processed both copies. For GHSFVT 68-2 and GST1610 70-15, the test harness withheld the primary reply and delivered only the repeat. All four clients answered the check at 65 seconds and remained connected for the full 125-second observation period. In separate accelerated tests, all four processed 15 cycles with either delivery pattern. The tests did not use physical modems or SIM cards.

Run `python3 tools/check_dev.py` and `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_pptp` on a disposable PostgreSQL cluster. The 441 application tests, 60 protocol tests, portal syntax check and 28 PostgreSQL PPTP tests passed. The [socket tests](../../tests/test_native_pptp.py) cover shared public addresses, expiry, an unmatched probe, stream closure, a replaced owner, a new request and call release. The [host tests](../../tests_postgres/test_pptp.py) cover all five gateway capacities, SIM Bank and upgrade from the old list.

On hardware, compare 15-minute intervals with and without the tunnel. Check the tunnel lifetime, Remote SIM reconnections, card traffic and cellular registration separately. A local write of a second copy cannot establish that the client processed it.

## PPTP control frames at the idle deadline

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. On 25 December, each of three assigned lines had 28 Remote SIM reconnections in about 56 minutes. The last three reconnect times were within 166 ms. The next reports showed GSM registration only on line 2. Compare fresh reports on each line after 15 minutes on a separate protected route. A silent line with no recent traffic does not establish stability.

The [listener](../../goipcontrol/pptp_server.py) previously applied the idle deadline to the entire message. In a loopback test, the header arrived before the deadline and the four-byte identifier arrived after it. The listener closed the stream. A split header could also start an unnecessary probe. The first byte now starts one 10-second completion period on an idle call. An outstanding probe keeps its deadline. See the [log fields](../NATIVE_DEPLOYMENT_EN.md#check-a-multiport-gst-gateway).

This timing error does not explain the [observed FIN](#pptp-observations). The gateway closed its stream before the second reply. The service recorded two replies and an answer to a separate control check. Neither the local write count nor that check proves that the client processed the first reply.

### GoIP-1 and GST clients

The [GHSFVT images](../GOIP1_COMPARISON_EN.md) for 68-2 and 68-9 contain identical copies of `/usr/bin/pptpcd` and `/usr/bin/start_pptp`. The two GST1610 images 70-15 and 70-19-clcclog contain identical copies of `/bin/pptpcd` and `/bin/start_pptp` within that family. The client differs between families. The GoIP-1 script uses `VPN_DNS`. The line that sets `LAN_PORT_STATE=down` is a comment. The GST script uses `PPTP_SERVER_ADDR` and sets the LAN state to down. The GST application file `/usr/etc/svc.conf` requires the up state for `smb` and `rmsim_mon`. This dependency can interrupt all Remote SIM connections when the GST client restarts.

The extracted 68-10 and 68-11 file systems refer to the launch script in the service configuration. They do not contain the script or the client at the specified paths. The review cannot establish the running client on those devices.

An isolated ARM test exercised the timer and control message handlers with simulated I/O on 68-2, 68-9, 70-15 and 70-19. Each client processed 15 successive replies at simulated 60-second intervals. When the test withheld the first reply, each client answered a separate check but exited at the second timer event. The 70-15 client also completed 15 cycles with the Python listener on loopback. The tests did not reproduce signal 11. No equipment or live SIM was used.

Run `python3 tools/check_dev.py` and `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_pptp` with a disposable PostgreSQL cluster. The [socket tests](../../tests/test_native_pptp.py) split the Echo request after bytes 7 and 12. They also check two buffered requests at EOF, a stalled partial frame and a pending watchdog. The [account tests](../../tests_postgres/test_pptp.py) check which gateways qualify for GST control checks. The 438 application tests, 60 protocol tests, portal syntax check and 28 PostgreSQL PPTP tests passed.

## Repeated GST reconnections and PPTP control replies

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03 and SEC-04. On 24 December the gateway reported GSM registration on bank line 2 at 13:33:19 UTC after a recovery C40 at 13:31:40. Remote SIM reconnected at 13:33:41. The first subsequent report of lost GSM registration arrived at 13:34:00. The later gateway log contained 21 SIM absence errors on line 2. Lines 1 and 3 read their cards and searched for a network. The log contained no explicit network rejection for those lines.

The [relay](../../goipcontrol/native_sim_relay.py) previously blocked all later attempts for the same assignment generation. [Migration 109](../../goipcontrol/migrations/109_gst_recovery.sql) preserves the reservation time. It counts a previous reservation without a later card response as one unanswered attempt. The [recovery rules](../REMOTE_SIM_REGISTRATION_EN.md#restore-a-physical-sim-assignment) now require a new module connection, a fresh report, a delay and a limit on consecutive attempts. A bank connection alone cannot start a second recovery. The [Scheduler comparison](#control-sequence) still applies to the first startup. The delay and the two-attempt limit are OpenGoIP safeguards.

### PPTP observations

The gateway reported three PPTP process exits with signal 11. The server recorded peer EOF at about 120 seconds. In a separate TCP observation at 14:10:15 UTC, the server returned the first Echo identifier unchanged and received a TCP acknowledgement. At 14:11:15 the client sent its second request and FIN before the server sent its second reply. The order excludes a reaction to the second reply. A TCP acknowledgement cannot establish whether the client accepted the first reply.

The GST1610 70-15 client requested framing 2 and a call speed of 2,400 to 10,000,000 bit/s. The previous [control replies](../../goipcore/pptp.py) reported framing 1 and 100,000,000 bit/s. The [listener](../../goipcontrol/pptp_server.py) now uses framing 2 and observes the speed limit for the matching GoIP Start request. This negotiation precedes PPP authentication. Other devices with the same GoIP request can receive the same adjustment. Only authenticated multiport GST tunnels with TCP keepalive receive the [additional control check](../NATIVE_DEPLOYMENT_EN.md#check-a-multiport-gst-gateway). Its reply cannot satisfy the idle watchdog.

An isolated ARM test used the supplied 70-15 client with simulated I/O, clock and memory allocation and the Python listener on loopback. The client completed the Start and Outgoing Call exchanges and accepted six Echo replies with each set of negotiation parameters. It also answered the extra check with the new configuration. With the first response withheld, the second timer event sent another Echo, printed `pptp keepalive failed!` and called `exit(-1)`. This test did not reproduce signal 11. The 70-15, 70-18 and supplied 70-19 base images have identical `bin/pptpcd` files. The exact cause of the process failure remains open.

### Reconnection tests

Run `python3 tools/check_dev.py` and `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_remote_sim_registration test_softsim_integration.SoftSimMigrationTests test_gateway_uptime.GatewayPortUpgradeTests test_pptp` with a disposable PostgreSQL cluster. The offline checks passed 434 application tests, 60 protocol tests and the portal syntax check. The selected PostgreSQL suites passed 88 tests. The [socket tests](../../tests_postgres/test_remote_sim_registration.py) cover SoftSIM and bank connections, consecutive losses, the cooldown, a new A50, and the last port on the larger gateways. The [PPTP tests](../../tests/test_native_pptp.py) cover both Echo identifiers, matched and unanswered checks and independent watchdog expiry.

A separate loopback test kept the bank connected and ran the 45-second timer in real time. The test moved the previous reservation time back six minutes to simulate the cooldown. Duplicate SMS report numbers left the earlier report in place and prevented dispatch. With fresh reports, C40 arrived 46.4 and 46.9 seconds after the two connections were armed. The third connection could still relay A50 without another C40.

Run `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` for delivery. Check the tunnel lifetime, card exchange and network registration separately on equipment. No live reset or gateway configuration change was part of these tests.

## GST startup with a stalled SIM assignment

SIM-06, SIM-07, COMP-P0-03, DIST-05, SEC-03, SEC-04 and UI-02. The 24 December `infogsmall` log from GST1610-1.01-70-15 showed `CPIN: READY` on line 1 (SoftSIM) and `CME ERROR: 10` on lines 2 and 3 (bank slots). All four modems reported `CREG: 2,0`. Line 4 had no assigned card. At about 12:57:48 UTC the gateway reported that its PPTP process ended with signal 11. The service manager then stopped and restarted the Remote SIM client. The two bank lines also reported missing cards before that interruption.

From 12:50 to 13:03 UTC, the server recorded seven C91 sends and seven recovery timers per bank line. It recorded no C40, A50 or A200 on those lines. An early A0 could cancel the old timer without an event. The offline test reproduces this failure path. The earlier records cannot establish which packet ended each wait.

### Control sequence

The [Scheduler 1.21 startup handler](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08059057_handle_keep_alive.c#L111-L125) checks the assignment on A3. The isolated test of the original handler produced C91, C40, C45, C46 and the A3 echo for a restored fixed pair. One path repeated C91. The live pair omitted C40. C45 and C46 set quotas. OpenGoIP omits those writes and sends one binding confirmation.

The [relay](../../goipcontrol/native_sim_relay.py) can send the one permitted C40 after C91 and before the A3 echo for a stalled assignment. See [eligibility and the delayed path](../REMOTE_SIM_REGISTRATION_EN.md#restore-a-physical-sim-assignment). A new bank session alone cannot start recovery. The [connection log](../../portal/app.js) identifies premature data, activity that cancels a wait and a disconnect during recovery. The relay never sends this premature data to the bank.

In a local test, the [GST dispatcher](../../research/firmware_analysis/results/gst_smb_module/annotated/0000d0d4_FUN_0000d0d4.c#L51) from the supplied 70-15 package processed the decoded controls from `binding_ready`. The test simulated the eligibility decision and all I/O. For each of 4, 8, 16 and 32 ports, it set the corresponding wire ID and checked both sequences. All 60 recovery cases issued one local `MSRB` and one A200. The 60 cases without C40 issued neither. This test used one firmware build. It did not run on four hardware models.

### Tunnel and diagnostics

The ARM PPTP client accepted six local echo replies. An additional request from the server did not reschedule the client's 60-second timer. The [listener](../../goipcontrol/pptp_server.py) lets GoIP clients send the first request. For authenticated multiport GST clients the kernel checks idle TCP connections after 25 seconds. The 65-second PPTP watchdog still requires a matching reply. The service records the tunnel address and the keepalive flag on closure. This change supersedes the earlier 35-second GST probe. It does not establish the cause of the firmware crash.

The [GSM log filter](../../goipcontrol/system_logs.py) excluded 5,561 routine packet lines in the supplied capture. It kept the signal 11 record, all 28 CREG reports and all 11 CME errors. The test used the filtered field log locally. This change adds no field logs or card identifiers to the repository.

### Verification

Run `python3 tools/check_dev.py`. With a disposable PostgreSQL cluster, set `GOIP_TEST_DATABASE_URL` and run `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_remote_sim_registration test_native_pptp test_pptp test_telnet_log test_system_logs`. The [relay tests](../../tests_postgres/test_remote_sim_registration.py) check line 1 with a SoftSIM, lines 2 and 3 with a bank and the last port on the larger gateways. The tests cover the startup order, a second reconnect, a conflicting card, A30, premature A0, the maintenance loop and the next A50.

In an additional local run of `test_gst_watchdog_handles_logout_and_data_without_reset`, the test kept both TCP connections open with A1 every four seconds. It left the original 45-second deadline in place. The listener sent one C40 about 2.1 seconds after the deadline and forwarded the next A50 to the assigned bank slot.

Run `npm ci`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser`. Run `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` for delivery.

The offline suites passed 432 application tests and 60 reference tests. All 55 Remote SIM tests, 60 selected PPTP tests and 27 log tests passed. The portal checks passed on both database backends and in Chromium. Live checks must confirm the tunnel lifetime, card reset, card response and operator registration separately.

## ICCID after a SIM Bank card change

SIM-06, SIM-07, COMP-P0-03 and SEC-04. The field snapshot showed three online slots with an IMSI and no ICCID. All three were in use. The [slot reader](../../goipcontrol/slot_identity.py) excludes active assignments to prevent a second reset during a SIM exchange.

### Scheduler 1.21 and SMBT32

1. The [bank reader](../../research/firmware_analysis/results/smb_sim/annotated/0000d420_FUN_0000d420.c#L66-L83) decodes the card response. At [the end of detection](../../research/firmware_analysis/results/smb_sim/annotated/0000dd48_FUN_0000dd48.c#L15-L34) it sends the available identifiers, frees the ICCID buffer and can then report A10. The [first A1 reply](../../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L60-L71) only resends identifiers still in memory.
2. On [client creation](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805d891_client_create.c#L194), Scheduler can send [C92 with flag 0](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805888c_send_dev_disable.c#L17-L21). The [bank handler](../../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L139-L161) uses that control to enable the slot. It does not request EF_ICCID. OpenGoIP already sends this control before the registration echo for SMBT32.
3. Scheduler processes [A76](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805add6_handle_sim_imsi.c) and [A77](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805ae9a_handle_sim_iccid.c) separately. It forwards A77 as `CCID`. The [xchanged process](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__xchanged/functions/0804d2bb_handle_bottom_msg.c#L986-L1003) updates `sim.iccid` by `sim_name`. The [IMSI update](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__xchanged/functions/0804d2bb_handle_bottom_msg.c#L406-L440) does not overwrite that field. The [ICCID API](../../research/server_analysis/GoIP_Reverse_Analysis/reference_php/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__api.php#L46-L51) returns the database value. Its output cannot establish the date of the last card read. This explains how the original list can retain a number across a connection change.

### OpenGoIP behavior and checks

The [bank listener](../../goipcontrol/native_simbank.py) accepts A77 at registration or on the current session. A new card, an initialization or a replacement allows the idle reader to start after two seconds. A reconnect alone keeps the 30-second report interval. The worker checks eligible slots in sequence and gives priority to a missing ICCID when the IMSI is available. The [deployment procedure](../NATIVE_DEPLOYMENT_EN.md#discover-cards-from-an-smbt32) describes the exclusions.

The [GST relay](../../goipcontrol/native_sim_relay.py) observes a complete EF_ICCID exchange after a valid ATR. The [observer](../../goipcontrol/long_card.py) accepts the file ID or its exact path from the master file. It checks the response status, length, assignment, reset time, slot connection, IMSI and conflicting observations. The GST observer cannot supply TCP frame boundaries or generate card commands. Without a current A77 or a verified read, the current report can still have an empty ICCID. The field snapshot cannot establish whether the modem selected the file.

The [slot test](../../tests_postgres/test_slot_restart.py) replaces a card, checks the immediate removal of the old ICCID and waits for the real eligibility time. The [GST test](../../tests_postgres/test_remote_sim_registration.py) forwards an A76-only registration and checks both directions of SELECT, GET RESPONSE and READ BINARY. The [file tests](../../tests/test_long_card.py) reject unrelated paths and incomplete replies. Run `python3 tools/check_dev.py` and `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_remote_sim_registration test_slot_restart test_simbank test_vowifi_bank` on a disposable database. The offline suites passed 431 application tests and 60 reference tests. All 49 Remote SIM tests and 43 slot, bank and VoWiFi bank tests passed. The PostgreSQL portal fixture passed. Physical card changes and the time to the next EF_ICCID read on deployed gateways still require field verification.

### Saved ICCID on occupied slots

SIM-06, SIM-07, UI-02 and SEC-04. The [slot query](../../portal/inventory.py) checks the IMSI from a live slot connection against the SIM in that slot and an earlier complete pair in `physical_sim_imsis`. The report, card and group must agree. Another card in that group with the same IMSI or ICCID prevents display. The [API](../../portal/openapi.py) keeps `iccid` null and supplies `saved_iccid` only to an authorized operator or administrator. The [portal](../../portal/app.js) uses the existing ICCID field. This change requires no migration, extra card access or change to assignment rules.

The [database test](../../tests_postgres/test_physical_sim.py) checks an IMSI-only reconnect, a second report through RADMIN, viewer access, duplicate identities, disconnection, a fresh ICCID, replacement and removal. The [Chromium test](../../tools/test_noc_browser.mjs) checks the number in the table and the dialog and its replacement on refresh. The field snapshot cannot establish which deployed slots have a previously saved pair. Two cards that report the same IMSI in the same slot can be indistinguishable until the bank sends the new ICCID.

Run `python3 tools/check_dev.py` and `python3 tools/build_openapi.py --check`. The offline suites passed 431 application tests and 60 reference tests. The API contract check passed. Run `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_physical_sim test_native_remote_web test_simbank` with a disposable PostgreSQL database. All 35 tests passed. After `npm ci`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. The first `npm run test:browser` run found a reused test identifier. The saved number and the subsequent card replacement now use distinct test values. The full Chromium run then passed.

## PPTP timing and stalled GST assignments

SIM-06, SIM-07, DIST-05, SEC-03, SEC-04 and UI-02. The 24 December field observations showed the GoIP-4 tunnel connected from 12:01:35 UTC through the 12:10:59 check. Three other clients closed PPTP after about 120 seconds. The listener had received replies to both of its probes. This evidence does not establish why the clients closed the connections.

At 12:12:40 UTC, lines 2 and 3 reconnected and received C91. The server recorded module logout and further keepalives. By 12:14:20 it had recorded no C40 or A50 for those routes. The earlier relay did not record the condition that blocked recovery. Line 1 had card traffic and a separate unregistered GSM report.

- The [account sync](../../goipcontrol/pptp_api.py) marks supported GST gateways with 4, 8, 16 or 32 ports. The [PPTP listener](../../goipcontrol/pptp_server.py) uses the authenticated device and its assigned address for clients with the GoIP control request. The idle probe interval is 35 seconds for these gateways and 65 seconds for SIM Bank, GoIP-1 and other clients with this request. Other PPTP clients retain 60 seconds.
- The [relay](../../goipcontrol/native_sim_relay.py) keeps the recovery deadline on the module session for one binding generation. A1 can restore a physical route before A3. The first startup confirmation starts the wait. An A93 inventory refresh can end with matching card identifiers before A10 arrives. The relay checks the current slot identity again in the reservation transaction. It retains the A10 filter for a late notification.
- The relay checks again after temporary contention for up to five minutes after the initial 45-second delay. It records the reservation before sending C40. No automatic retry follows an uncertain send. The [portal](../../portal/app.js) explains the wait, cancellation and expiry events. The [deployment checks](../NATIVE_DEPLOYMENT_EN.md#check-a-multiport-gst-gateway) separate C40 dispatch, SIM data and cellular registration.

### Regression checks

The [listener tests](../../tests/test_native_pptp.py) simulate a bank and a gateway with the same public address. The [account tests](../../tests_postgres/test_pptp.py) cover capacity selection and changes to timing metadata without a restart. The [Remote SIM tests](../../tests_postgres/test_remote_sim_registration.py) cover A1 before A3, repeated A3, a busy line, a pending peer exchange, A93 with delayed A10, a bank session change and deadline expiry. The loopback test waits for C40 from the periodic maintenance task.

Use `python3 tools/check_dev.py` and `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_pptp test_native_pptp test_remote_sim_registration` with a disposable PostgreSQL instance. Run `npm ci`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` for the portal. The offline suites passed 430 application tests and 60 reference tests. The PPTP checks passed 60 cases, including the native tests from the offline suite. The 48 Remote SIM cases and the additional deadline test passed. Both portal fixtures and the portal build check passed. These checks do not confirm tunnel stability, a modem response to C40 or cellular registration on hardware.

## GST Remote SIM and radio controls

SIM-06, SIM-07, INV-01, SEC-04, UI-02, API-02 and COMP-P0-01 through COMP-P0-08. The field trace on GST1610-1.01-70-15 showed four simultaneous port changes at intervals of approximately two minutes. One PPTP session started two seconds before the four new SIM connections. The client sent the first TCP FIN in a separate capture. These observations do not identify the cause of the disconnect.

### Protocol evidence

- The ARM `pptpcd` client in the supplied 70-15 package accepted all six local Echo-Reply frames. When the test omitted the first reply, the client exited at its second probe. [OpenGoIP](../../goipcontrol/pptp_server.py) initially used a 35-second probe for all clients with the GoIP control request. See the [timer correction](#pptp-timing-and-stalled-gst-assignments). It checks the response identifier and keeps the existing timeout. The end record includes the cause, elapsed time and echo counters.
- The [Scheduler 1.21 executable](../../research/server_analysis/GoIP_Reverse_Analysis/inputs/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler) handles A3 at `0x8059057`. In emulation, a live pair received C91, C45, C46 and the A3 echo. When the scheduler restored a fixed assignment after removal of the old connection, it sent one or two C91 frames and C40 before the limits and the echo.
- The GST [dispatcher](../../research/firmware_analysis/results/gst_smb_module/annotated/0000d0d4_FUN_0000d0d4.c) ignored C91. C40 requested a modem restart (`MSRB`) and a peer type check. C45 and C46 set call and SMS limits. OpenGoIP has no equivalent quota settings for these assignments. It omits both limit commands and the duplicate C91. The [listener](../../goipcontrol/remote_sim_listener.py) sends the available startup controls before the A3 echo on framed GST links. The [relay](../../goipcontrol/native_sim_relay.py) allows a delayed C40 only under the [recovery conditions](../REMOTE_SIM_REGISTRATION_EN.md#restore-a-physical-sim-assignment).
- The [GST status template](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/status.xml) identifies each modem by port. The 70-15 command handler routed 240 test requests to the expected modem queues across 4, 8, 16 and 32 simulated ports. The BCCH handler selected GTBCCH or QLOCKF for the corresponding modem. The [radio API](../../goipcontrol/radio_api.py) and the [sender](../../goipcontrol/native_radio.py) check the line profile. The three new profiles have only the `radio.control` capability.

### Verification and limits

Run `python3 tools/check_dev.py` and `npm run test:browser`. With a disposable PostgreSQL test database, run `PYTHONPATH=tests_postgres:. python3 -m unittest test_gateway_registration test_gateway_uptime test_remote_sim_registration`. Tests cover schema 107 upgrades, stale and mixed modem reports, port selection, conflicting SMS endpoints, startup order, idle recovery and suppression after card activity. The browser test checks the modem label and packet data controls. The emulation checks firmware branches. It cannot confirm RF registration, the duration of a live PPTP session or the hardware configuration of each gateway. Use the [field checks](../NATIVE_DEPLOYMENT_EN.md#check-a-multiport-gst-gateway) after deployment.

## Modem reports before SIM confirmation

UI-02, SEC-04, INV-01, API-02, SIM-06 and SIM-07. The [line service](../../goipcontrol/gateway_sim.py) keeps the modem report separate from the registration of the assigned SIM. The [inventory API](../../portal/inventory.py) returns only the report time, RSSI and registration for an authorized, active assignment. The report must come from the current SMS credential after assignment. It must be fresh and match the SIM without an identifier conflict. This evidence does not authorize calls or USSD. The [table](../../portal/react/records.tsx) and [line card](../../portal/app.js) show the pending step. Schema 107 and device commands are unchanged.

### GST1610-1.01-70-15 field observations

* Four lines reported `LOGOUT` with RSSI 22, 23, 30 and 29. The old table hid three reports while it waited for the assigned cards. In a later sample, lines 1 and 3 had reset and card activity before another `LOGOUT`. Line 4 had no assignment.
* Line 2 had 26 A200 events and its bank slot had 26 A201 events over 30 minutes. The [relay](../../goipcontrol/native_sim_relay.py) records the returned peer type on the slot after it queues the reply to the gateway. Totals alone do not prove delivery. No new A50 appeared on line 2 in the 20-minute sample. The last trace entry on this line was about an hour old.
* The gateway connected at 22:58:27 UTC. The next A200 was at 22:59:16.972 UTC. The [startup script](../../research/firmware_analysis/extracted/gst_app/bin/start_smb) sets a 50-second timeout. The [monitor](../../research/firmware_analysis/results/gst_smb_module/annotated/0000e32c_FUN_0000e32c.c) can [send A200](../../research/firmware_analysis/results/gst_smb_module/annotated/0000b32c_FUN_0000b32c.c) and request MSRB when GSM status differs from LOGIN. The [A201 handler](../../research/firmware_analysis/results/gst_smb_module/annotated/0000a9e4_FUN_0000a9e4.c) reports the peer type to the local module. This timing is consistent with the monitor. It does not establish a successful restart.
* All four lines had ten reconnections in 20 minutes. Line 2 had 12 recorded reconnection times in 25 minutes. The listener stopped and started once. The [gateway client](../../research/firmware_analysis/results/gst_smb_module/annotated/0000cbdc_FUN_0000cbdc.c) uses 20 seconds for keepalive and 202 seconds for logout (addresses `0xcf98` and `0xcf8c` in the matching image). The server uses a 60-second TCP idle timer. None establishes the cause of the approximate two-minute interval. The [ATA startup script](../../research/firmware_analysis/extracted/gst_app/bin/start_ata) can stop the shared Remote SIM process without a gateway reboot. Check device process and VPN continuity before attributing these events to either one.
* The RADMIN terminal closed after about 336 ms before any Telnet reply. The web check succeeded. The [RADMIN client](../../research/firmware_analysis/results/gst_radmcli/annotated/0000a504_FUN_0000a504.c) can register a new channel after a failed local connection or a successful handoff. No credential went to the terminal. The local prompt and the GSM log remain unverified.
* The [listener](../../goipcontrol/remote_sim_listener.py) classifies six A71 message types on an established session. The [gateway](../../research/firmware_analysis/results/gst_smb_module/annotated/00009dd8_FUN_00009dd8.c#L240) sends LOG text as A71. The supplied 70-15 `ata` image (SHA-256 `5c456a935a66c26b3b65cf52db4a35264c364f67458e146586886d7292fb5519`) uses the LOG prefix at `0x30a7c`. Calls at `0x110e4`, `0x495a0`, `0x13230`, `0x1974c` and `0x1d268` identify SIM disable, empty values, operator and signal reports. The event retains the category and length without the text. Older generic events cannot recover these details.

### Checks for pending SIM reports

* `python3 tools/check_dev.py` passed 428 application tests and 60 reference checks. `python3 tools/build_openapi.py --check` verified 171 paths and 221 operations.
* Set `GOIP_TEST_DATABASE_URL` to an isolated PostgreSQL server and `PYTHONPATH=tests_postgres:tests:.`. Run `python3 -m unittest -v test_remote_sim_registration.RemoteSimRegistrationTests.test_wire_registration test_remote_sim_registration.RemoteSimRegistrationTests.test_ghsfvt_switch_from_softsim_to_a_physical_slot test_remote_sim_registration.RemoteSimRegistrationTests.test_softsim_restarts_after_a_read_only_startup_and_fences_writes test_remote_sim_registration.RemoteSimRegistrationTests.test_gst_four_lines_decode_t0_without_changing_relay_frames test_system_logs test_line_restart test_sim_control test_foundation.PostgresTests.test_runtime_openapi_and_english_portal`. All 41 tests passed. The [registration tests](../../tests_postgres/test_remote_sim_registration.py) cover stale and conflicting evidence, physical cards, SoftSIM, and A71 over plain and encrypted TCP. The [restart fixture](../../tests_postgres/test_line_restart.py) waits for the listener to record the disconnect before it checks the next request.
* `npm ci`, `npm run build:portal`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. The [Chromium checks](../../tools/test_noc_browser.mjs) cover the modem label, RSSI, report time, A50 wait and the link to gateway events. Run `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` for delivery.
* No live command was sent. Confirm the new event categories, stable SIM sessions and network login on the equipment. See the [operator checks](../REMOTE_SIM_REGISTRATION_EN.md#check-a-gst-line-after-reconnection).

## Manual gateway restarts and GSM log capture

UI-02, SEC-04, INV-01, COMP-P0-06, API-02, SIM-06 and SIM-07.

### Remote SIM evidence

* The original Scheduler 1.21 [fixed assignment](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08056676_scheduler_fixed.c#L86) and [second assignment path](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08056d4f_scheduler_fixed2.c#L79) issue C91 and C40. With an existing binding, [the A3 path](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08059057_handle_keep_alive.c#L111) sends C91 and the limits. Its C40 branch depends on an IMEI operation. There is no general restart timer for missing A50 or network registration in that path. The [relay](../../goipcontrol/native_sim_relay.py) retains the existing reconnection procedure.
* The original [gateway restart](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08051354_machine_reboot.c#L26) uses one endpoint for C60. The [module restart](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08051447_module_reboot.c#L19) targets one line with C61. See the [GST dispatcher evidence](#evidence-from-gst1610-101-70-15). The [restart worker](../../goipcontrol/line_restart.py) keeps C61 as the default. A confirmed C40 requires a current route. It succeeds only after a new A50 on that route. This observation does not establish a card response or network registration. A timeout after transmission gives an unknown outcome without another transmission.

### Telnet channel and archive

* After the field operator changed the RADMIN route to PPTP, sign-in ended in about 166 ms with no confirmed prompt or saved entry. The old status does not identify the last prompt. The [GST BusyBox image](../../research/firmware_analysis/extracted/gst_base/bin/busybox) matches the supplied 70-15 image (SHA-256 `52d48e885284c961fabc838b46919830e2bbce41e273fec86f34728aeee84541`). Its server advertises five options at ARM addresses `0x2af24` through `0x2af70`. Its ordinary option reader at `0x2b1b0` through `0x2b21c` consumes three bytes. The [client](../../goipcore/telnet_log.py) now starts with DO SUPPRESS-GO-AHEAD. An interrupted login records the last step and timeout indication. The portal receives no terminal payload. These checks cannot attribute the original disconnect to one specific cause.
* The field sample showed two start and stop pairs, a successful web check and no login attempt on the last run. TCP 1920 connections used a public source. The device had an assigned PPTP address and no fixed RADMIN source. The previous status showed only the assignment and registration time. [Schema 107](../../goipcontrol/migrations/107_telnet_source.sql) tracks the terminal source separately. The [collector](../../goipcontrol/system_logs.py) checks the source on the actual socket before login. An unapproved connection cannot displace an approved channel. A pending request can start when the assigned tunnel connects.
* The [gateway card](../../portal/app.js) uses the saved web admin password for `ctlcmd` and shows the steps to correct the route. The separate shell form is available only on SIM Bank cards. The [reader](../../goipcore/telnet_log.py) submits the first complete diagnostic lines immediately. It retains complete lines before a return to the console prompt. The archive still excludes sensitive data.

### Verification

* `python3 tools/check_dev.py` and `python3 tools/build_openapi.py --check` cover the offline application, [terminal parser](../../tests/test_telnet_log.py) and [API](../openapi.json). Run `python3 tools/repository_checks.py --verify-manifest` after rebuilding the manifest.
* With a test PostgreSQL server and `PYTHONPATH=tests_postgres:tests:.`, run `python3 -m unittest -v test_remote_sim_registration.RemoteSimRegistrationTests.test_gst_four_lines_decode_t0_without_changing_relay_frames test_remote_sim_registration.RemoteSimRegistrationTests.test_native_softsim_admits_encrypted_short_commands_without_hardware_profiles test_line_restart test_system_logs test_gateway_uptime.UptimeTests.test_transport_and_modem_activity_stay_out_of_boot_history test_foundation.PostgresTests.test_runtime_openapi_and_english_portal test_foundation.PostgresTests.test_bootstrap_upgrade_and_readiness`. Coverage includes [the source mismatch and upgrade](../../tests_postgres/test_system_logs.py), [per-line A50 and timeout](../../tests_postgres/test_remote_sim_registration.py), [single C60 and C61](../../tests_postgres/test_line_restart.py) and the [activity labels](../../tests_postgres/test_gateway_uptime.py).
* `python3 tools/check_dev.py` passed 428 application tests and 60 reference checks. The API check verified 171 paths and 221 operations. The PostgreSQL command above passed 34 tests. The handoff test verified that the public connection received no bytes and that a single start request produced a downloadable report on the assigned tunnel. Five more [registration cases](../../tests_postgres/test_gateway_registration.py) passed with `python3 -m unittest -v test_gateway_registration.GatewayRegistrationTests.{test_native_authentication_over_udp_and_tcp,test_tunnel_sources_for_sms_and_radmin,test_radmin_pending_limits_protect_registered_session,test_unchanged_device_passwords_keep_the_other_sessions,test_gst_line_reports_registration_without_radio_control}` in Bash.
* UI checks passed with `npm ci`, `npm run check:portal`, `npm run test:ui` on SQLite and PostgreSQL, and [Chromium scenarios](../../tools/test_noc_browser.mjs) with `npm run test:browser`. Field checks remain open for the new Telnet negotiation, diagnostic output, requested restarts and network registration. No command was sent to equipment.

## GST gateway diagnostics and line status

INV-01, UI-02, SEC-04, COMP-P0-06, API-02, SIM-06 and SIM-07. The [identity reader](../../goipcontrol/device_identity.py) accepts complete status tables with 1, 4, 8, 16 or 32 lines. [Schema 106](../../goipcontrol/migrations/106_gateway_32_ports.sql) extends the permitted counts and preserves existing confirmations. The [profile checks](../NATIVE_DEPLOYMENT_EN.md#collect-device-logs-over-radmin) require consistent firmware and identity. The saved web login remains under **Device setup**. Collection and automatic activation require separate administrator actions.

### Evidence from GST1610-1.01-70-15

The operator supplied the four-line gateway package with SHA-256 `9f09767f2905e840b2c4b238473ae4b1e7a3e928473aaca328eee7f16e3dbb35`. Static comparison with the repository GST 70-18 image and the three supplied GST 70-19-clcclog variants gave the same SHA-256 for `bin/smb_module` in all five images, `a6aa5e341869ca9bfca7bd27f6cc93ed4a664f77c6591624815da666e664820e`. The GHSFVT Remote SIM module differs. The GST 70-15 and 70-18 `ata` binaries also differ. Only the matching Remote SIM binary justifies use of the following annotated routines across those builds.

* The [dispatcher](../../research/firmware_analysis/results/gst_smb_module/annotated/0000d0d4_FUN_0000d0d4.c#L51) handles C40 as MSRB, C60 as MACHINERB and C61 as MHRB. This function has no C91 branch. The [reset handler](../../research/firmware_analysis/results/gst_smb_module/annotated/00009dd8_FUN_00009dd8.c#L63) sends A50. The [line restart job](../../goipcontrol/jobs.py) initially admitted C61 on an active Remote SIM connection to the selected GST 70-15 or 70-19 line. See [manual controls](#manual-gateway-restarts-and-gsm-log-capture) for the later C40 and C60 support.
* The [SIMTEST form](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/simtest_content.html) has a single device setting. The [worker](../../goipcontrol/simtest_worker.py) keeps the first XML read due until the gateway reports its port count. The [collector](../../goipcontrol/system_logs.py) uses the authorized RADMIN terminal, the saved web admin login and one [infogsmall](../../research/firmware_analysis/extracted/gst_app/sbin/infogsmall) command per GSM session. This replaces any current diagnostic stream and stops SIP tracing. A return to the console login prompt pauses collection.
* The [line card](../../portal/app.js) displays fresh GSM reports independently of modem control. Remote SIM connection, assignment and radio status can differ. The [trace reader](../../goipcontrol/card_diagnostics.py) separates earlier exchanges while a new reset is pending. The [GST Long Command observer](../../goipcontrol/native_sim_relay.py) can describe T=0 headers and status words after a valid ATR. It preserves relay frames and does not apply the G610 retry or file reader to GST. SoftSIM has no physical bank Toolkit menu.

### Verification and field limits

* `python3 tools/check_dev.py` passed 425 application tests and 60 reference checks. `python3 tools/build_openapi.py --check` verified the [contract](../openapi.json).
* With PostgreSQL and `PYTHONPATH=tests_postgres:tests:.`, `python3 -m unittest -v test_foundation test_gateway_uptime test_native_remote_web test_simtest test_system_logs test_gateway_registration test_device_setup test_remote_sim_registration` passed 196 tests. `python3 -m unittest -v test_line_restart` passed 11 tests. They cover [SIMTEST timing and a call on line 32](../../tests_postgres/test_simtest.py), [GSM diagnostics on lines 1 and 32](../../tests_postgres/test_system_logs.py), [independent four-line reports](../../tests_postgres/test_gateway_registration.py), [card reconnection](../../tests_postgres/test_remote_sim_registration.py) and [one addressed C61 over TCP with RC4](../../tests_postgres/test_line_restart.py). Focused checks covered the final API and trace changes.
* The five GST template sets passed local checks for both SIMTEST states, identity, uptime and status rows. Loopback RADMIN tests used synthetic device values. `npm ci`, `npm run check:portal`, `npm run test:ui` with SQLite and PostgreSQL, and `npm run test:browser` passed. The [Chromium scenarios](../../tools/test_noc_browser.mjs) cover gateway controls, a passive line report and the earlier exchange group. `python3 tools/repository_checks.py --verify-manifest` verifies the delivery.
* The field sample showed LOGOUT on all four lines and a common Remote SIM disconnect. After reconnect, lines 1 and 3 had new card exchanges. Line 2 had no new A50. Line 4 had no active assignment. The observations cannot establish the disconnect cause or a network rejection reason. Verify console output, SIMTEST readings, modem startup after a requested restart and subsequent GSM registration on the equipment. No live command, firmware installation or VPS change was part of these checks.

## SMS settings for multiple lines

INV-01, UI-02, SEC-04, SMS-02 and API-02. The [GST SMS form](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/sms_setting.html#L891) and [ID increment function](../../research/firmware_analysis/extracted/gst_app/share/httpd/script/addconfig.js#L42) show how the gateway assigns consecutive IDs and copies the first SMS password. In [Device setup](../../portal/app.js), a separate text base preserves leading zeros. Each suffix is the physical line number with at least two digits. The preview omits configured lines. The creation form uses the same preview for all lines. The gateway has one web login form.

The [registration API](../../goipcontrol/gateway_registration.py) checks the preview inside the write transaction after it checks the idempotency key. It uses the existing per-line encryption, source and audit rules. An ID conflict cancels the transaction. The request does not send an SMS or change a gateway. The [OpenAPI contract](../../portal/openapi.py) keeps the SMS password write-only.

* `python3 -m unittest -v test_gateway_registration test_device_setup test_foundation test_gateway_uptime test_simtest` passed 127 PostgreSQL tests. `python3 -m unittest -v test_system_logs` passed 10 more. The [SMS tests](../../tests_postgres/test_gateway_registration.py) check leading zeros, physical lines 01 to 16, an existing account on line 2, stale previews, replay, and rollback on a conflict on the last line.
* `npm ci`, `npm run check:portal`, `npm run test:ui` with SQLite and PostgreSQL, and `npm run test:browser` passed. A second [Chromium run of the device scenarios](../../tools/test_noc_browser.mjs) checked the updated SIMTEST and Telnet text. `python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. `python3 tools/build_openapi.py --check` verified 171 paths and 221 operations.
* A local PostgreSQL fixture with GST1610-1.01-70-15, four reported lines and a fixed RADMIN source reproduced the field report. Uptime was available. The [monitor](../../goipcontrol/simtest.py) and [collector](../../goipcontrol/system_logs.py) excluded that profile even with a Telnet registration. The [GST 70-18 template](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/simtest_content.html) parsed with both checkbox states and the [identity rows](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/frame.html#L168). The [all-line command](../../research/firmware_analysis/extracted/gst_app/sbin/infogsmall) changes the active diagnostic stream. No check on live equipment or a 70-15 firmware image took place.

## Physical gateway lines and device actions

INV-01, UI-02, UI-03, SEC-04, SIM-04 and DIST-05. The supplied portal view showed one inventory line on a four-port GST1610-1.01-70-15 gateway. The previous status reader kept the equipment identifiers and discarded the line rows. The [GST XML](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/status.xml#L354), [GST HTML](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/status_list.html) and [GoIP-1 XML](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/status.xml#L24) use `TELPORT` to select the rows. The serial number and the number of registered SIMs do not establish the port count.

* [Migration 105](../../goipcontrol/migrations/105_gateway_ports.sql) leaves the hardware count unknown until the next complete status report. The [reader](../../goipcontrol/gateway_uptime.py) checks the active RADMIN generation, login nonce and read time. The [parser](../../goipcontrol/device_identity.py) checks the column indices and saves the first count of 1, 4, 8 or 16. A later report cannot change it. New line records and the audit entry use the same transaction. The [Remote SIM service](../../goipcontrol/remote_sim_registration.py) can extend a valid base ID and retain existing generations. Each new SMS line needs its own credentials.
* The [setup form](../../portal/app.js) uses the existing encrypted gateway login. Saving it preserves the SIMTEST policy. The [device list](../../portal/react/records.tsx) opens details from the name and moves maintenance actions to **•••**. The previous Backup and bulk restart controls created [pending adapter jobs](../../portal/api.py) with no native dispatch. The native lists omit these controls. The individual [device restart](../../goipcontrol/device_restart.py) and the delete confirmation remain available.
* `python3 -m unittest -v test_gateway_uptime test_native_remote_web test_device_setup test_foundation test_simtest test_remote_sim_registration` passed 100 PostgreSQL tests. After the XML fallback change, the first five modules passed 54 tests. The [upgrade and worker tests](../../tests_postgres/test_gateway_uptime.py) cover all four counts and a missing XML resource. The [remote web tests](../../tests_postgres/test_native_remote_web.py) check conflicting reports, empty SIMs, preserved line IDs, Remote SIM generations and separate SMS settings.
* `python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. `python3 tools/build_openapi.py --check` verified 171 paths and 221 operations. `npm ci`, `npm run check:portal` and `npm run test:ui` on SQLite and PostgreSQL passed. A separate local HTTPS test in Chromium saved and removed a gateway login, checked the empty password field after reopening and displayed the action menu at 320, 390 and 1440 pixels.

The [Chromium suite](../../tools/test_noc_browser.mjs) passed with `npm run test:browser`. It checked the detected count, setup, login replacement and the gateway and bank menus. It checked the actual button positions at widths of 390 and 1440 pixels. It also checked the delete confirmation and restart target.

The final `python3 -m unittest -v test_native_remote_web` run passed seven tests. An injected conflict on the third Remote SIM ID rolled back the new credentials, preserved both gateways' original credentials and kept all four physical lines. The audit log indicated that setup was necessary.

The [procedure](../NATIVE_DEPLOYMENT_EN.md#detect-physical-gateway-lines) applies to existing devices. The reference GST template is from build 70-18. Verification of the status response from the physical 70-15 gateway remains open. No tests sent commands to field equipment.

## Device actions and PPTP field lengths

INV-01, UI-02, UI-03, SEC-04 and DIST-05. At 1440 pixels, the gateway action cell had 270 pixels of space for 373 pixels of content. The last button stayed outside the visible cell when the user scrolled to the right. The [device list styles](../../portal/style.css) wrap the actions. The [device card](../../portal/app.js) also gives an administrator access to the existing confirmation. The gateway confirmation includes the [call history](../../goipcontrol/migrations/081_gateway_call_history.sql) that deletion of the lines removes. [Deletion rules](../../portal/api.py) and schema 104 are unchanged.

The [PPTP client](../../research/firmware_analysis/extracted/gst_base/bin/pptpcd) in GST1610-1.01-70-18 has the same SHA-256 digest as the client in the supplied GoIP-4 1610 FVDSP recovery image. The [startup script](../../research/firmware_analysis/extracted/gst_base/bin/start_pptp) passes the PPTP username and password separately. The client copies up to 32 bytes for each argument and adds a terminator. The [firmware network form](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/network.html) stores the PPTP password separately from the [RADMIN key](../../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/ata_remote_setting.html).

The [PPTP account service](../../goipcontrol/pptp_api.py) uses the serial number and the stored RADMIN key. The [listener](../../goipcontrol/pptp_ppp.py) accepts a username up to 64 ASCII characters. [RADMIN registration](../../goipcontrol/gateway_registration.py) accepts a key up to 128 printable ASCII characters. An offline check with the [PPP test fixture](../../tests/test_native_pptp.py) accepted synthetic username and key lengths of 19 and 19, 32 and 32, and 64 and 128. This check covers the server. It cannot confirm the firmware or settings of the field unit.

* `python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. `python3 -m unittest -v test_device_setup test_pptp test_foundation` passed 45 tests with PostgreSQL. `python3 tools/build_openapi.py --check` verified the existing contract.
* `npm ci`, `npm run check:portal` and `npm run test:ui` on SQLite and PostgreSQL passed. [`npm run test:browser`](../../tools/test_noc_browser.mjs) passed in Chromium. It checked the pointer target after scrolling the outer table. It also checked the selected device and canceled the confirmation on both device cards. A separate local fixture confirmed that the gateway action was visible at 390, 1440 and 1920 pixels. No field devices were changed.

## Restart the PPTP listener

UI-02, OPS-05, DIST-05 and SEC-04. Schema 104 is unchanged. A supplied journal showed a listener restart followed by five new CHAP failures and a new 900-second block. The [PPP handler](../../goipcontrol/pptp_ppp.py) skips the password check for a blocked attempt. The [listener](../../goipcontrol/pptp_server.py) keeps the original deadline. The [timer test](../../tests/test_native_pptp.py) includes an attempt one second before expiry.

* The [portal](../../portal/app.js) requests confirmation and disables the controls during the restart. The [administrator procedure](../NATIVE_DEPLOYMENT_EN.md#restart-the-pptp-listener) explains the interruption and the separate checks for device reconnection.
* The [API](../../goipcontrol/pptp_api.py) accepts `POST /api/v1/server/pptp/restart` with explicit confirmation over an HTTPS administrator session. It checks CSRF and the idempotency key. A repeat with the same key returns the saved result, including an uncertain response after a socket timeout. The audit actions are `pptp.restart` and `pptp.restart_unconfirmed`.
* The [controller](../../deploy/native/opengoip-pptp) checks the enabled setting and systemd state under the management lock. It restarts only `opengoip-pptp.service`, checks that the listener is running and preserves saved accounts and addresses. The [API and controller tests](../../tests_postgres/test_pptp.py) cover permissions, confirmation, duplicate requests, a lost reply, inactive listeners and startup failure.
* `python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. `python3 -m unittest -v test_pptp test_foundation` passed 35 tests with PostgreSQL 16.2. `python3 tools/build_openapi.py --check` verified 171 paths and 221 operations. `npm ci`, `npm run check:portal` [`npm run test:ui`](../../tools/smoke_english_ui.mjs) on both backends and `npm run test:browser` passed. A separate Chromium test checked the layout at widths of 1440, 390 and 320 pixels. It checked cancellation and a single confirmed POST with a simulated PPTP endpoint. The tests did not restart a live VPN or verify device reconnection.

## Incoming IMS calls and SIM Bank recovery

SIM-04, SIM-06, SIM-07, INV-01, SEC-04 and UI-02. Schema 104 is unchanged. The field log showed a confirmed contact and an outgoing dial test. It had no entry for the incoming call. The reported call preceded the interruption of the registration.

* [SIP transport](../../goipcore/ims/sip.py) follows [3GPP TS 33.203 section 7.1](https://www.etsi.org/deliver/etsi_ts/133200_133299/133203/16.01.00_60/ts_133203v160100p.pdf) and the supplied Step18 method `VowifiSession.sendImsProtectedResponse`. UDP replies use the UE client port and the P-CSCF server security association. TCP replies use the existing stream. A registered line with services enabled lists its supported methods and content types in the OPTIONS response.
* Before the change, a test P-CSCF rejected the UDP replies to an INVITE on the UE server port. [Call storage](../../goipcontrol/vowifi_services.py) had already committed the row. This failure alone cannot explain a missing row. [IMS Log](../VOWIFI_EN.md#incoming-ims-calls) now separates packet errors, receipt of an INVITE, storage and SIP responses. [Protocol tests](../../tests/test_ims_services.py) check the packet sample limit and exclusion of private content. [Worker tests](../../tests_postgres/test_vowifi.py) check both UDP paths, a repeated request, the incoming history filter and cancellation.
* [Slot identification](../../goipcontrol/slot_identity.py) waits for both the bank report interval and the scheduled recovery time. [Admission](../../goipcontrol/slot_restart.py) checks the saved assignment, generation, connection and other owners. The [worker](../../goipcontrol/vowifi_worker.py) waits until the read ends. [Bank tests](../../tests_postgres/test_slot_restart.py) cover an IMSI report during reset and a reconnect with neither identifier. The tests verify a single claim and preserve the block on manual restarts.
* The supplied database counts show 67 unmatched zero-duration reports and 37 unmatched releases with a cause. All came from physical gateways. Of the 67, 41 occurred between 15 seconds before and 120 seconds after an estimated boot. The [GoIP-1 hook handler](../../research/firmware_analysis/results/g1_ata/annotated/0001d25c_FUN_0001d25c.c) can report the end of activity without a number. The [history tests](../../tests_postgres/test_gateway_calls.py) check that isolated end reports stay separate until the server receives matching evidence.

* `python3 tools/check_dev.py` passed 423 application tests and 60 reference checks. The `python3 -m unittest -v` runs covered 230 distinct tests in `test_vowifi`, `test_slot_restart`, `test_gateway_calls`, `test_telegram_sms`, `test_vowifi_bank`, `test_pcsc_integration` and `test_foundation` with local PostgreSQL. The final focused run passed 25 tests. `npm ci`, `npm run check:portal`, `npm run test:ui` on both backends and `python3 tools/build_openapi.py --check` passed. Live call delivery and recovery on the installed SIM Bank require a field test.

## IKE proposals for each ePDG address

SIM-04, SIM-06, SIM-07, SSIM-07, SEC-04 and UI-02. The field trace from 23 December contained an IKE_SA_INIT response with Notify 14, no SPI and no notification data. Only the first of two DNS addresses received a request. The failure preceded EAP and SIP. The response cannot identify the parameter that the peer rejected.

* The supplied Step18 Java 17 v2.13.83 JAR matched its supplied release digest. A local call to `IkeV2.ikeInitProposalSets().get(0).saPayload()` returned 88 bytes. The [wire test](../../tests/test_ims.py) compares that group 14 vector with the first SA body. The comparison excludes the header, nonce, KE and notifications.
* [IKE negotiation](../../goipcore/ims/ike.py) follows the Step18 preference for separate sets. OpenGoIP uses groups 14, 19 and 20. [RFC 8247 section 2.4](https://www.rfc-editor.org/rfc/rfc8247#section-2.4) advises against the legacy group 2 in Step18. A clean Notify 14 ends that SA. [The transport](../../goipcore/ims/access.py) opens a fresh socket for the next set. Notify 17 keeps the full set of acceptable algorithms per [RFC 7296 section 1.2](https://www.rfc-editor.org/rfc/rfc7296#section-1.2). A COOKIE or a new group cannot reset the per-address group budget.
* [Migration 104](../../goipcontrol/migrations/104_epdg_ike_groups.sql) adds an empty table. [The worker](../../goipcontrol/vowifi_worker.py) saves only the host, IPv4 address, group number and confirmation time after the final AUTH and Child SA checks. The preference survives a restart. DNS and the local allowlist still determine eligible endpoints and groups. The [IMS log](../VOWIFI_EN.md#check-an-ike_sa_init-reply) identifies the algorithms and the reason for a change.
* [Worker tests](../../tests_postgres/test_vowifi.py) cover migration from 103, concurrent confirmations, different IP addresses, duplicate DNS results, rejection followed by timeout, complete rejection before SIM authentication and successful registration on the second address. The test registrar received one initial REGISTER and its authenticated continuation. The SIM received one request for tunnel authentication and one for SIP authentication.
* `python3 tools/check_dev.py` passed 422 application tests and 60 reference tests. The `python3 -m unittest -v` runs for `test_vowifi`, `test_vowifi_bank`, `test_pcsc_integration`, `test_foundation` and `test_operations` passed 146 tests with a local PostgreSQL 16.2 instance. `npm ci`, `npm run check:portal`, `npm run test:ui` on both backends and `python3 tools/build_openapi.py --check` passed. The wheel from `uv build --wheel --offline` contains migration 104 and the tested modules. The tests used synthetic peers. Registration on the operator network remains unverified.

## SIM Bank XML and gateway events

REM-01, INV-01, SEC-01 to SEC-06, FW-04, UI-02 and LANG-01. [Operator instructions](../NATIVE_DEPLOYMENT_EN.md#compare-sim-bank-readings-with-gateway-events).

* [Migration 103](../../goipcontrol/migrations/103_bank_slot_diagnostics.sql) captures the line, binding generation and slot on gateway registration changes and logged Remote SIM events. It uses the existing bank read queue. [The collector](../../goipcontrol/bank_diagnostics.py) isolates each encrypted record by slot, login, generation and time. The administrator view separates gateway transport from the reported GSM state.
* [The database tests](../../tests_postgres/test_simtest.py) check all 34 names for each of the 32 slots against the SMBT32 template, duplicate display tags, GB18030 messages, zeros, interrupted assignments, contradictory identities, invalid or late readings, credential rotation and the 102 to 103 upgrade. They also exercise the original RADMIN request over loopback. A physical bank can omit values or use a different counter format.
* The PostgreSQL 16.2 run of `test_simtest test_gateway_uptime test_system_logs test_gateway_registration test_remote_sim_registration test_telegram_monitor` passed 182 of 183 tests. The framed relay test timed out waiting for a route transition. Three separate repeats of that test passed without changes to the relay or the timeout. The final `test_simtest test_foundation` run passed all 26 tests.
* `npm ci`, `npm run check:portal`, `npm run test:ui` on both backends, `npm run test:browser`, `python3 tools/check_dev.py` (419 application and 60 reference tests) and `python3 tools/build_openapi.py --check` passed. A focused Chromium run checked the final event and field tables at 1330 and 390 pixels. No live gateway, SIM or subscriber service was used.

## Share the monitoring login with GoIP-1 diagnostics

REM-01, INV-01, SEC-01 to SEC-06, UI-02 and LANG-01. [Migration 102](../../goipcontrol/migrations/102_gsm_monitor_login.sql) stops legacy GSM sessions, removes old separate passwords and preserves the logs and independent shell access. [Monitoring changes](../../goipcontrol/gateway_uptime.py) revoke stale sessions. The [collector](../../goipcontrol/system_logs.py) takes only the password from the current web admin login. It uses `ctlcmd` only on a GoIP-1 with a matching registration, source, hardware identity and login nonce. The [portal](../../portal/app.js) asks for confirmation without a second password field.

* The [operator guide](../NATIVE_DEPLOYMENT_EN.md#goip-1-diagnostic-commands) lists the supplier commands and two additional scripts from the GoIP-1 firmware. The operator saw `Enter command:` with `ctlcmd` and a new login prompt after `help`. This observation does not verify automated RADMIN access or the command set on all versions. No hardware commands were sent during these checks.
* The [database tests](../../tests_postgres/test_system_logs.py) exercise migration, a simulated Telnet exchange, incorrect accounts, disabled monitoring, password rotation, stop, denied login, replay, invalid credentials, bank isolation and source restrictions. The [browser checks](../../tools/test_noc_browser.mjs) exercise missing and saved monitoring credentials, cancellation and submission of the action alone.
* `npm ci --prefer-offline --no-audit --no-fund`, `python3 tools/check_dev.py` (419 tests and 60 reference checks), `python3 tools/build_openapi.py --check`, `npm run check:portal` and `npm run test:ui` with both backends passed. `npm run test:browser` passed in Chromium. With `PYTHONPATH=tests_postgres:tests:.`, `python3 -m unittest -v tests_postgres.test_system_logs tests_postgres.test_foundation tests_postgres.test_native_remote_web tests_postgres.test_simtest tests_postgres.test_gateway_uptime` passed 46 tests on PostgreSQL 16.

## Device logs through RADMIN

REM-01, INV-01, SEC-01 to SEC-06, UI-02 and LANG-01. [Protocol evidence](../RADMIN_WIRE_PROTOCOL_SPEC_EN.md#opengoip-system-log-collection-schemas-101-and-102) identifies the separate registration. The [operator guide](../NATIVE_DEPLOYMENT_EN.md#collect-device-logs-over-radmin) compares the supplier instructions with the GoIP-1 startup and diagnostic scripts. The supplier's page 15 shows `Enter command:`. The GSM option checks for this prompt. It does not attempt a shell login after a refusal. The bank does not accept the GSM option.

* Run `sha256sum research/firmware_analysis/extracted/{goip1_jffs2,gst_base,smb_base_lzma}/etc/init.d/{cli2.sh,lglm}` in Bash. All three launchers match. The GoIP-1 and bank `lglm` files have SHA-256 `0b288a752460f975304a7c0ac5325ea628170939f2ff1063e2842e9bec6e3e8a`. The GST1610 file differs. This comparison checks file identity only.
* [Offline checks](../../tests/test_telnet_log.py) cover split registrations, negotiation, filtering, repeated entries and retention. `python3 tools/check_dev.py` passed 419 tests and 60 reference checks.
* [PostgreSQL checks](../../tests_postgres/test_system_logs.py) cover the upgrade from schema 100, concurrent web identity, disabled collection, PPTP assignment, administrator access, failure without login retries, the supplier command prompt, interrupted sessions, encrypted storage, stop, delete, credential replacement and restore. With `PYTHONPATH=tests_postgres:tests:.`, `python3 -m unittest test_system_logs test_foundation test_native_remote_web test_simtest test_gateway_uptime` passed 42 tests.
* `python3 tools/build_openapi.py --check` and `npm run check:portal` passed. `npm run test:ui` passed with the default fixture and with PostgreSQL. `npm run test:browser` passed in Chromium. The [browser checks](../../tools/test_noc_browser.mjs) use a simulated administrator API to check start, download, stop and the confirmation for GSM diagnostics. The firmware and the supplier PDF were research inputs only. The tests did not connect to a real device or change its debug settings. Hardware acceptance must verify the model, credential, prompt, source files, actual output and device state after disconnect.

## Automatic RADMIN status comparisons and reboot evidence

DASH-11 to DASH-15, ROAM-01 to ROAM-04, INV-01, REM-01, FUNC-06, SEC-04, SEC-07, UI-02 and LANG-01. [Migration 100](../../goipcontrol/migrations/100_gateway_diagnostics.sql) preserves previous registration timestamps and cell attempts. The [gateway tests](../../tests_postgres/test_gateway_uptime.py) and [bank tests](../../tests_postgres/test_simtest.py) use local RADMIN connections. The fixed targets follow the [GoIP-1 GSM template](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/status.xml) and [SMBT32 slot template](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/sim_status.xml). Read access requires the saved monitoring login. Neither target supplies a system log.

* The gateway performs one read per active registration. Tests cover a conflicting cell, a change of identity, a signal difference, missing fields, loss of registration before the response, failure without a retry and expiry of the display data.
* The bank reads all slots in one request. The test verifies independent identity results, missing native information, slot changes, the delay between reads, credential removal and suppression of duplicate reports. An RADMIN reconnect alone does not start a read.
* The [dashboard tests](../../tests_postgres/test_dashboard.py) verify the upgrade from schema 99, temporary loss of the operator name, a new LOGIN and numeric PLMN evidence for MTS aliases. The [restart tests](../../tests_postgres/test_line_restart.py) distinguish modem requests from Linux boots. The [portal tests](../../tools/smoke_english_ui.mjs) check log classification and individual identifier results. Only the probable cause code and the selected boot time are submitted.

`npm ci`, `npm run test:ui`, `npm run test:browser` in Chromium, `npm run check:portal` and `python3 tools/build_openapi.py --check` passed. With `PYTHONPATH=tests_postgres:tests:.`, `python3 -m unittest test_dashboard test_gateway_uptime test_line_restart test_simtest test_native_remote_web test_foundation test_network_observations test_gateway_registration` passed 151 tests after OpenAPI regeneration. A separate `python3 -m unittest test_gateway_uptime` run passed nine tests, including the additional check that a restore clears the XML snapshot and the saved monitoring login. Five focused cases from [Remote SIM registration](../../tests_postgres/test_remote_sim_registration.py) passed on PostgreSQL 16. The cases cover bank startup, UDP expiry, gateway reconnection, card availability and an incomplete identity report. The tests used simulated devices. Actual XML content, device console access and the cause of a specific restart require live evidence.

## Voice recovery confirmation

ALERT-01 to ALERT-03, TG-01, FWD-01, ROAM-01 to ROAM-04 and LANG-01. The [Telegram inventory](../../goipcontrol/telegram_inventory.py) uses the [same CS result](../../goipcontrol/network_store.py) as the dashboard. The [monitor](../../goipcontrol/telegram_monitor.py) checks the authenticated gateway report for the assigned SIM. It preserves the incident ID if a single LOGIN lacks an operator and independent modem confirmation. Repeated reads of one report cannot confirm recovery. A second report must belong to the same registration interval.

The [transition checks](../../tests_postgres/test_telegram_monitor.py) cover an interrupted channel, conflicting CS results and a new registration interval. The [PostgreSQL checks](../../tests_postgres/test_telegram_sms.py) cover a short LOGIN followed by LOGOUT, a second LOGIN without a PLMN and an independent roaming confirmation. They use a simulated Bot API. Live Telegram delivery and the exact cause of the reported outage remain unverified.

`python3 -m unittest -v test_telegram_monitor test_telegram_sms` passed 82 tests in a dedicated PostgreSQL database. The test for concurrent writes requires a free database advisory lock. A simultaneous migration in another test schema can hold that lock. The isolated run verified that the monitor reads the inventory without the write lock. In a separate simulation, 8640 calls to `transitions` covered 24 hours. Seven short LOGIN events without an operator each ended in a LOGOUT. Two subsequent LOGIN reports confirmed recovery. The monitor produced one loss and one recovery with the same incident ID. [Stage 12](12_RESULT_EN.md#gateway-registration-and-map-evidence) records the display checks.

## Roaming and home operator in Telegram alerts

ALERT-01 to ALERT-03, TG-01, FWD-01, ROAM-01 to ROAM-04 and LANG-01. The [Telegram inventory](../../goipcontrol/telegram_inventory.py) and the portal use the same [voice registration data](../../goipcontrol/network_store.py). A current CS roaming report for the same SIM and registration supplies **R**. The subscription record and [offline MCC/MNC directory](../../goipcore/mcc_mnc.csv) supply the home operator separately. The [monitor](../../goipcontrol/telegram_monitor.py) saves the two labels and the confirmed indication with the assignment. It adds no raw SIM identifiers to the incident. These fields are optional in schema 97. The change does not issue modem commands or change the alert thresholds.

* [Monitor tests](../../tests_postgres/test_telegram_monitor.py) cover an ambiguous home network, expired evidence, another SIM, a new assignment, a change of home operator and message sizes for 50 losses.
* [Database tests](../../tests_postgres/test_telegram_sms.py) use a synthetic CREG result of 5. They check a loss followed by a new registration on the same PLMN. The recovery uses the new CS evidence even if an SMS arrives before the next scheduled check.

`python3 tools/check_dev.py` passed 411 offline tests and 60 reference checks. With isolated PostgreSQL 16 schemas and `PYTHONPATH=tests_postgres:tests:.`, `python3 -m unittest -v test_telegram_monitor test_telegram_sms test_network_observations` passed 84 tests. `python3 -m unittest -v test_external_integrations test_foundation` passed 21 tests. `npm ci`, `npm run test:ui` (26 sections and 22 dialogs in the DOM), `python3 tools/build_openapi.py --check` and `uv build --offline --wheel` passed. The wheel contains the operator directory and all three updated modules. Live modem reporting and Telegram delivery remain unverified.

## Telegram availability and serving network

ALERT-01 to ALERT-03, TG-01, FWD-01 and LANG-01. The [monitor](../../goipcontrol/telegram_monitor.py) uses the assignment ID and generation with the SIM and line IDs. A new assignment cannot inherit an old incident. A change to the registration start time cancels the elapsed time for a pending loss. It does not duplicate an open incident. The existing thresholds remain 180 seconds for GSM, 120 seconds for GoIP and 30 seconds for SIM Bank service.

The [inventory](../../goipcontrol/telegram_inventory.py) uses the same serving network evidence as the status command. The monitor saves the network label during confirmed registration. A logout cannot supply or replace that label. Both the scheduled check and recovery before an incoming SMS or call use the same alert format. Schema 97 accepts the extra state in the existing JSON document. Older incidents keep their IDs. The monitor omits an unavailable start time and shows **Unknown** for a missing network.

* [Transition tests](../../tests_postgres/test_telegram_monitor.py) model the three alert pairs shown on 22 December. A simulated day with two gateways produced three distinct incidents and three matching recoveries. The first loss times are synthetic. The test also covers a new assignment of the same SIM, interrupted observations and 50 simultaneous losses across message boundaries.
* [PostgreSQL tests](../../tests_postgres/test_telegram_sms.py) cover two workers that read the same state, a brief registration between checks, and recovery on another PLMN before SMS. The simulated Telegram provider also checks the message after rate limiting.

`python3 tools/check_dev.py` passed 411 offline tests and 60 reference checks. `PYTHONPATH=tests_postgres:tests:. python3 -m unittest -v test_telegram_monitor test_telegram_sms test_network_observations test_external_integrations test_foundation` passed 100 tests with isolated PostgreSQL 16 schemas. `npm ci`, `npm run test:ui`, `python3 tools/build_openapi.py --check` and `uv build --offline --wheel` passed. The UI check covers the DOM. These tests did not contact Telegram or the gateways. Confirm live delivery and operator reporting on the installed system.

## Modem writes, registration gaps and Telegram order

R3-2 to R3-5 cover ATREF-002, ATREF-004, ROAM-03, FWD-01, TG-01 and SEC-04. [Migration 097](../../goipcontrol/migrations/097_radio_and_telegram.sql) retains the next unsent part on upgrade from schema 96.

* R3-2. The [dispatcher](../../goipcontrol/native_radio.py) builds the complete outgoing AT command after checking the active lease and SIM assignment. [System audit](../../goipcontrol/radio_audit.py) and the pending write commit together before the UDP listener sends the packet. Dispatch cannot prove receipt. A modem rejection or a confirming read closes the marker. Incomplete verification, a lost session or an expired worker adds one `_unknown` entry. The marker contains no SIM identifiers or modem output. An operator selection job retains its original actor. The [68-9 dispatcher](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c) and 68-2 `ata` at `0x380f0` queue the AT command before the transport acknowledgement. The [68-9 CREG handler](../../research/firmware_analysis/results/g1_ata/annotated/00015f9c_FUN_00015f9c.c) and 68-2 at `0x162f0` can also issue `AT+COPS=0` locally for registration status 3 or 4. A local command does not create an OpenGoIP dispatch entry.
* R3-3. [Admission](../../goipcontrol/registration_poll.py) already gives queued jobs priority. The [automatic session](../../goipcontrol/pdp_defaults.py) now checks for an SMS between preflight reads, through the last read before the first change. A successful STOP permits a later check. Active writes retain their readback. The 190-second budget covers activation and verification. The lease starts at 210 seconds. A slow session can renew it at a write within the existing session limit. The [admitted automatic profiles](../../goipcontrol/sms_profiles.py) require a single-line GoIP. Keep device exclusion until multi-line concurrency has hardware evidence.
* R3-4. The [two GHSFVT builds](../PHYSICAL_SIM_TOOLKIT_EN.md#goip-1-and-m26-comparison) use a 30000 ms timer for `sms_cli_register`. On 68-2 the timer at `0x3a24c` references the request builder at `0x39668`. The [68-9 timer](../../research/firmware_analysis/results/g1_ata/annotated/0003a8b4_FUN_0003a8b4.c) uses the word at `0x3ac14` and calls the [request builder](../../research/firmware_analysis/results/g1_ata/annotated/00039e7c_FUN_00039e7c.c). The [continuity threshold](../../goipcontrol/settings.py) defaults to six such intervals. An explicit state, identity or endpoint change takes effect immediately. The 60-second dispatch checks still apply.
* R3-5. The [delivery worker](../../goipcontrol/integrations.py) keeps unfinished events in order in each Telegram forwarding chat, even across topics and workers. A local Bot API fixture confirmed that a three-part message completes before a simultaneous call alert. Another chat continued after a 503. The tests also cover 429 and the one-second interval.

`python3 tools/check_dev.py` passed 411 offline tests and 60 reference checks. `python -m unittest -v` passed 217 PostgreSQL tests across [gateway registration](../../tests_postgres/test_gateway_registration.py), [Telegram forwarding](../../tests_postgres/test_telegram_sms.py), `test_telegram_monitor`, `test_external_integrations`, `test_foundation`, `test_inventory_jobs`, `test_physical_sim`, `test_network_observations`, `test_sms_worker` and `test_line_restart`. `python3 tools/build_openapi.py --check` and `uv build --offline --wheel` passed. The wheel contains migration 097. `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery. Hardware timing and delivery through a live bot remain unverified. No commands were sent to equipment or Telegram.

## IKE loss recovery and operator backoff

I1, I2, R5-4, R5-2 and R6-1 cover SIM-04, SSIM-07 and SEC-04. The checkout at `7bd18c5d` did not contain `patches/ike-retransmit.patch`. The implementation uses the specified timing and the existing [transport](../../goipcore/ims/access.py).

* I1. RFC 7296 section 2.1 requires identical IKE bytes. Step18 `IkeV2.Transport.exchange` uses waits of 1, 2 and 4 seconds. OpenGoIP keeps those waits for IKE_SA_INIT. For IKE_AUTH the requested schedule sends at 0, 2 and 6 seconds with one 12-second deadline. [Fragment assembly](../../goipcore/ims/ike.py) keeps authenticated fragments across these sends. The [loss tests](../../tests/test_ims_transport.py) dropped a request and a response for each IKE_AUTH step. The UICC received one authentication request. A separate local UDP socket test measured 0, 2.003 and 6.002 seconds with one source port and identical bytes.
* I2. RFC 7296 sections 2.3 and 2.4 distinguish a response from evidence of peer liveness. A fresh [ESP packet](../../goipcore/ims/esp.py) passes integrity and replay checks before it defers a probe. The worker preserves an outstanding Message ID until the matching reply or a change of SA. [Tests](../../tests/test_ims_rekey.py) cover replays, failed integrity checks, late replies and rekey. The requested 2, 4 and 9 second waits are a local policy. The RFC suggests more retries over a longer interval.
* R5-4. The [worker](../../goipcontrol/vowifi_worker.py) handles a lost peer between REGISTER transactions. It retains the reservation and checks the lease during each wait. The 30 and 60 second delays share the existing limit of one reconnect per 15 minutes with the 10-second DELETE path. An in-flight REGISTER has a separate outcome. The worker never replays an interrupted service operation.
* R5-2. TS 24.302 table 8.2.9.1-1, TS 24.008 table 10.5.163a and Step18 `IkeV2.parseBackoffTimer` specify the timer format. [Schema 96](../../goipcontrol/migrations/096_epdg_backoff.sql) stores the UTC deadline or deactivated state on the assignment. The requested policy also applies to a protected 7 or 24 with 41041. A 41101 notification prevents automatic profile selection on failure. A normal EAP identity request still follows the authentication checks. A bare unprotected IKE_SA_INIT notification cannot set the persistent timer.
* R6-1. In the current inventory query, a physical card's manual length comes from the identity-specific network evidence. The [USIM observer](../../goipcontrol/vowifi_worker.py) also preserves a direct inventory length for a matching IMSI. The [registration tests](../../tests_postgres/test_vowifi.py) use a synthetic physical card with a three-octet EF_AD and a two-digit MNC. Conflicting lengths stop registration.

`python3 tools/check_dev.py` passed 411 offline tests and 60 reference checks. `python -m unittest -v` passed 155 tests across `test_vowifi`, `test_vowifi_bank`, `test_foundation`, `test_pcsc_integration` and `test_softsim_integration` in three isolated PostgreSQL databases. `python3 tools/build_openapi.py --check` and `uv build --offline --wheel` passed. The wheel contains migration 096. `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery.

Verification used local fixtures. The remaining operator check requires an authorized MTS registration with packet loss. No live SIM, SMS or customer service was used.

## VoWiFi line settings and SMS routing

SIM-04, SIM-06, SSIM-07, SEC-04, IAM-01 and UI-02. The private test trace from 22 December 2026 recorded a successful protected REGISTER with forced UDP selected. Both NAT detection results in the reply matched. This trace cannot establish that the VPS is behind NAT or that forced UDP is necessary for every operator. No customer trace or equipment identifier is part of this delivery.

The Step18 bundle uses the local address and port in `VowifiSession.java` lines 389–408. It moves to UDP 4500 after a NAT detection notification. The optional [IKE setting](../../goipcore/ims/ike.py) requests encapsulation of ESP. The SIP transport remains independent. [Migration 095](../../goipcontrol/migrations/095_vowifi_force_udp.sql) defaults to off. The [worker](../../goipcontrol/vowifi_worker.py) reads the saved setting at each registration. The temporary capture switch still applies only to its selected slot.

The [portal](../../portal/app.js) uses the authorized modem reports in the current inventory. It copies a selected IMEI to the existing encrypted VoWiFi field. It sends no device command. The [public number check](../../goipcontrol/ims_numbers.py) requires a unique international number from the current protected P-Associated-URI identities. This does not change the Step18 SIP identity selection in `VowifiSession.java` line 1161.

The trace showed an ICCID read with the bank IMSI at 11:26:32 UTC. At 11:31:46 UTC the IMS client read EF_IMSI in the USIM application with the same ICCID. REGISTER succeeded at 11:32:07 UTC. The SMBT32 reader uses the DF_GSM file path. The file table in `smb_sim` at file offset `0xfea4` identifies 6F07 under 7F20. See the [reader](../../research/firmware_analysis/results/smb_sim/annotated/0000d2e8_FUN_0000d2e8.c) and [decoder](../../research/firmware_analysis/results/smb_sim/annotated/0000d420_FUN_0000d420.c). The [USIM client](../../goipcore/ims/uicc.py) selects the USIM application before it reads 6F07, as Step18 does. These observations cannot establish the cause of the bank value or prove a profile switch. The [inventory](../../goipcontrol/physical_sim.py) previously used direct reads only to fill gaps. It now prefers a current read for the same slot and ICCID and retains the original assignment for ownership checks. The [worker](../../goipcontrol/vowifi_worker.py) records the read time on the native slot. Repeated A76 and A77 reports keep that time. The migration adds a trigger that clears it if the connection, credential generation, presence, power or either identifier changes.

Step18 `UiccService.java` lines 121–125 and `VowifiSession.java` lines 1104–1110 distinguish the service URI, RP destination and TP recipient. See 3GPP TS 24.341 section 5.3.1.2. The [queue](../../goipcontrol/vowifi_services.py) resolves omitted fields under the registration lock and keeps the original idempotency fingerprint. The [sender](../../goipcore/ims/services.py) uses the IP-SM-GW URI or the SMS centre tel URI. The recipient stays in TP-DA. The worker does not infer a new route from an incoming message.

The [VoWiFi tests](../../tests_postgres/test_vowifi.py) cover migration, settings, scoped number display, expiry, an authenticated test tunnel, RP-DA and TP-DA. The [inventory tests](../../tests_postgres/test_physical_sim.py) check direct reads, a later report, replacement and permissions. The [browser checks](../../tools/test_noc_browser.mjs) cover the gateway list, manual entry, both states of Force UDP and GoIP form isolation.

Verification used isolated PostgreSQL databases, a synthetic SIP peer and a local HTTPS portal. The offline check against the archived session found one number in both public URI forms and no active number at expiry. No command went to customer equipment.

- `python3 tools/check_dev.py` passed 404 tests and 60 reference checks.
- `python -m unittest -v` passed 283 tests in three isolated PostgreSQL databases. The groups used `test_vowifi test_vowifi_bank`, `test_telegram_sms test_telegram_monitor test_physical_sim test_external_integrations` and `test_foundation test_pcsc_integration test_inventory_jobs test_softsim_integration test_subscription_activity test_slot_restart`.
- `npm ci`, `npm run build:portal`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed, including desktop and mobile Chromium checks.
- `python3 tools/build_openapi.py --check` passed. `uv build --offline --wheel` included the migration, number selection code and portal script.
- `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery. A live restart with the saved option and end-to-end MO SMS acceptance and delivery still require operator testing.

## IMS capture and ESP transport

SIM-04, SSIM-07 and SEC-04. The previous capture for `ims-log-20261222T105620Z.txt` showed outbound UDP-encapsulated ESP. Its filter excluded native ESP. It cannot establish how the ePDG sent replies, or whether the replies reached the host.

Step18 `VowifiSession.java` in `vowifi_ims_java_pure_v2_13_83_step18_bundle.zip` uses the local address and port in the source notification. It switches to port 4500 on receipt of a NAT detection notification. OpenGoIP uses UDP 4500 after IKE_SA_INIT and reads a connected UDP socket. This socket cannot receive native ESP. [RFC 7296 section 2.23](https://www.rfc-editor.org/rfc/rfc7296#section-2.23) permits independent transport choices without a NAT and requires UDP encapsulation when a NAT is detected. Full NAT traversal support also requires reception of both ESP forms.

PR 18 at `6d8c4bd7` proposed a source mismatch on every connection. The [IKE client](../../goipcore/ims/ike.py) keeps the Step18 source by default. The [test option](../VOWIFI_EN.md#collect-a-private-ims-trace) limits the mismatch to one SIM Bank wire ID during a local capture. It preserves the destination and the authentication exchange. The client checks all peer source notifications and both response SPIs. A missing notification has its own result.

The [worker](../../goipcontrol/vowifi_worker.py) sends optional diagnostics over a [nonblocking local socket](../../goipcore/ims/capture.py). The [collector](../../tools/capture_ims.py) checks the service account. The worker checks the root peer and the process ID on the temporary slot file. The local files have no portal download route. The capture does not export private keys or card secrets from memory. It can contain sensitive network data.

The [synthetic tests](../../tests/test_ims_capture.py) check the source and destination, multiple notifications, group negotiation, slot isolation, socket ownership, disconnects, backpressure, packet framing, exact REGISTER bytes and a partial archive after interruption. A local test used PostgreSQL 16.2 with 1001 events, a synthetic registration and a substitute for tcpdump. It verified the archive contents, mode 0600 and cleanup. No operator traffic was sent.

- `python3 tools/check_dev.py` passed 401 offline tests and 60 reference checks.
- `python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 125 PostgreSQL tests.
- `npm ci`, `npm run check:portal`, `npm run test:ui`, `python3 tools/build_openapi.py --check` and `uv build --offline --wheel` passed. The UI test checks the DOM.
- `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery. Operator acceptance still requires an inbound packet on the correct SPI, a challenge and a protected SIP 200 response with a valid lifetime.

## Step18 REGISTER headers

SIM-04, SSIM-07 and SEC-04. Attempt 7 in `ims-log-20261222T100604Z.txt` completed ePDG authentication. The two initial SIP requests had 1191 and 1189 bytes. The worker sent 11 datagrams to each proxy and received no ESP packet in either SIP receive loop. The supplied tcpdump summary counted 22 packets. It gave no direction or payload information. These observations cannot establish the cause of the timeout.

### Comparison with the reference client

The evidence comes from `vowifi_ims_java_pure_v2_13_83_step18_bundle.zip`. See `SipIms.java`, `SipKeepalive.java`, `VowifiSession.java` and lines 28, 31 and 91 in `selftest_v21383_step18.txt`. A static check of `SipIms.class` in `vowifi-ims-pure-java-v2.13.83-step18-java17.jar` confirmed all four format strings.

The [Python registrar](../../goipcore/ims/sip.py) constructs REGISTER for the initial request, synchronization, protected request, refresh and release. It measures the complete message before it selects UDP or TCP.

| Field | Reference and implementation |
|---|---|
| P-Access-Network-Info | TS 24.229 V16.10.0 sections 5.1.1.2 and 7.2A.4.3 specify the WLAN access information and BSSID format. Step18 uses the test value `IEEE-802.11;i-wlan-node-id=020000000001`. The [configuration](../VOWIFI_EN.md#step18-register-settings) accepts an actual unicast BSSID. |
| Via | `SipIms.buildRegister` and `VowifiSession.applySipKeepaliveOffer` use `rport` followed by a bare `keep` by default. [RFC 6223](https://www.rfc-editor.org/rfc/rfc6223) sections 4 and 5 define negotiation and frequency. |
| User-Agent | The compatibility string `OpenAI-VoWiFi-Java-TestUE/2.13.83` comes from `SipIms.UA`. The standards do not prescribe this product string. |
| Security-Client | TS 33.203 V16.1.0 Annex H requires ten decimal digits for each SPI. Both offers follow `SipIms.spi10`. Leading zeros affect only the text. The worker preserves the negotiated values in Security-Verify. |

The [keep-alive state](../../goipcore/ims/sip_keepalive.py) starts only after a matching protected 200 response with a numeric Via parameter. A nonzero value sets the interval range to 80–100 percent of the recommendation. For zero, Step18 uses a positive Flow-Timer or the defaults from RFC 5626 section 4.4. A refresh ends the previous agreement. The client sends probes only on the protected registration flow. A timeout ends the flow without a new card operation. This preserves the worker policy for unknown outcomes.

The [synthetic peer](../../tests/test_ims.py) uses a short challenge for UDP and a challenge with `qop=auth` for TCP. The [SIP tests](../../tests/test_ims_sip.py) check both offers, the four headers, the transport boundary, renegotiation, split TCP replies and the STUN transaction. The [settings tests](../../tests_postgres/test_foundation.py) check the defaults, override order and invalid BSSIDs. A live test must still confirm a SIP challenge and protected 200 with a valid lifetime.

### REGISTER header checks

- `python3 tools/check_dev.py` passed 392 offline tests and 60 reference checks.
- `python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 125 tests on PostgreSQL 16.2.
- `npm ci`, `npm run check:portal` and `npm run test:ui` passed. The UI test checks the DOM.
- `python3 tools/build_openapi.py --check` and `uv build --offline --wheel` passed. The wheel contains the keep-alive module.
- `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` check the delivery files. These checks do not confirm registration with a live operator.

## Initial IMS REGISTER

SIM-04, SSIM-07 and SEC-04. The supplied `ims-log-20261222T093040Z.txt` showed EAP Success, final AUTH verification and an ESP tunnel. The initial REGISTER contained 1187 SIP bytes. The worker received no ESP packet during the transaction and recorded no UDP retransmission. The earlier packet builder split this request into two inner IPv4 fragments of 1140 and 95 bytes. The trace cannot establish the cause of the missing response.

### Transport and proxy selection

- The Step18 v2.13.83 JAR and source use `VowifiSession.exchangeInnerUdp` and `Ipv4Udp.build` for the first REGISTER. The [packet builder](../../goipcore/ims/esp.py) now sets DF on one inner IPv4 datagram for an initial UDP REGISTER. A request with 1187 SIP bytes produces a 1215-byte inner packet.
- [RFC 3261](https://www.rfc-editor.org/rfc/rfc3261) sections 17.1.2.2 and 18.1.1 define the timers and transport selection. The [registrar](../../goipcore/ims/sip.py) uses the Step18 timer values in [the operator guide](../VOWIFI_EN.md#check-the-protected-register-response). Each UDP retransmission retains the original SIP bytes and ports. The tunnel assigns a new ESP sequence number. A provisional response does not extend Timer F.
- TS 24.229 V16.10.0 section 4.2A applies to the first REGISTER too. Above 1300 SIP bytes, the worker uses TCP inside the tunnel. This differs from the Java initial UDP method. The connection ends before the worker uses the IMS security associations.
- TS 24.229 sections 5.1.1.2 and R.2.2.1 and Step18 `pcscfCandidates` and `imsRegisterAuto` guide proxy selection. The [IKE client](../../goipcore/ims/ike.py) keeps distinct IPv4 addresses from the authenticated CFG_REPLY in order. The traffic selectors must permit each address. The worker does not use external or ISIM fallback addresses.
- Only Timer F expiry on the first transaction permits a new proxy. Each address is eligible once in the current tunnel. The worker clears incomplete fragments, preserves ESP state and starts a new SIP transaction. It retains no address exclusion list across tunnels. A SIP rejection or a timeout after the challenge cannot repeat IMS AKA through another proxy.
- The [line details](../../goipcontrol/vowifi_worker.py) show the selected proxy first. The [log](../../goipcore/ims/diagnostics.py) records sizes, DF, outgoing fragment counts and retransmissions. It excludes SIP headers, identities and packet contents.

### Initial registration checks

The [synthetic P-CSCF tests](../../tests/test_ims_sip.py) cover the 1187-byte request, a lost challenge, timer intervals, delayed replies, address exhaustion, traffic selectors and the 1300-byte boundary. The [PostgreSQL test](../../tests_postgres/test_vowifi.py) checks the selected address, TXT and JSON counters, and the number of card operations. Operator acceptance still requires a live protected 200 response with a valid lifetime.

- `python3 tools/check_dev.py` passed 384 offline tests and 60 reference checks.
- `python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 124 tests on isolated PostgreSQL 16.2.
- `npm ci`, `npm run check:portal`, `npm run test:ui` and `python3 tools/build_openapi.py --check` passed. The UI test covered 20 sections and 14 dialogs in the DOM.
- `uv build --offline --wheel` produced a wheel with all six changed modules. Their contents matched the source files. This change requires no migration or API change.

## IMS equipment identity

SIM-04, SSIM-07, SEC-04 and UI-02. The operator trace showed two IKE_AUTH rejections with Notify 24. The third profile received IDr, Notify 41101 and EAP. The old worker treated the notification as fatal. Its diagnostic omitted the EAP method and the requested identity type. The trace alone cannot identify the type or prove whether the operator would have accepted the registration.

### Standards and Step18 evidence

- 3GPP TS 24.302 V16.4.0 sections 7.2.6, 7.4.5 and 8.2.9.2 define the request, its three data octets and the response. Notify 41101 is outside the error range in [RFC 7296 section 3.10.1](https://www.rfc-editor.org/rfc/rfc7296#section-3.10.1). An empty SPI makes the protocol ID immaterial. A valid terminal [EAP Failure](https://www.rfc-editor.org/rfc/rfc3748#section-4.2) takes precedence. There is no identity recovery after Failure.
- The Step18 v2.13.83 JAR and supplied self-test report matched their release checksums. The report records passes for early Failure, IMEISV encoding, SIP instance formatting and mandatory final AUTH. The codec test alone does not exercise a live exchange. The compiled session and the matching sources (`VowifiSession.establishEapAndChild`, `IkeV2.parseDeviceIdentityNotify`, `MainApp` and `SipIms.gsmaImeiUrn`) establish the order used here. The application does not include the Java test identity.
- The [IKE worker](../../goipcore/ims/ike.py) retains the request on the current SA. It appends DEVICE_IDENTITY after EAP only when the SIM and the Challenge MAC have authenticated the network. A pure Identity round can still end the profile on a matching EAP Failure. A later Challenge failure cannot select another profile. The final responder AUTH remains mandatory. An established tunnel can receive a new request in an authenticated INFORMATIONAL exchange.
- Two details follow the specifications where the Java helpers differ. Section 7.2.6 uses the available equipment identity type even if the request names the other type. The Java helper requires a type match. TS 23.003 V16.7.0 section 6.2.1 requires a transmitted IMEI spare of zero. The Java codec packs the last input digit directly. The [codec](../../goipcore/ims/equipment.py) preserves both software version digits in IMEISV. The [registrar](../../goipcore/ims/sip.py) uses TAC, serial and a zero spare in the IMEI URN in REGISTER and reg-event SUBSCRIBE, consistent with TS 24.229 and [RFC 7254 section 4.2.3](https://www.rfc-editor.org/rfc/rfc7254#section-4.2.3).

### Storage and validation

[Migration 094](../../goipcontrol/migrations/094_ims_equipment.sql) leaves existing assignments unset. The [administrator API](../../goipcontrol/vowifi.py) authenticates the ciphertext against the line ID. A keyed fingerprint protects idempotent writes. The list and details show only the saved type. Logs exclude equipment numbers. Release removes the value. [Operator instructions](../VOWIFI_EN.md#set-the-equipment-identity) cover setup and removal.

The [synthetic ePDG](../../tests/test_ims.py) checks framing, both identity types, AKA and AKA prime, deferred Identity, malformed requests, terminal Failure, invalid MAC, strict mode, a duplicate INFORMATIONAL request and the SIP instance parameter. The [PostgreSQL test](../../tests_postgres/test_vowifi.py) reproduces the two rejections and the third profile with a synthetic IMEISV request and Challenge. The test checks the encrypted database value, verified final AUTH, SIP registration, UI projections and TXT redaction. Operator acceptance and physical card timing remain unverified.

### Equipment identity verification

UI-02 and SEC-04. The [assignment and settings forms](../../portal/app.js) label the input **IMEI or IMEISV (VoWiFi only)** and explain that the GoIP modem keeps its own IMEI. The [browser test](../../tools/test_noc_browser.mjs) fills the field before switching to a physical GoIP line. It checks that the field is hidden, disabled and absent from the submitted form data. The label also appears in the settings dialog at 390 pixels. This clarification leaves the database, modem and IMS protocol behavior unchanged.

- `python tools/check_dev.py` passed 378 offline tests and 60 reference checks.
- `python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 123 PostgreSQL tests, including the upgrade from schema 93. The equipment lifecycle test also passed with two initial Notify 24 responses and the third profile on group 14.
- After `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. Chromium exercised initial entry, replacement, removal controls, the waiting assignment and the line settings on a narrow screen.
- `python tools/build_openapi.py --check` and `python tools/repository_checks.py --verify-manifest` passed. The wheel built with `uv build --offline --wheel` includes the migration, the equipment codec and the portal.

## Renew a TCP slot on bank traffic

SIM-01, SIM-06, SIM-07, COMP-P0-01, COMP-P0-04 and SEC-04. This change supersedes the separate TCP response cutoff in [the earlier timing report](#separate-card-responses-from-bank-keepalives). It uses the existing schema. See [operator checks](../REMOTE_SIM_REGISTRATION_EN.md#check-the-sim-bank-response).

### Connection and response timers

- In SMB Scheduler 1.21, [client_create](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805d891_client_create.c) sets the TCP client timer to 35,000 ms. Both [handle_keep_alive](../../research/implementation_spec/evidence/server/08059057_handle_keep_alive.c) and [handle_msg](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805af3e_handle_msg.c) restart the timer for the sending client.
- In the [listener](../../goipcontrol/remote_sim_listener.py) and [relay](../../goipcontrol/native_sim_relay.py), authenticated traffic on the current bank TCP or encrypted TCP session renews that slot's idle timer. A rejected frame, a TCP acknowledgment, a gateway packet or another slot cannot renew it. The [request clock](../../goipcontrol/card_timing.py) continues through A1 and A201. If the connection expires with an overdue request, the listener retains the reason, elapsed wait and available TCP delivery evidence.
- The G610 fixed-sequence guard still suppresses duplicate A50 messages. If the ATR remains pending for at least 35 seconds and the gateway starts and completes a new A200/A201 exchange, the next explicit A50 can begin a new cycle. A new reset after an overdue TCP exchange requires a valid ATR. The relay discards a late status fragment at this boundary. It cannot identify the original transaction of a structurally valid late ATR on the same connection. No server timer generates an A50 or replays an APDU.
- The UDP response limit, the 60-second gateway idle timer, the delay after C91 with flag 0, free-slot reads and IMS card operations keep their previous policies.

### Field comparison and verification

The two overlapping captures on revision `f5e0534` contained four distinct slot response timeouts. In a local timing replay, the first pending fragments were 35.332, 35.984, 36.431 and 36.779 seconds old. The last slot updates were only 5.793, 6.017, 2.502 and 15.033 seconds old. The replay used simulated A1 messages at the observed check-in times. The old relay closed all four sessions. The new relay kept all four open and expired them after a simulated 35 seconds of bank silence. No subscriber data was required.

The [PostgreSQL and socket tests](../../tests_postgres/test_remote_sim_registration.py) cover G610 and M26, a late reply on the same connection, a fresh reset, an old status fragment, rejected A1, idle expiry, TCP delivery and reconnection. These checks do not establish that the physical card will answer. If only A1 continues, the slot can stay connected while the line waits. On equipment, compare the next A0 or A50 and the GSM report with the current wait and slot session.

- `python tools/check_dev.py` passed 373 offline tests and 60 reference checks.
- `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_remote_sim_registration test_slot_restart test_vowifi_bank test_foundation` passed 90 tests. A second run with `test_physical_sim test_simbank test_softsim_integration test_sim_control` passed 49 tests. The final focused run also passed the rejected A1, partial header and late reply cases.
- `python tools/build_openapi.py --check` and `uv build --wheel --offline` passed. The wheel contains the updated listener, relay and timing module.

## IMS group negotiation and slot reconnection

SIM-04, SIM-06, SIM-07, SSIM-07, SEC-04 and UI-02. The field TXT contained two separate failure stages. A SIM Bank reset timed out before the card returned an ATR. In another exchange the ePDG sent Notify 17 during IKE_SA_INIT. The old log did not retain the requested group or the other payload types. It cannot establish the exact response format or an authentication failure.

### Step18 and IKEv2

- The supplied Step18 Java 17 v2.13.83 JAR matched its release checksum (SHA-256 `102d7cbe164656bb5b6da30fb962910d7133653629401496f2da7e7f82de3da2`). In the compiled `VowifiSession` and the matching source at lines 395–414, a missing SA, KE or nonce starts a search for the first error or COOKIE among all notifications. `IkeV2.parseInvalidKePreferredDh` reads a two-byte group. A change to group 2 or 14 can start a fresh IKE SA with a different proposal set. This comparison used static inspection only.
- [RFC 7296 section 1.2](https://www.rfc-editor.org/rfc/rfc7296#section-1.2) requires the corrected key exchange and the full set of acceptable suites. [Section 2.6.1](https://www.rfc-editor.org/rfc/rfc7296#section-2.6.1) describes a cookie change after a group change. [Section 3.10](https://www.rfc-editor.org/rfc/rfc7296#section-3.10) requires the receiver to ignore the Protocol ID when there is no SPI. [Section 3.12](https://www.rfc-editor.org/rfc/rfc7296#section-3.12) covers Vendor IDs. [RFC 8247 section 2.4](https://www.rfc-editor.org/rfc/rfc8247#section-2.4) specifies MUST for group 14 and SHOULD NOT for group 2.
- The [initiator](../../goipcore/ims/ike.py) keeps the initiator SPI, nonce, endpoint and full proposal. It starts with group 19 and can switch to each other offered group (20 or 14) once. It accepts one cookie challenge per group. It stops on conflicting actions, malformed data or a repeated or unsupported group. No retry at this stage sends an AKA challenge to the SIM or a SIP REGISTER. The [trace](../../goipcore/ims/diagnostics.py) records the groups, payload order, Notify code, Protocol ID and lengths. It omits the raw packet, cookie and SPI.

### SIM Bank and operator evidence

Step18 uses the Java smart card interface in `UiccService.connect` and `readProfile` (lines 79 and 120). After a successful reader connection, an ATR validation warning is diagnostic. The client can read EF_IMSI and EF_AD from the card. This path has no Remote SIM slot or TCP acknowledgement. The 12-second response limit belongs to the [OpenGoIP bank adapter](../../goipcontrol/vowifi_bank.py). In the field log the next reset succeeded in 1,696 ms. The bank IMSI matched the assignment and differed from the USIM. This difference alone cannot explain Notify 17, which preceded the subscriber authentication exchange.

The [IMS worker](../../goipcontrol/vowifi_worker.py) records slot state, TCP acknowledgement evidence and elapsed time since the last slot traffic on a reset timeout. [Migration 093](../../goipcontrol/migrations/093_ims_atr_reconnect.sql) links this event to the slot generation. The [listener](../../goipcontrol/remote_sim_listener.py) reports the next authenticated session for that slot once if the failed run is still current. The event leaves IMS in the failed state. A TCP acknowledgement cannot confirm an ATR.

The [administrator log](../../goipcontrol/vowifi.py) compares the assignment, bank and USIM identities and shows home operator, country and PLMN for each available source. Only identical subscriber numbers share the confirmed USIM prefix. The TXT export omits the numbers. See the [operator checks](../VOWIFI_EN.md#check-an-ike_sa_init-reply).

### Verification

- `python tools/check_dev.py` passed 373 offline tests and 60 reference checks. [IKE tests](../../tests/test_ims.py) cover accompanying payloads, conflicting and malformed replies, repeated groups and cookie changes.
- `python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_remote_sim_registration test_slot_restart` passed 187 tests with PostgreSQL 16. [IMS integration tests](../../tests_postgres/test_vowifi.py) cover the upgrade from schema 92, group 14 with a synthetic ePDG, source-specific IMSIs and authenticated slot recovery. [Bank tests](../../tests_postgres/test_vowifi_bank.py) check reset timeout evidence.
- `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser`, `python tools/build_openapi.py --check` and `uv build --wheel --offline` passed. Checks included the [desktop and mobile log in Chromium](../../tools/test_noc_browser.mjs), 166 API paths and the migration in the wheel.
- Live SIM Bank recovery and operator registration remain unverified. For an authorized test, compare the requested and next offered groups, the selected group, IKE_AUTH and the final registration result in a new log.

## Shared gateway monitoring login

INV-01, REM-01, FUNC-06, SEC-04, SEC-07 and UI-02. [Deployment instructions](../NATIVE_DEPLOYMENT_EN.md#monitor-simtest)

- [Migration 092](../../goipcontrol/migrations/092_gateway_monitor_login.sql) keeps the existing credentials and activation permissions. The [gateway settings endpoint](../../goipcontrol/gateway_uptime.py) saves the switch and optional login change in one administrator transaction. When the administrator links the checks, the [SIMTEST settings](../../goipcontrol/simtest.py) reference the same RADMIN generation and login nonce. The linked row contains no second encrypted password. Login changes invalidate earlier checks. Removing the shared login stops linked checks. The bank retains its own settings.
- The [gateway form](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/simtest_content.html) renders the selected state. The [page header](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/frame.html) includes a separate Linux uptime counter. The supplied GHSFVT-1.1-68-2 example has a checked input and a counter of 608.98 seconds. Its dynamic.js has no SIMTEST timer or submission handler. The [worker](../../goipcontrol/simtest_worker.py) checks the serial number and firmware before it uses either reading. A missing counter leaves the status check on its normal schedule. Uptime cannot establish the remaining SIMTEST time.
- [Loopback tests](../../tests_postgres/test_simtest.py) cover the checked gateway form with a synthetic identity, a missing counter, a mismatched identity, an upgrade with separate logins, login replacement, rollback, access control and removal. [Browser tests](../../tools/test_noc_browser.mjs) cover the initial switch state, a switch change without credentials, partial input and an explicit login change. The tests use local fixtures. Device permissions for the status page and SIMTEST page can differ.

Local checks passed. `python3 tools/check_dev.py` ran 370 offline tests and 60 reference tests. `PYTHONPATH=tests_postgres:tests:. python3 -m unittest -v test_simtest test_gateway_uptime test_native_remote_web test_foundation test_device_setup test_remote_lab` ran 46 PostgreSQL and loopback tests. `python3 tools/build_openapi.py --check`, `npm ci --offline`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. A second Chromium check of the gateway dialog verified the reboot history contrast on hover after the CSS change. Verification on real equipment is pending.

## Separate card responses from bank keepalives

SIM-01, SIM-06, SIM-07, COMP-P0-01, COMP-P0-04, UI-02 and REM-01. In the 21 December field log, five of nine M26 resets had a recorded bank response. Three gaps to the next reset lasted about 86 to 101 seconds. A200 and A201 traffic continued. This evidence does not establish a radio fault or the cause of the bank silence.

- The original scheduler has separate [keepalive](../../research/implementation_spec/evidence/server/08059057_handle_keep_alive.c) and [message forwarding](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805af3e_handle_msg.c) paths. Its 35 s TCP client expiry measures traffic. The independent 35 s limit on unanswered requests is an OpenGoIP safeguard. The [GoIP firmware](../../research/firmware_analysis/results/g1_smb_module/annotated/0000e9b4_FUN_0000e9b4.c) has a separate timer near 50 s. No timer establishes a successful GSM login.
- The [relay](../../goipcontrol/native_sim_relay.py) measures time from the first outstanding physical A50 or A0. A1, identity reports, A200 and A201 cannot restart that wait. Additional outgoing fragments cannot extend it. An explicit reset starts a new card exchange. Another reset during the ATR wait keeps the original deadline. The G610 repeat checks stay specific to that profile. M26 forwards the gateway request without generating repeats. The server closes only the affected slot session at expiry. It cannot replay an uncertain authentication.
- [Relay timing](../../goipcontrol/card_timing.py) uses a monotonic clock. [Migration 091](../../goipcontrol/migrations/091_card_timing.sql) stores the latest timing snapshot and one timeout. Session and assignment checks fence the writes. A new session clears the live wait. Only the same assignment and slot can retain a previous timeout. [Line diagnostics](../../goipcontrol/card_diagnostics.py) and [slot diagnostics](../../portal/inventory.py) require operator access. The timeout details require administrator access. The 24-event window stores gaps and reply intervals. Background persistence can omit intermediate events on a busy route.
- The passive T=0 observer starts after a recognized ATR on the two Long Command profiles. It follows known command lengths, procedure bytes and split status words. It retains at most four header bytes between frames. It discards the body and stops on ambiguous framing. The observed authentication header can identify a request. It cannot establish the result. The observer has no dispatch or retry authority.
- On the SMBT32 [form](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/simtest_content.html), the checked attribute supplies the SIMTEST state. The warning list describes individual slots. The [configuration definition](../../research/firmware_analysis/extracted/smb_app_lzma/etc/syscfg/user.def) declares a Boolean. In the [BASE-1.01-11 configuration service](../../research/firmware_analysis/extracted/smb_base_lzma/sbin/svcd), the Boolean setter at 0xf2c0 compares the current and requested values. Equal values skip the change flag. The apply routine at 0x1076c collects changed keys. The service reload at 0xd0f0 checks that list. The [bank process](../../research/firmware_analysis/results/smb_sim/annotated/0000c734_FUN_0000c734.c) starts a 7,200,000 ms timer. Its callback at 0xc6d0 clears the setting. Saving an unchanged selection has no independent timer renewal in this path. This is static evidence. Other configuration changes and a service restart can affect the timer.
- The [SIMTEST worker](../../goipcontrol/simtest_worker.py) checks more often near a known expiry. It still requires two off readings for automatic activation. A recorded pending reply defers activation. The worker does not infer a state change from the estimated end time.

### Verification of card response timing

[Relay tests](../../tests_postgres/test_remote_sim_registration.py) cover repeated A50, A1 during a lost response, interleaved type messages, line and slot visibility, and reconnect without replay. [Trace tests](../../tests/test_card_transport.py) cover fragment boundaries, hidden data and ambiguous input. [SIMTEST tests](../../tests_postgres/test_simtest.py) cover the bank form and expiry. [Chromium checks](../../tools/test_noc_browser.mjs) cover frame times, a delayed response and a past ATR timeout.

Local checks passed. `python3 tools/check_dev.py` ran 370 offline tests and 60 reference tests. `PYTHONPATH=tests_postgres:tests:. python3 -m unittest -v test_remote_sim_registration test_slot_restart test_simbank test_sim_control test_foundation test_physical_sim test_vowifi_bank test_simtest test_line_restart test_native_remote_web` passed 146 PostgreSQL and loopback tests. Five targeted relay checks also passed after the passive decoder update. `python3 tools/build_openapi.py --check`, `npm ci --offline`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed.

No live equipment, carrier or VPS participated in these checks. After deployment, compare reset requests, replies and TCP delivery on both lines. Check GSM registration separately. Verify expiry and service continuity on the installed bank build.

## Monitor the device SIMTEST form

INV-01, REM-01, FUNC-06, SEC-04, SEC-07 and UI-02. [Deployment instructions](../NATIVE_DEPLOYMENT_EN.md#monitor-simtest)

* The [GoIP form](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/simtest_content.html) and the [bank form](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/simtest_content.html) display the current TEST_CNSIM value. The [gateway process](../../research/firmware_analysis/results/g1_ata/annotated/0002cca8_FUN_0002cca8.c) and [bank process](../../research/firmware_analysis/results/smb_sim/annotated/0000c734_FUN_0000c734.c) set expiry timers of 1,800,000 and 7,200,000 ms respectively. The timer handlers clear the setting. The service configurations for the [gateway](../../research/firmware_analysis/extracted/goip1_root/usr/etc/svc.conf) and [bank](../../research/firmware_analysis/extracted/smb_app_lzma/etc/svc.conf) list the setting for reload. Service continuity during a change needs a hardware test.
* The gateway application evaluates [SIM identity](../../research/firmware_analysis/results/g1_ata/annotated/000176e8_FUN_000176e8.c) and the [serving network](../../research/firmware_analysis/results/g1_ata/annotated/00026250_FUN_00026250.c). The [bank process](../../research/firmware_analysis/results/smb_sim/annotated/0000d420_FUN_0000d420.c) has its own check. In the reviewed GHSFVT builds, CIMI and COPS provide identity and operator information. CLCK with facility SC concerns the SIM PIN. [QLOCKF](../../research/firmware_analysis/results/g1_ata/annotated/0000dae0_FUN_0000dae0.c) concerns frequency selection. The review found no AT command for a permanent change to this regional policy. It cannot exclude a separate modem lock. A selected checkbox alone cannot prove registration or card availability.
* [Migration 090](../../goipcontrol/migrations/090_device_simtest.sql) associates a separate encrypted login with one RADMIN generation. The [administrator API](../../goipcontrol/simtest.py) binds it to the firmware and serial number. The [worker](../../goipcontrol/simtest_worker.py) uses the native RADMIN broker. A valid form and matching identity are necessary for activation. The bank requires a separate status read before submission. No arbitrary URL, AT command or card command is available through this API.
* The worker normally polls every 60 seconds. In the last estimated minute it polls every 15 seconds. Only two off readings 4 to 30 seconds apart can authorize submission. A busy device must pass new checks. The worker records the attempt before transmission. After a lost response or worker restart, only a new read can confirm activation. A negative result pauses automatic activation until the administrator turns it off and on. The [portal](../../portal/app.js) shows the observation, estimate, last attempt and confirmed activations separately.

Local checks used Python 3.12 and PostgreSQL. `PYTHONPATH=tests_postgres:. python3 -m unittest -v test_simtest` passed eight [tests](../../tests_postgres/test_simtest.py). They covered migration from 89, login removal, read-only operation, permissions, policy changes, a busy device, unknown results and loopback RADMIN exchanges for both device types. The related suites for uptime, restarts, native web access, device setup, registration, foundation and Telegram monitoring passed 144 tests. Static template checks used both checkbox states and example identity fields for GHSFVT-1.1-68-2, -9, -10, -11 and SMBT32-1.01-4-10. The [Chromium checks](../../tools/test_noc_browser.mjs) use a simulated device. They check the initial switch state, track contrast, request fields and updated table entry at desktop and mobile widths. No live gateway, SIM bank or VPS participated. Verify the form and expiry on each installed build before relying on automation.

## Recovery of a physical Remote SIM path

SIM-01, SIM-06, SIM-07, COMP-P0-01, COMP-P0-04 and UI-02. In the field log the bank path returned about 23 seconds after the loss report. OpenGoIP had already sent C90. A module logout followed C90 by about 0.3 seconds. This sequence does not establish the cause of other registration losses.

- The original [client expiry handler](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805bd95_cli_expiry.c) sends C91 with flag 0. The [keepalive handler](../../research/implementation_spec/evidence/server/08059057_handle_keep_alive.c) can send C90. The [GoIP callback](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c8b4_FUN_0000c8b4.c) uses C90 for `MNOBND`. The [relay](../../goipcontrol/native_sim_relay.py) keeps C91 immediate. OpenGoIP adds a 35-second delay before C90 to allow reconnection. A1 or A3 initiates a new route check. The session, device credentials and assignment generation must still match. A new route cancels the pending control.
- The [startup script](../../research/firmware_analysis/extracted/goip1_root/usr/bin/start_smb) sets the 50-second timer. See the [A0 transmitter](../../research/firmware_analysis/results/g1_smb_module/annotated/0000ac50_FUN_0000ac50.c) and [timer handler](../../research/firmware_analysis/results/g1_smb_module/annotated/0000e66c_FUN_0000e66c.c). The previous log recorded only the first command and reply. The relay now measures the time since the latest card data in each direction at A200 and A50. The [connection log](../../goipcontrol/device_connections.py) saves two intervals in milliseconds. It does not save additional payloads. An A200 near 50 seconds is a diagnostic indication only.
- The [SMBT32 report sequence](../REMOTE_SIM_REGISTRATION_EN.md#identify-an-idle-smbt32-slot) can supply only A76 on a new connection. Scheduler accepts A76 and A77 separately. OpenGoIP retains a limited fallback for idle slots. The [reader](../../goipcontrol/slot_identity.py) waits for sufficient time before idle expiry and uses new reports to skip file commands. It checks the current socket, claim and ownership. An explicit identification request still reads both files.
- [Migration 089](../../goipcontrol/migrations/089_sim_exchange_diagnostics.sql) keeps the reset or card command timeout across disconnects. It restores an old generic note only for a single matching close within 60 seconds of the read start. It preserves the recovery limit. The [portal](../../portal/app.js) shows the stage and available transport evidence. The offline view omits card identifiers.

### Local verification of physical path recovery

[Remote SIM tests](../../tests_postgres/test_remote_sim_registration.py) cover short and long outages, stale sessions and generations, explicit release, plain and encrypted M26 sessions, and event order. [Slot tests](../../tests_postgres/test_slot_restart.py) cover report order, heartbeat delay, lost ATR, lost file reply, and the recovery limit. Test data came from local fixtures. No VPS, operator or equipment tests ran. The cause of the initial bank silence and the effect on live GSM registration remain unverified.

Local checks passed. `python3 tools/check_dev.py` ran 367 offline tests and 60 reference checks. The PostgreSQL 17 checks covered 93 tests across `test_remote_sim_registration`, `test_slot_restart`, `test_simbank`, `test_sim_control` and `test_vowifi_bank`. The test runs used `PYTHONPATH=tests_postgres:tests:. python -m unittest -v` with these modules and individual cases. `python3 tools/build_openapi.py --check` verified the API contract. `npm ci --offline --ignore-scripts`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. The UI tests checked the DOM only.

## PPTP account list and client encryption settings

UI-02, UI-03 and DIST-05. The [portal](../../portal/app.js) lists up to 20 PPTP accounts on each page. Search covers device names, usernames, addresses and connection states. Select a row or **Open** to see one account in the portal dialog. Status updates keep the selected device ID. The [layout](../../portal/style.css) keeps the device, connection state and action visible on narrow screens. The dialog includes the NTP time, session details, refusal reason and controls for that device.

The operator's report showed three online devices and a separate refusal from a different source address. The [account lookup](../../goipcontrol/pptp_ppp.py) denied that attempt because the username did not match an account. The [listener](../../goipcontrol/pptp_server.py) omits unknown usernames from the log. This record cannot identify the caller or establish intent.

The [GoIP startup script](../../research/firmware_analysis/extracted/goip1_root/usr/bin/start_pptp) and [bank startup script](../../research/firmware_analysis/extracted/smb_base_lzma/bin/start_pptp) supply the destination and credentials to the client. Neither passes a key length. Static inspection of the CCP options gave these results.

- The GHSFVT-1.1-68-2 and GHSFVT-1.1-68-9 copies of [pptpcd](../../research/firmware_analysis/extracted/goip1_root/usr/bin/pptpcd) have the same SHA-256 digest. CCP initialization at `0xECA4` enables the 40-bit option in the requested and allowed settings. It leaves 56 and 128 bits disabled. The option writer at `0xF504` and the labels at `0x11494` identify the three flags.
- The SMBT32-1.01-4-10 [client](../../research/firmware_analysis/extracted/smb_base_lzma/bin/pptpcd) uses the same settings. The corresponding addresses are `0xEBFC`, `0xF45C` and `0x113EC`.
- The [previous G610 capture](#negotiate-40-bit-mppe-for-goip) shows the server proposing 128 bits and the gateway requesting 40 bits. All three reported sessions used 40 bits. The card describes the negotiated session. This change leaves server policy and credentials unchanged. Other firmware builds can have different settings.

Local checks passed.

- `python3 tools/check_dev.py` ran 367 offline tests and 60 reference checks. `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_pptp_ntp test_native_pptp test_pptp` ran 57 tests with PostgreSQL 17. `python tools/build_openapi.py --check` verified the existing API.
- `npm ci --offline --ignore-scripts`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. The [PPTP fixture](../../tools/smoke_english_ui.mjs) covers search, paging, a pending account, session updates, separate refusals, revocation and restoration.
- Chromium displayed 240 simulated accounts at viewport widths of 320, 390, 768, 1280, 1440 and 1600 pixels. Keyboard and pointer selection opened the correct card. The table and dialog fit at all six widths.

No live VPS or equipment tests ran. The available evidence does not include separate CCP captures for the M26 or the SIM Bank.

## Time service for PPTP devices

DIST-05, OPS-03, OPS-05 and UI-02. The operator reported a connected SIM Bank with a date in 1970. Both the [SMBT32](../../research/firmware_analysis/extracted/smb_base_lzma/bin/start_ntp) and [GoIP](../../research/firmware_analysis/extracted/goip1_root/bin/start_ntp) startup scripts use the configured time server, a local UDP port of 3900 and an interval of 1800 seconds. The observation alone does not establish a DNS failure.

The [PPP service](../../goipcontrol/pptp_ppp.py) opens one [NTP socket](../../goipcontrol/pptp_ntp.py) per authenticated interface on 10.243.84.1 UDP 123. A failed bind leaves the VPN available. The [controller](../../deploy/native/opengoip-pptp) samples the VPS synchronization state with `timedatectl`. The time server answers basic client requests only with recent confirmation. It leaves the host synchronization service and clock settings unchanged. The [firewall check](../../deploy/native/opengoip-firewall-check) checks the authenticated peer rule, the fallback drop rule and [host input rules](../../deploy/native/opengoip-ports). No public port or internet forwarding was added.

The [administrator API](../../goipcontrol/pptp_api.py) and [portal](../../portal/app.js) report the clock state and the last request per device. The listener retains that time across a tunnel reconnect until the service stops. A timestamp confirms receipt only. See the [device settings](../NATIVE_DEPLOYMENT_EN.md#set-the-time-on-pptp-devices).

Local checks passed.

- `python3 tools/check_dev.py` ran 367 offline tests and 60 protocol reference checks. `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_pptp_ntp test_native_pptp test_native_firewall test_device_networks test_pptp` ran 72 tests, including PostgreSQL 17. The [time tests](../../tests/test_pptp_ntp.py) cover client packet validation, timestamps, rate limits, clock status and bind errors. The [host tests](../../tests_postgres/test_pptp.py) cover the expiry of a clock check, API permissions and the device records.
- `bash tools/check_pptp_systemd.sh` passed in an isolated Debian 13 container. `bash -n deploy/install-native.sh`, `bash -n deploy/native/opengoip-ports` and `python tools/build_openapi.py --check` passed.
- Isolated Linux tests used virtual interfaces, a default drop policy, simulated systemd state and a simulated clock check. NTP v3 and v4 requests from UDP 3900 on separate interfaces received 48-byte replies from 10.243.84.1 UDP 123. The tests verified origin timestamps and separate request records. Traffic outside the tunnel and invalid modes got no response. A valid request with an unsynchronized clock updated only its device record. `python3 -I /usr/local/libexec/opengoip-firewall-check` restored each deleted NTP rule and retained the active peer. Direct and VPN Remote SIM traffic still reached UDP 56011 and 56211. UFW added and removed the scoped rule. The [firewall tests](../../tests/test_native_firewall.py) used command fixtures for firewalld.
- `npm ci --offline --ignore-scripts`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. The [portal test](../../tools/smoke_english_ui.mjs) checked the transition from no requests to a timestamp, a paused clock and a disconnected tunnel. Chromium rendered the cards without horizontal overflow at six widths from 320 to 1600 pixels.

Live device clock adjustment, the production VPS clock and service restart, and a running firewalld daemon remain unverified.

## PPTP device cards

UI-02, UI-03, OPS-05 and DIST-05. The operator reported two connected gateways and a disconnected SIM Bank behind one router. The bank connected after a restart. The previous account table could not show the connection time, MPPE strength or a refused sign-in.

The [PPP listener](../../goipcontrol/pptp_ppp.py) records the opening time after the IPv4 tunnel opens. It reads the negotiated MPPE option for each direction and records the end time on close. It keeps one session and one refusal per account since startup. A new refusal preserves the established session. A unique case mismatch identifies the affected account for diagnostics only. Authentication still requires an exact match. Other unmatched attempts share one separate record. The [server](../../goipcontrol/pptp_server.py) omits unknown login text from the journal.

The [host controller](../../deploy/native/opengoip-pptp) validates the runtime file and filters records by device ID. The [administrator API](../../goipcontrol/pptp_api.py) returns only the documented fields. The [portal](../../portal/app.js) uses the tunnel interface for the connection state and the VPS clock for the duration. See the [operator instructions](../NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn).

Local checks passed.

- `python3 tools/check_dev.py` ran 361 offline tests, 60 protocol reference tests and the portal syntax check.
- `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_native_pptp test_pptp` ran 30 [native tests](../../tests/test_native_pptp.py) and 21 [PostgreSQL tests](../../tests_postgres/test_pptp.py). Coverage includes a shared NAT address, disconnection, passwords, invalid and ambiguous logins, different MPPE strengths, malformed files, restricted fields and administrator permissions.
- `python tools/build_openapi.py --check` verified the [API contract](../openapi.json) for both PPTP status responses.
- After `npm ci --ignore-scripts`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. The [DOM test](../../tools/smoke_english_ui.mjs) checked the account cards. A local Chromium test with simulated status responses found no horizontal overflow at widths of 320, 390, 768, 1280, 1440 and 1600 pixels.

No live VPS or device participated in these tests. The first upgrade restarts the listener and clears the runtime records. Verify reconnection and compare the reported MPPE settings with live equipment after the upgrade. A connection that ends before the client sends its username cannot identify an account.

## Restore the host firewall for direct and PPTP connections

DIST-05, SIM-01, SIM-04 and COMP-P0-03/07. The operator reported two active UDP sockets on the previous build. The host had two OpenGoIP input chains with an accept policy and no general input filter. The rule that drops tunnel source addresses outside a tunnel had zero matches. The listener had rejected TCP registrations for a signature mismatch. The operator confirmed that the bank worked again after the Remote SIM passwords matched.

The [native installer](../../deploy/install-native.sh) starts the [firewall check](../../deploy/native/opengoip-firewall-check) even when the update keeps the existing VPN. The [timer](../../deploy/native/opengoip-firewall-check.timer) repeats the check approximately once a minute. The checker uses the existing [port helper](../../deploy/native/opengoip-ports) for native rules and the [PPTP controller](../../deploy/native/opengoip-pptp) for an active VPN. It checks the result of a repair. It leaves the host filter policy, admitted device networks and device credentials unchanged.

Local verification used the following checks.

- `python3 tools/check_dev.py` passed 358 application tests and 60 reference checks. The [firewall tests](../../tests/test_native_firewall.py) include hosts without a general filter, UFW, firewalld runtime and permanent allowances, translation, VPN state and a failed repair. The [installer tests](../../tests/test_device_networks.py) include both upgrade paths.
- `bash tools/check_pptp_systemd.sh` passed in an isolated Debian 13 container. `bash -n deploy/install-native.sh` and `python tools/build_openapi.py --check` passed. `npm ci`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed.
- `PYTHONPATH=tests_postgres:tests:. python -m unittest test_pptp` and three [Remote SIM tests](../../tests_postgres/test_remote_sim_registration.py) for dynamic sources, assigned tunnels and password rotation passed on PostgreSQL 17. A separate local `python -m goipcontrol remote-sim-listen` process accepted eight simulated A1 registrations on ports 56011 and 56211 from two source addresses. Each port accepted a gateway and a bank.
- Isolated Linux network tests used `nft`, `ufw` and `python3 -I /usr/local/libexec/opengoip-firewall-check`. With a default drop policy, the test removed the OpenGoIP rules. The checker restored the direct path and the VPN rules through a local controller socket. UDP datagrams reached both ports directly and through a simulated PPP interface. Two datagrams with a tunnel source on a different interface were dropped. A second check kept the rule handles and an unrelated rule. A separate UFW test removed the allowance for 56211/UDP and verified its restoration with `iptables -C`.

The tests used a simulated systemd service state and a virtual interface. Live firmware, a running firewalld daemon, the provider firewall and the production upgrade remain unverified. [Operator instructions](../NATIVE_DEPLOYMENT_EN.md#ports-and-certificates)

## Detect the Remote SIM transport on gateways and banks

SIM-01 through SIM-07, INV-01, UI-02 and COMP-P0-03/04. Scheduler 1.21 opens separate TCP and UDP listeners. It uses the authenticated peer for each module and bank slot. See `0805e58d_svr_create.c`, `08059057_handle_keep_alive.c`, `0805d891_client_create.c` and `0805af3e_handle_msg.c` in the [Scheduler functions](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/). The [SMBT32 settings](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/include/smb_setting.html) and the [GoIP firmware](../../research/firmware_analysis/results/g1_smb_module/annotated/0000d36c_FUN_0000d36c.c) provide the equipment references.

- [Device setup](../../portal/app.js) uses one editable password field for each device credential. A blank field preserves the saved value. The portal does not submit a revealed value until the operator edits it. The server keeps the credential generation when the settings do not change. The device and server passwords must match.
- [Migration 088](../../goipcontrol/migrations/088_remote_sim_udp.sql) gives each gateway line one active session identifier across TCP and UDP. A disconnected native slot no longer supplies an identity on the basis of an old UDP registration. The [listener](../../goipcontrol/remote_sim_listener.py) records the authenticated transport. A configured Encryption Key requires encrypted frames on either transport. A card command alone cannot change the peer.
- The [relay](../../goipcontrol/native_sim_relay.py) keeps UDP peers separate by role and wire ID. It sends one frame per datagram. It accepts bank startup evidence before A1 and requires registration for a live route. It expires an idle UDP session after 61 seconds. A timeout does not cause an automatic retry of an APDU. [Operator procedure](../REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp)

Local verification used Python 3.12, PostgreSQL 17, loopback peers and Chromium.

- `python tools/check_dev.py`, `python tools/build_openapi.py --check`, `bash -n deploy/native/remote-sim-report` and `uv build --offline --wheel` passed. The wheel contains migration 088.
- `PYTHONPATH=tests_postgres:tests:. python -m unittest test_remote_sim_registration test_gateway_registration test_slot_restart test_line_restart` and targeted reruns passed. Tests covered upgrade from schema 87, password rotation, rejection of plaintext for an encrypted device, two slots at the same address, a port change, mixed transports, duplicate card data, reset, ATR, APDU, removal, slot reads and VoWiFi access. A separate UDP gateway test checked individual C91 and C40 datagrams, A200, the SoftSIM ATR and a file selection. The PostgreSQL suites for physical SIMs, banks and SIM control passed. Setup, dashboard, monitoring and VoWiFi recovery checks passed.
- `npm ci`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. Chromium exercised visible and hidden password changes and the automatic protocol display.

In a combined run, the simulated bank reported a TCP reset during cleanup after the test forced an ATR timeout. The test now accepts a reset at that close after it verifies that the slot has gone offline. It still checks the timeout event, the gateway controls and the new card exchange. The change to the test does not alter a production timeout.

Hardware acceptance remains open. Test the installed gateway and bank firmware over the intended network, including packet loss and reordering, before relying on UDP in service. No live device or VPS was used.

## Stop automatic checks after a Remote SIM logout

SIM-04, SIM-06, ATREF-002, ATREF-004, ATREF-006 and ATREF-007. The administrator supplied event times from 21 December 2026. In two G610 sequences, logout followed login by 18.415 and 16.642 seconds. The gateway requested a card reset 882 and 733 milliseconds after logout. The SIM Bank answered both requests. For the M26 the available events do not establish this order. A later slot timeout interrupted its route. The logs do not establish that a PDP command caused either gateway to lose registration.

The original [Scheduler module handler](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08059dd1_handle_module_login_state.c) processes module login and logout. Its [message handler](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805af3e_handle_msg.c) relays card resets. The [SMS Server record handler](../../research/server_analysis/GoIP_Reverse_Analysis/results/goip_install-v1.30.1__goip_install__goip__inc__goipcron/functions/0804ab2d_do_record.c) records packet attachment. The [GoIP firmware timer](../../research/firmware_analysis/results/g1_smb_module/annotated/0000e66c_FUN_0000e66c.c) can initiate recovery when the module has no registration. An A200 request alone does not identify the trigger.

In a local replay on revision `f213471a`, a Remote SIM logout between the final `AT+CGREG?` and its reply left the earlier SMS Server LOGIN valid for automatic activation. Both profiles prepared `AT+CGACT=1,1`. No packets went to equipment.

[Migration 087](../../goipcontrol/migrations/087_module_logout.sql) adds a nullable timestamp to each Remote SIM credential. The [listener](../../goipcontrol/remote_sim_listener.py) accepts the logout for this check only from the registered peer. It also clears the continuous attachment interval for pending error 148 recovery. The [worker](../../goipcontrol/registration_poll.py) checks the timestamp before starting a session and before processing replies and timers. A newer LOGIN cannot revive an earlier session. The worker requires new home or roaming evidence. A30 alone does not renew the PDP attempt. The change preserves manual controls, bindings, APNs, roaming preferences and the 30-second delay for physical cards.

### Local verification

The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover migration from schema 86, a startup report, a duplicate LOGIN, worker restart, interruption during preflight, a timer without a modem reply, attachment continuity and recovery without a duplicate activation. Live validation of the first loss of GSM registration remains open.

* `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_gateway_registration -k remote_logout` passed five regression tests on PostgreSQL 17.
* `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_gateway_registration test_packet_data test_remote_sim_registration` passed 137 tests. After adding the timer test and the A30 diagnostic, the rerun of `test_gateway_registration test_packet_data` passed all 102 tests. The two runs covered 138 distinct cases.
* In separate local simulations of both physical routes, the worker sent no command at 16.642, 18.415 or 29.999 seconds. At 30 seconds the worker requested `AT+CREG?`. An A30 before the last packet registration reply blocked both the attach and activation scenarios. A stale TCP connection and a different UDP port could not set the logout timestamp.
* `python tools/check_dev.py` passed 351 application tests, 60 protocol checks and the portal syntax check. `python tools/build_openapi.py --check` passed.
* `uv build --offline --wheel` passed. The wheel contained exact copies of migration 087 and all four changed Python modules.

## Separate GSM registration from gateway and channel alerts

ALERT-01 to ALERT-03, FWD-01 and TG-01. The administrator supplied a Telegram screenshot from 21 December 2026. All three complete incidents showed a GSM label after the SIM reference. Each alert started with the same word as a gateway outage. The screenshot does not establish why the SIMs lost registration.

The [monitor](../../goipcontrol/telegram_monitor.py) now names the affected service at the start of each GoIP event. The [status commands](../../goipcontrol/telegram_inventory.py) report the gateway connection, channel connection and GSM registration separately. An offline channel shows **GSM UNKNOWN**. The [portal](../../portal/app.js) and [operating guide](../INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) describe the separate conditions.

The check interval remains 10 seconds. Loss of GSM registration still requires 180 seconds. The GoIP gateway and channel thresholds remain 120 seconds. SIM Banks and slots retain the 30-second delay. The change preserves pending timers, incident IDs, chat permissions and delivery order. It requires no database migration.

### Local verification

* The [monitor tests](../../tests_postgres/test_telegram_monitor.py) cover the 179-second and 180-second boundaries, independent incident IDs and the return of a gateway before SIM registration. A replay of the 14-second interval between the last two messages produced **GSM REGISTRATION LOST** followed by **GSM REGISTRATION RESTORED** with the same ID.
* `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_telegram_monitor test_telegram_sms test_external_integrations test_foundation` passed 83 tests with PostgreSQL 17. The [delivery tests](../../tests_postgres/test_telegram_sms.py) used a simulated Bot API. A gateway outage produced only one gateway alert. The gateway returned while the modem still reported no registration.
* `npm ci --prefer-offline --no-audit --no-fund`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed.
* `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the explanation of the three delays and the recovery condition in the Telegram form.
* `python tools/check_dev.py` passed 351 application tests and 60 protocol checks. `python tools/build_openapi.py --check` passed.
* `uv build --offline --wheel` passed. The monitor, inventory and portal files in the wheel matched the source files.

No live Telegram, gateway or VPS test ran.

## Retry IKE_SA_INIT on a single ePDG address

SIM-06, SSIM-07, UI-02 and COMP-P0-03/04.

The supplied `ims-log-20261220T213806Z.txt` shows two registration attempts on slot 117. Both SIM reads succeeded. DNS returned one public IPv4 address for the home ePDG. Each attempt ended after three transmissions on UDP port 500. The earlier log could not distinguish a silent socket from a datagram that did not match the request. Neither attempt reached IKE_AUTH.

The supplied step18 sources show the transmission schedule in `ike/IkeV2.java` (`Transport.exchange`) and the delay in `ike/VowifiSession.java` (`run`). The [transport](../../goipcore/ims/access.py) retains the waits of 1, 2 and 4 seconds. If the first request times out on the only usable address, the [worker](../../goipcontrol/vowifi_worker.py) can start one new exchange after 500 ms. It checks the line lease and uses a new socket and initiator SPI. It keeps the same profile. This change does not extend the registration deadline or change the procedure for multiple addresses.

The [diagnostics](../../goipcore/ims/diagnostics.py) count datagrams that reached the connected socket. [IMS Log](../VOWIFI_EN.md#ims-log) and the TXT file omit packet contents. A timeout does not identify a network fault or establish an operator rejection.

### Local verification

* `python tools/check_dev.py` passed 351 application tests and 60 protocol checks. The [transport tests](../../tests/test_ims.py) cover unmatched datagrams, a response on the second socket, cancellation during the wait, a network error and a COOKIE response. `python tools/build_openapi.py --check` passed.
* `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_vowifi` passed 84 tests on PostgreSQL 17. The [worker test](../../tests_postgres/test_vowifi.py) checks six transmissions, two sockets, one profile and both timeout records in the TXT file. No SIM authentication or SIP registration occurred during the timeout test.
* In a separate simulation, the first socket received no datagrams. The second socket reached SIP REGISTER 200 and SUBSCRIBE.
* `npm ci --prefer-offline --no-audit --no-fund`, `npm run check:portal` and `npm run test:ui` passed. The UI test used a DOM simulator. `uv build --wheel` passed. All three changed Python modules in the wheel matched the source files.

The operator path remains unverified. No live SIM Bank, operator or VPS test ran.

## Keep device tunnels during upgrades and check GPRS after attachment

DIST-05, SIM-04, SIM-06, SIM-07, COMP-P0-03/04, G1-01, SMS-01, ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05 and UI-02.

### Field evidence and limits

The supplied CALL, CALL1, LINE32 and SIMBANK1 reports and the database extracts describe different times. The user confirmed that the gateway and bank use the built-in PPTP service. The following times use Moscow time on December 21.

* The gateway call table contained three duration reports of zero seconds and one hangup. No row had a number, a direction, an opening report or a connection time. [GoIP firmware](../../research/firmware_analysis/results/g1_ata/annotated/00033c44_FUN_00033c44.c) can issue the duration event before the positive duration check. The [original SMS server](../../research/server_analysis/GoIP_Reverse_Analysis/results/goip_install-v1.30.1__goip_install__goip__inc__goipcron/functions/0804ab2d_do_record.c#L140-L162) applies that value to an existing call. The [history](../../goipcontrol/gateway_calls.py) keeps these events under **View reports**. A late matching start can still identify a real call.
* LINE32 shows a second modem command during a PDP read. Around 00:11 the M26 and G610 reported CGREG 2 and 4 respectively, both with CGATT 0. Neither automatic check sent an activation command. The earlier GSM losses and gateway reset requests preceded the upgrade. Their cause remains unconfirmed.
* The Remote SIM service started at 00:18:19. Both old routes closed at 00:18:41. One slot registered briefly at 00:18:43. All four sampled slots then had no TCP session. The gateway connections remained available and had 29 and 7 pending reset reports. This explains why the requests could not reach the cards. The logs do not establish why the bank failed to reconnect.

### Changes

* [Native installation](../../deploy/install-native.sh) stops the application workers and timers separately when PPTP and its dependencies match. A restart of the [ports service](../../deploy/native/opengoip-ports.service) can also stop the [PPTP service](../../deploy/native/opengoip-pptp.service). The installer skips both operations on this path. A restore, a policy change or a changed VPN installation uses the full stop. This does not change account revocation.
* The [bank client](../../research/firmware_analysis/results/smb_sim/annotated/0000a7d8_FUN_0000a7d8.c) initiates the connection. [Scheduler 1.21](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805af3e_handle_msg.c) forwards the card exchange. The [listener](../../goipcontrol/remote_sim_listener.py) can forward complete T=0 file commands and matching replies on profiled plain TCP routes without the 20 ms receive gap. The [observer](../../goipcontrol/long_card.py) can fill a missing ICCID from the gateway's own read on a verified route. It sends no APDU. [GoIP lines and SIM Bank slots](../NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory) show the connection and slot conditions separately. The log identifies stale bank sessions cleared on listener startup.
* [Migration 086](../../goipcontrol/migrations/086_pdp_wait_for_attach.sql) starts with no pending checks. The [worker](../../goipcontrol/registration_poll.py) defers automatic probes on an active call and waits for 30 seconds of stable registration on a physical route. After a read with CGATT 0 and CGREG 2 or 4, a confirmed STOP and a later attachment report permit one new check. The [exchange](../../goipcore/packet_data.py) cannot send an attach command during that check. Existing roaming, APN, CME 148 recovery and uncertain write restrictions still apply. The portal pauses automatic radio reads during LOGOUT.

### Local verification

* `bash -n deploy/install-native.sh`, `python tools/check_dev.py` (347 application tests and 60 protocol checks) and `python tools/build_openapi.py --check` passed. The [installer tests](../../tests/test_device_networks.py) use temporary files and a simulated systemctl. [File exchange tests](../../tests/test_long_card.py) include incomplete data and incorrect file selection. [Packet data tests](../../tests/test_packet_data.py) cover both modem profiles.
* PostgreSQL 17 tests use separate databases and `PYTHONPATH=tests_postgres:tests:.`. `python -m unittest -v test_gateway_registration` passed 64 checks. `python -m unittest -v test_gateway_calls test_telegram_sms test_foundation` passed 62 checks. The [socket tests](../../tests_postgres/test_remote_sim_registration.py) cover a gateway read with only A76 from the bank, byte preservation in both transports and a single close event after a listener restart. `python -m unittest -v test_remote_sim_registration test_slot_restart test_simbank test_physical_sim` passed 77 checks. The three targeted socket tests and `test_pptp` passed 22 checks.
* `npm ci --prefer-offline --no-audit --no-fund`, `npm run build:portal`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. The Chromium test checks independent connection badges, manual radio reads during LOGOUT, unmatched reports and return to call history. `uv build --wheel` passed. The changed packaged files matched the checkout.

Live verification still requires a normal upgrade with connected PPTP devices, bank registration after the worker switch, call reports and sustained GSM and PDP registration on both modem profiles. No VPS, modem, bank, operator or live chat was used for these tests.

## Recover an idle SIM Bank slot and reach the home ePDG

SIM-04, SIM-06, SIM-07, INV-01, SSIM-07, UI-02 and COMP-P0-03/04.

### Field evidence

The supplied IMS logs `ims-log-20261220T203524Z.txt` and `ims-log-20261220T204327Z.txt` and the SIMBANK1 report show separate failures. Two resets and a SELECT for EF_DIR each stopped after about eight seconds. The saved connection events show the slot closed 10 to 50 ms after each timeout. The reader closed the connection to discard late replies. A later attempt verified the SIM, resolved the home ePDG and timed out on the first IKE_SA_INIT. The log shows no AKA or SIP rejection. The PostgreSQL report also showed a free slot with no identifiers and an earlier interrupted read.

### Changes

* [Migration 085](../../goipcontrol/migrations/085_slot_read_recovery.sql) preserves old assignments and interruptions. [TCP admission](../../goipcontrol/native_simbank.py) allows one new automatic cycle after an interruption. The [slot worker](../../goipcontrol/slot_identity.py) waits 30 seconds for reports and checks reservations, leases and connection identity before A50. A second interruption blocks automatic recovery. An A76 or A77 that agrees with the current read no longer invalidates it solely because the report time changed. The loopback test reproduced a close when the bank sent an ATR and an IMSI report in one TCP write. The reader now lets the listener finish the report before it processes the answer. A11 and A93 still invalidate the exchange.
* The [slot reader](../../goipcontrol/vowifi_bank.py) allows 12 seconds per reset or T=0 exchange within the 20-second IMS lease. Connection loss and card removal wake the reader. A timeout records the operation and TCP delivery status when available. The [IMS worker](../../goipcontrol/vowifi_worker.py) can supply a missing ICCID with a direct read on the same connection. It checks the assigned card and the live bank IMSI first.
* The supplied step18 sources `ike/IkeV2.java` (Transport.exchange) and `ike/VowifiSession.java` (resolveEpdgCandidates and establishIkeSa) show the retransmission intervals and address selection. The [transport](../../goipcore/ims/access.py) sends the same initial request up to three times with waits of 1, 2 and 4 seconds. See [RFC 7296 section 2.1](https://www.rfc-editor.org/rfc/rfc7296#section-2.1). On a reachability failure the worker starts a fresh exchange on the next distinct public IPv4 address. It preserves the registration deadline and cannot switch peers after authentication starts.

### Local verification

* `python tools/check_dev.py` passed 342 application tests and 60 protocol checks. The [IKE tests](../../tests/test_ims.py) check identical retransmissions, new initiator SPIs, address filtering and the authentication boundary. `python tools/build_openapi.py --check` passed.
* With `PYTHONPATH=tests_postgres:tests:.` and separate PostgreSQL 17 test databases, `python -m unittest -v test_vowifi_bank test_slot_restart test_simbank test_physical_sim` passed 57 checks. The [slot tests](../../tests_postgres/test_slot_restart.py) cover adjacent frames, automatic recovery, an interrupted manual restart and occupied slots. The [upgrade test](../../tests_postgres/test_physical_sim.py) checks the schema 84 interruption and the new report window.
* `python -m unittest -v test_remote_sim_registration test_foundation` passed 44 checks. `python -m unittest -v test_vowifi` passed 83 checks. The [worker test](../../tests_postgres/test_vowifi.py) simulates an unreachable address followed by successful registration on the second address.
* `npm ci --prefer-offline --no-audit --no-fund`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. These checks use a DOM simulator.
* `uv build --wheel` passed. The packaged migration and changed Python modules match the source files.

Check a free SMBT32 slot and the operator path after deployment. The local peers cannot establish why the bank delayed a response or why the ePDG did not answer. No live gateway, SIM Bank, VPS or operator test ran.

## Restore packet data after a SoftSIM reconnect

SIM-04, SIM-06, SSIM-11, ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05 and UI-02.

### Field evidence and limits

The LINE31 reports and the saved PostgreSQL results show two separate problems on a G610.

* Context 1 was active with an empty APN in an earlier read. During a later activation check, the server expected packet 17 and received 20 for `AT+CGREG?`. The gap occurred before the change. The new session received `+CME ERROR 148` for `AT+CGACT`. The next read showed `CGREG 5`, `CGATT 0` and an inactive context. The connection log showed no reset during that attempt. TS 27.007 section 9.2 defines 148 as an unspecified GPRS error. The log does not establish a cause.
* After another GSM registration, the gateway received C91 for an existing SoftSIM assignment. The new route had no reset, ATR or card response. A subsequent registered report matched both identifiers. The last automatic `CREG` check still preceded that registration. The previous condition required a card exchange on the new route.

### Implementation

* The [gateway report](../../goipcontrol/gateway_sim.py) accepts a [SoftSIM reconnect](../REMOTE_SIM_REGISTRATION_EN.md#softsim-reconnect-without-a-reset) only after a successful assignment. It checks the current TCP connection, provider session, profile revision and a later registered report with both identifiers. A50 restores the normal exchange requirement. Confirmation leaves the card timestamps empty.
* [Migration 084](../../goipcontrol/migrations/084_pdp_recovery.sql) adds the pending APN, first attachment time and recovery limit. It does not interpret historical error text. The [policy](../../goipcontrol/pdp_defaults.py) requires a confirmed rejection of context 1, a detach and an unchanged inactive IPv4 definition. A blank APN is valid. Two accepted attachment reports at least 60 seconds apart can make [one extra check](../../goipcontrol/registration_poll.py) due. The worker reserves it before dispatch.
* The [exchange](../../goipcore/packet_data.py) checks the modem and roaming policy again. Recovery cannot define a context, request attachment or change the APN. [The worker](../../goipcontrol/native_radio.py) checks [current packet status](../../goipcontrol/pdp_status.py) before activation. A detach during the check invalidates the pending activation. The [API](../../goipcontrol/radio_api.py) cancels recovery on a manual change. The [portal](../../portal/app.js) displays the wait separately from the previous result. See the [operator instructions](../GS_AND_MODEM_AT_REFERENCE_EN.md#recovery-after-cme-error-148).

### Local verification

* `python tools/check_dev.py` passed 340 application tests and 60 protocol checks, including the [packet data tests](../../tests/test_packet_data.py). `python tools/build_openapi.py --check` passed.
* All 63 [gateway tests](../../tests_postgres/test_gateway_registration.py) and five selected [relay tests](../../tests_postgres/test_remote_sim_registration.py) passed in separate disposable PostgreSQL databases. They covered the upgrade from schema 83, a reconnect without reset, missing or different identifiers, interrupted attachment, manual cancellation and the limit after a worker restart.
* `npm ci`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the recovery message and its removal.
* `uv build --wheel` passed. The packaged migration, policy, gateway report, packet exchange, portal script and style sheet matched the source files. `python tools/repository_manifest.py`, `python tools/repository_checks.py --verify-manifest` and `git diff --cached --check` passed.

Run the database checks with `PYTHONPATH=tests_postgres:tests:.` and a test database for each command.

```bash
python -m unittest -v test_gateway_registration
python -m unittest -v -k ghsfvt_switch -k native_softsim -k softsim_restarts test_remote_sim_registration
```

In a separate simulation, the worker stopped after it sent the extra activation and before it received a reply. After lease expiry, the new worker processed four more attachment reports without sending another activation.

The tests used simulated gateways. Field verification remains open. On the next reconnect, compare **Gateway report timing** and **Last automatic check** with the new registration time. After a new confirmed error 148 and detach, check for a single recovery result. Only a current positive context report confirms activation.

## Current SIM Bank identifiers and line recovery

SIM-04, SIM-06, SIM-07, SIMOV-01, SSIM-11, ATREF-002, ATREF-004, ATREF-006, ATREF-007, TG-01 and UI-02. In the field report, one active slot had sent only IMSI. Two free slots still showed interrupted reads after reconnect. The line log showed a G610 modem rejection followed by a new attachment report. The log also showed automatic C40 requests on an existing SoftSIM assignment.

### Scheduler 1.21 and SMBT32 evidence

* The [server dispatcher](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08057e9e_handle_net_msg.c#L53-L69) handles A76, A77, A10, A11 and A93 separately. [A76](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805add6_handle_sim_imsi.c) replaces the IMSI and sends a [manager report](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08050bcd_send_sim_imsi.c). [A77](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805ae9a_handle_sim_iccid.c) sends CCID through the system state channel. The manager updates [IMSI](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__xchanged/functions/0804d2bb_handle_bottom_msg.c#L399-L430) and [ICCID](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__xchanged/functions/0804d2bb_handle_bottom_msg.c#L998-L1003) by slot number in separate statements. Neither statement clears the other column.
* [A11](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805a19e_handle_sim_state.c#L11-L74) expires the client. [A93](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805b1ca_handle_dev_enable.c) enables the device. It does not identify a SIM. The firmware [detects an IMSI change](../../research/firmware_analysis/results/smb_sim/annotated/0000d420_FUN_0000d420.c#L48-L53) and can send A93 [before A1](../../research/firmware_analysis/results/smb_sim/annotated/0000b440_FUN_0000b440.c#L42-L52). The bank can send [A10 after both identifiers](../../research/firmware_analysis/results/smb_sim/annotated/0000dd48_FUN_0000dd48.c#L15-L34). Clearing identifiers on A10 would discard the fresh pair. [A76](../../research/firmware_analysis/results/smb_sim/annotated/0000a508_FUN_0000a508.c#L32-L36) and [A77](../../research/firmware_analysis/results/smb_sim/annotated/0000a500_FUN_0000a500.c#L32-L36) use one sequence counter.

### Changes

* [Schema 83](../../goipcontrol/migrations/083_current_slot_reports.sql) separates evidence for pending assignments from current slot reports. TCP loss or UDP expiry hides the native identifiers. A newer web report still applies. [Slots and cards](../../portal/inventory.py), [SIM summary](../../goipcontrol/subscription_api.py) and [Telegram](../../goipcontrol/telegram_inventory.py) leave missing fields blank. A direct USIM reading must match the ICCID and be at least as recent as the slot report. [Dashboard incidents](../../goipcontrol/dashboard.py) retain the authorized path for a disconnected bank.
* The [listener](../../goipcontrol/native_simbank.py) invalidates the other identifier on a change and rejects late reports across the change. The [file reader](../../goipcontrol/slot_identity.py) has a separate time budget after the reset. A bare A1 cannot replay a command with an unknown result. A new initialization or a different ICCID starts a new check for an idle slot. The [relay](../../goipcontrol/native_sim_relay.py) restores confirmed SoftSIM routes without C40. New assignments and manual restarts retain their procedures.
* The [PDP exchange](../../goipcore/packet_data.py) reports CGREG and CGATT before and after a rejected activation. A later change of attachment invalidates the old controls and IP in the [line dialog](../../portal/app.js). Error 148 alone does not establish a cause.

### Local verification

The local tests use simulated peers. The field equipment and the operator network remain untested. To check a deployed bank, compare the slot and SIM lists after a card move. A free slot that still shows **Read interrupted** after a bare reconnect needs an explicit **Restart**. Leave assigned slots alone.

* `python tools/check_dev.py` passed 339 application tests and 60 protocol checks. `python tools/build_openapi.py --check` passed.
* `npm ci`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. Chromium checked the interrupted read, the open slot dialog, the table update and a newer GPRS report. The initial browser test caught a hidden status message. The updated dialog shows it.
* `uv build --wheel` passed. The packaged migration, listener and portal script matched the source files. `python tools/repository_manifest.py`, `python tools/repository_checks.py --verify-manifest` and `git diff --cached --check` passed.

The PostgreSQL tests use `PYTHONPATH=tests_postgres:tests:.` and disposable databases. Concurrent runs in one database competed for the application write lock. The startup, Telegram lock and PDP timeout checks passed in separate databases without changing the timing limits. All 184 distinct tests in the following groups passed.

```bash
python -m unittest -v test_physical_sim test_slot_restart test_dashboard test_telegram_monitor
python -m unittest -v test_remote_sim_registration test_native_remote_web
python -m unittest -v -k pdp test_gateway_registration
python -m unittest -v test_subscription_activity test_foundation
python -m unittest -v test_telegram_sms test_simbank test_vowifi.Lines.test_inventory_across_banks_and_softsim_without_a_slot_list test_vowifi.Lines.test_bank_with_only_iccid_displays_usim_read_after_release
```

## Record incoming VoWiFi calls and wait for network release

INV-01, ACT-11, FWD-01, FWD-06, TG-01, TG-02, TG-04, SEC-04 and UI-02. The administrator requested the same history and Telegram destinations as GoIP. The final request specifies no local time limit for an unanswered call.

### Signalling and storage

* The reference was the supplied Step18 Java source. In `VowifiSession.java`, see `handleMtInvite`, `handleMtPrack`, `sendMtRingingAfterPreconditions` and `handleMtCancel`. In `SipIms.java`, see `build180Ringing` and `buildPreconditionSdpAnswer`. The [Python handler](../../goipcore/ims/incoming_calls.py) uses the existing protected [SIP paths](../../goipcore/ims/sip.py). The application does not execute the JAR.
* [RFC 3261](https://www.rfc-editor.org/rfc/rfc3261) sections 9, 13 and 17 describe cancellation, provisional responses and retransmissions. The worker sends 100 and 180 for a normal incoming voice request. It returns 200 to a matching CANCEL and 487 to the INVITE. The worker handles a remote BYE in the early dialog. The worker rejects a second voice request with 486 while the line is busy. It does not answer, record audio or send RTP.
* The worker supports reliable provisional responses and segmented QoS preconditions under [RFC 3262](https://www.rfc-editor.org/rfc/rfc3262) and [RFC 3312](https://www.rfc-editor.org/rfc/rfc3312). For supported offers, it waits for confirmation of 183 before 180. It can wait for remote QoS confirmation by UPDATE. It cannot reserve mandatory local resources. If PRACK is missing, the worker stops retransmissions after 64 T1 intervals and records a diagnostic. It keeps waiting for network signalling. This differs from the reference error path that ends the call with 504.
* [Migration 082](../../goipcontrol/migrations/082_ims_call_history.sql) keeps the existing GoIP rows. A VoWiFi record has the SIM, the stable line ID, the line number at receipt and a digest of Call-ID and the remote tag. It has no gateway credentials, raw SIP headers or SDP. [The service](../../goipcontrol/vowifi_services.py) verifies the lease and SIM before each write. An owner, registration or assignment change closes an open entry. A normal registration refresh keeps it open. Retention applies to completed records.
* The first record and [Telegram queue entries](../../goipcontrol/integrations.py) commit before ringing. The worker reads the number from the call when it prepares delivery. A restricted identity stays out of the database and Telegram. The [portal](../../portal/app.js) uses the shared [history query](../../goipcontrol/gateway_calls.py). SIM scope and viewer restrictions apply. See [operator instructions](../VOWIFI_EN.md#incoming-ims-calls) and [the API contract](../openapi.json).

### Verification of incoming IMS calls

* `python tools/check_dev.py` passed 339 application tests and 60 reference checks. The [service cases](../../tests/test_ims_services.py) advance the clock one hour without a final response. They cover PRACK, UPDATE, retransmission, wrong transactions, concurrent SMS, busy lines, withheld numbers, remote hangup and calls on separate TCP streams.
* On disposable PostgreSQL 17 with `PYTHONPATH=tests_postgres:tests:.`, 142 distinct tests passed. The commands were `python -m unittest -v test_vowifi` (80), `python -m unittest -v test_foundation test_gateway_calls test_telegram_sms` (61) and `python -m unittest -v test_vowifi.Lines.test_ims_call_survives_release_and_retention_only_prunes_closed_calls` (one additional test). The [worker and upgrade cases](../../tests_postgres/test_vowifi.py) check schema 81 to 82, the protected SIP exchange, caller privacy, a lost session, a failed queue and two enabled Telegram recipients. The recovery tests use one simulated clock for the worker and SIP loop. Separate databases isolate the Telegram advisory lock test.
* `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. The [Chromium checks](../../tools/test_noc_browser.mjs) show both line types, filter the incoming VoWiFi row and verify 65 seconds of ringing with zero talk time. Desktop and mobile checks use synthetic data.
* `python tools/build_openapi.py --check` passed for 165 paths and 214 operations. `uv build --wheel --offline` produced a wheel with the handler, migration, worker code and updated portal. The packaged files matched the checkout. After `python tools/repository_manifest.py`, `python tools/repository_checks.py --verify-manifest` verified 26,401 files.

Live operator acceptance, audible ringback, physical SIM tests and live Telegram delivery remain open. No external traffic was necessary for the call tests.

## Send incoming GoIP call alerts to Telegram

FWD-01, FWD-02, FWD-04, FWD-06, TG-01, TG-02, TG-04 and UI-02. The administrator requested automatic alerts in all chats and topics already approved for full SMS. The [portal](../../portal/app.js) explains the combined scope when administrators review or edit the connection. No new permission switch or migration is necessary.

### From the gateway to the chat

* The [firmware and server evidence](#protocol-evidence) identifies two reports for an incoming call. The [history service](../../goipcontrol/gateway_calls.py) reports the first transition to incoming on `STATE` with `INCOMING` or `RECORD` with `dir:1`. A delayed direction report can complete an earlier entry. A second report of the same direction or a hangup creates no further alert.
* The [listener](../../goipcontrol/native_sms.py) checks for a confirmed recovery first. It saves the call and queues the alert before it acknowledges the packet. A queue error leaves the call intact. The listener reports the failure in **Device connections**. A failed insert for one recipient does not cancel other deliveries.
* The [delivery worker](../../goipcontrol/integrations.py) uses the [dedicated SMS connection](../../goipcontrol/migrations/052_telegram_sms.sql), its current revision and the same chat and topic. Paused connections, command readers without full SMS forwarding and metadata feeds get no alert. The event stores a reference to the call. The [formatter](../../goipcontrol/telegram_sms.py) reads the incoming call again before dispatch. It uses the encrypted receipt details only for chats with detailed SMS enabled. See the [operator instructions](../INTEGRATIONS_EN.md#incoming-goip-call-alerts).

### Local verification

* `python tools/check_dev.py` passed 332 application tests and 60 reference checks. `python tools/build_openapi.py --check` verified 165 paths and 214 operations. The wheel built with `uv build --wheel --offline` contains the updated worker and portal files.
* All 150 distinct tests passed across the regression, focused and VoWiFi runs. On disposable PostgreSQL 17 with `PYTHONPATH=tests_postgres:tests:.`, the regression command was `python -m unittest -v test_telegram_sms test_telegram_monitor test_gateway_calls test_gateway_registration test_external_integrations test_foundation`. The focused run used `python -m unittest -v test_telegram_sms.ForwardingTests -k call -k test_receive_saved_once_for_every_line_only_after_enable`. The [six new cases](../../tests_postgres/test_telegram_sms.py) cover an existing chat, a private chat, a forum topic, duplicate and reordered reports, a rapid redial, a withheld number, transaction rollback, queue failure, a rate limit and recovery order.
* `python -m unittest -v test_vowifi -k multipart_inbox -k unreadable_sms -k expired_or_replaced_parts -k segment_delivery` checks the shared SMS queue. The tests use a simulated Telegram API. The server cannot reconstruct missing gateway reports or guarantee delivery after an ambiguous provider timeout.
* `npm ci`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. Chromium checked the connection editor and saved settings. No live call, Telegram send or production server change occurred during development.

## Record GoIP calls through SMS Server

INV-01, SMS-01, G1-01, SEC-04 and UI-02. The [SMS Server listener](../../goipcontrol/gateway_listener.py) accepts authenticated GSM call reports on the existing UDP socket. [Schema 81](../../goipcontrol/migrations/081_gateway_call_history.sql) keeps these observations separate from outbound dial requests. This change requires no SIP service.

### Protocol evidence

* The GHSFVT-1.1-68-2 and 68-9 images contain the same four report formats in `usr/bin/ata`. The [GoIP-1 code](../../research/firmware_analysis/results/g1_ata/annotated/) shows the send functions at `0x32ab4` (STATE), `0x32bc8` (RECORD), `0x32c78` (EXPIRY) and `0x32de4` (HANGUP). The last function separates the number and cause with a comma. The incoming path at `0x1efe8` uses direction 1. The outgoing path at `0x282f0` uses direction 2. The code at `0x33c44` sends the duration in seconds. The dispatcher at `0x36978` checks acknowledgments by sequence.
* In [GoIP Server 1.30.1](../../research/original_software/goip_install-v1.30.1.tar.gz), `goip_install/goip/en/goip_record.php` identifies the same directions and duration field. In the [server functions](../../research/server_analysis/GoIP_Reverse_Analysis/results/goip_install-v1.30.1__goip_install__goip__inc__goipcron/functions/), `0804960e_do_state.c` reads the GSM state. The code in `0804ab2d_do_record.c` saves a record and uses the last record ID for duration. The dispatcher in `0804d444_do_select.c` also passes HANGUP to that handler. The review used static files only.

### Call history and limits

The [decoder](../../goipcore/sms_wire.py) checks the [packet formats](../SMS_WIRE_PROTOCOL_SPEC_EN.md#gsm-call-reports). The listener checks the source, ID and password. It commits the call and duplicate key before it sends the acknowledgment. A repeat within ten minutes gets another acknowledgment. The [history service](../../goipcontrol/gateway_calls.py) uses the line, credential generation, source address and port. It checks the number and confirmed SIM when available. It uses a 15-second window for late reports and the order of the decreasing notification counter for rapid redials.

The gateway supplies no common call ID. Lost packets, long delays and overlapping calls can leave incomplete or ambiguous records. The portal shows the server receipt times, the reported seconds and the supplied cause. A dash in the table identifies a missing value. Only a confirmed SIM at the first event can identify the card. The [portal](../NATIVE_DEPLOYMENT_EN.md#read-the-goip-call-history) limits access to authorized groups. Viewers cannot see the number or cause or search for a number. The cleanup job applies `retention_days` to each record.

### Verification

* `python tools/check_dev.py` passed 332 application tests and 60 reference checks. `python tools/build_openapi.py --check` checked 165 paths and 214 operations.
* With a disposable PostgreSQL database and `PYTHONPATH=tests_postgres:tests:.`, run `python -m unittest -v test_gateway_calls test_telegram_sms test_gateway_registration test_sms_worker test_foundation test_native_remote_web test_gateway_uptime test_inventory_jobs test_vowifi`. All 216 distinct tests passed across the runs. The portal asset check passed again after the script stopped changing. The [call tests](../../tests_postgres/test_gateway_calls.py) cover the upgrade from schema 80, duplicate and reordered packets, two lines, rapid redial, access control, confirmed SIMs, cleanup and transaction failure before acknowledgment.
* `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. Chromium checked synthetic calls, filters and details at desktop and mobile widths.
* No command went to a physical gateway or production server. On a test line with reports enabled, compare an answered call and a rejected call with their entries in **Calls**. Confirm that the gateway sends the number, direction, duration and hangup cause.

## Monitor GoIP-1 uptime

INV-01, REM-01, FUNC-06, SEC-04, SEC-07 and UI-02. The supplied Remote SIM records show gaps on two gateways. The last reports before consecutive gaps were 1 h 58 min 56 s to 2 h 04 min 14 s apart. The database groups reports by minute. Those intervals do not establish boot times. The M26 status page shows one Linux boot at approximately 20:44:18 UTC+03. The supplied job history shows no whole-device restart command for this event.

### Timer checks

* In GHSFVT-1.1-68-2 and 68-9, the [reboot time](#goip-1-reboot-time) setting with a colon specifies a time of day. A daily 04:00 setting on a gateway at UTC+00 corresponds to 07:00 at UTC+03. The `svcd` service normally feeds the watchdog every 500 ms. The default `wd.ko` limit corresponds to approximately 20 seconds without service. The available records contain no watchdog reset reason.
* The literal 7200 in `bin/udhcpd` is the default `auto_time` for the DHCP server. The timer at 0x93f8 calls the lease writer at 0xaba8. The [server script](../../research/firmware_analysis/extracted/goip1_root/bin/start_udhcpd) selects the lease file on the second interface. The timer saves the lease records to `/tmp/udhcpd.leases`.
* The [client](../../research/firmware_analysis/extracted/goip1_root/bin/start_udhcpc) on the LAN interface has separate timers. In `bin/udhcpc`, 0xa128 to 0xa144 set renewal at half the lease and rebinding at seven eighths. A router entry with over 22 hours of lease time remaining is inconsistent with a four-hour lease for that client. [Renewal](../../research/firmware_analysis/extracted/goip1_root/usr/share/udhcpc/default.renew) can update network settings. [Loss of the lease](../../research/firmware_analysis/extracted/goip1_root/usr/share/udhcpc/default.deconfig) removes the address. Neither branch requests a reboot.
* [Remote SIM](../../goipcontrol/remote_sim_listener.py) uses a 60-second gateway idle timeout. [RADMIN](../../goipcontrol/native_remote_web.py) closes an idle stream after 1800 seconds. [PPTP](../../goipcontrol/pptp_server.py) checks the control connection. The 7200-second limit in [the dashboard](../../goipcontrol/dashboard_api.py) applies to wallboard access. No two-hour gateway restart path was found in these checks.

### Measurements and controls

The firmware [getuptime script](../../research/firmware_analysis/extracted/goip1_root/httpd_bin/getuptime) reads `/proc/uptime`. The [status frame](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/frame.html) sets `uptime_s` before browser updates start. The [monitor](../../goipcontrol/gateway_uptime.py) reads the initial value without running page scripts. It uses one fixed GET over a free RADMIN connection. The normal interval is 120 seconds. It skips active web leases. A rejected login stops the checks. No modem or SIM command is necessary.

[Migration 080](../../goipcontrol/migrations/080_gateway_uptime.sql) binds the encrypted web login and observations to the RADMIN generation. The [API](../../goipcontrol/app.py) requires an HTTPS administrator session, CSRF and an idempotency key. A restore clears the login. The [portal](../../portal/app.js) displays the last reading, its age status, boot time and the last 32 events. The first reading sets the baseline. The server ignores older samples and allows six seconds of measurement error. It distinguishes a decrease in uptime from a boot inferred after a measurement gap.

### Verification

* `python tools/check_dev.py` passed 330 application tests and 60 reference checks.
* With a disposable PostgreSQL database and `PYTHONPATH=tests_postgres:tests:.`, `python -m unittest -v test_gateway_uptime test_native_remote_web test_foundation` passed 18 tests. They cover migration from version 79, idle and leased connections, login rejection, rotation, stale data, out-of-order observations, the history limit and restore. `python -m unittest -v test_device_setup test_gateway_registration test_inventory_jobs test_line_restart test_operations test_remote_lab` passed 95 tests.
* `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. Chromium checked the table and the setup form on desktop and mobile layouts. The parser extracted 1182 seconds from each of four static GHSFVT page templates with synthetic status values.
* No command went to a physical gateway or production server. Compare the next connection gap with the boot counter for each device. A boot counter alone cannot identify a power interruption, watchdog reset or software restart.

## Assemble incoming IMS SMS and select the outgoing alphabet

SMS-01, SMS-03 to SMS-06, FWD-01, TG-01 and UI-02. The administrator reported separate Telegram messages for each SMS part, missing records for unsupported text and a 70-character limit for Latin text. The previous decoder skipped the user data header and rejected an unsupported TP-DCS before storage. The sender always used TP-DCS 8.

* The [codec](../../goipcore/ims/sms.py) uses the GSM default alphabet and extension table in 3GPP TS 23.038. It reads the 8-bit and 16-bit concatenation elements in TS 23.040 section 9.2.3.24. The six-octet outgoing header uses seven septets with one fill bit. The [SIP service](../../goipcore/ims/services.py) uses one alphabet per logical SMS. Each part still requires its own RP-ACK.
* [Migration 079](../../goipcontrol/migrations/079_ims_sms.sql) adds temporary parts and separate storage for undecoded TPDUs. The [receiver](../../goipcontrol/vowifi_services.py) locks the current assignment. It groups parts by line, SIM, sender, service centre, TP-DCS, ports, reference width, reference value and part count. It uses TP-SCTS and content to identify repeated parts. A conflicting part number starts a new set. Parts expire after 24 hours. SIM release removes the temporary records.
* The complete inbox entry and the forwarding request share one transaction. A forwarding failure can set `forward_failed` without losing the text. An unsupported encoding produces one inbox entry and an IMS log entry for the transaction. Only the database keeps the original TPDU. The portal and Telegram exclude those bytes. The upgrade does not combine old inbox entries or repeat old deliveries.
* [Codec tests](../../tests/test_ims_services.py) verify packed bytes, extension escapes, Unicode boundaries, TP-UDL, invalid headers, unsupported text and receipt before acknowledgement. [PostgreSQL tests](../../tests_postgres/test_vowifi.py) replace the IMS worker between parts, reject its stale owner and check the Telegram text. They cover out-of-order receipts, duplicate transactions, reference width, expiry, SIM release, the upgrade from 78 and the downloaded IMS log.
* `python tools/check_dev.py` passed 330 application tests and 60 analysis tests. `python tools/build_openapi.py --check`, `npm ci --offline`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the counter at 160 and 161 characters, extension characters and a change to Unicode. A separate local comparison of the portal counter with encoded and decoded parts passed 515 cases. The wheel from `uv build --offline --wheel` contained the new migration, receiver, codec and portal script.

On PostgreSQL 17, `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_vowifi test_telegram_sms test_foundation` passed 124 tests. A second run of seven selected cases passed with the worker replacement and Telegram output checks. Live acceptance still requires an operator SMS centre and a configured Telegram chat. These tests used local fixtures. The tests sent no live messages.

### GoIP-1 reboot time

The GHSFVT-1.1-68-9 [parser](../../research/firmware_analysis/results/g1_ata/annotated/0000ba64_FUN_0000ba64.c) selects clock mode for a value with a colon. The [timer](../../research/firmware_analysis/results/g1_ata/annotated/0000b958_FUN_0000b958.c) compares the gateway hour and minute before the [reboot action](../../research/firmware_analysis/results/g1_ata/annotated/0000b8e0_FUN_0000b8e0.c). The supplied screen shows 04:00 at GMT+0. At 18:04:00 UTC, uptime was 00:19:42. This places startup near 17:44:18 UTC, or 20:44:18 Moscow time. The server recorded the TCP reset about 20 seconds later. The displayed schedule does not explain that restart. Its cause remains unknown.

## Restore the physical SIM path and check packet service

SIM-04, SIM-06, SIM-07, COMP-P0-03/04, ATREF-002, ATREF-004, ATREF-006, ATREF-007 and ROAM-01 to ROAM-05. The administrator supplied LINE28, LINE28-1, LINE29 and database results for revision `fb1e9f1`. Times below use the gateway administrator's time zone (UTC+03).

* The G610 lost its Remote SIM connection at 18:16:16 and 20:19:42. OpenGoIP sent C91 and C40 when the connection returned at 18:19:20 and 20:22:46. C40 restarted the modem after each interruption. The M26 connection received a TCP reset at 20:44:38 and returned at 20:47:50 with C91 only. The last automatic PDP check on that line had left an active context unchanged. There was no manual PDP job at the disconnect.
* The supplied records show no whole-device restart request. Check the gateway uptime to distinguish a device restart from a connection failure. The [GoIP-1 firmware](../../research/firmware_analysis/results/g1_ata/annotated/0000ba64_FUN_0000ba64.c) accepts a reboot interval in minutes or a time with a colon. The reports do not establish the configured value or the cause of the disconnections.
* Scheduler 1.21 [compares fixed assignments](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08051eef_fixed_binding.c), [creates the live pair](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08056d4f_scheduler_fixed2.c#L29-L79) with C91 and C40, and [confirms a known pair on A3](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08059057_handle_keep_alive.c#L111-L138) with C91. The latter path only adds C40 for a separate configuration change. [Device reboot](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08051354_machine_reboot.c) uses a separate command.
* The [relay](../../goipcontrol/native_sim_relay.py) uses the saved assignment and its dispatch history to distinguish recovery from a new assignment. Even if it must build a new route after an interruption, it omits C40 for the same physical assignment. A3 requires a valid pair and a current slot session. A1 keeps an established session alive. The existing peer type exchange, gateway reset, ATR checks, SoftSIM rules and manual restart action remain in effect.
* At 15:58:27 the G610 reported CGREG 0 and CGATT 1. The subsequent activation returned CME 148 with CGREG 0 and CGATT 0. [PDP control](../../goipcore/packet_data.py) now checks registration and attachment before manual activation. A transitional result permits one more read. A rejected context change triggers a new read of both values. No additional write follows the rejection. [Registration checks](../../goipcontrol/registration_poll.py) use the current binding ID and generation, even when both assignments use the same SMS session.

Verification used local fixtures. `python tools/check_dev.py` passed 326 application and 60 analysis tests. The application tests include 30 [packet data tests](../../tests/test_packet_data.py). `python tools/build_openapi.py --check`, `npm ci --offline`, `npm run check:portal` and `npm run test:ui` passed. With PostgreSQL 17 and `PYTHONPATH=tests_postgres:tests:.`, the following modules passed in separate runs of `python -m unittest -v`.

| Module | Distinct tests | Coverage |
|---|---:|---|
| [test_remote_sim_registration](../../tests_postgres/test_remote_sim_registration.py) | 36 | New and restored pairs, interrupted exchange, repeated A3 and ordinary A1 |
| [test_gateway_registration](../../tests_postgres/test_gateway_registration.py) | 60 | Changed assignment, registration, roaming, CME 148 and packet service loss |
| [test_line_restart](../../tests_postgres/test_line_restart.py) and [test_slot_restart](../../tests_postgres/test_slot_restart.py) | 22 | Explicit restart controls and slot ownership |

Live acceptance still requires both gateway profiles and an SMBT32. Check for C91, a gateway reset and a valid ATR on recovery. Confirm that registration precedes automatic PDP activation and that a reconnect does not restart the modem. No VPS, modem or operator connection was used for these tests.

## Identify idle SMBT32 cards

SIM-04, SIM-06, SIM-07, INV-01, UI-02 and COMP-P0-03/04. A deployment on `789336f` showed three powered slots with A1 check-ins. One slot reported A76 only. Two reported neither A76 nor A77. None had an XML report. A1 does not identify a card.

The [SMBT32 reader](../../research/firmware_analysis/results/smb_sim/annotated/0000dd48_FUN_0000dd48.c#L19-L30) can release the ICCID after a report. Scheduler 1.21 handles reports separately. Its [database receiver](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__xchanged/functions/0804d2bb_handle_bottom_msg.c#L997-L1005) updates the slot when it receives the ICCID. See [protocol evidence and differences](../REMOTE_SIM_REGISTRATION_EN.md#identify-an-idle-smbt32-slot).

* The [listener](../../goipcontrol/remote_sim_listener.py) also collects startup reports after A11 on the existing connection. It applies the new identifiers at A1. The [slot reader](../../goipcontrol/slot_identity.py) allows 30 seconds for reports before it identifies a free card. It checks the reservation and the report times again before saving results. Only a read from the selected USIM application can supply a direct IMSI.
* [Migration 078](../../goipcontrol/migrations/078_slot_atr.sql) keeps a single slot ATR. Disconnect, A11, A93 and card changes invalidate it. An ATR cannot authorize a binding. The [portal](../../portal/app.js) shows the current bytes, source, timestamp and read result. The separate read buttons were removed. The slot restart dialog requests file reads with the same reset.
* [Slot tests](../../tests_postgres/test_slot_restart.py) use plain and encrypted loopback TCP. They cover silent slots, IMSI-only reports, complete reports, busy lines, a PIN restriction, an interrupted read across a reconnect and a manual restart. The [upgrade tests](../../tests_postgres/test_physical_sim.py) preserve an old temporary ATR without inventing a receipt time. The first upgrade run exposed an early reference to the new field during schema 77 recovery. The query now accepts the schema without that field.
* `python tools/build_openapi.py --check` and `python tools/check_dev.py` passed. The baseline includes 324 application tests and 60 analysis tests. `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the changed ATR in an open dialog and the slot restart request. The wheel from `uv build --offline --wheel` contained the migration, reader, listener and portal files.
* `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_remote_sim_registration test_physical_sim test_vowifi_bank test_simbank test_line_restart test_vowifi test_slot_restart test_inventory_jobs test_foundation` covered 178 cases on PostgreSQL 17. The temporary database ran out of disk space. A separate SoftSIM switch test reported a TCP reset when the test bank closed its connection. All 45 affected cases passed on a new instance. All 178 cases passed across these runs.

Live acceptance still requires an SMBT32 with a T=0 USIM. Confirm that an idle slot with missing reports returns its identifiers, that an assigned slot receives no extra reset and that the previous ATR disappears after removal. No live device or operator traffic was used.

## Filter short losses of GSM registration in Telegram

ALERT-01 to ALERT-03, FWD-01 and TG-01. The administrator supplied a screenshot and a query from revision `fbc66ca`. The three complete pairs on one channel had distinct incident IDs. Each label ended in GSM. The timestamp of **OFFLINE** is the sample that opened the incident after the delay. The screenshot also included an alert for another channel without a matching recovery in the image.

| Gateway reset, Moscow time on 20 December | Bank response time | OFFLINE | RECOVERED | Time from reset to recovery |
|---|---|---|---|---|
| 15:05:37.179 | 1.591 s | 15:08:00 | 15:08:29 | 171.8 s |
| 15:13:30.155 | 1.609 s | 15:15:48 | 15:16:15 | 164.8 s |
| 15:21:22.591 | 1.591 s | 15:23:39 | 15:24:03 | 160.4 s |

The [relay](../../goipcontrol/native_sim_relay.py) records `card_reset_relay` for a gateway reset request and `bank_reset_response_relay` for the bank response. The timestamps do not establish the reason for the resets or the exact start of GSM loss. The [monitor](../../goipcontrol/telegram_monitor.py) uses the registration state of the confirmed assignment. The new delay for GSM is 180 seconds. Connection and slot thresholds stay the same. A gap of more than 30 seconds between observations restarts pending timers. The monitor retains each open incident until recovery. The [portal](../../portal/app.js) and [operating guide](../INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) show the three delays.

* A replay used the old delay plus 29, 27 and 24 seconds to recovery. A second replay used the reset times as hypothetical start times. In each replay, the old threshold produced six notifications and the new threshold produced none.
* `PYTHONPATH=tests_postgres:tests:. python -m unittest -v test_telegram_monitor test_telegram_sms test_external_integrations test_foundation` passed 73 tests with PostgreSQL 17 and a simulated Bot API. The [monitor tests](../../tests_postgres/test_telegram_monitor.py) cover short losses, threshold boundaries and existing incidents. The [delivery tests](../../tests_postgres/test_telegram_sms.py) check a service pause, SMS delivery and the order of recovery messages.
* `python tools/check_dev.py` passed 324 application tests and 60 analysis tests. `python tools/build_openapi.py --check` passed. No database or API change is required.
* `npm ci`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the three thresholds in the Telegram form. The 390-pixel mobile view displayed the full message.
* `python -m unittest test_telegram_monitor` passed all 13 tests after the second replay was added. The wheel from `uv build --offline --wheel` contained the same monitor, inventory and portal files as the checkout.

The checks used local fixtures. Delivery timing on a live gateway and Telegram chat remains unverified.

## Restore confirmed IMS registrations automatically

SIM-04, SIM-06, SIM-07, PCSC-01, SSIM-07 and UI-02. The administrator reported an interrupted line after a successful registration. The previous [worker](../../goipcontrol/vowifi_worker.py) accepted only queued or waiting lines. An expired session could stay in **Unknown** until an administrator intervened.

[Migration 077](../../goipcontrol/migrations/077_vowifi_recovery.sql) stores a fingerprint of the assignment, the attempt count and the earliest start time. The [upgrade check](../../goipcontrol/vowifi.py) uses the last run of an interrupted line to verify a confirmed registration. The new worker checks the assignment again when the delay expires. A new generation prevents late replies and queued operations from reaching the new session. [Database restore](../../goipcontrol/postgres_backup.py) clears recovery requests. See [automatic recovery](../VOWIFI_EN.md#automatic-recovery-after-a-restart) for operation and cancellation.

| Check | Result |
|---|---|
| `python tools/check_dev.py` and `python tools/build_openapi.py --check` | 324 application tests and 60 analysis tests passed. The line list and detail contracts include the recovery time. |
| `PYTHONPATH=tests_postgres:tests:. python -m unittest test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_operations` | 102 tests passed with PostgreSQL 17. The [line tests](../../tests_postgres/test_vowifi.py) cover worker loss, a fresh SIP registration, time limits, manual cancellation, SIM replacement and SMS isolation. [PC/SC tests](../../tests_postgres/test_pcsc_integration.py) require fresh identification on a new agent connection. |
| `PYTHONPATH=tests_postgres:tests:. python -m unittest test_vowifi test_pcsc_integration -k recovery -k stale_session -k from_76` | All 14 selected tests passed after the final migration checks and addition of a test for an operator termination. |
| `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser` | The DOM checks passed. [Chromium](../../tools/test_noc_browser.mjs) showed the attempt number and the waiting slot in a synthetic recovery report. |
| `uv build --offline --wheel` | The wheel contained migration 077, the worker, the IMS modules and the portal assets. The checked files matched the source. |

Operator acceptance remains open. On an authorized test installation, verify the transition from **Waiting** to **Registered** after a reboot with the bank offline at startup. Check that a disconnected line stays idle. The offline checks used no live operator, VPS or SIM hardware.

## Inspect and restart one VoWiFi line

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. In the supplied `ims-log-20261220T113948Z.txt`, the third profile completed registration. The protected REGISTER returned 200 with a lifetime of 13800 seconds. The selected public identity differed from the profile. SUBSCRIBE returned 200 and NOTIFY confirmed the contact. The last event precedes the screenshot of the interrupted line. The file cannot establish the cause of the interruption. The administrator also reported a successful USSD request and an incoming SMS on the previous build.

[Migration 076](../../goipcontrol/migrations/076_vowifi_session.sql) stores one current session per assignment. The [worker](../../goipcontrol/vowifi_worker.py) publishes selected fields from [the tunnel](../../goipcore/ims/ike.py) and [the registrar](../../goipcore/ims/sip.py). The [administrator API](../../goipcontrol/vowifi.py) checks the worker lease and registration lifetime. The [detail view](../../portal/app.js) reads PostgreSQL. The report excludes raw packets, keys, authentication challenges and message bodies.

An explicit restart keeps the SIM and service mode. The server invalidates the old generation and waits for the previous worker to stop or lose its lease. It also checks the assignment before it starts a new session. Pending operations cannot transfer to the new generation. A [database restore](../../goipcontrol/postgres_backup.py) cancels any restart.

| Check | Result |
|---|---|
| `python tools/check_dev.py` | 324 application tests and 60 analysis tests passed. The [SIP tests](../../tests/test_ims_sip.py) cover identity selection, route filtering, refresh and NOTIFY correlation. |
| `PYTHONPATH=tests_postgres:tests:. python -m unittest test_vowifi test_vowifi_bank test_foundation test_operations` | 85 tests passed with PostgreSQL 17. The [line tests](../../tests_postgres/test_vowifi.py) include upgrade from schema 75, HTTPS permissions, session expiry, an offline slot, service requests and restart after worker loss. |
| `python -m unittest test_vowifi.Lines -k restart -k stale_session -k expired -k protected_tcp -k waiting_slot` | All 11 selected tests passed again after the timeout and administrator restart messages changed. |
| `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser` | The [Chromium checks](../../tools/test_noc_browser.mjs) opened the waiting line, displayed a synthetic active report, checked the action buttons and opened the restart confirmation. The list and report fit the tested widths of 390 and 1366 pixels. |
| `python tools/build_openapi.py --check`, `uv build --offline --wheel` | The contract has 163 paths and 212 operations. The wheel contains migration 076 and the updated IMS and portal files. |

The new interface and restart procedure still need verification on a live operator network. All registration, card and service tests used local fixtures. The tests did not send operator traffic or restart any physical device.

## Show the last direct USIM read when the bank omits the IMSI

SIM-04, SIM-06, SIM-07 and UI-02. The supplied slot screenshot marked the IMSI as **Saved in inventory**. In `ims-log-20261219T214918Z.txt`, the worker read EF_IMSI successfully. The ICCID matched the assignment, the IMSI differed and the bank had omitted the IMSI. A later database extract confirmed that the latest direct read for the same card identified MTS. The focused test `test_iccid_only_report_uses_direct_usim_read_without_changing_the_assignment` also passed with synthetic numbers for both networks and a check of the displayed home operator.

The [display query](../../goipcontrol/physical_sim.py) checks the current slot, card ID, ICCID, group and latest observation. The [portal](../../portal/inventory.py) and [Telegram](../../goipcontrol/telegram_inventory.py) distinguish the time of the direct read from the bank report. The [SIM summary](../../goipcontrol/subscription_api.py) uses the same IMSI suffix. This change issues no card commands and does not change binding checks or stored identifiers.

* `python -m unittest test_physical_sim test_vowifi_bank test_telegram_monitor test_native_remote_web test_subscription_activity` with four identity tests from `test_vowifi.Lines` and two bank tests from `test_remote_sim_registration.RemoteSimRegistrationTests` passed 62 tests on PostgreSQL 17. The [inventory tests](../../tests_postgres/test_physical_sim.py) cover moves, replacement, competing evidence, permissions and pinned assignments. The [worker test](../../tests_postgres/test_vowifi.py) checks the result after release.
* `python tools/check_dev.py` passed 322 application tests and 60 analysis tests. `python tools/build_openapi.py --check` passed for 162 paths and 211 operations.
* `npm ci`, `npm run check:portal`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checks the time in the updated row and the **ICCID only** bank report in the details.
* `python tools/repository_manifest.py` and `python tools/repository_checks.py --verify-manifest` check the delivery. Verification of the current SIM on the live bank remains open.

## Use the same portal forms for GoIP and VoWiFi

SIM-04, SIM-06, SIM-07, SSIM-07, SMS-01, SMS-03 to SMS-06, USSD-01, USSD-02, ACT-11 and UI-02. [Migration 075](../../goipcontrol/migrations/075_vowifi_services.sql) keeps the physical line references intact. The [service queue](../../goipcontrol/vowifi_services.py) shares the messages, USSD and calls collections. It checks the current line generation and worker lease. Disconnect and SIM replacement invalidate pending work. An unknown result never authorizes a replay. See the [operator procedure](../VOWIFI_EN.md#use-sms-ussd-and-calls).

The reference was the supplied Step18 source, version 2.13.83. The relevant methods are in `UiccService.java` (DF_TELECOM), `SipIms.java` (protected MESSAGE and USSI requests) and `VowifiSession.java` (routing and RP results). The native [SIP service transactions](../../goipcore/ims/services.py) use the registered tunnel and negotiated protected ports. The [SMS codec](../../goipcore/ims/sms.py) uses TS 24.341, TS 24.011 and TS 23.040. The [USSI and dial helpers](../../goipcore/ims/dialog.py) use TS 24.390, RFC 3261, RFC 3262 and RFC 4867. The test call sends silent media only. The package has no Java dependency.

| Check | Evidence and result |
|---|---|
| `python tools/check_dev.py` | 322 application tests and 60 analysis tests passed. [Service tests](../../tests/test_ims_services.py) cover card routing, server port selection, multipart SMS, RP errors, USSD menus, a late answer after CANCEL and timed hangup. |
| `python -m unittest test_vowifi test_vowifi_bank test_foundation test_telegram_sms test_telegram_monitor` | 124 tests passed on PostgreSQL 17 before the last worker test was added. [VoWiFi tests](../../tests_postgres/test_vowifi.py) cover the schema 74 upgrade, idempotency, expired sessions and delivery correlation. [Telegram tests](../../tests_postgres/test_telegram_sms.py) use a mock Bot API. |
| Additional PostgreSQL checks | 25 tests passed for `test_sms_worker`, `test_external_integrations`, `test_operations` and two VoWiFi cases. Six focused tests then passed, including `test_registered_worker_sends_one_sms_on_the_existing_tunnel` with a synthetic ePDG and P-CSCF. |
| `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser` | The [Chromium test](../../tools/test_noc_browser.mjs) selects the virtual line in all three forms, checks the service requests and submits a USSD reply. Network operations use local fixtures. |
| `python tools/build_openapi.py --check`, `uv build --wheel`, `python tools/repository_checks.py --verify-manifest` | The API describes 162 paths and 211 operations. The wheel contains the IMS modules and migrations 074 and 075. The delivery manifest covers the changes. |

Open items include operator acceptance of the service tags, SIP routing, SMS delivery reports, USSI dialogs, media negotiation and release on a live SIM Bank, PC/SC reader or SoftSIM. No operator traffic or real calls occurred in these checks. Incoming voice calls, emergency service and browser audio are outside the test scope.

## Keep the confirmed IKE profile for each home ePDG

SIM-04, SIM-06, SIM-07 and SSIM-07. In `ims-log-20261219T214918Z.txt`, Auto tried two profiles before `epcNoCert`. The [worker](../../goipcontrol/vowifi_worker.py) now saves the confirmed profile in PostgreSQL. All sources use the same [Auto order](../../goipcore/ims/initial_auth.py) for the other profiles. The [operator procedure](../VOWIFI_EN.md#automatic-selection-of-the-initial-ims-profile) explains the selection and rejection rules.

[Migration 074](../../goipcontrol/migrations/074_vowifi_epdg_profiles.sql) checks the sequence of DNS, REGISTER 200 and profile selection within one attempt. It keeps only the last confirmed profile name and confirmation time for each ePDG name. A later successful registration replaces the preference. An early rejection can delete only the matching version.

* `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_vowifi test_vowifi_bank test_foundation` passed 70 tests on PostgreSQL 17. The [upgrade and worker tests](../../tests_postgres/test_vowifi.py) cover incomplete attempts, a new worker, simultaneous sessions, rejection, timeout and selection after SIP 200.
* `python3 tools/check_dev.py` passed 313 application tests and 60 analysis tests. `python3 tools/build_openapi.py --check` passed. `uv build --wheel` included migration 074 and the worker.
* No live operator connection was made. Check the first profile in IMS Log after a worker restart.

## Select the public identity for IMS registration events

SIM-04, SIM-06, SIM-07 and SSIM-07. In `ims-log-20261219T214918Z.txt`, the protected UDP REGISTER received SIP 200 after 2285 ms. The registrar granted 13800 seconds. The next SUBSCRIBE received SIP 403. The log did not contain the associated identity or a reason for rejection.

### Reference and implementation

* [TS 24.229 V16.10.0](https://www.etsi.org/deliver/etsi_ts/124200_124299/124229/16.10.00_60/ts_124229v161000p.pdf) clause 5.1.1.2.1 defines the first associated URI as the default public user identity. Clause 5.1.1.3 expects a SIP URI. It specifies that identity in the Request-URI, From and To, with Event `reg` and Expires `600000`.
* The supplied Step18 v2.13.83 source and JAR use `VowifiSession.updateRegistrationMetadata`, `defaultPublicIdentity` and `SipIms.buildRegEventSubscribe`. The [registrar](../../goipcore/ims/sip.py) follows their selection of the first usable SIP URI. It keeps existing metadata if a refresh omits it. The profile supplies the fallback identity. A new subscription has its own Call-ID and local tag.
* The [IMS log](../../goipcore/ims/diagnostics.py) records the identity source, profile comparison, requested interval and transport. It omits the URI. The [operator procedure](../VOWIFI_EN.md#check-the-registration-event-subscription) separates the subscription response from the contact state.

### Verification

* `python3 tools/check_dev.py` passed 313 application tests and 60 analysis tests. The [SIP tests](../../tests/test_ims_sip.py) check repeated and folded headers, unsupported URIs, refresh, fallback, independent timers, NOTIFY matching and SIP 403 over TCP.
* `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_vowifi test_vowifi_bank` passed 59 tests with PostgreSQL 17. The [worker test](../../tests_postgres/test_vowifi.py) checks the selected address on the simulated network and its exclusion from the TXT export.
* `npm ci`, `npm run test:ui`, `python3 tools/build_openapi.py --check` and `uv build --wheel` passed. No API or schema change was necessary.
* No operator connection was made. Verify the SUBSCRIBE result and the contact state in a new field log.

## Handle protected IMS registration responses

SIM-04, SIM-06, SIM-07 and SSIM-07. The field log `ims-log-20261219T205357Z.txt` showed an initial SIP 401, a successful ISIM authentication, ESP with null encryption and the protected REGISTER. Local IKE cleanup followed about 2.2 seconds later. The trace contained no protected SIP code, transport size or packet details. It cannot identify the cause of the stop.

### Reference checks

* The supplied Java 17 Step18 JAR matched SHA-256 `102d7cbe164656bb5b6da30fb962910d7133653629401496f2da7e7f82de3da2` in the bundle manifest. Used `javap -p -c` via the JDK module and compared the bytecode with `ike/VowifiSession.java`, `ims/ImsIpsecTransport.java`, `ims/ImsTransportPolicy.java`, `ims/SipIms.java` and `esp/TcpByteStreamReassembler.java`. No Java code, packet capture or operator log ships with the product.
* [TS 33.203 V16.1.0](https://www.etsi.org/deliver/etsi_ts/133200_133299/133203/16.01.00_60/ts_133203v160100p.pdf) clauses 7.1, 7.2 and annex H describe the port and SPI selectors. Two pairs of unidirectional SAs protect the SIP hop inside the ePDG tunnel. For UDP the P-CSCF sends from port-pc to port-us. The Step18 receiver also accepts port-ps to port-uc with the client SPI. The [registrar](../../goipcore/ims/sip.py) labels this compatibility case and verifies the SIP transaction independently. [ESP](../../goipcore/ims/esp.py) verifies both layers and maintains separate inbound replay windows.
* [TS 24.229 V16.10.0](https://www.etsi.org/deliver/etsi_ts/124200_124299/124229/16.10.00_60/ts_124229v161000p.pdf) clauses 4.2A, 5.1.1.2 and 5.2.2.2 apply to transport selection, contact ports and the return path. The [TCP flow](../../goipcore/ims/sip_tcp.py) uses the UE client port and the P-CSCF server port. It has one receive loop, bounded buffers and retransmission of unacknowledged TCP bytes. A TCP failure cannot start a second authentication or replay a request on a new connection.
* [RFC 3261](https://www.rfc-editor.org/rfc/rfc3261) sections 8.1.3.3, 17.1.2, 17.1.3, 18.1, 18.3 and 20.16 cover transactions, Via, framing and CSeq. The receiver checks the Via branch and sent-by, Call-ID, CSeq number and method even during initial registration. The synchronous JAR path takes the first final response. The native worker rejects unrelated replies. For protected UDP the worker uses the Step18 Timer E and F values. [Operator notes](../VOWIFI_EN.md#check-the-protected-register-response) explain the different recommendations in TS 24.229 table 7.7.1.

### Verification

* `python3 tools/check_dev.py` covered the [synthetic P-CSCF](../../tests/test_ims.py) and [protected SIP tests](../../tests/test_ims_sip.py). They include the two negotiated port pairs, TCP sequence wrap, a duplicate, a gap, coalesced responses, incorrect Via, corrupted ESP, retransmission, timeout and independent SUBSCRIBE status.
* `PYTHONPATH=tests_postgres:tests:. python3 -m unittest test_vowifi test_vowifi_bank` passed 59 tests with an isolated PostgreSQL 17 database. The [worker tests](../../tests_postgres/test_vowifi.py) verify the third Auto profile, UDP 100 and 200 on distinct SAs, a TCP 403 and a redacted [log](../../goipcore/ims/diagnostics.py) in JSON and TXT.
* The offline run passed 310 application tests and 60 analysis tests. `npm ci`, `npm run test:ui` and `python3 tools/build_openapi.py --check` passed. `uv build --wheel` produced a wheel with the four updated IMS modules. Their contents matched the source files.
* No schema or API changes. The implementation uses one UE-initiated TCP flow and does not provide a general TCP stack, passive open or automatic replay after an uncertain outcome. Field verification of the transport, final SIP response, renewal and service readiness remains open.

## Synchronize the current SIM Bank inventory

SIMOV-01, SIMOV-02, SIMOV-03, INV-03, SIM-04, SIM-07 and UI-02. The field screenshots showed four occupied slots, one SoftSIM and eleven detached records in the summary.

* [Migration 073](../../goipcontrol/migrations/073_current_sim_inventory.sql) defines the current inventory. The [upgrade](../../goipcontrol/database.py) reconciles saved observations once. The SIM list, summary, counters, CSV, dashboard and new activity selection use that inventory within existing group permissions.
* The [bank reader](../../goipcontrol/simbank_observations.py) applies removals from the whole status response before assigning cards. A newer ICCID report can move a card within its group before the previous slot reports removal. [Remote SIM](../../goipcontrol/native_simbank.py) retains sequence checks on the old connection. The server requires new identity evidence after a reset. A previous relay on a different slot cannot confirm the new path.
* A replacement gets its own identity. Messages, settings and reservations remain with their original SIM. Multi-IMSI evidence uses the card identity and no longer records the slot. There is no slot history page. The [portal](../../portal/app.js) checks visible lists against the server every ten seconds without requesting hardware reads.

Local checks passed for 269 distinct tests across the PostgreSQL suites, including Remote SIM, the gateway worker, VoWiFi, SoftSIM and PC/SC. The tests used isolated PostgreSQL 17 databases, synthetic devices and fictional identifiers.

* Run `PYTHONPATH=tests_postgres:. python3 -m unittest test_physical_sim test_remote_sim_registration test_native_remote_web test_inventory_jobs test_subscription_activity test_dashboard` with `GOIP_TEST_DATABASE_URL` set. The [inventory tests](../../tests_postgres/test_physical_sim.py) cover schema 72 upgrades, a 32-slot bank with four cards, a software source, eleven detached records, moves to lower ordinals, simultaneous swaps, partial reports, duplicate IMSIs, permissions and late packets. The upgrade fixture returns five cards, including one software source, before pagination.
* `npm ci`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. The [Chromium checks](../../tools/test_noc_browser.mjs) cover replacement in the slot table, a move in the summary and removal in the fallback SIM list while each page remains open.
* The [G610 Toolkit test](../../tests_postgres/test_gateway_registration.py) disables the independent background registration scan in its fixture. On a slow database that scan could issue a second AT session during the assertion. Other tests exercise the scan separately.
* `python3 tools/check_dev.py` passed 298 application and 60 analysis tests. `python3 tools/build_openapi.py --check` verified 161 paths and 210 operations. After `uv build --wheel`, migration 073, the portal script and the changed Python modules in the wheel matched the working tree.

Physical removal and reinsertion still need a bank test. A portal refresh uses the latest accepted report. A bank that has yet to report a change may require [Read SIM cards](../NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory).

## Use the live IMSI for VoWiFi

SIM-04, SIM-06, SIM-07, SSIM-07, IAM-01 and UI-02. In the field report, the bank supplied only an IMSI. The assigned ICCID matched EF_ICCID but EF_IMSI differed from the saved IMSI. Registration stopped before DNS. The report cannot establish why the two IMSIs differed.

* The [UICC reader](../../goipcore/ims/uicc.py) accepts a different valid IMSI when a physical SIM Bank or PC/SC card supplies the assigned ICCID. It uses that IMSI without a prompt. The [worker](../../goipcontrol/vowifi_worker.py) rechecks the reservation and session before it saves the pair. Any confirmed MNC length must belong to that identity. SoftSIM retains its configured checks.
* The [bank eligibility check](../../goipcontrol/native_simbank.py) allows a different reported IMSI for VoWiFi only if the same report confirms the ICCID. The [inventory handler](../../goipcontrol/simbank_observations.py) keeps the saved IMSI pinned during a reservation. The GoIP rules stay in force.
* [Migration 072](../../goipcontrol/migrations/072_ims_usim_identity.sql) adds a USIM observation source and a comparison attached to one event per run. [IMS Log](../../portal/app.js) shows administrators the values for the last run on a page. The [API](../../goipcontrol/vowifi.py) keeps numbers out of event text and TXT export. Release and event cleanup also remove the comparison.

Local verification covered 92 tests across the PostgreSQL suites, including 58 VoWiFi and bank tests in the final run.

* With a private PostgreSQL 17 database and `PYTHONPATH=tests_postgres:.`, run `python3 -m unittest test_vowifi test_vowifi_bank test_physical_sim test_foundation test_pcsc_integration test_slot_restart test_remote_sim_registration.RemoteSimRegistrationTests.test_wire_registration`. [Worker tests](../../tests_postgres/test_vowifi.py) verify a synthetic ePDG and SIP registration with the live IMSI, three distinct IMSIs, session replacement and migration from 71. [Card tests](../../tests_postgres/test_vowifi_bank.py) cover missing, invalid and mismatched identifiers.
* `python3 tools/check_dev.py` passed 298 application and 60 analysis tests. `python3 tools/build_openapi.py --check` verified the contract. `uv build --wheel` included migration 072 and the updated worker and portal assets.
* `npm ci`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui` and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the administrator comparison and TXT export. The mobile view showed the selected USIM value below the two reports.

No live SIM, bank, PC/SC hardware, operator or production VPS was used. A failed assignment needs one new **Register** action after the upgrade.

## Restart a gateway or SIM Bank

Scheduler 1.21 [machine_reboot](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__smb_scheduler/functions/0804ff77_machine_reboot.c) selects one client for the device and sends C60 with auxiliary value zero. The [G1](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c8b4_FUN_0000c8b4.c#L121), [GS](../../research/firmware_analysis/results/gs_smb_module/annotated/0001306c_handle_net_msg.c#L117) and [GST](../../research/firmware_analysis/results/gst_smb_module/annotated/0000d0d4_FUN_0000d0d4.c#L107) handlers send MACHINERB. The [SMBT32 receiver](../../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L180) calls [machine reboot](../../research/firmware_analysis/results/smb_sim/annotated/00010068_FUN_00010068.c#L18). The [gateway SMS handler](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L558) acknowledges `svr_reboot_dev` before restart.

| Requirement | Evidence and verification |
|---|---|
| INV-02, INV-03, SIM-08 | [Migration 071](../../goipcontrol/migrations/071_device_restart.sql) and [device checks](../../goipcontrol/device_restart.py). With `tests_postgres` on the Python path, `python -m unittest -v test_line_restart test_slot_restart` checks G610 and M26 profiles, a four-line gateway, two simultaneous connections to a 32-slot bank, plain and encrypted transports, busy lines and preservation of assignments. |
| IAM-01, OPS-01 | The [restart worker](../../goipcontrol/line_restart.py) keeps the original endpoint and sends once. The same tests check administrator access, confirmation, duplicate requests, stale state, acknowledgments, reconnection and timeout. `python -m unittest -v test_foundation test_inventory_jobs` covers the runtime contract, migration and job controls. Earlier `device.reboot` jobs remain separate. |
| UI-02 | `npm run test:browser` checked both [confirmation dialogs](../../tools/test_noc_browser.mjs), cancellation, the selected device URL and the result in Chromium. `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` checked the English portal. See the [operator procedure](../NATIVE_DEPLOYMENT_EN.md#restart-a-gateway-or-sim-bank). |

These are local tests. Verify the physical reboot and recovery of all lines and cards on each hardware version. The portal can detect only reported activity. A short UDP interruption can leave the job in the unknown state.

## Restart one SIM Bank slot

In the [Scheduler 1.21 archive](../../research/original_software/smb_scheduler_install-v1.21.tar.gz), `en/all_sim.php` lines 321–322 request `MACHINE_REBOOT` with `TYPE_SIM`. The [machine_reboot function](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__smb_scheduler/functions/0804ff77_machine_reboot.c) divides the client ID by 100 to select the bank and sends C60. The slot controls in `en/all_sim.php` lines 199–209 change the enable state. Neither action supplies a single card reset.

The [SMBT32 receiver](../../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L56-L58) handles A50 on the slot connection and calls [handle_simrst](../../research/firmware_analysis/results/smb_sim/annotated/0000b058_FUN_0000b058.c). The [slot worker](../../goipcontrol/slot_restart.py) uses the exclusive Remote SIM reader shared with VoWiFi. It sends one A50 and waits up to eight seconds for a valid ATR. A heartbeat or a response from another slot cannot confirm the reset. The operation has no APDU input and no automatic retry.

| Requirement | Evidence and verification |
|---|---|
| INV-03, IAM-01, OPS-01 | [Migration 070](../../goipcontrol/migrations/070_slot_restart.sql) and [PostgreSQL tests](../../tests_postgres/test_slot_restart.py). With `tests_postgres` on the Python path, `python -m unittest -v test_slot_restart test_line_restart test_foundation` covers the upgrade, administrator confirmation, idempotency, job status and stale requests. |
| SIM-04, SIM-07 | The slot tests use two local connections on plain TCP and TCP with RC4. They check the target wire ID, a bad ATR, connection changes, active assignments and a failed IMS registration. `python -m unittest -v test_vowifi_bank` checks the T=0 reader. |
| UI-02 | `npm run test:browser` checked each row, cancellation, the selected slot URL and the result dialog in Chromium. `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` checked both portals. See the [operator procedure](../NATIVE_DEPLOYMENT_EN.md#restart-one-sim-bank-slot). |

These are local checks. A physical SMBT32 test must still verify card startup and continuity on the other slots.

## Restart one GoIP modem

The Scheduler 1.21 function [module_reboot](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__smb_scheduler/functions/0805006a_module_reboot.c) selects the module by ID and sends command 61 with auxiliary value zero. See the [control frame contract](../SIM_COMMAND_CONTRACTS_EN.md) and [SMS Server exchange](../STATIC_RESEARCH_COMPLETION_EN.md). The [worker](../../goipcontrol/line_restart.py) uses the authenticated Remote SIM endpoint if available. Otherwise it can select the unique SMS Server endpoint for that line before dispatch. It never switches paths after dispatch.

| Requirement | Evidence and verification |
|---|---|
| INV-02, INV-03, SIM-08 | [Migration 069](../../goipcontrol/migrations/069_line_restart.sql) records the selected connection and job. The [PostgreSQL tests](../../tests_postgres/test_line_restart.py) passed with `python -m unittest -v test_line_restart` with `tests_postgres` on the Python path. They cover the upgrade from 068, G610 and M26 profile preservation, line 3 of 4, TCP and UDP with and without encryption, and SMS Server operation without a SIM assignment. |
| IAM-01, OPS-01 | The same tests check administrator access, explicit confirmation, duplicate requests, calls, a changed assignment or endpoint, rejection and timeout. The server requires evidence of startup or a down/up transition. A single heartbeat or command acknowledgment cannot complete the job. The common job and audit records exclude the command password. |
| UI-02 | `GOIP_TEST_BACKEND=postgres npm run test:ui` checked cancellation, confirmation and the job result. `npm run test:browser` checked the row actions and the selected gateway and line in Chromium. See the [procedure](../NATIVE_DEPLOYMENT_EN.md#restart-one-goip-modem). |

These checks use simulated equipment. Verify a physical restart, adjacent channel continuity and cellular registration on each firmware before claiming hardware acceptance. The portal can detect only calls and busy states that the gateway or the platform reports.

## SIM Bank slot report and registration times

In `opengoip-both.UJuM1D.pcap`, slot 103 sends A76 and A77 at 16:54:07 Moscow time before A1. The server closes that connection before registration. On the replacement connection, the bank sends A1 and A76. The capture has no A77 for slot 103 on that connection. In `opengoip-slot101.PkYKrm.pcap`, the bank sends A76 for slots 102, 104, and 124. The capture has no A77 for any slot. These captures show that registration does not supply a complete card inventory.

| Requirement | Evidence and verification |
|---|---|
| SIM-07, SIM-09, INV-01, UI-02 | The slot inventory shows the last observation time and source and the last accepted Remote SIM registration. It marks identifiers supplied by a matching inventory record. **Read SIM cards** shows the number of identifiers that the RADMIN response contains. `test_remote_sim_registration` and `test_native_remote_web` check live, offline, and waiting slot states, saved identifiers, report counts, and viewer permissions. The Chromium check exercises the slot table. [Slot reading procedure](../NATIVE_DEPLOYMENT_EN.md#discover-cards-from-an-smbt32) |

## SMBT32 identity reports before A1

The `opengoip-after-upgrade.bEMAw6.pcap` capture spans 17:07:23 to 17:10:34 Moscow time on November 30. It shows the gateway and VPS exchanging TCP 56012 traffic. The VPS echoes the gateway A1. The capture has no SIM Bank packets. It gives no evidence of the current connection or cellular registration for slot 101.

The earlier `opengoip-both.UJuM1D.pcap` capture shows that slot 101 can send A76 and A77 before A1. The listener keeps these authenticated reports for the current TCP connection. It uses the identifiers when the slot sends a valid A1. A11 and A93 clear the pending identifiers. The listener waits for a reset on an authorized route before it forwards card data.

| Requirement | Evidence and verification |
|---|---|
| COMP-P0-03, SIM-04, SIM-07, SIM-09 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks fragmented and combined startup frames, state reports that clear the pending identifiers, a stale sequence, and binding after A1 without a second identity report. The test starts the connection with a variable-length A76 frame on ordinary TCP and TCP with RC4. Physical cellular registration remains open. [Registration sequence](../REMOTE_SIM_REGISTRATION_EN.md#configure-the-device) · [Two-point capture procedure](../NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic) |

## SMBT32 startup ATR and first captured SIM relay

In `opengoip-both.UJuM1D.pcap`, slot 101 starts a plain TCP 56012 connection at 16:54:06 Moscow time. The bank sends A76, A77, and an A0 with a 22-byte ATR. The server closes this connection before A1. Slot 101 reconnects at 16:54:19. The server returns its A1 and receives A76. The server opens the SIM route at 16:55:39 and relays the peer type exchange and SIM reset. The bank returns the same ATR. The gateway receives the ATR and three card data responses.

At 16:56:03.738, the server sends the next A0 to slot 101. It retransmits the same TCP sequence five times. The capture ends at 16:56:09, with no TCP acknowledgment for that sequence. Other slots respond during that period. The capture has no confirmation that the gateway registered on the cellular network. A simultaneous capture on the bank's LAN and the VPS can show where the packets stop.

| Requirement | Evidence and verification |
|---|---|
| COMP-P0-03, SIM-04, SIM-07 | The listener accepts an early authenticated bank A0 and keeps the TCP connection open for A1. `test_remote_sim_registration` checks A0 as the first frame and after A76 and A77. It checks that these frames create no slot or card record before A1. The bench capture verifies the first card exchange. Full cellular registration still requires a hardware check. [Registration sequence](../REMOTE_SIM_REGISTRATION_EN.md#configure-the-device) |

## GHSFVT Long Command review

The bench GoIP-1 uses GHSFVT-1.1-68-2 and G610_V0C.58.0D_T1B. In `opengoip-both.UJuM1D.pcap`, frames 460 to 534 show C91/C40, signed peer-type A200/A201, the reset, and the 22-byte ATR on the gateway connection. Frames 538 to 562 show the A0 bodies below. The third response starts with INS `C0` and ends with status `90 00`.

| Gateway A0 body | Bank reply body |
|---|---|
| `FF 00 FF` | `00 FF` |
| `A0 A4 00 00 02 7F 20` | `9F 17` |
| `A0 C0 00 00 17` | `C0`, 23 file data bytes, `90 00` |

Frame 570 carries the next SELECT to the bank. The VPS retransmits those TCP bytes. The capture ends before a TCP acknowledgment for those bytes. The previous ATR and card replies show that the route was active. The capture does not locate the loss on the network path. [Capture procedure](../NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic)

The third-party PC/SC emulator starts an ATR timer after A200. The bench trace shows A200/A201 first, then two A50 reset requests. The bank sends its ATR about 1.56 seconds after the last forwarded A50. This trace gives one timing sample for the physical bank. SoftSIM ATR timing on this modem still requires a bench check. [Emulator comparison](../GoIP_SIM_GitHub_Comparison_EN.md)

SIM-01, SIM-06, SIM-07, COMP-P0-04. The native worker can start a pending route on an authenticated A200 or A50. Release `ff4988d9` continued that handshake without C91 or C40. A preceding control can hide the 201 reply because the GHSFVT plain TCP receiver omits 201 from its list of message boundaries. The worker forwards A10 from the live bank slot on an active route. Scheduler forwards the signed bank state by changing its destination ID. The GHSFVT dispatcher handles A10 as SIM change. [Scheduler state handler](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805a19e_handle_sim_state.c) · [GoIP-1 dispatcher](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c8b4_FUN_0000c8b4.c) · [GoIP-1 plain TCP receiver](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c0c8_FUN_0000c0c8.c) · [Current behavior](#remote-sim-connection-recovery)

SSIM-11 to SSIM-14. The GHSFVT Long Command adapter uses the captured PPS request and reply. It returns the status word for a complete SELECT, and it retains the INS procedure byte for a split write header and for read data. `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks PPS, complete and split writes, bank state relay, and a reset that opens a route between keepalives. The socket fixtures use synthetic card data after the captured negotiation. SoftSIM startup and cellular registration on the physical gateway remain to be verified. [Adapter](../../goipcontrol/native_softsim.py) · [Tests](../../tests_postgres/test_remote_sim_registration.py)

COMP-P0-01, COMP-P0-04, SSIM-11 to SSIM-14. Schema 33 adds the static GHSFVT-1.1-68-2 bench profile. Administrator authorization applies to one pending assignment generation on an enrolled GoIP-1 Long Command line. The server sends C91 and C40 when the test opens the route. The GHSFVT dispatcher sends `MSRB` to the modem for C40. The server waits for a new A200 before it answers A50. The socket regression starts with the previous IMSI, checks the modem restart controls, reads the new card identity, and confirms the binding from the new report. It also checks the legacy GSM and USIM selection paths with one USIM profile. Gateway reports received before the identity read remain visible as prior reports. [Scheduler assignment](../../research/implementation_spec/evidence/server/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/08052068__scheduler.c#L153-L205) · [GoIP-1 dispatcher](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c8b4_FUN_0000c8b4.c) · [Current assignment procedure](../SOFTSIM_LAB_EN.md#assign-softsim-on-a-ghsfvt-goip-1)

The Remote SIM suite passed 12 PostgreSQL tests. The SoftSIM suite passed seven PostgreSQL tests and the English portal DOM check. The checks use synthetic gateway connections. The physical gateway and cellular network still require verification. [Remote SIM tests](../../tests_postgres/test_remote_sim_registration.py) · [SoftSIM tests](../../tests_postgres/test_softsim_integration.py)

## GHSFVT switch to a physical SIM Bank slot

The operator's December 1 screenshots show the GHSFVT-1.1-68-2 GoIP-1 with modem G610_V0C.58.0D_T1B. The gateway reports the assigned SoftSIM's IMSI and ICCID after the current card exchange. The gateway and **SIM bindings** show GSM registration with MTS-RUS. This bench result applies to this gateway and card.

| Requirement | Evidence and verification |
|---|---|
| SIM-01, SIM-06, SIM-07, COMP-P0-04 | A new physical card assignment uses C91 and C40 on the identified GHSFVT Long Command line. The selected slot must have a current authenticated TCP session and a matching card identity. The relay waits for A200 and the selected slot's A201 before it forwards A50. The socket regression releases a confirmed SoftSIM, assigns slot 101, discards early reset requests, and checks ATR, card data, and a new identity report. [Scheduler assignment](../../research/implementation_spec/evidence/server/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/08052068__scheduler.c#L153-L205) · [Socket regression](../../tests_postgres/test_remote_sim_registration.py) |
| INV-01, UI-02 | Schema 34 adds raw RSSI, Cell ID and LAC, and GPRS attachment from the authenticated SMS keepalive. The line list and details show the latest GSM state and serving operator. They also show Remote SIM registration and the assigned SIM status. The tests check missing and stale reports, wrong credentials, RSSI 0 and 99, and credential replacement. The portal uses fresh GSM status in the CS view when a current domain-specific report is unavailable. The GSM report supplies a carrier name. Numeric PLMN and roaming continue to require their own evidence. [SMS keepalive](../SMS_WIRE_PROTOCOL_SPEC_EN.md#2-registration-heartbeat-and-endpoint) · [Gateway regression](../../tests_postgres/test_gateway_registration.py) |

The SMBT32 capture shows the selected slot's ATR and early card replies. Full physical SIM Bank registration after the switch still requires a bench run with the selected slot and gateway. [Capture evidence](#smbt32-startup-atr-and-first-captured-sim-relay) · [VPS procedure](../NATIVE_DEPLOYMENT_EN.md#assign-a-card-from-an-smbt32)

`bash tools/test_postgres.sh --ui` passed 115 PostgreSQL tests and the portal DOM check. The Chromium check verified the line table and detail fields. `bash tools/test_postgres_restore.sh` verified backup and restore on schema 34.

## GoIP-1 SMS and USSD bench profile

The operator's GHSFVT-1.1-68-2 screenshot shows a local SMS in the gateway Inbox. It shows an operator restriction on SMS service. The supplied captures contain SMS keepalives. They contain no `RECEIVE` or correlated USSD result for this test. Hardware transmission and operator acceptance require a new test.

| Requirement | Evidence and verification |
|---|---|
| SMS-01, G1-01 | The GoIP-1 sender builds the basic `RECEIVE` event. The original server looks up the client ID and password. OpenGoIP accepts this event from an allowed source before a keepalive or after a source port change. The same rules apply to `USSN`. The UDP test checks wrong credentials, source policy, save before ACK, and duplicate events. The server keeps SMSC and the reported send time when present. [GoIP-1 sender](../../research/firmware_analysis/results/g1_ata/annotated/00039aa4_FUN_00039aa4.c) · [UDP tests](../../tests_postgres/test_gateway_registration.py) |
| SMS-03 to SMS-06 | The GoIP-1 firmware calculates segment counts in `msg_init` and sends subsequent parts in `do_send_finish`. The bench profile retains the full UTF-8 text in one UDP submission and gives the modem 90 seconds to reply. SMS submission and delivery remain separate. The firmware rewrites GSM TP-Status 0x30 to zero. A matched report with code zero shows **Delivery report received**. Defined final GSM failure codes show **Failed**. The server keeps multipart delivery unknown when it has only a single reference. [Segment count](../../research/firmware_analysis/results/g1_ata/annotated/00036558_FUN_00036558.c) · [SMS completion](../../research/firmware_analysis/results/g1_ata/annotated/00036000_FUN_00036000.c) · [Modem status report](../../research/firmware_analysis/results/g1_ata/annotated/000176e8_FUN_000176e8.c#L1645-L1661) |
| USSD-01, USSD-02, COMP-P0-01 | The administrator selects the GHSFVT bench profile for the matching one-line gateway with a G610 modem. A user request uses `USSD` with the native request ID and password. The worker allows 60 seconds for the reply. The gateway's result supplies text and an ID. The result does not supply a menu state. The portal also shows each authenticated `USSN` event as a network notification. [GoIP-1 result builder](../../research/firmware_analysis/results/g1_ata/annotated/0002d1e4_FUN_0002d1e4.c) · [Operation](../NATIVE_DEPLOYMENT_EN.md#admit-sms-and-ussd) |

`GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` passed eight PostgreSQL tests. Chromium verified selection and activation of the profile in the gateway card. `bash tools/test_postgres_restore.sh` verified backup and restore on schema 35.

## SIM Bank TCP close and SMS Client ID

The `opengoip-both.JTJKPz.pcap` bench capture spans 16:38:47 to 16:41:43 Moscow time. All 215 packets use TCP 56012. The server returns the A1 frame for slot 129. The bank acknowledges this reply at the TCP layer. The server sends FIN approximately 120 seconds after the last data from slot 129. The capture shows no new SIM Bank connection or frame for slot 101. The gateway sends 21 A50 reset requests. The capture cannot show why slot 101 did not connect.

| Requirement | Evidence and verification |
|---|---|
| COMP-P0-03, SIM-07 | **Device connections** identifies the server idle timeout and shows the slot ID. A close event has no Remote SIM message number. `test_remote_sim_registration` uses a short timeout to check the observed close after an A1 reply. [VPS guide](../NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic) |
| INV-01, UI-02 | GoIP-1 emits A73 from the `SMSID` branch. The two captured A73 payloads have the same value as the serial number on this gateway's status page. The status page supplies the equipment serial number. The connection log shows the report type and length. The socket tests check that the report payload remains private and that the inventory serial stays unchanged. [GoIP-1 report builder](../../research/firmware_analysis/results/g1_smb_module/annotated/00009d94_FUN_00009d94.c#L304-L319) |

## Remote SIM connection recovery

Schema 36 tracks the current GoIP TCP connection separately from the time of its last registration. The listener retains that connection during pauses in reports. A new connection or a listener restart invalidates the previous connection ID. The slot and gateway connections remain independent of GSM registration.

At 17:34 Moscow time, the operator's screenshots show that slot 101 registered and that the server forwarded the peer type exchange, A50, and a 22-byte reset response. The screenshots do not show a later card command response. The previous packet capture includes more card responses and ends with a server-to-bank packet that receives no TCP acknowledgment.

SIM-06, SIM-07, COMP-P0-03, COMP-P0-04. The GoIP firmware suppresses another A200 until its peer type timer clears the request flag. A modem restart can leave that flag set. The listener now completes an authenticated A200 that opens a physical or SoftSIM route. Socket tests exercise both paths with one A200. The tests also check a split TCP header and a card response after the bank's ATR and PPS exchange. An ATR or PPS response alone supplies no confirmation of the selected card. Receipt of a card command response extends the assignment report deadline within a five-minute limit. [Peer type builder](../../research/firmware_analysis/results/g1_smb_module/annotated/0000bb60_FUN_0000bb60.c) · [Timer](../../research/firmware_analysis/results/g1_smb_module/annotated/0000d65c_FUN_0000d65c.c) · [Socket cases](../../tests_postgres/test_remote_sim_registration.py)

Scheduler sends C40 when it assigns a new card. OpenGoIP had omitted C40 when A200 opened the route. It now sends the peer type reply first and C40 second. The GHSFVT plain TCP receiver recognizes C40 as a frame boundary. It can skip a peer type reply that follows another frame in the same read. A new authenticated TCP session can restart negotiation after a close before A50. If A50 was already handled and the outcome is unknown, the operator releases the assignment before assigning the card again. The socket tests check these sequences and the SMBT32 startup ATR before A1. The latest GoIP screenshots show an old IMSI, an empty ICCID, and GSM logout. The selected bank slot is offline. A current capture from both devices is necessary to verify the result on the hardware. [Scheduler modem restart](../../research/implementation_spec/evidence/server/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/08052068__scheduler.c#L164-L215) · [GoIP-1 plain TCP receiver](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c0c8_FUN_0000c0c8.c#L49-L64) · [Socket cases](../../tests_postgres/test_remote_sim_registration.py)

`GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --browser` passed 12 tests and the Chromium flows. The tests use synthetic peers. They check the command order, the card exchange, and the status after the gateway reports the assigned card.

| Requirement | Evidence and verification |
|---|---|
| COMP-P0-03, SIM-07 | The GHSFVT builder sends fixed signed A20 and A21 reports. The listener accepts them as call state observations. Authenticated diagnostic frames can arrive before registration. A1, A3, or A101 remains necessary to open a gateway route. The socket test sends reports before registration and between fragmented and combined frames. [GoIP-1 state builder](../../research/firmware_analysis/results/g1_smb_module/annotated/0000b37c_FUN_0000b37c.c) · [GoIP-1 report builder](../../research/firmware_analysis/results/g1_smb_module/annotated/00009d94_FUN_00009d94.c#L236-L264) |
| SIM-06, INV-01 | TCP keepalive now detects loss of an authenticated slot connection during a pause in reports. This replaces the server idle close shown in the capture above. The slot stays online when its registration time becomes old and the TCP connection stays open. The socket test also transfers card data through slot 101 after it makes the registration timestamp ten minutes old. [SMBT32 A1 handler](../../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L60-L80) |
| SSIM-11 to SSIM-14 | The SoftSIM uses an ASCII session signing key because the native digest rejects NUL bytes. The built-in profile uses the enrolled GHSFVT-1.1-68-2 Long Command line. On reconnection, a confirmed SoftSIM gets a new card session. The socket test uses the ordinary assignment job for the first SoftSIM exchange, verifies reconnection, switches to the physical bank, and assigns the SoftSIM again. [SoftSIM procedure](../SOFTSIM_LAB_EN.md#assign-softsim-on-a-ghsfvt-goip-1) |

`GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --browser` checks the listener with synthetic sockets and the portal with Chromium. Physical SIM Bank cellular registration still needs a new test with slot 101 on the VPS.

`bash tools/test_postgres_restore.sh` verifies backup and restore on schema 36.

## SIM Bank reset response and line status

SIM-06, SIM-07, COMP-P0-04. The November 30 capture shows a 22-byte ATR on slot 101, followed by card responses. A later SELECT gets no TCP acknowledgment from that slot before the capture ends. The December 1 screenshots show an attempt with a card response and an SMS keepalive that still contains the SoftSIM IMSI. They do not identify the last card command that reached slot 101. [Captured exchange](#ghsfvt-long-command-review)

The plain listener can calculate the length of a direct-convention ATR in the first bank A0 after reset. It waits for the remaining ATR bytes within the frame deadline. On GHSFVT, a confirmed physical route sends C40 when it opens again after a connection loss. The new route starts a new reset exchange. The listener does not retransmit card commands from the previous connection. [Native TCP framing](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#42-plain-tcp)

UI-02. When GoIP reports the previous IMSI after a new assignment, **GoIP lines** shows **Waiting for SIM report** and hides the previous radio data. **SIM bindings** still shows the last gateway identifiers and the current Remote SIM path. Network details show the service name and the reports that are available. [Socket and status fixture](../../tests_postgres/test_remote_sim_registration.py)

`GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --browser` passed 12 tests and the Chromium flows. The tests cover the split ATR, a gateway report with the previous IMSI, and a fresh reset after the bank reconnects. `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` passed eight tests. Registration with the physical card at slot 101 requires a new hardware test.

## Physical startup recovery and Summary registration

SIM-06, SIM-07. The December 1 screenshots show an authenticated A200/A201 exchange on slot 101 and a subsequent loss of its TCP session before the gateway confirms the physical SIM. Schema 37 records the first gateway card command before the server sends it to the bank. Before that command, a new authenticated session can start another reset exchange for the current assignment. The server uses a maximum of three startup attempts. An upgrade treats reset attempts from schema 36 as possible card dispatches. [Native relay](../../goipcontrol/native_sim_relay.py) · [Socket cases](../../tests_postgres/test_remote_sim_registration.py)

DASH-38, ROAM-03, ROAM-05. Summary counts fresh CS registration from the authenticated GoIP SMS keepalive. It counts a confirmed native binding when the current assignment and reported card match. The GHSFVT firmware maps CREG 1 and 5 to one registration state for the keepalive. This report supplies no roaming distinction. The interface shows **Roaming unknown** until a current modem report identifies the state. USSD readiness also requires the compatible SMS and USSD profile. [GHSFVT CREG handler](../../research/firmware_analysis/results/g1_ata/annotated/00015f9c_FUN_00015f9c.c#L23-L57) · [Keepalive builder](../../research/firmware_analysis/results/g1_ata/annotated/00039e7c_FUN_00039e7c.c#L23-L89)

The Remote SIM socket tests cover loss of the bank session after A50, recovery before card dispatch, and loss of the response after card dispatch. Dashboard and network tests cover native registration and confirmed roaming. `npm run check:portal`, the DOM and Chromium tests, and `bash tools/test_postgres_restore.sh` passed. Restored schema version is 37. The physical slot still requires a bench check with the deployed release.

## Split TCP headers and SIM Bank status in Summary

SIM-06, SIM-07, COMP-P0-04. The December 1 connection log shows a successful registration for slot 101 at 19:42 Moscow time. At 19:43 it shows an incomplete packet and a slot disconnect on the same TCP connection. The gateway then sends A50 and A200 while the card path is unavailable. The screenshot does not contain the bytes of the rejected frame.

The plain TCP parser could include the first bytes of a following signed header in the preceding card response. That left a partial frame for the next read. The parser now preserves a split header, uses the ATR length in bank startup and reset contexts, and attributes a truncated authenticated report to its slot. The PostgreSQL socket tests delay the rest of a split header, verify the next keepalive reply, and verify a truncated A76 report. The physical switch from SoftSIM to SIM Bank still requires equipment verification. [TCP framing](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#42-plain-tcp) · [Socket tests](../../tests_postgres/test_remote_sim_registration.py)

DASH-38, ROAM-03. Summary uses the live native slot session and matching card identity for SIM Bank readiness. A slot disconnect on the current assignment appears in the event list. The topology shows the SIM path, and an unavailable slot appears in Incidents. Summary uses the configured MNC length of a SoftSIM to resolve its home network code. The voice registration report still requires separate modem evidence for roaming. [Summary projection](../../goipcontrol/dashboard.py) · [SoftSIM home network resolution](../../goipcontrol/network_store.py)

`GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` passed 14 tests. The GHSFVT switch case and portal DOM tests passed again with the SoftSIM home network check. `GOIP_TEST_MODULE=test_dashboard bash tools/test_postgres.sh --browser` passed six tests and the Chromium flows. `npm run check:portal` and `python3 tools/check_dev.py` passed.

## SIM Bank identity reports during startup

SIM-06, SIM-07, COMP-P0-04. The SMBT32 firmware can send A93, the card identifiers, and A10 when it reads the card again. OpenGoIP cleared the live card identifiers on A93 and could close the route during this sequence. Before the first card command, the server now waits for the identifiers that matched when the route opened. It keeps a valid ATR from the current reset until those identifiers match again on the same connection. It consumes the associated A10 during startup so the GoIP does not start another card change. [SMBT32 inventory callback](../../research/firmware_analysis/results/smb_sim/annotated/0000dd48_FUN_0000dd48.c#L14-L34) · [GoIP A10 handler](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c8b4_FUN_0000c8b4.c#L108-L119)

Schema 38 records when the server forwards the SIM Bank reset response. **SIM bindings** shows the last card identifiers from the live slot. **Device connections** shows when the bank reports its identifiers again. The socket test delays each identifier in turn. It verifies that the ATR goes to the gateway after both identifiers return and that the route accepts the next card command. The new sequence still requires a bench check with the selected physical slot.

`GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` passed 14 tests. The GHSFVT switch case passed again with the final startup changes. `GOIP_TEST_MODULE=test_dashboard bash tools/test_postgres.sh --browser` passed six tests and the Chromium flows. `GOIP_TEST_MODULE=test_network_observations bash tools/test_postgres.sh --ui` passed six tests and the DOM check. `bash tools/test_postgres_restore.sh` verified a backup and restore with schema 38.

## RADMIN device list and live SIM Bank status

The November 30 bench capture contains the GoIP line on TCP 56012. The server replies to A3 and A1. The line sends seven A50 reset requests, one A200 peer type request, A30 GSM logout, A71 diagnostics, and A72 modem IMEI. The file contains no traffic from the SIM Bank or on TCP 1920. The binding pane also shows an expired registration for slot 101. The capture cannot show the cause of the missing slot connection.

| Requirement | Evidence and verification |
|---|---|
| COMP-P0-03, SIM-04, SIM-06, SIM-07 | The listener clears the live slot session when its TCP connection closes. A close from an old connection cannot clear the new connection. The binding pane shows the current status of the slot and card identity. `test_remote_sim_registration` checks a closed slot, an unserved gateway reset, and automatic assignment after A93, A1, and the card identity reports. The socket test covers both TCP modes. The hardware route still requires a capture with both endpoints. [SMBT32 reconnect](../../research/firmware_analysis/results/smb_sim/annotated/0000b440_FUN_0000b440.c#L34-L45) · [Capture procedure](../NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic) |
| COMP-P0-06, IAM-02, IAM-03 | Schema 31 adds one current RADMIN connection ID per enrolled device. The list shows one row per device and the current status. `test_native_remote_web` checks matching credentials, replacement and closure of an idle TCP connection, and access to the active lease from its owning session. The browser test checks that a saved device appears without a separate access request. [RADMIN registration](../RADMIN_WIRE_PROTOCOL_SPEC_EN.md#2-tcp-registration-and-cryptography) |

## Automatic equipment and modem identity

The bench capture shows a gateway A72 modem IMEI and an SMS keepalive with IMEI, IMSI, and GSM status. The captured bank A1 carries a slot ID. The captured registration data gives no equipment firmware or serial field. The firmware status pages provide these values after web authentication. The Auto-provision request contains the serial in the file name.

| Requirement | Evidence and verification |
|---|---|
| INV-01, COMP-P0-06 | The gateway status frame contains the equipment serial and firmware. Its status XML also contains the model. SMBT32 reports the three fields in its status table. Native RADMIN socket tests check the normal HTML pages and the direct XML read. [GoIP frame](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/frame.html#L89-L99) · [GoIP XML](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/status.xml#L1-L9) · [SMBT32 status table](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/include/status.html#L26-L46) |
| COMP-P0-03 | The Auto-provision test checks source admission, learning the first authorized serial, and rejecting a different serial after enrollment. [Auto-provision evidence](../DEVICE_AUTO_PROVISION_EN.md#firmware-evidence) |
| SIM-01, SIM-10 | Schema 30 stores the modem IMEI per line. The tests use authenticated SMS and Remote SIM reports. Device registration events retain command metadata. [Remote SIM commands](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#5-teams-and-directions) |

Verification includes `python3 tools/check_dev.py`, `bash tools/test_postgres.sh --ui`, `GOIP_TEST_MODULE=test_native_remote_web bash tools/test_postgres.sh --browser`, and `bash tools/test_postgres_restore.sh`. The restore exercise verified schema 30. The remote web path uses the existing operator session and device login. The same status pages remain available for a direct read. [Native VPS guide](../NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic)

## Automatic SIM assignment over TCP

Schema 29 adds the enrolled Remote SIM profile. A credential enrollment supplies the gateway or bank role. An assignment supplies dispatch authorization. The worker uses the enrolled transport and checks both active sessions, the selected slot identity, and the binding generation. The portal keeps the TCP and key settings of existing registrations. The new registration defaults to ordinary TCP.

| Requirement | Verification |
|---|---|
| SIM-01, SIM-02, SIM-03 | The Scheduler receive callback and GoIP firmware use ordinary TCP without an A0 length field. OpenGoIP uses a signed header and a bounded receive gap. The socket test includes fragmented input, combined frames, and a header-like sequence inside card data. [Scheduler](../../research/implementation_spec/evidence/server/08057938_svr_tcp_callback.c) · [GoIP](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c0c8_FUN_0000c0c8.c) · [SMBT32 A0 builder](../../research/firmware_analysis/results/smb_sim/annotated/00009e00_FUN_00009e00.c) |
| SIM-04, SIM-05, SIM-06, SIM-07, SIM-08 | PostgreSQL socket tests check the reset, card data in both directions, gateway confirmation, reconnect, and release on ordinary TCP and TCP with RC4. The tests enroll the devices without selecting hardware profiles. |
| SIM-10 | Module text reports A71 to A74 use their signed headers. Connection events store report metadata. |

Verification commands include `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh`, `bash tools/test_postgres.sh --ui`, `python3 tools/check_dev.py`, and `python3 tools/build_openapi.py --check`. The PostgreSQL suite passed 106 tests. The database restore test verified schema 29. Ordinary TCP can still fail if a pause splits the bytes within one A0. Physical tests with the GoIP and SMBT32 are pending. [Operation](../NATIVE_DEPLOYMENT_EN.md#assign-a-card-from-an-smbt32)

## Native SIM assignment over TCP with RC4

Schema 28 adds a native SIM job mode and a route record. The worker checks the binding generation, both authenticated TCP sessions, both device profiles, and the identity reported by the selected bank slot. The gateway receives C91 with value 1 and then C40. The server forwards A200/A201, A50, and A0. It changes only the wire ID before it encodes the frame for the receiving session. [Scheduler assignment and modem reset](../../research/implementation_spec/evidence/server/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/08052068__scheduler.c#L153-L205) · [Scheduler relay](../../research/implementation_spec/evidence/server/0805af3e_handle_msg.c) · [SMBT32 reset and peer type](../../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L43-L86)

| Requirement | Verification |
|---|---|
| SIM-01, SIM-02, SIM-03, SIM-06 | Two real TCP sockets carry independently encrypted synthetic gateway and bank frames. The test checks C91 and C40, peer type exchange, reset, and bidirectional A0. Fragmented and combined TCP writes preserve the original payloads. |
| SIM-04, SIM-05, SIM-07, SIM-08 | The PostgreSQL test checks profile admission, a different IMSI, fresh confirmation, reconnect with a new source address, a new A50 after reconnect, and release. After an interrupted initial dispatch, the worker records an unknown outcome. |
| SIM-10 | Connection events record command numbers and lengths. A30 and A31 record reported module state. A71 remains a diagnostic report. The journal and portal omit card data and credentials. |

The test commands are `python3 tools/check_dev.py`, `bash tools/test_postgres.sh --ui`, `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh`, `npm run check:portal`, and `bash tools/test_postgres_restore.sh`. The PostgreSQL suite passed 105 tests. The restore exercise verified schema 28. [Capture procedure](../NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic)

Hardware acceptance still requires the specific GoIP firmware, modem, bank firmware, and SIM card. Plain TCP A0 framing, card startup for each modem, and cellular registration on the physical bench remain open.

| Requirement | Evidence |
|---|---|
| SEC-01, SEC-03 to SEC-06, COMP-P0-03 | The optional service binds native ports to the configured device interface. It checks the source address, device ID, and credential. It bounds registration loads and exposes the last accepted registration separately from other network evidence. |
| COMP-P0-05 | UDP tests accept a valid SMS registration, echo its sequence in the success response, and discard an incorrect password. |
| COMP-P0-06 | TCP tests accept a fragmented RADMIN registration with the configured key and reject an incorrect key. They verify that the server sends no registration acknowledgement. |

`GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` checks the migration from schema 15, the credentials API, and native registration. The Chromium test checks both credential forms. The Compose test starts the separate listener and authenticates a device on each native port. The backup and restore test verifies schema 16.

The GoIP-1 setup with firmware GHSFVT-1.1-68-2 and modem G610_V0C.58.0D_T1B identifies the first bench target. The tests use synthetic peers. Physical interoperability, SMS and USSD dispatch, remote web forwarding, and the remaining stage acceptance checks are pending. [Acceptance plan](../../prompts/15_hardware_acceptance.md)

## Remote SIM registration

Migration 017 adds encrypted Remote SIM credentials and registration evidence per gateway line or external SIMbank slot. The GST and SMBT32 discovery confirms the same base ID calculation as GoIP-1. Bank and module are separate roles. The optional service accepts signed A1 keepalive, A3 startup, and A101 registration frames over TCP and UDP with or without RC4. It echoes the accepted frame as in the original Scheduler. A101 supplies registration evidence without a binding. The SIM controller lab continues to exercise card relay with its synthetic profiles. [Native SIM specification](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#goip-1-server-settings-and-line-identity) · [Registration procedure](../REMOTE_SIM_REGISTRATION_EN.md) · [SIM lab](../SIM_CONTROL_LAB_EN.md)

| Requirement | Verification |
|---|---|
| COMP-P0-03, registration | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --browser` tests schema 16 to 17, distinct roles with overlapping IDs, four gateway lines, 32 bank slots, and separate RADMIN admission for a bank. Local sockets check all four Remote SIM transports, fragmented and combined TCP frames, incorrect passwords and sources, rejection of card data, and revocation. Chromium checks both device forms. |
| COMP-P0-03, deployment | An isolated Compose run verified four SMS credentials and two RADMIN credentials alongside four Remote SIM module IDs and 32 bank slot IDs. `bash tools/test_postgres_restore.sh` restored the database on schema 17. |
| COMP-P0-01 to COMP-P0-04 | Physical registration and live binding, reset, ATR, and APDU relay remain pending. The tests do not establish card framing for native plaintext TCP or acceptance of a particular four-port firmware build. |

## Central device setup and Auto-provision

Migration 018 stores the selected device services and the profile access state. A single administrator request can create inventory and configure the existing encrypted credentials. The protected HTTP listener checks the per-device URL, serial number, and source IPv4 address. It responds to the standard serial-number request and the GST startup request. [Implementation and firmware evidence](../DEVICE_AUTO_PROVISION_EN.md)

| Requirement | Verification |
|---|---|
| SEC-01, SEC-03 to SEC-06, COMP-P0-03 | `GOIP_TEST_MODULE=test_device_setup bash tools/test_postgres.sh --browser` tests atomic creation, idempotency, profile selection, the four firmware variants, credential retention, source checks, revocation, and restore invalidation. Chromium submits the four-line gateway form and checks the profile URL and separate credential fields. |
| COMP-P0-03, deployment | An isolated Compose run starts the portal and all three listeners. A synthetic GST peer downloads its configuration over HTTP 3977. The SMS, RADMIN, and Remote SIM listeners accept the credentials from that configuration. The backup exercise restores schema 18. |
| COMP-P0-01 to COMP-P0-06 | Hardware read-back, firmware-specific apply behavior, and native registration after a physical download remain to be verified. |

## Direct Internet access from multiple sites

The listeners accept a comma-separated list of source IPv4 addresses or CIDR networks. A VPS can publish the listeners on its public IPv4 interface. Each device continues to use its own source address and credentials. The PostgreSQL schema remains at 18. [Deployment and port details](../DEVICE_AUTO_PROVISION_EN.md#start-the-listeners)

| Requirement | Verification |
|---|---|
| DIST-05, COMP-P0-03 | PostgreSQL tests exercise SMS, RADMIN, and Remote SIM registrations from two source addresses. Provisioning tests accept profiles from two separate sites and reject mismatched or unlisted sources. |
| DIST-05, deployment | A Compose test starts all listeners with two source addresses. The gateway and bank fixtures download their own profiles and register. The profile listener rejects a request from a third address and a request for the other device's profile. |

## Optional source IPv4 address

Schema 19 makes the device source IPv4 address optional and keeps existing fixed addresses during an upgrade. A device with an empty source field can register after its NAT address changes. The server checks protocol credentials or the Auto-provision URL and serial number. The Compose listeners accept any IPv4 source by default. A site can set a narrower listener network.

| Requirement | Verification |
|---|---|
| DIST-05, COMP-P0-03 | `test_gateway_registration` authenticates the same SMS and RADMIN credentials from different addresses. `test_remote_sim_registration` checks address changes for plain and RC4 modes over UDP and TCP. |
| DIST-05, SEC-03 to SEC-06 | `test_device_setup` upgrades schema 18, preserves a fixed source restriction, and clears it with a normal setup update. The same profile URL works from the changed address. A wrong serial number and an address outside a configured listener network are rejected. Chromium saves a four-line setup with an empty source field. |
| DIST-05, deployment | A Compose test starts the listeners with the default network setting. A gateway and SIMbank fixture download profiles and register after their source addresses change. |

## Device setup validation

| Requirement | Verification |
|---|---|
| COMP-P0-03, SEC-03 to SEC-06 | `test_device_setup` checks a missing RADMIN key, an invalid password on SMS line 3, and successful setup with RADMIN as the only registration service. Error responses omit credential values. |

## Device inventory and saved credentials

Migration 020 permits device setup without a server address. Auto-provision uses the IPv4 address of the portal by default. The device list shows whether a listener has accepted registration. The timestamp records acceptance and can remain visible after a connection closes. Administrators can reveal one saved password over HTTPS. Deletion removes unused inventory and native credentials in one transaction. Foreign keys preserve dependent records.

| Requirement | Verification |
|---|---|
| DIST-05, COMP-P0-03 | `GOIP_TEST_MODULE=test_device_setup bash tools/test_postgres.sh --browser` covers the schema 19 upgrade, setup without an address, and registration evidence. It exercises four-line setup, SIMbank setup, and Auto-provision in Chromium. |
| SEC-03 to SEC-06 | PostgreSQL tests check individual credential reveal, HTTPS, CSRF, administrator access, and secret exclusion from metadata, exports, and audit. Chromium checks password masks and the eye control. |
| COMP-P0-01 to COMP-P0-06 | Registration and provisioning on physical devices remain pending. |

`bash tools/test_postgres_restore.sh` verifies backup and restore with schema 20.

## Native deployment and protocol review

The VPS installation of commit `5bc1de9e` stopped at Certbot when the ACME directory was unreachable. The previous installer had already stopped OpenGoIP and switched the application symlink. The installer now checks the installed certificate chain, IPv4 address, and key before it calls Certbot. It completes HTTPS configuration validation before it stops the application and switches releases. The renewal timer checks expiration independently of upgrades. [Native deployment guide](../NATIVE_DEPLOYMENT_EN.md#verify-the-installation)

| Requirements | Verification |
|---|---|
| Native deployment and portal HTTPS | The TLS test uses a local CA and simulates ACME failure. It checks reuse of a valid certificate, attempts to obtain a certificate for a missing or invalid pair, and verifies that the application switch follows the TLS checks. |

The installer uses the public IPv4 address from the host route. It starts PostgreSQL, Nginx, and the native application services through systemd. It applies host firewall rules for the listener ports. Schema 21 stores listener events. Schema 22 adds the native SMS and USSD execution mode.

| Requirement | Current result | Evidence still required |
|---|---|---|
| COMP-P0-01, COMP-P0-08 | The hardware profile identifies the exact model and firmware. The portal stores an evidence reference and selected operations. | Capture and review exchanges from each physical firmware and update its profile. |
| COMP-P0-03, COMP-P0-05 | The UDP listener saves authenticated incoming SMS. It dispatches admitted single-segment SMS and one-shot USSD through the ledger. The socket fixture checks submission, deduplication, and a USSD response. | Check encoding, multipart behavior, DLR code mapping, and interactive USSD on the bench. |
| COMP-P0-02, COMP-P0-04 | Remote SIM checks role, endpoint identity, transport, and signed registration. Binding and card exchange use a laboratory controller. | Match the production manager path and the plaintext TCP card framing. Verify binding, reset, ATR, APDU, and reconnect with physical equipment. |
| COMP-P0-06 | The native broker sends HTTP requests over the encrypted reverse connection and returns device pages, standard forms, and supported assets. | Check web access on physical GoIP and SIMbank firmware. Firmware JavaScript is disabled. |
| ACT-01 to ACT-22 | Calls shows controlled activity policies, runs, phases, and hangup requests. | Verify dial, progress, and hangup against an admitted modem or gateway. |
| COMP-P0-07, DIST-05 | The native installer publishes the required sockets. The connection log uses socket peer metadata. | Verify a clean VPS installation, provider ingress, and real equipment from multiple sites. |
| DASH-01 to DASH-31 | The NOC retains scoped metrics, topology, traffic, registration, and wallboards. The main layout prioritizes topology and traffic. | Measure the production workload and verify hardware observation coverage. |

Use `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` to exercise the native UDP worker and connection log. Use `bash tools/test_postgres.sh --browser` to run the PostgreSQL and Chromium regression checks. The [native VPS procedure](../NATIVE_DEPLOYMENT_EN.md) covers install, upgrade, and migration.

COMP-P0-07. During a migration from the Compose installation, the Nginx master can keep its old wildcard listener during a reload. The installer restarts Nginx to apply the new socket address. A local Nginx check reproduced the bind error on reload and verified HTTP 200 after a restart. `bash -n deploy/install-native.sh` checks the installer syntax.

COMP-P0-07. The `opengoip-admin` wrapper uses Python isolated mode. It loads the installed package when the operator runs the command from the Git checkout. A local check used a checkout file that stops execution when imported. The isolated command loaded the installed package and displayed the administrator command help.

## Native device web interface

Schema 23 links native web leases to the device RADMIN credential version. The portal opens a tab and submits a single-use grant to HTTPS port 8443. The device uses its outgoing connection on TCP port 1920. The broker routes each HTTP request to the authenticated device.

| Requirement | Verification |
|---|---|
| COMP-P0-06 | `test_native_remote_web` uses a synthetic device on the native TCP listener. It checks the Basic login challenge, HTML, CSS, a settings form, a device redirect, and the original request bytes. Physical GoIP and SIMbank tests remain pending. |
| SEC-03 to SEC-06 | The same test checks portal origin, single-use grants, session separation, and revocation. The broker keeps the device cookies within the lease and excludes portal cookies and credentials from device requests. |
| COMP-P0-07 | The installer configures Nginx and the host firewall for HTTPS port 8443 and checks the readiness endpoint. |

COMP-P0-07. An upgrade from `833794c1` to `d5cf9610` reproduced the VPS failure. A new virtual environment reused the old application build when the package metadata stayed the same. The installer now uses `uv sync --locked --no-dev --no-editable --reinstall-package opengoip-control` and checks that the installed migration list matches the checkout. With the existing cache, the new build upgraded a disposable PostgreSQL database from schema 22 to 23. The installed portal reported schema 23 and the local broker returned `RADMIN ready`.

## SMBT32 card observations

The portal reads the firmware `sim_status.xml` response through a scoped RADMIN session. The firmware uses its power and detection fields to distinguish active, empty, and powered-down slots. Schema 24 stores a timestamped snapshot. The SIM inventory and card relay use separate records. [Firmware report](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/sim_status.xml#L502) · [Firmware display rules](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/include/smb_status_content.html#L589)

| Requirement | Verification |
|---|---|
| SIM-09/10, IAM-02/03 | `test_native_remote_web` upgrades schema 23, uses a synthetic RADMIN bank, and checks Basic authentication, presence, power, ICCID, IMSI, malformed XML, credential rotation, and viewer redaction. |
| COMP-P0-06/07 | `bash tools/test_postgres.sh --browser` checks the PostgreSQL workflows and the bank actions and columns in Chromium. The production firmware response on the physical bank still needs verification. |

## SMBT32 startup registration

The TCP listener keeps the connection open after a valid signed bank state report. The SMBT32 reconnect sequence can send A93 first, then A1 and A10. The listener records registration when it accepts A1. A10, A11, A76, A77, and A93 are separate reports. [Native SIM specification](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#5-teams-and-directions)

| Requirement | Verification |
|---|---|
| COMP-P0-03, SEC-03 to SEC-06 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks signed A93 before A1 for base ID 1. The TCP cases split and combine frames, check the exact A1 reply, and send A76 and A77 after registration. The tests cover plain and RC4 modes, a wrong password, and a different slot on the same socket. Physical registration still needs verification. |

## Automatic SMBT32 card inventory

Schema 25 stores native slot evidence and records bounded rejection metadata. The listener checks the slot credential and current peer before it accepts an IMSI or ICCID report. A valid identifier creates or locates a card in the same group. A removal clears its automatic slot assignment. A replacement uses a separate inventory record. The RADMIN status read also updates the inventory when it supplies an identifier.

| Requirement | Verification |
|---|---|
| SIM-09/10, IAM-02/03 | `test_remote_sim_registration` checks reports before registration, the current UDP peer, duplicate reports, card removal, reinsertion, and replacement. The TCP cases verify inventory discovery through plain and RC4 connections. `test_native_remote_web` verifies discovery from the SMBT32 status report and checks identifier visibility. |
| COMP-P0-03, SEC-03 to SEC-06 | Socket tests verify the rejection reason and reported ID for a bad signature. Chromium checks address contrast and the rejection description in the log. The physical bank's rejection cause must be confirmed on the VPS. |

## SIM identity, assignment confirmation, and USSD

- Requirements: INV-01, SIM-01, SIM-02, SIM-04, SIM-06, SIM-07, USSD-01, and UI-02.
- The GoIP-1 SMS registration packet can include `imsi`, `iccid`, `num`, `pro`, and `gsm_status`. The firmware reports `LINE*_GSM_STATUS` as `LOGIN` when the modem registers. See [the packet builder](../../research/firmware_analysis/results/g1_ata/annotated/00039e7c_FUN_00039e7c.c) and [GSM status XML](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/status.xml). SMBT32 can expose the configured number as `sN_num` in [SIM Bank status XML](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/sim_status.xml#L531).
- Schema 26 stores the latest authenticated gateway report for each line. A fresh report must match the assigned SIM identity. The USSD worker checks the SIM, the binding generation, and current GSM registration before it sends the request. The database migration cancels old native USSD requests that did not reach dispatch. The operator can submit a new request after the SIM registers.
- The inventory displays the home country and operator from the configured registry or the bundled MCC/MNC reference. The gateway report supplies the serving operator. The inventory displays the MSISDN when a device supplies a valid value or the operator sets one.
- The listener accepts signed command 200 and signed command 50 on a registered GoIP connection. It records the peer type request and the SIM reset request separately. The native listener still requires a card data path before it can forward these requests. See [the command contracts](../SIM_COMMAND_CONTRACTS_EN.md). Hardware acceptance of the SIM Bank to GoIP data path is open. A portal assignment cannot establish a route by itself.
- Verification: `python3 tools/check_dev.py` passed. `bash tools/test_postgres.sh` passed 102 tests. The DOM and Chromium checks passed. Chromium checked the SIM identity columns, the assignment form, the USSD line selector, and the SIM Summary contrast. The native socket tests use synthetic devices.

## Available SIMs and GoIP lines

INV-01, SIM-04 and UI-02 apply. The reported **Assign SIM** dialog offered a reserved GoIP line and a SoftSIM with an active assignment. The [inventory](../../portal/inventory.py) now checks reservations for both lists. A hidden assignment still reserves the SIM and the line. The API omits the details of the hidden resource. The [portal](../../portal/app.js) reads all pages of both lists when the dialog opens. **Edit assignment** can retain the current line and an eligible SIM. **Retry** checks card eligibility separately. The server checks for a conflicting assignment again when it saves the change.

The offline checks passed with `python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check` and `npm run check:portal`. The following checks used synthetic devices. They did not change assignments on a live gateway.

| Command | Result |
|---|---|
| `GOIP_TEST_MODULE=test_gateway_registration.GatewayRegistrationTests.test_manage_release_requested_without_adapter_dispatch bash tools/test_postgres.sh --ui` | [Reservation checks](../../tests_postgres/test_gateway_registration.py) passed for pending release, conflict rejection, replacement and reuse. The DOM check passed for 25 sections and 17 dialogs. |
| `GOIP_TEST_MODULE=test_remote_sim_registration.RemoteSimRegistrationTests.test_bank_slot_and_assignment_use_the_same_card_availability bash tools/test_postgres.sh` | The [bank test](../../tests_postgres/test_remote_sim_registration.py) confirmed that a reserved card stays unavailable after its slot goes offline. The line stays reserved. Retry and release passed. |
| `GOIP_TEST_MODULE=test_inventory_jobs bash tools/test_postgres.sh` | All seven [inventory tests](../../tests_postgres/test_inventory_jobs.py) passed. They include assignments across groups with a hidden SIM or gateway. |
| `GOIP_TEST_MODULE=test_foundation.SettingsTests bash tools/test_postgres.sh --browser` | [Chromium checks](../../tools/test_noc_browser.mjs) passed for SoftSIM, physical cards, editing, retry, release, paginated choices and empty lists. |

## Assignment management and equipment reports

- Requirements INV-01, SIM-04, SIM-05, SIM-07, and UI-02 apply.
- The portal can edit, retry, or remove an assignment before adapter dispatch. The service checks the binding generation and active call and activity ownership. It cancels superseded jobs and keeps the old assignment in history. A confirmed assignment still requires release. The bindings page shows the SIM identifiers that the gateway reported and the most recent Remote SIM registrations.
- The GoIP-1 status XML supplies model, serial number, and firmware. The SMBT32 status page supplies the same fields. The RADMIN broker reads these fields in an authorized session. Schema 27 keeps the reported values and fills empty inventory fields. It keeps existing operator values and profile settings. [GoIP-1 status XML](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/status.xml) · [SMBT32 status page](../../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/include/status.html)
- Remote SIM command 71 supplies gateway diagnostic text. The listener checks the signed header. On plain TCP, it reads at most 1024 diagnostic bytes before a valid subsequent signed header for the same line. The connection log records the command and length. The listener still needs a verified card data path for commands 50, 200, and 0. [GoIP-1 diagnostic builder](../../research/firmware_analysis/results/g1_smb_module/annotated/00009d94_FUN_00009d94.c#L235) · [Command contracts](../SIM_COMMAND_CONTRACTS_EN.md)
- See [the VPS guide](../NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic) for journal inspection and packet capture.
- Verification passed for the native Remote SIM socket tests, the RADMIN status fixtures, and the assignment lifecycle tests. Chromium verified removal of a pending release and access to the assignment history. The PostgreSQL restore exercise passed for schema 27.

The [native VPS guide](../NATIVE_DEPLOYMENT_EN.md) describes installation, fast-forward upgrades, backups, and readiness checks for OPS-03 and OPS-04. The [installer](../../deploy/install-native.sh) defines the commands and service checks. Shell syntax, an isolated Git upgrade, the development checks, and the DOM check passed.

## Silent SIM Bank slot and USSD line selection

On December 1, slot 101 registered from port 6276 and answered A200 and A50 at 23:42 Moscow time. The server forwarded a card response at 23:42:37. The gateway log then contains 12 forwarded A50 requests and three forwarded A200 requests between 23:43 and 23:46. The slot log has no further registration or forwarded response before a TCP frame timeout at 23:59:57. The timeout has no decoded command. The SoftSIM log records a peer type reply, an ATR, and SIM data when the operator selected SoftSIM again. A capture from both ends of the bank connection can show where the transfer stops.

The original scheduler sets a 35-second expiry for a TCP client. The SMBT32 handles A50 and A200 separately. OpenGoIP uses the same interval to detect a silent slot during a physical card exchange. A forwarded request starts the timer. Only traffic from the authenticated slot refreshes it. If the session closes before the first card command, a new authenticated session can resume startup under the existing attempt limit. If a card command was sent and the assignment outcome remains unknown, the operator must release the assignment before starting it again. [Scheduler timer](../../research/implementation_spec/evidence/server/0805d891_client_create.c) · [SMBT32 handler](../../research/implementation_spec/evidence/firmware/smb_sim/0000ac74_FUN_0000ac74.c)

| Requirement | Verification |
|---|---|
| SIM-04, SIM-07, COMP-P0-03 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` exercises two TCP peers with PostgreSQL. The tests cover switching from SoftSIM to a recovered physical slot and back, and preserving the unknown assignment outcome after a lost card response. Physical registration on the operator's gateway is still unverified. |
| UI-02, USSD-01 | The USSD form refreshes the line list and shows the reason when a line cannot send. An administrator can open the SMS and USSD profile from this form. `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` checks the native UDP exchange. The Chromium fixture exercises line selection and profile setup. A carrier response on this hardware is still unverified. [USSD wire exchanges](../SMS_WIRE_PROTOCOL_SPEC_EN.md) |

## GoIP connection recovery after a SIM switch

The December 2 screenshots show that slot 101 returned A201, a 22-byte ATR, and the first card response at 17:44 Moscow time. The gateway still reported the previous SIM. At 17:55, slot 101 and the SMS Server still had registration events. The screenshots do not show where the GoIP card exchange stopped or which Remote SIM frames the next SoftSIM assignment received.

The scheduler starts a 35-second expiry timer for TCP clients. The GoIP firmware closes its socket and schedules a reconnect when its TCP callback receives EOF. OpenGoIP applies an application timeout to the authenticated GoIP session. A confirmed GHSFVT SoftSIM route uses the modem restart sequence when it opens on a new TCP session. On a physical release, the server sends C90 if the original authorized GoIP session is still current, including after the bank connection closes. [Scheduler timer](../../research/implementation_spec/evidence/server/0805d891_client_create.c#L115-L126) · [GoIP TCP callback](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c0c8_FUN_0000c0c8.c#L24-L37)

| Requirement | Verification |
|---|---|
| SIM-04, SIM-06, SIM-07, COMP-P0-03 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks an idle GoIP connection, SoftSIM startup after authenticated reconnection, and C90 on the original gateway connection after the bank stops responding. The test does not repeat a card command whose outcome is unknown. A complete card exchange and cellular registration on the operator's gateway still need hardware evidence. |

## Physical SIM registration and GoIP-1 dial test

On December 2 at 18:19 Moscow time, OpenGoIP and the gateway's GSM status page showed the same ICCID and IMSI for a physical MTS SIM. The portal showed a confirmed assignment and the gateway showed GSM registration on MTS-RUS. The operator also confirmed SoftSIM operation. This evidence applies to one GoIP-1 with a G610 modem and firmware GHSFVT-1.1-68-2. The generic `LOGIN` report supplies a registration result. A modem roaming indication or usable network codes are necessary to classify roaming.

Schema 39 adds an optional GoIP-1 profile for manual outgoing dial tests, SMS, and USSD. The worker sends `get_gsm_state <id> <key>` on the registered SMS Server UDP session. The matching reply must report `IDLE`. The worker then sends `DIAL <id> <key> <number> <seconds>` once. The result `DIAL <id> ok` confirms acceptance by the gateway. A separate firmware function controls setup and connected-call duration. A lost acknowledgment gives an unknown outcome. Call audio, connected state, and a remote hangup operation require more evidence. [SMS Server parser](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L441) · [DIAL parser](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L802) · [Setup timer](../../research/firmware_analysis/results/g1_ata/annotated/000203e0_FUN_000203e0.c#L50) · [Duration timer](../../research/firmware_analysis/results/g1_ata/annotated/000249f4_FUN_000249f4.c#L22)

| Requirement | Verification |
|---|---|
| SIM-04, SIM-06, SIM-07 | The supplied gateway status and binding screenshots show physical SIM registration. The PostgreSQL Remote SIM socket checks exercise physical and SoftSIM startup and switching. |
| USSD-01, UI-02 | The native UDP checks cover a correlated USSD reply and recovery after an expired dispatch lease. The portal entry page refers to the current script by its content hash. The USSD selector shows lines that need a hardware profile. |
| ACT-11 (dial and acknowledgment), IAM-02/03, SEC-03 to SEC-06 | The PostgreSQL dial tests check the accepted profile, the current gateway endpoint, a busy line, request deduplication, and a missing acknowledgment. The Chromium fixture checks the dial form. Verify the dial and USSD results on the gateway and the mobile network. |

## Automatic gateway capabilities and native messaging

Schema 40 selects the built-in SMS, USSD, and dial test capabilities for the one-line GoIP-1 with firmware GHSFVT-1.1-68-2. The firmware can come from saved inventory or an authenticated RADMIN status report. The SMS Server keepalive has no firmware field. The migration keeps the ID of an existing SMS and USSD profile and adds the dial capability to it. An explicit custom profile stays in use. A conflicting RADMIN firmware report blocks the automatic profile. [Firmware registration builder](../../research/firmware_analysis/results/g1_ata/annotated/00039e7c_FUN_00039e7c.c)

3GPP TS 24.090 defines the USSD dialogue. 3GPP TS 27.007 defines `+CUSD`, including the result mode `<m>` and the data coding scheme. The GHSFVT UDP transport sends `USSD <id> <key> <command>` for each step. The gateway converts the result to text before it sends `USSD <id> <text>`. That reply lacks the result mode and DCS. The portal gives the operator a 45-second reply window in menu mode and saves the command, text or error, and timestamps for each step. A separate `USSDEXIT` exchange closes the dialogue. [TS 24.090](https://www.3gpp.org/dynareport/24090.htm) · [TS 27.007](https://www.3gpp.org/dynareport/27007.htm) · [Gateway reply builder](../../research/firmware_analysis/results/g1_ata/annotated/0002d1e4_FUN_0002d1e4.c) · [Command parser](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L209)

A configured, one-step balance profile can use the native USSD queue. The worker checks the same SIM, binding generation, SMS session epoch, and serving network policy before dispatch. It stores a result for the request only when the response matches the configured parser. Scheduling uses the operator profile refresh interval. No operator USSD code or refresh interval is installed by default.

3GPP TS 23.038 defines GSM 7-bit and UCS-2 alphabets. TS 23.040 defines SMS TPDU and the concatenation information elements in the user data header. The GHSFVT worker sends the complete UTF-8 message to the gateway. The firmware converts it to the modem encoding and sends concatenated parts when necessary. On receive, the firmware assembles available SMS parts before it calls the UDP formatter. A long result can produce several text chunks and a partial result can contain an `[SMSn missed]` marker. The formatter sends `RECEIVE:<seq>;id:<id>;password:<key>;srcnum:<sender>;msg:<text>` in a 1024-byte buffer. The packet has no TPDU, DCS, UDH, SMSC, or original sender timestamp fields. Other supported variants can send `smscnum` and `senttime`. OpenGoIP saves those fields when present and retains the text of each firmware report. [TS 23.038](https://www.3gpp.org/dynareport/23038.htm) · [TS 23.040](https://www.3gpp.org/dynareport/23040.htm) · [Outbound segment count](../../research/firmware_analysis/results/g1_ata/annotated/00036558_FUN_00036558.c) · [Inbound assembly](../../research/firmware_analysis/results/g1_ata/annotated/0002b944_FUN_0002b944.c#L49-L85) · [RECEIVE formatter](../../research/firmware_analysis/results/g1_ata/annotated/00039aa4_FUN_00039aa4.c#L18-L29)

The operator verified a one-step balance reply, a Cyrillic USSD menu prompt, and a long Cyrillic SMS in the deployed portal. The new PostgreSQL and UDP checks cover the automatic profile, request and menu step correlation, close and timeout, balance parsing, and preservation of multipart-length Cyrillic, Arabic, and Chinese text. Verify the interactive continuation and the complete SMS exchange on the target equipment.

## Physical SIM Bank TCP header and PPS recovery

The two operator exports for December 2 show TCP frame timeouts and closed connections for bank slots 103, 104, 125, 131, and 132 at 21:23 Moscow time. The gateway still sent A50 and A200 and the later export shows an accepted bank registration for slot 105. The exports lack TCP payload bytes and do not identify which SIM assignment was selected.

A socket regression reproduces a lost bank A1 acknowledgment when the first seven bytes of A1 follow an A0 card response and the other bytes arrive after 250 ms. The listener now uses the frame deadline when the complete magic and part of the endpoint ID are available. It checks the following signature before it sends the A0 bytes. A new log reason identifies a timeout during the plain TCP header. [Plain TCP frame rules](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#42-plain-tcp)

The physical route treats the initial `FF 00 FF` PPS as setup. If the bank reconnects after PPS and before an APDU, the gateway can start a new reset. The server requires the new session and verifies the selected slot identity. The previous attempt remains in history. If the result of a sent APDU is unknown, the server does not repeat it.

The PostgreSQL socket suite covers the split header, an incomplete header timeout, a bank reconnect after PPS, and a later disconnect after APDU dispatch. It also checks a bank on TCP with RC4 paired with a gateway on plain TCP. The tests use simulated devices. Repeat the physical assignment on the operator's equipment to verify this failure on the live link.

## SIM ATR and line APDU diagnostics

Schema 41 saves the last valid direct-convention ATR for each identified physical SIM. The SIM Bank supplies an authenticated startup ATR or a response to a routed reset. A startup sample requires a matching ICCID from the same connection. The PC/SC lab bridge saves the ATR when an identified card opens or resets under its active lease. SoftSIM shows the ATR from its template. [SMBT32 capture](#smbt32-startup-atr-and-first-captured-sim-relay) · [ATR validation](../../goipcore/card_transport.py)

**GoIP lines** shows up to 24 events for the current assignment. The line log records T=0 headers and status words for complete SoftSIM exchanges and recognized GHSFVT-1.1-68-2 Long Command exchanges. It records direction and size when the frame layout is unknown. The relay excludes card data from the log. [GHSFVT exchange capture](#ghsfvt-long-command-review)

| Requirement | Verification |
|---|---|
| SIM-04, SIM-06, SIM-07, SIM-09 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` covers startup, reset, card replacement, route recovery, and a switch between SoftSIM and the SIM Bank. |
| SIM-04, PCSC-18 | `GOIP_TEST_MODULE=test_pcsc_integration bash tools/test_postgres.sh` checks the ATR from the lab reader and the existing lease and reader epoch rules. |
| IAM-02, IAM-03, UI-02 | The PostgreSQL API uses the line and SIM inventory scopes. The Chromium fixture checks both SIM property views and refresh of the APDU log. Hardware observation on the deployed version remains pending. |

## Remote SIM transport timeout reporting

The operator's December 3 VPS trace shows three TCP keepalive probes to port 6363 with no reply. The VPS sends RST at 01:14:44.999 Moscow time. The connection log identifies slot 105 on this port and previously records `tcp_header_timeout` at 01:14:45.014. Slot 128 continues to send A1 on port 2178. The gateway sends A50 and A200 while the assignment is waiting for a SIM path. The sampled log contains no A1 from the selected slot 103.

The listener records `tcp_transport_timeout` when the operating system reports `ETIMEDOUT` on an established connection. When the read gap expires, the plain TCP framer can finish an isolated variable-length frame under the existing rules. A transport error stops the read and discards any incomplete frame. [Listener](../../goipcontrol/remote_sim_listener.py) · [Capture procedure](../NATIVE_DEPLOYMENT_EN.md#read-equipment-details-and-inspect-traffic)

| Requirement | Verification |
|---|---|
| COMP-P0-03, SIM-06, SIM-07, UI-02 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` covers the incomplete-header deadline, the operating-system timeout on an enrolled SIM Bank slot, and a transport error while reading part of a card response. The cause of the missing slot 103 connection still requires evidence from the SIM Bank network. |

## Installed portal assets and APDU history

The operator's December 3 export shows A1 from slot 103 at 01:27 Moscow time, then forwarded A200 and A50 from the gateway. The connection closes at 01:28. The export contains no reset response from slot 103. The screenshots also lack the ATR and APDU sections.

The installer compares the packaged assets with the checkout before it switches releases. After it starts the portal, it compares the HTTPS response for `app.js` with that file in the checkout. The GoIP line detail places the APDU section above the inventory properties. If a new assignment has no APDU entries, it can show the last recorded exchange for that SIM on the same line. [Upgrade procedure](../NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, IAM-02, UI-02 | The PostgreSQL socket test reads a closed exchange after the same SIM is assigned again. A Chromium fixture checks the **Previous assignment** label and the ATR section. A local package check accepts matching assets and rejects a different `app.js`. The current SIM Bank connection still requires hardware verification. |

## GoIP idle timeout and VPS report

The operator's VPS capture `opengoip-both.UJuM1D.pcap` has 10 GoIP A1 packets on one TCP connection. The nine intervals are 20.000 to 20.010 seconds. The December 3 connection log records `gateway_sim_idle_timeout` at 01:00:56 Moscow time. The listener now allows 60 seconds of inactivity on an authenticated GoIP TCP session. The SIM Bank response deadline remains 35 seconds. [Connection behavior](../REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp)

The December 3 binding screen shows that slot 103 last registered at 01:27. At 01:41, slot 128 still registered and GoIP sent A50 and A200 while it waited for a SIM path. A separate export from 01:01 includes a valid ATR and a card response for slot 103. The exchange closed while it waited for a later GET RESPONSE result. The December 2 screenshots show a confirmed physical MTS assignment at 18:19, an incoming SMS at 18:34, and USSD replies later that evening. The exact deployed commit at those times is unknown. The latest evidence identifies a missing slot 103 TCP connection, with the cause still open.

The read-only VPS report checks the portal asset hashes, the selected slot's registration, active slots on the same bank, and the line's physical assignment history. It shows a saved ATR and APDU event counts, with SMS and USSD totals scoped to the selected card and line. [Report procedure](../NATIVE_DEPLOYMENT_EN.md#check-a-remote-sim-assignment)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` passed 18 tests. The GoIP fixture accepts the next A1 after a simulated missed keepalive and closes the socket on a longer pause. |
| SIM-06, USSD-01, UI-02 | `bash -n deploy/native/remote-sim-report` checks the report syntax. A PostgreSQL fixture checks its results after a physical assignment and a local HTTP fixture checks the asset tag and ATR/APDU marker. Live VPS verification is pending. |

## Physical SIM evidence and APDU history after release

The December 3 VPS report shows the same versioned portal script in the checkout, the local HTTP response, and the HTTPS response. The database is at schema 41. It has a saved ATR for the physical SIM in slot 103 and ten APDU events in its 01:01 Moscow time exchange. A successful assignment for slot 103 was created on December 2 at 18:15. The same SIM and line have four incoming SMS records and four USSD requests with replies.

The latest A1 for slot 103 was at 11:24:17 Moscow time. The server recorded `tcp_transport_timeout` at 11:25:48. Slot 132 and the GoIP line still had TCP connections at 11:33. The report shows released physical assignments. The source of the transport silence for slot 103 remains unknown.

The line properties can show a released exchange after the user removes the assignment. The response returns the latest closed exchange when the user has permission to see both the line and that SIM. An assigned line can show an earlier exchange only for the same SIM.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, IAM-02, IAM-03, UI-02 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` exercises the released SoftSIM and physical histories. The operator with access to the line alone receives no entries for a SIM outside their scope. The OpenAPI contract describes the history response. |

## Diagnostics in SIM bindings and portal script delivery

The December 3 screenshots at 12:17 Moscow time show A1 from slot 132 and repeated A50 from GoIP line 9011101 while the SIM path was unavailable. The new physical assignment for slot 103 was created at 12:12. Slot 103 last registered at 12:07. In the screenshot at 12:18, the selected slot was offline. The screenshots do not include the reason for the disconnect.

The user still saw no ATR or APDU headings even though a previous report had verified the unversioned script URL. The portal now uses a file name that contains part of the script hash. The installer and the VPS report check the script at the URL in the served HTML. The VPS report gives the selected slot its own event list so that repeated gateway keepalives cannot hide the slot's last events.

The active binding detail now includes ATR and APDU sections. The APDU request includes the displayed SIM ID. The API returns a conflict if another SIM is assigned to the line before the request arrives. The APDU path checks both required TCP sessions. The listener saves the final exchange before it reports a disconnected endpoint as offline.

| Requirement | Verification |
|---|---|
| UI-02, SIM-06, IAM-02, IAM-03 | The PostgreSQL contract test checks the hashed script URL against the script bytes. The browser test opens SIM card, GoIP line, and active binding properties. The native relay test checks APDU retrieval for the expected SIM and rejection for a different SIM. Live slot 103 recovery requires verification on the installed equipment. |

## Physical reset retries and slot selection

The December 3 screenshot at 12:31 Moscow time shows a registration for slot 103 and the expected IMSI from the bank. The GoIP line had no live Remote SIM session at that point. The 12:32 and 12:33 screenshots show the line registered and A50 forwarded to the bank. Slot 103's connection closed at 12:33. The screenshots contain no forwarded bank reset response in that exchange. The connection log groups repeated commands by minute, so the counts cannot give the reset intervals.

The older VPS captures show successive A50 frames about 5.9 seconds apart on the same GoIP TCP connection. The GoIP-1 TCP builder uses the line ID as the reset sequence. The SMBT32 runs a hardware power and reset sequence. Its no-card timer can make further attempts after 4 seconds. A new A50 can restart that sequence after the firmware clears its reset guard. A local SoftSIM returns its ATR without waiting for the bank or its reader. [GoIP reset builder](../../research/firmware_analysis/results/g1_smb_module/annotated/0000e9b4_FUN_0000e9b4.c#L45-L79) · [SMBT32 reset handler](../../research/firmware_analysis/results/smb_sim/annotated/0000b058_FUN_0000b058.c) · [Reset timers](../STATIC_RESEARCH_COMPLETION_EN.md#31-simbank-reset-timers-restored-to-callback)

The reviewed GHSFVT Long Command profile keeps one fixed-sequence A50 pending for the selected bank connection. A1 does not extend its 35-second response deadline. The log distinguishes expiry of that deadline from a TCP reset reported by the operating system. This change addresses a reset sequence that can restart before the bank completes its work. The exact cause of the bank disconnect at 12:33 remains open.

The SIM selector shows its bank and physical slot number. The PostgreSQL entry page enables the ATR and APDU sections independently of SoftSIM template availability.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` exercises repeated A50, A1 during a pending reset, the reset deadline, recovery before card dispatch, and a TCP reset reported by the operating system. |
| UI-02 | The Chromium test checks the slot label in new and edited assignments. It also checks the physical SIM ATR when the SoftSIM templates request fails. |

## Physical GET RESPONSE exchange

The December 3 VPS trace for slot 103 shows a 23-byte ATR in each of two card resets. After the first reset, the T=0 GET RESPONSE header `A0 C0 00 00 22` received 37 bytes with status `90 00`. After the second reset, this same header had no recorded reply. Three later five-byte gateway frames have no decoded header. The server closed the slot connection at 13:12:41 Moscow time, approximately 35 seconds after the unanswered request. The trace does not show whether the bank acknowledged the request at the TCP layer.

The GHSFVT Long Command relay forwards one copy of a recognized T=0 GSM GET RESPONSE while the bank reply is pending. A T=0 NULL procedure byte preserves that pending exchange. The connection log records an identical header received during the wait. The relay retains the existing bank timeout and clears the pending header for a new exchange. [Protocol](../NATIVE_SIM_PROTOCOL_SPEC_EN.md)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks repeated GET RESPONSE headers with different sequence values, a NULL procedure byte, a complete 37-byte reply, and reuse of the header in a subsequent exchange. The cause of the bank's missing reply on slot 103 remains open. |

## TCP acknowledgment at SIM Bank reset timeout

The December 3 VPS log for slot 103 shows an accepted A1 at 13:33:17.983 Moscow time and `bank_slot_reset_timeout` at 13:35:32.738 on the same connection. No later slot event occurs in that query window. The two packet captures start after the timeout. They cannot establish delivery of the A50 request to slot 103. The first capture shows another slot, 129, with unanswered TCP keepalive probes. Its TCP connection closed separately.

The listener on Linux records whether TCP acknowledged the full A50 request before it closed the slot connection. It measures the write buffers and records the result in **Device connections** and **Summary**. Later writes on the same socket, including A1 replies, do not change the recorded boundary of the reset. [Connection behavior](../REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` verifies that the reset timeout records an acknowledged A50 on a live TCP connection without a reset reply. It then verifies negotiation after the slot opens a new connection. Live hardware verification remains pending. |

## Physical SIM startup reports and diagnostic sections

The November 30 VPS capture `opengoip-both.UJuM1D.pcap` shows A76, A77, and a valid 23-byte ATR from slot 103 before A1. The server closed that connection before slot 103 sent A1. The slot then registered on a new socket. The same capture shows valid ATRs after A1 on nine other slots before any relayed reset. The December 3 screenshot at 17:12 Moscow time shows saved identifiers and a last Remote SIM check-in at 17:07 for slot 103. Its TCP connection was offline.

The listener extends the A1 deadline after an authenticated bank startup report. It saves an ATR before A1 for a known card in the same slot with matching ICCID and IMSI. It also saves a valid ATR received after A1 and before any relayed reset when the bank reports the matching ICCID. The portal renders the ATR and APDU sections when it opens the applicable details. The diagnostic endpoints enforce access to the SIM and line. [Startup sequence](../REMOTE_SIM_REGISTRATION_EN.md#configure-the-device)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08 | The PostgreSQL socket tests check a delayed A1, a startup ATR saved before A1 with the slot offline, and an ATR received after A1 without a GoIP assignment. Live registration of slot 103 remains unverified. |
| UI-02 | The Chromium test opens the SIM, line, and active binding details on the served portal. It also checks the physical ATR with the SoftSIM template endpoint unavailable. |

## VPS report for a closed physical SIM exchange

The December 3 VPS report confirms the served portal script from commit `1e3aa4cb`. It shows a reset, a saved ATR, and 22 APDU trace records for slot 103 in the 18:01 Moscow time exchange. The assignment did not receive confirmation before the route closed. At 22:52, the bank and the gateway had TCP sessions again, and the gateway still reported pending resets. Four later slot sessions in the report closed with `tcp_transport_timeout`. The report does not include the closure event from 18:01.

The VPS report now shows connection events near the most recent closed exchange for the selected line and slot. It also shows the stored APDU headers, status words, and fragment sizes. This output is available without an application upgrade. [Report procedure](../NATIVE_DEPLOYMENT_EN.md#check-a-remote-sim-assignment)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08 | `bash -n deploy/native/remote-sim-report` checks the report syntax. A PostgreSQL fixture runs its queries before and after a simulated bank response timeout. The cause of the 18:01 VPS closure remains open. |

## Physical SIM assignment availability

The December 3 VPS report shows separate TCP sessions for the bank slots. Slot 103 registered on a new socket at 22:52 Moscow time after earlier TCP timeouts. Its last card observation, saved ATR, and the status of the other slots provide separate information. [Remote SIM registration](../REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp)

The December 3 slot table at 23:08 Moscow time shows cards in slots 3 and 4 with offline TCP connections. Other occupied slots have online TCP connections. **Available for assignment** shows which cards the operator can select. The table, SIM list, and API use the same check. A physical slot must be online and the latest bank slot report must match the SIM. A conflicting identity from the TCP session prevents the assignment. The relay checks the session and card before transmission. The operator can release or remove an existing assignment while the slot is offline.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08, UI-02 | The PostgreSQL socket test checks the slot table and SIM list before A1, after A1 without a card report, with a matching RADMIN observation, with a conflicting IMSI, and after disconnect. It checks creation, replacement, retry, and removal. The Chromium test checks the availability column and the list in both assignment forms. |

## Physical GET RESPONSE framing and trace retention

The December 3 VPS export at 23:17 Moscow time shows that the server forwarded the 23-byte reset response from slot 103. It also forwarded a seven-byte card command and the bank's two-byte reply. The slot then went offline. The export does not identify the cause of the closure. The earlier capture `opengoip-both.UJuM1D.pcap` contains a valid 23-byte ATR from slot 103. The VPS trace at 18:01 contains complete 37-byte GET RESPONSE replies and a later SELECT without a reply.

The plain TCP reader retains a partial GET RESPONSE block for the reviewed Long Command path. This change uses the recognized T=0 exchange and retains the signed header check. The original Scheduler uses the next header and the available receive data to split plain TCP messages. The firmware and the VPS trace show the expected block format. [Plain TCP rules](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#42-plain-tcp)

The GoIP line shows the assigned card's saved ATR. The card trace includes complete ATR and supported file selection exchanges. The relay keeps recent trace entries when it reopens the same confirmed assignment. [Card diagnostics](../REMOTE_SIM_REGISTRATION_EN.md#configure-the-device)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08, UI-02 | The PostgreSQL socket test uses the observed ATR, splits a 37-byte reply across two TCP writes, and checks trace retention after a reconnect. The Chromium test checks the ATR and complete SELECT bytes in GoIP line properties. Verification on slot 103 after deployment remains open. |

## Offline physical SIM assignment

The December 3 slot export at 23:32 Moscow time shows slot 103 with a present and powered card and an offline Remote SIM connection. The assignment form received HTTP 409 because OpenGoIP required a current TCP session when it saved the pair.

The original Scheduler records the SIM and line IDs in its fixed binding lists. The client update checks the active client list separately. The SMBT32 firmware sends A1 for an inserted, powered card. A card observation can stay in inventory after the connection closes. [Scheduler fixed binding](../../research/implementation_spec/evidence/server/08051eef_fixed_binding.c) · [SMBT32 keepalive](../../research/firmware_analysis/results/smb_sim/annotated/0000a278_FUN_0000a278.c)

The server saves manual assignments before the slot connects. The slot table and the assignment form use the same eligibility check. The relay waits for the current authenticated connections and verifies the card from the slot session before dispatch. [Assignment procedure](../REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08, UI-02 | The PostgreSQL tests save, edit, and retry a manual assignment while the slot is offline. The socket test starts card exchange when the slot reconnects and reports the matching card. The browser test selects an offline bank SIM by slot number. The reason for the VPS slot disconnects remains open. |

## SIM Bank card loss and gateway notification

The December 3 VPS export shows that slot 103 returned a 23-byte reset response and a two-byte card reply at 23:37 Moscow time. A five-byte GoIP card message and the closure of the slot socket appear at 23:38. The export does not identify the closure reason. The assignment saved at 23:41 waits for slot 103 while other slots on the same bank register.

The original Scheduler forwards the bank's A11 when it has an assigned gateway on its normal forwarding path. It sends C91 with flag 0 to the gateway on bank client expiry. It sends C90 after a normal keepalive if the gateway has no live partner. C92 is the device disable control. The original fixed binding path sends C91 with flag 1 to the gateway. [Control contracts](../SIM_COMMAND_CONTRACTS_EN.md#4-ack-and-burst-retransmission)

The relay forwards a valid A11 to the current authorized GoIP session. It sends C91 with flag 0 when the active bank socket closes. It sends C90 once after the next GoIP A1 or A3 if the route is still unavailable. The connection log includes A10, A11, A76, A77, and A93 without their payloads. On Linux, a bank response timeout records TCP acknowledgment status for the last complete card request when it is available.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08, UI-02 | The PostgreSQL socket tests check A11 forwarding, C91 with flag 0, C90 after the next keepalive, and TCP acknowledgment at a card response timeout. A test reconnects the bank after an APDU timeout and verifies that the relay does not replay the unknown exchange. Live recovery on the operator's slot remains open. |

## Gateway repeats during physical SIM startup

The December 4 VPS report is from commit `94cc41b2`. Slot 103 last used port 11607 before the operating system reported a TCP timeout at 10:25 Moscow time. The new assignment was saved at 10:31. The later export shows A1 and A201 on port 19672 and an A50 sent to the bank at 10:41. The supplied export ends before the result of that reset. The December 3 trace at 23:37 includes a complete GET RESPONSE after SELECT 7F20. A GET RESPONSE after SELECT 3F00 had no reply. OpenGoIP held the repeats from the gateway.

The original Scheduler forwards signed card and reset messages to the assigned peer. The SMBT32 retains a sequence in its card-message duplicate list for two seconds. The recorded GoIP reset interval is about 5.9 seconds. OpenGoIP permits one explicit gateway repeat of A50 after five seconds and one explicit file GET RESPONSE with a new sequence after two seconds. The relay holds a repeat if the earlier TCP frame is still outstanding. It does not generate retries. [Scheduler forwarding](../../research/implementation_spec/evidence/server/0805af3e_handle_msg.c) · [SMBT32 sequence timer](../../research/firmware_analysis/results/smb_sim/annotated/0000bf38_FUN_0000bf38.c)

The VPS report shows the current exchange when it exists. An assignment waiting to start shows its job status. The cause of the bank-side TCP timeouts is still open.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks the allowed repeats, suppression of an early or additional repeat, the 35-second reset deadline, and response forwarding. Verification on slot 103 remains open. |
| UI-02 | The `remote-sim-report` SQL ran in `psql` against the migrated PostgreSQL fixture. It reported the current open exchange, the historical closed exchange, and job status before a route exists. |

## TCP delivery during the December 4 physical SIM exchange

The December 4 report from commit `1a7382db` shows two ATRs from slot 103 on port 9057. At 11:03:14 Moscow time, the bank returned the complete 37-byte GET RESPONSE after SELECT 7F20. GoIP requested a second reset at 11:03:22. The bank returned the ATR and status `9F 22` after the next SELECT. The VPS still had unacknowledged TCP bytes for the second GET RESPONSE at 11:04:03. OpenGoIP closed the route with `bank_slot_response_timeout`. In the earlier exchange at 10:41, the reset had a TCP acknowledgment and no recorded ATR. The portal export shows TCP transport timeouts on ten other slot connections between 11:06 and 11:09. The report at 11:15 shows no active TCP slot on that bank. The available data does not identify why the transport failed.

The report includes closures on the other slots of the same bank. The event log identifies a held repeat when TCP delivery is still pending. The GoIP line wraps each saved ATR or decoded APDU in the trace and labels a complete response separately from a two-byte status word.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08 | The PostgreSQL socket test identifies a held repeat before TCP acknowledgment and checks that a later gateway repeat can proceed after acknowledgment. |
| UI-02 | The Chromium test checks that a 37-byte response wraps in the APDU table at desktop and mobile widths. |
| OPS-04 | The report SQL ran against a migrated PostgreSQL fixture with a second slot closure near the failed exchange. |

## Slot timestamps and SMBT32 ICCID frames

In the December 4 VPS report from commit `6114e856`, slot 103 sent A76 at 11:20:53 Moscow time and last sent A1 at 11:24:33. The operating system closed that socket at 11:26:04. The operator saved the new assignment at 11:28:56. At 11:30, the SIM Bank slots export shows other slots online and slot 103 offline. The connections export shows the other slots timing out at 11:31. The 11:32 report shows the new assignment waiting for the adapter and the ATR from the 11:03 exchange. The available data does not identify a dropped A77 in this incident.

The original fixed scheduler sends C91 and C40 to the assigned gateway. The current relay logs these controls, including C40 after A201. The SMBT32 firmware sends A77 with `strlen` bytes. The previous OpenGoIP parser expected 20 bytes and could consume one byte of the next frame after a 19-byte ICCID. The listener now accepts both lengths and preserves the verified header of the following frame. [Scheduler fixed assignment](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08056d4f_scheduler_fixed2.c) · [SMBT32 ICCID builder](../../research/firmware_analysis/results/smb_sim/annotated/0000a500_FUN_0000a500.c)

The slot, SIM card, binding, and GoIP line display the same slot check-in and last card update. A saved card update remains visible when its slot socket closes. The binding shows current connection identity only while it has live evidence. The VPS report prints its database snapshot time.

| Requirement | Verification |
|---|---|
| SIM-04, SIM-07, SIM-09 | The PostgreSQL socket test covers a 19-byte A77 before an authenticated frame with a split header, an isolated 19-byte A77, and the 20-byte form. |
| SIM-06, UI-02 | The PostgreSQL test checks consistent timestamps across the SIM, slot, line, and binding after a disconnect. The registration test checks the C40 event. |

## Manual restart after a closed physical exchange

The December 4 VPS report from commit `6a029686` shows C91, C40, A200/A201, two 23-byte ATRs, PPS, and complete responses to two file reads. The gateway next sent SELECT 2FE2 at 12:23:09 Moscow time. At 12:23:45 the server closed the slot connection with `bank_slot_response_timeout` and recorded `bank_card_tcp_unacked`. The later slot check-ins used new connections. At 15:09 both endpoints were online and the assignment still had an unknown outcome from 12:23. The 14:10, 14:31, and 14:52 transport timeouts were about 91 seconds after the last A1 for each connection.

After the physical exchange closes with an unknown outcome, an explicit **Retry** archives the old assignment and creates a new assignment of the same SIM and line. The server retains the prior job and trace. The new assignment waits for the current authenticated endpoints and matching slot identity. Its exchange starts with a new gateway reset. The cause of the bank-side TCP interruptions remains open.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SIM-08, UI-02 | The PostgreSQL socket test rejects retry during a live exchange. It checks that a reconnected slot receives no automatic card command. It then verifies an explicit retry, the archived trace, rejection of a stale retry, and a new C91, C40, A50, and ATR sequence. |

## ICCID card file and text report

ETSI TS 102 221 section 13.2 specifies EF.ICCID at `2FE2`. The file is 10 bytes. Each byte contains two digits in low-nibble-first order. An ICCID can occupy fewer than 20 digit positions. The unused positions contain F. The reviewed SMBT32 card reader formats all ten bytes as 20 characters. The A77 builder uses the text length, and the original Scheduler reports the text after signature validation. The GoIP firmware sends the modem's ICCID as an `iccid` text field in its SMS Server report. [EF.ICCID reference implementation](https://github.com/osmocom/pysim/blob/master/pySim/ts_51_011.py#L1086-L1098) · [SMBT32 card reader](../../research/firmware_analysis/results/smb_sim/annotated/0000d420_FUN_0000d420.c#L66-L83) · [Scheduler ICCID handler](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805ae9a_handle_sim_iccid.c#L11-L19) · [GoIP SMS Server report](../../research/firmware_analysis/results/g1_ata/annotated/00039e7c_FUN_00039e7c.c#L57-L64)

OpenGoIP accepts the inventory range of 18 to 22 decimal digits in reports with up to two trailing F characters. It removes the filler when it records card identity. The physical A0 relay forwards card data unchanged. The December 4 report from `f03aec00` shows no active TCP session for slot 103 at 15:22 Moscow time. The 15:17 assignment is waiting for the adapter. The APDU trace shows the 12:23 historical exchange. That exchange stopped at SELECT 2FE2, before a response with the file contents. The report cannot establish an ICCID format failure for this slot.

| Requirement | Verification |
|---|---|
| SIM-04, SIM-07, SIM-09 | Wire tests cover variable report lengths and trailing F. The PostgreSQL socket tests verify a padded 18-digit value, the same value without filler after reconnection, and the boundary before the following signed frame. |

## Physical SIM startup after slot silence

The December 4 VPS report from `cf0b8484` shows that slot 103 sent a 23-byte ATR at 15:32:05 Moscow time. The gateway session then closed. The last A1 from the slot was at 15:34:05. The relay started another exchange on the same slot socket at 15:35:19 and sent A50 at 15:35:31. The VPS recorded unacknowledged A50 bytes at 15:36:09. The new exchange has no ATR or APDU. At 15:38 the server had no registered TCP slot on that SIM Bank. The report does not identify where the TCP traffic stopped. The saved ATR belongs to the earlier exchange.

The original Scheduler starts a 35-second expiry timer for TCP clients and renews it after a keepalive. OpenGoIP uses this interval as an admission check for a new physical exchange. The check uses authenticated traffic on the current slot socket. It lets the socket remain open for the next A1. [Scheduler timer](../../research/implementation_spec/evidence/server/0805d891_client_create.c#L115-L126) · [Scheduler keepalive](../../research/implementation_spec/evidence/server/08059057_handle_keep_alive.c#L169-L175)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks that an open bank socket with 74 seconds of simulated silence holds startup. A new A1 on the same socket starts C91, C40, and reset forwarding. The cause of the bank TCP interruption still requires a capture on the VPS and the bank LAN. |

## Silent SMBT32 TCP session expiry

The VPS report shows a successful exchange from slot 103 on December 2 at 19:02 Moscow time and records incoming SMS for the selected SIM on that line. In the December 4 capture, the other ten slots last sent A1 between 15:49:24 and 15:49:30. OpenGoIP kept their TCP sockets open until the operating system timed out between 15:50:56 and 15:51:01. The capture shows three unanswered TCP keepalive probes on each socket. Slot 103 was already offline. The November 30 capture shows all six A1 frames from slot 103 with byte-for-byte server echoes.

The original Scheduler starts the TCP client expiry timer at 35 seconds. It renews the timer after a keepalive or a forwarded card message. On expiry it closes the TCP socket when the socket belongs to that client alone. The SMBT32 opens one TCP socket per slot and schedules reconnect when its receive callback sees EOF. For a fixed assignment the original Scheduler sends C91 with flag 1 and C40 to the GoIP. In the card relay it changes the destination ID and retains the signed source data. [Scheduler timer](../../research/implementation_spec/evidence/server/0805d891_client_create.c#L115-L126) · [Client expiry](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805bd95_cli_expiry.c#L193-L209) · [SMBT32 receive callback](../../research/firmware_analysis/results/smb_sim/annotated/0000a7d8_FUN_0000a7d8.c#L24-L35) · [Fixed assignment](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08056d4f_scheduler_fixed2.c#L26-L79) · [Signed relay](../../research/implementation_spec/evidence/server/0805af3e_handle_msg.c#L17-L30)

OpenGoIP closes the slot TCP socket after 35 seconds without a valid frame. The timeout preserves pending TCP delivery diagnostics and removes the old session from the live route. The bank can open a new socket and register with A1. Normal assignment and card identity checks apply to that new session.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, COMP-P0-03 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks that A1 renews the slot timer, the listener sends EOF after silence, and the same slot registers on a new socket. It covers plain TCP and TCP with RC4. Recovery on the VPS and physical SIM registration remain open. |

## Readable APDU diagnostics

The APDU4 and SIM9 exports of December 7 show successful writes to EF.Kc and EF.BCCH and the SoftSIM details. For SIM-06 and UI-02, the APDU table adds the confirmed update bytes and the SoftSIM details show the last complete contents per updated EF. Payloads for the HTTPS administrator view come from a private runtime directory. The PostgreSQL trace keeps the status and the diagnostic event reference. The loopback test checks complete and partial writes, rejection of an out-of-range write, and the final file in the SoftSIM view. [SoftSIM guide](../SOFTSIM_LAB_EN.md#inspect-ef-writes)

## SoftSIM file sizes and session decoding

The GoIP EF trace includes a request for EF_eMLPP and writes to EF_Kc, EF_LOCI, and EF_BCCH. The card now accepts selection of the two-byte EF_eMLPP. The read-only priority masks start empty. The GSM and USIM templates include the respective packet location and key contexts. USIM EF_AD has four bytes when the MNC length is unavailable. The legacy GSM application can omit its fourth byte. [3GPP TS 51.011](https://www.3gpp.org/dynareport/51011.htm) · [3GPP TS 31.102](https://www.3gpp.org/dynareport/31102.htm)

| Requirements | Verification |
|---|---|
| SIM-06, UI-02 | The offline vectors check advertised sizes and read lengths in the GSM SELECT response and USIM FCP. PostgreSQL tests cover the four-byte unprovisioned USIM EF_AD, exact write ranges, and the separation between consecutive card sessions. Chromium checks the location fields of a partial EF_LOCI write and the GSM key sequence field retained in the earlier session. The updated image still requires verification on the physical modem. |

## GoIP-1 line radio selection

The GHSFVT GoIP-1 UDP dispatcher supports AT sessions through the SMS Server. The firmware's `get_cells_list` path unlocks BCCH before its scan. The portal uses the G610 test command directly, so an active lock stays in place during the query. The two line controls use exclusive jobs and verify the applied setting from the modem response. [GoIP-1 UDP dispatcher](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L685) · [Firmware BCCH scan](../../research/firmware_analysis/results/g1_ata/annotated/0000c514_FUN_0000c514.c#L10) · [Radio settings](../GS_AND_MODEM_AT_REFERENCE_EN.md#goip-1-radio-settings)

| Requirements | Verification |
|---|---|
| ATREF-006, ATREF-007, UI-02 | `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` exercises both scans, Manual and Auto readback, password and endpoint checks, reordered output, and a timeout with no replay. `GOIP_TEST_MODULE=test_foundation bash tools/test_postgres.sh --browser` checks migration and uses Chromium to select results and apply settings. Validation on the physical G610 is pending. |

The browser check verifies the default switches, scan progress and results with the same job ID, selection directly from each list, an empty or failed search, and return to **Automatic**. The registration check blocks manual BCCH selection until a current GSM report confirms registration. The PostgreSQL test checks that loss of registration blocks a queued BCCH scan before transmission and still permits unlock.

### Automatic selection and current settings

APDU12 shows a December 8 result next to a pending December 14 request. The screenshot does not establish the final modem response. The [GoIP-1 registration handler](../../research/firmware_analysis/results/g1_ata/annotated/00015f9c_FUN_00015f9c.c#L104) uses `AT+COPS=0` for automatic operator selection. The [Fibocom AT reference](../../research/modems/documents/Fibocom_G600_AT_manual.pdf#page=148) describes selection and registration in sections 9.1.5 and 9.1.3.

ATREF-006, ATREF-007, UI-02. The HTTPS administrator view sends one read per control when the line opens. It waits for the exclusive radio job on that line before the next request. Regular status polls read the database. Returning from a search with no selection preserves a confirmed automatic setting. After an uncertain change, the view requests a fresh reading once. A more recent GSM report from the gateway updates the displayed registration. A newer modem report of a network search blocks manual BCCH selection until registration resumes.

`GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh --ui` passed 15 PostgreSQL tests and the portal DOM check. The Chromium radio tests in `GOIP_TEST_MODULE=test_foundation.SettingsTests bash tools/test_postgres.sh --browser` verified both possible modes after a lost reply. They also verified manual selection, return to automatic selection, cancellation of a search, and opening an offline line. `python3 tools/check_dev.py` and `npm run check:portal` passed. Verification on a physical G610 is pending.

### Radio controls for the confirmed SIM

ATREF-006, ATREF-007, UI-02. LINE9 shows an unavailable modem profile. LINE10 shows an unbound line with an earlier operator result. The portal now shows **Unknown** if it cannot verify the mode. The radio API limits results to the current binding ID and generation. The SMS Server checks the SIM report before it opens the AT session and before it sends the first modem command. It checks GSM registration again between BCCH unlock and manual lock.

`GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh --ui` passed 16 tests and the portal DOM check. The tests cover missing, different, stale and released SIM assignments, a queued request, and loss of registration during a BCCH change. `GOIP_TEST_MODULE=test_foundation.SettingsTests bash tools/test_postgres.sh --browser` passed in Chromium. It checks the disabled switches, a failed read, a new assignment, and the BCCH unlock. The runtime OpenAPI test, `python3 tools/check_dev.py` and `npm run check:portal` passed. A physical G610 test is pending. The M26 profile still has no radio control capability.

## Automatic native SoftSIM

The gateway can use its existing authenticated Remote SIM enrollment for a local T=0 SoftSIM. Ordinary TCP uses Long Command. TCP with RC4 supplies frame lengths and also supports Short Command. The screenshot of the new one-line gateway shows GHSFVT-1.1-68-9 with the M26FBR03A01_RSIM modem. The corresponding firmware includes an M26 branch that handles the ATR locally. A server reset response and an identity read are separate events. The cellular registration badge still uses the gateway's network report. [Firmware modem selection](../../research/firmware_analysis/results/g1_smb_module/annotated/0000e01c_FUN_0000e01c.c#L72) · [Firmware ATR handling](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c548_FUN_0000c548.c#L13) · [SoftSIM guide](../SOFTSIM_LAB_EN.md#assign-softsim-to-an-enrolled-goip-line)

| Requirements | Verification |
|---|---|
| SIM-06, SIM-07, UI-02 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` exercises automatic TCP Long Command with blank equipment fields and encrypted TCP Short Command with GHSFVT-1.1-68-9. It checks PPS and GSM and USIM commands, reconnection, and the scoped assignment. Live exchange and network registration on the new M26 remain pending. |

## M26 GSM directory status

The December 14 APDU5 export shows two SoftSIM exchanges on line 9011301. Each exchange reaches SELECT DF_GSM and GET RESPONSE, then stops before an identity read. The Device connections export shows accepted Remote SIM and SMS Server registrations, repeated A50 requests, GSM logout, and separate RADMIN rejections.

The older physical card capture contains the complete 23-byte DF_GSM status. The gateway sends SELECT MF after that response. The SoftSIM response in APDU5 contains 22 data bytes and all-zero CHV status fields. The GSM engine now returns the full GSM directory status with the CHV, unblock, and final RFU fields. It reports CHV1 disabled and counts the files in the virtual directory. The SELECT length and GET RESPONSE length match. [TS 51.011](https://www.3gpp.org/dynareport/51011.htm) · [GSM response encoder](../../goipcore/softsim.py)

| Requirements | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12 | `python3 tools/check_dev.py` checks the GSM directory and STATUS responses. `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` exercises SELECT and GET RESPONSE for DF_GSM and MF, then reads EF_ICCID on the automatic TCP line. The VPS trace gives the point at which the exchange stopped. The new response still requires validation on the physical M26. |

## M26 USIM startup files

The December 14 APDU7 session on line 9011301 shows successful reads of EF_ICCID and EF_DIR and successful selection of ADF_USIM and EF_AD. SELECT returned `6A 82` for EF_PL, EF_LI, EF_ECC, and the optional CPHS, mailbox extension, and phonebook files. The session summary contains no EF_IMSI read. The USIM template now includes the two language files and a linear fixed EF_ECC with one unused record. The test expects `6A 82` for the optional USIM PBR and EXT6 probes. [Card engine](../../goipcore/softsim.py) · [SoftSIM guide](../SOFTSIM_LAB_EN.md#initial-files-and-evidence)

| Requirements | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12 | `python3 tools/check_dev.py` checks the file paths, sizes, record descriptor, and read results. The PostgreSQL Remote SIM fixtures exercise selection by path and reads of the three files and EF_IMSI through the automatic TCP Long Command and encrypted Short Command profiles. Network registration on the physical M26 remains pending. |

## M26 phone book and CPHS file probes

The December 14 APDU8 session shows that EF_PL, EF_LI, and EF_ECC read successfully. Six SELECT probes returned `6A 82`. They targeted EF_CFF_CPHS, EF_VMWI_CPHS, EF_EXT6, two EF_PBR files, and legacy EF_ADN. The USIM filesystem adds those paths. Each PBR references a separate empty ADN record. The selected application remains active when the modem visits a shared directory and returns to a path under `7FFF`. The file table describes the defaults and access rules. [File table](../SOFTSIM_LAB_EN.md#m26-startup-file-access) · [Card engine](../../goipcore/softsim.py)

| Requirements | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12 | The offline and PostgreSQL fixtures select all six paths, read their contents, check access to the PBR and ADN records, and continue to EF_IMSI through TCP Long Command and encrypted Short Command. GSM registration on the physical M26 remains a hardware check. |

## M26 call forwarding file and directory status

The December 14 APDU9 session started at 18:50:49 Moscow time on line 9011301. It shows 24 file commands and 13 targets. The modem reads EF_ICCID, EF_DIR, EF_PL, EF_ECC, EF_LI, the global EF_PBR, and EF_VMWI_CPHS. SELECT of ADF_USIM/EF_CFIS returns `6A 82`. STATUS on DF_GSM returns `6C 0D`, the length of the previous directory response. The file summary gives no evidence of an EF_IMSI read. The separate device connection report shows an accepted Remote SIM connection for 9011301. Its visible unavailable path events refer to line 9011101.

The USIM template provides the empty 16-byte EF_CFIS record from TS 31.102 and keeps service 49 disabled. UICC directory FCP includes the disabled PIN1 state in the TS 102 221 PIN Status Template. The file diagnostics retain the `6C xx` status word and count it as a length negotiation. [File table](../SOFTSIM_LAB_EN.md#m26-startup-file-access) · [Card engine](../../goipcore/softsim.py) · [Reference SELECT and STATUS responses](https://github.com/onomondo/onomondo-uicc/blob/master/tests/select/select_test.ok)

| Requirements | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12 | `python3 tools/check_dev.py` checks the PIN status, the corrected STATUS length, and the initial and updated EF_CFIS record. The targeted `test_native_softsim_admits_*` PostgreSQL tests check the STATUS exchange, read EF_CFIS, and continue to EF_IMSI through both enrolled Remote SIM transports. The `test_softsim_integration` tests cover the existing profile, state, and access contracts. The effect on GSM registration requires a new M26 capture. |

## Preserve the M26 startup APDU trace

APDU10, APDU10-1, and the December 14 VPS report show that line 9011301 reads the global phone book, EF_LI, and EF_VMWI_CPHS before radio registration. The card session starts at 19:01:56 Moscow time. The file summary has 33 commands across 12 targets, including six STATUS commands. It shows a SELECT for EF_AD and no EF_IMSI access. At 19:02:19 the last read completes with `90 00`. At 19:02:45 the first recorded `80 F2 00 00 00` asks for the current DF_GSM information and receives `6C 15`. Five further polls use the same command with intervals of about 26 seconds. The line reports `not_registered` at 19:05:10. The start of the exchange is outside the 24-event window in the VPS report.

Schema 49 retains up to 128 startup events from the current SoftSIM reset independently of the 24 recent events. The report includes both sections in order and includes the job outcome. An unsupported instruction records the command header and its response status. SELECT and file access diagnostics give the interpreted path where available. APDU lengths and on-wire responses follow the existing card contract. [Report command](../SOFTSIM_LAB_EN.md#inspect-file-access) · [Native SIM command contracts](../SIM_COMMAND_CONTRACTS_EN.md)

| Requirements | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12 | `python3 tools/check_dev.py` checks that the startup trace is capped and restarts at card reset. The two PostgreSQL `test_native_softsim_admits_*` fixtures test that a series of STATUS polls fills the recent trace while the initial selection and rejected instruction remain available in the startup trace. The SoftSIM migration fixture verifies that an existing recent trace survives the upgrade. A new M26 trace is required to locate the first startup divergence and establish the cause of the missing IMSI read. |

## GSM and UICC command sets on the same SoftSIM

APDU11 shows the same `usim-aka-v1` card marked Registered after GSM startup. SELECT gives `9F 0F` for DF_GSM/EF_IMSI and `9F 17` for DF_TELECOM. Both IMSI reads return `90 00`. The card also accepts updates to EF_LOCI, EF_Kc, and EF_BCCH. SELECT for optional DF_GSM files such as `6FCB` returns `94 04` during this working exchange. These status words and file paths identify the GSM SIM command set. APDU10 shows class `00` with `61xx` staging, FCP on GET RESPONSE, and class `80` for UICC STATUS on the M26. The PDFs record card operations and do not establish the Long or Short Command transport setting.

The native adapter selects the GSM or UICC command set from the command class with any admitted hardware profile. Previously, a selected hardware profile could disable the GSM command set on a USIM. The same subscriber can use either set. Each set has independent selection and pending response state. [SoftSIM guide](../SOFTSIM_LAB_EN.md#assign-softsim-to-an-enrolled-goip-line) · [Native adapter](../../goipcontrol/native_softsim.py)

| Requirements | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12 | The two automatic PostgreSQL fixtures and `test_native_usim_accepts_gsm_and_uicc_classes_with_an_explicit_profile` read the same IMSI through both `A0` and `00` in one card session. They cover plain TCP Long Command, encrypted TCP Short Command, and a selected hardware profile. The M26 capture still needs an IMSI read and a fresh gateway cellular registration report. |

## M26 terminal profile and PIN status

The operator supplied APDU13, APDU13-1, the device connection report (control21) and the filtered VPS startup trace for the M26. The gateway reached reset, read EF_ICCID, EF_DIR and EF_PL, and sent `80 10 00 00 12`. The server returned `6D 00` and interpreted the next block starting with `FF FF FF FF 7F` as a command. After the gateway selected the USIM and EF_AD, the empty `00 20 00 01 00` and `00 2C 00 01 00` queries also returned `6D 00`. The captured commands contain no EF_IMSI read or AUTHENTICATE. The subsequent `6C 15` responses give the length of the DF_GSM STATUS data. This sequence does not establish a network rejection.

The [native adapter](../../goipcontrol/native_softsim.py) accepts a complete TERMINAL PROFILE or requests the rest of the block with procedure byte `10`. The [USIM engine](../../goipcore/softsim.py) clears the terminal capabilities at reset. It returns `63 C3` and `63 CA` for the two counter queries. No PIN or PUK value is accepted. These startup operations do not change a file or authentication state. The [provider](../../goipcontrol/softsim_lab.py) still stops automatic recovery after an identity read, authentication or update.

For later registration steps the USIM supports directory-specific short file identifiers, DF_GSM_ACCESS and GSM authentication with P2 `80`. The tests supply these commands after the recorded queries. The hardware trace does not show them. [SoftSIM guide](../SOFTSIM_LAB_EN.md#profiles-and-commands) · [TS 31.102, sections 4 and 7](https://www.3gpp.org/dynareport/31102.htm) · [TS 102 221 counter query examples](https://github.com/onomondo/onomondo-uicc/blob/master/tests/pin/pin_test.ok) · [USIM service table and file references](https://github.com/osmocom/pysim/blob/master/pySim/ts_31_102.py)

| Requirements | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12 | `python3 tools/check_dev.py` passed 161 offline tests and 60 reference tests. [Card engine tests](../../tests/test_softsim.py) cover the startup sequence, repeated counter queries, file access rights, GSM authentication and AKA. `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` passed 10 tests including SQN persistence and response loss. |
| SIM-06, SIM-07, SSIM-12 | Run `GOIP_TEST_MODULE=test_remote_sim_registration.RemoteSimRegistrationTests.test_native_softsim_admits_enrolled_gateways_without_hardware_profiles bash tools/test_postgres.sh`. This test and the encrypted Short Command and explicit profile variants passed. The [loopback fixtures](../../tests_postgres/test_remote_sim_registration.py) check T=0 framing, IMSI reads, GSM authentication and the startup trace. |
| UI-02 | The [APDU endpoint](../../goipcontrol/card_diagnostics.py) returns startup metadata for the current assignment only. The [browser checks](../../tools/test_noc_browser.mjs) passed with `GOIP_TEST_MODULE=test_foundation.SettingsTests bash tools/test_postgres.sh --browser`. They distinguish a SELECT from a successful read and check the counter labels. |

Use a fresh card reset to check these changes on the M26. Check for the full IMSI read and a subsequent gateway registration report separately. The offline checks do not establish cellular registration.

## M26 network files and interrupted command data

The operator supplied APDU14, APDU14-1 and two VPS reports for the same line on 14 December 2026. All times below are Moscow time. The checkout was `4eed1f30`. A reset at 20:15:17 led to an identity read at 20:15:22 and a successful assignment. EF_IMSI and EF_UST reads succeeded. The location status was not updated. The last visible completed updates included EF_KeysPS and EF_PSLOCI. A SELECT and GET RESPONSE for EF_KcGPRS succeeded. The last visible pair at 20:17:57 contained five bytes from the line and one byte from the card. The old trace did not identify this instruction.

The route closed at 20:18:21.860. The [listener](../../goipcontrol/remote_sim_listener.py) recorded `tcp_peer_reset` at 20:18:21.876 on the same TCP connection. The attempt lease timestamp was 20:18:22.928. The [relay](../../goipcontrol/native_sim_relay.py) accepts a succeeded attempt independently of the dispatch lease. The cellular report at 20:19:12 indicated no registration. Neither the origin of the reset nor a rejection by a mobile network can be established from these observations.

The [USIM template](../../goipcore/softsim.py) now includes the ten additional EF paths. SFI 0F and 10 select EF_START-HFN and EF_THRESHOLD. [Initial values and access conditions](../SOFTSIM_LAB_EN.md#m26-network-files) distinguish empty optional files from enabled services. STATUS supports initialization and termination indications, a request for the active AID and a status-only response. The previous report does not include the parameters of the failed STATUS.

The [native card](../../goipcontrol/native_softsim.py) passes the listener's PostgreSQL pool to the [card engine adapter](../../goipcontrol/softsim_lab.py). Each exchange still verifies the card session and assignment in its transaction. The [trace](../../goipcontrol/card_diagnostics.py) identifies the first header of a split command and the procedure byte. Later data fragments cannot supply another header. The relay samples TCP delivery on its maintenance cycle. At close it reports the last available sample for an incomplete command. Authentication events record only the card result category and frame metadata. The relay does not repeat the APDU.

| Requirements | Checks |
|---|---|
| SIM-06, SSIM-12 | `python3 tools/check_dev.py` runs the [file and STATUS tests](../../tests/test_softsim.py) and the [split command privacy check](../../tests/test_card_transport.py). |
| SIM-06, SIM-07, SSIM-12 | [PostgreSQL and TCP tests](../../tests_postgres/test_remote_sim_registration.py) cover plain Long Command, encrypted Short Command, an explicit hardware profile, split commands, reset protection and reconnect. Run `GOIP_TEST_MODULE=test_remote_sim_registration.RemoteSimRegistrationTests.test_native_softsim_admits_enrolled_gateways_without_hardware_profiles bash tools/test_postgres.sh --ui` and `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh`. |
| UI-02 | `npm ci`, `npm run check:portal`, `python3 tools/build_openapi.py --check` and `GOIP_TEST_MODULE=test_foundation.SettingsTests bash tools/test_postgres.sh --browser`. The [Chromium test](../../tools/test_noc_browser.mjs) identifies the UPDATE BINARY header and the request for data. Both modes of the [VPS report](../../deploy/native/remote-sim-report) ran against PostgreSQL 17 test schemas. |

Two loopback tests initially exceeded a three-second response deadline during concurrent test runs. The plain TCP test also passed alone before the pool change. With the shared pool and the same deadlines, all six native SoftSIM tests passed, including the switch to a physical slot. The ten SoftSIM integration tests and the portal contract test passed. The offline checks passed 163 application tests and 60 reference tests. The browser, DOM and OpenAPI checks passed. These results do not establish the cause of the TCP reset on the VPS.

Use the [SoftSIM report](../SOFTSIM_LAB_EN.md#inspect-an-interrupted-softsim-exchange) after a new reset. Check the latest cellular observation and the command sequence separately. Hardware registration with these changes remains unverified.

## SoftSIM session file access

The SoftSIM details show the target of each observed SELECT, read, update, and STATUS operation. A rejected SELECT identifies its attempted target. A later READ uses the card's actual selection. The private runtime directory retains summaries for the latest three card sessions. The native relay records metadata only and preserves the card response. [SoftSIM guide](../SOFTSIM_LAB_EN.md#inspect-file-access) · [File diagnostics](../../goipcontrol/card_updates.py)

| Requirements | Verification |
|---|---|
| SIM-06, UI-02 | The loopback Remote SIM test observes 37 distinct file targets, including rejected SELECT and UPDATE commands, then checks the summary after reset. The browser test checks Read and Write labels, the rejected SELECT status word, and the session selector. The modem's on-device handling of file commands remains a bench acceptance item. |

`python3 tools/check_dev.py` checks the split T=0 write and verifies that the persisted trace contains no EF payload. `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh --ui` verifies the authorized view. The Chromium fixture checks the APDU comment and the SoftSIM details. Device acceptance on the VPS remains pending.

The GoIP line PDF of December 4 shows a GSM SELECT of EF.Kc (`6F20`), GET RESPONSE, and UPDATE BINARY with nine data bytes. It also shows status `94 04` after selections of `6F43`, `6FB5`, and `6F74`. The APDU dialog now shows the name and meaning of each recognized operation. It uses the command definitions and status meanings in 3GPP TS 51.011 and ETSI TS 102 221, with the ISO/IEC 7816-4 command and status layouts. The GSM file names and status words were checked against the pySim reference. [3GPP TS 51.011](https://www.3gpp.org/dynareport/51011.htm) · [ETSI TS 102 221](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/) · [pySim GSM file and status definitions](https://github.com/osmocom/pysim/blob/master/pySim/ts_51_011.py)

The portal follows the recorded order to find a successful SELECT before it describes a later binary read or update. If the trace has no confirmed selection, it shows the operation without a named file. It displays the latest event first. At narrow viewports the hex uses the full row width.

| Requirement | Verification |
|---|---|
| SIM-07, UI-02 | The Chromium test checks SELECT EF.Kc, the GET RESPONSE length, UPDATE BINARY and its file context, and the success status. It checks full recorded hex and dialog bounds at widths of 1366, 390, and 320 pixels. It also checks the wider SIM binding dialog. |

## SMBT32 reconnect on a new fixed assignment

The December 4 GoIP line report shows A50, ATR, PPS, and successful SELECT and GET RESPONSE exchanges for DF.GSM and MF. At 16:12:19 local time, the gateway sends SELECT EF.ICCID (`2FE2`). The trace contains no response to that command and no subsequent read of the ICCID. It shows three later seven-byte gateway fragments. The earlier successful December 2 assignment shows a reset, ATR, card data exchange, and a successful job. Its stored route has no per-command trace for a comparison.

Scheduler `fixed_binding` updates the partner of the selected slot and line and expires both live clients when the pair changes. The bank and GoIP TCP callbacks start a reconnect on EOF. At the first A1 from a newly admitted bank client, Scheduler sends C92 with flag 0 and then echoes A1. Scheduler `scheduler_fixed2` sends C91 and C40 to the gateway. A later A50 from the gateway requests the card reset. [Fixed binding](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08051eef_fixed_binding.c#L34-L50) · [Client update](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805e207_cli_update.c#L12-L41) · [Bank reconnect](../../research/firmware_analysis/results/smb_sim/annotated/0000b440_FUN_0000b440.c#L33-L52) · [Client creation](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/0805d891_client_create.c#L159-L195) · [Fixed pair scheduler](../../research/server_analysis/GoIP_Reverse_Analysis/results/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler/functions/08056d4f_scheduler_fixed2.c#L26-L79)

OpenGoIP closes the selected SMBT32 slot and GoIP line sessions if they predate a pending assignment. A session established after the request can start negotiation when both current endpoints are ready and the card identity matches. The listener sends C92 on the first successful TCP registration for the SMBT32 slot. It identifies the bank by setup profile, model, firmware, or the SMB32TVS serial pattern. A repeated complete SELECT with the same file ID appears as SELECT in the trace and has its own explanation. This change only interprets received APDUs. The cause of the bank silence after SELECT EF.ICCID and successful cellular registration after the update still require hardware evidence.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --browser` checks C92 before the first A1 echo, targeted session refresh, C91/C40, and relayed A50 and ATR for plain TCP and TCP with RC4. The socket fixtures also check that another slot stays connected. |
| SIM-07, UI-02 | Trace and Chromium checks cover repeated SELECT EF.ICCID and the GSM file name. The trace test confirms authentication data stays masked. |

## SoftSIM SMS parameters and GSM startup files

The attached APDU report of December 4 shows a registered SoftSIM. The GoIP-1 uses GSM class A0 and successfully updates the nine-byte EF.Kc at 16:47:00 and 16:47:21. SELECT EF.SMSS (`6F43`), SELECT EF.eMLPP (`6FB5`), and two SELECT EF.BCCH requests (`6F74`) return `94 04`. The displayed interval has no SELECT EF.SMSP or outgoing SMS.

The GoIP-1 firmware requests `AT+CSCA?` and saves the modem's `+CSCA` reply. The outbound PDU builder checks the fixed line SMSC first. It can use the modem value when the line is configured for the SIM SMSC. This is separate from the remote card transport. [Modem query](../../research/firmware_analysis/results/g1_ata/annotated/00027a90_FUN_00027a90.c#L57-L59) · [Reply handling](../../research/firmware_analysis/results/g1_ata/annotated/000176e8_FUN_000176e8.c#L736-L750) · [PDU builder](../../research/firmware_analysis/results/g1_ata/annotated/000324c8_FUN_000324c8.c#L145-L160)

The GSM DF_TELECOM and ADF_USIM now provide EF_SMSP and EF_SMSS with the matching service table bits. EF_SMSP encodes the configured international SMS service centre as a BCD address with TON/NPI `91`. The parameter indicator marks only that address present. EF_SMSS starts with message reference 0 and available memory. GSM EF_BCCH starts with an empty bitmap and accepts modem updates. It supplies no network observation or cell ID. EF.eMLPP remains an unallocated optional service. [3GPP TS 51.011](https://www.3gpp.org/dynareport/51011.htm) · [3GPP TS 31.102](https://www.3gpp.org/dynareport/31102.htm) · [3GPP TS 24.011](https://www.3gpp.org/dynareport/24011.htm)

| Requirement | Verification |
|---|---|
| SSIM-12, SSIM-13 | `python3 tools/check_dev.py` checks the GSM file layout. `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh --browser` checks migration from schema 41, a configured USIM SMSP record, preservation of a modem update, and the portal field. |
| SIM-07, SSIM-12 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks the SMSP record over plain TCP and TCP with RC4, including the GSM view of a USIM profile on the GHSFVT fixture. Hardware MO SMS remains open. |

## TCP acknowledgment of the first and repeated GET RESPONSE

The December 4 VPS report from `bb3b1fb8` shows C92 for slot 103 on port 9021, a fresh GoIP session, C91 and C40, A200/A201, two 23-byte ATRs, and PPS. At 20:28:45.540 Moscow time the bank completes GET RESPONSE for DF.GSM with status `90 00`. It returns `9F 22` for SELECT MF, then gives no recorded APDU response after GET RESPONSE at 20:28:46.913. The next gateway GET RESPONSE is forwarded at 20:28:52.775. The bank connection closes at 20:29:21 with the repeat still pending TCP acknowledgment. Other slots on the same bank also show idle TCP closures. The exchange stops before an ICCID or IMSI read by the gateway.

In that build the repeated send replaced the offset of the initial send in the TCP delivery check. The old timeout event shows the repeat's result. The first request had no separate timeout event. The listener now keeps both offsets and records the two TCP acknowledgment results when available. It also adds a trace entry for the forwarded repeat. A VPS TCP header capture during a new exchange can show whether the peer ACK crossed each byte range and whether the same socket returned data. A capture from the VPS alone cannot locate a loss between the two networks.

| Requirement | Verification |
|---|---|
| SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --browser` checks a forwarded repeat in the APDU trace and a TCP acknowledgment for the first request with the repeat still outstanding. It also checks the repeat label in Chromium. |

## Pending SIM Bank TCP data after a timeout

The December 4 VPS TCP header capture matches the `999aeccd` report for bank slot 103 on peer port 15782. At 20:46:24.386 Moscow time the bank receives GET RESPONSE for DF.GSM and returns a complete response. At 20:46:25.241 the relay sends SELECT MF (`A0 A4 00 00 02 3F 00`) in TCP range `1207617263:1207617302`. At 20:46:25.357 the bank acknowledges byte `1207617302`. The capture shows no subsequent payload from that connection. GoIP sends another SELECT at 20:46:31.189 in range `1207617302:1207617341`. Its ACK never reaches the VPS in the capture. Other sockets from the same bank continue to exchange data.

OpenGoIP records the slot idle timeout at 20:46:59.921. The Linux TCP stack still retransmits the second range at 20:47:14.311 and 20:47:58.855. Closing the application socket let the kernel continue transmitting pending bytes from the expired exchange. The listener now sets zero linger on an expired bank socket with pending output and discards the transport write buffer. A socket with delivered output closes normally. The existing timeouts, APDU forwarding rules, and binding outcome checks apply. The SMBT32 receive callback schedules a reconnect when the receive operation returns EOF or an error. The VPS capture does not establish why the bank application failed to answer the first SELECT. [SMBT32 receive callback](../../research/firmware_analysis/results/smb_sim/annotated/0000a7d8_FUN_0000a7d8.c#L24-L35)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks the reset and orderly close paths and a new registration for the same slot. A separate Linux loopback check with a small receive buffer observed RST after the peer received 1,152 of 262,144 queued bytes. The native relay tests also cover the card response timeout. |

## SoftSIM recovery after a read-only startup

The December 4 GoIP line and binding exports show a 20:52 Moscow time SoftSIM assignment. The gateway requests three resets. SoftSIM supplies ATR `3B 00`, answers PPS, and processes SELECT and GET RESPONSE for DF.GSM and MF. The last response at 20:54:11.624 has status `90 00`. The trace has no ICCID or IMSI read after those selections. Device connections records a gateway TCP idle timeout on source port 1536 at 20:55. An SMS Server check-in and an IMSI sample from before the card exchange do not establish cellular registration for this assignment.

The previous startup rule allowed a new SoftSIM session only when the interrupted exchange had yet to record a reset. The relay now allows a fresh authenticated GoIP connection to start a new card session after read-only startup, within the existing limit of three attempts. The card provider records the end of startup recovery in the same transaction as an identity read or a command that can authenticate or modify card data. The new session uses a fresh reset and existing card state. Schema 43 fences legacy SoftSIM routes that already reached A50. The operator can use **Retry** to archive a closed assignment with an unknown outcome and start a fresh exchange for the same card and line.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks gateway TCP expiry after read-only MF selection, fresh session startup, a stored card update that stops automatic startup recovery, and explicit Retry. The fixture confirms the new binding after an ICCID read. |
| SSIM-10, SSIM-14 | `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` checks upgrade fencing of a previous SoftSIM reset and preserves the existing profile settings. Recovery on the VPS remains open. |

The next VPS report, at 21:04 Moscow time, shows checkout `f509ed66` and schema 42. A physical assignment to slot 103 was saved at 20:59. The last TCP session for that slot had already closed at 20:46:59. The job was `waiting_adapter`. GoIP continued to send A1, A200, and A50 on a different TCP connection. The report shows the APDU trace of the earlier physical assignment. That trace belongs to the exchange that ended at 20:46. The earlier SoftSIM exchange ended at 20:55 and predates the new physical assignment.

The read-only VPS report now includes SoftSIM assignment history and the latest SoftSIM trace for the selected GoIP line. It prints the last cellular report separately with its timestamp so the operator can compare it with the card exchange. The existing report command accepts the same line and slot IDs. [Report command](../NATIVE_DEPLOYMENT_EN.md#check-a-remote-sim-assignment)

| Requirement | Verification |
|---|---|
| OPS-04, SIM-07 | `bash -n deploy/native/remote-sim-report` checks shell syntax. A PostgreSQL fixture runs the report on schema 42 and after the schema 43 SoftSIM recovery and physical switching tests. The VPS report precedes the schema 43 rollout. |

## Pending GoIP TCP data after a timeout

The December 4 VPS capture `opengoip-softsim-tcp.txt` shows four sends of the same 12 bytes on GoIP peer port 1120. They span 21:14:22 to 21:15:37 Moscow time and use TCP sequence range `2934358290:2934358302`. The capture contains no packet from the GoIP and does not identify the Remote SIM command in that segment. The earlier SoftSIM report shows a different connection. It cannot confirm delivery of the ATR on port 1120.

On Linux the listener now uses the same expiry procedure for GoIP and SIM Bank TCP sockets. If the kernel still has unacknowledged output when the GoIP idle timeout expires, it discards those bytes and sends a TCP reset. A GoIP session with acknowledged output closes normally. The GoIP receive callback schedules a reconnect when the receive operation returns EOF or an error. The usual binding and card exchange rules apply to the next authenticated connection. Delivery of the reset and cellular registration on the VPS remain open. [GoIP receive callback](../../research/firmware_analysis/results/g1_smb_module/annotated/0000c0c8_FUN_0000c0c8.c#L24-L37)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks a GoIP TCP reset with pending output, fresh GoIP registration, and normal close after acknowledgment. It also checks SIM Bank expiry and SoftSIM recovery after a read-only startup. In a separate Linux loopback check, the peer received a TCP reset after 1,152 of 262,144 queued bytes. |

## GHSFVT SoftSIM DF_GSM startup response

The December 5 VPS report from `a71ac864` shows that the SoftSIM returned ATR `3B 00`, PPS, `9F 16` for SELECT DF_GSM, and `90 00` for GET RESPONSE at 10:10:57 Moscow time. The exchange closes at 10:11:57. The trace ends before the gateway requests EF_ICCID, EF_IMSI, or any of the new files. The December 4 report includes a succeeded SoftSIM exchange at 20:20, before the SMS file update, and another failed exchange that progressed through GET RESPONSE for MF.

A byte comparison with the parent of `999aeccd` identifies one difference in the DF_GSM response. EF_BCCH increased the elementary file count from `08` to `09`. The preceding SELECT response and the MF response are identical. Commit `f129dfef` restored the earlier eight-file response on the GHSFVT-1.1-68-2 GoIP-1 Long profile by leaving EF_BCCH absent. The older registered GoIP trace shows `94 04` for SELECT EF_BCCH. The timeout report does not establish why the gateway stopped after GET RESPONSE. A later successful trace supersedes that compatibility change. [New assignment](#softsim-registration-after-a-new-assignment)

In the same VPS report slot 103 returns a 23-byte ATR at 10:14:42 and answers PPS. The gateway sends SELECT DF_GSM four times, starting at 10:14:44. The listener records unacknowledged TCP output for the last SELECT when the slot closes at 10:15:19. The report cannot establish delivery of the first SELECT. Ten other slots on the same bank reach the idle timeout near this exchange. Slot 103 had unanswered APDUs before the SoftSIM SMS file update. The Scheduler forwards the bank's APDUs through the authenticated peer connection with the recipient ID changed. The SoftSIM file engine is outside that relay. [Earlier physical exchange](#physical-get-response-exchange) · [Scheduler relay](../../research/implementation_spec/evidence/server/0805af3e_handle_msg.c#L17-L33)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12, SSIM-13 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks the GoIP-1 DF_GSM response bytes, SELECT EF_BCCH, and EF_SMSP with a configured service centre. The suite also exercises the physical slot and switching from SoftSIM to the bank. |

## SoftSIM registration after a new assignment

The December 5 APDU3 export shows a new SoftSIM assignment created at 10:21 Moscow time. The gateway confirms the assigned SIM and reports cellular registration at 10:22. The operator reports this exchange on `a71ac864`. At 10:22:34.822 the GoIP reads the 28-byte EF_SMSP record and receives status `90 00`. It selects EF_BCCH at 10:22:41.993 and writes 16 bytes at 10:22:43.258 with status `90 00`. It later updates EF_Kc successfully. The trace establishes that the expanded GSM file tree works on this gateway. It shows the SMS parameter read and gives no delivery result for an outgoing SMS.

The new assignment starts its own binding job and card session. The successful registration does not establish the cause of the preceding timeouts. The release restores the `a71ac864` SoftSIM behavior. The GoIP profile includes EF_BCCH and returns nine elementary files in DF_GSM. In APDU2 the earlier physical slot 103 exchange reaches ATR and PPS, then stops at SELECT DF_GSM. The later SoftSIM registration uses the same GoIP line and does not use a bank slot.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, SSIM-12, SSIM-13 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks DF_GSM, the configured EF_SMSP record, and the EF_BCCH select, response, write, and read-back on the GHSFVT TCP fixture. The suite also checks a fresh binding after an interrupted exchange and a switch to a physical slot. |

## Physical PPS delivery after reset

The December 5 VPS report from `40ebf16d` and the LINE2 and control17 exports show a physical assignment to slot 103. The server sends C92 to the bank and later C91 and C40 to the gateway. The trace shows A200/A201 and A50. The bank returns the 23-byte ATR at 10:55:49.902 Moscow time. GoIP then sends `FF 00 FF` at 10:55:51.285 and two three-byte frames with no decoded payload in the report. The route has no first APDU timestamp. In this build, the relay records that timestamp before forwarding any GoIP card data other than `FF 00 FF`. It follows that the two forwarded frames are repeats of the same PPS request. No PPS response occurs before the slot closes at 10:56:25. The final TCP delivery event refers to the last repeat. Nine other slots on this bank reach the idle timeout near the exchange.

The reviewed Scheduler validates the sender, sets the recipient ID, and forwards A0 through the current peer socket. The SIM Bank firmware checks the sequence and writes the payload to the card UART. The bank generates A201 in its peer type handler and handles A50 in its reset handler. There is no separate Scheduler control between the ATR and this PPS request. In a working physical exchange the bank returns `00 FF` before the gateway sends its first SELECT. These logs do not establish whether the bank received the first PPS request. [Scheduler forwarding](../../research/implementation_spec/evidence/server/0805af3e_handle_msg.c#L17-L38) · [SIM Bank handlers](../../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L37-L84)

The trace now retains the default PPS phase while GoIP repeats the same request. The relay records TCP offsets for the first send and the latest repeat independently. It preserves the gateway's frame bytes and forwards the gateway's repeats through the existing path. The current report also contains the earlier successful SoftSIM trace at 10:22 and a different exchange on the same binding that stops after GET RESPONSE for DF_GSM at 10:52:10.687. That exchange closes at 10:52:12.870 and the SoftSIM binding is released in the snapshot. Its succeeded job is the earlier result. The cause of the failed physical exchange and the latest SoftSIM renewal remains open.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks the same three PPS frames at the bank, independent TCP delivery results, and decoding a later PPS response. `npm run test:ui` checks the portal with the updated delivery labels. |

## Split SELECT and the gap after the card response

The December 5 LINE3 export shows that slot 103 completes ATR and PPS. The first SELECT uses a five-byte header, procedure byte `A4`, and two data bytes. The bank returns `9F 22`, then returns the complete DF_GSM GET RESPONSE at 11:10:41.550 Moscow time. The second SELECT follows the same split sequence. The VPS sends its `9F 22` response to GoIP port 1124 at 11:10:43.144. The TCP capture shows the gateway acknowledgment of byte `2929719255` at 11:10:43.268. The capture has no later gateway payload on this socket until 11:12:12.637. That 37-byte segment arrives about 89 seconds after the last card response. Its contents cannot be determined from the TCP headers.

Slot 103 sends one more 32-byte packet at 11:10:56.838. The VPS sends a 32-byte reply and receives no acknowledgment for the reply before it resets bank port 8780 at 11:11:32.176. Device connections reports the bank idle timeout and the binding loss command to GoIP. The GoIP connection also expires before the late gateway packet arrives. The capture therefore locates the last successful data transfer and the delay before the next gateway payload. The cause of the delay and the missing bank acknowledgment remains open.

Device connections marked the first `A4` procedure byte as the first card response. That byte requests the remaining SELECT data. The physical relay now keeps the exchange pending after a recognized T=0 procedure byte. The later status word ends the pending exchange. The assignment can use a matching gateway identity report received after that status. The relay still forwards the procedure byte, command data, and status through the authenticated peer connections. [Scheduler forwarding](../../research/implementation_spec/evidence/server/0805af3e_handle_msg.c#L17-L38)

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks the split SELECT, keeps a matching gateway report pending after `A4`, and checks confirmation after the card status and a fresh gateway report. Registration on the VPS remains open. |

## Physical APDU forwarding during PostgreSQL writes

The December 5 LINE4 export and the VPS report for `3984c290` show ATR, PPS, and a complete DF_GSM selection. The SIM Bank returns `9F 22` for `SELECT MF`. GoIP sends the next GET RESPONSE at 11:28:40.452 Moscow time and the relay sends one repeat at 11:28:46.310. The report records a TCP acknowledgment for the first send and no acknowledgment for the repeat. Slot 103 closes at 11:29:15.148 with `bank_slot_idle_timeout`. This evidence gives the last card exchange and the TCP closure reason. It contains no PostgreSQL wait measurements.

The original Scheduler verifies the sender and forwards A0 through the current peer socket. Previously, OpenGoIP re-read the credential and route for each A0, and frame admission took the PostgreSQL advisory write lock. The listener now verifies the signature against the authenticated session and forwards physical A0 from the active route in memory. The first card command still records a durable dispatch before it reaches the bank. This record supplies the existing recovery fence. [Scheduler forwarding](../../research/implementation_spec/evidence/server/0805af3e_handle_msg.c#L17-L38)

The listener uses a PostgreSQL connection pool with at most eight connections. A background read checks the physical route every two seconds. A successful check permits forwarding for up to ten seconds. An authenticated slot identity change suspends forwarding while the listener checks the new state. Connection event and card response times come from the relay and are saved with the trace in the background. A matching gateway report received during that write can still confirm the assignment. The existing job lease, reconnect, repeat, and frame rejection rules apply. Test equipment is still required to confirm cellular registration.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks a physical card response and the following APDU with the relay control lock and PostgreSQL advisory write lock held. It covers plain TCP, TCP with RC4, a bounded connection pool, delayed diagnostics, and card removal. |

## Physical SIM recovery and control frame forwarding

The December 5 SIM7 export and VPS report for `d17fd25e` show two resets, a complete ATR, PPS, and a complete DF_GSM selection. The GoIP sends the second GET RESPONSE, for MF, at 11:46:08.228 Moscow time. The bank TCP endpoint acknowledges the request. The trace ends before the card reply. Slot 103 closes at 11:46:42.914 with `bank_slot_idle_timeout`. GoIP registers again and sends more A50 requests. The slot does not register again before the report snapshot. This attempt therefore stopped before the job lease could expire.

The relay authorizes the physical route using the current binding, slot identity, and authenticated connection IDs. The job worker can mark an expired attempt unknown while the relay continues the live exchange. The relay can confirm the same attempt from a fresh matching GoIP report. A closed physical assignment can start a new attempt on a fresh bank connection. The relay keeps the same binding and preserves its recent trace. It waits for the gateway to reset the card and sends none of the previous APDUs.

An admitted physical route forwards A50, ATR, A200, and A201 from memory. It saves reset and ATR evidence with the trace. When it cannot check a stale route, it holds the incoming frame and retries the check. A timeout produces `relay_database_unavailable`. A reset after a card response clears the previous exchange evidence before dispatch. The relay can send a saved file GET RESPONSE result again for the identical request. A rejected frame with a known boundary does not close an established connection until three consecutive rejections. An ambiguous boundary closes the connection.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks a fresher bank session after a lost response, an expired and recovered job lease on a live route, a database failure during ATR admission, reset and peer type forwarding with both locks held, a GET RESPONSE repeat with no second bank request, and one rejected encrypted frame followed by a valid frame. VPS registration remains open. |

## Physical reset and TCP keepalive

The December 5 SIM8 export and the `fc8a98e3` VPS report show that slot 103 finishes GET RESPONSE for EF.ICCID at 15:32:21.033 Moscow time. The reply contains the file attributes. The trace ends before a read of the ICCID data. The slot closes at 15:32:56.098 with `bank_slot_idle_timeout`.

The original Scheduler authenticates an established client's keepalive and echoes it on the current transport. The listener now echoes A1 from the current authenticated TCP session and saves the observed check-in and event in the background. It refreshes endpoint enrollment separately. The initial registration and an A1 that restores slot state after A11 commit that state before the reply. [Scheduler keepalive](../../research/implementation_spec/evidence/server/08059057_handle_keep_alive.c)

When a physical A50 follows a card response, a background task clears previous confirmation evidence on the current route row before it sends the reset. A gateway report uses the same row to verify the evidence. The reset task does not acquire the database-wide advisory lock, and the line can receive A1 while the task waits. Physical recovery is eligible on each new authorized slot session. The first APDU in the new exchange follows a new reset. The SoftSIM startup attempt limit still applies.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` checks A50 after a card response and A1 from both peers while the relay and database advisory locks are held. The loss fixture reconnects the bank through a fourth attempt on the same assignment and checks for a new reset. Hardware registration remains pending. |

## Remote SIM keepalive and reconnect recovery

The December 5 LINE5 export and the `52bf157b` VPS report show that slot 103 returns a 23-byte ATR at 15:50:19.930 Moscow time. The gateway completes directory selection for DF.GSM and MF. At 15:50:24.860 the bank responds to SELECT EF.ICCID with `9F 0F`. The trace contains no subsequent GET RESPONSE or ICCID read. Slot 103 closes at 15:50:59.930 with `bank_slot_idle_timeout`. The gateway session closes at 15:51:24.531 with `gateway_sim_idle_timeout` and sends A3 on a new connection at 15:52:32.766. The selected slot is still offline in the report. The capture leaves the cause of the last missing command and the subsequent silence open.

The listener echoes A1 from the current authenticated TCP session during failed database checks. It queues check-ins for PostgreSQL and closes a session when a successful check shows that the endpoint or connection was revoked. Initial registration and readmission after A11 still use the enrollment transaction. Physical APDU authorization uses the current assignment and its own database checks. [Scheduler keepalive](../../research/implementation_spec/evidence/server/08059057_handle_keep_alive.c)

The plain TCP receiver can skip a corrupt frame when it finds a complete supported header signed for the current endpoint within one legacy frame and the frame read deadline. It also preserves the next signed frame after an empty A0. The receiver records recoverable rejections in the background. A frame identifying another endpoint still closes the connection.

After a gateway-only disconnect, a completed and decoded T=0 exchange can reuse the current bank socket for the same binding and slot identity. The relay starts a new exchange and admits only a valid ATR after the new A50. An unfinished APDU or a disconnected slot still needs a fresh authenticated bank session. The relay does not replay the old APDU.

| Requirement | Verification |
|---|---|
| SIM-06, SIM-07, OPS-04 | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` covers A1 under failed enrollment checks, a split authentic header after corrupt plain TCP data, rejection of empty A0, and a gateway reconnect with the same bank socket after a completed APDU. A late status word is discarded before the fresh ATR. VPS hardware verification remains pending. |

## Optional PPTP device VPN

The December 5 VPS capture for line 9011101 and SIM Bank slot 103 shows the relay sending SELECT EF.ICCID to the bank. The VPS retransmits the same TCP byte range six times. The bank's TCP acknowledgment never covers that range during the capture. The GoIP-1 and SMBT32 firmware include a PPTP client. Its connection script changes default route priorities and adds a route to the public PPTP server. Use the private VPN address for Remote SIM when testing this alternate path. [GoIP-1 client](../../research/firmware_analysis/extracted/goip1_root/usr/bin/start_pptp) · [SMBT32 client](../../research/firmware_analysis/extracted/smb_base_lzma/bin/start_pptp)

The native `--with-pptp` option installs the systemd socket and a dedicated daemon instance. Administrators can enable the listener and manage separate PPP accounts for enabled inventory devices. The service uses its own CHAP secrets directory. The portal excludes passwords from reads, the audit record, and stored idempotency results. The firewall restricts device traffic to the native Remote SIM, SMS Server, and RADMIN endpoints. [Deployment procedure](../NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn)

The Debian network namespace check loads the production nftables rules on a test interface. It reaches the simulated native listener through the Remote SIM destination rule. It rejects the HTTPS port, an alternate source IP, traffic from a revoked interface, and forwarding to a second namespace even when Linux IP forwarding is enabled. The optional runtime installation also builds and installs Poptop 1.5.0 on Ubuntu 26.04, where the package repository does not provide `pptpd`.

| Requirement | Verification |
|---|---|
| DIST-05, SEC-03, SIM-06 | `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh --ui` checks the optional service state, administrator permission and CSRF, account configuration and revocation, redaction, and rollback on a listener failure. The firmware-to-VPS PPTP handshake and registration of a physical SIM still require a hardware test. |

## PPTP firewall lifecycle

The native ports service configures the OpenGoIP application ports during installation and boot. It replaces the earlier tagged nftables PPTP allowance on upgrade. The PPTP unit adds runtime allowances for TCP 1723 and GRE on the configured VPS address after PPP prerequisites pass. The stop hook removes the managed rules, including after a start failure. A failed cleanup leaves the desired state disabled and reports a service error. Allowances use scoped firewalld rich rules, tagged iptables rules in the UFW input chain, or tagged nftables rules in the applicable IPv4 input chains. [PPTP installation](../NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn)

The Debian network namespace checks exercise repeated open and close operations in nftables and the UFW iptables chain. They verify the nftables upgrade and confirm that unrelated rules remain present. The firewalld check uses its installed rich rule parser and simulated runtime responses to verify zone selection and rule ownership. The container kernel did not load firewalld's stock rules. `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh` covers the failed stop result and confirms that the listener stays disabled.

## PPTP firewall check and repair

Device VPN reads the runtime rules for the VPS address from nftables, UFW, or firewalld. It reports TCP 1723 and GRE separately. For nftables, the check compares managed rules with the expected destination and protocol in each applicable input chain. The page shows a separate state if the host has no separate IPv4 input chain. The provider policy and end-to-end reachability require independent evidence.

The administrator can apply the firewall rules while PPTP is active. The host service rebuilds the tunnel rules and restores entries for the PPP interfaces with addresses assigned to configured devices. It serializes this operation with PPP interface events. The operation retains the listener process and verifies the ingress rules after applying them. The portal records an audit event. [Deployment procedure](../NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn)

| Requirements | Verification |
|---|---|
| DIST-05, SEC-03, SIM-06 | `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh --ui` passed seven tests for the host service and management API and the 25-section portal DOM check. [Host and API tests](../../tests_postgres/test_pptp.py) · [Portal check](../../tools/smoke_english_ui.mjs) |
| DIST-05, SEC-03 | Linux network namespace checks verified nftables and UFW rule detection and repair. An established Remote SIM TCP connection stayed open during an atomic rebuild of the tunnel rules. The firewalld check used the installed rich rule parser and simulated runtime responses. Device and provider firewall tests on the VPS remain pending. [Ingress rules](../../deploy/native/opengoip-ports) · [Tunnel rules](../../deploy/native/opengoip-pptp) |

## Automatic PPTP accounts

The native account timer reads committed inventory and RADMIN settings. It uses unique serial numbers for enabled gateways and SIM Banks. If saved RADMIN passwords differ, the administrator selects the source device. Disabled, deleted, revoked, or ambiguous inventory entries cannot authenticate. The service retains the tunnel address when it updates an existing username. The first synchronization also restores the recorded revocations from the previous release. The portal and audit records omit the shared secret. [Synchronization timer](../../deploy/native/opengoip-pptp-sync.timer) · [Deployment procedure](../NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn)

| Requirements | Verification |
|---|---|
| DIST-05, SEC-03, SIM-06 | `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh --ui` passed eight tests and the 25-section portal DOM check. They cover automatic enrollment, mixed RADMIN passwords, duplicate serial numbers, address preservation, revocation migration, CHAP output, and authorized password source selection. [Host and API tests](../../tests_postgres/test_pptp.py) · [Portal check](../../tools/smoke_english_ui.mjs) |
| DIST-05, COMP-P0-03 | The device setup and gateway registration modules passed 20 tests. `systemctl --root` verified that the timer enables under `opengoip.target`. Live PPTP authentication on the gateway, SIM Bank, and VPS remains pending. [Installer](../../deploy/install-native.sh) |

## PPTP startup by default

The native readiness check used `/usr/sbin/ss`. The installed iproute2 package supplies `/usr/bin/ss`, so the old post-start check failed even when the daemon had a listening socket. The updated check verifies TCP 1723 and the Poptop process ID. The installer initializes the enabled state of an optional PPTP installation and of upgrades from the previous default. It keeps an explicit disable setting. **Device VPN** shows host startup diagnostics and can retry a listener that is enabled and offline. [Startup helper](../../deploy/native/opengoip-pptp) · [Installer](../../deploy/install-native.sh)

| Requirements | Verification |
|---|---|
| DIST-05, SEC-03, SIM-06 | The pinned Poptop build listened on loopback TCP 1723 and passed the updated readiness check. The previous binary path failed on the same host. `systemctl --root` verified that the listener enables under `opengoip.target`. `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh --ui` passed 12 tests and the portal DOM check. They cover installer state, the PPP prerequisite, and the startup retry. VPS startup and device authentication remain pending. [Host and API tests](../../tests_postgres/test_pptp.py) · [Portal check](../../tools/smoke_english_ui.mjs) |

## Native OpenGoIP PPTP listener

The OpenGoIP service starts `goipcontrol.pptp_server` on TCP 1723 and opens a raw IPv4 GRE socket. It supports one client-originated call on each control connection. The listener checks control frame sizes, routes GRE by source IPv4 address and local call ID, and limits queued PPP frames. It uses sequence and acknowledgement fields to order received data and limit outstanding transmissions. The OpenGoIP PPP session requires MS-CHAPv2 and 128-bit stateless MPPE before it opens IPv4 traffic. Linux TUN connects the authenticated session to the existing firewall. The listener reads current accounts and their assigned IP addresses from the existing host state. [Control and GRE codec](../../goipcore/pptp.py) · [PPP session](../../goipcontrol/pptp_ppp.py) · [Authentication and MPPE](../../goipcore/pptp_crypto.py) · [Service](../../deploy/native/opengoip-pptp.service)

| Requirements | Verification |
|---|---|
| DIST-05, SEC-03, SIM-06 | `python3 tools/check_dev.py` passed the offline suites. Ten native PPTP tests cover control framing, GRE ordering and call isolation, MS-CHAPv2 and MPPE vectors, PPP configuration, and authenticated IPv4. A Linux network namespace test exchanged encrypted IPv4 in both directions over real TCP 1723 and raw GRE with a test TUN sink. The Cloud container could not create `/dev/net/tun`, so kernel TUN and physical device acceptance on the VPS remain pending. [Native PPTP tests](../../tests/test_native_pptp.py) · [RFC 2637](https://www.rfc-editor.org/rfc/rfc2637) · [RFC 2759](https://www.rfc-editor.org/rfc/rfc2759) · [RFC 3078](https://www.rfc-editor.org/rfc/rfc3078) · [RFC 3079](https://www.rfc-editor.org/rfc/rfc3079) |
| DIST-05, SEC-03 | `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh --ui` passed 12 tests and the portal DOM check. A wheel build included the PPTP, PPP, and crypto modules. [Host and API tests](../../tests_postgres/test_pptp.py) · [Portal check](../../tools/smoke_english_ui.mjs) |

## Live Device VPN status and SIM Server settings

Device VPN displays the systemd listener state and the startup failure cause. The page updates the listener state when an administrator starts or stops the service and checks for later changes every three seconds. The host checks Remote SIM sockets on the VPS IPv4 address. Once a socket is ready, the page displays the private server address, available transports, and the saved firmware settings for the selected equipment. It links to the existing device setup dialog for credentials. The installer prints the service state and the listening endpoints. [Host helper](../../deploy/native/opengoip-pptp) · [Deployment procedure](../NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn)

| Requirements | Verification |
|---|---|
| DIST-05, SEC-03, SIM-06 | `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh --ui` passed. The PostgreSQL and portal DOM checks exercise startup diagnostics, administrator permissions, a delayed listener, and the displayed firmware port for RC4. Live VPS and device verification remains pending. [Host and API tests](../../tests_postgres/test_pptp.py) · [Portal check](../../tools/smoke_english_ui.mjs) |

## Provision PPTP accounts from RADMIN

The account timer reads each device's RADMIN credential. If inventory has no serial, the timer uses the RADMIN ID when an authenticated connection for the current credential was accepted and the ID has the serial number format for that device kind. An accepted registration remains valid evidence after the RADMIN connection closes. The service keeps assigned addresses and revocations during migration. The root-owned host state contains a per-device MS-CHAPv2 password hash. The portal updates the account list and shows pending registration or synchronization. [RADMIN evidence](../RADMIN_WIRE_PROTOCOL_SPEC_EN.md#2-tcp-registration-and-cryptography) · [Enrollment](../../goipcontrol/pptp_api.py) · [Host state](../../deploy/native/opengoip-pptp)

| Requirements | Verification |
|---|---|
| DIST-05, SEC-03, SIM-06 | The PostgreSQL checks cover an accepted RADMIN registration with an empty serial field, independent device passwords, duplicate serials, preserved addresses, and revocations. The PPP tests use the resulting hash format and the portal DOM check verifies that an account appears without a page reload. Live device verification remains pending. [PostgreSQL and host tests](../../tests_postgres/test_pptp.py) · [PPP tests](../../tests/test_native_pptp.py) · [Portal check](../../tools/smoke_english_ui.mjs) |

## Negotiate 40-bit MPPE for GoIP

The VPS GRE capture for the GHSFVT-1.1-68-2 gateway shows CHAP Success, a stateless MPPE-128 request from OpenGoIP (`01000040`), and a matching CCP Configure-Nak with stateless MPPE-40 (`01000020`) from the gateway. The gateway also requests MPPE-40 in its own Configure-Request. OpenGoIP now handles both messages and uses the mode agreed for each direction when IPCP and CCP complete. The MPPE-40 cipher uses the first eight bytes of the derived start key and applies the RFC 3078 salt to the initial session key and each rekey result. The SIM Bank capture ends before the first PPTP control message. [PPP negotiation](../../goipcontrol/pptp_ppp.py) · [MPPE implementation](../../goipcore/pptp_crypto.py) · [RFC 3078](https://www.rfc-editor.org/rfc/rfc3078) · [RFC 3079](https://www.rfc-editor.org/rfc/rfc3079)

| Requirements | Verification |
|---|---|
| DIST-05, SEC-03, SIM-06 | `PYTHONPATH=tests python3 -m unittest -v test_native_pptp` exercises the observed CCP and IPCP sequence, agreement before IPv4, and transfer in both directions. The MPPE-40 checks use the RFC initial key and packet vectors calculated independently with the Linux MPPE key schedule and OpenSSL RC4. Live device verification remains pending. [Linux MPPE reference](https://github.com/torvalds/linux/blob/master/drivers/net/ppp/ppp_mppe.c) · [Native tests](../../tests/test_native_pptp.py) |

## PPTP service hardening

The native PPTP listener and local control service keep UID 0 and limit capabilities to `CAP_NET_ADMIN` and `CAP_NET_RAW`. The units protect the system file tree and home directories. They block privilege gains and give each unit a private temporary directory. The PPTP state directory and the UFW lock are the writable host paths. The units read the server address from `pptp.env` and block access to the OpenGoIP configuration and database paths. The installer prepares the lock and loads TUN when necessary. The OS loads TUN and creates the lock at boot. [Listener unit](../../deploy/native/opengoip-pptp.service) · [Control unit](../../deploy/native/opengoip-pptp-control@.service) · [Installer](../../deploy/install-native.sh)

| Requirements | Verification |
|---|---|
| SEC-03, OPS-04 | `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh` passed. `systemd-analyze verify` checked the units in a test filesystem. `systemd-tmpfiles --create` created the lock with mode `0600`. The missing TUN test checks that the service reports the VPS prerequisite without trying to load a module. A live tunnel on the VPS still requires verification. |

## PPTP connection limits and session recovery

The PPTP nftables table limits new TCP SYN packets by source IPv4 address and across all sources. The listener limits concurrent TCP connections and retains a smaller limit before PPP authentication. It waits up to 3 seconds for the complete first PPTP request and 10 seconds for a call request. A successful MS-CHAPv2 response replaces the previous tunnel for the assigned address. The old session closes its TUN interface before the new one can use the address. Late cleanup of the old session preserves the new owner. An active tunnel sends LCP Echo Requests every 10 seconds and closes after three unanswered probes. Valid incoming tunnel data also confirms liveness. [TCP admission](../../goipcontrol/pptp_server.py) · [PPP](../../goipcontrol/pptp_ppp.py) · [Firewall](../../deploy/native/opengoip-pptp)

| Requirements | Verification |
|---|---|
| SEC-03, OPS-04 | `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh` passed. The socket fixtures check the first-message deadline and connection limits. The PPP tests check a failed login, session replacement, late cleanup, and unanswered LCP Echo. `nft --check` accepted the production rules. An isolated Linux network test used lower rates to observe both drops and continued traffic on an established connection and on TCP 56012. Device checks on the VPS remain open. |

## PPTP service account and authentication limits

The network listener runs as `opengoip-pptp` with `CAP_NET_ADMIN` and `CAP_NET_RAW`. Systemd limits its devices, socket families, and system calls. Root hooks prepare and remove host firewall rules. The listener uses systemd notification to report readiness after it opens GRE and TCP. It reads active account hashes and tunnel addresses from a root-owned runtime file. Its group can read the shared firewall lock and take an exclusive lock on its file descriptor. The persistent state and control lock stay private to root. `CAP_NET_ADMIN` still permits network changes in the host namespace. [Listener unit](../../deploy/native/opengoip-pptp.service) · [Control helper](../../deploy/native/opengoip-pptp)

CHAP must complete within 15 seconds of TCP acceptance and 8 seconds of PPP startup. An eligible TCP connection can replace the oldest pending connection. Five failed CHAP logins from one source in five minutes block that source for 15 minutes. The listener logs the source and account name. The block list stays in memory and expires without changing device enrollment. [TCP admission](../../goipcontrol/pptp_server.py) · [PPP](../../goipcontrol/pptp_ppp.py)

| Requirements | Verification |
|---|---|
| SEC-03, OPS-04 | `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh` test the deadlines, eviction, CHAP failure window, and runtime account data. `bash tools/check_pptp_systemd.sh` verifies the units and requires an exposure score below 3.0. On systemd 257 the listener score fell from 5.9 to 2.1. Device checks on the VPS remain open. |

## PPTP authentication behind NAT

The listener blocks a source IPv4 address and username pair for 15 minutes after five failed CHAP responses in five minutes. It checks the block after it receives the username and returns CHAP Failure before password verification. A separate limit blocks attempts for unknown usernames from a source after 20 distinct unknown usernames in five minutes. Active and revoked usernames in the PPTP registry do not count as unknown. Other pending connections from the address stay open. The per-address ceiling applies to pending connections. Authenticated connections share the global ceiling of 288. [TCP admission](../../goipcontrol/pptp_server.py) · [PPP](../../goipcontrol/pptp_ppp.py) · [Account view](../../deploy/native/opengoip-pptp)

| Requirements | Verification |
|---|---|
| SEC-03, OPS-04 | `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh` cover same-address CHAP, early rejection before password verification, distinct unknown usernames, revoked usernames, and 33 authenticated connection fixtures from one IPv4 address. In a separate loopback test, 20 clients completed CHAP, closed their TCP connections, and completed CHAP again. Each group needed 12 retries. Physical devices and the site NAT still require a field test. |

## PPTP tunnel setup and replacement rate

The PPTP nftables table keeps the per-source SYN limit. The listener uses shared admission and pending connection limits. The PPP session runs the `ip` and `nft` operations through asynchronous child processes. A replacement waits for the previous TUN and peer rule to close before it opens a new tunnel on the assigned address. From the fourth valid replacement attempt in five minutes, the listener allows one replacement every 30 seconds per account. The device page and journal report the username and both source IPv4 addresses. [PPP](../../goipcontrol/pptp_ppp.py) · [Firewall and status](../../deploy/native/opengoip-pptp) · [Portal](../../portal/app.js)

| Requirements | Verification |
|---|---|
| SEC-03, OPS-04 | `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh --ui` check setup ordering, CHAP limits, alert validation, and Device VPN refresh. A loopback load test completed 50 concurrent CHAP, CCP, and IPCP exchanges with three delayed child processes per simulated TUN. It completed in 0.58 seconds, with a maximum event loop delay of 89 ms above the 10 ms measurement interval. Physical tunnel setup and field checks remain open. |

## PPTP device source policy

The root account synchronization returns the assigned address of each active account to PostgreSQL. During synchronization, the allocator reserves the previous addresses until PostgreSQL can update access. The native listeners use one source predicate for Remote SIM, SMS Server, RADMIN, and Auto-provision. The host firewall drops tunnel source addresses that arrive on other interfaces at native device ports. The per-address pending limit is 24. A rate-limited session replacement returns MS-CHAPv2 error 649. [Migration](../../goipcontrol/migrations/044_pptp_tunnel_sources.sql) · [Account synchronization](../../goipcontrol/pptp_api.py) · [Firewall](../../deploy/native/opengoip-ports)

| Requirements | Verification |
|---|---|
| SEC-03, OPS-04 | The PostgreSQL fixtures cover account synchronization, source admission on the four native services, and removal of restored address grants. An isolated nftables check verified that direct UDP reached the listeners and packets with a tunnel source on another interface were dropped. In a separate loopback test, 50 clients from one source passed MS-CHAPv2, closed the connections, and passed MS-CHAPv2 again. Each group needed 28 retries. `bash tools/check_pptp_systemd.sh` passed on Ubuntu 24.04 with systemd 255 and no `tmp.mount`. The physical devices, the site NAT, and the firmware display of error 649 require a field check. |

## PPTP source guard status

The VPS firewall panel shows whether both tunnel source rules are active in `opengoip_pptp_source`. The check also runs when the PPTP listener is disabled and when UFW or firewalld manages PPTP ingress. The panel shows the recovery command if the rules are missing and PPTP is stopped. [Firewall](../../deploy/native/opengoip-ports) · [Device VPN](../../portal/app.js)

| Requirements | Verification |
|---|---|
| SEC-03, OPS-04 | The PostgreSQL and portal DOM fixtures check the reported status, the recovery instruction while PPTP is disabled, and verification after the firewall rules are applied. An isolated nftables check covers a missing table, a missing rule, and recovery after a full ruleset flush. |

## Device setup and registration

The device details open one Device setup dialog. Each registration tab shows the settings and the last accepted registration for its service. A gateway can configure SMS Server one line at a time. A SIM Bank shows Remote SIM and RADMIN. The Device & Auto-provision tab can publish a profile from saved service credentials. This preserves the source restrictions and current registration records while the administrator edits device preferences. [Device setup](../../portal/app.js) · [Provisioning settings](../../goipcontrol/device_setup.py)

| Requirements | Verification |
|---|---|
| DIST-05, UI-02 | The PostgreSQL setup tests cover publishing and revoking a profile while preserving credentials with different source addresses. The Chromium fixture covers the gateway and SIM Bank forms, saving and revoking one SMS line, and the mobile layout. |

## Native TCP admission

RADMIN and Remote SIM use separate quotas for pending and authenticated connections. RADMIN claims capacity in the registration transaction after the device presents valid credentials. Remote SIM claims capacity when an enabled endpoint sends its first valid signed startup frame. A SIM Bank slot gains relay access when it registers with A1. A thread that finishes authentication after its pending socket is evicted cannot claim capacity. RADMIN waits for the first bytes before loading credential candidates. [RADMIN](../../goipcontrol/gateway_listener.py) · [Remote SIM](../../goipcontrol/remote_sim_listener.py) · [Admission](../../goipcontrol/tcp_admission.py)

| Requirements | Verification |
|---|---|
| SEC-03, OPS-04, DIST-05 | The loopback PostgreSQL tests check pending replacement, registered capacity, and continued service of a registered endpoint. The Remote SIM fixture shares the quota across plain and encrypted TCP. A unit test checks delayed promotion after eviction. [RADMIN test](../../tests_postgres/test_gateway_registration.py) · [Remote SIM test](../../tests_postgres/test_remote_sim_registration.py) · [Admission test](../../tests/test_tcp_admission.py) |

`bash tools/test_postgres.sh` passed 65 tests across the gateway registration, native remote web, Remote SIM registration, and PPTP modules. The PostgreSQL portal check and `python3 tools/check_dev.py` also passed.

For SEC-03, SEC-06, and DIST-05, the PostgreSQL loopback test `test_smbt32_startup_reports_release_pending_quota_for_gateway_behind_same_nat` checks 32 signed bank startup sockets and one GoIP line at the same source address. It checks both transport combinations, confirms that startup reports create no relay session, and then verifies GoIP and bank registration. A simultaneous restart on physical devices remains to be verified.

## One SoftSIM with SIM and USIM

SSIM-12, SSIM-13, SIM-06, SIM-07, UI-02. The G610 trace used GSM commands and the operator reported a subsequent network login. The M26 traces used UICC commands. One M26 session showed preparation of an AKA result. The later session ended with a TCP reset and no recorded authentication command. These observations do not identify the cause of the missing registration.

The [provider](../../goipcontrol/softsim_lab.py) uses the same application dispatch for the lab and native adapter. The [card engine](../../goipcore/softsim.py) exposes DF_GSM and DF_TELECOM through UICC paths and permits reselection of the active ADF per ETSI TS 102 221, table 8.1. The modem decides which authentication command to send. [Migration 050](../../goipcontrol/migrations/050_softsim_dual_application.sql) initializes missing GSM profile watermarks once. The server keeps existing SQNs and separate location records.

The [relay](../../goipcontrol/native_sim_relay.py) records when it queues a successful GET RESPONSE for each authentication context. A SELECT in another application cannot expose a pending authentication result in the [trace](../../goipcontrol/card_diagnostics.py). See [event definitions](../SOFTSIM_LAB_EN.md).

| Check | Evidence |
|---|---|
| SSIM-12, SSIM-13 | `python3 tools/check_dev.py` passed 164 application and 60 protocol checks. The [card tests](../../tests/test_softsim.py) check AID selection, reselection, file access and public authentication vectors. |
| SSIM-12, SSIM-13, SIM-06 | `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` covers the [upgrade and card tests](../../tests_postgres/test_softsim_integration.py). The tests passed for a new card and the earlier GSM identifier. They check pending results in both applications, resets, independent location files, and SQN continuity. |
| SIM-06, SIM-07 | The six SoftSIM cases in [Remote SIM registration](../../tests_postgres/test_remote_sim_registration.py) passed through `bash tools/test_postgres.sh` with the unittest module filter. The cases include plain TCP, encrypted TCP, Long and Short Command, and retrieval of all three authentication results. |
| UI-02 | `python3 tools/build_openapi.py`, the runtime OpenAPI test, `npm ci`, `npm run test:ui` and the PostgreSQL DOM and Chromium checks passed. The [browser test](../../tools/test_noc_browser.mjs) creates a card without a template selector and verifies the applications in the list and details. |

Physical M26 registration remains unverified. A GET RESPONSE event does not establish a cellular login. Check a fresh gateway report for the same assignment.

## M26 authentication and TCP closure

SIM-06, SIM-07, SSIM-12. The December 14 SIM14 and APDU15 exports show the same card reset at 23:55:13 Moscow time. The modem read EF_IMSI. The file access snapshot precedes the end of the session. The VPS event counts on `af3b0bd` show four `softsim_aka_staged` and four `softsim_aka_sent` events. The last GET RESPONSE reply entered the TCP send queue at 23:57:49. The relay recorded an incomplete T=0 exchange and a TCP reset at 23:58:20. The assignment remained active. The next reported cellular state was `not_registered`.

The [relay](../../goipcontrol/native_sim_relay.py) samples the TCP send queue while a procedure byte awaits command data. The event time for `softsim_procedure_tcp_pending` is the route closure time. The last usable sample showed outstanding bytes. It cannot establish the exact time of the last acknowledgment, the identity of the reset sender, or the cause of the missing registration.

On Linux, asyncio can retain a socket wrapper with descriptor `-1` after a reset. A local TCP test reproduced a `ValueError` when the relay queried this descriptor. The relay now skips that sample and preserves the previous result. This change only affects diagnostics after socket closure. It does not retry the command. The physical M26 still requires a network registration check.

Run `python3 tools/check_dev.py` and `GOIP_TEST_MODULE=test_remote_sim_registration.RemoteSimRegistrationTests.test_softsim_procedure_keeps_last_sample_after_socket_close bash tools/test_postgres.sh`. The offline suite passed 164 application tests and 60 protocol tests. The [closed socket regression](../../tests_postgres/test_remote_sim_registration.py) passed for both an unknown delivery result and a pending delivery result.

## SIM and USIM authentication across logical channels

SSIM-08, SSIM-09, SSIM-10, SSIM-12, SSIM-13, SSIM-14, SIM-06, SIM-07, UI-02. In the next M26 session on December 15, the VPS recorded five `softsim_aka_staged` and five `softsim_aka_sent` events between 00:01 and 00:05 Moscow time. Writes to EF_KcGPRS and EF_KeysPS succeeded. The last observed update status in EF_LOCI and EF_PSLOCI was 1 (not updated). The TCP connection reset at 00:04:46. No `module_login` appeared in the interval. These events do not identify a MAC or SQN failure. They do not give a network rejection cause.

The [card engine](../../goipcore/softsim.py) selects the SIM or USIM command format for each request. It keeps file selection and pending responses separate for SIM and for each open UICC channel. The [T=0 adapter](../../goipcontrol/native_softsim.py) checks the channel before it requests command data. The [provider](../../goipcontrol/softsim_lab.py) uses one authentication state across all channels. [Migration 51](../../goipcontrol/migrations/051_softsim_sqn_indexes.sql) preserves the old maximum SQN as the initial lower bound for all 32 indices. The [freshness check](../../goipcore/milenage.py) accepts unused vectors within the permitted window, even if they arrive out of order on different indices. GSM authentication does not change this state. See [command formats and limits](../SOFTSIM_LAB_EN.md#modem-selection-and-authentication).

| Check | Result |
|---|---|
| `python3 tools/check_dev.py` | 167 application and 60 protocol tests passed. The [card tests](../../tests/test_softsim.py) cover application selection, logical channels, GSM and AKA responses, reset, and EPS and 5GS files. |
| `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` | All 15 [provider tests](../../tests_postgres/test_softsim_integration.py) passed. They cover the upgrade, state continuity, rollback, replay protection, encrypted files and diagnostic output. |
| `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` | The [relay tests](../../tests_postgres/test_remote_sim_registration.py) passed in a combined run. The final targeted PostgreSQL run passed 33 tests across the provider, relay, [temporary assignments](../../tests_postgres/test_subscription_activity.py) and foundation suites. |
| `npm ci`, `npm run check:portal`, `npm run test:ui`, and the PostgreSQL run with `--ui` | The build and [DOM checks](../../tools/smoke_english_ui.mjs) passed. The PostgreSQL check covered 25 sections and 17 dialogs. It does not check visual layout. |

An additional local check used all 20 public sets in [3GPP TS 35.208, section 4.3](https://www.etsi.org/deliver/etsi_ts/135200_135299/135208/16.00.00_60/ts_135208v160000p.pdf). It verified OPc, the Milenage outputs and the GSM conversions. All 240 authentication and GET RESPONSE exchanges passed across the three contexts, both command modes and two fragmentation patterns. For each set, the PostgreSQL provider returned matching GSM results, rejected an invalid MAC, accepted a fresh AKA vector once and returned AUTS on replay after reset. This extended check used a separate test harness.

The new ATR and cellular registration still need physical checks on M26 and G610. The T=0 tests do not establish LTE or 5G network access or compatibility with every modem.

## SoftSIM file names and session APDU logs

SSIM-04, SSIM-12, SSIM-14, SIM-06, SIM-07, UI-02. The [file dictionary](../../goipcontrol/card_files.py) uses the application and full path to identify each target. The [portal](../../portal/app.js) can identify paths from older reports. The [VPS report](../../deploy/native/remote-sim-report) includes the names that the relay recorded. See the [file assessment](../SOFTSIM_LAB_EN.md#gsm-file-requests-in-sim15-and-sim18) for the 11 paths with failed selections. This change does not add files, enable services, modify authentication or retry an APDU.

The [relay](../../goipcontrol/native_sim_relay.py) gives the [trace](../../goipcontrol/card_diagnostics.py) the source of each successful GET RESPONSE on its logical channel. The [runtime store](../../goipcontrol/card_updates.py) keeps the last 512 command headers and status words per session for the latest three card resets. This covers commands between the first 128 and last 24 line events. The log preserves the initial header time of a split command. The new sequence and download exclude APDU bodies and EF data. The [administrator procedure](../SOFTSIM_LAB_EN.md#inspect-the-apdu-sequence-for-a-card-session) explains how to save the log before a service restart.

### Observations from the December 15 captures

| Evidence | Observation |
|---|---|
| SIM15 at 00:18 Moscow time | The SIM view showed 28 targets and 75 file operations. Thirteen SELECT requests for 11 targets returned `94 04`. Eight paths have known names. The identification of `6F19`, `7F66` and `7F40` remains uncertain. |
| LINE12 and SIM16 at 00:32 | The M26 selected USIM and read nine bytes of EF.IMSI with `00 B0 87 00 09`. The table showed 34 targets and 125 file operations without a recorded rejection. There were five writes each to EF.KcGPRS and EF.KeysPS. The last update status in EF.LOCI and EF.PSLOCI was 1 (not updated). |
| VPS relay events | At 00:33:28 the card prepared a synchronization response and the modem requested it. The relay then recorded six normal AKA preparations and five successful GET RESPONSE events for AKA. These counts come from minute summaries. They cannot identify the command that lacked a matching result. The last observed key pair had matching KSI and CKSN and passed the c3 conversion check. |
| TCP and cellular status | The server observed a TCP reset at 00:35:18. The interval had no cellular login. Neither the file writes nor the TCP reset identify the network rejection cause. The lookup by reset time returned no trace rows for this attempt. A new reset can replace the timestamps and startup trace of the same route. |

A local check used synthetic card data to exercise the 34 paths and the 125 file operations from SIM16. All paths resolved and the card accepted these operations. The summary did not give the original order or all APDU parameters. The check cannot reproduce network registration.

### Verification

| Check | Result |
|---|---|
| `python3 tools/check_dev.py` | 171 application and 60 protocol tests passed. The [transport tests](../../tests/test_card_transport.py) cover the SIM15 failures, reused identifiers, split commands, out-of-order snapshots, log limits and secret exclusion. |
| `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh --ui` | All 15 [provider tests](../../tests_postgres/test_softsim_integration.py) passed. The PostgreSQL DOM check covered 25 sections and 17 dialogs. |
| Targeted PostgreSQL run with the runtime OpenAPI test and six [Remote SIM tests](../../tests_postgres/test_remote_sim_registration.py) | Seven tests passed. The relay checks include SIM GSM, USIM GSM and USIM AKA, short and long commands, file labels, and session separation. Run the authentication case with `GOIP_TEST_MODULE=test_remote_sim_registration.RemoteSimRegistrationTests.test_native_usim_accepts_gsm_and_uicc_classes_with_an_explicit_profile bash tools/test_postgres.sh`. |
| `npm ci`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_MODULE=test_foundation.PostgresTests.test_runtime_openapi_and_english_portal bash tools/test_postgres.sh --browser` | The [Chromium checks](../../tools/test_noc_browser.mjs) covered the two names for `6F05`, short file IDs, the missing file filter, session selection and a download without EF contents. |
| `bash -n deploy/native/remote-sim-report` and local PostgreSQL report checks | Both report forms showed EF.ICCID and its path. The syntax check passed. |

The next M26 hardware check needs the new log from the affected session. A modem or network rejection code would identify the reason if the equipment reports one. Registration remains unverified.

## SIM file selection and GSM results in SIM18

SSIM-04, SSIM-12, SSIM-13, SSIM-14, SIM-06, SIM-07, UI-02. The [SIM template](../../goipcore/softsim.py) supplies the language files, operator records, CPHS files and access conditions in the [file table](../SOFTSIM_LAB_EN.md#gsm-file-requests-in-sim15-and-sim18). The service tables, credentials and authentication algorithms stay unchanged. The [file dictionary](../../goipcontrol/card_files.py) and [portal](../../portal/app.js) distinguish a missing SELECT target from a denied update.

SIM18 and LINE14 show the same card reset at 01:06:40.124 Moscow time. LINE14 shows startup through selection of EF.HPPLMN. The VPS retained 129 of 129 command headers. The supplied extract included all exceptions, authentication commands, their next commands and updates.

* Thirteen SELECT commands for 11 targets returned `94 04`. The modem requested `6F16` three times. No read or update failed.
* All ten `A0 88 00 00 10` commands returned `9F 0C`. The next command in each case was `A0 C0 00 00 0C` with result type `sim_gsm` and status `90 00`. TS 51.011 clause 9.2.16 specifies four SRES bytes and eight Kc bytes. The extract contains no response data.
* All 11 UPDATE BINARY commands returned `90 00`. Six updated EF.LOCI, three updated EF.Kc and two updated EF.BCCH. The SIM18 image covers the first seven writes. The later extract includes four more.
* The gateway reported registration separately. The headers do not give the reason for repeated network challenges. This SIM exchange cannot establish the cause of the earlier M26 registration failure.

A local test issued the 13 previously unsuccessful SELECT requests in order with synthetic data. Ten selections and the corresponding reads succeeded. The two administrative targets and the unspecified ID returned file not found. The test also retrieved the expected GSM result after EF.CFIS selection. No live command or authentication request was replayed.

| Check | Result |
|---|---|
| `python3 tools/check_dev.py` | 174 application tests and 60 protocol tests passed. [Card tests](../../tests/test_softsim.py) check sizes, initial contents, access bytes, shared paths, USIM isolation and selection after missing files. [Trace tests](../../tests/test_card_transport.py) cover the search context and historical responses. |
| `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --ui` | All 34 [relay tests](../../tests_postgres/test_remote_sim_registration.py) and the PostgreSQL DOM checks passed. The relay selected and read EF.LP after a reconnect. |
| `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh --browser` | All 15 [provider tests](../../tests_postgres/test_softsim_integration.py) and [Chromium checks](../../tools/test_noc_browser.mjs) passed. The browser checks distinguish missing targets and denied writes and identify the GSM result. |
| `npm ci`, `npm run check:portal`, `npm run test:ui` | Dependency installation, portal checks and the local DOM test passed. |
| Separate offline check with the 20 public TS 35.208 test sets | All 240 authentication and GET RESPONSE cases passed across SIM GSM, USIM GSM and USIM AKA with short, long, complete and split commands. |

A new hardware session is necessary to verify the modem's next selections. No new issuer files or services are assumed for `6F19`, `7F40` or `7F66`.

## UICC class 00 compatibility review

This section records the behavior at `545aa88e`. See [UICC directory responses and access rules](#uicc-directory-responses-and-access-rules) for the subsequent changes to FCP, PIN2 and EF_ARR.

SSIM-12, SSIM-13, SSIM-14, SIM-06, SIM-07. The M26 uses UICC commands with CLA `00`. The operator reported no cellular registration in SIM19. This review compares the CLA `A0` and CLA `00` paths through the [T=0 adapter](../../goipcontrol/native_softsim.py), the [provider](../../goipcontrol/softsim_lab.py) and the [card engine](../../goipcore/softsim.py).

`CardApplications.resolve` sends CLA `A0` to the SIM application and CLA `00`-`03` and `80`-`83` to the UICC channels. CLA `00` commands use the UICC status words (`61xx`, `6Cxx`, `6A82`, `6985`). The table gives the results for the reviewed commands on the basic channel.

| Command | CLA `00`/`80` result |
|---|---|
| SELECT by FID, path from MF or current DF, parent, AID (`P2` `00`, `04`, `0C`) | Supported. FCP through `61xx` and GET RESPONSE. A file under ADF_USIM returns `6A82` until the AID is selected. |
| SELECT by AID | Supported when the command data is a prefix of the 7-byte AID `A0000000871002` from EF_DIR. A 16-byte AID returns `6A82`. |
| READ/UPDATE BINARY and RECORD, absolute and by SFI | Supported. Wrong Le gives `6Cxx`. |
| GET RESPONSE, STATUS (`80 F2`, `P2` `00`, `01`, `0C`) | Supported. Le must equal the staged length, otherwise `6Cxx`. |
| TERMINAL PROFILE `80 10`, MANAGE CHANNEL `00 70` | Supported. Channels 1 to 3. |
| VERIFY/UNBLOCK PIN with `P3=00` for reference `01` | `63 C3` and `63 CA`. Other references return `6A88`. A command with PIN data returns `6D 00`. |
| AUTHENTICATE `00 88 00 80` and `00 88 00 81` | Supported when ADF_USIM is active and the current directory is the ADF or a subdirectory, as TS 31.102 clause 7.1.1 requires. Otherwise `69 85`. |
| TERMINAL CAPABILITY `80 AA`, ENVELOPE `80 C2`, FETCH, SEARCH RECORD, INCREASE | `6D 00` |

The CLA `A0` path shares the files at common paths. It has a separate selection and a separate pending response. A modem that uses CLA `00` does not need CLA `A0` for authentication.

### Changes

The FCP of an EF that had no short file identifier omitted tag `88`. ETSI TS 102 221 clause 11.1.1.4.8 then gives the five low FID bits as the SFI. A terminal could address the wrong file. For example, EF_SMSP `6F42` implied SFI `02` (EF_LI), EF_EXT6 `6FC8` implied SFI `08` (EF_Keys) and EF_CFIS `6FCB` implied SFI `0B` (EF_LOCI). EF_ICCID did not resolve its standard SFI `02`. The card engine now returns an empty tag `88` for an EF without an SFI and maps SFI `02` under MF to EF_ICCID. SIM responses with CLA `A0` do not change. The FCP of an EF without an SFI is two bytes longer. The EF_ICCID FCP is three bytes longer because it includes `88 01 10`.

[3GPP TS 31.101, clause 13](https://www.etsi.org/deliver/etsi_ts/131100_131199/131101/16.02.00_60/ts_131101v160200p.pdf) requires both the AID and the application label in EF_DIR. The application template now contains `4F 07 A0000000871002` and `50 04 5553494D` (USIM). The length of template `61` is `0F`. The 32-byte record ends with 15 bytes of `FF`. It has no path object.

### SIM19 trace before these changes

The operator supplied 85 APDU headers and results for the reset at 22:29:45 UTC on 14 December 2026. Command 11 (`00 A4 04 0C 07`) selected ADF_USIM with `90 00`. The modem read EF_IMSI by SFI `07`. The command `00 B0 88 00 21` read EF_Keys by SFI `08`. The log contains no AUTHENTICATE command (INS `88`) and no file update.

After a gap of 12.221 seconds the modem read EF_SMSP three times by record number. All three reads returned `90 00`. The next three GET RESPONSE requests each followed two SELECT commands. In each pair the requested length matched the first file. The second SELECT replaced the pending response.

| Commands | SELECT order | Recorded GET RESPONSE result |
|---|---|---|
| 75–78 | EF_ADN, EF_ECC | `6C 1B`, then `90 00` with the corrected length |
| 79–82 | EF_SPDI, EF_SMSS | `6C 16`, then `90 00` with the corrected length |
| 83–85 | EF_OPL, EF_SMSP | `6C 19`. The trace ends here. |

The old engine at `64dd0fd2` reproduced all 85 status words offline. The replay used the recorded paths, the template AID and synthetic terminal profile data. With the new engine, the replay used the latest announced length and omitted unnecessary length retries. All 56 recorded paths matched. Each retrieved FCP identified the last selected file. The two files in each pair now have equal FCP lengths. A successful length check alone cannot establish which file the modem expected.

### Remaining differences

SIM19 does not establish that any of these differences prevented registration.

* The template advertises the seven-byte USIM prefix. [ETSI TS 101 220, clause 4.2 and annexes E and F](https://www.etsi.org/deliver/etsi_ts/101200_101299/101220/16.00.00_60/ts_101220v160000p.pdf) defines the country and provider fields of a full identifier. The profile has no provider suffix. [ETSI TS 102 221, clause 8.5.1.2](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/17.00.00_60/ts_102221v170000p.pdf) permits the terminal to shorten the name on the right. A longer unlisted AID returns `6A82`.
* The MF, DF and ADF responses lack security attributes. ETSI TS 102 221, table 11.3, requires exactly one of `8B`, `8C` and `AB`. It also puts the ADF name `84` before the life cycle status `8A`. The current engine returns these in reverse order. For MF, the `A5` template must include UICC characteristics `80` and supported system commands `87`. SIM19 shows a successful GET RESPONSE for ADF_USIM at command 19 and further reads. It has no request for the MF FCP.
* TS 31.101 requires access rule references in tag `8B` for 3GPP files (clause 9.6). It also requires EF_ARR (`2F06`) and EF_UMPC (`2F08`) under MF (clause 13). [TS 31.102, clause 4.2.55](https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/16.08.00_60/ts_131102v160800p.pdf) also requires EF_ARR (`6F06`, SFI `17`) under ADF_USIM. Offline SELECTs for all three files returned `6A 82`. SIM19 contains no such request. The template uses compact attributes on EFs. Adding a reference requires actual records that agree with the access checks.
* The ATR has no `T=15` global interface bytes or supply voltage class indicator. See ETSI TS 102 221, clauses 6.2.1, 6.3.0 and 6.9. The 85 APDUs show that the modem proceeded past reset. A Remote SIM trace cannot establish the electrical conditions at the modem.
* The PIN status template reports only reference `01`. TS 31.101, clause 9.6, specifies PIN and PIN2 for a 3GPP application. Universal PIN replacement applies to a multi-verification capable UICC. Offline counter queries for `81` and `11` returned `6A 88`. SIM19 commands 22 and 23 queried only `01` and returned the remaining counts of 3 and 10 (`63 C3`, `63 CA`).

### Verification

| Check | Result |
|---|---|
| `python3 tools/check_dev.py` | 178 unit tests, 60 protocol tests and the portal syntax check passed. The [card tests](../../tests/test_softsim.py) cover the directory, AID selection, SFI scope, empty tag `88` and consecutive SELECT commands. |
| Template comparison with `64dd0fd2` | All 32 SIM descriptors and contents were identical. Of 81 UICC descriptors, 42 grew by two bytes, EF_ICCID grew by three and 38 were unchanged. Only the EF_DIR record content changed. |
| `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` | 34 tests passed on PostgreSQL 17. |
| `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` | 15 tests passed on PostgreSQL 17. |
| `GOIP_TEST_MODULE=test_subscription_activity bash tools/test_postgres.sh` | 14 tests passed on PostgreSQL 17. |

Registration on the M26 remains unverified. In a new session, check the last selected file, the first AUTHENTICATE request, its GET RESPONSE and the subsequent cellular report separately.

## UICC directory responses and access rules

SSIM-04, SSIM-12, SSIM-13, SSIM-14, SIM-06, SIM-07. The [card engine](../../goipcore/softsim.py) returns one referenced security attribute in each UICC FCP. The object order follows ETSI TS 102 221, tables 11.3 and 11.4. The MF and ADF reference rules under MF. The child objects use the applicable parent table. A missing or corrupt table prevents the engine from opening the template. The [profile description](../SOFTSIM_LAB_EN.md#uicc-access-rules-and-directory-status) gives the paths, record numbers, access conditions, power parameters and specification references.

The changes include the MF proprietary template, EF_UMPC, three EF_ARR files, and a local PIN2 status in the USIM branch. The [diagnostic labels](../../goipcontrol/card_files.py) identify these files by full path. The only change to the UPDATE permission of an existing EF is for USIM EF_AAeM, in accordance with TS 31.102, clause 4.2.40. The profile does not implement PIN2 verification with a value, ADM commands or Universal PIN replacement. This revision keeps the existing ATR and seven-byte AID. There is no schema change.

### M26 evidence before this release

The trace from the reset at 11:41:25.711 UTC on 15 December 2026 contains 137 commands. Command 11 selected ADF_USIM by its seven-byte name. Command 31 read EF_IMSI. Command 52 (`80 F2 01 0C 00`) indicates application initialization in the terminal. All 28 READ BINARY and 13 READ RECORD commands returned `90 00`. The trace has no AUTHENTICATE or UPDATE command.

The last STATUS request arrived at 11:42:44.881 UTC. The response `6C 1E` requested the length of the previous ADF FCP. The trace ends before a corrected request. The Remote SIM listener recorded `tcp_peer_reset` at 11:43:31.492 UTC, 120.034 seconds after the first identity event. The supplied event rows contain no network login or authentication event. The [listener](../../goipcontrol/remote_sim_listener.py) records a connection reset separately from an idle timeout. The [relay](../../goipcontrol/native_sim_relay.py) extends the SoftSIM session by at least 180 seconds at the identity checkpoint for a current route. The event times alone do not identify the source of the reset.

### Checks

| Check | Result |
|---|---|
| `python3 tools/check_dev.py` | 183 unit tests, 60 protocol tests and the portal syntax check passed. [Card tests](../../tests/test_softsim.py) resolve tag `8B`, read the rule and check access for all 85 UICC objects. [Trace tests](../../tests/test_card_transport.py) cover the new labels. |
| `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` | 34 tests passed. [Native tests](../../tests_postgres/test_remote_sim_registration.py) include a read of the EF_IMSI access rule by SFI and a subsequent authentication exchange. |
| `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` | 15 tests passed on PostgreSQL 17. |
| `GOIP_TEST_MODULE=test_subscription_activity bash tools/test_postgres.sh` | 14 tests passed on PostgreSQL 17. |
| `npm ci` and `npm run test:ui` in a clean copy | DOM smoke test passed. The file labels have separate trace tests. |
| Offline replay and template comparison | The previous engine reproduced 137 of 137 status words from the new log. The current engine resolved all 89 recorded paths with adjusted GET RESPONSE lengths. A synthetic STATUS retry with length `26` returned the complete ADF FCP and `90 00`. All 32 SIM descriptors and contents matched the prior release. |

A live registration on the M26 with this revision remains unverified. For the next check, correlate STATUS, AUTHENTICATE, the cellular report and any TCP close on the same connection. No test sent commands to a live gateway.

## M26 short GSM GET RESPONSE and tunnel change

SSIM-12, SSIM-13, SIM-06, SIM-07. The 15 December 2026 capture contains 661 TCP packets on one Remote SIM connection. The first card reset led to two GSM commands. The second led to 139 UICC commands. The following times are Moscow time. The capture and private card data stay outside the repository.

| Time | Frames | Observation |
|---|---|---|
| 15:07:40–41 | 25–35 | SELECT DF_GSM returned `9F 17`. The M26 requested 22 bytes with `A0 C0 00 00 16`. SoftSIM returned `6C 17`. The gateway requested another card reset 305 ms later. |
| 15:07:50–15:08:37 | 93–634 | The modem selected the USIM, read EF_IMSI and reported application initialization. All 28 READ BINARY and 13 READ RECORD requests in the UICC session succeeded. |
| 15:09:03–09 | 654–659 | STATUS with Le zero returned `6C 26` for the 38-byte ADF. The peer acknowledged the entire TCP segment after 138 ms and sent command 71 with CSQ 26 after 5.299 seconds. The capture has no corrected STATUS, authentication request or network login. |
| 15:09:54 | 660–661 | The server sent a TCP keepalive 45.167 seconds after the last gateway data. The peer returned RST after 143 ms. The Linux interface index changed from 7053 to 7055 during the gap. The same TCP stream had continued through an earlier change from 7051 to 7053. |

[3GPP TS 51.011](https://www.etsi.org/deliver/etsi_ts/151000_151099/151011/04.15.00_60/ts_151011v041500p.pdf), clause 9.1, case 4 permits a shorter GET RESPONSE. Clause 9.2.1 requires the first 22 MF/DF bytes and makes byte 23 optional. The [card engine](../../goipcore/softsim.py) now returns the requested prefix for a GSM SELECT and clears the pending response on success. Authentication responses and UICC commands keep their previous length checks. For STATUS in the USIM session, see [ETSI TS 102 221, clauses 7.3.1.1.5.1 and 11.1.2](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/17.00.00_60/ts_102221v170000p.pdf).

The [PPP server](../../goipcontrol/pptp_ppp.py) creates a TUN interface for each session. The capture excludes PPTP control traffic and ICMP. It cannot establish why the interface changed, whether the modem processed the last STATUS response or why registration stopped. Check the tunnel separately from application initialization. The [TCP keepalive settings](../../goipcontrol/remote_sim_listener.py) remain unchanged.

The GoIP-1 [startup script](../../research/firmware_analysis/extracted/goip1_root/usr/bin/start_pptp) starts `pppmon` for `pptp0`. Static inspection of [pppmon](../../research/firmware_analysis/extracted/goip1_root/usr/bin/pppmon) shows a peer address lookup at `0x958c`, traffic counter checks at `0x8f9c` and 192-byte ICMP Echo requests at `0x9264`. After a failed traffic check, the monitor can stop the client after ten unsuccessful probes (`0x9744` to `0x97fc`). The previous [tunnel input rules](../../deploy/native/opengoip-pptp) dropped ICMP addressed to the local endpoint. Compare the times of the echo requests, replies and changes of interface index before attributing a disconnect to the monitor.

### Verification

* `python3 tools/check_dev.py` passed 184 unit tests, 60 protocol tests and the portal syntax check. [Card tests](../../tests/test_softsim.py) cover short and full SELECT responses, consumption of the pending result, and USIM selection.
* Offline replay used synthetic card contents and the recorded command sequence. The previous engine reproduced all 141 response lengths and status words. Only the short GSM GET RESPONSE changed. The T=0 response now contains the procedure byte, 22 bytes and `90 00`. The 139 UICC responses retained their lengths and status words. The M26 has yet to run this change.
* `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` passed 34 tests on PostgreSQL 17. The [native relay test](../../tests_postgres/test_remote_sim_registration.py) checks the 22-byte read on an enrolled line and the 23-byte read in the existing bench scenario. The same command with `test_softsim_integration` and `test_subscription_activity` passed 15 and 14 tests.

## GoIP tunnel monitor echo requests

SEC-03, OPS-04, SIM-06. A separate five-minute trace on 15 December 2026 contained 36 incoming 192-byte ICMP Echo requests with ID and sequence zero. It contained no replies. The trace matches the request format of `pppmon`. It does not show the cause of the earlier TCP reset.

The [PPTP input chain](../../deploy/native/opengoip-pptp) checks the authenticated interface index and assigned source address before it accepts an IPv4 Echo request to the local PPP endpoint. The 256-byte IPv4 length limit includes the header. Each address has its own limit of two packets per second with a burst of six. The rule has a packet counter. Other traffic still reaches the tunnel drop rules. [Deployment check](../NATIVE_DEPLOYMENT_EN.md#add-the-optional-pptp-device-vpn)

| Check | Result |
|---|---|
| `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh` | All 19 tests passed on PostgreSQL 17. The [host test](../../tests_postgres/test_pptp.py) checks the initial and restored input rules and forwarding isolation. |
| `nft -c -f` and `nft -f` in isolated Linux network namespaces | With nftables 1.1.3, the old rules returned zero replies to two 192-byte probes. The new rules returned two. Of 20 more immediate probes, four received replies. A second peer still received a reply. The test received no reply for an incorrect interface, the public destination, an oversized packet, a nonzero code or a removed peer. |
| `python3 tools/check_dev.py` and `bash tools/check_pptp_systemd.sh` | All 244 offline tests and portal syntax passed. The systemd checks passed in Debian 13. |

On the VPS, verify the reply direction and check the tunnel index during a full registration attempt. The test did not use a physical M26 or the VPS firewall.

## M26 GSM STATUS length

SSIM-12, SSIM-13, SIM-06, SIM-07. The 15 December 2026 SoftSIM export started at 12:41:02 UTC. All 51 commands used class `A0`. The VPS recorded four echo requests and four outgoing replies. The binding remained active and the latest gateway report at 12:48:32 UTC indicated no cellular registration.

| Commands | Observation |
|---|---|
| 1–9 | The M26 read 22 bytes of DF_GSM with GET RESPONSE. STATUS requested the same length and received `6C 17`. The successful read of EF_ICCID accounts for the card identity event. |
| 19, 28–32 | STATUS again requested 22 bytes of DF_GSM. SELECT of EF_VMWI_CPHS and its GET RESPONSE succeeded. After an 11.932 second gap, two more GET RESPONSE commands found no pending response. READ BINARY succeeded on the selected EF. |
| 33–51 | The M26 selected DF_TELECOM and read its full 23-byte description. All 17 subsequent STATUS commands requested 22 bytes. There was no EF_IMSI read or RUN GSM ALGORITHM request in the export. |

[3GPP TS 51.011](https://www.etsi.org/deliver/etsi_ts/151000_151099/151011/04.15.00_60/ts_151011v041500p.pdf), clauses 9.1 (case 2a), 9.2.1 and 9.2.2 define the data returned for GSM STATUS. The [card engine](../../goipcore/softsim.py) supplies the requested prefix for GSM STATUS and the existing GSM SELECT response. The selected EF stays current. UICC STATUS and authentication still require their own response lengths. The change does not replay a consumed GET RESPONSE.

Offline replay used the exported headers and file paths with synthetic card data. The previous revision matched all 51 status words. The new revision changed only the 19 GSM STATUS responses. Each T=0 response contained `F2`, the 22 requested bytes for the correct directory and `90 00`. The separate replay of 141 commands from the previous capture retained the short GSM GET RESPONSE fix and all 139 UICC response lengths and status words. The capture cannot establish why the two extra GET RESPONSE requests arrived. Check the subsequent identity reads, authentication and registration on hardware.

### Verification

* `python3 tools/check_dev.py` passed 185 unit tests, 60 protocol tests and the portal syntax check. The [card tests](../../tests/test_softsim.py) cover repeated polls under MF, DF_GSM and DF_TELECOM with a selected EF, full responses and exact length checks for authentication.
* `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` passed 34 tests on PostgreSQL 17. The [native relay test](../../tests_postgres/test_remote_sim_registration.py) checks two consecutive 22-byte T=0 reads of DF_TELECOM. The same command with `test_softsim_integration` and `test_subscription_activity` passed 15 and 14 tests.

## M26 GSM file reads and status words

SSIM-12, SSIM-13, SIM-06, SIM-07. The operator supplied the SoftSIM export for 15 December 2026 at 13:02:16 UTC. The VPS supplied the final command counts, selected headers and the Remote SIM events for two sessions. All times below are UTC. The repository excludes subscriber data and capture files.

| Time | Evidence |
|---|---|
| 13:02:16–13:03:22 | The first session contained 154 commands. Both GSM STATUS requests succeeded. Command 32 read all nine bytes of EF.IMSI. The modem also read EF.AD, EF.ACC, EF.Kc, EF.LOCI, EF.BCCH and EF.FPLMN. The last read of EF.SPN.SHORT.CPHS succeeded. |
| 13:04:02 | A new TCP connection supplied a signed startup frame (3). The server then sent commands 91 and 40. The operator reported no manual restart. The events do not identify the cause of the new connection. |
| 13:04:11–13:05:30 | The second session contained 138 commands. Only SELECT of `6F19` and `6FCD` failed. The last command was GSM STATUS with `90 00`. The latest gateway report indicated no cellular registration. |

Neither session recorded an authentication command or a file update. The second session did not reproduce the EF.PL error or the two additional GET RESPONSE errors. These errors cannot explain both observations. The [relay](../../goipcontrol/native_sim_relay.py) can replace an older socket during registration. When it resumes the same SoftSIM assignment, it can send a modem restart. This change keeps that behavior.

[3GPP TS 51.011 V4.15.0](https://www.etsi.org/deliver/etsi_ts/151000_151099/151011/04.15.00_60/ts_151011v041500p.pdf), clauses 5.3, 9.1, 9.2.1, 9.2.2 and 9.4, specifies the GSM response format. Table 11 permits `90 00` after the STATUS data. The [card engine](../../goipcore/softsim.py) keeps the 22 requested bytes. The GSM interface uses `67 xx` for P3 errors. The UICC interface retains `6C xx` for response length correction. [TS 51.017 V4.2.0](https://www.etsi.org/deliver/etsi_ts/151000_151099/151017/04.02.00_60/ts_151017v040200p.pdf), clauses 6.6.2.3.4 and 6.6.2.18, covers an excessive read length, incorrect offset and GET RESPONSE sequencing. A first GET RESPONSE can read the implicit MF description after reset. A consumed result stays unavailable.

### Offline comparison

The replay used the 154 exported headers and file paths, synthetic card data and a synthetic TERMINAL PROFILE body. Revision `716d2b82` reproduced all 154 status words. The revised engine changed four status words in this fixed sequence.

| Command | Previous SW | New SW | Reason |
|---|---|---|---|
| 73 | `94 04` | `9F 0F` | DF.GSM now includes optional EF.SPDI. TS 51.011 clause 10.3.50 specifies CHV1 for READ and ADM for UPDATE. The 17-byte profile uses the unused value from Annex D. Service 56 remains inactive. |
| 89 and 90 | `94 00` | `6F 00` | Command 88 had already retrieved the EF.SMSP description. Neither duplicate can retrieve it again. The record read at command 91 still succeeds. |
| 121 | `94 02` | `90 00` | The M26 requested 28 bytes from EF.PL. The profile uses 14 language entries under [ETSI TS 102 221, clause 13.3](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/04.16.00_60/ts_102221v041600p.pdf). |

Command 57 still returns `94 04` for the issuer-specific ID `6F19`. The [profile notes](../SOFTSIM_LAB_EN.md#gsm-file-requests-in-sim15-and-sim18) give the file ID rules. The replay of the earlier 51 commands also retained all 19 successful GSM STATUS responses. Each T=0 response had the procedure byte `F2`, 22 directory bytes and `90 00`.

After command 154, separate synthetic challenges checked SIM GSM and USIM AKA on both revisions. The results matched the public test vectors. The gateway did not send these challenges in the recorded session. The tests cannot establish the cause of the reconnect or confirm registration on the M26.

### Verification of GSM errors and file access

* `python3 tools/check_dev.py` passed 189 unit tests, 60 protocol tests and the portal syntax check. The [card tests](../../tests/test_softsim.py) cover the initial MF response, incorrect parameters, repeated GET RESPONSE and both application trees.
* `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` passed 16 tests. The [storage test](../../tests_postgres/test_softsim_integration.py) verified that a long read preserves the previous encrypted two-byte EF.PL. A partial SIM update survived reset and a UICC read by short file ID.
* The same command with `test_remote_sim_registration` and `test_subscription_activity` passed 34 and 14 tests on PostgreSQL 17. The [relay tests](../../tests_postgres/test_remote_sim_registration.py) check the DF.GSM file count and T=0 status bytes.
* `npm ci`, `npm run check:portal` and `npm run test:ui` passed. The [DOM test](../../tools/smoke_english_ui.mjs) checks the requested length, the missing response, the P3 correction and the EF.SPDI label.
* A separate offline check used all 20 public 3GPP TS 35.208 test sets with the [local card transport](../../goipcontrol/native_softsim.py). The 240 exchanges covered SIM GSM, USIM GSM and USIM AKA with both command formats and both complete and split input. All results matched. Hardware registration remains unverified.

## PPTP control Echo timing for GoIP

SEC-03, OPS-04, SIM-06. The TCP 1723 capture from 15 December 2026 has 71 packets. On one connection, the client sent Echo Requests 60.000 and 120.000 seconds after the Outgoing Call Reply. The first client and server requests were 2.554 ms apart. Both replies had the correct identifier and result code 1. The client acknowledged the server reply at the TCP layer. It sent FIN 0.376 ms after its second request, before the next reply from the server. An earlier connection showed the same order with 0.329 ms between the second visible request and FIN. A separate peer received a Call Disconnect Notify from the server. The capture has no inner address that identifies the gateway line.

The [GoIP-1 startup script](../../research/firmware_analysis/extracted/goip1_root/usr/bin/start_pptp) uses the default timer in `usr/bin/pptpcd` from GHSFVT-1.1-68-9. Static inspection at 0x9634, 0x90A4, 0x9B78 and 0x9C34 shows a 60-second interval. If the previous request is still pending, the client can exit immediately after it sends the next request. The capture cannot show why the client did not credit a reply.

The [listener](../../goipcontrol/pptp_server.py) allows 65 seconds of control inactivity for the observed Start Control Connection Request. Its fields are version 1.0, reserved 0, framing 2, bearer 1, maximum channels 5, firmware revision 0 and host name `local`. This timing hint matched packets 17 and 59. Packet 27 kept the standard 60-second timer. The listener answers peer requests immediately. It still requires a successful reply with the matching identifier within 30 seconds of its own probe. Authentication deadlines, PPP LCP checks and Remote SIM processing stay the same.

* `python3 -m unittest tests.test_native_pptp` passed 27 tests. The [TCP test](../../tests/test_native_pptp.py) checks two client probes, another client on the same address, the fallback probe and a mismatched reply.
* `python3 tools/check_dev.py` passed 190 unit tests, 60 protocol tests and the portal syntax check. `GOIP_TEST_MODULE=test_pptp bash tools/test_postgres.sh` passed 19 tests.
* A loopback check used the listener on TCP 1723, a simulated PPP channel and the normal timers. Three clients each received both replies at 60 and 120 seconds without a simultaneous server request. An idle client with the GoIP fields received a probe at 65 seconds and disconnected at 95 seconds. The other idle client received a probe at 60 seconds and disconnected at 90 seconds.
* For hardware verification, correlate the tunnel address with the control connection. Check successive Echo replies across at least two 120-second periods. Check the cellular registration report separately.

## G610 short CPHS name

SSIM-12, SSIM-13, SIM-06, SIM-07. The operator identified the G610 as the source of the SoftSIM export at 20:55:54 UTC on 15 December 2026. All 57 commands used class `A0`. The export and the server events give the following sequence.

| Commands or time (UTC) | Observation |
|---|---|
| 28–49 | The G610 continued after two missing SELECT targets, `6F19` and `7F66`. It read EF.IMSI at commands 33 and 42. |
| 52–53 | The G610 selected `3F00/7F20/6F18` and retrieved the file description. The previous template specified 8 bytes. |
| 54–57 | Each `A0 B0 00 00 0A` received `67 08`. The G610 repeated the same request at intervals of 5.865 to 5.954 seconds. The export ends here. |
| 20:57:24–20:57:37 | The TCP reset belonged to the M26. The G610 requested the peer type and a new ATR on its previous port. The supplied events show no intervening GSM authentication or login on the G610. |

[ETSI TS 102 221 V17.0.0](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/17.00.00_60/ts_102221v170000p.pdf), clause 8.6, reserves `6F1x` under DF.GSM for administrative use. [3GPP TS 51.011 V4.15.0](https://www.etsi.org/deliver/etsi_ts/151000_151099/151011/04.15.00_60/ts_151011v041500p.pdf), clauses 9.2.3 and 9.4.6, covers READ BINARY and incorrect P3. The response `67 08` indicated the valid length for the previous file. The [card template](../../goipcore/softsim.py) now uses 10 unused bytes (`FF`) for this DF.GSM file. It retains CHV1 read access and ADM update access. The ADF.USIM file stays at 8 bytes. This change requires no migration of stored files.

### Offline comparison

The comparison used exported headers and paths with synthetic card data. Revision `1c7b1b13` reproduced all status words. The table shows changes to the T=0 responses for the same commands.

| Export time (UTC) | Commands | Changes |
|---|---:|---|
| G610 20:55:54 | 57 | GET RESPONSE 53 reports size `00 0A`. Responses 54–57 each contain procedure byte `B0`, ten bytes of `FF` and `90 00`. |
| M26 13:20:05 | 147 | Only the size in GET RESPONSE 145 changed. READ BINARY returned the same eight bytes and status. |
| M26 20:34:31 | 139 | All UICC responses matched. |

A synthetic RUN GSM ALGORITHM and GET RESPONSE after the first 10-byte read returned the expected public test vector. The gateway must still confirm that it continues past the read and registers on the network.

### Verification

* `python3 tools/check_dev.py` passed 191 unit tests, 60 protocol tests and the portal syntax check. The [card tests](../../tests/test_softsim.py) cover both file descriptions, reads of 8 and 10 bytes, a request for 11 bytes and update restrictions.
* `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` passed 34 tests on PostgreSQL 17. The [Remote SIM test](../../tests_postgres/test_remote_sim_registration.py) checks the file size and the complete 10-byte T=0 read through the server.
* `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh` passed 16 tests on PostgreSQL 17.

## SoftSIM APDU protocol notes

SSIM-12, SSIM-13, SIM-06, SIM-07. The [portal](../../portal/app.js) reviews retained APDU metadata before any display filter or reversal. The [session log](../SOFTSIM_LAB_EN.md#inspect-the-apdu-sequence-for-a-card-session) and TXT export use the same command numbers, response sources and notes. The [line table](../../portal/style.css) shows each note next to its status word. A gap, reset or incomplete command clears the sequence context. Neither view changes the card response or retries a command.

### Checks and limits

* 3GPP TS 51.011 V4.15.0 ``9.1, 9.4.4, 9.4.6 and 10.5.6 cover GSM status words, command parameters and the record structure of EF.SMSP. The checks distinguish a file structure mismatch from a SELECT probe for an absent file.
* 3GPP TS 51.017 V4.2.0 `6.6.2.18.2 CR2 requires GET RESPONSE to follow the command that supplied the data. A GSM terminal can skip GET RESPONSE after SELECT. An isolated `6F 00` does not identify a cause. The log checks the preceding exchange before it reports a repeated request.
* ETSI TS 102 221 V17.0.0 ``7.3.1.1.5, 10.2.1 and 12.1.1.1 cover UICC T=0 lengths, status words and GET RESPONSE on the same logical channel. A lone `6C xx` does not trigger a finding. If the next UICC command differs from the requested retry, the note shows the expected header.
* **Anomaly** identifies a command, response or sequence error. **Review** indicates a sequence or parameter to check. **Info** is outside the flagged count. The checks cannot reconstruct omitted commands, validate data bodies or determine the network outcome. These checks cover the observed patterns. Full conformance testing remains open.

### Trace check

The supplied session started at 2026-12-15 21:00:31 UTC. An offline comparison of the 163 exported rows preserved all seven original fields per command. The source log remains outside the repository.

| Commands | Note | Evidence |
|---|---|---|
| 57 | Info | SELECT for `6F19` returned `94 04`. The file was absent. |
| 84, 85 | Anomaly | Both GET RESPONSE commands returned `6F 00` after command 83 retrieved the response. |
| 87, 88 | Review | SELECT followed RUN GSM ALGORITHM at 86. The recorded source for the successful GET RESPONSE was SELECT. The later pairs 108–109 and 136–137 returned SIM GSM data. |
| 95 | Anomaly | READ BINARY on EF.SMSP returned `94 08`. READ RECORD succeeded at 113. |
| 96 | Anomaly | GET RESPONSE followed the failed READ BINARY. There was no pending response. |

### Verification

* `python3 tools/check_dev.py` passed 191 unit tests, 60 protocol tests and the portal syntax check. `npm run check:portal` passed.
* `npm run test:ui` and `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh --ui` checked the [DOM and TXT output](../../tools/smoke_english_ui.mjs), including retained numbering, file structures, interrupted authentication, channel changes, length corrections and reset boundaries.
* `GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh --browser` ran 16 PostgreSQL tests and the [Chromium checks](../../tools/test_noc_browser.mjs). The filtered log showed three flagged commands. The download retained all eleven fixture rows. No live gateway commands were sent.

## Telegram forwarding for incoming SMS

* SMS-01, FWD-01, FWD-05, INT-T01. [GoIP RECEIVE](../../goipcontrol/native_sms.py) queues one delivery per enabled forwarding connection in the inbox transaction. A repeated datagram within the existing deduplication window produces one delivery. The worker starts from newly stored messages, including those on ungrouped lines. It preserves any missing-part markers supplied by the gateway. It skips USSD, outgoing SMS and earlier inbox records.
* FWD-02 to FWD-04, FWD-07, TG-04. The [administrator form](../../portal/app.js) requires explicit approval for full SMS text. The [dedicated connection](../../goipcontrol/telegram_sms.py) encrypts the token with AES-GCM and binds it to the connection ID. [Migration 52](../../goipcontrol/migrations/052_telegram_sms.sql) restricts the all-line scope to outgoing Telegram notifications. The queue stores message references. Editing the configuration suspends pending deliveries. The worker checks the revision and loads each message from the inbox before sending.
* FWD-06, TG-01, TG-02. The [worker](../../goipcontrol/integrations.py) sends numbered parts through the [Bot API transport](../../goipcontrol/integration_transport.py). Acknowledged parts advance the saved position. Rate limits defer the connection. Unconfirmed submissions require manual review. The [native installer](../../deploy/install-native.sh) and [Compose configuration](../../compose.postgres.yaml) start a dedicated worker. Existing group notification schedules remain separate.

### Verification

* `python3 tools/check_dev.py` passed 191 unit tests and 60 protocol tests. `npm ci`, `npm run check:portal`, `npm run test:ui` and `python3 tools/build_openapi.py --check` passed.
* `GOIP_TEST_MODULE=test_telegram_sms bash tools/test_postgres.sh` passed [nine PostgreSQL tests](../../tests_postgres/test_telegram_sms.py) with a simulated Bot API, including rollback, duplicate handling, authorization, encrypted credentials, recipient changes, Unicode parts, throttling and uncertain delivery.
* `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` passed 16 tests. `GOIP_TEST_MODULE=test_foundation bash tools/test_postgres.sh --ui` passed seven tests including schema upgrade and the PostgreSQL portal checks.
* `GOIP_TEST_MODULE=test_external_integrations bash tools/test_postgres.sh --browser` passed 11 tests and the [Chromium checks](../../tools/test_noc_browser.mjs) for saving a paused destination, queuing a test and enabling forwarding. Shell syntax and Compose service configuration checks passed.

### Remaining checks

A live bot and a physical gateway were unavailable. Verify the destination with **Queue test** before enabling forwarding on the VPS. No previous chat copies are removed when an SMS is deleted. Delivery can repeat after manual replay. The feature preserves inbox records as received and does not infer a shared message from similar text.

## Telegram recipient checks and token display

* TG-01, TG-04. The [Telegram handler](../../goipcontrol/telegram_sms.py) checks the recipient ID against the numeric bot ID on save, test and delivery. A repeated bot ID in an existing connection triggers a warning. A user can send a portal-generated private command to the bot and select **Check Telegram**. The server calls [getUpdates](https://core.telegram.org/bots/api#getupdates) without an offset. It only returns a unique private chat ID when a recent command matches the code and the sender owns the chat. The lookup leaves forwarding and stored settings unchanged.
* FWD-03, TG-04. The [administrator API](../../goipcontrol/integration_api.py) checks the connection type and revision before token display. The response bypasses idempotency storage and uses the portal's no-store policy. The audit entry contains the actor and connection ID. The [editor](../../portal/app.js) masks the saved token after 30 seconds or when the tab becomes hidden. The editor keeps revealed values separate from replacement credentials. The connection list and delivery history include setup guidance for failed tests.

### Verification

* `python3 tools/check_dev.py` passed 191 unit tests and 60 protocol tests. `npm ci`, `npm run check:portal`, `npm run test:ui` and `python3 tools/build_openapi.py --check` passed.
* `GOIP_TEST_MODULE=test_telegram_sms bash tools/test_postgres.sh` passed [12 tests](../../tests_postgres/test_telegram_sms.py). Cases include an old connection with the bot ID as its destination, token disclosure permissions, CSRF, revision changes, a wrong wrapping key, stale commands, conflicting matches, groups and webhook conflicts.
* `GOIP_TEST_MODULE=test_foundation bash tools/test_postgres.sh --ui` passed seven tests and the portal DOM checks. `GOIP_TEST_MODULE=test_external_integrations bash tools/test_postgres.sh --browser` passed 11 tests and the [Chromium checks](../../tools/test_noc_browser.mjs) for the editor and saved credential.
* `GOIP_TEST_MODULE=test_telegram_sms bash tools/test_postgres.sh --browser` passed the 12 forwarding tests and the final Chromium run, including the test acknowledgment and private chat lookup on a 390-pixel viewport.

The tests used synthetic bot credentials and simulated Telegram responses. Check a real private chat with **Queue test** before enabling SMS delivery. Use manual ID entry for a bot with a webhook, a separate update reader or more pending updates than the lookup can read.

## M26 dial test admission

ACT-11, SMS-06, USSD-01, UI-02. The built-in profile for the G610 required firmware GHSFVT-1.1-68-2. The call API rejected the M26 before it could queue a job. The [GHSFVT-1.1-68-9 handler](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L802) parses the sequence number, credential, destination and duration. It can acknowledge a request before the call starts.

[Migration 053](../../goipcontrol/migrations/053_ghsfvt_m26_messaging.sql) follows Telegram migration 052. It assigns the M26 profile to compatible one-line gateways with the exact firmware version. It keeps explicit profiles. A later identity report can supply a missing version. A conflicting firmware report blocks dispatch. Only G610 profiles can use radio control. Remote SIM continues to use its own admission checks.

The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover the upgrade from 052, the profile trigger, an HTTP 202 response, the idle check, DIAL, the gateway acknowledgment and rejection of radio control. The [Remote SIM tests](../../tests_postgres/test_remote_sim_registration.py) check the separate routing profile.

Local checks passed with `python3 tools/check_dev.py` (191 application tests and 60 protocol tests), `python3 tools/build_openapi.py --check`, `npm ci`, `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` (18 tests). The fixtures used no real gateway. Hardware verification requires a registered line and a controlled receiving telephone.

## Repeated parts of an incoming SMS

SMS-01, FWD-01, TG-02, UI-02. The reported first delivery was complete. A later delivery contained a missed-part marker and the original text from offset 153. The [GoIP-1 assembly routine](../../research/firmware_analysis/results/g1_ata/annotated/0002b944_FUN_0002b944.c#L56) emits a numbered placeholder for each absent part. The [GS assembly code](../../research/firmware_analysis/results/gs_ata/annotated/000374fc_save_long_sms.c) also tracks missing parts. The SMS Server receives no radio concatenation reference.

The [receiver](../../goipcontrol/native_sms.py) saves each new gateway report as received. PR #13 suppressed some repeated segments before the inbox and Telegram writes. That filter has been removed. The [UDP acknowledgment rule](../SMS_WIRE_PROTOCOL_SPEC_EN.md#repeated-parts-in-receive) still applies to retransmissions of the same event. Historical entries in Device connections can still show earlier suppression events. They contain no SMS body to recover.

The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover repeated complete texts, repeated segments, unchanged source metadata, whitespace and Unicode. The [Telegram test](../../tests_postgres/test_telegram_sms.py) sends one complete report and two new reports with the same repeated segment. It also retransmits one UDP packet. The mock Bot API must receive exactly three deliveries. This test failed with the filter in place.

Local checks passed with `python3 tools/check_dev.py` (194 application tests and 60 protocol tests), `python3 tools/build_openapi.py --check`, `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh --ui` (20 tests and the portal DOM check) and `GOIP_TEST_MODULE=test_telegram_sms bash tools/test_postgres.sh` (13 tests). No live gateway or Telegram account was used.

## Automatic USSD menu detection

USSD-01, USSD-02, USSD-04, UI-02. The [GHSFVT handler](../../research/firmware_analysis/results/g1_ata/annotated/0002d1e4_FUN_0002d1e4.c#L62) reads the modem's `+CUSD` mode. Its [UDP response](../../research/firmware_analysis/results/g1_ata/annotated/0002d1e4_FUN_0002d1e4.c#L206) contains only the request ID and text. Previously, the portal user had to choose whether to keep a reply window open before seeing the response. The M26 regression test reproduced the missing reply field when the user omitted that setting.

The [portal](../../portal/app.js) submits the line and command. The [worker](../../goipcontrol/sms_lab.py) checks each correlated response against [menu and input patterns](../../goipcontrol/ussd_sessions.py) for the built-in G610 and M26 profiles. Each recognized prompt allows an authorized user to reply or end the session for up to 45 seconds. The portal refreshes the transcript at expiry. A final response releases the line immediately. The text stays intact. The detector never queues a reply.

The session API still accepts the explicit `interactive` overrides. True keeps the reply window open after each text response. False requests a single result. Bearer requests remain single-step. Configured balance jobs retain their separate parser and dispatch rules. No schema or gateway change is required.

The [unit tests](../../tests/test_ussd_menu.py) cover numbered choices, navigation, input prompts, amounts, dates and allowances. The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover repeated steps, stale responses, menu closure, timeout, immediate reuse of the line and explicit overrides. A Chromium run exposed a conflict between the hardware profile and request forms. A dedicated form attribute now identifies the USSD request.

Local checks passed with `python3 tools/check_dev.py` (196 application and 60 protocol tests), `python3 tools/build_openapi.py --check`, `npm ci`, `npm run check:portal` and `npm run test:ui`. The following PostgreSQL checks passed.

| Command | Result |
|---|---|
| `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh --browser` | 22 tests. Chromium verified profile setup, automatic prompt display, a manual reply, a final result and expiry without a reply. |
| `GOIP_TEST_MODULE=test_sms_worker bash tools/test_postgres.sh --ui` | 8 tests and the portal DOM check |
| `GOIP_TEST_MODULE=test_subscription_activity bash tools/test_postgres.sh` | 14 tests |
| `GOIP_TEST_MODULE=test_external_integrations bash tools/test_postgres.sh` | 11 tests |

Text recognition can miss unusual formats or mistake a list for a prompt. Verification with a live operator menu remains pending.

## Remote SIM interruptions and registration denial

SIM-06, ATREF-004, ATREF-006, UI-02. The operator supplied LINE16, LINE16-1 and two PostgreSQL extracts from 17 December 2026. Times below are Moscow time. The captures stay outside the repository.

| Evidence | Interpretation |
|---|---|
| G610, LINE16 | The bank returned an ATR. The ICCID read completed with `90 00`. The last visible EF_PL read had no visible response. The operator job recorded a modem error without a CREG result. |
| G610, SIM Bank events | One binding request at 12:53:04. The listener recorded `bank_card_tcp_unacked` and `bank_slot_idle_timeout` at 14:03:29 and 14:07:40. Each slot reconnection preceded a new modem start. At 14:08:16 the bank answered again. The gateway reported a matching IMSI at 14:08:25. The events cannot locate the missing TCP acknowledgment along the path. |
| M26, LINE16-1 | The gateway confirmed a different physical card. The saved trace shows paired fragments with no recoverable command or status. A later exchange received a response at 14:08:05 and closed at 14:08:20. The assignment was released. The next gateway report came after closure. |

The [firmware handler](../../research/firmware_analysis/results/g1_ata/annotated/00015f9c_FUN_00015f9c.c#L55) groups multiple registration states into LOGOUT. Neither sample contains an explicit registration denial.

On an admitted G610 operator read, an error or missing setting from `AT+COPS?` leaves the setting unverified. The worker continues with the already scheduled `AT+CREG?` after a terminal response. A timeout still ends the operation. [3GPP TS 27.007 V16.10.0 `7.2](https://www.etsi.org/deliver/etsi_ts/127000_127099/127007/16.10.00_60/ts_127007v161000p.pdf) defines status 3 as denied. Only reporting mode 3 provides the optional cause fields. Type 0 uses [3GPP TS 24.008 V16.7.0 `10.5.3.6](https://www.etsi.org/deliver/etsi_ts/124000_124099/124008/16.07.00_60/ts_124008v160700p.pdf). Type 1 keeps the manufacturer number. The listener never changes the reporting mode.

The [line projection](../../goipcontrol/gateway_sim.py) checks the active SIM, generation, dispatch time, profile and SMS session. The latest operator read or apply must supply a denial less than 60 seconds old. A newer LOGIN takes priority. The voice result cannot establish packet registration or roaming. The [inventory](../../portal/inventory.py) separately shows administrators the last timeout on the assigned bank slot within 15 minutes. A TCP acknowledgment marker must match the endpoint and peer within one second before closure. It indicates transport delivery only.

The [relay](../../goipcontrol/native_sim_relay.py) can decode T=0 headers and status words after a valid ATR on one-line GHSFVT-1.1-68-9 long physical routes. The LINE16-1 ATR passes the parser with protocols 0 and 15. Ambiguous framing stops decoding until reset. This path retains no APDU bodies or file updates and does not enable G610 transport retries, session reuse or radio control. Hardware checks remain pending.

| Verification | Result |
|---|---|
| `uv run --locked python tools/check_dev.py` | 199 application and 60 protocol tests passed. Includes [CREG parsing](../../tests/test_radio_wire.py), redaction and ambiguous T=0 framing. |
| `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh --browser` | 22 tests and Chromium passed. Cases include a failed operator query with a separate denial, missing cause, expiry, later LOGIN, independent packet status and the line dialog. |
| `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --ui` | 35 tests and the PostgreSQL DOM check passed. Includes simulated slot loss, recovery and M26 forwarding. |
| `GOIP_TEST_MODULE=test_network_observations bash tools/test_postgres.sh` | 6 passed. |
| `GOIP_TEST_MODULE=test_subscription_activity bash tools/test_postgres.sh` | 14 passed. |
| `npm ci --no-fund --no-audit`, `npm run check:portal`, `npm run test:ui`, `uv run --locked python tools/build_openapi.py --check` | Dependency installation, portal checks, SQLite DOM checks and contract verification passed. |

## Operator selection before registration on M26

ATREF-004, ATREF-005, ATREF-006, ATREF-007, UI-02. The line screenshot showed the G610 profile requirement on the M26. The API and job planner both restricted all radio operations to G610 profiles. [Migration 054](../../goipcontrol/migrations/054_m26_operator_selection.sql) adds radio jobs to the built-in one-line GHSFVT-1.1-68-9 M26 profile. The API and job planner check the target. The worker checks the plan again before dispatch. Only G610 profiles can use GTBCCH, including the initial read.

The 68-9 [AT bridge](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L831) accepts a session and passes a command to the modem. The firmware contains [operator queries](../../research/firmware_analysis/results/g1_ata/annotated/00027a90_FUN_00027a90.c#L52) and [automatic and manual selection](../../research/firmware_analysis/results/g1_ata/annotated/00015f9c_FUN_00015f9c.c#L104). See 3GPP TS 27.007 V16.10.0, clauses 7.2 and 7.3, for CREG and COPS.

The operator controls require an authenticated SMS Server endpoint and current confirmation of the assigned SIM. Turning off **Automatic** requests a scan in any registration state. If COPS fails but CREG returns a status, the first action on the indeterminate switch starts a search. That evidence must belong to the same assignment, card exchange and SMS Server session. A recognized mode remains usable if the separate registration query returns an error. A timeout or an unconfirmed change requires another reading. USSD admission stays unchanged.

The [firmware matrix](../GS_AND_MODEM_AT_REFERENCE_EN.md#bcch-implementation-by-firmware) links the module selectors, query paths, lock handlers and QuecCell manual. In the 68-9 ata executable the M35, M26 and M25 selector and the query and lock paths share the flag at `0x5CFC8`. GST uses `0x73624` for its shared branch. GS relocations identify the M35 flag. The worker selects commands by the saved job profile. It checks M26 capabilities before a manual lock and verifies the lock flag and serving channel separately. Neither opening the line nor scanning releases a lock. A confirmed lock can be released after registration loss.

| Offline check | Result |
|---|---|
| `uv run --locked python tools/check_dev.py` | 202 application and 60 protocol tests passed. |
| `GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` | 26 tests passed. Coverage includes the schema 53 upgrade, negative profile checks, M26 selection during LOGOUT, recovery after a failed COPS read, return to automatic selection, G610 denial, M26 scan, band checks, lock verification and release after registration loss. |
| `GOIP_TEST_MODULE=test_network_observations bash tools/test_postgres.sh --browser` | 6 tests and the Chromium suite passed. The switch initiated one scan on the simulated M26 without registration and on the G610 after denial. |
| `GOIP_TEST_MODULE=test_inventory_jobs bash tools/test_postgres.sh --ui` and `GOIP_TEST_MODULE=test_foundation bash tools/test_postgres.sh` | 7 inventory tests, the PostgreSQL DOM checks and 7 foundation tests passed. |
| `npm ci --no-fund --no-audit`, `npm run check:portal`, `npm run test:ui`, `uv run --locked python tools/build_openapi.py --check` | Dependency installation, portal checks, SQLite DOM checks and contract verification passed. |

Live M26 AT replies, band support, scan duration, channel lock and registration on the selected network remain unverified. Confirm the modem setting and network registration separately.

## Telegram MT SMS and fleet monitoring

SMS-01, FWD-01 to FWD-03, FWD-07, TG-01, TG-02, TG-04, CMD-02, ALERT-01 and ALERT-02 apply to the dedicated administrator destination. See [settings and command formats](../INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts).

[Native SMS](../../goipcontrol/native_sms.py) commits the inbox row and delivery together. [Telegram formatting](../../goipcontrol/telegram_sms.py) reads SMS text from the inbox and uses encrypted metadata from the same transaction. The new options show full identifiers in private and group destinations. [Inventory](../../goipcontrol/telegram_inventory.py) separates SIM confirmation, login, GSM registration, home and visited network. The [directory import](../../tools/sync_mcc_mnc.py) uses the [attributed JSON snapshot](../../THIRD_PARTY_NOTICES.md) as a display reference. It leaves network policy and roaming evidence unchanged.

[Monitoring](../../goipcontrol/telegram_monitor.py) uses a persistent Bot API update offset and checks chat, topic, sender, update age and connection revision. Polling takes place outside database transactions. Commands are read-only. Alerts use the latest authenticated reports with a 30-second hold time. The [migration](../../goipcontrol/migrations/055_telegram_monitor.sql) keeps the existing forwarding format on upgrade. Restore disables delivery and clears monitoring state and encrypted snapshots.

| Local checks | Results |
|---|---|
| `uv run --locked python tools/check_dev.py` | 208 application and 60 protocol tests passed. [Monitor tests](../../tests/test_telegram_monitor.py) cover parent outages, SIM registration, recovery, command scope, output length and E.212 ambiguity. |
| `GOIP_TEST_MODULE=test_telegram_sms bash tools/test_postgres.sh` | [22 tests](../../tests_postgres/test_telegram_sms.py) passed, including upgrade from 54, group and topic authorization, Bot API conflict, cursor persistence, duplicate updates, edits before dispatch, local SIM and slot outages. |
| `GOIP_TEST_MODULE=<module> bash tools/test_postgres.sh` | Passed test_gateway_registration (26), test_simbank (5), test_external_integrations (11), test_foundation (7) and test_operations (3). |
| `GOIP_TEST_MODULE=test_network_observations bash tools/test_postgres.sh --browser` | 6 tests and [Chromium checks](../../tools/test_noc_browser.mjs) passed, including live inbox refresh, group sender field and mobile consent controls. |
| `GOIP_TEST_MODULE=test_inventory_jobs bash tools/test_postgres.sh --ui` | 7 tests and PostgreSQL DOM checks passed. |
| `npm run check:portal`, `npm run test:ui`, `uv run --locked python tools/build_openapi.py --check` | Portal, SQLite DOM and API contract checks passed. |
| `python3 tools/sync_mcc_mnc.py mcc-mnc-list.json --check` | Reproduced the CSV with 2,769 distinct named PLMNs. Nine source rows lacked a standard decimal MCC/MNC pair. |
| `uv build --wheel`, `python3 tools/repository_manifest.py`, `python3 tools/repository_checks.py --verify-manifest` | Wheel includes the schema, worker code, portal, directory and license. Repository integrity checked. |

Tests used simulated gateway packets, synthetic inventory and a mocked Telegram endpoint. The checks do not establish live operator data quality, Bot API delivery latency or device failure detection times on a production network.

## Card identifiers in Telegram summaries

TG-02 and CMD-02. [Telegram inventory](../../goipcontrol/telegram_inventory.py) keeps the full ICCID and IMSI with each identified slot and gateway line. A bank report must identify the card before the worker can fill a missing value from the slot inventory. A pending binding does not establish the identity of the card on the gateway.

| Local checks | Results |
|---|---|
| `uv run --locked python tools/check_dev.py` | 210 application and 60 protocol tests passed. [Summary tests](../../tests/test_telegram_monitor.py) cover both command names and keep each card row together across multiple Telegram messages. |
| `GOIP_TEST_MODULE=test_telegram_sms bash tools/test_postgres.sh` | [23 tests](../../tests_postgres/test_telegram_sms.py) passed with PostgreSQL and a simulated Bot API. Coverage includes matching and conflicting identifiers in either field, missing data and a confirmed gateway card. |
| `npm ci --no-fund --no-audit`, `npm run test:ui`, `uv run --locked python tools/build_openapi.py --check` | DOM and API contract checks passed. |
| `python3 tools/repository_manifest.py`, `python3 tools/repository_checks.py --verify-manifest` | Delivery manifest regenerated and checked. |

A synthetic bank with 11 identified cards across 32 slots and two gateways fit in one message. With all 32 cards identified the same fixture used two parts. No live bot or hardware traffic was sent.

## Physical Multi-IMSI detection and SIM Toolkit review

SIM-04, SIM-07, SIM-09, TG-02, CMD-02, UI-02. See the [identity evidence rules](../PHYSICAL_SIM_TOOLKIT_EN.md), [inventory implementation](../../goipcontrol/physical_sim.py) and [bank reconciliation](../../goipcontrol/simbank_observations.py). The display history does not authorize an assignment or a registration. SoftSIM profiles do not supply physical card evidence.

| Local checks | Coverage |
|---|---|
| `GOIP_TEST_MODULE=test_physical_sim bash tools/test_postgres.sh` | [Nine tests](../../tests_postgres/test_physical_sim.py) cover migration from 55, incomplete and reordered reports, replacement, power loss, identity changes, ambiguous ICCIDs, permissions and Telegram display. |
| `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh` | 35 tests passed. The [SoftSIM to bank test](../../tests_postgres/test_remote_sim_registration.py) also ran separately with two live fixture sockets. It excludes a report before card exchange. It records an alternate IMSI after exchange and still requires the expected card for confirmation. |
| `bash tools/test_postgres.sh` with `GOIP_TEST_MODULE` set to `test_foundation`, `test_simbank`, `test_native_remote_web`, `test_gateway_registration` and `test_telegram_sms` in separate runs | 7, 5, 4, 26 and 23 tests passed. The Bot API used a test double. |
| `npm ci --no-fund --no-audit`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_MODULE=test_inventory_jobs bash tools/test_postgres.sh --ui`, `GOIP_TEST_MODULE=test_network_observations bash tools/test_postgres.sh --browser` | 7 inventory and 6 network tests passed. DOM and Chromium checks include the [physical card list and detail](../../tools/test_noc_browser.mjs). |
| `uv run --locked python tools/check_dev.py`, `uv run --locked python tools/build_openapi.py --check` | 210 application tests, 60 protocol tests, JavaScript syntax and the API contract passed. |
| `python3 tools/repository_manifest.py`, `python3 tools/repository_checks.py --verify-manifest` | Delivery manifest regenerated and checked. |

The [static firmware review](../PHYSICAL_SIM_TOOLKIT_EN.md#sim-toolkit-evidence) covers GHSFVT 68-9, GST1610, GS and SMBT32. The 68-2 image was unavailable. The GST initialization path includes a conditional STK disable request. No complete menu interface was identified. A physical card with a known menu is still required for hardware acceptance. No commands were sent to equipment.

## Terminal profile and SIM Toolkit

SIM-04, SIM-07, SIM-09, UI-02. The [previous review](../PHYSICAL_SIM_TOOLKIT_EN.md#sim-toolkit-evidence) now includes the 68-2, 68-10 and 68-11 packages. The four GoIP-1 Remote SIM executables match. The [static modem review](../PHYSICAL_SIM_TOOLKIT_EN.md#goip-1-and-m26-comparison) identified an internal SET UP MENU branch in the decoded ALICE_2 section of M26FBR03A02_RSIM. The installed M26 A01 and G610 module images and an end-to-end menu test remain outstanding. No firmware, AT command or toolkit request was sent to any device.

Nine earlier SoftSIM text exports contained three `A0 10 00 00 12` commands and three `80 10 00 00 12` commands. Each returned `90 00`. No `91 xx`, FETCH, TERMINAL RESPONSE or ENVELOPE appeared in those exports. Their headers establish a length of 18 bytes. They cannot establish which flags the modems set.

The [observer](../../goipcontrol/card_diagnostics.py) reads complete SoftSIM exchanges and recognized physical T=0 transfers. [Route snapshots](../../goipcontrol/native_sim_relay.py) preserve the last accepted capability bytes separately from APDU history and clear them on reset and reconnection. The [schema 57 migration](../../goipcontrol/migrations/057_terminal_profile.sql) leaves old rows empty. The [line APDU contract](../../portal/openapi.py) keeps the existing line and SIM access checks. The [portal](../../portal/app.js) displays nine declared capabilities and distinguishes a missing byte from a clear bit. See the [control requirements](../PHYSICAL_SIM_TOOLKIT_EN.md#standard-menu-control-and-acceptance-criteria).

| Check | Result |
|---|---|
| `uv run --locked python tools/check_dev.py` and `uv run --locked python tools/build_openapi.py --check` | 214 application tests, 60 protocol tests, JavaScript syntax and the contract passed. [Transport tests](../../tests/test_card_transport.py) cover split and complete downloads, response framing, ambiguous bytes, command isolation, trace rotation and reset. |
| `bash tools/test_postgres.sh` with `GOIP_TEST_MODULE` set separately to `test_remote_sim_registration`, `test_softsim_integration` and `test_foundation` | 35, 16 and 7 tests passed. The [relay tests](../../tests_postgres/test_remote_sim_registration.py) check physical data in both directions and the scoped line response. The [upgrade test](../../tests_postgres/test_softsim_integration.py) preserves existing traces. Two old MNC fixtures assumed that 270-02 was unknown. The tests now use a private test prefix for an unknown operator and expect a two-digit MNC for MTX Connect. No operator data changed. |
| `npm ci --no-fund --no-audit`, `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_MODULE=test_inventory_jobs bash tools/test_postgres.sh --ui` | Portal checks, 7 PostgreSQL tests and both DOM checks passed. |
| `GOIP_TEST_MODULE=test_network_observations bash tools/test_postgres.sh --browser` | 6 tests and the [Chromium checks](../../tools/test_noc_browser.mjs) passed. The line dialog used synthetic profiles for empty, complete and short inputs. |
| `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` | Delivery manifest regenerated and checked. |

## Physical SIM Toolkit menus

SIM-04, SIM-07, SIM-09, UI-02. The [firmware review](../PHYSICAL_SIM_TOOLKIT_EN.md#goip-1-and-m26-comparison) now covers the complete VIVA stream in M26FBR03A02_RSIM. Its separate main menu cache and temporary SELECT ITEM handler informed the [M26 session](../../goipcontrol/native_toolkit.py). The G610 line report showed a 17-byte profile with status `91 29`. The M26 report showed an 18-byte profile with status `90 00`. These reports used different physical cards. Neither contained the complete menu exchange.

The [passive observer](../../goipcontrol/toolkit_trace.py) follows FETCH and TERMINAL RESPONSE after an accepted profile. It leaves relay accounting and retry decisions unchanged. [Schema 58](../../goipcontrol/migrations/058_sim_toolkit.sql) stores the decoded menu on the physical route. The [HTTPS administrator API](../../goipcontrol/toolkit_api.py) and [line panel](../../portal/app.js) show the card entries and observed identities. The SMS Server handles explicit requests through the existing exclusive worker lease. The [codec](../../goipcore/toolkit.py) encodes only the selection, back and cancel operations for a verified menu. See the [operator guide](../PHYSICAL_SIM_TOOLKIT_EN.md#use-sim-toolkit-in-goip-lines).

| Check | Evidence |
|---|---|
| `python tools/check_dev.py` and `python tools/build_openapi.py --check` | 220 application tests, 60 protocol tests, JavaScript syntax and the API contract passed. [Toolkit fixtures](../../tests/test_toolkit.py) cover A0 and 80, split T=0 transfers, text encoding, malformed TLVs, refresh, removal and command correlation. |
| PostgreSQL 17 with `python -m unittest` and `tests_postgres` on PYTHONPATH | The [gateway fixture](../../tests_postgres/test_gateway_registration.py) checks authorization, local handling, mismatched and truncated caches, an in-flight swap, duplicate suppression and nested selection using simulated AT output. Foundation, inventory job and physical SIM suites check migration, contract, visibility and reported identities. |
| [Physical relay checks](../../tests_postgres/test_remote_sim_registration.py) | The physical slot fixture compares forwarded bytes in both directions and checks that a delayed trace cannot replace a newer menu. Additional cases exercise the M26 passive route and encrypted and plain gateway connections. The M26 fixture receives two responses before it locks the database. It now checks that the stored timestamp stays unchanged during the lock, allowing a previous response to have reached storage. |
| `npm ci`, `npm run check:portal`, `npm run test:ui` on both backends and `npm run test:browser` | The [Chromium fixture](../../tools/test_noc_browser.mjs) shows the menu on a narrow screen, escapes card text, dismisses a choice, confirms item 7 and cancels a temporary selection. |

Live tests remain pending. A representative physical card must supply a menu. Confirm event delivery, the automatic response setting and the subsequent bank identity report on the installed modem build. G610 has no admitted control interface. No commands were sent to equipment.

## G610 SIM Toolkit check

SIM-04, SIM-07, SIM-09, UI-02. [Schema 59](../../goipcontrol/migrations/059_g610_toolkit_probe.sql) admits `toolkit.probe` on the two built-in GHSFVT 68-2 G610 profiles. It keeps `toolkit.session` exclusive to M26. See the [operator procedure](../PHYSICAL_SIM_TOOLKIT_EN.md#check-stk-support-on-a-g610) for the seven queries and result labels.

The [Fibocom AT addendum](../../research/web/Fibocom_G600_G610_AT_ADD.html#p89) describes the two menu command numbers, the STKENV test and the STKPROF read. Its STK chapter refers to G600. The [G610 data sheet](../../research/modems/documents/Fibocom_G610_Datasheet.pdf#page=2) lists STK. These sources justify a check on the installed build. They do not prove active control.

The [HTTPS administrator panel](../../portal/app.js) waits for radio reads and requests one check per physical SIM session. GET has no device effects. The [API](../../goipcontrol/toolkit_api.py) serializes requests, checks the epoch and excludes other AT operations. The native worker verifies the actor, profile, endpoint and card before transmission. The [probe](../../goipcontrol/g610_probe.py) requires a command echo and processes ordered output. It advances after an explicit error and stops on a timeout. The [decoder](../../goipcore/g610_toolkit.py) retains normalized results. No query sets the function mode, changes the terminal profile or answers a SIM request.

| Check | Result |
|---|---|
| `python3 tools/check_dev.py` | 223 application tests and 60 protocol tests passed. The [G610 vectors](../../tests/test_g610_toolkit.py) include extra indications, malformed lists, ambiguous replies and profile length checks. |
| `python3 tools/build_openapi.py --check` | The published contract matches 155 paths and 203 operations. |
| `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser` | The portal checks passed on SQLite and PostgreSQL. The [Chromium test](../../tools/test_noc_browser.mjs) verified the initial wait, one automatic request, reuse after reopening, manual recheck and disabled menu choices. |
| PostgreSQL 17 with `PYTHONPATH=tests_postgres python -m unittest` | All 39 targeted tests passed. These included `test_foundation`, `test_gateway_registration`, the physical binding exchange and the M26 long-frame relay. The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover migration from schema 58, both G610 profiles, M26 isolation, job exclusion, duplicate requests, reordered output, timeouts and stale card sessions. |

An earlier portal check compared the script URL from before an edit with the new file. The clean run above used one build throughout. No hardware commands were sent. Check the actual AT responses on G610_V0C.58.0D_T1B before implementing active menu control.

## Relay, SMS and integration review

SIM-06, SMS-01, FWD-01, TG-02, CMD-02, ALERT-01, ATREF-006, DASH-05. [Schema 60](../../goipcontrol/migrations/060_integration_maintenance.sql) upgrades the existing schema 59 database. See the [device source network requirement](../NATIVE_DEPLOYMENT_EN.md#device-source-networks) before the first upgrade.

| Review | Implementation and evidence |
|---|---|
| PR 6 | [Device source validation](../../goipcontrol/device_networks.py) applies to all three listeners. The [installer](../../deploy/install-native.sh) checks the saved or supplied list before service changes. Only an explicit PPTP installation adds the pool. |
| H2, PR 7 | The [relay](../../goipcontrol/native_sim_relay.py) forwards the first physical frame outside the lock. The [test](../../tests_postgres/test_remote_sim_registration.py) takes the lock during forwarding. |
| H3 | [SMS reception](../../goipcontrol/native_sms.py) isolates the queue and [details and channel inserts](../../goipcontrol/integrations.py) use savepoints. [PostgreSQL tests](../../tests_postgres/test_telegram_sms.py) inject a Python exception and SQL division by zero. A repeated authenticated datagram gets the same ACK. Only one inbox row remains. The optional receipt query still runs inside the receive transaction. |
| H4 | [Daily cleanup](../../goipcontrol/device_connections.py) checks both event times and protects active or recently replayed deliveries and command references. The migration test retains a pending delivery. |
| H5–H7 | [Monitor](../../goipcontrol/telegram_monitor.py) reads use repeatable snapshots. The write checks the channel revision and the poll lease or sample deadline. Tests acquire the write lock from another connection and edit the channel during a status request. Both SMS headers, alerts and status use the configured time zone. The [transport test](../../tests_postgres/test_external_integrations.py) covers responses above 64 KiB and the size limit. |
| H8 | [Radio commands](../../goipcore/radio_wire.py) use manual selection with automatic fallback. See 3GPP TS 27.007 `7.3 and the Fibocom G600 AT manual `9.1.5. The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover modes 0, 1 and 4 and a session loss before the display format acknowledgment. |
| H9–H10 | [Monitor tests](../../tests_postgres/test_telegram_monitor.py) run in the target stack. [NOC tests](../../tests_postgres/test_dashboard.py) count failed and unknown attempts in the same time series. |

PR 10 overlaps the existing ten-byte CPHS short name in DF.GSM. The eight-byte USIM file remains separate. PR 11 would suppress independent SMS reports. The inbox and Telegram retain each report as specified in `0f201fc9`. PR 12 overlaps the existing GHSFVT 68-9 M26 profile and migration 053. Its older migration number 052 belongs to Telegram.

| Local check | Result |
|---|---|
| `python3 tools/check_dev.py` without psycopg, `python3 tools/build_openapi.py --check` | 219 application tests and 60 protocol tests passed. The contract has 155 paths and 203 operations. |
| PostgreSQL 17, `PYTHONPATH=tests_postgres python -m unittest -v` | 86 distinct targeted tests passed across Telegram, integrations, foundation, physical SIM, dashboard, gateway registration and relay. |
| `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser` | TypeScript and bundle checks passed. DOM checks passed on SQLite and PostgreSQL. Chromium passed with PostgreSQL. |
| `bash -n deploy/install-native.sh`, `docker compose config --no-env-resolution --quiet` | The three device overlays rejected an absent source list and accepted a direct and tunnel network list. |

No live SMS, Telegram requests, modem commands or VPS upgrades were run. Check the source list on the deployment host and verify manual fallback on each admitted modem before hardware acceptance.

## Voice roaming in GoIP lines

ROAM-01 to ROAM-05, UI-02. The GHSFVT gateway sends the same LOGIN for home and roaming registration. The line dialog had a separate operator result. The tables did not use this result to distinguish the two states.

The [binding report](../../goipcontrol/gateway_sim.py) checks the operator result against the current assignment, SIM exchange, modem profile and SMS session. The [voice projection](../../goipcontrol/network_store.py) uses CREG status 5 for roaming and status 1 for home registration. A gateway heartbeat cannot renew the 60-second observation. The [portal](../../portal/app.js) updates both tables when the line dialog closes. A muted R identifies a previous observation. See the [display rules](../NETWORK_ROAMING_EN.md#check-roaming-in-goip-lines). This change does not add modem commands or change the activity dispatch policy.

| Local check | Result |
|---|---|
| `python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check` | 219 application tests and 60 protocol tests passed. The contract has 155 paths and 203 operations. |
| PostgreSQL 17, `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_network_observations test_dashboard test_inventory_jobs test_foundation` | 62 distinct tests passed across runs. The portal asset check saw a script change during the first run. All 14 checks in the repeat run passed with the final script. The [gateway tests](../../tests_postgres/test_gateway_registration.py) and [observation tests](../../tests_postgres/test_network_observations.py) cover expiry, a new SIM or session, a failed read, conflicting evidence and permission scope. |
| `npm ci`, `npm run check:portal`, `npm run test:ui`, `npm run test:browser` | TypeScript and bundle checks passed. DOM checks passed on SQLite and PostgreSQL. [Chromium](../../tools/test_noc_browser.mjs) verified the operator marker and both registration tables with simulated reports. |

No commands were sent to equipment. Check the two tables after a live operator read on each installed modem. The database remains at schema 60.

## Automatic voice registration checks

ROAM-01 to ROAM-05, UI-02. A GHSFVT LOGIN packet does not distinguish home service from roaming. The [SMS Server](../../goipcontrol/sms_live.py) now checks registered lines even when the portal is closed. The [scheduler](../../goipcontrol/registration_poll.py) selects idle G610 and M26 endpoints with a current SIM report. The [radio worker](../../goipcontrol/native_radio.py) uses the existing authenticated AT session and the [TS 27.007 `7.2 parser](../../goipcore/radio_wire.py). The only background modem command is `AT+CREG?`.

[Migration 061](../../goipcontrol/migrations/061_registration_checks.sql) adds a short lease and one normalized result per line. The [job queue](../../goipcontrol/jobs.py) checks this lease before it assigns the gateway. The [binding report](../../goipcontrol/gateway_sim.py) checks the session, profile, SIM assignment and time of the last registration change. A late reply cannot replace a result from a new session. See the [display rules and timing](../NETWORK_ROAMING_EN.md#check-roaming-in-goip-lines).

| Local check | Result |
|---|---|
| `python3 tools/check_dev.py` and `python3 tools/build_openapi.py --check` | 219 application tests and 60 protocol tests passed. The contract still has 155 paths and 203 operations. |
| PostgreSQL 17, `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_network_observations test_dashboard test_inventory_jobs test_foundation` and focused gateway tests | 69 distinct tests passed across runs. The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover an upgrade from schema 60, two gateways, local and assigned cards, timeouts, home and roaming service, manual operations, logout, card changes and expired leases. |
| `npm ci`, `npm run build:portal`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` | TypeScript and bundle checks passed. DOM checks passed on SQLite and PostgreSQL. [Chromium](../../tools/test_noc_browser.mjs) showed a change in both tables with the line dialog closed. The pending filter value and input focus remained intact. |

The tests used synthetic devices. On installed G610 and M26 gateways, verify the first CREG result with the portal closed. Then check the refresh interval and operation priority during live traffic. Hardware acceptance remains pending.

## One roaming check per registration

ROAM-01 to ROAM-05, UI-02. The [registration worker](../../goipcontrol/registration_poll.py) now uses the registration start time, SMS session and card exchange to decide when to read `AT+CREG?`. It records the attempt before transmission. An expired lease or timeout does not schedule another attempt. The [SMS listener](../../goipcontrol/sms_live.py) skips a line that had an AT session at the start of the pass. This also covers a Toolkit session that closed because the card changed.

The [gateway report](../../goipcontrol/gateway_sim.py) and [voice projection](../../goipcontrol/network_store.py) retain the original sample time. Current heartbeats keep a matching home or roaming result valid. A 60-second gap ends continuity. Registration denial still requires fresh evidence. The two visible tables read the database every 30 seconds. Display data does not grant activity permission.

| Review | Change and evidence |
|---|---|
| R2-1 | The [installer](../../deploy/install-native.sh) detects the existing PPTP socket before network validation. [Policy tests](../../tests/test_device_networks.py) exercise the shell fragment with no list, an explicit source, a saved list and all IPv4 addresses. |
| R2-2, SMS-01 | The [SMS listener](../../goipcontrol/gateway_listener.py) records `credential_unreadable` for a decryption failure. The [gateway tests](../../tests_postgres/test_gateway_registration.py) check the portal event and the exclusion of packet data and passwords. |
| R2-3, UI-02 | The [settings page](../../portal/app.js) explains the Telegram time zone and the limits of daily integration cleanup. The [DOM checks](../../tools/smoke_english_ui.mjs) distinguish PostgreSQL and SQLite. |
| R2-4, FWD-01, TG-02 | [Migration 062](../../goipcontrol/migrations/062_sms_forward_failure.sql) preserves old messages. The [receiver](../../goipcontrol/native_sms.py) marks a failed event or delivery insertion separately from SMS receipt. [Telegram tests](../../tests_postgres/test_telegram_sms.py) cover partial success, a skipped insert, duplicate acknowledgment and short-format fallback. Only administrators see the warning. |
| R2-5, ATREF-006 | The [gateway tests](../../tests_postgres/test_gateway_registration.py) use simulated G610 68-2 and M26 68-9 endpoints. Both profiles accept mode 1 or 4 for the requested PLMN. Mode 0 fails the manual request. An interrupted read restores the name format on the next query without repeating the selection. |

### Local verification

* `bash -n deploy/install-native.sh`, `python3 tools/check_dev.py` and `python3 tools/build_openapi.py --check` passed. The baseline includes 220 application tests and 60 protocol tests. The contract has 155 paths and 203 operations.
* `npm ci`, `npm run build:portal`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` passed. SQLite and PostgreSQL DOM checks covered the settings hints. [Chromium](../../tools/test_noc_browser.mjs) checked the SMS warning and the two tables. The browser test uses the line ID after the fixture's single heartbeat expires.
* PostgreSQL 17 passed 106 distinct tests across the final runs. The commands used `PYTHONPATH=tests_postgres python -m unittest -v` with `test_gateway_registration`, `test_telegram_sms`, `test_dashboard test_inventory_jobs` and `test_foundation test_network_observations`. The latter run also repeated the Toolkit card change test. The tests cover the upgrade from schema 61, a two-hour continuous registration, a gap in reports, worker recovery and the original sample time.
* An initial run exposed a new AT session during Toolkit shutdown. The regression test now forces both operations into the same pass. Separate test databases isolate the PostgreSQL advisory lock used by the Telegram test. A fresh process verified the regenerated OpenAPI contract.

Hardware verification remains open. On each authorized bench, confirm a single check during steady registration. Test a reachable PLMN, an unavailable PLMN and an interruption between `AT+COPS=4` and `AT+COPS=3,0`. Verify the selected operator, registration state and restored format separately. No commands were sent to deployed equipment.

## Packet data on G610 and M26

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02. The [line panel](../../portal/app.js) requests one packet report when the administrator opens **Packet data / GPRS**. It shows the time, packet registration, attach state, PDP contexts and assigned addresses. The report keeps PS registration and GMM causes separate from voice registration and the summary counts. See the [command references and operating limits](../GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs).

The [radio endpoint](../../goipcontrol/radio_api.py) and [native worker](../../goipcontrol/native_radio.py) use the existing exclusive job, confirmed SIM, binding generation and SMS session. The [packet exchange](../../goipcore/packet_data.py) validates APN labels and the 64-byte GoIP token limit. It checks the context again before a write. Each change targets one ID. A successful response requires a matching modem report. A timeout does not retry the change. The portal disables edits on active contexts. The server sends no dial, routing or global detach command.

### Local verification

* `python3 tools/check_dev.py` passed 225 application and 60 protocol tests. The [packet tests](../../tests/test_packet_data.py) cover addresses, zero-padded registration, incomplete reports, APN validation and creating an inactive context.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration` and the same command with `test_foundation` passed 46 and 7 tests on PostgreSQL 17. The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover both profiles, session changes, rejected activation, independent registration domains and a mismatch after command acceptance. The manual radio test now isolates the background registration timer. The portal asset check ran again with a stable script hash.
* `npm ci`, `npm run check:portal`, `npm run test:ui` on both backends and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) uses simulated radio replies. It checks a single read, an APN draft during history updates, verified switch positions, the address and GMM cause 14. `python3 tools/build_openapi.py --check` passed.

Hardware acceptance remains open. On each authorized bench, check the reported context ranges, APN persistence, activation time, addresses, deactivation and the result of an unsupported command. Check operator charges before activation. No live modem, network or VPS was used.

## Read the IP address for each active PDP context

ATREF-002, ATREF-004, ATREF-006, ATREF-007, UI-02. The LINE21 field reports from release `146c99a9` show context 1 active on both profiles. The M26 reported packet roaming and the G610 reported home registration. Both reported attachment. The address query without a context ID failed on both. Only the G610 report contains a specific error, `+CME ERROR: 4` (operation not supported). These reports do not establish Internet connectivity.

The [packet exchange](../../goipcore/packet_data.py) now sends `AT+CGPADDR=<cid>` for each active IP context after the state check. See [the command references](../GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs) and 3GPP TS 27.007 sections 9.2 and 10.1.14. The [wire parser](../../goipcore/radio_wire.py) accepts the corresponding response prefix. The exchange checks the ID and keeps address errors local to the context. The [worker](../../goipcontrol/native_radio.py) closes the AT session on an address timeout and retains the completed state check. This change adds no attach, activation or detach commands.

The [line panel](../../portal/app.js) distinguishes an address in the current definition from an address confirmed by the query. The [API contract](../openapi.json) documents both fields. No database migration is required.

### Verification

* A synthetic comparison reproduced both warning labels with the old exchange. The new exchange accepted a quoted and an unquoted address for ID 1. The input used the visible line states and simulated modem replies.
* In 24 simulated activation and deactivation cases, each request sent only one change command. An address error did not hide a rejected change.
* `npm run test:browser` passed in Chromium. The [browser test](../../tools/test_noc_browser.mjs) shows a confirmed address and a configured address on the same line.
* `python3 tools/check_dev.py` passed 228 application and 60 protocol tests. The [PDP tests](../../tests/test_packet_data.py) cover multiple IDs, empty addresses, invalid responses and replies for a different ID.
* `python3 tools/build_openapi.py --check`, `npm ci`, `npm run check:portal` and `npm run test:ui` passed. The DOM checks covered SQLite and PostgreSQL.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration.GatewayRegistrationTests -k pdp` passed all three [PDP gateway tests](../../tests_postgres/test_gateway_registration.py) on PostgreSQL 17. These include the unsupported query, a timeout and readback after activation.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_foundation` passed all 54 tests on PostgreSQL 17.

Live verification is pending. With the context already active, use **Refresh** on each line. Check the IP field and any diagnostic for that context. This verification does not require an APN change or a new activation.

## Telegram recovery before incoming SMS

ALERT-01 to ALERT-03, FWD-01, TG-01. A field report showed an MT SMS with a registered network at 09:23:18 and a GSM recovery at 09:23:39 in the same chat. The previous monitor waited 30 seconds for both transitions. SMS forwarding ran independently of the monitor.

The [monitor](../../goipcontrol/telegram_monitor.py) retains the 30-second delay for outages. It closes each open incident on the first confirmed online observation. The initial observation remains silent. The [SMS receiver](../../goipcontrol/native_sms.py) can use a [fresh gateway report](../../goipcontrol/telegram_inventory.py) to close incidents on the same gateway, line and confirmed SIM before it queues the SMS. This check uses stored observations. It sends no AT commands. If the gateway has not yet confirmed registration, the SMS can still arrive first.

The monitor checks the saved state and schedule before it commits a sample. An older fleet sample cannot reopen an incident that the receiver just closed. A database savepoint isolates alert errors from message storage and forwarding. The [delivery worker](../../goipcontrol/integrations.py) uses the event sequence to order deliveries with the same due time. It allows only one active send per Telegram connection and preserves the earlier event after a rate limit. Schema 62 remains current.

### Verification

* The [transition tests](../../tests_postgres/test_telegram_monitor.py) cover short outages, parent suppression, a pending recovery from an earlier release and incident IDs.
* The [receipt tests](../../tests_postgres/test_telegram_sms.py) simulate gateway login, logout, recovery, a concurrent monitor check and duplicate UDP reports. They also cover stale reports, another SIM, a failed alert insert, simultaneous workers and a Telegram rate limit.
* `PYTHONPATH=tests_postgres python -m unittest -v test_telegram_monitor test_telegram_sms test_external_integrations test_foundation` passed all 65 tests on PostgreSQL 17. An additional simulation with a physical slot label produced **RECOVERED** followed by **MT SMS**. When one of two chats failed to queue an alert, the other chat kept its recovery and both received the SMS.
* `python3 tools/check_dev.py` passed 228 application and 60 protocol tests. `python3 tools/build_openapi.py --check`, `npm ci`, `npm run check:portal` and `npm run test:ui` passed. The DOM tests used both database backends.
* `npm run test:browser` passed in Chromium. The [browser test](../../tools/test_noc_browser.mjs) checks the timing instructions in the forwarding form.

Live verification is pending. For a known incident, compare the ID on **OFFLINE** and **RECOVERED** and the order of the next SMS in the same chat. The tests used simulated gateways and Telegram responses.

## Automatic IPv4 on G610 and M26

Requirements ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05 and UI-02.

The LINE22 field reports show an attached G610 with an empty list and later an inactive IPv4 context 1. The M26 report shows a roaming line with a working IPv4 context and an assigned address. A missing-packet warning in the first operator query gives no proof of a lost PDP reply. Attachment alone does not establish an active context.

The [registration worker](../../goipcontrol/registration_poll.py) waits for fresh home registration, a confirmed assignment and an idle admitted line. The [policy](../../goipcontrol/pdp_defaults.py) scopes roaming permission and the attempt to the assignment generation. A different assignment starts with roaming disabled. [Migration 63](../../goipcontrol/migrations/063_pdp_defaults.sql) preserves an earlier manual switch-off of context 1. An exclusive lease protects the AT exchange from concurrent dispatch. A worker restart or heartbeat alone cannot replay an uncertain write.

The [PDP exchange](../../goipcore/packet_data.py) checks attachment and packet registration before changing the modem. It preserves any active connection, the configured APN and other context types. Two empty pairs of successful definition and state queries, plus modem support for IP on CID 1, permit creation with the network default APN. The worker verifies the new definition before activation. It can repeat a read once when the state lags behind a successful command. Only a matching state report confirms activation. The [AT receiver](../../goipcore/radio_wire.py) joins fragments from consecutive datagrams. A missing count still blocks completion.

### Verification

* [Packet tests](../../tests/test_packet_data.py) cover fragmented replies, inconsistent or empty lists, modem errors, delayed state changes, the roaming gate and definition readback.
* [PostgreSQL tests](../../tests_postgres/test_gateway_registration.py) cover migration from schema 62, authenticated policy changes, a changed assignment, competing listeners, a lost activation result, restart and manual deactivation.
* The [Chromium test](../../tools/test_noc_browser.mjs) exercises the opt-in, APN editor and context switch. The [operator guide](../GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation) describes the two checkboxes and carrier charges.

Live acceptance remains open. On each model, check a home registration with a configured APN and an empty list. Confirm the result with **Refresh** and verify that the APN is unchanged. Check roaming first with automatic roaming disabled. Test the opt-in only on a subscription approved for roaming charges. Confirm that a manual switch-off survives a service restart. Traffic routing is outside this change.

Verification commands and outcomes on the development host

* `python3 tools/check_dev.py` passed 233 project tests and 60 reference tests. `python3 tools/build_openapi.py --check` passed.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_foundation` passed 57 tests on PostgreSQL 17. The subsequent focused run `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration.GatewayRegistrationTests -k pdp` passed six cases, including the new packet loss simulation.
* `npm ci`, `npm run check:portal`, `npm run test:ui` with PostgreSQL and SQLite, and `npm run test:browser` passed.

## PDP recovery after a GoIP output gap

ATREF-002, ATREF-004, ATREF-006, ATREF-007, UI-02. The LINE23 report and the G610 job history from 18 December 2026 show a missing output packet on revision `1d3e374`, schema 62. Configuration succeeded at 22:57 Moscow time. The activation attempt at 22:58 ended with an unknown result after 34.95 seconds. At 23:02 the modem reported home packet registration, packet attachment and inactive IPv4 context 1 without an IP address. That history cannot identify the interrupted command or prove a network rejection.

The [GoIP-1 AT handler](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c) reports `GETCMD` on enqueue. The [output sender](../../research/firmware_analysis/results/g1_ata/annotated/00033280_FUN_00033280.c) increments the counter before it sends each datagram. The [wire specification](../SMS_WIRE_PROTOCOL_SPEC_EN.md) describes the lack of delivery acknowledgements. The [parser](../../goipcore/radio_wire.py) separates a queue receipt from a subsequent modem echo, even without line endings.

* The [worker](../../goipcontrol/native_radio.py) waits up to three seconds for a gap in query output to close. It discards incomplete output and requires a confirmed stop before it can request one new session. The original lease, authorization, binding, gateway session and operation deadline still apply.
* The [PDP exchange](../../goipcore/packet_data.py) can repeat all checks before the first write. After any write the new session can only read. It checks the context ID, PDP type, APN and state. A modem rejection remains a failure. A lost address reply does not invalidate a confirmed state.
* The [line panel](../../portal/app.js) and [API](../openapi.json) show the affected command and stage. The diagnostic excludes the APN and raw output. The [operator guide](../GS_AND_MODEM_AT_REFERENCE_EN.md#packet-data-and-gprs) explains when to refresh.

Live verification remains open on G610 and M26. After upgrade, check the last automatic result on a home line. Use **Refresh** to compare the active state and IP address with the modem. If a gap occurs, record the step and counters. No live gateway commands were sent during development.

Verification on the development host

* `python3 tools/check_dev.py` passed 237 project tests and 60 reference tests. `python3 tools/build_openapi.py --check` passed. The [unit tests](../../tests/test_packet_data.py) cover queue receipts, APN changes, a different APN on the same active ID, and preservation of an explicit modem error.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_foundation` passed 59 tests on PostgreSQL 17. The subsequent `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration.GatewayRegistrationTests -k pdp` passed all seven [PDP tests](../../tests_postgres/test_gateway_registration.py). Scenarios include late packets, a lost final response, a missing stop confirmation, a second gap, and verification after a lost activation reply.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` on both backends and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checks the transport diagnostic next to the confirmed context state.

## GPRS attachment before automatic IPv4 activation

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02. LINE24 and LINE24-1 on 18 December 2026 show different conditions. The G610 reported home packet registration, attachment, an active IPv4 context and an address. The M26 reported voice roaming. At 23:19:34 Moscow time the M26 returned three contexts, packet status 0 and attachment 0. The manual change at 23:19:59 had an unknown result. That check and the next read at 23:20:26 lacked valid replies to both context queries. Revision `67d24d73` did not distinguish a modem error from an invalid reply. A later gateway report also showed a loss of voice registration. These observations do not establish a network rejection.

The [registration scheduler](../../goipcontrol/registration_poll.py) and [policy check](../../goipcontrol/pdp_defaults.py) previously excluded lines that reported no attachment. This left the automatic start time empty even with both options selected. The scheduler now permits one eligible session on a detached line. Current SIM and voice registration, the roaming preference, the device profile and the exclusive lease remain mandatory. A change of SIM, session or registration invalidates the attempt.

The [PDP exchange](../../goipcore/packet_data.py) checks for detachment directly. It can send `AT+CGATT=1` once if `AT+CGATT?` reports 0 and the packet status is 0, 1 or an allowed 5. An explicit denial, search or unknown status blocks the request. After a successful reply it checks both states again, with one additional read for a transitional result. The worker must confirm attachment and permitted packet registration before it changes a context. It then reads the current definitions and states. It preserves the APN and active contexts. A lost attach reply permits only a new read. No periodic query or detach command was added. The existing schema 63 stores the lease and result.

Evidence and limits

* 3GPP TS 27.007 sections 10.1.9, 10.1.10 and 10.1.20 cover attachment, activation and packet registration. The [Fibocom G600 manual](../../research/modems/documents/Fibocom_G600_AT_manual.pdf) section 14.2.5 and [Quectel M35 manual](../../research/modems/documents/Quectel_M35_AT_V1_0.pdf) section 10.1 describe the command family. They do not prove behavior on each installed firmware version.
* The GoIP-1 [SIM configuration page](../../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/include/sim_setting.html) maps **GPRS Registration** to `GPRS_DISABLE`. The [initialization path](../../research/firmware_analysis/results/g1_ata/annotated/00027a90_FUN_00027a90.c) can issue `AT+CGATT=0`. The installed value cannot be inferred from a detached report. OpenGoIP leaves this configuration unchanged.
* The [operator guide](../GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation) describes the checks and cost implications. The [portal](../../portal/app.js) distinguishes a failed command from an invalid reply. A failed list read does not authorize an edit. The [API contract](../openapi.json) describes the effect of the activation policy.
* Live acceptance remains open. On the next eligible registration, verify **Last automatic check**, **GPRS login**, **GPRS attach**, context state and address. Check that the existing APN is unchanged. For roaming, use a subscription approved for charges. No device commands or VPS updates were issued during development.

Verification on the development host

* `python3 tools/check_dev.py` passed 241 project tests and 60 reference tests. `python3 tools/build_openapi.py --check` passed. The [unit tests](../../tests/test_packet_data.py) cover transitional replies, packet roaming after attachment, a lost reply and incomplete context lists. An additional in-memory check of 312 combinations of voice status, packet status, attachment and roaming permission found no unexpected attach requests.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration.GatewayRegistrationTests -k pdp` passed nine [PostgreSQL tests](../../tests_postgres/test_gateway_registration.py). They include an M26 with three contexts and voice roaming, a rejected attach at home, a changed assignment and worker restart.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` on PostgreSQL and SQLite, and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) distinguishes packet denial from detachment and checks the controls after a failed context read.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_foundation` passed 61 tests on PostgreSQL 17, including the upgrade that preserves manual deactivation.

## M26 PDP reports and edit options

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02. LINE25 shows a G610 with an active IPv4 context and an address. The separate M26 screenshots and the saved results from `c126e5d` show these events on 18 December 2026 in Moscow time.

* At 23:47:51 the modem reported packet roaming, attachment and three contexts.
* At 23:48:42 an AT session missed packet 15 during `AT+CGDCONT=?`. The next session reported packet roaming and attachment again. Both context queries ended in errors. This version grouped several final results under `modem error`. It did not record the exact pair.
* The automatic check at 23:51:31 did not confirm packet service. A gateway report at 23:52:02 showed attachment. The later observation cannot establish what the modem reported during the earlier check. None of these results establishes a network denial.

The [PDP exchange](../../goipcore/packet_data.py) reads M26 context definitions, states and active addresses before it requests the options for APN edits. The last query is optional for a report. A current definition of IPv4 on context 1 lets the worker check and activate that context without the test command. Creation still requires two complete empty reads and explicit IPv4 support. The worker checks packet service before it reads the list for automatic activation and again before a change. It can check transitional status 0 or 2 with attachment once more. It records both values if service remains unconfirmed. The [line panel](../../portal/app.js) timestamps the automatic check and the modem report separately.

The [AT receiver](../../goipcore/radio_wire.py) reports fixed error names and numeric codes. It does not expose arbitrary error text. The [worker](../../goipcontrol/native_radio.py) stops if another gateway command starts before the current result. On an attached, registered M26, two plain `ERROR` results without context data can trigger a new session. Packet loss, overlap and the pair of errors share one recovery allowance. The worker requires a matching `STOP` confirmation and the original authorization and time limits. After a write, recovery permits only reads. There is no new background timer or database migration.

Evidence and limits

* The GoIP-1 [dispatcher](../../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L871) reports `GETCMD` for queue entry. The [serial writer](../../research/firmware_analysis/results/g1_ata/annotated/0000a26c_FUN_0000a26c.c#L15) emits `write:`. The [input parser](../../research/firmware_analysis/results/g1_ata/annotated/000176e8_FUN_000176e8.c#L65) and the writer share the [numbered output stream](../../research/firmware_analysis/results/g1_ata/annotated/00033280_FUN_00033280.c). This permits detection of overlapping output. The field report alone does not establish that overlap caused these errors.
* The [operator guide](../GS_AND_MODEM_AT_REFERENCE_EN.md#read-and-change-contexts) lists the 3GPP TS 27.007 commands. Sections 10.2 and 10.5 of the [Quectel M35 manual](../../research/modems/documents/Quectel_M35_AT_V1_0.pdf) distinguish test and read commands and describe `NO CARRIER` after deactivation. On M26 only a matching inactive context confirms deactivation in this case. The manual does not prove the installed RSIM behavior.
* Live acceptance remains open. On the M26, compare the two times and use **Refresh** to verify the packet states, context IDs, APN and active address. Record any missing packet numbers and the command result. Verify automatic activation on a permitted registration and confirm that the G610 keeps its existing context. No commands were sent to the equipment or the VPS during development.

Verification on the development host

* `python3 tools/check_dev.py` passed 247 project tests and 60 reference tests. `python3 tools/build_openapi.py --check` passed. The [unit tests](../../tests/test_packet_data.py) cover missing edit options, the two checks for an empty list, transitional registration, explicit errors and one recovery. An additional in-memory check of 1,728 combinations of packet registration before and after the list, PDP type, activation state and roaming permission found no unexpected activation commands.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration.GatewayRegistrationTests -k pdp` passed 11 [PostgreSQL tests](../../tests_postgres/test_gateway_registration.py). They include a missing packet 15 with packet 16 present, persistent errors, a command from the gateway during activation, matching readback and manual switch-off.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` on PostgreSQL and SQLite, and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checks the two timestamps and verifies that the switch stays available when only the type list is missing. Incomplete context data blocks all edits.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_foundation` passed all 56 gateway tests. One foundation test detected a change to the portal script during the run. The process had loaded the earlier script hash. After the time display change, a fresh `PYTHONPATH=tests_postgres python -m unittest -v test_foundation` passed all seven tests. A second focused run passed the 11 PDP tests with the final parser. A separate check split six simulated replies at 457 byte boundaries and produced the same records as the complete replies.

## VoWiFi lines and IMS registration

The operator requested an internal IMS registration service for SoftSIM, SIM Bank and PC/SC cards. Related requirements are SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. The [operator guide](../VOWIFI_EN.md) specifies the supported profile, installation and live acceptance checks.

* [Migration 064](../../goipcontrol/migrations/064_vowifi.sql) adds reservations, generation checks, worker status and exclusive ownership. [The API](../../goipcontrol/vowifi.py) requires an HTTPS administrator session. Mutations also require CSRF protection and an idempotency key. Only an explicit registration request puts a line in the queue. A restore invalidates pending and active sessions.
* The [worker](../../goipcontrol/vowifi_worker.py) checks the source, generation, lease and card snapshot. [The providers](../../goipcontrol/vowifi_cards.py) use the existing SoftSIM vault and sequence state, an exclusive PC/SC handle or an [admitted SMBT32 TCP session](../../goipcontrol/vowifi_bank.py). Reader renewal uses the original card epoch. No public APDU interface was added.
* The first version at `3acb6dab` used an external Java process. This revision removes the Java adapter, process, pipes, checksum and installation dependency. The supplied step18 bundle served as a reference for the protocol sequence. The [native installer](../../deploy/install-native.sh) now includes the [service](../../deploy/native/opengoip-vowifi.service). A subsequent revision removed the bank slot list. No schema change is necessary.
* [UICC profile and authentication](../../goipcore/ims/uicc.py) uses the home MNC length from the card or explicit subscription data for the current identity. The [UDP transport](../../goipcore/ims/access.py) only resolves the home ePDG. The [IKEv2 initiator](../../goipcore/ims/ike.py) checks the certificate chain, host name and signature before [EAP-AKA or AKA prime](../../goipcore/ims/eap.py) can use the card.
* [ESP and IPv4](../../goipcore/ims/esp.py) carry the [IMS registration](../../goipcore/ims/sip.py). The worker accepts a protected SIP 200 response that matches the transaction and has a valid registration lifetime. Registration event reports track contact activity separately. The [portal](../../portal/app.js) reads these states from PostgreSQL. The browser does not control renewal.

Verification on the development host

* `python3 tools/check_dev.py` passed 258 application tests and 60 reference tests. The 11 [IMS tests](../../tests/test_ims.py) use synthetic identities, local certificates, an in-memory ePDG and a registrar. They check a full exchange, digest response, protected registration, refresh, liveness, fragmented IKE and ESP, duplicate rejection, key derivation vectors, registration events and a missing SIP response. Untrusted certificates stop the exchange before card authentication.
* `PYTHONPATH=tests_postgres python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 27 tests. The [worker tests](../../tests_postgres/test_vowifi.py) exercise two different AKA challenges on a real software card engine, an IMS rejection, a device identity request and disconnect. Other cases cover [fragmented T=0 exchange and removal](../../tests_postgres/test_vowifi_bank.py), [local TLS reader and replacement](../../tests_postgres/test_pcsc_integration.py), database restore and the runtime contract. An earlier overlapping PostgreSQL run with `test_softsim_integration test_inventory_jobs test_subscription_activity` passed 63 tests.
* `python3 tools/build_openapi.py --check` verified 156 paths and 205 operations. `bash -n` passed on both installation scripts. `uv build --wheel --offline` produced a package with the native stack and no Java files. A separate environment ran the installed `python -I -m goipcontrol.vowifi_worker` with no executables on PATH. The worker published a heartbeat on a disposable PostgreSQL instance with no queued lines.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` (26 PostgreSQL sections and 20 SQLite sections) and `npm run test:browser` passed. [Chromium](../../tools/test_noc_browser.mjs) checked the virtual line controls.

No operator, VPS, SIM Bank or physical reader was connected. Network interoperability, hardware behavior, operator release and live renewal remain unverified. Voice calls, media and SMS on virtual lines are outside this registration change.

## Automatic SIM source selection for VoWiFi

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. The operator requested one list of free SIMs from all banks, SoftSIM profiles and connected PC/SC readers. The [operator guide](../VOWIFI_EN.md) describes the upgrade. This change keeps schema 64.

* The [selector](../../goipcontrol/vowifi.py) checks enabled profiles, current bank observations, reader identity, agent connection, reservations and active card sessions. The [portal](../../portal/app.js) shows the bank and slot or the agent and reader with the card label. A reservation does not contact the operator.
* The [listener](../../goipcontrol/remote_sim_listener.py) starts the [bank worker](../../goipcontrol/vowifi_bank.py) without a file of slot IDs. Each session requires an authenticated TCP endpoint, a current generation and exclusive access. The SMBT32 startup command remains specific to that model.
* The [broker](../../goipcontrol/pcsc_service.py) starts its [worker](../../goipcontrol/vowifi_worker.py) with the existing mutual TLS configuration. Each broker takes requests for its own agent connections. A card change invalidates the session.

Local verification

* `PYTHONPATH=tests_postgres python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_inventory_jobs` passed 38 tests. The [inventory tests](../../tests_postgres/test_vowifi.py) check the first and last slots of two 32-slot banks. The [transport tests](../../tests_postgres/test_vowifi_bank.py) cover a second bank on encrypted TCP. The [reader tests](../../tests_postgres/test_pcsc_integration.py) cover worker startup, disconnection, replacement and ownership.
* `PYTHONPATH=tests_postgres python -m unittest -v test_remote_sim_registration test_simbank test_sim_control` passed 48 tests. `python3 tools/check_dev.py` passed 258 application tests and 60 reference tests.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` on PostgreSQL and SQLite, and `npm run test:browser` passed. [Chromium](../../tools/test_noc_browser.mjs) checked the bank label, assignment and release.
* `python3 tools/build_openapi.py --check` verified 156 paths and 205 operations. `bash -n deploy/install-native.sh` and `uv build --wheel --offline` passed.

No VPS, operator, physical SIM Bank or PC/SC reader was connected. Hardware and network acceptance remain open.

## LINE26 packet service and assigned addresses

ATREF-002, ATREF-004, ATREF-006, ATREF-007, ROAM-01 to ROAM-05, UI-02.

The LINE26 reports show an active G610 IPv4 context and two interruptions on M26. The M26 check lost output during `AT+CGACT?`. Another gateway command then interrupted the activation result. Saved observations at 12:15:53 Moscow time showed three inactive contexts. At 12:16:42 the modem still reported packet registration 5 and attach 1, but both context queries returned `ERROR`. The later observation proves neither activation nor a network rejection.

* The [exchange](../../goipcore/packet_data.py) and [AT worker](../../goipcontrol/native_radio.py) previously used one recovery allowance for both interruptions. A new initial check now leaves one read-only verification available after a change. The gateway must acknowledge `STOP`. The worker preserves the original deadline, authorization, lease, SIM and session checks. It never repeats an uncertain change. Both interruptions remain in the diagnostic text.
* [Migration 065](../../goipcontrol/migrations/065_line_pdp_status.sql) stores one [observation](../../goipcontrol/pdp_status.py) per line. Automatic checks also read the address of an already active IP context by CID. The [line list](../../portal/react/records.tsx) shows GPRS and PDP separately. Only assigned addresses from active contexts appear. A new check supersedes the last observation. Loss of attachment clears the address. The server checks assignment visibility, binding generation, registration, card reset, device profile and SMS session before it returns the observation.
* [Packet tests](../../tests/test_packet_data.py) cover two interruptions and a failed final read. [PostgreSQL tests](../../tests_postgres/test_gateway_registration.py) cover the upgrade, read-only recovery, a persistent error pair, an optional address failure, multiple addresses, detach, reattach and assignment changes. [Browser tests](../../tools/test_noc_browser.mjs) check both address families in the same row.

Verification used a temporary PostgreSQL 17 database and simulated modem replies.

* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration test_foundation test_inventory_jobs` passed 72 tests.
* `PYTHONPATH=tests_postgres python -m unittest -v test_gateway_registration -k pdp` passed 14 tests. The restore check also passed with schema 65. An earlier test expected an immediate stop on an active G610. It now checks the address query and confirms that the worker leaves the context active.
* `python3 tools/check_dev.py` passed 259 application tests and 60 reference tests. `python3 tools/build_openapi.py --check` verified 156 paths and 205 operations. `bash -n deploy/install-native.sh` and `uv build --wheel --offline` passed.
* `npm ci --offline`, `npm run build:portal`, `npm run check:portal`, `npm run test:ui` on PostgreSQL and SQLite, and `npm run test:browser` passed.

No commands went to a VPS, gateway or mobile network. The cause of the missing packets and the modem errors remains unknown. Check the first automatic result and the assigned address on each physical modem after upgrade.

## SIM bindings and automatic IMS registration

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02.

* The [portal](../../portal/app.js) uses **SIM bindings → Assign SIM** for GoIP and VoWiFi. The **VoWiFi line** option remains available to HTTPS administrators when all GoIP lines have assignments. The list includes eligible SIM Bank cards, enabled SoftSIM profiles and identified cards in connected PC/SC readers.
* The [bind operation](../../goipcontrol/vowifi.py) reserves the SIM, creates a numbered line and requests registration in one transaction. [Migration 066](../../goipcontrol/migrations/066_vowifi_bindings.sql) preserves named lines and their state. The API keeps the previous named-line operations for existing clients. See the [API contract](../../portal/openapi.py) and [operating procedure](../VOWIFI_EN.md#register-and-disconnect).
* The [worker](../../goipcontrol/vowifi_worker.py) checks the source before it takes a request. A known offline slot can supply a missing ICCID when it connects. The bank must still match the original SIM identifiers, slot and credential generation. The worker then checks the live connection throughout registration. A changed card stops the request. A [database restore](../../goipcontrol/postgres_backup.py) invalidates pending requests.
* **VoWiFi lines** shows the IMS result. A reservation alone cannot produce **Registered**. A user can cancel a pending start or disconnect a session. Release in **SIM bindings** removes the generated line and frees its SIM. An active session must stop before release.

Verification used PostgreSQL 17, simulated cards and a local IMS test network.

* `PYTHONPATH=tests_postgres python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_inventory_jobs test_sim_control` passed 51 tests. The [binding tests](../../tests_postgres/test_vowifi.py) cover the upgrade from schema 65, idempotency, exclusive ownership, offline slots, changed identifiers, operator rejection, disconnect, release and restore. The [PC/SC tests](../../tests_postgres/test_pcsc_integration.py) also check reader replacement. In a separate concurrency check, two requests for the same SIM returned HTTP 200 and 409. Only one of two workers acquired the session.
* `python3 tools/check_dev.py` passed 259 application tests and 60 reference tests. `python3 tools/build_openapi.py --check` verified 156 paths and 205 operations. `bash -n deploy/install-native.sh` passed. The wheel includes migration 066 and the portal script.
* `npm ci`, `npm run check:portal` and `npm run test:ui` passed. The DOM check ran on PostgreSQL and SQLite. `npm run test:browser` used [Chromium](../../tools/test_noc_browser.mjs) to check assignment, line creation, IMS status, release, the fully reserved GoIP list and an empty SIM list.

Physical SIM Bank and reader tests with an operator remain open. No operator registration or VPS update was part of these checks.

## Telegram alerts for short GoIP outages

ALERT-01 to ALERT-03, FWD-01 and TG-01.

The field screenshot from 19 December shows two complete incident pairs. The GSM alert at 09:14:07 closed at 09:14:49. The line alert at 09:26:59 closed at 09:27:26. These intervals are 42 and 27 seconds. The previous monitor waited at least 30 seconds before it sent each alert. The corresponding observations therefore cover approximately 72 and 57 seconds, subject to the check schedule. They do not measure the exact duration of a physical outage.

The [monitor](../../goipcontrol/telegram_monitor.py) now waits for 120 seconds of continuous loss on a GoIP gateway, channel or GSM registration. The timer starts on the first offline sample. A SIM Bank or slot still uses 30 seconds. The 10-second check interval, connection timeouts and live status reports stay the same. A short loss creates no incident and no recovery message. For an open incident, the first confirmed online sample triggers recovery with the original ID. No database migration or connection edit is necessary.

The [transition tests](../../tests_postgres/test_telegram_monitor.py) check the thresholds, independent interruptions, unknown observations and suppression of dependent alerts. The [receipt tests](../../tests_postgres/test_telegram_sms.py) check the delivery queue and recovery order. The [portal](../../portal/app.js) and [operating guide](../INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) show both delays.

* `PYTHONPATH=tests_postgres python -m unittest -v test_telegram_monitor test_telegram_sms test_external_integrations test_foundation` passed 68 tests with PostgreSQL 17 and a simulated Bot API. A replay of both estimated loss intervals produced zero alerts. A confirmed GSM recovery during a short outage forwarded only the SMS.
* `python3 tools/check_dev.py` passed 259 application tests and 60 reference tests. `python3 tools/build_openapi.py --check` verified 156 paths and 205 operations. The wheel build and `bash -n deploy/install-native.sh` passed.
* `npm ci`, `npm run check:portal`, `npm run test:ui` on PostgreSQL and SQLite, and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the threshold text in the Telegram editor.

The checks used local fixtures. Delivery timing on a live gateway and Telegram chat remains unverified.

## IMS registration log

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02.

The field report showed a tunnel rejection without the IKEv2 Notify number. The [protocol diagnostics](../../goipcore/ims/diagnostics.py) now record the exchange and numeric code. A known code also has a name. The [worker](../../goipcontrol/vowifi_worker.py) saves the trace with the session state under the existing owner check. [Migration 067](../../goipcontrol/migrations/067_ims_log.sql) limits history to 256 events per assignment. A release deletes that history. No earlier attempt gains a reconstructed reason.

The [HTTPS administrator route](../../goipcontrol/vowifi.py) reads saved metadata only. The [portal](../../portal/app.js) groups events by run and UTC date. **Download TXT** uses the displayed event data. See the [operator instructions](../VOWIFI_EN.md#ims-log).

* `python3 tools/check_dev.py` passed 261 application tests and 60 reference tests. The [IMS tests](../../tests/test_ims.py) cover multiple Notify codes, timeout and SIM status words.
* `PYTHONPATH=tests_postgres:. python -m unittest -v tests.test_ims test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_inventory_jobs` passed 60 tests, including 13 IMS tests from the application suite. `PYTHONPATH=tests_postgres:. python -m unittest -v test_sim_control` passed 7 tests. The [PostgreSQL tests](../../tests_postgres/test_vowifi.py) cover the upgrade from schema 66, access control, retry history, owner checks, release, the event limit, SIP 401, 403 and 200 responses and exclusion of authentication data.
* `npm ci`, `npm run check:portal`, `npm run test:ui` on PostgreSQL and SQLite, and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the empty log, an IKEv2 failure, TXT content and the mobile layout.
* `python3 tools/build_openapi.py --check` verified 157 paths and 206 operations. `bash -n deploy/install-native.sh` and `uv build --wheel` passed. The wheel contains the diagnostics module, migration and portal assets.

Verification used synthetic cards, an emulated ePDG and a local registrar. No VPS, operator network or physical SIM was used. The specific cause of the earlier field rejection remains unknown.

## Complete IMS history

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02.

[Migration 068](../../goipcontrol/migrations/068_ims_history.sql) copies the saved event array into ordered rows. Each [worker](../../goipcontrol/vowifi_worker.py) appends pending events in the transaction that updates the line under its owner check. Release clears the history for both generated and named lines. Events discarded by earlier versions cannot be recovered.

The [API](../../goipcontrol/vowifi.py) reads 100 events per page. A separate TXT download uses a server cursor and the event range at the start of the export. [Diagnostics](../../goipcore/ims/diagnostics.py) show IKE key setup, protected reply integrity, EAP challenge MAC verification, SIM resynchronization, final ePDG authentication and IMS transport key setup. Key values and authentication payloads stay out of both outputs.

* `PYTHONPATH=tests_postgres:. python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_inventory_jobs test_sim_control` passed 57 tests with PostgreSQL 17. The [VoWiFi tests](../../tests_postgres/test_vowifi.py) check migration order, rollback, access, release, ownership, paging, export and exclusion of authentication data.
* A separate synthetic check wrote 50 batches of 1,000 events. The TXT stream returned all 50,000 events in order in 100 batches. Another event committed during the export appeared only in the next read.
* `python3 tools/check_dev.py` passed 261 application tests and 60 reference tests. `python3 tools/build_openapi.py --check` verified 158 paths and 207 operations. `bash -n deploy/install-native.sh` and `uv build --wheel` passed. The wheel includes migration 068.
* `npm ci`, `npm run check:portal`, `npm run test:ui` on PostgreSQL and SQLite, and `npm run test:browser` passed. The [Chromium test](../../tools/test_noc_browser.mjs) checked the empty state, earlier and later pages, mobile layout and a 307-event download from an intermediate page.

The tests used local fixtures. There was no VPS update or live operator registration. Monitor database disk space during long assignments.

## VoWiFi rekey and operator trust

R4-1, R4-2, R4-4, R4-5, R4-6 and R4-7. SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. Schema 68 stays in use.

* [IKEv2](../../goipcore/ims/ike.py) answers authenticated CREATE_CHILD_SA requests. It uses the old IKE SA to protect the reply. The new IKE SA starts with empty message windows and the correct sender roles. [ESP](../../goipcore/ims/esp.py) keeps separate replay windows for the new and retiring SAs. [Peer tests](../../tests/test_ims_rekey.py) cover duplicate requests, protected deletion, key exchange errors, changed selectors and a SIP refresh through the replacement Child SA. A separate synthetic run completed 12 successive IKE rekeys and SIP refreshes with one initial IKE_SA_INIT.
* The [key exchange implementation](../../goipcore/ims/key_exchange.py) prefers group 19. [Protocol tests](../../tests/test_ims.py) cover groups 19, 20 and 14, bounds on INVALID_KE_PAYLOAD, trust isolation by home PLMN, hostname checks and NAT-T ports. The [operator guide](../VOWIFI_EN.md#operator-ca-certificates) specifies the file names and trust policy.
* The [daily cleanup job](../../goipcontrol/device_connections.py) applies the platform retention period to IMS only when enabled. The [API](../../goipcontrol/vowifi.py) preserves sequence numbers. [PostgreSQL tests](../../tests_postgres/test_vowifi.py) cover paging, export and later appends. A separate local check held the line lock and verified that cleanup skipped the line. After release of the lock, cleanup removed 50,000 expired events. The log retained 101 events. The page cursors and TXT matched.
* The [installer test](../../tests/test_device_networks.py) simulates an unavailable SoftSIM service and a failed platform target. Only the target failure stops startup. The existing checks for core services and readiness still apply.

The tests use synthetic peers. They provide no evidence of operator acceptance. Check rekey timing, CA provisioning, selectors and UDP port requirements on an authorized network. The worker does not initiate rekey or restart registration after an active tunnel closes. It does not retry AKA, certificate failures or uncertain operations.

Verification on Python 3.12 and PostgreSQL 17

* `python3 tools/check_dev.py` passed 271 application tests and 60 reference tests. `python3 tools/build_openapi.py --check` verified 158 paths and 207 operations. `bash -n deploy/install-native.sh` and `uv build --wheel --offline` passed. The wheel contains the IMS key exchange module.
* `PYTHONPATH=tests_postgres:. python -m unittest -v tests.test_ims tests.test_ims_rekey tests.test_device_networks test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_inventory_jobs test_sim_control test_telegram_sms` passed 124 tests in a dedicated database. The first run shared a database with UI tests. The Telegram inventory test could not acquire the database advisory lock in that run. It passed in isolation without changes to the lock or the test.
* `npm ci --offline`, `npm run check:portal`, `npm run test:ui` on PostgreSQL and SQLite, and `npm run test:browser` in Chromium passed. The [browser fixture](../../tools/english_ui_fixture.py) starts at event 501. The [browser test](../../tools/test_noc_browser.mjs) checked the page controls and all 307 retained events in the TXT file.

## VoWiFi step18 Auto profiles

SIM-04, SIM-06, SIM-07 and SSIM-07. The field trace showed Notify 17, a successful change to group 14 and Notify 7 in the first protected IKE_AUTH response. No AKA challenge or SIP exchange followed. Notify 7 does not identify a rejected field. The archive had no successful operator trace to establish the profile in use.

### Reference and implementation

The supplied Java 17 JAR for v2.13.83 step18 matched the copy in the source archive. Its SHA-256 digest was `102d7cbe164656bb5b6da30fb962910d7133653629401496f2da7e7f82de3da2`. An isolated run of `java -Xverify:all -cp <jar> com.openai.vowifi.ui.SelfTest` without network access matched all 96 lines in the supplied test output. The repository and wheel contain no Java client or subscriber trace.

* `ui/MainApp.java` and `ike/VowifiSession.java` define the [nine profiles](../../goipcore/ims/initial_auth.py) and their order. The [worker](../../goipcontrol/vowifi_worker.py) retains the line and card lease during selection. It opens a fresh socket and IKE SA for each profile. A confirmed SIP registration sets the preference for that ePDG in the worker process.
* `card/UiccService.java` and `ike/IkeV2.java` define the identity and the [initial payloads](../../goipcore/ims/ike.py). For step18 compatibility, the sender uses the reference selector bytes and puts CP last. This differs from the CP placement in [RFC 7296 section 2.19](https://www.rfc-editor.org/rfc/rfc7296#section-2.19). It requests attributes 1, 3, 20 and 21. The worker still requires an IPv4 address and an IPv4 P-CSCF.
* The [EAP peer](../../goipcore/ims/eap.py) uses the initial NAI for a direct challenge. An explicit AKA or AKA prime identity request selects the permanent identity for that method and realm. The worker requires certificate and signature verification before a card challenge even if it omits CERTREQ.
* The first implementation required an isolated Notify 7 or 24, or an explicit early EAP Failure. See [the corrected decision order](#step18-first-response-and-vowifi-line-numbers). Fatal IKE_AUTH errors end the SA without a separate DELETE. The worker keeps groups 19, 20 and 14. It requires responder verification before a card challenge.
* `ui/SelfTest.java` and `ims/SipIms.java` provide the folded 401 and compact 200 cases. The native [UDP parser](../../goipcore/ims/sip.py) now handles both original examples. It rejects duplicate lengths and truncated bodies. It discards octets beyond Content-Length as specified in [RFC 3261 section 18.3](https://www.rfc-editor.org/rfc/rfc3261#section-18.3).

### Checks and remaining work

The [native tests](../../tests/test_ims.py) compare the nine payload chains against the JAR. For each `InitialAuthVariant`, use the test PROFILE and SPI `0x10203040`. Call `IkeV2.buildMessage` with the payload sequence from `establishEapAndChild`. Remove the 28-byte header and compare length and SHA-256. For EAP identifier 2, compare the response against `EapAka.buildIdentityResponse` or `EapAkaPrime.buildIdentityResponse`. The [worker tests](../../tests_postgres/test_vowifi.py) reproduce the group change and early rejection. On the second profile the synthetic gateway accepts the request and SIP returns 200. Tests also cover exhaustion, timeout, SIM authentication counts and the [IMS log](../VOWIFI_EN.md#ims-log).

`python3 tools/check_dev.py` passed 281 application tests and 60 reference tests. `PYTHONPATH=tests_postgres:. python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 47 tests on PostgreSQL 17. `python3 tools/build_openapi.py --check`, `uv build --wheel --offline`, `npm ci --offline`, `npm run check:portal` and `npm run test:ui` on PostgreSQL and SQLite passed. Live network acceptance requires an authorized registration and a new IMS log.

## VoWiFi recovery after a confirmed DELETE

R4-1, SIM-04, SIM-06, SIM-07 and SSIM-07. Review of `b57f287e` confirmed that [IKEv2](../../goipcore/ims/ike.py) already handled peer requests to rekey the IKE SA and ESP Child SA. The worker did not reconnect after deletion of the active tunnel. The [operator guide](../VOWIFI_EN.md#recovery-after-a-tunnel-closes) describes the recovery controls.

* The [rekey tests](../../tests/test_ims_rekey.py) now include MODP group 14 for both exchanges. A separate test reproduced TS_UNACCEPTABLE when a peer cleared the reserved selector bytes after echoing the step18 request. The responder now ignores those three bytes and sends zeros per [RFC 7296 section 3.13](https://www.rfc-editor.org/rfc/rfc7296#section-3.13). Changes to the selector count, addresses, ports or protocol still fail the comparison.
* Only a protected INFORMATIONAL request with a single DELETE for the active IKE SA or the active ESP SA can signal recovery. The worker must first send the response. A DELETE for a retired SA during rekey leaves the new SA active. Mixed payloads, unrecognized SPIs, invalid integrity or a failed response send cannot start recovery.
* The [registration worker](../../goipcontrol/vowifi_worker.py) accepts that signal only during an active registration between SIP REGISTER transactions. It closes the old socket, retains the SIM channel and checks ownership during the 10-second delay and again before a new connection. It uses the previously accepted profile once. A second closure within 15 minutes of the attempt stops automatic recovery. There is no background retry queue. The [IMS log](../../goipcore/ims/diagnostics.py) records the wait, profile and rate limit.
* The [PostgreSQL tests](../../tests_postgres/test_vowifi.py) use the [synthetic peer](../../tests/test_ims.py) and fresh challenges for both registrations. They cover two successful registrations, rapid closure, the interval boundary, cancellation, lease loss, a rejected recovery profile and deletion during initial REGISTER or refresh. The lease test exposed a final status update from an expired owner. The final update now requires a valid lease. An expired session remains unknown.

The client does not initiate rekey. Live ePDG acceptance and long-duration sessions with physical SIMs remain unverified. No schema change is necessary.

`python3 tools/check_dev.py` passed 285 application tests and 60 reference tests. `PYTHONPATH=tests_postgres:. python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 54 tests on PostgreSQL 17. `python3 tools/build_openapi.py --check`, `uv build --wheel --offline`, `npm ci --offline`, `npm run check:portal` and `npm run test:ui` on PostgreSQL and SQLite passed.

## Step18 first response and VoWiFi line numbers

SIM-04, SIM-06, SIM-07, SSIM-07 and UI-02. A field log stopped at profile 1 of 9 after Notify 17, group 14 and Notify 7. The previous log did not record the other payload types or the Notify lengths. It cannot identify the rejected field or the exact encoding of the reply.

* The [IKE handler](../../goipcore/ims/ike.py) checks the first error Notify after integrity verification and fragment assembly. Codes 7 and 24 reject the profile even when the response has other payloads or the Notify contains data. A valid early EAP Failure takes precedence over other errors. A protected response with an empty inner chain also rejects the profile. A missing reply, invalid integrity or an error after a challenge cannot start a second profile. The worker still verifies signed rejections.
* The [worker](../../goipcontrol/vowifi_worker.py) records profile changes, exhaustion and the limit on recovery. The [IMS log](../../goipcore/ims/diagnostics.py) records response payload types, protocol ID, SPI length and data length. It omits the SPI and Notify data.
* Compare the [24 synthetic payload lists](../../tests/test_ims.py) with the supplied step18 `ike/VowifiSession.java` lines 453–484. Compile this block with its `find`, `isEapFailure`, `validateIkeEapMessage` and `privateNotifySummary` helpers against the supplied JAR. Run it offline with `java -Xverify:all`. An `EarlyEapRejectedException` selects the next profile. Another IOException stops selection. Normal return continues responder processing. All 24 decisions matched. The [PostgreSQL test](../../tests_postgres/test_vowifi.py) completed a synthetic SIP registration on profile 2 after a composite Notify 7 response on profile 1.
* The [line query](../../goipcontrol/vowifi.py) sorts assignments by numeric binding number within each group. Idle assignments follow the other assignments. Empty legacy lines come last. The [portal](../../portal/app.js) assigns consecutive display numbers in both views. The line ID, generation, SIM and log stay with the same assignment. The [browser fixture](../../tools/english_ui_fixture.py) starts at binding number 4. The [browser test](../../tools/test_noc_browser.mjs) checks line 1 in both lists, the IMS log and the release dialog.

No schema change is necessary. Operator acceptance with a real SIM remains open.

`python3 tools/check_dev.py` passed 286 application tests and 60 reference tests. `PYTHONPATH=tests_postgres:. python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 55 tests on PostgreSQL 17. `python3 tools/build_openapi.py --check`, `uv build --wheel --offline`, `npm ci --offline`, `npm run check:portal`, `npm run test:ui` on both backends and `npm run test:browser` in Chromium passed. The isolated step18 SelfTest output matched all 96 lines in the supplied report. The nine IKE_AUTH request vectors and four EAP identity response vectors matched the prior JAR output.

## IMS responder authentication diagnostics

SIM-04, SIM-06, SIM-07 and SSIM-07. The field trace reached `epcNoCert` after a Notify 7 with protocol ID 1 and an empty protected reply on two separate IKE SAs. The third reply contained IDr and EAP. It had no CERT or AUTH. The client sent DELETE. The trace did not include the EAP type and does not establish a SIM or SIP rejection.

* The [PostgreSQL test](../../tests_postgres/test_vowifi.py) reproduces the three payload lists with a synthetic EAP challenge. The [IKE worker](../../goipcore/ims/ike.py) records the EAP message type and the reason for a local stop. The [trace](../../goipcore/ims/diagnostics.py) excludes identities, payload bytes and keys.
* The supplied step18 `ike/VowifiSession.java` uses `INTEROP_DEFERRED_EAP_MSK` by default. Its `STRICT_3GPP` mode requires early public-key authentication. The diagnostic build kept the original certificate policy. No test used a real SIM or contacted an operator.
* The [native tests](../../tests/test_ims.py) reject a changed final IDr, missing AUTH, wrong method and invalid proof before ESP or SIP. The original JAR verified synthetic OpenGoIP proofs offline with `verifyFinalResponderAuth` for both negotiated PRFs. Each test included an omitted or identical final IDr and the four error cases. All 12 decisions matched. The output of `java -Xverify:all -cp <jar> com.openai.vowifi.ui.SelfTest` matched the supplied 96-line report.

`python3 tools/check_dev.py` passed 288 application tests and 60 reference tests. `PYTHONPATH=tests_postgres:. python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 56 tests on PostgreSQL 17. `python3 tools/build_openapi.py --check`, `uv build --wheel --offline`, `npm ci --offline`, `npm run check:portal` and `npm run test:ui` on both backends passed. The changes require no schema migration.

## Step18 responder authentication for all operators

SIM-04, SIM-06, SIM-07 and SSIM-07. The reference is `VowifiSession.java` in the supplied step18 bundle. See `EpdgResponderAuthMode`, `shouldDeferPreEapSharedKeyAuth`, `establishEapAndChild` and `verifyFinalResponderAuth`. The native implementation has no Java dependency.

* The [worker](../../goipcontrol/vowifi_worker.py) applies one [mode](../VOWIFI_EN.md#epdg-authentication-mode) to all SIM sources and operators. The default allows EAP to start before the worker confirms the gateway identity. Set `GOIP_IMS_RESPONDER_AUTH_MODE=strict` to require the certificate signature first.
* The [IKE client](../../goipcore/ims/ike.py) keeps an early method 2 proof pending. A certificate or signature error stops the exchange. The [card channel](../../goipcontrol/vowifi_cards.py) builds a fixed AKA command and rejects duplicate challenges and raw AUTHENTICATE commands. The [EAP peer](../../goipcore/ims/eap.py) must verify the challenge MAC. The client verifies the final proof against the first IDr before it installs the IPsec tunnel.
* [Offline tests](../../tests/test_ims.py) cover both deferred cases for all nine profiles, EAP-AKA and EAP-AKA prime, strict mode and invalid replies. The [worker test](../../tests_postgres/test_vowifi.py) simulates Notify 7, an empty reply and IDr with an EAP challenge. Profile 3 completes SIP registration with the synthetic peer. Strict mode stops before card authentication.
* The original `java -Xverify:all -cp <jar> com.openai.vowifi.ui.SelfTest` output matched the supplied 96-line report. A separate offline check compared the JAR and native final proof decisions for two PRFs. All 14 cases matched for each deferred path. The cases covered a valid proof, repeated identity, reserved octets, changed identity, missing proof, wrong method and wrong proof.

`python3 tools/check_dev.py` passed 293 application tests and 60 reference tests. `PYTHONPATH=tests_postgres:. python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 58 tests on PostgreSQL 17. `python3 tools/build_openapi.py --check`, `uv build --wheel --offline`, `npm ci --offline`, `npm run check:portal` and `npm run test:ui` on PostgreSQL and SQLite passed.

No live operator, SIM, VPS or gateway participated. The field trace does not show the EAP method or the result of a complete exchange. Live registration remains unverified.

## SIM Bank latency and EAP-AKA diagnostics

SIM-04, SIM-06, SIM-07 and SSIM-07. In a subsequent field trace, the interval from the EAP-AKA request to the outgoing reply was 3198 ms. The ePDG returned Notify 24 after another 349 ms. These measurements do not establish the reason for the rejection.

* The [card channel](../../goipcontrol/vowifi_cards.py) permits SELECT without file parameters only for the MF and supported applications on a reserved bank channel. The [UICC client](../../goipcore/ims/uicc.py) requests file parameters after an explicit parameter rejection. The [worker](../../goipcontrol/vowifi_worker.py) prepares the USIM before IKE. An authentication still requires a current lease. The selection applies to one authentication on that channel.
* The [T=0 test](../../tests_postgres/test_vowifi_bank.py) compares selection during the challenge with selection before IKE. The test card requires GET RESPONSE for SELECT with file parameters and for AUTHENTICATE. During the challenge, the worker sent three frames with a prepared USIM and six with the original sequence. This test counts frames and does not predict the elapsed time on a real link.
* The [EAP peer](../../goipcore/ims/eap.py) checks the encoded RES, MAC and independent response layout before transmission. The [native tests](../../tests/test_ims.py) use the aggregate of 52 synthetic step18 responses. The comparison used `EapAka.buildChallengeResponse` and `forensicValidateChallengeResponse` from the supplied JAR without network access. All combinations of RES lengths from 4 to 16 bytes, optional empty AT_CHECKCODE and AT_RESULT_IND matched.
* The [trace](../../goipcore/ims/diagnostics.py) records lengths, check results, notification codes and monotonic durations. It omits response bytes, their fingerprints and keys. The [PostgreSQL test](../../tests_postgres/test_vowifi.py) reproduces the rejection on profile 3 after a valid Challenge. The [IKE worker](../../goipcore/ims/ike.py) stops after one card authentication without another profile or a SIP request.

`python3 tools/check_dev.py` passed 297 application tests and 60 reference tests. `PYTHONPATH=tests_postgres:. python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation` passed 64 tests on PostgreSQL 17. `python3 tools/build_openapi.py --check`, `uv build --wheel --offline`, `npm ci --offline`, `npm run check:portal` and `npm run test:ui` on PostgreSQL and SQLite passed. Live SIM Bank timing and operator registration remain unverified. No schema change is necessary.

## IMS profile failure diagnostics

SIM-04, SIM-06, SIM-07 and SSIM-07. Two field attempts ended during the initial SIM read. The saved line reason identified an identity check failure on the second attempt. Only the IMSI was present in the last slot report. The old events do not show which comparison failed.

* The [UICC client](../../goipcore/ims/uicc.py) records file operations, results and elapsed times without another card command. It compares each assigned identifier independently. If the IMSI is malformed, the error identifies EF_IMSI. The worker does not use a partial bank report to override a mismatch.
* The [worker](../../goipcontrol/vowifi_worker.py) saves the stage, duration and reason with the terminal state under the owner and lease checks. After a SIM Bank profile error it checks the last report for the assigned connection and slot generation. The [trace](../../goipcore/ims/diagnostics.py) receives lengths and comparison results. It excludes card contents, subscriber identifiers and driver error text.
* The [history API](../../goipcontrol/vowifi.py) returns the current reason on each page and in the TXT header. This also applies to a failure that occurred before the upgrade if the line still has its reason. The [portal](../../portal/app.js) marks identifiers supplied from inventory. The [IKE handler](../../goipcore/ims/ike.py) records an accompanying EAP result when an error Notify stops the exchange. This does not change the acceptance checks.
* The [worker tests](../../tests_postgres/test_vowifi.py) model a bank report with only an IMSI, a direct ICCID mismatch and then a direct IMSI mismatch. Both runs stop before DNS. The tests check history after another attempt, release and a driver timeout. [Card tests](../../tests_postgres/test_vowifi_bank.py) cover missing, invalid and conflicting identifiers and GET RESPONSE errors. The [IKE tests](../../tests/test_ims.py) cover valid and malformed EAP results with Notify 11001.

`python3 tools/check_dev.py` passed 298 application tests and 60 reference tests. `python3 tools/build_openapi.py --check`, `uv build --wheel --offline`, `npm ci --offline`, `npm run check:portal` and `npm run test:ui` with PostgreSQL and SQLite passed.

`PYTHONPATH=tests_postgres:. python -m unittest -v test_vowifi test_vowifi_bank test_pcsc_integration test_foundation test_native_remote_web.NativeRemoteWebTests.test_read_simbank_over_native_socket_updates_scoped_slots test_remote_sim_registration.RemoteSimRegistrationTests.test_simbank_discovery_fences_sources_removal_and_duplicates` passed 71 tests on PostgreSQL 17. `npm run test:browser` passed in Chromium. The [browser checks](../../tools/test_noc_browser.mjs) cover a failure without events, TXT download, paging and a slot with only an IMSI in its report.

No schema change is necessary. No live SIM Bank, operator or VPS participated. The cause of the original identifier discrepancy requires a new trace.
