# External API and integration connections

The FastAPI and PostgreSQL backend serves the version-one integration API. Apply the current PostgreSQL migrations. Serve the API over HTTPS. If a proxy terminates TLS, configure the application server to accept scheme information only from that proxy. [OpenAPI](openapi.json)

See the [external API guide](EXTERNAL_DEVELOPER_API_EN.md) and [Bearer contract](openapi-external.json).
They include the independent HTTPS terminal, line capabilities, traffic events and reader examples.

## Service identities

1. Sign in as a portal administrator over HTTPS. Use **Integrations → API tokens** or the routes below.
   List identities with `GET /api/v1/integration-principals`. Read token metadata with `GET /api/v1/integration-principals/{id}/tokens`.
2. Use `POST /api/v1/integration-principals` with a `label` and a list of group IDs in `groups`.
3. Use `POST /api/v1/integration-principals/{id}/tokens` with a list of `scopes` and `duration_seconds`. The maximum lifetime is 90 days.
4. Save the token from this response in the client's secret store. Later responses contain token metadata. An idempotent retry of issuance returns the ID and expiry.
5. Send the token in `Authorization: Bearer <token>`. For portal writes, use the session cookie, `X-CSRF-Token`, and `Idempotency-Key`. For Bearer writes, use `Idempotency-Key`.

Management requests have a [limited replay window](EXTERNAL_DEVELOPER_API_EN.md#submit-a-command).
Keep the original job ID and check the outcome before retrying. Expired login
sessions are removed independently of this window.

Rotate a token with `replace_token` in the issue request. This revokes the specified token in the same transaction. Revoke one token with `POST /api/v1/integration-tokens/{id}/revoke` and an empty JSON object. Use the existing group membership endpoints to change access.

| Scope | Access |
|---|---|
| `inventory.read`, `network.read` | Scoped inventory and network observations |
| `sim.read`, `sim.identifiers.read` | SIM metadata, balance and activity history. The optional identifier scope adds IMSI, ICCID, and phone number to SIM records. |
| `bindings.read`, `bindings.write` | Binding reads, requests, and releases at the expected generation |
| `messages.read`, `messages.body.read`, `messages.addresses.read`, `messages.send` | SMS metadata and attempts, optional text and address access, and outgoing SMS jobs |
| `calls.read`, `calls.numbers.read` | Call history and optional remote number access |
| `monitoring.read` | Scoped device monitoring, registration and hardware history |
| `pcsc.read`, `pcsc.manage`, `pcsc.identify` | Reader status, enrollment and card confirmation |
| `pcsc.exchange` | HTTPS session, exchange and reply. Trusted terminals can [share this token](EXTERNAL_DEVELOPER_API_EN.md#share-one-token-across-trusted-terminals). |
| `ussd.read`, `ussd.body.read`, `ussd.execute` | USSD metadata, optional command and response text, and USSD start, reply and close jobs |
| `remote.open`, `config.read`, `config.backup`, `devices.maintain` | Remote request records and jobs, redacted configurations, backup jobs, and typed reboot jobs |
| `jobs.read`, `jobs.cancel` | Job records, attempts, and cancellation before dispatch |
| `events.read`, `dashboard.read`, `server.read` | Event feed, scoped dashboard projections, and server metadata |
| `ops.metrics.read` | Global operational measurements at `/api/v1/server/metrics` |

Bearer inventory pages use a default page size of 50 and a maximum of 500. Pass the returned `cursor` with the same filters on the next request. A change to group access invalidates the cursor. SMS sender and recipient fields require `messages.addresses.read`. Identifiers and bodies require their separate scopes.

An SMS request selects `line_id` and can also select `sim_id` and `expected_generation`. Supply `valid_until` for a deadline within the next 24 hours. The default is 10 minutes. The response returns HTTP 202 and the job URL in `Location`. Poll the job to see the observed outcome. A duplicate request key and payload returns the same job. A changed payload with the same key returns HTTP 409. The database keeps the idempotency records. The device worker checks the current authority and target before dispatch. A revoked token can stop future dispatch. A device can already have received an earlier request.

The default limits apply per service identity across all its tokens.

| Request class | Requests per minute |
|---|---:|
| Read | 120 |
| SMS | 20 |
| USSD | 10 |
| Maintenance | 10 |
| Remote request | 6 |
| Reader management | 60 |
| Card operation | 2400 |

The API returns rate limit headers on accepted requests and `Retry-After` on HTTP 429. Errors include an English message, a machine code, and a request ID.

## Event feed

Read `GET /api/v1/events` with `events.read`. The optional filters are `group_id` and `event_type`. Save the cursor that the server returns with each page. The server also supplies pages on the `GET /api/v1/events/stream` SSE connection. Reconnect with `Last-Event-ID` or use polling. The server checks access again on each page.

Events start after migration 015. This release keeps event history in PostgreSQL. An event contains its ID, type, timestamps, resource reference, correlation reference, and redacted data. The SMS receive event has an empty `data` object. A caller with `messages.read` and `messages.body.read` can read the original body from `GET /api/v1/inbox/{event_id}` when the event remains in scope.
Migration 128 adds events for native traffic, assignments and PC readers. The group feed works without an outbound bot.

## Forward all incoming SMS to Telegram

Only administrators can configure this connection. Forwarding starts off. Each enabled connection sends the full text of every new incoming SMS and alerts for [incoming GoIP and VoWiFi calls](#incoming-goip-call-alerts). This includes lines without a group. Choose a private chat or a group whose members may read sensitive messages, verification codes and caller numbers. Deleting a message in OpenGoIP leaves the Telegram copy in the chat.

1. Create a bot with [@BotFather](https://t.me/BotFather). Start the bot in the destination chat or add it to the group with permission to send messages.
2. In the HTTPS portal, open **Integrations → Forward SMS to Telegram**. Enter the bot token. For an existing connection, select **Edit**. Leave the token blank to keep it. The eye button shows the saved token for up to 30 seconds. Select the eye again or switch tabs to hide it.
3. For a personal chat, open **Find my chat** and select **Copy command**. Send the entire command to your bot in a private Telegram chat. Select **Check Telegram** within five minutes. The portal fills in **Chat ID** and clears **Topic ID**. A plain `/start` starts the conversation. Only the command with the generated code identifies the chat for this lookup.
4. You can also enter the recipient's numeric **Chat ID** directly. The number in the bot profile identifies the bot itself. For a group, keep the minus sign. For a forum topic, enter its **Topic ID** too.
5. Leave **Enable forwarding** clear and select **Save connection**. Select **Queue test**. Keep the Integrations page open for up to 20 seconds to see the result. Check **Delivery history** and confirm that the test reached the intended chat and topic. The test contains no SMS data.
6. Select **Edit**, enable forwarding, confirm who may receive the messages, and save.
7. To pause delivery, clear **Enable forwarding** and save. Editing a connection suspends its queued deliveries. A send that has already started can still finish.

**Find my chat** accepts one matching private sender. With status monitoring active, OpenGoIP uses the existing reader. Wait for the next poll and check again if necessary. The reader saves the chat ID and a token-specific digest for up to five minutes after the command. It discards forwarded commands. Without a monitor, the portal reads up to 100 pending [Bot API updates](https://core.telegram.org/bots/api#getupdates) without advancing the offset. The response limit is 4 MiB. If a webhook or another program receives updates for the bot, use manual entry. A bot that only forwards SMS does not reply to commands.

OpenGoIP queues a delivery when it saves a new incoming SMS. Messages received before activation or while paused stay in the inbox. Each Telegram message includes a short reference, sender, gateway, line, SIM label when available, receipt time in the server time zone and plain text. Link previews are off. Long messages use numbered parts with the same reference. Each [separate gateway report](SMS_WIRE_PROTOCOL_SPEC_EN.md#repeated-parts-in-receive) gets its own delivery, including a repeated segment with a marker such as `[SMS1 missed]`.

The worker sends each part through the [Telegram Bot API](https://core.telegram.org/bots/api#sendmessage). The worker waits at least one second between sends to the same chat, including sends to different topics. All parts of the earlier event go first. A retry delays later alerts in that chat. Other chats can continue.

The worker resumes at the first unconfirmed part after a rate limit or server error, within a 24-hour delivery window. An ambiguous timeout produces `unknown`. Check the chat before using **Replay notification**, which can duplicate parts that already arrived. If the original SMS is unavailable, the worker suspends delivery. The queue holds a reference to the inbox record.

The native installer starts `opengoip@telegram-forward.service` and provisions `GOIP_INTEGRATION_WRAPPING_KEY` for installations without encrypted integration data. Back up `/etc/opengoip/platform.env` privately. Existing Compose deployments need the same key in the portal and `telegram-forward` services. For a new key, generate 32 random bytes with `openssl rand -hex 32`. Preserve the original key on upgrades. The server encrypts the bot token. Only an explicit administrator request to `POST /api/v1/integrations/{id}/reveal-token` with the current `expected_revision` returns the saved value. The audit entry records the administrator and connection ID. The response has `Cache-Control: no-store`. Permit outbound HTTPS to `api.telegram.org`.

For API setup, use `POST /api/v1/integrations` with `provider` set to `telegram`, `forward_sms` set to `true`, a name, a `bot_token` and a `destination` with string `chat_id` and optional string `thread_id`. To enable via `PATCH /api/v1/integrations/{id}`, supply the current `expected_revision` and set both `enabled` and `confirm_full_sms` to `true`. Only the read-only commands below are available on this connection.

### Incoming GoIP call alerts

All enabled **Forward SMS to Telegram** connections receive alerts automatically. Each connection uses its existing bot, chat and optional topic. No additional setting, token or command reader is necessary. A paused connection receives no new alerts. A group integration that receives only event metadata does not receive caller numbers. The server does not send alerts for earlier calls.

On a GoIP line, the first authenticated `STATE` report with `INCOMING` or `RECORD` with `dir:1` identifies an incoming call. OpenGoIP queues one alert for that [GoIP call history](NATIVE_DEPLOYMENT_EN.md#read-the-goip-call-history) entry. An outgoing call or a report with unknown direction does not trigger an alert. If a later report establishes that the call was incoming, the server queues the alert then.

On a [VoWiFi line with services enabled](VOWIFI_EN.md#incoming-ims-calls), the protected IMS voice `INVITE` starts the alert. The notification identifies the VoWiFi line at receipt and its SIM. It omits a withheld number. A retransmission, a provisional response or a cancellation does not trigger a second alert.

The alert shows the caller number when available, the gateway or IMS source, the line, the confirmed SIM label and the time of the first report in the server time zone. Detailed SMS recipients also receive the network, channel, slot and SIM details when available. The worker reads the latest number from the call entry before it sends the alert. If the gateway has already reported the duration or hangup cause, the alert includes those values. The worker does not wait for hangup or send another alert at hangup. For later reports, open **Calls → Call history**.

Check **Integrations → Delivery history** for delivery results. For a queue failure, check **Device connections** for GoIP or **IMS Log** for VoWiFi. The call stays in the history. A missing call entry suspends delivery. As with SMS, an explicit replay can send a duplicate.

### Integration history

Set **Time zone** and **Retention policy, days** on the server settings page. Telegram uses the time zone for SMS, call alerts, status replies and availability alerts. The daily `prune-device-connections` task removes old integration events, completed deliveries, attempts and expired reply routes in batches. The default retention period is 90 days. An active delivery, recent replay or attempt, valid snapshot, live reply route or retained command reference protects the related event. This cleanup leaves the SMS inbox intact.

If OpenGoIP cannot prepare the encrypted SMS details, it saves the SMS and queues the short format. If the event or a chat delivery cannot enter the queue, administrators see **Telegram queue failed** beside **Received** in the inbox. The message API includes `forward_failed: true` for administrators. Other chats keep their queued deliveries. The server does not retry the failed insertion. Check the listener log for the error.

The gateway acknowledgment confirms storage of the SMS. Check **Integrations** for subsequent delivery results. If the integration key is missing, the worker cannot decrypt the bot token. Restore the original key and check suspended deliveries before you replay them.

### MT SMS, status and offline alerts

Schema 55 keeps existing chats on their original format. To extend a connection, go to **Integrations → Edit**. Select the features you need, check the destination, enable forwarding and confirm the scope. Everyone in the destination can read the replies, including full IMSI, ICCID and IMEI values where reported. Use a chat whose membership you control. The worker runs in `opengoip@telegram-forward.service`. It never uses a Telegram request to send an SMS or operate hardware.

* **Include SIM and network details in MT SMS and call alerts** adds the server receipt time with the configured GMT offset, SMSC, registered operator and MCC/MNC when known, sender, GoIP, channel, slot, MSISDN, IMSI, ICCID and SMS text. This option starts selected for new portal connections. A dash means no reliable value was available. SoftSIM has no physical slot. The encrypted metadata captures the assignment at receipt for up to 24 hours. Deleting the inbox row deletes the snapshot. The visible first page of Inbox and All messages checks for new messages every three seconds while idle.
* **Allow read-only status commands** uses [getUpdates](https://core.telegram.org/bots/api#getupdates) on a dedicated bot. Only one connection can read updates for that bot. An existing webhook or competing reader may trigger a conflict. The worker leaves external webhooks intact. Use a separate bot for the paired reply drafts below.
* **Send offline and recovery alerts** monitors authenticated connections, individual lines, slot availability and confirmed SIM registration. It works without command polling. The first observation establishes the baseline.

The monitor checks the inventory every 10 seconds. It starts a timer when it first observes a loss of service. The timer starts after the applicable connection or registration check reports the loss. It can therefore start later than the actual interruption.

| Monitored service | Continuous loss before alert | Alert | Recovery |
|---|---|---|---|
| GSM registration of the assigned SIM on an online GoIP channel | 3 minutes | **GSM REGISTRATION LOST** | **GSM REGISTRATION RESTORED** |
| GoIP gateway connection | 2 minutes | **GATEWAY OFFLINE** | **GATEWAY RECOVERED** |
| Individual channel on an online GoIP gateway | 2 minutes | **CHANNEL OFFLINE** | **CHANNEL RECOVERED** |
| SIM Bank | 30 seconds | **SIM BANK OFFLINE** | **SIM BANK RECOVERED** |
| SIM Bank slot | 30 seconds | **SIM SLOT OFFLINE** | **SIM SLOT RECOVERED** |

🚨 identifies a loss of service. ✅ identifies recovery. Both messages show the same incident ID, the affected device and the check time in the configured time zone. **Since first loss** starts at the first observation of the outage. It includes the delay before the alert. For an incident that started before the upgrade, this time can be unavailable.

The monitor saves the serving network during confirmed GSM registration. **Last PLMN** shows the network before the loss. **Current PLMN** shows the network after recovery. The alert shows the network once if both the network and its roaming indication are the same. Missing or conflicting network data can give **Unknown**.

**R** beside a PLMN means that a current voice registration report confirmed roaming for that SIM and registration. The monitor saves this indication before the loss. A new registration needs its own confirmation. An absent **R** does not prove that the SIM was on its home network.

**SIM operator** identifies the home network separately. OpenGoIP uses the SIM's MCC and MNC and the local operator directory. If the MNC length is ambiguous, the alert omits the operator. A difference between the two networks does not establish roaming. For example, these lines show a return to the home network after a loss in roaming.

```text
🌐 Last PLMN · 250/02 MegaFon · R
🌐 Current PLMN · 250/01 MTS
💳 SIM operator · 250/01 MTS
```

The alert time is the time of the check that opened the incident. For example, if the monitor first sees a loss of GSM registration at 15:06:00, it can open an incident at 15:09:00 or later. A card reset alone does not start the timer. The gateway must report loss of registration for the confirmed assignment.

The gateway is online if its RADMIN connection or at least one channel is online. A channel can use an authenticated SMS Server or Remote SIM connection. A GSM alert includes **Gateway online**, the channel ID and the SIM reference. If the gateway goes offline, the monitor suppresses channel and GSM alerts. If only a channel goes offline, the monitor suppresses GSM alerts for that channel.

If service returns before the threshold, the bot sends neither message. Separate interruptions do not add up. A change to the registration start time restarts a pending GSM timer. This includes a brief registration between checks. A new assignment of the same SIM starts a new baseline. It cannot inherit the previous timer, network or recovery.

If more than 30 seconds pass between checks, the monitor restarts pending timers at the next observation. An open incident keeps its ID. A gateway recovery alone cannot close a GSM incident. The monitor must also confirm registration of the assigned SIM. Unknown, stale and administratively disabled states do not start incidents. The timers do not delay `/status`, SMS forwarding or incoming call alerts.

The monitor checks the current voice (CS) registration and the authenticated gateway report for the assigned SIM. Conflicting results cannot open or close a GSM incident. If a single LOGIN has no serving operator or independent modem confirmation, the monitor keeps the incident open. It waits for the operator, a current positive voice result from the modem, or a second LOGIN in the same registration interval. Reading the same report twice has no effect. If both reports lack an operator, the alert shows **Current PLMN · Unknown** and identifies the two gateway reports as evidence. The monitor never substitutes the old PLMN or the home SIM operator.

When an SMS or incoming call arrives, the server checks the latest authenticated report for the receiving line. If the gateway has already confirmed registration for the assigned SIM, the server queues any pending GSM recovery first. The SMS or call alone cannot establish registration. A missing or stale report or a failure to queue the recovery does not delay the incoming notification.

| Telegram command | Reply |
|---|---|
| `/status` or `/monitor` | Bank and gateway IDs, names, types, line and slot states, and full ICCID and IMSI for each identified card |
| `/slot 101` | Slot connection, card, bound channel, GSM, identities and home operator |
| `/line 9011301` | Gateway connection, channel connection, GSM registration, operator, cell and LAC, CSQ, binding, identifiers and home operator |
| `/status all` | Details for all slots and lines in numbered messages when needed |
| `/start` or `/help` | Command list |

In `/status`, **Channel ONLINE · GSM NOT REGISTERED** means that the channel is available but the modem has no GSM registration. **Channel OFFLINE · GSM UNKNOWN** means that the monitor cannot confirm registration while the channel is offline.

Use the IDs in `/status`. Device and port numbers come from Remote SIM when configured. Other lines use the SMS or inventory ID. A local card can report its identity without a remote binding. Each slot or line keeps its identifiers on the same row, even in a multipart reply. If a bank reports one identifier, OpenGoIP can supply the other from a matching inventory card in that slot. A dash indicates a missing value. A pending assignment alone does not establish which SIM the gateway sees.

The slot summary marks an IMSI from a [direct USIM read](NATIVE_DEPLOYMENT_EN.md#check-the-current-sim-bank-inventory) with **(USIM)**. A current read takes priority over an older bank value. Use `/slot ID` to check the time of that read. A registered VoWiFi line can also supply the current MSISDN.

For a [physical Multi-IMSI card](PHYSICAL_SIM_TOOLKIT_EN.md), the summary shows the number of distinct observed IMSIs. Use `/slot ID` or the confirmed `/line ID` for the list in order of last observation. These commands do not change the active IMSI.

The registered network comes from current radio observations. The [offline E.212 reference](../THIRD_PARTY_NOTICES.md) supplies display names and unambiguous home network hints. A carrier name alone cannot establish a serving PLMN or a roaming state.

For a private chat, send commands from that Telegram account. For a group, enter the allowed person's numeric **Telegram user ID** separately from the negative chat ID. If configured, use the matching topic. In groups use `/status@YourBot` if needed. The worker ignores forwarded, anonymous, automated, stale and out-of-scope requests. It persists the update offset and queues each authorized reply once. Status replies expire after five minutes and alerts after one hour. Ask for a new report if the old one expires.

The API fields are `detailed_sms`, `monitor_status`, `offline_alerts` and the group-only string `status_user_id`. Include `confirm_monitor: true` in addition to `confirm_full_sms: true` when saving an enabled connection with any of these features. A settings change starts a new monitoring baseline.

## Notification connections

1. As an administrator, open **Integrations → Add connection** over HTTPS.
2. Select Telegram, Email, or HTTPS webhook. Select the group, destination, and events to send. The connection uses the selected group scope.
3. Enter the outbound secret reference. Telegram and Email connections can also accept SMS reply drafts with a separate inbound secret reference.
4. Save the connection. Delivery and inbound replies are off by default. After you set the server-side secrets, edit the connection to enable delivery and select **Queue test**.

The API also accepts `POST /api/v1/integrations`. Omit `principal_id` to authorize the connection in the selected group directly. Existing connections that use a service identity keep that restriction. Available event selections are `job.updated`, `sms.received`, `sms.delivery_state.changed`, `network.roaming.changed`, `network.roaming.policy_blocked`, `balance.*`, and `sim.activity.*`. Include `expected_revision` on `PATCH /api/v1/integrations/{id}`. Partial updates keep omitted values. Supply the full configuration for a provider change.

Set `secret_ref` to a distinct environment variable named `GOIP_INTEGRATION_SECRET_*`. When using intake, set a separate `inbound_ref`. The API returns whether each reference is configured. Store the values outside the repository. Supply the references to the application process and the outbound secret to the worker.

On a native VPS installation, store the variables in `/etc/opengoip/platform.env`. Use the variable name in the portal field. For a one-time check after you queue a test, run `sudo opengoip-admin integration-tick` and refresh **Delivery history**. This command processes one due delivery, which can be an earlier queued notification.

| Provider | Destination and required credential |
|---|---|
| Webhook | A public HTTPS URL. Set a signing key of at least 32 bytes. The transport pins the public DNS result and checks the TLS certificate. |
| Telegram | The exact `chat_id` and, for a topic, `thread_id`, as strings. Set the Bot API token for a bot that has access to that chat or topic. |
| Email | A single `address`. The outbound secret contains a JSON object with `host`, `mode`, `username`, `password`, and the verified technical `from` address. Use `starttls` for port 587 or `tls` for port 465. |

Enable a connection only after its destination is authorized. **Queue test** creates a synthetic test delivery for an enabled connection. The corresponding API route is `POST /api/v1/integrations/{id}/test`. Schedule `python -m goipcontrol integration-tick` separately from device workers. Each invocation processes at most one due delivery. A test remains queued until this worker processes it. Delivery history and replay are available in the portal and at `/api/v1/integration-deliveries`. A replay gets a new delivery ID and uses the original event ID.

### Webhook signatures and delivery results

The HTTP transport has a 10-second socket timeout. Redirect responses stop the delivery. The signing input is the exact request body, preceded by the ASCII bytes `v1\n<timestamp>\n<delivery_id>\n`. Compute HMAC-SHA256 and compare the lowercase hexadecimal result with `X-GoIP-Signature` after its `v1=` prefix.

Use `X-GoIP-Timestamp` as UTC Unix seconds, and select the key with `X-GoIP-Key-ID`. Check the age and deduplicate by `X-GoIP-Event-ID`. `X-GoIP-Delivery-ID` and `X-GoIP-Attempt` identify each delivery and attempt. Automatic retries keep the delivery and event IDs. Update the receiver's trusted keys before you change the configured signing key or key ID.

| Result | Worker action |
|---|---|
| 2xx | Record `acknowledged`. For email, this is SMTP submission acceptance. |
| 429 or 5xx | Retry with jitter and a delay from one second up to one hour. Honor a numeric `Retry-After` within that limit. |
| 401 or 403 | Suspend the delivery and disable outbound delivery for this connection revision. |
| 410 | Record `failed_terminal` and disable outbound delivery for this connection revision. |
| Other HTTP failure | Record `failed_terminal`. |
| Unconfirmed webhook result | Retry with the same event and delivery IDs. |
| Unconfirmed Telegram or SMTP submission | Record `unknown`. Review the provider result before manual replay. |

A delivery normally has a 24-hour retry window. A group notification connection has a maximum of 1000 pending, retrying, or dispatching deliveries. The worker checks the connection revision, event scope, and current group permissions before a delivery attempt. A notification result leaves the source job and SMS delivery state independent.

## Verified inbound SMS replies

Set the process environment variable `GOIP_INTEGRATION_WRAPPING_KEY` to 32 random bytes in hexadecimal. The portal uses AES-GCM to store draft text. Deploy the same key to the application instances that serve intake and confirmations.

Use the Integrations page over HTTPS to get a one-time pairing code for your portal account. For Telegram, enter the numeric Telegram user ID that will redeem the code. Send `/pair <code>` as that user from the configured chat and topic within five minutes. The Bot API must send its configured `X-Telegram-Bot-Api-Secret-Token` header to `/api/v1/inbound/telegram/{id}`. Supply a separate intake secret of at least 24 bytes. The application checks the update ID, sender, chat, and topic.

For email pairing, send `/pair <code>` in plain text from the configured mailbox. A trusted inbound provider adapter must verify the sender and deliver a signed JSON object to `/api/v1/inbound/email/{id}`. Use the provider event ID in `provider_event_id`, a verified envelope address in `envelope_from`, the boolean `verified_sender`, and the MIME message in `raw`. Use `reply_ref` only for a verified recipient alias that matches the configured technical mailbox and contains a GoIP reply reference. Sign the exact JSON request body with HMAC-SHA256 over `v1\n<timestamp>\n<raw_body>`. Send the UTC Unix timestamp in `X-GoIP-Timestamp` and the lower-case hexadecimal signature in `X-GoIP-Inbound-Signature` with prefix `v1=`. The time window is five minutes. Quoted text, attachments, autoresponders, bounces, and the display `From` header cannot authorize an action.

When an inbound SMS has a replyable international sender and a current SIM and device session, notifications can include a one-time reply reference. In Telegram, use `/reply <reference> <text>`. In email, reply to the technical address with the generated alias. Open the draft in the portal, check the original recipient, SIM, line, and text, then select **Create SMS job**. The part count is unknown until the device worker selects an encoding. The draft and preview are valid for up to five minutes. The operator's identity, group, route, SIM, binding, and session are checked at confirmation and again before dispatch. The API requires the confirmation value from the authenticated preview.

This release supports metadata forwarding and SMS reply drafts. Use the portal to see drafts and job results. A Telegram callback from a trusted client can pass the opaque confirmation value. The connector sends notification messages. Webhook responses go to the provider intake client. Live provider enrollment and admission require an authorized deployment.
