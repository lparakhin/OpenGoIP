# Stage 13 result

## Automatic SIP settings

Migration 133 adds the gateway SIP option. See [Stage 15](15_RESULT_EN.md#sip-provisioning-and-line-controls)
for the scope, firmware mapping, upgrade test and limits.

## Automatic gateway settings

API-A01, API-Q04, INV-01 to INV-04, PCSC-19, PCSC-20 and PCSC-28 to PCSC-30.

[Migration 131](../../goipcontrol/migrations/131_gateway_provision.sql) keeps the service selection
for existing URLs. [Device setup](../../goipcontrol/device_setup.py) applies the
[automatic settings](../../goipcontrol/gateway_provision.py) in the administrator's transaction.
The [portal](../../portal/app.js) selects this option for a new gateway profile.
The [procedure](../DEVICE_AUTO_PROVISION_EN.md#automatic-gateway-settings) describes the saved
credentials, the source restriction and the change from Short Command. The
[status reader](../../goipcontrol/device_identity.py) extends an active automatic profile when
it detects more physical lines. A download cannot create credentials or restore revoked access.
The [legacy importer](../../goipcontrol/legacy_import.py) recognizes the built-in PC/SC
adapter from migration 130 when it checks an empty database.

### Checks for migration 131

Use a private PostgreSQL socket with `GOIP_TEST_DATABASE_URL` and `PYTHONPATH=tests_postgres:tests:.`.

- `python3 -m unittest -v test_foundation test_device_setup test_gateway_uptime test_gateway_registration.GatewayRegistrationTests.test_sms_series_preserves_configured_lines_and_uses_physical_numbers test_gateway_registration.GatewayRegistrationTests.test_sms_series_validates_preview_and_rolls_back_on_last_conflict test_gateway_registration.GatewayRegistrationTests.test_native_authentication_over_udp_and_tcp test_gateway_registration.GatewayRegistrationTests.test_unchanged_device_passwords_keep_the_other_sessions test_gateway_registration.GatewayRegistrationTests.test_write_only_configuration_and_revocation test_remote_sim_registration.RemoteSimUpgradeTests test_remote_sim_registration.RemoteSimRegistrationTests.test_wire_registration` passed 51 tests. These include the runtime API and both legacy import cases.
- [Device tests](../../tests_postgres/test_device_setup.py) checked 1, 4, 8, 16 and 32 lines.
  All 61 simulated SMS registrations used credentials from the downloaded profiles.
  The tests cover repeated saves, a Short Command profile, a conflicting source restriction,
  ID collisions, revocation, discovery of additional lines, an earlier schema and a SIM bank.
- `python3 tools/check_external_api.py` passed 17 scenarios and checked 73 operations.
  The [HTTPS terminal test](../../tests_postgres/test_service_api.py) used a generated SMS account
  for its first T=0 binding. The [capability response](../../goipcontrol/external_status.py)
  reports the account and the last accepted registration separately.
- `python3 -m unittest discover -s tools/firmware_lab -p test_pcsc_transport.py -v` checked
  [Long Command and all five SMS fields](../../tools/firmware_lab/test_pcsc_transport.py)
  in four GHSFVT and six GST1610 packages. This is a static check of OGIP008 and OGIP009.
- `python3 tools/check_dev.py` passed 508 application and 60 reference tests.
  `python3 tools/build_openapi.py --check`, `npm ci --offline --no-audit --no-fund`,
  `npm run check:portal`, `npm run test:ui` and `GOIP_TEST_BACKEND=postgres npm run test:ui` passed.
  Chromium checked automatic setup for a new gateway and a detected four-line gateway.
  It also checked the manual selection and the exclusion of the SIM bank at widths of 390 and 1366 pixels.

A hardware test must confirm profile application and live registrations.
No physical device, SIM, external SMS destination or VPS was used.

## Automatic PC/SC verification

API-A01, API-A02, API-Q04, PCSC-19 to PCSC-21, PCSC-24 and PCSC-28 to PCSC-30.

[Migration 130](../../goipcontrol/migrations/130_pcsc_first_bind.sql) adds a separate T=0 adapter
for an authorized HTTPS reader binding. Only a known gateway with a complete status report,
Long Command and SMS reports on the target line can use the adapter. See the
[first binding procedure](../EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding).
The [binding request](../../goipcontrol/pcsc_api.py) records the current device identity
and both credential generations. The [job](../../goipcontrol/jobs.py) and the
[reader lease](../../goipcontrol/pcsc_https.py) must still match this request.

The [relay](../../goipcontrol/native_sim_relay.py) sends the validated T=0 ATR and a successful
read response to the gateway. The [confirmation check](../../goipcontrol/native_pcsc.py)
requires a fresh authenticated report for the assigned SIM on the same line and session.
The server stores the first successful job reference and the profile in the binding transaction.
Each group has separate profiles by model, line count and firmware. A simultaneous test must
confirm its own card. The server sends no extra test APDUs. The test does not grant AT, SMS
or call permissions. No new firmware is necessary for the listed gateway releases.

### Checks for migration 130

Use a private PostgreSQL socket with `GOIP_TEST_DATABASE_URL` and `PYTHONPATH=tests_postgres:tests:.`.

- `python3 -m unittest -v test_service_api test_external_integrations test_pcsc_integration test_gateway_calls test_foundation.PostgresTests.test_runtime_openapi_and_english_portal test_gateway_registration.GatewayRegistrationTests.test_token_menu_requires_the_original_credential_and_the_current_step test_device_setup test_gateway_uptime test_simtest` passed 106 PostgreSQL tests. The credential change case ran separately with the contract tests.
- [Service tests](../../tests_postgres/test_service_api.py) cover the migration from 129,
  HTTPS with a local CA, concurrent terminals, rejected reports, card removal, credential
  changes and group isolation. An old sequence, a wrong SIM and a wrong password cannot
  verify a profile. The same terminal can continue after confirmation and release its lease.
- The [external catalog](../../goipcontrol/external_api.py) and
  [capability response](../../goipcontrol/external_status.py) show the verified profile.
  `python3 tools/build_openapi.py --check` passed. `python3 tools/check_external_api.py`
  checked JSON samples for all 73 operations. The 17 API scenarios include a credential
  change before dispatch. The final schema check repeated the first binding, identity
  selection and credential tests.
- `python3 -m unittest -v test_native_remote_web test_remote_sim_registration.RemoteSimRegistrationTests.test_gst_recovery_deadline_follows_only_the_same_line_and_binding test_remote_sim_registration.RemoteSimRegistrationTests.test_smbt32_startup_reports_release_pending_quota_for_gateway_behind_same_nat test_remote_sim_registration.RemoteSimRegistrationTests.test_framed_binding_exchange_confirmation_and_release test_remote_sim_registration.RemoteSimRegistrationTests.test_legacy_binding_uses_only_enrolled_base_id_and_password test_remote_sim_registration.RemoteSimRegistrationTests.test_gateway_reset_can_start_a_physical_route_between_keepalives test_remote_sim_registration.RemoteSimRegistrationTests.test_smbt32_assignment_refreshes_only_the_selected_endpoints` passed 13 tests of Remote Web and physical bank routes with simulated endpoints.
- `python3 tools/check_dev.py` passed 508 application and 60 reference tests.
- `npm ci --offline --no-audit --no-fund`, `npm run check:portal`, `npm run test:ui` and
  `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. The PostgreSQL DOM check covered
  27 sections and 22 dialogs. Chromium showed the first test instructions and the
  verification time at 390 and 1366 pixels. It also checked the manual profile fallback.
- `python3 -m unittest discover -s tools/firmware_lab -p test_pcsc_transport.py -v` checked
  Long Command settings in ten gateway images. This is a static check.

The tests used isolated databases, simulated gateways and simulated readers. No deployment
or physical card test ran. The first live binding performs the equipment check. It cannot
guarantee cellular registration or service latency.

## Automatic device profiles

API-A01, API-Q04, PCSC-19, PCSC-20, PCSC-28 and PCSC-30.

[Migration 129](../../goipcontrol/migrations/129_automatic_profiles.sql) stores the template and
physical layout on a current identity report. [Device identity](../../goipcontrol/device_identity.py)
uses one complete report. A consistent partial report can retain a previous selection.
Reports from a previous login or an older check cannot restore a rejected template.
The [profile renderer](../../goipcontrol/device_setup.py) checks the selected template each time
the device requests an automatic configuration. It keeps the operator's service and source settings.

The server checks one effective PC/SC profile in the [capability response](../../goipcontrol/external_status.py),
[binding check](../../goipcontrol/pcsc_api.py), [plan](../../goipcontrol/jobs.py),
[relay](../../goipcontrol/native_pcsc.py) and [HTTPS exchange](../../goipcontrol/pcsc_https.py).
It never copies SMS, USSD or call permissions into the general profile.
A manual profile takes precedence. With automatic selection, two matching tests block access.
The job and active lease must still match the selected profile. See the [integration guide](../EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding).

### Checks for migration 129

Use a private PostgreSQL socket with `GOIP_TEST_DATABASE_URL` and `PYTHONPATH=tests_postgres:tests:.`.

- `python3 -m unittest -v test_service_api test_external_integrations test_pcsc_integration test_gateway_calls test_foundation.PostgresTests.test_runtime_openapi_and_english_portal test_gateway_registration.GatewayRegistrationTests.test_token_menu_requires_the_original_credential_and_the_current_step test_device_setup test_gateway_uptime test_simtest` passed 103 tests.
  [Setup tests](../../tests_postgres/test_device_setup.py) verify four template families, persistent URLs,
  rejection after a serial change and explicit service selection. [API tests](../../tests_postgres/test_service_api.py)
  cover ambiguous tests, layout changes, firmware changes, short lines and two active readers on one token.
- `python3 -m unittest -v test_gateway_uptime.UptimeTests.test_invalid_page_recovers_only_with_matching_identity_after_cooldown test_simtest.SimtestTests.test_bank_resources_resume_on_008_after_device_verification test_simtest.SimtestTests.test_bank_resources_resume_after_new_login_check_only_if_enabled test_service_api.ServiceAPI.test_one_token_parallel_gateway_routes` passed four focused checks after adding assertions for delayed reports,
  bank upgrades and loss of the live reader grant.
- `python3 -m unittest -v test_native_remote_web test_remote_sim_registration.RemoteSimRegistrationTests.test_gst_recovery_deadline_follows_only_the_same_line_and_binding test_remote_sim_registration.RemoteSimRegistrationTests.test_smbt32_startup_reports_release_pending_quota_for_gateway_behind_same_nat test_remote_sim_registration.RemoteSimRegistrationTests.test_framed_binding_exchange_confirmation_and_release test_remote_sim_registration.RemoteSimRegistrationTests.test_legacy_binding_uses_only_enrolled_base_id_and_password test_remote_sim_registration.RemoteSimRegistrationTests.test_gateway_reset_can_start_a_physical_route_between_keepalives test_remote_sim_registration.RemoteSimRegistrationTests.test_smbt32_assignment_refreshes_only_the_selected_endpoints` passed 13 tests of Remote Web and physical bank routes with simulated endpoints.
- `python3 tools/build_openapi.py --check` and `python3 tools/check_external_api.py` passed.
  The latter checked JSON samples for all 73 operations. `python3 tools/check_dev.py` passed
  508 application and 60 reference tests.
  [Template tests](../../tests/test_automatic_profiles.py) cover the supported versions and line counts.
- `npm ci --offline --no-audit --no-fund`, `npm run check:portal`, `npm run test:ui` and
  `GOIP_TEST_BACKEND=postgres npm run test:ui` passed. A focused Chromium run used the
  [HTTPS fixture](../../tools/english_ui_fixture.py) with two simulated four-line gateways.
  It checked the mobile template selector, automatic reuse on the second gateway and shared token management.
- `python3 -m unittest discover -s tools/firmware_lab -p test_pcsc_transport.py -v` checked
  the Long Command option in ten gateway images. The images did not change.

No test connected to a physical SIM, gateway or bank. These checks do not qualify a hardware profile.
Schema 129 required a prior T=0 test record. Schema 130 can perform the test during binding.

## Shared reader tokens

API-A01, API-A02, API-Q01, API-Q04, PCSC-19 to PCSC-24, PCSC-28 and PCSC-29.

Two agents could both start with epoch 1. With one token and the same poll sequence,
a request to the wrong reader could then pass the session check.
[Session creation](../../goipcontrol/pcsc_https.py) uses the existing database write lock
to allocate the next connection epoch for the service identity. Polls and replies still use
the reader row and lease for the selected source. They do not hold the allocation lock.
The [reader store](../../goipcontrol/pcsc_store.py) excludes ambiguous older sessions.
A new login resets only the agent that connects. Token expiry and revocation apply to all its sessions.
The [guide](../EXTERNAL_DEVELOPER_API_EN.md#share-one-token-across-trusted-terminals) describes
the trust boundary, the shared request limits, two enrollment examples and the profile checks.

- `python3 -m unittest -v test_service_api test_external_integrations test_pcsc_integration test_gateway_calls test_foundation.PostgresTests.test_runtime_openapi_and_english_portal test_gateway_registration.GatewayRegistrationTests.test_token_menu_requires_the_original_credential_and_the_current_step`
  passed 44 tests with temporary PostgreSQL schemas.
  [Session tests](../../tests_postgres/test_service_api.py) start two TLS clients at the same time
  with one token, the same local reader alias and the same key on different agent paths.
  They check swapped sources, old sessions, reconnect and token revocation. A separate relay test
  waits for both simulated gateways to send reset and read commands. It checks the replies in reverse
  order, duplicate replies and wrong request IDs. It uses GoIP-1 GHSFVT 68-11 OGIP008 and
  GoIP-4 GST1610 70-19 OGIP009 as test metadata. Both versions fail admission without a tested profile.
- `python3 -m unittest discover -s tools/firmware_lab -p test_pcsc_transport.py -v` checks all ten
  pinned gateway images. The [package test](../../tools/firmware_lab/test_pcsc_transport.py)
  finds the Long Command selection and the corresponding SIMPIPE command in four GHSFVT OGIP008
  files and all three DSP variants of GST1610 OGIP008 and OGIP009. It does not execute the modem.
- `python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, `npm run check:portal`
  and `npm run test:ui` passed. `python3 tools/check_external_api.py` checked all 73 operations.
  The token flow from [the browser suite](../../tools/test_noc_browser.mjs) passed separately
  in Chromium. It covered the shared token instructions, issue and revocation at 390 and 1366 pixels.

Schema 128 and the HTTPS request fields stay the same. The reader needs exclusive access to a
direct-convention T=0 card. No physical modem, reader, carrier network or WAN timing was tested.
The package and software checks cannot serve as hardware admission evidence.

## External clients and PC terminals

Use the [developer guide](../EXTERNAL_DEVELOPER_API_EN.md) and [external contract](../openapi-external.json).
The [full contract](../openapi.json) also contains browser operations. Keep administrator sessions separate.

| Requirement | Evidence |
|---|---|
| API-01 to API-04, API-A01, API-A02, API-A04 to API-A06, API-A08 | [Shared policy](../../goipcore/external_routes.py), [token checks](../../goipcontrol/external_auth.py) and [portal](../../portal/app.js). The administrator selects groups, permissions and token lifetime. A terminal credential has only `pcsc.exchange`. |
| API-D04, API-J01 to API-J06, API-Q01 | [HTTP dispatch](../../goipcontrol/app.py), [actions](../../goipcontrol/external_api.py), [state](../../goipcontrol/external_status.py) and [contract generator](../../portal/external_contract.py). A queued job has a location and a request ID. The worker checks current access at dispatch. |
| API-E01, API-T01, API-T04 to API-T06 | [Schema 128](../../goipcontrol/migrations/128_external_clients.sql) and [event feed](../../goipcontrol/integration_events.py). Incoming SMS, USSD, calls, binding changes and reader events work without a bot. Legacy USSD rows keep an unknown SIM. Private traffic fields need separate permissions. |
| PCSC-19 to PCSC-24, PCSC-28, PCSC-29 | [Management](../../goipcontrol/pcsc_api.py), [outbound loop](../../goipcore/pcsc_https_client.py), [exchange](../../goipcontrol/pcsc_https.py) and [gateway relay](../../goipcontrol/native_sim_relay.py). A distinct lease and command queue protect each reader. The original [mTLS broker](../../goipcontrol/pcsc_service.py) remains separate. |
| PCSC-26, PCSC-27 (partial) | The API distinguishes connected, empty, unidentified and leased readers. The portal has a tested T=0 profile option. A complete reader diagnostics page remains open. |

### Checks for schema 128

Use a temporary database with `GOIP_TEST_DATABASE_URL` and `PYTHONPATH=tests_postgres:tests:.`.
Run suites separately when a test needs the global database write lock.

- `python3 tools/check_dev.py` passed 506 application tests and 60 reference tests.
- `python3 tools/build_openapi.py --check` passed. The external document has 73 operations on 65 paths.
- `python3 tools/check_external_api.py` with the optional `jsonschema` 4.x package validated JSON
  samples for all 73 operations, including error responses. The integration suite checks successful
  event streaming separately. The [native USSD test](../../tests_postgres/test_gateway_registration.py)
  runs a menu reply twice with one key and closes the next step. It rejects a second credential
  on the same identity. Run it with
  `python3 -m unittest test_gateway_registration.GatewayRegistrationTests.test_token_menu_requires_the_original_credential_and_the_current_step`.
- `python3 -m unittest -v test_service_api test_external_integrations test_pcsc_integration test_gateway_calls test_foundation.PostgresTests.test_runtime_openapi_and_english_portal`,
  `python3 -m unittest -v test_remote_sim_registration` and `python3 -m unittest -v test_telegram_sms`
  cover scope, admission, stale sessions, traffic delivery and bank compatibility.
  In a parallel run one advisory lock test and one changing asset hash check failed.
  Both passed in isolation after the portal edits. The Telegram regression cases now check
  the existing IMSI and serving PLMN rule for the current and last networks.
- The [loopback test](../../tests_postgres/test_service_api.py) verifies the CA, synthetic reset,
  a read, a fresh matching gateway login and release. A separate test withholds both responses
  until two independent terminals receive their commands. It rejects a cross-terminal response.
  A reconnect on one terminal leaves the other lease active.
- `npm run check:portal`, `npm run test:ui`, `GOIP_TEST_BACKEND=postgres npm run test:ui`
  and `npm run test:browser` exercise the portal. The [browser checks](../../tools/test_noc_browser.mjs)
  include token issue and revocation. The profile test now waits for the main profile form after
  the Back action. The prior check could fill the form that was closing.

### Limits

The HTTPS terminal uses a server certificate and a dedicated credential. It uses no client certificate.
Only an admitted Long Command T=0 GoIP route can supply commands. A management token cannot inject an APDU.
The test uses a mock PC/SC driver and synthetic gateway frames. Physical Windows and Linux readers,
actual supported firmware, latency and load acceptance (PCSC-25) remain open.
The call feed carries metadata. Audio transport and untested device operations stay outside this contract.

## Earlier integration baseline

The FastAPI portal now serves group-scoped Bearer requests on selected version-one routes. PostgreSQL stores a redacted event feed and tracks delivery of signed webhooks, Telegram notifications, and email notifications. Verified Telegram and email updates can prepare SMS reply drafts. An operator previews and confirms the draft before the common job service accepts it. [Integration guide](../INTEGRATIONS_EN.md) · [Runtime contract](../openapi.json)

## Requirements and evidence

| Requirements | Implementation and evidence |
|---|---|
| API-A01, API-A02, API-A04–06, API-A08 | Service identities have independent expiring credentials, rotation, and revocation. PostgreSQL stores token verifiers. The API checks permission on each resource and operation, omits subscriber identifiers by default, and rejects mixed authentication. Audit links the actor to the job, connection, or credential ID. [Token service](../../goipcontrol/external_auth.py) · [Bearer routes](../../goipcontrol/external_api.py) |
| API-D03–05, API-T02–03 | The channel update checks `expected_revision`. Bearer collections use stable keyset cursors tied to the request filters and current group access. The tests check group isolation, body scopes, filter changes, and cursor continuation by SSE. [Bearer routes](../../goipcontrol/external_api.py) · [API tests](../../tests_postgres/test_external_integrations.py) |
| API-J01–06, API-T01, API-T04–05, API-T08 | Concurrent requests with the same key and payload create one job. The job and initial event commit together. The dispatch fence checks token or provider authority, an optional SMS binding selector, and the job deadline. A native SMS test revokes the token during the handshake and verifies that the worker emits no submission packet. The existing offline worker tests cover a lost device result and unknown delivery. [Job service](../../goipcontrol/jobs.py) · [SMS worker ledger](../../goipcontrol/sms_lab.py) · [SMS worker tests](../../tests_postgres/test_sms_worker.py) |
| API-E01–07, API-T06, INT-01, INT-04–06, INT-T02, INT-T06, INT-T12 | Migration 015 appends redacted events in the source transaction. The worker signs each webhook attempt, tracks failures and retries, and creates a new delivery for an operator replay. Tests cover a webhook timeout, HTTP 429, replay, HTTP 410, group revocation, mixed public and private DNS results, and a test event limited to one connection. [Migration 015](../../goipcontrol/migrations/015_external_integrations.sql) · [Event projection](../../goipcontrol/integration_events.py) · [Worker](../../goipcontrol/integrations.py) · [Transport](../../goipcontrol/integration_transport.py) |
| API-Q01, API-Q02, API-Q04 | Requests have per-identity rate limits, bounded pages, and a body size limit. Each connection has a bounded delivery queue. The API tests show a 429 response and compare the implemented routes with the published OpenAPI contract. The migration test preserves a job from schema 014. [HTTP service](../../goipcontrol/app.py) · [API tests](../../tests_postgres/test_external_integrations.py) |
| INT-02, FWD-01, REPLY-01–05, CMD-02–04, CMD-06–08, INT-T01–05, INT-T07–08, INT-T11–12 | The native RECEIVE transaction appends one redacted event for duplicate datagrams. Provider requests verify credentials and identity before creating a draft. A one-time reply route fixes the original sender, group, SIM, binding, and native session. The operator must obtain an authenticated preview. Commands use the common job service after confirmation. Tests exercise duplicate updates and callbacks, an outsider's confirmation, expired session evidence, a forged sender, and a mail loop guard. [Intake and confirmation](../../goipcontrol/channel_ingress.py) · [Management API](../../goipcontrol/integration_api.py) · [Provider tests](../../tests_postgres/test_external_integrations.py) |
| TG-01–04, MAIL-01–06, MAIL-08 | Telegram uses the Bot API with the configured chat and topic. Intake checks its secret header and binds pairing codes to known numeric user IDs. Email uses authenticated SMTP submission over TLS. The verified inbound adapter contract checks the envelope identity, signature, time window, and provider event ID. MIME parsing selects the new plain-text fragment. Provider tests use synthetic updates, an HTTP request mock, and an SMTP mock. [Transport](../../goipcontrol/integration_transport.py) · [Integration guide](../INTEGRATIONS_EN.md) |
| Integration portal | The HTTPS Integrations page has connection setup, pairing, SMS draft previews, test requests, delivery details, and replay. Administrators manage connections in the portal. Service identity and token issuance are available through the portal and API. The HTTP DOM smoke test verifies the HTTPS gate. [Portal](../../portal/app.js) · [DOM smoke test](../../tools/smoke_english_ui.mjs) |

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` with the locked environment on `PATH` | 122 application tests, 60 protocol tests, and JavaScript syntax checks passed. |
| `bash tools/test_postgres.sh --ui` | 79 PostgreSQL tests passed. The DOM integration check passed with 22 sections and 18 dialogs. |
| `GOIP_TEST_MODULE=test_external_integrations bash tools/test_postgres.sh` | Eight tests cover the stage 13 API, schema upgrade, and fake transports. |
| `npm ci --cache /tmp/opengoip-s13-npm-cache` and `npm run check:portal` | The locked dependencies installed in the writable cloud cache. Type checking and the bundle comparison passed. |
| `npm run test:ui` | The SQLite DOM check passed with 20 sections and 14 dialogs. |
| `python3 tools/build_openapi.py --check` | The generated contract has 132 paths and 169 operations. |
| `uv build --out-dir /tmp/opengoip-s13-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` | Repository composition and manifest hashes passed. |

## Connection setup from the portal

The browser check opens an empty Integrations page, creates a webhook, enables delivery, and queues a test. It checks the form at 390 pixels and verifies that the saved URL path and secret reference stay out of the editor. Migration 046 allows administrators to configure a connection for a group directly and preserves the service identity of earlier connections. The integration tests check revision conflicts, group isolation, and SMS reply dispatch. The browser test queues a synthetic delivery. External providers require configured secrets and a scheduled integration worker. [Browser test](../../tools/test_noc_browser.mjs) · [API test](../../tests_postgres/test_external_integrations.py) · [VPS setup](../INTEGRATIONS_EN.md#notification-connections)

`GOIP_TEST_MODULE=test_external_integrations bash tools/test_postgres.sh` passed 11 tests. The PostgreSQL DOM and Chromium checks and `python3 tools/check_dev.py` also passed.

## Remaining work

The internal release uses scoped application credentials. OAuth and external identity-provider admission remain pending under API-A03. The implemented remote API creates scoped requests. The web lease is available through the existing portal lab. Batch SMS, configuration plan and apply, and service maintenance require their own contracts and acceptance tests. API-Q03 monitoring, backup and restore exercises, and sustained load tests belong in the operations stage.

Outbound chat and email use redacted metadata. Full-body forwarding and its separate content policy, routing schedules, digest and escalation, and broader alert types remain pending. Telegram intake uses the webhook mode. Email intake requires a verified provider adapter. IMAP and additional messaging platforms remain pending. Failure, retry, and SMTP acceptance evidence comes from local tests. Live provider and GoIP hardware tests remain pending.

Continue with the deployment, metrics, backup, and capacity work in stage 14. [Stage 14 prompt](../../prompts/14_operations_capacity.md)
