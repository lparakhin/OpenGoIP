# OpenGoIP external HTTPS API

Use this API to operate a gateway from an application or to supply a SIM from a PC terminal.
The PC owns the reader. It opens outbound HTTPS connections to the platform.
A gateway gets temporary access to one card through a binding.

Import [openapi-external.json](openapi-external.json) into your client generator.
The same OpenAPI 3.1 file is at `/openapi-external.json` on the server.
The file contains the Bearer operations and their request bodies.
Use the `x-required-scope` value for each operation. The full portal contract also contains browser operations.

## Start with a read-only request

1. Apply the server update through migration 130. Use the existing HTTPS origin.
2. As a portal administrator, open **Integrations → API tokens → New service identity**.
3. Select only the groups for this application. Create the identity. Save its ID.
4. Select `inventory.read`, `network.read`, `bindings.read` and `monitoring.read`. Select the lifetime and **Issue token**.
5. Store the token in a secret manager. The portal shows it once. Give the application access to this secret.

The following shell example expects `OPENGOIP_URL` and `OPENGOIP_TOKEN` from the environment.
Use an origin such as `https://control.example.org`. Keep TLS certificate verification enabled.
Do not enable request tracing. Keep credentials, card data and message bodies out of logs.

```bash
api="$OPENGOIP_URL/api/v1"
get_goip() {
  curl --fail-with-body --silent --show-error --proto '=https' \
    -H "Authorization: Bearer $OPENGOIP_TOKEN" "$api/$1"
}
post_goip() {
  curl --fail-with-body --silent --show-error --proto '=https' \
    -H "Authorization: Bearer $OPENGOIP_TOKEN" \
    -H "Idempotency-Key: $2" -H 'Content-Type: application/json' \
    --data-binary "$3" "$api/$1"
}
get_goip token
get_goip 'devices?limit=10'
get_goip lines
get_goip network/summary
```

`GET /token` returns `principal_id`, `token_id`, `groups`, `scopes` and `expires_at`.
The identity and the token have different IDs. All paths below start after `/api/v1`.
Send one Authorization header per request. Do not send a browser session cookie, a wallboard key or a token in a URL.
The PC token must have only `pcsc.exchange`. Give the management application its own token.

Use **Replace** to issue a token and revoke the old one in one transaction. **Revoke** stops future use.
The maximum lifetime is 90 days. Rotate a reader credential between assignments.
An active HTTPS route requires both the reader token and the token that requested the binding.
Revocation or expiry of either token stops new exchanges on that route.
See [service identity administration](INTEGRATIONS_EN.md#service-identities) for the browser API.

## Select permissions

| Task | Permissions |
|---|---|
| Read devices, groups, sites, profiles, SIM sources, slots and lines | `inventory.read` |
| Check registration, serving networks, home PLMN and roaming | `network.read`. Add `inventory.read` for line inventory. |
| Read device health, uptime and hardware samples | `monitoring.read` |
| Read SIM metadata, balance and activity | `sim.read`. Add `sim.identifiers.read` for SIM record identifiers and the phone number. |
| View or change assignments | `bindings.read`, `bindings.write` |
| Read or send SMS | `messages.read`, `messages.send`. Add `messages.body.read` for text and `messages.addresses.read` for numbers. |
| Read or start USSD and reply to a menu | `ussd.read`, `ussd.execute`. Add `ussd.body.read` for command and response text. |
| Read call records | `calls.read`. Add `calls.numbers.read` for the remote number, cause and number search. |
| Track jobs or cancel a pending operation | `jobs.read`, `jobs.cancel` |
| Read events and dashboards | `events.read`, `dashboard.read` |
| Read server state or global metrics | `server.read`, `ops.metrics.read`. Grant global metrics to trusted operators only. |
| Request maintenance and read configuration | `devices.maintain`, `config.backup`, `config.read`, `remote.open` |
| List readers, enroll a terminal or confirm a card | `pcsc.read`, `pcsc.manage`, `pcsc.identify` |
| Supply a card from the terminal | `pcsc.exchange` alone |

The group check also applies to referenced devices, lines and SIMs. A missing optional field can mean insufficient scope.
Use the internal `id` in a path. Keep PLMNs, phone numbers, ICCIDs and IMSIs as strings.

## Read the current state

| GET path | Result |
|---|---|
| `/groups`, `/sites`, `/devices`, `/device-profiles` | Inventory and assigned profiles |
| `/devices/{id}/capabilities` | Configured profile, model and firmware match, declared capabilities, and per-line Long Command and PC/SC flags |
| `/devices/{id}/monitoring` | Registration, uptime and resource readings. Pass the last `history_version` to avoid a repeated history. |
| `/lines?device_id=ID`, `/slots?device_id=ID` | Line or bank position. The optional fields depend on monitoring, binding and network permissions. |
| `/network/summary`, `/lines/{id}/network` | Current observations and their source. Use domain `CS`, `PS` or `EPS` where available. |
| `/lines/{id}/network/history` | Older reports. Pass `next_before` as `before` on the next page. |
| `/sim-sources`, `/sims`, `/bindings` | Sources, card inventory and the desired and observed assignments |
| `/sims/{id}/operator-resolution`, `/sims/{id}/balances`, `/sims/{id}/activity` | Subscription and serving network, balance history and activity state |
| `/server`, `/server/metrics` | Server schema and operational measurements |
| `/dashboards/summary`, `/dashboards/metrics`, `/dashboards/topology`, `/dashboards/incidents` | Group-specific operations views |

Each inventory collection also has `GET /collection/{id}`. For `pcsc-readers` use the source ID as the path parameter.
A catalog page has `items`, `has_more` and `cursor`. Keep the same filters and the same access when you use a cursor.
The default page has 50 objects. The maximum is 500. Use `from` (inclusive) and `to` (exclusive) on resources with `created_at`.
Include a UTC offset. The OpenAPI file lists the filters for each collection.
Call history and the network summary use `limit` and `offset`. Reader lists use `items` without a cursor.

Show `serving_plmn` next to the operator. Preserve leading zeros.
Check the observed registration separately from the reader connection, binding, GPRS attachment and PDP activation.
An unknown or stale observation does not confirm home service. A missing hardware sample does not mean zero load.
For device monitoring, compare `sample.age_seconds` with the six-minute freshness window.
Check `phase`, `attempted_at` and `next_attempt_at` when polling stops. A `retry` can run
automatically. An `unconfirmed` console sign-in needs an administrator to check the saved
login and resume monitoring from the portal. The Bearer response omits the recovery ID.

## Submit a command

Use UTF-8 JSON. Send a unique `Idempotency-Key` of 1 to 200 characters on each new POST.
For a management retry, use the same service identity, URL, key and body.
A different body with the same key returns 409. Card exchange and reply use the single-use rules below.

The management replay window follows the server's history retention setting
(default 90 days, minimum seven full days). It starts at the first saved response.
Existing entries start their window when migration 135 runs. An outstanding or
uncertain job linked by `job_id` keeps its entry longer. A live HTTPS reader
session also keeps the key that opened its current connection. Once cleanup removes
the entry, the server can accept the same key as a new request. Keep the job ID
and check its outcome before retrying an old request.

HTTP 200 confirms a synchronous result. HTTP 202 includes `job_id`, `status`, `request_id` and a `Location` header.
Read `GET /jobs/{job_id}` and `/jobs/{job_id}/attempts`. A job in `waiting_adapter` still needs an eligible adapter.
A dispatch with an `unknown` result can have changed the device. Check the observed state before another command.
Use `POST /jobs/{id}/actions` with `{"action":"cancel"}` before dispatch if the job supports cancellation.
Use binding actions for SIM assignments.

The examples use placeholders. Replace them with values from the API.
Use a fresh operation key for each new action. These operations can affect a real line and incur charges.

```bash
post_goip bindings bind-001 '{"sim_id":"SIM_ID","line_id":"LINE_ID"}'
get_goip 'bindings?line_id=LINE_ID'
get_goip 'jobs/JOB_ID'
```

For a PC reader, include both epochs as shown below. Wait for `binding_state` to become `bound`.
Read `generation` from the assignment. Supply this value as `expected_generation`.
For SMS and USSD, also specify `sim_id` to reject a changed assignment.
The optional `valid_until` deadline for job creation must be within 24 hours. The default is ten minutes.
The first GoIP USSD command expires five minutes after job creation. An earlier
`valid_until` shortens this interval. If the gateway stays offline, the job fails
without sending the command. An open dialogue uses its own reply deadline.

| POST path | JSON body |
|---|---|
| `/messages` | `{"line_id":"LINE_ID","sim_id":"SIM_ID","expected_generation":1,"recipient":"+12025550123","text":"Test"}` |
| `/ussd` | `{"line_id":"LINE_ID","sim_id":"SIM_ID","expected_generation":1,"command":"*100#","interactive":true}` |
| `/ussd/{id}/actions` | `{"action":"reply","step_id":7,"command":"1"}` or `{"action":"close","step_id":7}` |
| `/bindings/{id}/actions` | `{"action":"release","expected_generation":1}`. Use `discard` only if the assignment has no device activity. |
| `/devices/{id}/actions` | `{"action":"config_backup"}` or `{"action":"reboot"}` |
| `/remotes` | `{"device_id":"DEVICE_ID"}` |

Read `/configs` for redacted configurations and `/remotes` for request state.
The last two POST routes request adapter jobs. They do not grant an interactive administrator session.
The token API accepts no shell commands or arbitrary modem commands.

## Receive SMS, USSD and calls

Use `GET /events?limit=50` without a Telegram connection. The server writes the event in the same transaction as the change.
Save the returned `cursor` after you process a page. Use it again even if `has_more` is false.
Deduplicate by `event_id`. Keep a separate cursor for each combination of `group_id` and `event_type` filters.
After a change to group access, start a new feed and deduplicate earlier events.
Use the history routes for records created before the event migration.

```bash
get_goip 'events?event_type=sms.received&limit=10'
get_goip 'messages?direction=incoming'
get_goip 'ussd'
get_goip 'call-history?direction=incoming&limit=25&offset=0'
curl --fail-with-body --silent --show-error --no-buffer --proto '=https' \
  -H "Authorization: Bearer $OPENGOIP_TOKEN" -H 'Accept: text/event-stream' \
  "$api/events/stream"
```

The SSE stream sends `event: page` with a JSON page. The `id` contains its cursor.
The server sends up to ten pages at five-second intervals. Reconnect with `Last-Event-ID` after processing the page.
Use an HTTP client that can set an Authorization header. An empty page is normal.

| Event | What to fetch |
|---|---|
| `sms.received` | `GET /inbox/{event_id}`. For `resource_type=message`, use `/messages/{resource_id}` for the full authorized record. |
| `sms.delivery_state.changed` | `/messages/{id}`, `/messages/{id}/parts` and `/messages/{id}/attempts`. Submission and delivery have different states. |
| `ussd.updated` | `/ussd/{resource_id}/transcript`. Check `can_act`, `reply_seconds` and the last step. |
| `call.incoming`, `call.updated` | `/call-history/{resource_id}`. Refresh after an update to get the final duration and number when available. |
| `binding.changed`, `job.updated` | Check the assignment or job and its attempts. |
| `pcsc.agent.changed`, `pcsc.reader.changed`, `pcsc.lease.changed` | Check the agent by agent ID or the reader by SIM source ID. |

The server decodes compressed [IMS SMS](VOWIFI_EN.md#incoming-ims-sms) after assembly.
With `messages.body.read`, a message record can include `text_recovered=true`.
In this case, `text` contains the decoded single-part message from the archive.
The original `status` stays `unsupported_encoding`. Reading the archive does not
create a new event or repeat forwarding. The API never returns the raw TPDU.

Use `GET /messages?direction=incoming` to list all authorized MT SMS types,
including [IMS service messages](VOWIFI_EN.md#service-messages-in-the-inbox).
Use the list for `sms_report`, `message_waiting`, `wap_push`, `sim_data` and
`ota_*` entries. These summaries do not generate `sms.received` events.
Card-originated proofs appear in `GET /messages?direction=outgoing`. Check
`status` for submission and `delivery_state` for delivery. Only the USIM can
request a proof. A portal administrator controls OTA permission for the assignment.

An interactive USSD request needs a supported gateway profile. Use the original token and the last `native_id` as `step_id`.
An expired step cannot accept a selection. The history also includes received network notifications.
The call feed contains signaling records and timestamps. It carries no audio. The gateway must send call reports.
Check `disabled_line_ids` in the list. Use `view=unmatched` for isolated closing reports.
For an IMS line, the call history filter is `line_id=wifi:ID`. The maximum page size is 100.

## Supply a SIM from a PC terminal

The reader is local to your application. Only your application calls the PC/SC driver.
Your terminal must give the gateway exclusive use of the card during a lease.
Stop local terminal procedures before you offer the card. Do not select files, send automatic
toolkit responses or reset the card independently while the gateway controls it.

### Share one token across trusted terminals

One `pcsc.exchange` token can serve multiple terminals at the same time.
Use the same `exchange_principal_id` for all their agents. Use one card per terminal.

| Terminal | Exchange identity | Agent ID | Reader ID | SIM source | Target |
|---|---|---|---|---|---|
| A | READER_PRINCIPAL | desk-a | one | SOURCE_A | LINE_A |
| B | READER_PRINCIPAL | desk-b | one | SOURCE_B | LINE_B |

Each agent has one reader. Its local reader ID can be the same on both PCs.
Give each PC a different agent ID, source, SIM and target line. Run one poll loop per row.
A new session for `desk-a` closes only its prior session. Terminal B can keep its lease.
Keep `source_id`, `connection_epoch`, `card_epoch`, the poll sequence and command IDs in each loop.
The server rejects a poll or reply with the other terminal's connection epoch.
If two older sessions already have the same token and epoch, stop both loops. Check the assignments.
Start fresh sessions and identify both cards again.

Anyone with the shared token can start a new session for any agent of that identity in its groups.
Share the token only between trusted PCs. Use separate identities and tokens for independent access.
All clients of one identity share its rate limits. If you revoke or replace a token, all terminals
that use it lose access. To withdraw one PC, revoke its agent. If the PC lost the token,
rotate the shared token for all remaining PCs.

### Prepare each reader

1. As an administrator, create a service identity in the gateway group.
   Issue a token with only `pcsc.exchange`. Store it securely on both PCs.
   Give the operator the **principal ID** as `READER_PRINCIPAL`. Keep the token out of enrollment requests.
2. Use the management token for the requests below. Replace each placeholder with a real value.
   Use `pcsc.manage` for enrollment. Use `pcsc.read`, `pcsc.identify`, `sim.read`, `bindings.write`,
   `bindings.read`, `inventory.read` and `jobs.read` to check and operate the route.
3. Save the `id` from each source response as `SOURCE_A` or `SOURCE_B`. Save the SIM IDs as `SIM_A` and `SIM_B`.
   Each SIM record needs the correct IMSI or ICCID. The platform does not probe an unassigned card to obtain it.

```bash
post_goip sim-sources source-a '{"name":"Terminal A","kind":"pcsc_reader","group_id":"GROUP"}'
post_goip sims card-a '{"label":"Card A","source_id":"SOURCE_A","group_id":"GROUP","imsi":"IMSI_A"}'
post_goip pcsc-agents agent-a '{"agent_id":"desk-a","group_id":"GROUP","exchange_principal_id":"READER_PRINCIPAL"}'
post_goip pcsc-readers reader-a '{"agent_id":"desk-a","reader_id":"one","source_id":"SOURCE_A"}'

post_goip sim-sources source-b '{"name":"Terminal B","kind":"pcsc_reader","group_id":"GROUP"}'
post_goip sims card-b '{"label":"Card B","source_id":"SOURCE_B","group_id":"GROUP","imsi":"IMSI_B"}'
post_goip pcsc-agents agent-b '{"agent_id":"desk-b","group_id":"GROUP","exchange_principal_id":"READER_PRINCIPAL"}'
post_goip pcsc-readers reader-b '{"agent_id":"desk-b","reader_id":"one","source_id":"SOURCE_B"}'
```

### Check the gateway before binding

The gateway uses its existing Remote SIM connection to the server. Only the PC sends a Bearer token.
GoIP-1 GHSFVT 68-2, 68-9, 68-10 and 68-11 OGIP008 and GST1610 70-19 OGIP008 and OGIP009
have the Long Command option. This connection needs no new HTTPS code in the firmware.
The option alone cannot confirm the modem, reader, card protocol or network timing.

```bash
get_goip devices/DEVICE_ID/capabilities
```

Read the entry for your `line_id`. This example shows some fields for the first line of a detected gateway.
The server can test the first binding without a manual hardware profile.

```json
{
  "model": "GoIP",
  "firmware": "GST1610-1.01-70-19-OGIP009",
  "provision_profile": "goip-gst",
  "profile_id": null,
  "pcsc_auto_eligible": true,
  "pcsc_profile_id": null,
  "pcsc_profile_source": null,
  "pcsc_verified_at": null,
  "lines": [
    {"line_id": "LINE_ID", "ordinal": 1, "long_command": true, "pcsc_configured": false, "pcsc_trial_available": true}
  ]
}
```

| `pcsc_configured` | `pcsc_trial_available` | Action |
| --- | --- | --- |
| `true` | `false` | Use the selected profile. Each new binding still needs a fresh SIM report. |
| `false` | `true` | Send the normal binding request once. Keep the PC exchange loop running during the test. |
| `false` | `false` | Check the device report, group, profile selection and line settings. HTTP 409 can indicate a missing prerequisite. |

Use the management token for the capability check and binding. Never give it to the reader loop.
No separate test endpoint, approval request or extra card command is necessary.

1. Wait for a complete authenticated status report. The server must recognize the model, serial number,
   line count and exact firmware. The automatic test supports the gateway releases listed above.
2. Keep the general hardware profile on **Automatic**. Use [Auto-provision](DEVICE_AUTO_PROVISION_EN.md#automatic-gateway-settings)
   to configure Long Command and SMS Server on each gateway line. Check that the gateway has applied
   the profile. No SMS message is sent.
3. [Identify the card and bind the line](#confirm-the-card-and-bind-the-line). Use a known ICCID or a unique IMSI.
   HTTP 202 acknowledges the request. Check `GET /api/v1/jobs/{job_id}` for the result.
4. The server checks the reset and T=0 ATR. It waits for a successful data read and a new authenticated
   gateway report for the assigned SIM. An old report, a reset alone or a cellular login alone cannot pass.
5. On success, read the capabilities again. Expect `pcsc_profile_source: "verified"`, a profile ID,
   a verification time and `pcsc_configured: true` for the line. The reader keeps its lease.
   Check cellular registration separately.

The server stores one test per group, model, line count and firmware version. It keeps the first successful
job reference. It stores no card bytes in the profile. A second terminal can use the same profile.
Each terminal still needs its own reader, card, session and line. A firmware change requires a matching
profile for that version. A SIM bank supplies its own slots and has no PC/SC gateway profile.

| Field | Meaning |
| --- | --- |
| `provision_profile` | The firmware template from the device report. A null value means that no template matches. |
| `profile_id`, `profile_matches`, `evidence_kind`, `capabilities` | General device profile. PC/SC verification does not change modem or messaging permissions. |
| `pcsc_auto_eligible` | The gateway can use automatic verification. Check the two line flags for the actual line. |
| `pcsc_profile_id` | The selected PC/SC profile. Use `GET /api/v1/device-profiles/{id}` for details. |
| `pcsc_profile_source` | `verified` for a successful first binding, `automatic` for one matching hardware test, `manual` for an assigned test, or `null`. |
| `pcsc_verified_at` | Server time of the first successful automatic test with time zone. Otherwise null. |
| `lines[].long_command` | Server line setting. Check the corresponding setting on the gateway. |
| `lines[].sms_configured` | The server has an SMS Server account for this line. |
| `lines[].sms_last_seen` | Last accepted SMS Server registration for the current account, or null. Check the time after a profile change. |

A timeout, a card replacement or loss of the reader lease cannot create a profile. Check the job
and the current binding before another request. Never repeat an uncertain card command.
A conflicting device report blocks automatic access. A successful test for another line cannot
confirm this binding.

For other firmware, an administrator can use **Hardware profile → Add tested profile**.
Enter real hardware test evidence for the exact model and version. Select **Bind a PC/SC terminal via HTTPS**.
This sets `pcsc.t0` and `sim.bind`. If several hardware tests match, select the correct profile explicitly.
A manual selection takes precedence. A test from a different group cannot grant automatic access.

Keep the existing `GOIP_GATEWAY_WRAPPING_KEY` available to the API and the native SIM listener. The HTTPS path supports short
T=0 APDUs on the admitted GoIP path. It does not provide an arbitrary APDU console or an IMS route.

### Run the reference terminal

Use Python 3.12 or later with WinSCard on Windows or pcsc-lite on Linux.
Set `OPENGOIP_URL` and `OPENGOIP_TOKEN` in the PC process. Use the PC token here.
From the repository or the extracted developer package, run this command.

```bash
# On PC A
python -m goipcore.pcsc_https_client --agent desk-a --reader one --name "EXACT READER NAME ON A"

# On PC B, with the same OPENGOIP_TOKEN
python -m goipcore.pcsc_https_client --agent desk-b --reader one --name "EXACT READER NAME ON B"
```

Use `--ca /path/to/ca.pem` for a private certificate authority. Never disable verification.
For an existing terminal emulator, implement `Terminal` in [pcsc_https_client.py](../goipcore/pcsc_https_client.py).
Pass that object to `ReaderClient(transport.post, terminal)`. Use a separate `Transport` and `ReaderClient`
for each reader, even if they share the same token. Keep each client on its own thread.
Do not start a second reader process for the same card.
Supply `presence()` with a state and a change counter, `reset()` with ATR bytes,
`transmit(apdu)` with response bytes including SW1 and SW2, and an idempotent `release()`.
Call `start(agent, reader, platform)`, then `poll()` in a loop and `close()` on exit.
The driver must detect a card replacement even if both cards have the same ATR.

### Implement the HTTPS loop in another language

Use the PC token for all three POST operations. Use one outstanding poll per reader.
The epoch values below are examples. Keep all counters as integers.

1. POST `/pcsc-agents/desk-a/sessions` with a new idempotency key and
   `{"reader_id":"one","os":"windows"}` or use `linux`. Save the returned `connection_epoch`
   and `source_id`. Use the source ID in all reader paths. Use the exact returned epoch.
   Other agents can connect between sessions. The next epoch for this PC can skip numbers.
2. POST `/pcsc-readers/SOURCE_A/exchange`. Set `Idempotency-Key` to `connection_epoch-sequence`,
   for example `7-1`. Start the sequence at 1. Increase it for each poll.
   Start the card epoch at 1. Increase it on insertion, removal, replacement or a state change.
   Valid states are `present`, `empty`, `unavailable` and `needs_approval`.

```json
{"connection_epoch":7,"card_epoch":1,"state":"present","sequence":1,"wait_ms":1000}
```

3. If the lease changes or becomes null, release the previous card handle.
   When `command` is null, poll again. Set `wait_ms` from 0 to 3000. Use a short delay after
   an immediate empty response. A connection is stale after 12 seconds without a poll.
4. Execute each command once, only for the same card and lease. Check the card counter before
   and after each operation. The request expires within four seconds on the server.
   `timeout_ms` gives the remaining time at dispatch. Allow time for both network transfers.

```json
{"lease":42,"command":{"request_id":"REQ1","generation":1,"operation":"reset","timeout_ms":3800}}
```

5. POST `/pcsc-readers/SOURCE_A/reply` with `Idempotency-Key` equal to `request_id`.
   For a reset, return the actual ATR. This example uses a synthetic ATR.

```json
{"connection_epoch":7,"card_epoch":1,"request_id":"REQ1","status":"ok","protocol":"T=0","data":"3b00"}
```

6. For `transmit`, decode `command.data` as hexadecimal. Send the bytes to the same reader handle.
   Return the full response as hex in `data`. Omit `protocol`. A SIM status word is part of the response.
   For a driver failure use `"status":"error"` without `data` or `protocol`.
   Check for `{"accepted":true}` and return to step 2.

Never replay a card command after an uncertain result. On a timeout, lost reply or stale session,
release the handle and stop the loop. Check the binding. Open a new session and identify the card again.
The server stores only encrypted command and response bytes in the transient exchange table.
Never record these bytes in application logs.

### Confirm the card and bind the line

Keep the PC loop running. Use the management token for these requests.
Read the current epochs from the reader. Confirm the physical card before identification.

```bash
get_goip pcsc-readers/SOURCE_A
post_goip pcsc-readers/SOURCE_A/identify identify-a '{"connection_epoch":7,"card_epoch":1,"sim_id":"SIM_A"}'
post_goip bindings bind-a '{"line_id":"LINE_A","sim_id":"SIM_A","connection_epoch":7,"card_epoch":1}'

get_goip pcsc-readers/SOURCE_B
post_goip pcsc-readers/SOURCE_B/identify identify-b '{"connection_epoch":8,"card_epoch":1,"sim_id":"SIM_B"}'
post_goip bindings bind-b '{"line_id":"LINE_B","sim_id":"SIM_B","connection_epoch":8,"card_epoch":1}'
```

Check the job, the reader lease and the binding. A successful reset alone cannot confirm a binding.
Wait for a new gateway report that matches the assigned SIM. Release the binding before local reuse.
A card change cancels identification. A reconnect requires fresh epochs and a new check.
For planned maintenance, POST `{"action":"drain","connection_epoch":7}` to `/pcsc-agents/desk-a/actions`.
Drain blocks new assignments. Use `resume` to allow them again. Use `revoke` to withdraw the agent.

The separate [mTLS agent](PCSC_AGENT_LAB_EN.md) uses a client certificate and a dedicated broker.
It has its own provisioning and wire protocol. The HTTPS client only needs the public HTTPS origin.

## Handle failures and limits

| HTTP status | Client action |
|---|---|
| 400 or 422 | Check headers, required fields and value formats against the contract. |
| 401 | Stop use of the token. Check its lifetime and revocation state. |
| 403 or 404 | Check scopes, group membership and resource IDs. Access checks can hide a resource. |
| 409 | Read current state. Check the key, binding generation, reader epochs and profile. |
| 429 | Reduce the request rate. Follow the retry interval when present. |
| 5xx or a lost connection | Check job state before a management retry. Stop the card session on ambiguity. |

Per-minute limits apply to the service identity. The limits are 120 reads, 20 SMS, 10 USSD,
10 maintenance requests, 6 remote requests, 60 reader management requests and 2400 card operations.
Keep the PC token separate from a dashboard or a message consumer.
