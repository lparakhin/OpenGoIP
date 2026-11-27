> English edition: LANGUAGE_REQUIREMENTS_EN.md applies to all system-generated UI and integration text. Preserve user content, protocol data, and original evidence.

# Messengers and email: SMS, notifications and management

Audit of claims 0.4, 2026-11-11. Targeted functionality of the platform; integrations have not yet been implemented. Connecting other people’s accounts and sending messages in the preparation of requirements are not performed.

## 1. Four independent scenarios

| Script | Direction | The result |
|---|---|---|
| Transfer of incoming SMS | GoIP → durable inbox → routing rule → messenger/email | notification delivery is created; original SMS is stored at inbox |
| Response to SMS | Authorized answer in messenger/email → application service → SMS job → GoIP | New outgoing SMS with SIM/line snapshot; no promise of delivery by one command take |
| Platform developments | Network/SIM/server/job → event/outbox → messenger/email | Notice, digest or escalation as per rule |
| Management | Verified user messenger/email → command policy → job → adapter | The same control of rights, competition and result as portal/API |

CHAT-01. These scenarios must be included separately for integration/destination/actor., “May receive SMS” does not mean “may send SMS”, “may manage SIM” or “may receive full text in group”. The user-generated SMS is never interpreted as management commands..

CHAT-02. The message in Telegram/Slack/WhatsApp or email is a separate channel. This alone does not deliver an SMS to a GSM subscriber. The channel response becomes SMS only after an explicit selection of reply-to-SMS and a validation of policy..

CHAT-03. You need connector interface, the same for send/receive/identity mapping/capabilities/health/revoke.. The official SDK and transport libraries can be used for approved dependencies. GoIP protocol core remains its own. PHP and no original servers are required for connector.

## 2. Priority and supported channels

| Canal | Obligation | Capabilities of the target version | Limitation |
|---|---|---|---|
| Telegram Bot API | P0, mandatory first messenger | SMS/alerts at private chat, configured group/topic; answers and control commands | Access/recipient is linked to bot+user_id+chat_id, not username or a phone number |
| Email | P0 | SMTP notifications, SMS-to-email; intake to IMAP or verified inbound provider; answer email-to-SMS; limited commands | Mailbox and envelope/header identity require separate inspections. From is not enough. |
| Generic outgoing/incoming webhooks | P0, technical basis | Integration with own systems and adapters | Not a full bot of each service. |
| Slack | P1 | Events, slash/actions, answers in threads | Signatures inbound requests and workspace/user/channel mapping on official API [C3] |
| Microsoft Teams | P1 | Events and Teams via selected supported bot/app API | The features, installation and tenant consent are recorded in a separate profile; incoming webhook does not replace interactive bot. |
| Matrix | P1 | Room notifications and teams registered bot | Server/user/room identity and the encryption mode must be described and tested |
| WhatsApp Business Platform | P1, after separate approval capability | Business messages allowed, webhooks and commands within available limits | Official API, current templates/windows/conditions of the provider are checked before implementation; do not promise to send any SMS to any number at will. |
| Other messenger platforms | Expansion | Through documented connector | Unofficial user-session automation and client emulation are not included in the base product. |

P0/P1 is the priority of the first functional domain integrations. This is not the voice phase 2. Define the exact P1 scope as separate connector admission. Do not silently promise it in the first release.

## 3. General model of integration

INT-01. `Integration` stores channel/provider, owner/group scopes, secret_ref, modes inbound/outbound, enabled, health, last_error and version settings. `Destination` stores stable provider identity, scope, content policy, subscriptions and proof of ownership. Credentials is shown only as mask/reference..

INT-02. One owner inbound consumer on bot/mailbox: lease/fencing, cursor/checkpoint in a permanent database. Inbound update is first checked and stored as durable command/event, then confirmed to the provider. The duplicate does not create the second SMS or reboot.. Notification of acceptance does not equal fulfillment.

INT-03. `RoutingRule`: event types, source groups/devices/lines/SIM, sender filters, keyword/regex by separate permission, destination list, body policy, schedule/timezone, severity, quiet hours, throttle, digest window, priority and stop/continue. Regex is executed with a cost limit. Settings have preview on sanitized events and version.

INT-04. By default, all validated rules are executed from dedup to event+destination+render-policy-version.. Stop-processing is valid only on the expressly selected rule chain.. One event in different allowed channels is a separate deliveries with an independent result.

INT-05. Subscription records snapshot recipients, templates and body policy. Before dispatch re-check access and destination validity. A SIM reassignment or recipient revocation must stop sensitive notifications not yet sent.

INT-06. `NotificationDelivery` contains event_id, integration/destination, status, provider_message_id if available, attempts, next_retry, expiry, redaction policy version and error code. notification statuses are not reused as SMS/command status. One channel error does not roll back inbox commit and does not block GoIP ACK..

## 4. SMS → messenger/email

FWD-01. Package RECEIVE is received and deduplified in the total SMS- service. Commit SMS and notification intent/outbox are one transaction. Confirmation GoIP is sent after commit, regardless of availability Telegram/SMTP. Slow provider does not hold UDP handler or SIM/APDU loop.

FWD-02. The message contains the clear name SIM/ lines, sender, received_at, gateway/group, as resolved, text on policy, internal short reference and reference to portal object.. Do not include device passwords, raw transport header, full IMSI/ICCID or open remote URL.

FWD-03. Politicians body: metadata_only, masked, full. Full requires explicit configuration destination and resolution `messages.body.read`; multiuser chat is separately confirmed by the administrator as a valid audience. Rule-creator permissions alone are insufficient. Check the channel recipient scope. Subscriptions to OTP/ bank SMS are not automatically enabled by keyword; general, explicitly configured rules for accessing sensitive content apply.

FWD-04. The source must not activate the markup/reference. Text SMS is shielded for selected parse mode, HTML, Markdown and email; links and attachments are not executed. Long text is broken down by the limit of a particular provider with part index and a total of reference; parts of the notification are not GSM multipart segments.

FWD-05. Multipart of the incoming SMS is collected only with UDH/concatenation metadata confirmed. You can not combine two identical texts only by number and close time. For missing parts, display incomplete. Do not silently truncate the text. RECEIVE does not create a second notification intent..

FWD-06. Dedup producer does not guarantee exactly-once external delivery: timeout after receiving provider creates unknown. If provider does not support safe idempotence, the policy selects a reconcile/-manual retry/-tolerable risk of recurrence. This uncertainty is visible in portal; it is not hidden by the status failed..

FWD-07. Full content snapshots is stored on a separate retention and encrypted according to data policy. Deleting SMS of portal does not guarantee that a copy already sent to email/chat will be deleted; the interface must explain this property when configuring the forwarding. Preview does not send real messages, test uses synthetic text and configured destination.

## 5. Answer messenger/email → SMS

REPLY-01. The answer refers to immutable route reference, which links integration, conversation/topic/thread, the original SMS, original sender, SIM identity epoch and the permitted actor.. You cannot restore the addressee only from the arbitrary text of the quotation or the changeable display name..

REPLY-02. The user sees preview: coma, with which SIM, text, the expected number of GSM parts according to the allowed encoding profile, queue and restrictions. If the number of parts is unknown, the number is unknown, not the exact price/number. Default Confirmation of a new shipment; automatic responses are allowed only under a separate rule of recipient/content/rate constraints.

REPLY-03. permission messages.send, allowed SIM/group and recipient. If necessary, body read/route policy will be checked separately. A transfer of SIM, a change of IMSI epoch, an expiration of reference, or a revoked right renders the old reply route unusable; you cannot send from a card that occupied the previous slot. A valid search for a new line of the same physical SIM is performed controller with revalidation and a new snapshot, not by substituting the old wire ID..

REPLY-04. Incoming update creates one command request. Confirmation creates one SMS job with a steady idempotency key. Repeat callback, IMAP fetch, webhook or client retry returns the existing result. After token, you cannot repeat the action with the old button.

REPLY-05. After sending, show reference and separately sent/delivery state. Alphanumeric sender/short code/: The number does not automatically become replyable; route may be read-only. SMS-to-email no response to sender email is expected: it must be explicitly converted to the given GSM recipient via the permitted route.

## 6. Managing devices from messenger

CMD-01. Main teams: help, status, list, network, balance, inbox metadata, send SMS, USSD session, job status/cancel, line/module/gateway reboot, bind/unbind, remote open/revoke. Availability depends on scope and capability; unreleased capability gives unavailable with cause.

CMD-02. Before activating commands, the user is bound to portal account disposable short-lived pairing flow, started from the already authenticated portal.. Provider numeric user ID is checked on each request, together with integration/tenant/chat context. Username, display name, phone number or group membership is not sufficient permission.

CMD-03. Personal read-only requests are resolved according to policy. Full SMS body/USSD Output to a shared chat requires destination content permission. The command from the group cannot be executed on behalf of the author of the transmitted message; system actor is the actual sender provider update.

CMD-04. The altering action has draft/preview, immutable parameters and a confirmation of the same actor in a limited time. Token disposable, associated with action hash, object revision/generation/epoch, channel identity and expires_at. Repeat checks on confirmation and dispatch. A double click must not create two jobs.

CMD-05. Recommended Policy: Read status/network - no second step SMS send, reboot, bind/unbind – preview+confirm; config apply, paid USSD and server maintenance – transition to portal with increased authentication. This is a systematic policy of targeted implementation, not a request for confirmation during the preparation of documentation.

CMD-06. Prohibited arbitrary SQL/shell/AT, mass execution of unknown command and installation firmware of chat attachment. Supported maintenance actions - typed application operations. Raw diagnostic/AT console, if necessary, is issued as a separate engineering capability and is not included in the bot's general command.

CMD-07. The team response is accepted/job reference, then observed result or timeout/unknown. "Successfully queued" cannot be replaced with "gateway rebooted." Bulk action shows selected objects up to dispatch, and then object-by-object results.

CMD-08. Revocation user/integration, delete bot from chat or shift tenant block new requests, invalidates pending confirmations and close issued sensitive sessions to policy. Jobs already transmitted to the device retains the actual history. Audit actor chain is not lost when the user is deleted.

## 7. Telegram P0

TG-01. Connector working with official Bot API. webhook or long polling are available as alternative modes; one active mode is receiver and checkpoint.. Webhook must check the configured `secret_token` header, and parser must check the correctness bot/update schema. Update deduplexed at integration + update_id. Access to HTTPS endpoint and bot secret is restricted separately from GoIP UDP listeners [C1].

TG-02. Send adapter takes into account current size/frequency limits Bot API and `retry_after`, allows sending only to configured chat/topic. The limit numbers are taken from capability/config, not sutured by the assumption of "always 4096/30." Bot must be added/admitted to the selected location; no dialogue can be promised with an arbitrary person at [C1, C2].

TG-03. callbacks uses opaque server-side reference without IMSI, number, text SMS and action parameters in callback payload. The confirmation button checks actor/chat/expiry. callback does not replace job..

TG-04. For private/group/topic, keep the exact chat_id and thread/topic ID. Privacy settings and group changes are accounted for at setup; a successful test communication is not considered proof of individual access by all prospective members. Full sensitive body in the default group is off. Remote management URL is best sent as a link to portal with re-authorization.

## 8. Email P0

MAIL-01. Shipment is done via configured authenticated SMTP submission with mandatory TLS and certificate verification; a separate provider API adapter. is possible Port/STARTTLS/implicit TLS is set with a profile, without fallback in an open password. IMAP: Separate receiving channel, not dispatch protocol [C4, C5] Secrets/OAuth tokens are stored as secret_ref.

MAIL-02. SMS-to-email forms text/plain and safe text/html, correct MIME/UTF-8, Date, Message-ID and correlation reference. Subject is limited and does not contain full SMS text/IMSI. Sender address: Our verified technical address; you cannot forge From under GSM sender. Subscriber number is placed in the permitted body fields/metadata.

MAIL-03. SMTP accepted means acceptance of submission server; does not guarantee hitting Inbox or reading. If there are DSN/bounce/provider receipts, keep the individual mail delivery observations Bounce does not create a new SMS and does not trigger a control command. Auto-responses/delivery reports marked and excluded from command intake.

MAIL-04. Intake: IMAP with checkpoint `(account, mailbox, UIDVALIDITY, UID)` or authenticated inbound provider webhook with provider event dedup. Message-ID is an additional correlation, not the only proof of uniqueness. At a change of UIDVALIDITY, resync is executed from application dedup without repeating the previous commands [C5]. Reading a letter/flag Seen is not durable processing checkpoint.

MAIL-05. Email-to-SMS uses a one-time unforeseen limit of reply alias/token, tied to route and actor, with expiry. `In-Reply-To`/References is used for navigation, not as a self-authorization. Subject `Re: ...`, display From, SPF/DKIM/DMARC do not in themselves give the right to control specific SIM. Proven binding sender identity + valid disposable route/confirmation is required; for critical operations - portal authorization. Forwarding letters do not transfer rights to another person.

MAIL-06. Parser highlights a new text/plain fragment on documented conservative policies. Quotes, captions, multipart alternatives, HTML and attachments are not interpreted as multiple commands. If you select a new text, it is impossible to send draft to portal without sending it automatically. Header injection, CR/LF at addresses, auto-forward loops and unlimited attachments must be rejected. Shortcuts such as treating the first number in a subject as the phone number are prohibited.

MAIL-07. Basic email management: status/help/job status and creation draft reply-to-SMS. The change of device through email must pass the same preview+confirm, with portal link for confirmation. The option of fully automatic mail-to-SMS is enabled by the administrator only for the expressly specified account/route/sender/recipient and quotas. The arbitrary external email does not become a team.

MAIL-08. Loop protection: correlation lineage, Auto-Submitted/ message type, max hops and prohibition of processing of own outgoing technical addresses. The same event can be sent to multiple channels, but the incoming bounce/notification echo must not give rise to a new event SMS received.. Document exceptions for shared mailboxes and aliases.

## 9. Server Notifications, SIM and Network

ALERT-01. offline/stale, loss SIM, binding mismatch, registration denied/searching timeout, unknown operator/USSD profile, low balance, errors SMS/USSD, queue backlog, adapter failure and backup failure. must be maintained For each alert - severity, condition, delay, recovery condition, dedup key and affected object.

ALERT-02. Use hysteresis/debounce so registration/signal changes do not produce a notification flood. Cell change can be signed separately, but by default it is history event, not critical alert.. The threshold CSQ is not translated into the universal LTE RSRP..

ALERT-03. Quiet hours, timezone, digest and escalation are given by the rule. Criticism can only bypass quiet hours with explicit policies. Associate a recovery message with its incident. Do not create an unrelated new alert. The planned maintenance suppresses the allowed alarms with a visible deadline, does not hide raw observations.

ALERT-04. Error connector is reflected in portal and health; if a backup channel is configured, an independent recursive escalation. protection notification is generated. You cannot indefinitely notify Telegram of a Telegram. that is not working.

## 10. UI integrations and operation

portal needs sections:

- Connections: provider, modes, secret references, health, last success/error, pause/revoke and test at synthetic content.
- Destinations: chat/mailbox/address, scope, proof of ownership and content policy.
- Identity links: portal actor  ⁇  provider identity, permissions and instant recall.
- Routing rules: event/source filters, preview, quiet hours, priority and versioning.
- Templates: secure formatting, allowable placeholders and preview long text.
- Deliveries: event, destination, attempts, provider id, unknown/failure, DLQ and replay.
- Commands: source/actor, preview, pending confirmation, job and the observed result.

Separate audit permissions for channel setup and viewing body. API does not return secrets in these screens. Exported templates/rules must not contain credentials. Backup/restore includes cursors, pending confirmations, outbox and dedup records; expired confirmations after recovery is not activated again.

## 11. Acceptance scenarios

| ID | Verification | Expected output |
|---|---|---|
| INT-T01 | RECEIVE came twice, Telegram unavailable | One inbox SMS and notification intent; GoIP ACK after commit; repeat delivery in turn |
| INT-T02 | Provider received the message, the answer is lost | Unknown/reconcile policy; interface does not promise exactly-once and does not change SMS state |
| INT-T03 | Callback/IMAP letters re-processed | One command request/job; previous result available |
| INT-T04 | An outsider presses someone else's confirm button | No execution; failure and audit without leakage body |
| INT-T05 | SIM shifted between preview and dispatch | Reject the old route/epoch. The replacement SIM sends nothing. |
| INT-T06 | Rights/group changed prior to sensitive notification | Revalidation blocks delivery or applies permission redaction |
| INT-T07 | Email bounce/auto-reply comes in at intake | Does not execute SMS/reboot; loop is terminated |
| INT-T08 | A letter with a forged From and a copied Subject | No authorized team without binding/token/policy. |
| INT-T09 | Long SMS with markup and attached links | Full text allowed is screened and correctly broken; commands are not executed |
| INT-T10 | Device offline during chat reboot | Accepted/job → waiting/failed/unknown in fact, not "rebooted" |
| INT-T11 | Restore applications and repeat webhook/IMAP fetch | Cursor and application dedup do not create repeated physical actions. |
| INT-T12 | Cross-group access through thread, email alias or delivery replay | Alien group data and raw secrets are not available |

## Audited external reference points

- C1: Telegram Bot API, webhook secret_token, update/send/error semantics: https://core.telegram.org/bots/api .
- C2: Telegram Bots FAQ, chat access and restrictions: https://core.telegram.org/bots/faq.
- C3: Slack inbound request verification: https://docs.slack.dev/authentication/verifying-requests-from-slack/ .
- C4: SMTP submission: https://www.rfc-editor.org/rfc/rfc6409.html .
- C5: IMAP identity/checkpoints: https://www.rfc-editor.org/rfc/rfc9051.html .

These are the sources of external transport behavior. Pairing, routing, scopes, reply policy, retries and control actions above are the requirements of our product. Specific provider API and conditions are re-checked at the tolerance of each connector; availability of WhatsApp/Teams or other channels is not declared prior to this verification.


## SIM activity and balances - Supplement 0.15

Add events balance.updated/unparsed/stale/low and sim.activity.due/overdue/deferred/succeeded/failed/unknown/call.cleanup_failed to total routing/outbox policies. Show SIM/provider/line, freshness, last/next due, reason and link portal without keys/raw subscriber body. Viewer/group scopes and content policy are applied prior to delivery. Technical heartbeat is not considered as operator activity. Duplicate incident notification does not create a new balance query/SMS/call; scheduled dispatch only ActivityPolicy controller. The run/pause of messenger option requires the same permissions, policy revision and idempotency as portal.. A once-permitted schedule does not require confirm chats for every tick..
