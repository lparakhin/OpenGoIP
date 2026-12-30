# Portal API

The `tools/build_openapi.py` command generates the OpenAPI 3.1 contract. The [full contract](openapi.json) includes the portal operations.
Use the [Bearer contract](openapi-external.json) and [developer guide](EXTERNAL_DEVELOPER_API_EN.md) for external applications.

## Basic address

Local: http://127.0.0.1:8080. The paths start at `/api/v1/`. `/health` – A separate public check of the process portal, not the health of all hardware adapters.

The FastAPI backend also provides `GET /ready`. It returns HTTP 200 when PostgreSQL is reachable and migrations are current. It returns HTTP 503 when the database or schema is unavailable. Use `/openapi.json` for the implemented FastAPI contract.

`GET /api/v1/server/metrics` returns global request, database, job, delivery, and transport measurements. Use a portal administrator or an HTTPS service token with `ops.metrics.read`. [Operations runbook](RUNBOOK_EN.md)

PostgreSQL adds sites, device profiles, SIM sources, administrator-managed group membership, and job attempts. See [Inventory and jobs](INVENTORY_AND_JOBS_EN.md) for group access rules and synthetic job states.

The explicit [RADMIN lab](RADMIN_LAB_EN.md) configuration enables lease issue, inspection, and revocation on the portal. The separate web app uses a one-time grant and a per-session origin.

The [network guide](NETWORK_ROAMING_EN.md) describes the observation, operator registry, policy, summary, CSV, and event endpoints.

`GET /api/v1/bindings/{id}/sim-lab` returns the synthetic controller phase within the binding scope. After dispatch, it includes the manager echo flag and local card and exchange epochs. [SIM controller lab](SIM_CONTROL_LAB_EN.md)

`GET /api/v1/slots/{id}/card` returns scoped synthetic observations for card presence, power, and identification. Current observations include the source epoch and timestamp. [SIMbank lab](SIMBANK_LAB_EN.md)

`GET /api/v1/pcsc-agents` and `GET /api/v1/pcsc-readers` return enrollment and reader metadata in group scope. The [mTLS agent](PCSC_AGENT_LAB_EN.md) connects to a separate broker.
An [HTTPS terminal](EXTERNAL_DEVELOPER_API_EN.md#supply-a-sim-from-a-pc-terminal) uses a dedicated token on the standard HTTPS origin.

SoftSIM metadata is available at `GET /api/v1/software-sims`, `GET /api/v1/software-sims/{id}`, and `GET /api/v1/virtual-card-templates`. The administrator uses HTTPS to create a disabled profile, enable or disable it, and replace write-only credentials at the expected revision. Omit `template` on creation to use the default identifier `usim-aka-v1`. The API still accepts `gsm-milenage-v1`. The `applications` array lists SIM and USIM for both identifiers. The original `template` and `algorithm` fields remain available to older clients. The optional `initial_sqn` sets the USIM watermark for a new card. [SoftSIM lab](SOFTSIM_LAB_EN.md)

`GET /api/v1/sims/summary` returns independent registration, balance, and activity states with filtered counts and pagination. `GET /api/v1/sims/summary/export` returns the filtered CSV. `GET /api/v1/sims/{id}/balances` and `GET /api/v1/sims/{id}/activity` return history. An operator can request a balance query at `POST /api/v1/sims/{id}/balance-queries`. An administrator can publish a profile at `POST /api/v1/balance-profiles` or set an expiring manual override at `POST /api/v1/sims/{id}/balance-override`. [Subscription lab guide](SUBSCRIPTION_ACTIVITY_LAB_EN.md)

`/api/v1/sim-activity-policies` supports policy creation and reading. An administrator can edit, preview at an expected revision, enable, pause, run, or retire a policy. Retirement uses `DELETE` with the `expected_revision` JSON field and keeps the run ledger. Use the CSRF token and idempotency key for writes. `GET /api/v1/sim-activity-runs` returns scoped runs, and `GET /api/v1/subscription/events` returns redacted events. [Machine-readable contract](openapi.json)

Administrators use `/api/v1/free-call-destinations` to read the directory and add free call numbers. For a home entry, supply the official source page. For one number across all visited networks, supply `kind: "roaming"`, `home_plmn`, an international `dial` number, and a `source_note` with the free call conditions. The response identifies this scope with `all_roaming_networks: true`. For a network-specific entry, supply `serving_plmn` in place of `kind` and include `sim_id` if applicable. `source_url` is optional for roaming entries. The server approves a manual entry on creation.

Use `GET /api/v1/free-call-operators` to list operators with saved numbers. Set `view=catalog` to look up an operator. Use `q` to search by name or PLMN. To read one operator's numbers, filter `free-call-destinations` by `home_plmn` and `brand`. An empty `brand` selects the underlying network. The optional `kind` filter accepts `home` or `roaming`.

`GET /api/v1/free-call-destinations/{id}` gives access to the source evidence. `POST /api/v1/free-call-destinations/{id}/approve` approves a welcome SMS candidate. `POST /api/v1/free-call-destinations/{id}/retire` removes a number from selection. Both operations keep the audit record and take an empty JSON object. [Free call directory](FREE_CALL_NUMBERS_EN.md)

`GET /api/v1/dashboards/summary` gives a scoped snapshot. The `metrics`, `topology`, `incidents`, `drilldown`, and `export` routes use the same query service. The `events` stream sends an invalidation notification when scoped network evidence changes. The portal also polls for other source changes and freshness transitions. Layout writes require an expected revision when the layout already exists. A wallboard request adds `X-GoIP-Wallboard` to the authenticated snapshot request. Its separate capability cannot grant permission to a management route. [NOC guide](NOC_SUMMARY_EN.md)

The `countries` rows in `summary` and `topology` contain a nullable country name, `physical` and `software` subscription counts and a `serving` count of current registered GoIP lines. The rows use the same permission scope as the inventory. See [Network geography](NOC_SUMMARY_EN.md#compare-subscription-countries).

The [network matching rules](NETWORK_ROAMING_EN.md#match-the-current-network) apply to registration and policy. In dashboard lines, `roaming_detail.kind` is `plmn` for a numeric comparison or `packet` for a separate packet roaming indication. The detail can be null. In the radio response, `gateway_report.roaming_state` gives the effective state. `creg_stat` retains the modem value when available.

In `summary` and `topology`, each GoIP line has separate `packet_attached` and `pdp_active` flags. A null value means unknown. The responses omit PDP addresses. Use `roaming_badge` with `roaming_domain`, `roaming_source` and `roaming_observed_at` to distinguish a current roaming report from an earlier one. The shorter **Registered** label in the diagram does not change the API status values.

## Entry and change

POST /api/v1/login receives JSON username/password and issues HttpOnly session cookie plus csrf.. GET /api/v1/me returns the current account and CSRF token. POST /api/v1/logout recalls the session.

POST/PATCH requires X-CSRF-Token after login; resource-changing requests also require Idempotency-Key.. The same actor+method/path+key with the same payload returns the previous result, the other payload - 409. Entry and exit do not require Idempotency-Key.

Successful catalogue creation returns 200 from id. Creating hardware action returns 202 from id/job_id, but status remains waiting_adapter. This is saving a task, not executing on a device.

## Collections

GET list/detail: devices, lines, slots, sims, groups, bindings, messages, ussd, remotes, configs, schedules, contacts, templates, webhooks, jobs, audit, users. Users available admin. Text SMS is hidden for viewer; passwords is not returned.

List supports q, offset, limit (up to 500). Filters device_id/line_id/sim_id/direction/kind/status are used when the appropriate field is present. Version 0.2 searches in the selected set on the server. SQL-indexed search for a large park - a revision.

POST create: devices, sims, groups, bindings, messages, ussd, remotes, configs, schedules, contacts, templates, webhooks, users. Exact fields and limitations - in OpenAPI.

POST /{collection}/{id}/actions: devices(enable/disable/reboot/config_backup), sims(enable/disable), users(enable/disable), bindings(release with expected_generation), jobs(cancel before transfer to the adapter, except SIM binding jobs).

PATCH /lines/{id} changes wire_id. PATCH /settings retains portal_name, timezone and retention_days. Retention is not yet in place.

GET /dashboard – counts real databases and a recent audit. GET /server: State portal and configuration. GET /export - directory without users, sessions, SMS body and jobs. it is not a complete backup..

## GoIP SMS deadlines and incoming text

Use `POST /api/v1/messages` with a portal session, the CSRF token and an idempotency key.
Supply `line_id`, `recipient` and `text`. You can also set `ttl_minutes` to an integer from 1 to 1440.
The default is 60 minutes from job creation. The same setting appears under **SMS → Compose SMS → Queue time limit (minutes)**
when you select a GoIP line. VoWiFi uses its own service request.

The deadline applies while the gateway is offline and during the submission handshake.
If the deadline passes before submission, the job and message show `failed`. Read the job reason
with `GET /api/v1/jobs/{id}`. The worker still accepts the result of a command it already sent.
An incomplete multipart submission has an `unknown` outcome. Check the recipient and the part results
before you send another request. A gateway submission result does not confirm delivery.

[Bearer clients](EXTERNAL_DEVELOPER_API_EN.md) use `valid_until` with a default of 10 minutes and a maximum of
24 hours. They cannot set `ttl_minutes`. The server also checks the token, permissions and SIM assignment at dispatch.

An authenticated incoming GoIP SMS with invalid UTF-8 can contain replacement characters (`U+FFFD`).
The connection log shows `sms_text_replaced`. The server saves only the original message body in
a separate database table for diagnosis. The cleanup task removes these bytes after seven days.
The API and logs do not expose the original bytes. The gateway receives an acknowledgement after the transaction commits.

## Roles of the current version

Administrators manage the inventory, users, settings, and integration connections. Operators can view their group's resources and request supported jobs. Viewers can read scoped metadata. The external API also checks the service token's operation and field scopes.

## Targeted extensions API

Future endpoints include device archival, inventory dry-run import, explicit job retry policy, USSD steps, raw configuration backup and apply, service operations, and MFA. [Requirements](REQUIREMENTS_EN.md) · [Portal specification](PORTAL_SPEC_EN.md)

Version API to be matched by migration: do not add a field with other semantics to existing status/desired_state.

## External integrations, requirements 0.4

HTTPS service clients can use scoped Bearer tokens on supported routes. The runtime contract identifies those routes. The integration API also provides an event feed, signed delivery, delivery history, and command previews for verified Telegram and email replies. [Integration guide](INTEGRATIONS_EN.md) · [External API requirements](EXTERNAL_API_REQUIREMENTS_EN.md) · [Messaging and email requirements](MESSAGING_EMAIL_REQUIREMENTS_EN.md)

[Telegram SMS forwarding](INTEGRATIONS_EN.md#forward-all-incoming-sms-to-telegram) has two administrator-only read operations. Use a portal session over HTTPS with CSRF and idempotency headers. Each request checks current permissions. Neither operation stores a response for replay.

* `POST /api/v1/integrations/{id}/reveal-token` takes the current `expected_revision` and returns the saved bot token in `value`. Treat the response as a secret.
* `POST /api/v1/integrations/telegram/find-chat` takes a random 24-digit lowercase hexadecimal `code` and either `bot_token` or both `channel_id` and `expected_revision`. It returns only the private `chat_id` that sent the matching `/start goip_<code>` within five minutes. It rejects missing and ambiguous matches.
