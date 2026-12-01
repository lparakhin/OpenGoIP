> English edition: LANGUAGE_REQUIREMENTS_EN.md applies to all system-generated UI and integration text. Preserve user content, protocol data, and original evidence.

# SoftSIM: virtual SIM/USIM - requirements 0.10

Date: 2026-11-11. Normative Supplement to GoIP Control, phase 1 without voice. Status: draft requirements. SoftSIM engine, key storage, new screens/API and virtual card connection to real GoIP are not yet implemented. The current OpenAPI and executable database circuitry are not modified by this document.

## 1. Purpose and sources SIM

**SSIM-01.** Add a third backend `software_sim` to a total of SimSourceProvider alongside `dbl_sim_bank` and `pcsc_reader`. The user creates a virtual card at portal, specifies IMSI, Ki/K and OPc, selects card/authentication profile and assigns a card to any compatible line gateway via a common binding service.. SIMbank and a physical PC/SC- reader for SoftSIM are not required. Radio communication, network registration and SMS/USSD performs modem gateway.

**SSIM-02.** Target compatibility covers all investigated gateway families GST, GHSFVT GoIP-1 and GS with a working Remote SIM. You can not limit the choice to one model without a hardware base. portal shows all available gateway, and for unadmitted combinations explains the reason: Remote SIM is absent/off, profile is not checked, incompatible protocol/RAT, occupied line or insufficient rights. A gateway inventory record does not establish that software can supply a remote SIM to that gateway. Before the check, the profile remains not_admitted..

**SSIM-03.** Virtual card parameters must correspond to subscriber's record in the service network/AuC. Creating a profile in our portal does not create a subscriber from the operator. IMSI, Ki and OPc do not guarantee registration without the correct algorithm, card profile and an agreed subscription. Configuration errors SIM interface, authentication and network rejection are displayed separately.

## 2. Section portal

**SSIM-04.** Add a separate item "SoftSIM / Virtual SIM" with catalog, creation, profile card, versions, admission status, line assignment and history. Show SoftSIM as a SIM source in the shared SIM list, not as a fictitious physical slot. Do not change the history of an existing SIM when creating a new virtual identity.

Form of creation:

| Field. | Validation and appointment |
|---|---|
| Title, group, description | The usual metadata with object scopes |
| IMSI | Decimal digit string, up to 15 digits and additional profile restrictions; lead zeros are retained |
| MCC/MNC and MNC length | Derive the MCC from the IMSI. Use the MNC length from the profile or a unique PLMN match. If the length is unknown, omit the optional fourth byte of EF_AD. Profile creation and card authentication can continue. |
| Ki/K | 128 bits, 32 hexadecimal characters for MILENAGE |
| OPc | 128 bits, 32 hexadecimal characters for MILENAGE and GSM-MILENAGE. Label the field OPc. |
| Authentication profile | Mandatory; explicit algorithm/version and GSM/USIM application capabilities |
| Card template | SIM or USIM/UICC, version EF/service/APDU/ATR profile |
| ICCID, SPN and other map fields | Validate format/consistency. Obtain values from an explicit template instead of inventing identifiers silently. |
| SQN policy / initial SQN | USIM AKA: durable state required; expert settings, controlled initialization |
| Gateway / line | You can choose immediately or appoint later; separate binding job |

**SSIM-05.** An administrator can request one saved key per action through the provisioning portal over HTTPS. Audit access without key values. Clear a displayed key when the administrator hides it, submits the form, or closes the editor. Do not include keys in GET responses, HTML, exports, browser storage, analytics, audit records, webhooks, messages, or errors. Do not capture the request body of credential operations. Viewing metadata and managing credentials require separate permissions.

IMSI, ICCID, and MSISDN are inventory metadata. Show them to users who have access to the profile.

**SSIM-06.** Card actions: create, modify metadata, replace credentials with the new version, select card profile, disable/drain, assign/release line, open hardware verification job and archive. A change of IMSI, credentials or card template during an active session requires drain/rebind/reset; you cannot replace them in the middle of authentication.. The screen displays desired/observed binding, card ready and network registered independently.

## 3. Algorithms and state

**SSIM-07.** First target branch - expressly selected MILENAGE for USIM AKA and GSM-MILENAGE for corresponding GSM authentication profile. Do not determine the algorithm by the presence of OPc or length Ki. Legacy COMP128 variants are only valid for individual verified profiles with their own vectors. OPc not to be applied to them. TUAK/ Other algorithms not declared implemented through field OPc. Status of each algorithm: specified/implemented/vector_verified/hardware_verified.

**SSIM-08.** GSM authentication shall issue the selected profile SRES/Kc; USIM AUTHENTICATE: Correct response/status and RES/CK/IK or errors. Implement validation AUTN/MAC, SQN freshness and AUTS resynchronisation in the intended contexts. Do not give a successful answer if MAC, out-of-sync or unknown security context. is incorrect UE/network-specific EPS/5G derivation not automatically transferred to USIM APDU engine. MILENAGE support does not add4G/5G capabilities to a GSM modem.

**SSIM-09.** SQN and the required algorithm-policy state shall be stored permanently and updated atomically. Reset, rebind, process restart and transfer between gateway do not cancel anti-replay state. The modification tool initial SQN/resync policy is a separate administrative workflow; automatic fitting SQN for the sake of a successful login is not allowed. Update state and issue authentication response must be determined and verified at crash boundaries..

**SSIM-10.** Divide durable authentication state and volatile card session: selected file/AID, logical channels, PIN/session security status, pending response, transport state. Repeat native request with the same session/exchange_id returns the saved result in the valid window without repeating state-changing APDU.. After crash/ unknown result, no promise exactly-once: recovery must agree state and start a new session at profile.. The external trace/debug does not contain authentication vectors or session keys.

## 4. Virtual Card and GoIP bridge

**SSIM-11.**SoftSIM - A full card/APDU backend profile required, not just a response to RAND. reset/ATR, matched transport, file system card, SELECT/GET RESPONSE/READ/UPDATE, status and lengths, authentication and required modem commands are required. The unknown command receives the correct error status; you cannot return the universal 9000 to bypass the missing implementation.

**SSIM-12.** B card template define structure MF/DF/ADF, AID and EF, access conditions, sizes/records, service tables and allowable APDU. For the initial set, estimate ICCID, IMSI, AD with MNC length, SST/UST, SPN, PLMN selection/location state, Kc/LOCI and USIM equivalents, SMS/SMSP and MSISDN if requested modem.. The presence and content of each file is inferred from the applicable specification and modem traces; not to declare this preliminary list complete or universally binding. UST/SST must correspond to a valid services. Do not advertise SIM Toolkit, logical channels or EF without implementation.

**SSIM-13.** ATR/PPS/T=0/T=1 and APDU/status conventions are defined as card+gateway profile. The virtual ATR must describe the supported engine, not be copied blindly from someone else's card. GoIPSimBridge processes native framing, lengths procedure bytes/TPDU/APDU boundaries and issuance response. The link with SoftSIM must use the same total bridge contract as PC/SC, but bypass PC/SC Resource Manager as there is no physical reader.

**SSIM-14.** Support check separately for gateway firmware and modem revision: GSM SIM application and USIM application may require different CLA/SELECT/status formats. Provide an admitted GSM-compatible card template for GSM-only devices and the required USIM behavior for3G/4G devices. The vectors algorithm without passing modem startup/APDU sequence is not a proof of compatibility gateway..

## 5. Possession and total binding

**SSIM-15.** One virtual card has no more than one active gateway line and one owner engine state. All sources SIM are part of the common reservation/limit/scheduling. Disable simultaneous active SoftSIM profiles of one subscriber identity within the platform without a separate mode; show conflicts without disclosing other people's data. The presence of a physical card outside the platform cannot be reliably excluded by a local database - do not declare such a guarantee.

**SSIM-16.** Apply lease, fencing token, card/profile epoch, binding generation and engine session epoch. The old worker and the late pack of the old gateway do not change the current map. Credentials/config revision shall be fixed during the session. When transferring the card: release/drain old line → invalidate route → create a new session/reset/ATR → separately wait for registration. The stored data AKA stays with the card, not gateway.

**SSIM-17.** Failover engine must exclude split-brain and recoil SQN/credentials. If lease is lost, the authentication responses is terminated. Backup/restore retain compatible versions card config, credentials refs and auth state; refurbishment of the old snapshot does not include a card up to reconciliation. Migration and mass import do not create additional active copies of the card.

## 6. Key Storage and Data Model

**SSIM-18.** Limit access to Ki/OPc to the authentication engine and the administrator credential operations. Use an encrypted secret store with separate encryption-key management. The product database contains credential_ref/version, not plaintext Ki/OPc. The total hash is not suitable for the key: engine requires a secret for the calculations. HSM/KMS - Target if it supports the desired operation; do not declare arbitrary HSM to support MILENAGE. Consider worker memory, crash dumps, tracing and backup secret material. Standard crypto-primitives to take from trusted libraries; do not write your own AES.

**SSIM-19.** Add SoftwareSimProfile, SoftwareSimCredentialVersion, SoftwareSimAuthState, VirtualCardTemplate/Revision and SoftwareSimSession. SoftwareSimProfile is associated with SIMIdentity and SimEndpoint(kind=software_sim). In the model to store IMSI/ICCID metadata, algorithm/card revisions, credential refs, SQN state version, enabled/admission/owner scopes and audit links. Implement migrations PostgreSQL with bank and PC/SC history saved; do not edit only bootstrap schema.

**SSIM-20.** Plan/preview/import/export must not disclose keys. Use separate TLS-protected write path, scoped authorization and request redaction. for secret input Automation can transmit secret reference supported trusted store or a separate write-only import; public GET does not issue credentials.. In fixtures and examples, only published test vectors/ explicitly synthetic data are allowed. The subscriber keys are not required in UI registration diagnostics.

## 7. External API

Project routes under /api/v1; current openapi.json is not extended until:

| Method and path | Contract |
|---|---|
| GET/POST /software-sims | List metadata / creating a virtual card; create response without secrets |
| GET/PATCH /software-sims/{id} | Metadata and versioned config; optimistic revision check |
| DELETE /software-sims/{id} | Remove the profile from inventory. Retain the authentication history. Check the expected revision. |
| POST /software-sims/{id}/credentials | Write-only new version Ki/OPc or permitted secret reference; operation does not return baseline values |
| POST /software-sims/{id}/credentials/reveal | Return one selected key to a signed-in administrator over HTTPS. Check CSRF and the expected profile revision. Audit access and prohibit response caching. |
| POST /software-sims/{id}/actions | Enable/disable/drain/verify/archive as typed jobs; separate permissions |
| GET /virtual-card-templates | Version templates and hardware admission matrix |
| POST /bindings | Total binding sim_id to line_id; backend allowed by server |

**SSIM-21.** Enter software_sims.read/create/manage, software_sim_credentials.write and the corresponding binding scopes. Access to the line and map is independently verified. Idempotency secret-bearing requests do not store plaintext body; fingerprint is built in a secure manner, is not published and is not a replacement for credential store. Validation errors do not echo back Ki/OPc. Webhooks transmit metadata state changes and job results without RAND/AUTN/RES/Kc/CK/IK/AUTS/raw APDU. Telegram/email receive routine notifications; no secret input and raw authentication console are included in these channels.

## 8. Reception and readiness

**SSIM-22.** Independent algorithm checks are required for official MILENAGE/GSM-MILENAGE vectors, APDU conformance, persistence/crash recovery and hardware integration. Tests of different sources SIM use a common controller and a single compatibility matrix; the new feature does not override the requirements of blockers COMP-P0 and PCSC for the corresponding backend..

| ID | Mandatory inspection |
|---|---|
| SSIM-T01 | Validate identifier and key formats. Check administrator-only credential reveal over HTTPS. Check that metadata, logs, and exports omit secret values. |
| SSIM-T02 | Official vectors MILENAGE f1/f1*/f2/f3/f4/f5/f5* and GSM-MILENAGE; negative and boundary tests |
| SSIM-T03 | SIM/USIM reset/ATR, SELECT/EF/service tables, response lengths/status, UPDATE persistence and unknown commands without false 9000 |
| SSIM-T04 | Unfaithful MAC, old SQN, AUTS/resync, reset/restart without rollback anti-replay state |
| SSIM-T05 | Dup request, crash before/after auth-state commit/response, replay recovery, failover and absence split-brain |
| SSIM-T06 | Two lines/two workers compete for one virtual card; one active binding; late traffic of the previous generation is rejected |
| SSIM-T07 | GST + allowed modem/card template: reset → registration → SMS/USSD; errors network provisioning differ with errors SoftSIM |
| SSIM-T08 | GHSFVT GoIP-1: same full cycle with his GSM/SIM dialect |
| SSIM-T09 | GS legacy: same full cycle with its own framing/modem profile |
| SSIM-T10 | Transfer one SoftSIM between gateway and switch software  ⁇  bank  ⁇  PC/SC over an explicit rebind without loss history/AKA state |
| SSIM-T11 | Credential/config replacement, drain, revoke, backup/restore and migrations without disclosure of keys or inclusion stale state |
| SSIM-T12 | portal/API scopes, alien objects, idempotency without secret bodies, latency/load and a long test bench run |

**SSIM-23.** Admission matrix stores gateway firmware, modem revision, Remote SIM mode, algorithm, card template revision, crypto-vector result and hardware fixture set. The states of declared/vector_verified/card_engine_verified/gateway_verified are different. Only gateway_verified permits the performance of the corresponding combination. Created record SoftSIM by default disabled/not_admitted. For the missing opportunity to clearly show the cause and job status, do not mimic GSM online.

**SSIM-24.** Target stack server is saved: own Python workers/backend and TypeScript/React portal. Implementation card engine/bridge may require a separate optimized worker, but vendor binaries/PHP does not become runtime.. Third-party card emulators sources can only be used as research materials; selected standards and tested test vectors serve as the basis of native application code.

## 9. Standards and boundaries

Base references:3GPP TS 35.206 (MILENAGE), TS 55.205 (GSM-MILENAGE), TS 31.102 (USIM), and ETSI TS 102 221 (UICC-terminal). For GSM SIM add the applicable TS 51.011/historic TS 11.11; for AKA policy TS 33.102; for algorithm tests TS 35.207/35.208. Specific revisions to fix in the implementable card profile: new Release does not mean compatibility with the old GoIP. The requirements SSIM-01..24 and SSIM-T01..12 are design, not standard quotations.

Verified full sources:

- https://www.etsi.org/deliver/etsi_ts/135200_135299/135206/19.00.00_60/ts_135206v190000p.pdf
- https://www.etsi.org/deliver/etsi_ts/155200_155299/155205/19.00.00_60/ts_155205v190000p.pdf
- https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/18.09.00_60/ts_131102v180900p.pdf
- https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/18.00.00_60/ts_102221v180000p.pdf

SoftSIM means software implementation of the map within our platform. Support for GSMA RSP/eSIM download and operator provisioning does not automatically follow from this add-on. The voice subsystem remains phase 2.


## Clarification of source code - 0.11

Detailed minimum and evidence: SOFTSIM_CARD_MINIMUM_EN.md and NATIVE_SIM_PROTOCOL_SPEC_EN.md. Minimum input IMSI/key/algorithm/OPc is not equal to minimum file implementation; pure GSM does not require a fictitious USIM SQN. The bank separately reads IMSI/ICCID, but it is not a complete modem. file set. PLMN/LOCI may be served modem through relay; a straight host parser is not found in the tracks tested. encrypted TCP is now defined as offline buffering algorithm with 14 tests. The previous hardware admission requirements are retained as a final profile check and do not block the development of remanufactured parts.
