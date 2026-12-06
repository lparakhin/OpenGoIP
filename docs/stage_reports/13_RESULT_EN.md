# Stage 13 result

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
| Integration portal | The HTTPS Integrations page has connection setup, pairing, SMS draft previews, test requests, delivery details, and replay. Administrators manage connections in the portal. Service identity and token issuance are available through the API. The HTTP DOM smoke test verifies the HTTPS gate. [Portal](../../portal/app.js) · [DOM smoke test](../../tools/smoke_english_ui.mjs) |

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

The internal release uses scoped application credentials. OAuth and external identity-provider admission remain pending under API-A03. The implemented remote API creates scoped requests. The web lease is available through the existing portal lab. Batch SMS, configuration plan and apply, external USSD step control, and service maintenance require their own contracts and acceptance tests. API-Q03 monitoring, backup and restore exercises, and sustained load tests belong in the operations stage.

Outbound chat and email use redacted metadata. Full-body forwarding and its separate content policy, routing schedules, digest and escalation, and broader alert types remain pending. Telegram intake uses the webhook mode. Email intake requires a verified provider adapter. IMAP and additional messaging platforms remain pending. Failure, retry, and SMTP acceptance evidence comes from local tests. Live provider and GoIP hardware tests remain pending.

Continue with the deployment, metrics, backup, and capacity work in stage 14. [Stage 14 prompt](../../prompts/14_operations_capacity.md)
