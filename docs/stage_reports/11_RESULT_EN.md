# Stage 11 result

The PostgreSQL offline lab now provides SIM Summary, operator balance profiles, scheduled SMS and calls, and temporary provider bindings. The legacy SQLite UI continues to use its original routes. [Subscription lab guide](../SUBSCRIPTION_ACTIVITY_LAB_EN.md)

## Requirements and evidence

| Requirements | Implementation and verification |
|---|---|
| SIMOV-01–05 | The scoped summary returns registration, binding, financial state, and activity with separate labels, timestamps, facets, and counts. The tests check registered service with a critical balance and masked subscriber identifiers. The API paginates and exports the filtered projection without queuing work. [Summary API](../../goipcontrol/subscription_api.py) · [Portal](../../portal/app.js) |
| BAL-01–08 | Versioned PLMN and optional MVNO profiles define exact USSD menus, correlated solicited SMS, passive operator SMS, and wallet parsing. Manual overrides expire separately. Tests check decimal comma, multiple wallets, an unexpected menu, a delayed SMS after a SIM change, and an untagged reply after the ICCID changes on the existing SIM record. Raw evidence stays in the existing protected message services. [Balance service](../../goipcontrol/balance.py) · [Parser](../../goipcore/subscription.py) · [Native SMS protocol](../SMS_WIRE_PROTOCOL_SPEC_EN.md) |
| ACT-01–08, ACT-13, ACT-16–18 | Policy revisions define independent action schedules, scopes, windows, quotas, backoff, and qualification. A durable occurrence and native job prevent duplicate dispatch. The tests check schedule coalescing and distinguish gateway submission, missing delivery evidence, and an unknown outcome. [Planner](../../goipcontrol/activity.py) · [SMS and USSD worker](../../goipcontrol/sms_lab.py) · [Calendar tests](../../tests/test_subscription.py) |
| ACT-09–12 | The typed fixture distinguishes accepted, ringing, connected, and terminal call events. The test restarts the controller after connection and verifies one owned hangup. An unconfirmed call keeps line ownership. An unrelated reference cannot complete the run. [Call controller](../../goipcontrol/activity_call.py) · [Modem reference](../GS_AND_MODEM_AT_REFERENCE_EN.md) |
| ACT-14–15 | The planner processes old pending runs first and preserves capacity deferrals. The SoftSIM integration test covers the normal bind, reset, registration, SMS submission, and release. The allocator also selects SIMbank and PC/SC job modes for compatible sources. [Binding planner](../../goipcontrol/activity.py) · [Temporary SoftSIM test](../../tests_postgres/test_subscription_activity.py) |
| ACT-19–22 | The API returns scoped policies, coverage, runs, and redacted events. Administrators can edit, enable, pause, run, and retire a policy. Writes check the revision and idempotency key. The retirement test verifies that the run ledger remains readable. The 010 upgrade test verifies that old SMS inbox rows remain available. [Migration](../../goipcontrol/migrations/011_subscription_activity.sql) · [Runtime contract](../openapi.json) |
| ROAM-T07–09 | The tests defer a home balance shortcode on an unapproved serving PLMN, block a change between SMS announcement and SEND, and retain the unknown outcome without another SEND. E.164, decimal currency, and IANA calendar rules remain independent from the serving PLMN. Tests cover both daylight saving transitions. [Roaming requirements](../DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md) · [Dispatch context](../../goipcontrol/subscription_store.py) · [Integration tests](../../tests_postgres/test_subscription_activity.py) |

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` with the locked `.venv` on `PATH` | 120 application and codec tests, 60 reference tests, and JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` | 61 PostgreSQL tests passed, including the schema 010 upgrade. The FastAPI DOM check covered 22 sections and 16 dialogs. |
| `npm ci --cache /tmp/opengoip-stage11-npm-cache --no-audit --no-fund`, then `npm run test:ui` | Locked dependencies installed. The SQLite DOM check covered 20 sections and 14 dialogs. |
| `python3 tools/build_openapi.py` | Runtime and published OpenAPI agree on 93 paths and 123 operations. |
| `uv build --out-dir /tmp/opengoip-stage11-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The repository composition and hashes passed. |

## Remaining work

Carrier commands and tariff rules require verified operator evidence. Balance queries use already bound lines. Bulk paid balance refresh, automatic post-activity balance refresh, and alternative carrier-method fallback are pending. Full source readiness indicators, capacity forecasting, and ordinary call input for the inactivity condition also remain open. The current quota estimates count actions and reserve call minutes. They do not estimate monetary charges.

The call fixture supplies controlled dial, progress, and hangup. Live calls require a gateway profile with verified call reference ownership and safe restart behavior. End-to-end temporary routing has a SoftSIM fixture. SIMbank and PC/SC have independent offline provider tests and still need end-to-end scheduler acceptance. Broad voice media and external outbox delivery remain outside this lab. [Native SIM evidence](../NATIVE_SIM_PROTOCOL_SPEC_EN.md) · [SIM activity requirements](../SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md)

Stage 12 builds the portal and NOC dashboard. [Stage 12 prompt](../../prompts/12_portal_summary.md)

## Free call directory follow-up

ACT-23 and ACT-T17 add separate free call evidence for the home and visited networks. Migration 012 preserves old call history. It leaves legacy destinations without approval unless they match a current directory entry at planning time. An unverified legacy job cannot dial. The worker parses the English and Russian examples, stores the original SMS in the protected inbox, and creates pending candidates under the current SIM and serving PLMN. [Migration](../../goipcontrol/migrations/012_free_call_destinations.sql) · [Directory and evidence](../FREE_CALL_NUMBERS_EN.md)

The PostgreSQL integration tests verify a domestic short code, both welcome SMS examples, one-time roaming approval, a serving PLMN change before dial, and withdrawal of an approved number. The 011 upgrade test preserves the historical destination and creates no approved entry. [Integration tests](../../tests_postgres/test_subscription_activity.py)

| Check | Result |
|---|---|
| `python3 tools/check_dev.py` | 122 application and codec tests and 60 reference tests passed. JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` | 63 PostgreSQL tests passed. The FastAPI DOM check covered 22 sections and 17 dialogs. |
| `npm run test:ui` | The SQLite DOM check covered 20 sections and 14 dialogs. |
| `python3 tools/build_openapi.py` | Runtime and published OpenAPI agree on 97 paths and 128 operations. |

The initial home sources to check are the official support pages for MTS Russia and MTN South Africa. The cloud environment denied requests to both sites during this check. The directory has no preloaded home entries. [Home source list](../FREE_CALL_NUMBERS_EN.md#home-operator-sources-to-verify)

## Manual roaming entries

ACT-23 and ACT-T18 add manual roaming entries to the same directory and API. The scheduler matches the home and serving PLMNs and the SIM identity when the entry has a SIM scope. It can select a manual entry with no welcome SMS. The test also retires a selected entry before dial and verifies that the queued call stops. The 012 upgrade preserves home entries and welcome SMS evidence. [Migration](../../goipcontrol/migrations/013_manual_roaming_call_numbers.sql) · [Integration tests](../../tests_postgres/test_subscription_activity.py)

The application and reference suites passed 122 and 60 tests. PostgreSQL passed 65 tests. The DOM checks covered 22 sections and 18 dialogs on FastAPI and 20 sections and 14 dialogs on SQLite. The OpenAPI contract contains 97 paths and 128 operations. [OpenAPI contract](../openapi.json)

## Free call directory by operator

ACT-23 and ACT-T18 show saved numbers under each home PLMN and MVNO brand. Administrators can find operators by name or PLMN. The operator page separates home numbers, roaming numbers, and their source evidence. [Directory](../FREE_CALL_NUMBERS_EN.md) · [API](../API_EN.md)

The PostgreSQL subscription tests cover grouping, separation of the underlying network and MVNO, and the existing call selection rules. The portal fixtures cover operator lookup and saving both types of number. [Integration tests](../../tests_postgres/test_subscription_activity.py) · [Portal checks](../../tools/smoke_english_ui.mjs)

ACT-23 and ACT-T18 also cover one number for all roaming networks for a home operator. Migration 045 keeps the recorded scope of earlier numbers. The subscription test selects the same operator number on two visited networks and keeps it out of home selection. The portal checks save the number without a serving PLMN or SIM field. The checks use synthetic call adapters. [Migration](../../goipcontrol/migrations/045_all_roaming_free_call_numbers.sql) · [Free call directory](../FREE_CALL_NUMBERS_EN.md) · [Browser check](../../tools/test_noc_browser.mjs)

`GOIP_TEST_MODULE=test_subscription_activity bash tools/test_postgres.sh` passed 14 tests. The PostgreSQL runs with `--ui` and `--browser`, `npm run test:ui`, and `python3 tools/check_dev.py` passed.
