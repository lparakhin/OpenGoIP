# Planning for the development of a unified server

portal and the documentation are collected in one project; this is not a reason to include all unconfirmed wire- commands at the same time. Completed modules are integrated under verifiable contracts.

| Phase | Work. | Dependencies | Completion criterion |
|---|---|---|---|
| 0 | Lock the model GoIP/SIM Bank and firmware; get fixtures | Access to test bench | Sanitized tracks and the matrix of possibilities |
| 1 | Inventory/profiles/scopes, edit/archive/import | Operating portal 0.2 | Creation/editing cycle and dry-run import |
| 2 | Jobs/attempts/outbox, worker leases and service health | BD migration | Recovery and failure worker without loss of task |
| 3 | SMS UDP receiver and line sessions | Profiles, inbox schema | Commit-before-ACK and duplicate RECEIVE |
| 4 | SMS sender and DLR/multipart | Persistent attempts | Full hardware SMS acceptance |
| 5 | USSD live worker and UI steps, balance parser | Line locking | Two menu steps, timeout/exit, unknown result |
| 6 | SIM registration read-only | SIM profiles, session store | Online/state/identity without changing the bindings |
| 7 | Binding controller and Remote SIM data plane | Worker fencing, APDU fixtures | Bind/unbind, reset/ATR/APDU, GSM login |
| 8 | SIM TCP/RC4 and reconnect | Verified framing fixtures | Fragmentation/coalescing and restart matrix |
| 9 | RADMIN listener, session leases and web proxy | Access scopes, crypto fixtures | GET/POST/assets and revoke on the real device |
| 10 | Full config backups/diff/apply/read-back | Profiles and secret storage | Backup restored, conflicting revision rejected |
| 11 | Schedules, limits, contacts/batch SMS, webhook delivery | Mainline adapters | Preview, partial results, retries without takes |
| 12 | Operating runtime, backup/restore, load | All previous criteria | Stability test bench and release of the first version |

To select the next file, the developer must see the reason: step 3 closes the real inbox, rather than adding another screen without data. All screens are already available and can connect to new states without changing the overall navigation.

## Evaluation

The previous milestone 15–26 person-weeks was the first operational version SIM/SMS/Remote Web.. Addition portal with full editing, import, scopes, operational control and all workflow extends the benchmark to **20–34 person-weeks of one experienced developer** with regular access to test bench. This is a preliminary engineering assessment, not a promised deadline. The 0.2 code reduces the start-up work, but does not replace hardware integration.

## Release gates

- Real dispatch is prohibited until the profile passes the corresponding hardware acceptance.
- backup cannot be called reconstitutable without restore- tests.
- You cannot declare multiplayer operation complete without scope tests..
- unknown- attempts cannot be removed or queued attempts can be translated into migration.
- All tests of the current project must continue after each stage.
- Voice Relay/SIP/RTP implementations must not block the release of the first phase.


## Clarifications of requirements 0.4

Up to external tolerance: migration framework PostgreSQL and production ASGI, total application services/scopes, then durable jobs/inbox/outbox and device adapters. The frontend to TypeScript/React switch must retain the UI/API scripts that have been tested. PHP/vendor-runtime should not be added at any stage.

After appearance durable SMS/events - P0 notification routing, Telegram and SMTP send; further verified inbound Telegram/email, identity pairing, SMS replies and commands with confirmations. External REST contract, service tokens, signed webhooks/replay and scope tests are implemented on the same services. P1 Slack/Teams/Matrix/WhatsApp are separate connector tolerances. The voice phase remains separate.

The previous range of 20–34 person-weeks does not include the full new integration scope 0.4; it must not be used as a promise of a deadline. The assessment requires baseline devices, load size, depth inbound email and selected P1 channels.


## PC/SC workstream - Supplement 0.9

1. Generalized SimSource/SimEndpoint model and migrations existing bank slots.
2. Windows/Linux agent: discovery/presence, identity, exclusive handle, reset/ATR/exchange and lease/epochs.
3. Reconciliation native GoIP SIM payload boundaries; GoIPSimBridge from fixtures to tolerance hardware.
4. Agent transport, recovery, unknown outcomes and binding controller integration.
5. Portal/API and PCSC-T01..12 for three gateway families.

Do not count step 2 as ready-made support for Remote SIM. Agent/bridge has not yet been implemented.


## SoftSIM workstream 0.10

1. Migrations software profiles/templates, secret store integration and durable auth state.
2. MILENAGE/GSM-MILENAGE with the official vectors, then SIM/USIM card engine with conformance fixtures.
3. Gateway-specific GoIPSimBridge, leases/fencing and replay/crash recovery.
4. SoftSIM portal, write-only credential API and total binding workflow.
5. SSIM-T01..12 and hardware admission GST/GHSFVT/GS.

Main specification: SOFTSIM_REQUIREMENTS_EN.md. Issue of Form engine only is not considered to be a fulfillment.


## Consolidated sheet 0.11

Start with docs/IMPLEMENTATION_MASTER_SPEC_EN.md (of docs/ - IMPLEMENTATION_MASTER_SPEC_EN.md), then NATIVE_SIM_PROTOCOL_SPEC_EN.md and SOFTSIM_CARD_MINIMUM_EN.md. New source-linked refinements: source role/ID and saving digest at relay; encrypted TCP prefix buffering; T=0 stream granularity and Short/Long; own reading of IMSI/ICCID by the bank and sharing of host/modem access to PLMN/LOCI. Reference tools/evidence are in research/GoIP_Implementation_Spec_v0_11.zip complete set. it is a specification and offline codec, not finished live adapters..
