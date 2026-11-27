> The basic document of the previous phase. Target architecture and hardware criteria are maintained; actual status of the updated server/portal is indicated in IMPLEMENTATION_STATUS_EN.md, the overall plan is in DEVELOPMENT_PLAN_EN.md..

# Architecture and invariants

## Modules

The first version is a single server application with isolated adapters and a common database. Individual microservices are not required. Network handlers must not wait for long-term API/database/user webhooks. requests to be executed.

| Module | Responsibility |
|---|---|
| Inventory | Devices, firmware, channels, slots, capability profile |
| SIM adapter | UDP/TCP registration, status, normalization of personnel, Remote SIM forwarding |
| Binding controller | Pair reservation, desired/observed state, shift SIM, recovery |
| SMS adapter | Keep-alive, reception of events, outgoing sessions, delivery reports |
| USSD controller | Dialogue, time-out, exit, balance rules |
| Remote adapter | Reception RADMIN, independent crypto states, limited proxy |
| Configuration | Backup, version diff, application and read-back |
| Jobs/outbox | Continuous assignments, retry policy, confirmations, events |
| API/UI | Roles, sessions, search, actions and status |
| Audit | Who requested action that was sent, that was confirmed |

## Catalogue

Gateway and SIMBank have stable internal UUID and separate wire IDs/aliases. PhysicalLine owns Gateway, Slot owns SIMBank. SIMIdentity: A physical card can be replaced in the same slot. ICCID/IMSI is not required to prove identity before reading. MSISDN may be missing.

The line/slot number is stored separately from the full vendor ID.. Do not build a generic formula ID from a device name: the profile can confirm the formula, but the directory stores an explicit match.

For each observation, store source_adapter, received_at, device_session, confidence and the value. Do not wipe the confirmed value with an empty field keep-alive without an explicit deletion/replacement event.

Capability profile includes: model/firmware, number of lines, SMS transport, ACK code, encoding, max payload, Remote SIM transport, crypto variant and verified commands. The legacy code settings are not declared global capabilities for all devices.

## binding SIM

Save desired_sim_line, observed_sim_line, generation and server_epoch. Planned appointment does not become actual until observation. GSM registration is maintained separately.

Invariants:

- SIM is not a single active line at a time;
- One line uses no more than one active line SIM.
- One altering operation binding is applied to the line.
- The older worker cannot remove the newer binding.
- The restart does not give the old event the right to confirm the new operation.
- Incoming wire report without operation ID is correlated with the current session, operation phase, and observations; local generation does not appear automatically in the device packet.

Operation: reserve → request → observed_binding → verify_SIM_ready → release previous reservation. If the protocol/firmware requires unbind first, apply the intermediate state profile order. In the case of error rollback, it is a new matching action, not an assumption that the physical SIM has already returned.

`goipcore.store` implements only atomic local redundancy and monotonic version; observed-state controller is yet to be written.

## SIM data plane

Do not perform heavy SQL/API- operations in the treatment of each APDU. After checking the registration, store binding and the current session in memory. On shift binding, reset the previous generation's route.

Before sending, check the maximum size, magic, message type, session role and current pair affiliation. Preserve unknown fields. Amendment ID and Policy digest must be in accordance with the approved format of each direction. You cannot automatically recalculate MD5 for all messages: short control messages are in a different format.

UDP, open TCP and encrypted TCP - different transport codecs. For TCP, store persistent receive buffer and comply with backpressure. The split_encrypted_tcp_plaintext codec in the kernel only works with the long layout already decrypted. It does not implement the complete RC4 transport.

## SMS and USSD

Conditions SMS: queued, waiting_line, sending, submitted, sent, delivered, failed, unknown, cancelled. The SendSession core machine covers wire handshake and is not all constant job controller..

Idempotency-Key refers to the request for an application. It does not guarantee exactly-once delivery to the mobile recipient. After losing the final ACK, a send may have a score of unknown; a repeat requires an explicit policy and a separate record of the attempt.

On outgoing attempts to record gateway_id, physical_line_id, SIM snapshot (ICCID/IMSI if known), binding generation, send_id, recipient_id, sms_no and time. After the SIM reshuffle, the old messages must not be transferred to the history of the new map. A single phone number is not a card identity key.

Incoming RECEIVE: authentication → normalized parsing → transaction commit from dedup key → ACK → asynchronous event. A duplicate of the message already saved also receives ACK.. In case of error, the storage ACK is not sent. Secrets from pass/password are not included in event payload.

A decreased counter alone cannot reliably establish a reboot. Epoch assigns session controller to transport reconnect and matched features. If it is impossible to distinguish a repeat from a new event, store the initial observation and note ambiguity.

DELIVER correlate by line, session/era, sms_no and number, not just sms_no. For a long SMS lead child parts, if confirmed by firmware. A synthetic positive test UTF-8 does not prove multipart- compatibility.

USSD: one active session per line. A new command on the menu is executed in the same confirmed session. Do not consider any text message a successful balance; the operator rule has a version, an expected pattern, and a follow-up time. Replenishment is not performed automatically with an uncertain result.

## Remote control

In phase 1, implement RADMIN web- mode. The device initiates an outgoing connection to the platform. The login decoder accepts only the known device IDs; having a name is not a reliable cryptographic identification.

The source service format uses a common key and independent RC4. directions. The incoming state continues after the registration line; it cannot be reset at the beginning of HTTP.. The reverse direction gets its new state. For each new connection, the state devices are independent.

The user access HTTP- ends with the modern HTTPS gateway with the user and role validation. A short-lived remote_session is created, tied to a single device, with idle timeout and audit. Until the rights are successfully verified, a waiting connection of the device cannot be reserved/consumed.

A separate origin is preferred for the web- interface of each device, for example a separate service subdomain with TLS.. This prevents mixing device cookies and reduces the need to rewrite absolute paths.. You need to check the forms, redirects, resource loading and compatibility Host/Origin specific firmware..

Do not open the 38000–40000 range of the original server. to each user directly External access shall be provided through an authorized gateway; the internal ports of the tunnel shall be closed from arbitrary connection. This is a project solution, not a change in the mandatory client protocol.

Remote-session revocation must close both directions, release reserved channel and require a new session. The platform account does not replace the separate password of the device’s built-in web- interface.

## Configuration and recovery

backup and partial patch are different operations. In the configuration, select the allowed profile fields, unknown values to save at round-trip. From diff, eliminate variable counters and mask secrets. Recording the network address/key of the tunnel may break control: save backup and the original recovery path before application.

Restart server: upload catalog and desired state → accept new sessions → tag past observations stale → collect actual state → agree on discrepancies → resume only permitted tasks. Do not repeat the unknown SMS and USSD automatically.

For the first version, one active owner of each wire endpoint. is available. A subsequent HA would require fencing and lease to gateway; one total SQLite volume would not decide the owner's choice.

## Mandatory clarification 0.4

Target stack and independence are set ARCH-01..10 at REQUIREMENTS_EN.md. Add Integration gateway, Identity mapping, Routing/notification service and delivery workers using the same services/jobs/outbox as UI/API. Full contracts EXTERNAL_API_REQUIREMENTS_EN.md and MESSAGING_EMAIL_REQUIREMENTS_EN.md. The current Python/SQLite/JavaScript prototype remains development implementation until controlled migration; support for hardware and channels is confirmed separately.


## PC/SC SIM source - Target extension 0.9

Add SimSourceProvider with backend dbl_sim_bank and pcsc_reader. The latter uses its own agent on Windows (WinSCard) or Linux (pcsc-lite), locally or on another computer. The server saves native GoIP interface and runs profile-specific GoIPSimBridge between gateway SIM stream and PC/SC exchanges.. Detailed contract, state and limitations: PCSC_SIM_SOURCE_REQUIREMENTS_EN.md.

Control-plane jobs and binding are common; data plane without SQL/HTTP round-trip per byte. One exclusive possession at card endpoint; late APDU fence at agent/card/binding epochs. Recovery does not outplay APDU with an unknown outcome. These are requirements, agent/bridge in the current runtime are missing.


## SoftSIM provider 0.10

Total SimSourceProvider gets backend software_sim. Card engine emulates SIM/USIM APDU/files/authentication and stores durable auth state; gateway-facing GoIPSimBridge and binding controller remain common with other sources. PC/SC Resource Manager is not required for a program card. Secret store separated from metadata DB, SQN/credentials version protected against rollback and split-brain. Details: SOFTSIM_REQUIREMENTS_EN.md. Native interface GoIP is retained; tolerance at firmware/modem/card profile.


## Consolidated sheet 0.11

Start with docs/IMPLEMENTATION_MASTER_SPEC_EN.md (of docs/ - IMPLEMENTATION_MASTER_SPEC_EN.md), then NATIVE_SIM_PROTOCOL_SPEC_EN.md and SOFTSIM_CARD_MINIMUM_EN.md. New source-linked refinements: source role/ID and saving digest at relay; encrypted TCP prefix buffering; T=0 stream granularity and Short/Long; own reading of IMSI/ICCID by the bank and sharing of host/modem access to PLMN/LOCI. Reference tools/evidence are in research/GoIP_Implementation_Spec_v0_11.zip complete set. it is a specification and offline codec, not finished live adapters..
