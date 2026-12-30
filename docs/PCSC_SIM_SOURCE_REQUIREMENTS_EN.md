# SIM of PC/SC- readers - requirements 0.9

Date: 2026-11-11. Normative supplement to GoIP Control. Status: requirements and interface design; PC/SC adapter, agent and real-world GoIP pairing have not yet been implemented. The prototype code, the database executable circuit and the valid OpenAPI are not modified by this addition.

## 1. Appointment

**PCSC-01.** The Platform must use SIM/USIM/UICC physical sources from two peer-to-peer sources: a full-time SIMbank and a contact PC/SC- reader. One pool can contain both types of cards. The operator selects the card and line gateway through the common binding services, API, schedules and rights. SIMbank is not required for a PC/SC- source.

The reader provides access to the card, and GSM/UMTS/LTE- registration and SMS/USSD performs modem selected gateway.. The PC/SC- reader does not replace the modem. radio. The voice part remains the next phase.

**PCSC-02.** Any PC/SC- reader means an open standard backend without the mandatory binding to the brand and without a closed SDK manufacturer. The operation of a particular filament reader/driver/card/OS/gateway requires verification. The reader must support the contact interface SIM, voltage and transport. The presence of PC/SC- interfaces on the NFC-only device does not make it suitable for contact SIM.. The SIM- mechanical adapter does not add voltage or protocol support.

**PCSC-03.** First target implementation: Windows through WinSCard and Linux through pcsc-lite/pcscd with a suitable reader driver installed. macOS is a subsequent profile with separate acceptance. OS API/Resource Manager/ standard driver is acceptable as system dependencies; the application logic of agent, GoIP bridge and control belongs to our codebase. PHP and the original GoIP server binaries are not used.

## 2. Architecture

```mermaid
flowchart TD
    G["GoIP / Remote SIM"] <--> S["Own SIM server"]
    S <--> B["Staff SIMbank"]
    S <--> A["PC/SC agent"]
    A <--> R["PC/SC- reader and SIM"]
```

**PCSC-04.** Agent runs on a computer with readers. The computer may be in a server or on another network. For remote placement, agent establishes an outbound secure connection to the server; it requires work for NAT without publishing the interface PC/SC to the Internet. The local variant uses the same logical contract, not a separate binding implementation.

**PCSC-05.** Enter the `SimSourceProvider` interface with operations discovery, presence, capabilities, reserve, open, reset, exchange, close and release. Backend `dbl_sim_bank` serves an existing bank protocol, backend `pcsc_reader` serves an agent. A total of controller controls states and fencing; parts payload remain in adapters.

**PCSC-06.** Native GoIP gateway gets the usual for his firmware Remote SIM protocol. Backend PC/SC does not require a change of firmware gateway. The server implements the required bank-side role/conversion, but this compatibility must be proven separately for GST, GHSFVT and GS.. A simple substitution of a virtual Slot ID instead of SIMbank is not considered an implementation of data plane.. Emulation vendor bank registration applies only to expressly described wire profile; the internal PC/SC agent is not required to represent DBL-.

## 3. Key question: SIM stream and APDU

**PCSC-07.** To tolerance PC/SC backend set the granularity native SIM payload: bytes of physical exchange, T=0 TPDU/procedure-byte stream, finished APDU or several variants of mode/firmware. SCardTransmit is not an arbitrary byte UART. Direct copying of every network payload in SCardTransmit is prohibited without a proven command boundary.

**PCSC-08.** If necessary, implement your own `GoIPSimBridge`: command recovery, direction and length analysis, T=0 procedure bytes/NULL bytes, data output and SW1/SW2, reset/ATR/PPS and transport coordination. The implementation must be consistent with the observable role of specific GoIP modem firmware.. PC/SC typically serves the lower levels on the physical reader side; gateway-facing side may require separate simulations.

**PCSC-09.** Store this ATR card and active PC/SC protocol separately from gateway-facing session state. T=0/T=1, PPS, reader negotiation, clock/voltage and support reset are not declared interchangeable. Do not issue gateway synthetic ATR or other protocol without a separate proven profile. ATR is stored as bytes and is not unique to ID cards.

**PCSC-10.** Transmit APDU and response bytes without altering CLA/INS/ channel/data and SW1/SW2. Our agent must not automatically add SELECT, GET RESPONSE, a retry with corrected Le after6Cxx, APDU chaining, or ENVELOPE. The features of the automatic conversion to PC/SC driver/reader must be taken into account by the profile. Semantics not observed in selected stack means non-admission of the appropriate mode, not successful transparent transfer.

**PCSC-11.** You cannot reduce SIM proxy to the list of known reading commands IMSI. Transmit all the supported profile commands gateway, including authentication and, if necessary, SIM Toolkit/logical channel exchanges, while maintaining the status of the card. Diagnostic reading EF or PIN workflow must not interfere with live modem session. Profile limits by APDU/TPDU and extended-length are taken from proven capabilities of the entire chain.

## 4. PC/SC backend

| PC/SC API | Required role backend |
|---|---|
| SCardEstablishContext / ReleaseContext | Lifecycle Resource Manager connection |
| SCardListReaders | Reader/slot discovery; no readers - state of staff |
| SCardGetStatusChange | Presence/hotplug monitoring with final expectations and cancellations |
| SCardConnect | Opening the card; exclusive access during active rental |
| SCardStatus / GetAttrib | ATR, protocol and available attributes |
| SCardReconnect | Explicit reset/recovery; warm and cold modes vary |
| SCardTransmit | Serialized exchange of complete commands of selected protocol |
| SCardDisconnect | Closing with explicitly selected disposition |
| SCardCancel | Cancel suitable blocking expectations; do not promise to cancel APDU already executed |
| SCardControl | Only allowed profile-specific reader functions; not mandatory universal path |

**PCSC-12.** During modem session hold exclusive possession of reader slot/card handle and application lease. Sharing violation return as `busy_external`, without taking the card by force. SCardBeginTransaction does not replace the distributed lease, if necessary, and does not prove the absence of other owners on another server.

**PCSC-13.** Warm reset, power-down/cold reset and logical closure with leave-card are different operations. Return the actual reset kind. If driver does not guarantee the required procedure, capability is marked unknown/unsupported prior to verification; a false successful reset is not allowed. After reset gateway and the physical card must be agreed to start the new SIM session..

**PCSC-14.** Process card absent/removed/reset warning/unpowered, unavailable reader, sharing violation, stop pcscd/Smart Card service, driver freeze and protocol errors. Try to restore Resource Manager and discovery from backoff, without continuing the old card session. One hovered reader does not block the others. OS- calls are isolated by the process if necessary.

**PCSC-15.** Serial slot queue: no more than one exchange in flight. The answers of different cards or generations are not mixed. Between the independent reader slots, parallelism with the agent limits is allowed.

## 5. Entities and migration

Add target entities; this is Project PostgreSQL migrations, not changing the current SQLite bootstrap:

| Essence | Key fields |
|---|---|
| SimSource | id, kind (`dbl_sim_bank`/`pcsc_reader`), location, owner_scope, enabled, profile_id |
| PcscAgent | id, display_name, OS/architecture/version, credential_ref, connection_epoch, last_seen, health |
| PcscReader | id, agent_id, OS reader name, manufacturer/model/serial, available, driver info, identity confidence |
| SimEndpoint | id, source_id, physical/logical slot reference, availability, capabilities, admitted_profile |
| SimInstallation | endpoint_id, sim_id, inserted_at/removed_at, card_epoch, identity observations |
| SimSourceLease | endpoint_id, line_id, binding_id, generation, fence_token, owner_session, deadline |
| SimExchange | exchange_id, generation/epoch, timing/result metadata; raw bytes only in separately authorized diagnosis |

**PCSC-16.** Do not depict USB- reader as physical SIMbank in the database model. The existing bank slot is converted to SimEndpoint with reference to the former Slot. SIM identity and SMS remain independent. Migration must retain the old IDs/ links and ensure backwards compatibility of reading bank slots. UUID source not truncated for native Wire ID; if the profile requires a numerical alias, use explicit collision check mapping.

**PCSC-17.** OS reader name and order enumeration are not guaranteed constants ID. If there is no stable USB serial/slot identity, use a controlled match with confidence and shift detection. Do not re-tether two identical reader models silently after restarting/resetting USB.

**PCSC-18.**ICCID/IMSI may not be known before reading. The card must be determined before the modem is issued, after which a agreed reset or other proven method of clearing the service card context. is required. Do not insert SELECT EF_ICCID/EF_IMSI between APDUs in an active modem session. Extract/insert always creates a new card_epoch, even when ATR. is the same.

## 6. Binding, possession and restoration

**PCSC-19.** For both sources, the invariants are stored: one map/endpoint per active line; one line per card; desired binding, observed binding, card ready and cellular registration are separated. The server does not switch the source transparently during authentication or live SIM session..

Order for PC/SC: reserve endpoint → acquire agent exclusive lease → validate card/profile → agreed reset/ATR → establish gateway SIM session → observed binding → separately observe network registration. The actual order reset and issuance ATR is determined by wire profile, not by the order of the paragraphs of this description.

**PCSC-20.** Any exchange and the control team carry agent connection epoch, card_epoch, binding generation and fence_token. Agent checks the holder and the time limit lease before accessing the card. Late response of the previous card/binding is rejected. After the communication break, lease is not automatically restored: first reconciliation and new epoch; the old buffered APDU is not executed.

**PCSC-21.** Repeat network request with the same exchange_id must not execute APDU. a second time Within a live session, agent stores bounded result cache and returns a saved response. If agent falls after SCardTransmit but before the result is saved/confirmed, outcome is considered unknown; exactly-once cannot be promised after crash and authentication/VERIFY/UPDATE. cannot be automatically replayed. profile-specific recovery is required with the agreed reset of the new session.

**PCSC-22.** Deletion SIM, reader unplug, loss of agent, revocation of access and expiry lease terminate forwarding. Release local handle as far as driver state allows; appropriate gateway session translate to recovery/offline. Return of the card does not mean an automatic continuation of the previous binding.. Transfer to another physical SIM - separate binding operation.

## 7. Agent transport and deadlines

**PCSC-23.** Control plane and SIM data plane use long-lived connection, version negotiation, mutual authentication and encryption. Project transport - versioned binary frames over TLS, with apparent lengths, limits and backpressure; not HTTP round-trip/SQL per byte. Agent does not publish raw PC/SC socket and does not provide public arbitrary APDU endpoint.

The contract shall include `HELLO`, `DESCRIBE`, `INVENTORY`, `WATCH`, `RESERVE`, `OPEN`, `RESET`, `EXCHANGE`, `CLOSE`, `RELEASE`, `HEARTBEAT`, `REVOKE` and typed result/error/events.. The minimum envelope: protocol_version, message_type, request_id, agent_id/session_epoch, endpoint_id, card_epoch, binding_generation, fence_token, remaining_budget_ms; response further contains outcome, timing and binary ATR/APDU payload only for the corresponding type. The total serialization schema must have fixtures before implementation.

**PCSC-24.** All network frames are limited in length; unknown version is not executed. Heartbeat/metadata can be recovered separately from data-plane lease. Between machines do not compare absolute monotonic timestamps: transfer relative budget, account for elapsed time and stock, apply local monotonic clocks. Timeline GoIP modem exchange is inferred from real profiles; arbitrary long timeouts do not make remote PC/SC compatible.

**PCSC-25.** Measure RTT, jitter, SCardTransmit/reset latency, timeout/unknown rate, queue depth and reconnect. The reception must include LAN and the remote target network. If the agreed latency budget is exceeded, output degraded/not_admitted. Cloud Hosting does not declare universally usable for any modem.

## 8. portal and external API

**PCSC-26.** In UI add “Sources SIM”: type, location, agent, reader/slot, card presence, identity confidence, ATR/protocol, binding/lease, busy reason and health. Separate Agent Pages: enrollment, connected/offline, version/capabilities, reader list, revoke, maintenance/drain. In the current choice, SIM display bank slot or PC/SC reader, keeping a single workflow..

**PCSC-27.** At remove/unplug, the user sees a specific cause and story; an empty reader does not mean offline agent. Separately show the detection of the reader, successful reading of the card and checking its operation with the selected GoIP. The reset/release/enable buttons must use the common jobs/scopes.. Raw APDU console in the usual UI, Telegram and email is not added.

The table below gives the original design targets. For implemented routes and permission names,
see the [external API guide](EXTERNAL_DEVELOPER_API_EN.md) and [current contract](openapi-external.json).
The HTTPS terminal uses a separate reader credential. It does not expose a general card command endpoint.

| Method and path under /api/v1 | Appointment |
|---|---|
| GET /sim-sources | General catalogue of sources with filters type/location/group/availability |
| GET /sim-endpoints | Slots of both types, presence/capabilities/lease metadata |
| GET /pcsc-agents | Status and versions of agents within scopes |
| GET /pcsc-readers | Reader inventory and admission results |
| POST /pcsc-agent-enrollments | Create a time-limited disposable enrollment for a trusted host |
| POST /pcsc-agents/{id}/actions | Drain/revoke/ Update of the description of the typed operation |
| POST /sim-endpoints/{id}/actions | Reset/release/probe as jobs from expected epoch/generation |
| POST /bindings | Existing effect of assignment SIM per line; source is allowed by service- layer |

**PCSC-28.** Enter scopes sim_sources.read/manage, pcsc_agents.read/enroll/revoke, sim_endpoints.read/reset and binding permissions; binding requires access to both endpoint and gateway line. Existing applications do not need to know the transport source. For all mutations, idempotency, audit, conflict handling and object scope. Publish events agent/reader/presence/lease/binding in total outbox with the usual shipping policy. Raw APDU/authentication material not included in the event.

**PCSC-29.** PIN/PUK and session authentication not to be recorded in the journal. SIM Secrets Not to be Extracted for proxy. Local checks PIN are not automatically performed; the right to control the source does not equal the right to unlock the card. Public API does not return the current agent credentials/fence tokens.

## 9. Acceptance

| ID | Mandatory scenario |
|---|---|
| PCSC-T01 | Multiple marks contact readers, Windows/Linux, single/multi-slot devices; validate identity and capability without vendor-specific code for base path |
| PCSC-T02 | With a reader but no SIM; card insert/remove; unplug/replug; replacement with another card with the same ATR |
| PCSC-T03 | Exclusive lease, a reader occupied by another application, and competing binding requests: none receives false success. |
| PCSC-T04 | Warm/cold reset and the real ATR; T=0/T=1 in supported combinations only; negotiated protocol and gateway interpretation are agreed |
| PCSC-T05 | Actual gateway payload fixtures → bridge → PC/SC → response; procedure bytes,61xx/9Fxx/6Cxx, SW errors, long responses, and exchange limits. |
| PCSC-T06 | GST, GHSFVT GoIP-1, GS separately: PC/SC SIM → network registration → SMS/USSD. Voice remains phase 2 |
| PCSC-T07 | Switch bank SIM → PC/SC SIM → bank SIM through explicit rebind; old events and APDU rejected |
| PCSC-T08 | Duplicate request ID; loss of response after SCardTransmit; crash/restart agent/server; failure pcscd/Windows service; unknown outcome without replay |
| PCSC-T09 | LAN and Remote Target Network: Delay/jitter/disconnect/backpressure; Successful Registration and recovery within Measured Profile Limits |
| PCSC-T10 | Revoke/drain and expiration lease terminate access; late messages do not revive old possession; restart does not reuse fence |
| PCSC-T11 | Identification ICCID/IMSI to session does not change the working card context; at session there are no hidden diagnostic APDU |
| PCSC-T12 | Migration of existing databases with bank slots saves SIM/history/bindings; rollback/restore and API visibility verified |

**PCSC-30.** Distinguish between levels discovery_verified, card_exchange_verified and gateway_remote_sim_verified. Only the latter allows the operating binding to the verified gateway profile.. A successful ICCID read does not establish complete Remote SIM support. No reader/card/gateway profile should be marked hardware verified by presence PC/SC API.

## 10. Sources and boundaries of normativeness

API facts verified against documentation Microsoft and pcsc-lite; transport, essence, requirements PCSC-01..30 and tests PCSC-T01..12 - own requirements of the project.

- PC/SC Workgroup, specifications and Part 3: https://pcscworkgroup.com/specifications/; https://pcscworkgroup.com/Download/Specifications/pcsc3_v2.01.09.pdf
- WinSCard Connect: https://learn.microsoft.com/en-us/windows/win32/api/winscard/nf-winscard-scardconnectw
- WinSCard Transmit: https://learn.microsoft.com/en-us/windows/win32/api/winscard/nf-winscard-scardtransmit
- WinSCard Reconnect: https://learn.microsoft.com/en-us/windows/win32/api/winscard/nf-winscard-scardreconnect
- WinSCard StatusChange: https://learn.microsoft.com/en-us/windows/win32/api/winscard/nf-winscard-scardgetstatuschangew
- pcsc-lite API: https://pcsclite.apdu.fr/api/group__API.html
- CCID exchange levels and extended APDU limits: https://ccid.apdu.fr/; https://ccid.apdu.fr/ccid_extended_apdu.html

The full specification GoIPSimBridge is not yet closed. The firmware builds used in the study allow us to search for the desired boundaries SIM exchanges, but do not prove the readiness of PC/SC proxy.. This add-on does not create a new firmware gateway, nor does it change the accepted architecture of the central platform.


## Expansion 0.10

Common source interface supplemented by software_sim in SOFTSIM_REQUIREMENTS_EN.md. The requirements of this document for physical readers are retained; software backend does not use SCardTransmit, but shares controller, leases, epochs and gateway-facing bridge..
