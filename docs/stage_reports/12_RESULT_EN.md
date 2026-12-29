# Stage 12 result

## Live routes and home network rules

DASH-01 to DASH-06, DASH-12 to DASH-15, DASH-20, DASH-24 to DASH-27,
DASH-38, DASH-39, ROAM-01 to ROAM-06, ROAM-08, SIMOV-01, LANG-07 and API-02.

### Scope and display

The [overview](../../portal/react/index.tsx) places eight indicators above
[SIM routes](../../portal/react/operations.tsx) and [network geography](../../portal/react/countries.tsx).
Each route shows the SIM source, slot or subscription, gateway port or virtual
line, and serving network. The route filters do not change the totals for the
dashboard. The user can select a country in the table or on the map. The portal
uses a local map. It does not send subscriber data to a map service.

The [summary query](../../goipcontrol/dashboard.py) counts home countries from
the permitted inventory. An unassigned SIM can contribute to the inventory
total. Serving counts require a current registration in the selected domain.
An ambiguous country stays unknown. The [contract](../../portal/openapi.py)
does not expose an IMSI in a country row. The [dashboard tests](../../tests_postgres/test_dashboard.py)
cover filters, access control, shared MCCs and stale observations.

### Network and policy

Use the [3GPP matching criteria](../NETWORK_ROAMING_EN.md#match-the-current-network)
for the current SIM. For example, home PLMN `27002` matches `27002` and differs
from `27001`. The [unit tests](../../tests/test_telemetry_roaming.py) cover MNC
length, leading zeros, configured equivalents and the PCS1900 case. The server
keeps the original registration evidence by domain. A packet result with no
voice classification has a separate PS or EPS label on the route.

The [network service](../../goipcontrol/network_store.py) calculates the
effective state before it checks the SIM or group policy. The [event tests](../../tests_postgres/test_network_observations.py)
verify that a numeric network change updates the decision. A new operator report
can retain a current voice result for display on the same network and in the
same session. The [activation check](../../goipcontrol/pdp_defaults.py) excludes
the display cache and XML supplements. It checks the current assignment again
before a change. Automatic activation in roaming still requires permission.

The [gateway tests](../../tests_postgres/test_gateway_registration.py) cover a
missing CREG response, numeric COPS, a changed SIM and stale readings.
The [GST tests](../../tests_postgres/test_remote_sim_registration.py) use
separate home and visited PLMNs. A controlled delay isolates the check for
duplicate activation from the next periodic read. In a separate PostgreSQL
check, one line and 32 lines with confirmed test bindings each required eight
queries per batch in `activation_states`. All 32 test lines on `27001` with
home PLMN `27002` had roaming status. This count excludes device I/O.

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

## Roaming and packet data on SIM routes

DASH-12, DASH-14, DASH-38, ROAM-01 to ROAM-04, LANG-07 and API-02. The [route diagram](../../portal/react/operations.tsx) places **R** on the serving network icon outside the text that can be truncated. The [styles](../../portal/summary.css) distinguish current roaming from an earlier report. The tooltip shows the observation time, domain, source, serving PLMN and home operator when available. The visible label for home registration is **Registered**. A gateway LOGIN with no roaming evidence keeps its unknown roaming state.

The [dashboard](../../goipcontrol/dashboard.py) uses the selected [registration domain](../../goipcontrol/network_store.py) and the [line packet status](../../goipcontrol/pdp_status.py). It checks the visible assignment and the current session before it uses PDP evidence. The response includes separate flags for attachment and an active context. It omits PDP addresses. This change requires no migration, additional modem commands or polling.

The [dashboard tests](../../tests_postgres/test_dashboard.py) cover the roaming source and missing packet data. The [gateway registration tests](../../tests_postgres/test_gateway_registration.py) cover CREG, GPRS, PDP and address exclusion. With a dedicated PostgreSQL cluster and `PYTHONPATH=tests_postgres:tests:.`, all 34 selected tests passed.

```sh
python3 -m unittest -v test_dashboard test_network_observations test_gateway_registration.GatewayRegistrationTests.test_one_check_per_registration_survives_worker_restart_and_new_heartbeat test_gateway_registration.GatewayRegistrationTests.test_pdp_auto_home_once_keep_apn_and_remember_manual_off test_gateway_registration.GatewayRegistrationTests.test_pdp_already_active_is_read_only_and_an_old_ip_cannot_return test_gateway_registration.GatewayRegistrationTests.test_background_read_invalidated_by_logout_and_card_change test_gateway_registration.GatewayRegistrationTests.test_m26_roaming_in_lines_and_network_summary_uses_current_creg test_foundation.PostgresTests.test_runtime_openapi_and_english_portal
```

`python3 tools/check_dev.py` passed 428 application tests and 60 reference checks. `python3 tools/build_openapi.py --check`, `npm ci`, `npm run build:portal` and `npm run check:portal` passed. `npm run test:ui` passed with the default backend and with `GOIP_TEST_BACKEND=postgres`.

`npm run test:browser` passed in Chromium. The [browser checks](../../tools/test_noc_browser.mjs) covered current and earlier roaming reports, a loss of registration, GPRS with and without PDP, and a separate VoWiFi route. The indicators fit at widths of 320, 1366 and 1920 pixels.

The later field sample showed a gateway LOGOUT, no packet attachment and no CREG result for the current session. It cannot establish the roaming state at the time of the earlier screenshot. A live test during roaming is still necessary.

## Gateway registration and map evidence

DASH-11 to DASH-15, DASH-20, ROAM-01 to ROAM-04 and LANG-01. The [dashboard](../../goipcontrol/dashboard.py) supplies one line ID, domain status, observation time and source to the [map](../../portal/react/charts.tsx) and [routes](../../portal/react/operations.tsx). The [cell worker](../../goipcontrol/cell_locations.py) selects fresh registration evidence independently of the display filter. The map shows the registration domain used for a cell. Incomplete location data, expired evidence, a network search and an explicit loss have separate results. A VoWiFi registration cannot supply a gateway location.

The [database tests](../../tests_postgres/test_dashboard.py) include a new LOGIN with an older negative CS result, a prior serving PLMN and a separate EPS registration. A search result takes priority over a pending SIM report. The [browser checks](../../tools/test_noc_browser.mjs) compare two unregistered GoIP channels with one registered IMS line. They also check a registered line that needs a serving MCC/MNC.

`python3 tools/check_dev.py` passed 415 offline tests and 60 reference checks. `python3 tools/build_openapi.py --check`, `bash -n deploy/install-native.sh` and `uv build --offline --wheel` passed. The [OpenAPI description](../../portal/openapi.py) identifies the line ID and cell domain. The portal passed `npm ci`, `npm run build:portal`, `npm run check:portal` and `npm run test:ui` with 26 sections and 22 dialogs.

`python3 -m unittest -v test_dashboard test_network_observations test_foundation test_sms_worker` with six selected `test_gateway_registration.GatewayRegistrationTests` cases passed 49 tests. They included duplicate cell reports, a fresh registration after a logout, a short gap, a new SIM and a check of the M26 roaming result.

`npm run test:browser` passed in Chromium with a dedicated PostgreSQL database. The test included the map, the IMS panel, a missing serving code and wallboard masking. Run this suite separately from migration tests. The browser fixture sends one gateway report that expires after 60 seconds. In a concurrent run this report expired before the simulated roaming update.

The tests use local PostgreSQL, Chromium and simulated reports. They do not establish which events occurred on a deployed gateway between two observations.

## One lookup per registration and serving cell

DASH-14, DASH-15, DASH-23, ROAM-01 to ROAM-04 and LANG-01. [Schema 99](../../goipcontrol/migrations/099_registration_cell_lookup.sql) wakes the [cell worker](../../goipcontrol/cell_locations.py) through PostgreSQL after commit. The signal has an empty payload. The worker listens before the first scan. It rechecks current registration, site coordinates, serving network, cell identity and policy on each event. It records an attempt before HTTPS. Each line can use a result only for the corresponding registration and cell. The [SMS listener](../../goipcontrol/sms_live.py) accepts a separate authenticated CELLINFO report from the current G610 or M26 endpoint. The [ledger](../../goipcontrol/sms_lab.py) stores that report without extending the session.

| Check | Result |
|---|---|
| `python3 tools/check_dev.py`, `python3 tools/build_openapi.py --check`, `bash -n deploy/install-native.sh`, `uv build --offline --wheel` | 415 offline tests, 60 reference checks, contract verification, shell syntax and the wheel build passed. |
| `python3 -m unittest -v test_dashboard test_network_observations test_foundation test_sms_worker` and six selected `test_gateway_registration.GatewayRegistrationTests` cases | 46 PostgreSQL tests passed. [Dashboard tests](../../tests_postgres/test_dashboard.py) cover the 98 to 99 migration and the listener with no timeout. [Gateway tests](../../tests_postgres/test_gateway_registration.py) cover the current endpoint, registration continuity, loss and recovery, valid and invalid CELLINFO packets, duplicate reports, concurrent workers, a cell change, timeout and interrupted requests. |
| `npm ci`, `npm run build:portal`, `npm run check:portal`, `npm run test:ui` and `npm run test:browser` | Dependencies, portal assets, 26 sections, 22 dialogs and Chromium checks through 3840 × 2160 passed. |
| Private PostgreSQL worker exercise with a simulated WLOC response | During 17 seconds of inactivity the worker made zero scans and zero external requests. A delayed cell report woke the worker. A duplicate report left the request count at one. |

The tests use local observations and simulated responses. Delivery of a real gateway report and the response from Apple WLOC still need verification on a deployment. [Deployment instructions](../NATIVE_DEPLOYMENT_EN.md#enable-gateway-cell-lookup) describe the one-time cache conversion and result states.

## Live routes and gateway cell locations

DASH-02 to DASH-07, DASH-11 to DASH-15, DASH-19, DASH-20, DASH-24 to DASH-26, DASH-37, ROAM-01 to ROAM-04 and LANG-01. The [dashboard projection](../../goipcontrol/dashboard.py) separates SIM operator labels from the serving network. [Routes and VoWiFi](../../portal/react/operations.tsx) use the same labels. The [map](../../portal/react/charts.tsx) distinguishes fixed sites, cell matches and area estimates. The [background worker](../../goipcontrol/cell_locations.py) accepts current cell observations, checks the deployment policy and releases its database connection before HTTPS. The [administration endpoint](../../goipcontrol/dashboard_api.py) limits manual serving codes to the current text operator and line.

| Check | Result |
|---|---|
| `python3 tools/check_dev.py` | 415 offline tests and 60 reference checks passed. [Protocol tests](../../tests/test_wloc.py) verify GSM, UMTS, LTE and NR request bytes against the four public examples in [smartoptimus/als](https://github.com/smartoptimus/als/tree/10ef2e87831d9e33eb01d19c93c365c45e0fe55f). They exercise signed coordinates, neighbours, area fallback, invalid frames and missing coordinates. |
| `python3 -m unittest -v test_dashboard test_network_observations test_foundation test_telegram_sms test_external_integrations` | 97 PostgreSQL tests passed. [Dashboard tests](../../tests_postgres/test_dashboard.py) verify IMS and slot labels, filters and masking, the lookup policy, caching, network timeout, changed operator, missing registration and configured site priority. |
| `python3 -m unittest -v test_dashboard.DashboardMigrationTests` | Both upgrade checks passed, including conversion of the former display default and preservation of local schedules. A separate connection check with `PGOPTIONS='-c timezone=Europe/Moscow'` returned UTC. |
| `python3 -m goipcontrol migrate` and `python3 -m goipcontrol cell-lookup` | On a private database the CLI enabled, reported and disabled lookup. The service command with no action stayed active until the test timeout. No production service was started. |
| `python3 tools/build_openapi.py --check`, `bash -n deploy/install-native.sh`, `uv build --offline --wheel` | The contract, shell syntax and package build passed. The wheel contains the WLOC client, worker, migration and updated portal. |
| `npm ci`, `npm run build:portal`, `npm run check:portal` and `npm run test:ui` | TypeScript, generated assets and DOM checks passed for 26 sections and 22 dialogs. |
| `npm run test:browser` | [Chromium checks](../../tools/test_noc_browser.mjs) passed. They cover carrier labels on routes and VoWiFi rows, pause and reduced motion, cell and area markers, location controls, UTC dates and wallboards up to 3840 × 2160. |

The proxy returned HTTP 403 while opening an HTTPS tunnel to Apple WLOC for a public sample. The live endpoint, hardware reports and VPS deployment remain unverified. Network tests used synthetic responses. [Deployment instructions](../NATIVE_DEPLOYMENT_EN.md#enable-gateway-cell-lookup) describe the data sent, retention and disable command.

## VoWiFi lines and operations console

DASH-02 to DASH-07, DASH-11 to DASH-15, DASH-20, DASH-24 to DASH-26 and DASH-37. The [dashboard](../../goipcontrol/dashboard.py) lists virtual lines in inventory order before it applies SIM group and source filters. A valid worker lease and SIP expiry are necessary for the registered state. The [API](../../goipcontrol/dashboard_api.py) masks virtual lines on wallboards. The [operations view](../../portal/react/operations.tsx) combines the route diagram, per-line VoWiFi status and transport gauges with the [report trend](../../portal/react/charts.tsx). The [PDF download](../../portal/react/export.ts) uses a fixed viewport and the visible scope. No database migration or external dashboard service is necessary.

| Check | Result |
|---|---|
| `python3 -m unittest -v test_dashboard test_foundation` with PostgreSQL | 21 tests passed. [Dashboard tests](../../tests_postgres/test_dashboard.py) cover assigned and idle lines, a SIM Bank slot, scoped access, expired and invalid registration evidence and wallboard masking. |
| `npm ci`, `npm run build:portal` and `npm run check:portal` | Dependencies installed, TypeScript passed and the generated asset matched the source. |
| `npm run test:ui` | The [PostgreSQL DOM checks](../../tools/smoke_english_ui.mjs) passed for 26 sections and 22 dialogs. |
| `npm run test:browser` | The [Chromium checks](../../tools/test_noc_browser.mjs) passed. They include a new VoWiFi assignment after three releases, a line detail view, trend and interval controls, PDF download and print. The dashboard checks passed again after the 4K typography adjustment. The wallboard fit at 1600 × 900, 1920 × 1080 and 3840 × 2160. |
| `python3 tools/check_dev.py` and `python3 tools/build_openapi.py --check` | 411 offline tests, 60 reference checks and the API contract passed. |

The two-gateway example used a synthetic VoWiFi line and six connected bank slots. The downloaded PDF contained one A4 landscape page. Other layouts and oversized exports can use the browser print dialog. These tests did not use the production VPS, real SIMs or the Windows printer driver.

## Operations dashboard and print layout

DASH-02 to DASH-06, DASH-11 to DASH-15, DASH-20, DASH-21, DASH-24 to DASH-26 and DASH-37. The [operations view](../../portal/react/index.tsx) uses eight indicators and 11 panels. The [charts](../../portal/react/charts.tsx) preserve gaps and show isolated SMS observations. The [layout](../../portal/summary.css) uses the available width and a separate landscape print page. No external dashboard service or new schema is necessary.

The [projection](../../goipcontrol/dashboard.py) uses the selected lines for Remote SIM message totals. It uses the current gateway credential generation for measured uptime. An administrator can see aggregate IMS registrations for all assignments or one group. The [API](../../goipcontrol/dashboard_api.py) removes slot details and channel identifiers from wallboard snapshots. See the [operator guide](../NOC_SUMMARY_EN.md#trace-a-registration-problem).

| Check | Result |
|---|---|
| `python3 -m unittest -v test_dashboard test_foundation` with PostgreSQL | 20 tests passed. The [dashboard cases](../../tests_postgres/test_dashboard.py) cover 105 records with repeated reports, filtered counts, unknown card presence, uptime, IMS expiry and wallboard masking. |
| `npm run build:portal` and `npm run check:portal` | TypeScript and the generated asset passed. |
| `npm run test:ui` | 26 sections and 22 dialogs passed the English DOM checks. |
| `npm run test:browser` | The [Chromium flows](../../tools/test_noc_browser.mjs) passed. The dashboard checks also passed after the final slot and chart changes. They include the report table, series visibility, PDF, saved layout, scope changes, failed refresh and recovery. The wallboard fit at 1600 × 900, 1920 × 1080 and 3840 × 2160. |
| `python3 tools/check_dev.py` and `python3 tools/build_openapi.py --check` | 411 offline tests, 60 reference checks and the API contract passed. |

The synthetic two-gateway view with six connected slots printed on one A4 landscape page. Other inventories can require more pages. The checks did not use a production VPS, live gateway data or a physical display wall.

## Earlier stage results

The FastAPI portal now opens the TypeScript and React NOC Summary. It has the dark operations layout, eight KPIs, time charts, site map, gateway matrix, SIM topology, incidents, and saved layouts. The common records tables also use React on FastAPI. Specialized management forms continue to use the existing portal components and job services. [NOC guide](../NOC_SUMMARY_EN.md)

The inventory form keeps its actions visible while the fields scroll. The gateway form shows that live registration is unavailable in the portal deployment. The Chromium check uses a 390 × 680 viewport and verifies that the Save button is available before scrolling. It then saves a gateway through the normal API. [Browser check](../../tools/test_noc_browser.mjs)

The updated operations layout puts line registration and SIM routes first. It shows current evidence from SMS, Remote SIM, and RADMIN, separates connected bank slots from ready SIMs, and groups repeated events. DASH-08, DASH-12, and DASH-21 are checked with PostgreSQL and Chromium. Tests cover gateway counts across transports, scoped bank slots, connection drilldowns, and a delayed snapshot after a filter change. [NOC guide](../NOC_SUMMARY_EN.md)

`GOIP_TEST_MODULE=test_dashboard bash tools/test_postgres.sh --browser` passed eight PostgreSQL tests and the desktop, mobile, and wallboard checks. `npm run check:portal` verified the browser bundle. The checks use synthetic device data.

## Requirements and evidence

| Requirements | Implementation and verification |
|---|---|
| DASH-01–07, DASH-T01, DASH-T17 | The React Summary has six built-in presets, personal and shared layouts, revision checks, panel visibility and placement, dark, light, and system themes, and a saved start page. Chromium verifies layout saving and measures wallboard size. PostgreSQL tests verify revision conflicts and ownership. [React portal](../../portal/react/index.tsx) · [Portal CSS](../../portal/summary.css) · [Layout service](../../goipcontrol/dashboard_api.py) |
| DASH-08–11, DASH-16, DASH-17, DASH-T02–04, DASH-T09 | The eight KPIs use scoped PostgreSQL evidence. The tests separate native SMS submission from delivery, deduplicate inbound SMS, and verify a 25-hour local calendar day. Host measurements, delivery coverage, and unavailable sources have explicit states. [Query service](../../goipcontrol/dashboard.py) · [Integration cases](../../tests_postgres/test_dashboard.py) |
| DASH-12–15, DASH-32–39, DASH-T05, DASH-T10–11, DASH-T18–23, ROAM-T01–04 | The matrix and topology use scoped gateway and current binding evidence. The map uses configured coordinates and a location source. It makes no location inference. The SIM provider panel, existing SIM Summary, registration, and roaming marks preserve source, balance, and activity boundaries. [Portal charts](../../portal/react/charts.tsx) · [Inventory coordinates](../../portal/inventory.py) · [Subscription lab](../SUBSCRIPTION_ACTIVITY_LAB_EN.md) |
| DASH-18–21, DASH-26–30, DASH-T06–08, DASH-T15 | Snapshot reads use one PostgreSQL repeatable-read transaction. History uses the known event attribution. The portal retains the last successful snapshot on disconnect. A scoped SSE stream invalidates network snapshots. Polling covers other sources and expiry. Browser checks include keyboard drilldown and PNG and PDF export. CSV rechecks the caller's scope. [Runtime API](../../goipcontrol/app.py) · [Dashboard routes](../../goipcontrol/dashboard_api.py) · [Browser test](../../tools/test_noc_browser.mjs) |
| DASH-22–25, DASH-T12–13, DASH-T16 | Operators can acknowledge and suppress projected incidents for a bounded period. Stable incident keys combine repeated evidence from the same line, cause, and generation. The wallboard restricts requests with its own capability, masks SIM details, and displays critical evidence during rotation. Tests check revocation, expiry, maintenance, and rotation. [Dashboard service](../../goipcontrol/dashboard_api.py) · [Migration 014](../../goipcontrol/migrations/014_noc_summary.sql) |

## Commands and results

| Command | Result |
|---|---|
| `npm ci`, then `npm run check:portal` | The locked dependencies installed, the TypeScript check passed, and the generated bundle matched. |
| `python3 tools/check_dev.py` with the locked environment on `PATH` | 122 application tests and 60 protocol reference tests passed. JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` and the `GOIP_TEST_MODULE=test_dashboard` DOM rerun | The full PostgreSQL suite passed 71 tests, including the schema 013 upgrade. The DOM rerun passed 22 sections and 19 dialogs after the fixture adapted cancellation signals between jsdom and Node.js. |
| `npm run test:ui` | The legacy SQLite entry point passed its 20-section, 14-dialog DOM check. |
| `GOIP_TEST_MODULE=test_dashboard bash tools/test_postgres.sh --browser` | The six new PostgreSQL cases and Chromium flows passed. No horizontal overflow at 390 × 844 or 1366 × 768. No wallboard page scroll at 1600 × 900, 1920 × 1080, or 3840 × 2160. |
| `python3 tools/build_openapi.py` | The runtime and published contracts contain 109 paths and 142 operations. |
| `uv build --out-dir /tmp/opengoip-s12-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | Repository composition and manifest hashes passed. |

## Remaining work

The browser checks use synthetic gateway and provider sessions. Hardware admission remains pending. The dashboard reports measured API and database availability and recorded leases. Host metrics, integration-delivery health, and full live worker measurements need their own sources. Cell coordinates need a verified data provider. The projection supports active incidents and maintenance actions. A durable recovered-incident history and configurable hysteresis remain pending.

DASH-31 and DASH-T14 require the full 30-day steady, reconnect, and burst acceptance workload. The current integration and browser fixtures verify behavior. They do not establish the target p95 timings or capacity. [Distributed deployment requirements](../DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md)

The regression run exposed a PC/SC disconnect path where a database timeout during cleanup could mask an unknown APDU result. The broker's disconnect and replacement paths now own cleanup of a closed transport. If cleanup on a current peer fails, the provider closes that peer to fence its lease and preserves the original result. [PC/SC service](../../goipcontrol/pcsc_service.py)

Stage 13 adds the external API and integrations. [Stage 13 prompt](../../prompts/13_api_integrations.md)
