# Reconciliation SMS, SIM and RADMIN: network, operators and USSD

Date: 2026-11-08. Kit audit: 0.3. Purpose - own implementation and convenient single portal. Voice remains phase 2. No gateway was connected: the static analysis, published track, requirements and running local code are separately listed below.

## 1. Reconciliation and significant clarifications

1. SMS PHP – Local goipcron client, not implementation of the entire gateway. protocol `START/DONE` is required by the internal proxy- context; gateway instructions are of a different format.
2. SIM PHP - client xchanged. SQLite/MySQL- The state at UI does not replace the observation of Scheduler and does not prove registration at GSM..
3. RADMIN 1.09 does not have a separate PHP- panel: HTML, HTTP authentication, client list and configuration implemented in ELF `radmsrv`. This should be corrected in any description of the three PHP-portal.
4. SMS 1.30.1 does have a reception of `CELLINFO`, `CGATT`, `BCCH`. This is not a hypothesis based on field names in HTML: `do_record`, parses messages, checks ID/password and updates columns of the same name.
5. There is another channel: the published keepalive GoIP contains additional `CELLINFO` and `CGATT`. Our parser must be able to keep those fields. The `keepalive_sendto` recorded known fields up to `pro`/disable status, but did not contain CELLINFO/CGATT from the keepalive. tail. Therefore, the list of features firmware is wider than the list of fields that the old daemon retains from keepalive..
6. The original USSD automation is already in place. `auto_num.php` specifies a command to receive a number for a hand-selected `prov`, `recharge.php` contains balance/replenishment scenarios and dialog steps. Shift IMSI resets counter `auto_num_c`. `auto_get_num_start_check` triggers the receipt of the number when the conditions are met. This is not an automatic operator definition of IMSI..
7. The field `carrier` of `pro` and the field `device_line.oper` of the message `operator` are observed signatures. None alone establishes numeric MCC/MNC, MVNO, tariff, or the SIM home network.
8. CELLINFO exists; the universal format CELLINFO is not set for all /firmware models. A separate report in the C study is limited to `%64s`, which can crop text in a space. The new implementation retains the full field without repeating this limitation.

## 2. Card UI → handler → device → new portal

The paths below are relative to the original packets recovered and `goip_reverse/results`. Addresses refer only to the investigated assemblies.

| Source interface/field | The proven path | What's really confirmed | New performance |
|---|---|---|---|
| SMS `goip.php`, `goip.htm`: host, signal, GSM | x64 `keepalive_sendto` 00406309 | `req` with signal/gsm_status/pro/IMSI/ICCID fields; alive and time saving | Individual Transport, SIM presence, cellular state, signal; time of each observation |
| SMS tooltip «SIM Info» | `goip.htm` 303–321, SQL `goip.CELLINFO` | It shows IMSI/ICCID/IMEI/carrier/CELLINFO, not a detailed network model. | Network card with raw and normalized value, source and state of confidence |
| SMS individual CELLINFO/CGATT/BCCH | x64 `do_record` 00405965; dispatcher `goip_handleEvent` | `TYPE:seq;id:...;password:...;<key>:<value>`, device inspection, SQL, `TYPE seq OK` | Three types of observations, commit-before-ACK and dedup, receiver |
| SMS extended keepalive | External published track [S1]; its parse_event | CELLINFO may contain nested `:` and spaces, CGATT - Y | Same ingest pipeline, but separate source; do not lose packet tail |
| SMS `state.php` | PHP lines 25–53: START, then `cmd id [value] password`; DONE | `GSM`, restart/module control and other commands are proxized; the exact result firmware must be checked. | Typed read/maintenance jobs, instead of arbitrary GET cmd; result statuses |
| SMS `state.php` BCCH / set_base_cell | HTML shows the list and suggests cell fixation | The presence of UI/ command does not prove the supported band/ARFCN/ format of the answer. | View BCCH separately; change cell selection - separate capability and hardware tolerance |
| SMS `provider.php`, `auto_num.php` | Table prov; `auto_num_ussd`, num_prefix/num_postfix | Manual assignment prov and string templates | Version Operator / Subscription / USSD profiles |
| SMS `ussd.php`, `ussdinfo.php` | Formation USSD/USSDEXIT, processing USSD/USSDERROR, journal | Session and result exist separately from number and balance | Dialogue with line owner, steps, timeout and history; unconfirmed timeout - unknown |
| SMS `recharge.php` | Fields auto_ussd_step2..4, bal_delay, balance matching, recharge | The old server script is more complicated than a single balance request. | Divide read balance, phone number, packages and paid transactions. Decimal and separate parser |
| SIM `api.php` get lines | SELECT line_name,csq,oper,line_status,gsm_status,call_state | Some transport/GSM/call signs have already been shared. | Unified line, without copying numerical statuses to the universal enum |
| SIM `device_line.php`, `all_device_line.php` | Scheduler `handle_module_log` 0805a7b6 → send_sys_state → xchanged `handle_bottom_msg` 0804d2bb | Authenticated payload at0x20; xchanged recognizes CSQ/operator and writes csq/oper. | Save source event and link to binding generation; operator text separate from PLMN |
| SIM binding | `api.php` / sqlsend → xchanged → Scheduler DEV_BINDING 50; report manager 10 | The team's echo does not equal the actual binding | desired, observed, pending, mismatch and separate registration |
| SIM IMSI/ICCID | Separate device communications 74/76/77 and manager updates | Identities are available in certain directions of the protocol | History Identity snapshot when transferring SIM/ shift IMSI; IMSI never PK SIM |
| RADMIN list/search/links | `create_http_server` 0804a53d → `show_radmclient_list` 0804a748 | Built-in HTTP, findcli/type/refer, RADMIN/TELNET links, configuration cfg/write, deletion del | Unified directory and session broker, access to the device by role and TTL |
| RADMIN | `radmsrv_conn_callback` 0804beda, `radmcli_accept_callback` 0804c277, `do_forward` 08049c98 | RADMIN/RLOGIN/TELNET, ID, continuous RC4 state for each direction | Own transport adapter; tunnel status separate from availability of UI/ operation success |

`GSM` at state.php - status request, not proven universal AT passthrough. `CELLINFO`/`CGATT`/`BCCH` above – Incoming report names: commands with the same name should not be automatically sent. Manager opcode 71 DEV_NETCHECK and device opcode 71 module log are different protocols.

The manual has a terminological inaccuracy: "GPRS Login" is described in AT+CREG.. This cannot be interpreted as CS- and PS- registration: the new model has separate domains. Similarly, the signature “BTS ID” does not make one Cell ID a global site identifier.

## 3. Definition of operator: three independent results

Keep it separate:

| The result | Entrance | Limitation |
|---|---|---|
| Home PLMN current IMSI | IMSI + confirmed length MNC or full current registry for MCC | Does not mean retail brand or tariff |
| Subscription provider / MVNO/brand | Contract/inventory; audited rules IMSI prefix, ICCID issuer/range, SPN, GID1/GID2 if available | shared IMSI has several brands; ICCID issuer not always the seller |
| Serving PLMN | Number PLMN from the device; timestamp and RAT/domain | Line carrier - Signature, not a replacement for a numerical code |

E.212 gives MCC of three digits, MNC of two or three; a maximum of IMSI to 15 digits [S2]. Store the strings by keeping the leading zeros. `00101` and `001001` are different. Do not unconditionally select the first5digits or the longest matching prefix.

Proposed procedure for determining Home PLMN:

1. Verify that it is IMSI, not IMSI placeholder/NAI; an unknown value does not overwrite the last known identity.
2. If a correctly read EF_AD is available, use MNC length with USIM Service Table. in mind. In TS 31.102 18.8.0 of EF_AD byte 4 low nibble, the values of 2/3 refer to IMSI when service 130 is absent; with service 130 available, another identity branch is used, EF_AD contains 0 [S3]. 0/F cannot be interpreted as 2. There is no implementation of SIM- files: IMSI/ICCID messages found are not equal to access to all EF. files.
3. Check both possible lengths using version PLMN registry.. Unambiguousness on the incomplete list - candidate. Intersection of two options - ambiguous. Clearly store the source and date of the directory.
4. MVNO resolver is performed separately. Several suitable rules of equal priority give conflict, not a random first result. Manual confirmation has an author, a deadline and a history; the new SIM/IMSI requires a recheck.
5. Home PLMN, PLMN profile issuance, brand name, serving PLMN and carrier label have separate fields. For multi-IMSI, one physical card may have a sequence of identity epochs..

Target registry: recording `mcc,mnc,mnc_length,allocation_name,status,valid_from,valid_to,source_url,retrieved_at,content_hash`. The application must not depend on an external site whenever you open the card. ITU and regulators are primary sources; public community datasets is a license and conflict supplement. In this revision, the world reference book is not imported and the accuracy of world autodetermination is not declared.

Roaming: show reported registration status, Home/Serving PLMN comparison, and commercial conditions separately. A PLMN mismatch does not determine cost; a match does not replace network status. If serving PLMN is unknown, display "Not established", not "Home network". Do not compare observations from different SIM epochs.

## 4. Automatic USSD: Selection and Execution Mechanism

The user selects the goal "Balance", "My number", "Remainders of packages". The system selects the subscription profile and explains the result: brand confirmed, method of determining, type of payment, command, source, date of verification, working conditions and support gateway. The team is selected by subscription of the home operator, not by the operator of the network visited.

Profile key: `operator_id, purpose, country/market, brand/MVNO rule, billing/prepaid/postpaid, tariff selector, language, roaming policy, gateway capability`. In profile, store `command`, encoding, dialogue steps, response parser version, risk, timeout, retry policy, cooldown, source, verified_at/review_after and state admitted. No criterion means wildcard: is not explicitly written any/unknown..

`catalogs/ussd_seed.json` includes only three initial examples, cross-checked from the pages of the operators themselves:

| Confirmed subscription | Purpose | Team team. | Source |
|---|---|---|---|
| MTS Russia | Balance | `*100#` | [S6] |
| Beeline Russia, prepayment | Balance | `*102#` | [S7] |
| Beeline Russia, post-payment | Balance | `*110*321#` | [S7] |

It is not a worldwide catalogue and is not a link of any IMSI home network to a given brand. Auto-run is off; initial profiles are limited to the home network. The 90 day review period is project policy, not operator promise. Profiles for other markets are added in the same way; region and subscription type are required if the team depends on them.

Controller shall perform the following sequence:

1. Get fresh snapshot SIM + IMSI epoch + binding generation + line. Verify that actual binding matches target, the line is registered and not occupied by another USSD/ service.
2. Choose exactly one relevant profile. At ambiguous/unknown, show the options and the reason; do not try all the commands in a circle. The required manual confirmation is usually saved by subscription.
3. Take exclusive lock lines. Before actually sending, recheck epoch/generation: while waiting, queue SIM could move.
4. Create attempt and send USSD through an approved device profile. The background requires a permissioned read- operation, an authorized profile and a schedule policy. The word balance does not guarantee that any code will not have side effects.
5. Save raw response separately from parser. In multi-step dialogue, allow only the stipulated transitions; the arbitrary answer "1" is not a universal extension.
6. If the outcome is unknown, do not perform a blind repetition or the next step. Delete lock after the adjournment/forced closure of the session and fix the reason. The dead key includes SIM epoch, purpose, profile version and a start window; request id takes into account the restart of the device.
7. Balance stored as Decimal-string + currency + observed_at, package - quantity + unit + expiry. Do not search for the first number in the answer: there may be a number, date and several sums of money. If parser is not sure, show raw and parse_unknown..

Balance schedule: For example, after a confirmed registration and then every 6 hours, a customizable policy, not a constant frequent scan. The SIM shift cancels the waiting tasks of the old epoch. paid/recharge scripts out of background read policy. cannot be run Error counter, pause, last successful query, and next attempt time visible at portal.

## 5. What network information to collect

### Levels of accessibility

| Level. | Fields/mechanism | Current conclusion |
|---|---|---|
| A: confirmed by SMS servers | signal, gsm_status, carrier/pro, IMSI, ICCID, separate CELLINFO/CGATT/BCCH | You can implement receiver in the restored format; the actual set depends on firmware |
| B: published track | CELLINFO/CGATT in extended req | Support parser; own hardware check still needed |
| C: web gateway | By management: Cell ID, LAC, Carrier, RSSI, module model/firmware [local manual, section GSM] | remote tunnel can be opened UI; automatic collection requires a separate firmware HTTP adapter |
| D: modem diagnostics | Number PLMN, registration domains, extended radio metrics | AT/diagnostic transport is required; RADMIN does not automatically appear |
| E: Outside device data | allocation operator name, proposed cell geolocation | Separate enrichment with its source; not a fact reported by gateway |

TS 27.007 [S4] - the source for the diagnostic adapters: `COPS` informs the selected operator; `CREG`, `CGREG`, `CEREG`, `C5GREG` are different domains of registration. `CGATT` — packet attachment. Statuses and additional fields are saved within the respective domain and command version. `CSQ` does not replace RSRP/RSRQ/SINR. The presence of a command in the standard does not confirm its support for a specific gateway..

### Target model of observation

Mandatory shell: `observation_id, device_id, line_id, wire_id, boot/session_id, sim_id, identity_epoch, binding_generation, source, profile_id/version, received_at, device_observed_at?, sequence?, authentication_state, parse_status, raw_ref, raw_hash`. `received_at` is time server; no clock is given for the measurement time.

| Group | Target API fields | Rule. |
|---|---|---|
| Registration | domain, raw_status, normalized_state, reject_cause + cause_domain, access_technology_raw | Keep unknown enum; REGISTERED/LOGIN does not prove that SMS/data is available. |
| Operator. | home_plmn, subscription_operator, serving_plmn, serving_operator_text, reported_roaming | Each with its own provenance; the empty/old field is not a current fact. |
| GSM | LAC, CI, ARFCN/BCCH, BSIC, timing advance | CI to be stored with the network and LAC; not to declare one CI unique BTS |
| UMTS | LAC, U-CID, UARFCN, PSC, RSCP, Ec/No | Do not mix local C-ID and full U-CID; split only on a known profile |
| LTE | TAC, ECI, EARFCN, PCI, band, bandwidth, RSRP/RSRQ/RSSI/SINR | Do not count ECI/PCI from one another; do not fix the general circuit eNB/sector for all devices |
| NR, future capability | TAC, NCI, NR-ARFCN, PCI, SA/NSA role, RSRP/RSRQ/SINR | NSA anchor and NR secondary cell: different observations; do not require these fields of GSM GoIP |
| Package services | attached, PDP/context state, APN, IP, DNS, data counters, if available | CGATT=Y does not prove active context or Internet reachability |
| Neighbors. | role, RAT, channel, physical id, measured metrics, optional full identity | BCCH does not guarantee that the Cell ID of each neighboring cell is known. |
| Opportunities | supported, unsupported, unverified, temporarily_unavailable | “No support” is different from “No current measurement” |

For a validator of a conventional GSM CI, 16 bits are used, a total of UMTS Cell Identity - 28 [S8]. ECI - 28 bits, NCI - 36 [S5]. In JSON, identifiers are issued by decimal- lines and hex- lines; do not trim NR to uint32. TAC type from RAT/ sources. Global key build RAT, PLMN and full cell identity, and for GSM add LAC. Without serving PLMN, leave the local key incomplete; do not substitute Home PLMN.

For GSM- profile `LAC:001A,CELL ID:00AB`, the values hex give LAC 26 and CI 171. This is a synthetic example. Line `CELL ID:1234` cannot be declared decimal or hex. independently of firmware. In module `network.py` hex-, normalization is only enabled by explicit profile `goip-gsm-cellinfo-hex-v1`; this profile is candidate. so far. BCCH is preserved without speculation. For RSSI, the extreme CSQ 0/31 is shown as the range limits, 99 is unknown.

Vendor diagnostic extension is selected at module model + module firmware + gateway firmware. For example, Quectel QENG exists for individual series [S9], but the order of the fields depends on the model. First, you need a proven ability to deliver AT to modem; then fixtures of this particular profile. Teams from other vendors should not be rummaged on the device automatically.

## 6. portal: How to make the source panels more convenient

### Line card

Top band: gateway/line, transport age, SIM/ICCID mask, binding desired/observed, network registration and employment. Below are two explicit “Subscription” and “Registration Network” cards. For each, the value, source, time and cause unknown/conflict. The full IMSI/ICCID is available by role; raw- packets with keys are not issued to the browser.

Network tab: serving PLMN and name, RAT, LAC/TAC, Cell ID hex/decimal, signal with one, packet attach. Additional radio metrics are disclosed for capability devices only. Next to the update button is the source and last query result; the unsupported refresh explains the reason. Separate Neighbors tab, no mixing with serving cell. Transition history shows only confirmed shifts, not every repetition keepalive.

The “USSD” tab: buttons for the purpose, the selected operator profile and the reason for choosing, the command and the dialogue. The user does not need to know the USSD code in advance. Balance/package results are shown with timestamp and a reference to the original answer. The paid transaction is visually separated from the request for information.

### Register SIM

Filters: Home operator, subscription brand/MVNO, serving operator, roaming reported/comparison, registration failure, stale telemetry, low balance, profile unknown. Columns: physical map, current IMSI epoch, where assigned/observed, network, quality/age of data. When SIM is transferred, the history is stored on the map, and the network measurements retain their line of origin.

### Diagnostics and remote access

Diagnostic tape: transport connected → SIM accessible → binding observed → cellular registration → SMS readiness. The error is shown at a specific stage. Open RADMIN is a short-lived personal session with an audit, closure, and permissioned device; the lack of network data is not masked by the “go to gateway” link.

Prefer a separate origin per proxy session/device. Legacy UIs use absolute URLs and cookies; replacing a path with `/device/id/` often does not work. Checks redirects, WebSocket, cookie scope, CSP/frame behavior and exclusion of access to arbitrary host. are required. GoIP itself remains at compatibility transport. TLS ends at a controlled entrance, not attributed to the old RC4.

### Review server

Individual counters: online transports, SIM present, actual bindings, registered lines, SMS-ready, stale network data, unresolved operators, failed USSD profiles. The "SIM assigned, GSM not registered" incident must lead to timeline, not a total red "offline." Exports mask identifiers by role; retention for raw and aggregates are customized separately.

## 7. Storage and Future Contract API

Proposed tables: `operator_allocations`, `operator_brands`, `subscription_rules`, `sim_identity_epochs`, `network_observations`, `network_current`, `ussd_profiles`, `ussd_attempts`. This is an expansion project not currently SQLite tables..

`network_observations` append-only. `network_current` - projection with provenance per field; updating the new source does not erase adjacent fields. First confirmed identity epoch/generation, then fresh timestamp; conflict of sources persists. Late package of old session does not update current. A change to another SIM clears current attribution. It must not copy the previous cell or balance.

Freshness is defined by the profile: expected reporting interval, allowable delay and separate TTL for radio/identity/balance. The status stale is calculated with respect to received_at; source priority is applied only among measurements of the same current epoch.. Fields cannot be silently collected from different epochs into one "current" CGI.. Raw is stored after the credential- fields are deleted; a full debugging packet is allowed only in a separate, limited encrypted storage. The original keepalive handler has a debug print key, which is not portable to the new implementation.

Target endpoints (not yet implemented):

| Method/path | Appointment |
|---|---|
| GET `/api/v1/lines/{id}/network` | Current with freshness/provenance/capabilities |
| GET `/api/v1/lines/{id}/network/history` | Events with cursor and filters |
| POST `/api/v1/lines/{id}/network/refresh` | Job on the authorized read- profile |
| GET `/api/v1/sims/{id}/operator-resolution` | Home/brand/serving and explanation |
| GET `/api/v1/sims/{id}/ussd-options` | Appointments and reasons unavailable |
| POST `/api/v1/sims/{id}/ussd-requests` | Purpose + profile version + expected identity epoch |
| GET/POST `/api/v1/operator-profiles` | Rules and Handbooks Versions, admin scope |

Schema changes require migration v2 and an update test for an existing database. Current working API/OpenAPI not extended with unconnected endpoints. This document is an implementation specification, not a statement of the telemetry collection in portal..

## 8. What is implemented in this audit

- `goipcore/sms.py`: recognition of individual CELLINFO/CGATT/BCCH, confirmed ACK after durable flag. The previous reception of the extended req is saved.
- `goipcore/network.py`:credential-free projection, saving raw- telemetry fields, conditional GSM CELLINFO decoder, checks Cell Identity to RAT, numeric PLMN, EF_AD length helper. Caller must verify authentication before calling; parser is not listener.
- `goipcore/operators.py`: resolver of both lengths MNC with ambiguous/candidate/explicit_length; separate unresolved brand; selector USSD with payment type, roaming, provenance, revision term and policy gates.
- `catalogs/ussd_seed.json`: Three verified initial profiles without auto-starting. there is no access to the devices.
- `tests/test_network.py`: 21 new test; together 81. They check identity ambiguity, invalid autorun, 36-bit NCI, saving CELLINFO and boundaries CSQ..

This revision does not add live adapters, world PLMN/MVNO registry, background USSD worker, table network_current or a new network screen. The 20 sections are still in operation; jobs units remain waiting_adapter.. This is the implementation boundary, not the obstacle to continuation: formats and contract are ready for the next worker.

## 9. Hardware check: what gaps remain

| Verification | What to get | Criteria |
|---|---|---|
| Profile identification | model, gateway fw, modem model/fw, number of channels | The result relates to a specific combination |
| Baseline 2–3 keepalive | Packages with masked credentials and tied session | Mandatory/optional fields and per-line ID are known |
| CELLINFO separately and in req | Convergence with a simultaneously open GSM page | Confirmed hex/decimal, RAT, freshness and semantics CI |
| CGATT/BCCH | Format, repetitions, empty/erroneous values | No false data-online; BCCH The role is known to be |
| SIM swap / Remote SIM bind | Tape identity→binding→registration | The old dimension is not tied to the new map. |
| Modular log Scheduler | Coincidence of operator/CSQ with SMS channel and web | No Misconception of ID and Sources |
| Numeric serving PLMN | The ability to obtain from gateway API/ approved diagnostics | Number PLMN is derived from the device; carrier text is not used instead |
| USSD read | Balance/number, timeout, several steps, busy line | Result is assigned to the desired SIM/epoch, the repeat does not perform an unknown operation. |
| RADMIN | Connection, browser session, re-connect, closing | Access scoped; RC4 streams not discharged on every read |

No RSRP/PCI/ARFCN of any GoIP. can be promised before the confirmation of the diagnostic transport. If firmware only gives out LAC+CI and the network name, that is the available authentic set; the rest must have unsupported/unverified, not a fictitious zero.

## Sources

- S1: published Extended Track GoIP keepalive: https://community.freepbx.org/t/receiving-sms-from-goip/91369. The kit does not copy other people's numbers, IMSI, ICCID and passwords; test data is synthetic.
- S2: ITU-T E.212: https://www.itu.int/rec/T-REC-E.212/en; structure: https://www.itu.int/rec/dologin_pub.asp?id=T-REC-E.212-202006-S!Amd2!PDF-E&lang=s&type=items. These are the rules of identification, not a ready-made current base of brands.
- S3: ETSI TS 131 102 V18.8.0, §4.2.18: https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/18.08.00_60/ts_131102v180800p.pdf .
- S4: ETSI TS 127 007 V18.8.0: https://www.etsi.org/deliver/etsi_TS/127000_127099/127007/18.08.00_60/ts_127007v180800p.pdf .
- S5: ETSI TS 123 003 V18.7.0, §19.6/19.6A: https://www.etsi.org/deliver/etsi_ts/123000_123099/123003/18.07.00_60/ts_123003v180700p.pdf .
- S6: MTS, balance sheet: https://support.mts.ru/mts_mobilnaya_svyaz/balans-i-spisaniya/kak-proverit-balans.
- S7: Beeline, balance management: https://balahna.beeline.ru/customers/support/new-abonent/poleznie-komandy/upravlenie-balansom/.
- S8: ETSI TS 124 229 V7.26.1, description cgi-3gpp/utran-cell-id-3gpp: https://www.etsi.org/deliver/etsi_ts/124200_124299/124229/07.26.01_60/ts_124229v072601p.pdf.
- S9: Quectel BG95/BG77/BG600L QuecCell application note: https://www.quectel.com/content/uploads/2024/02/Quectel_BG95BG77BG600L_Series_QuecCell_Application_Note_V1.0-3.pdf . This is an example of a diagnostic capability of another model, not a proof of availability on GoIP..
- Local primary sources: original packages SMS 1.30.1, SIM Scheduler 1.21, RADMIN 1.09, manual_gsm-voip-gateway_goip.pdf provided; complete decompilation at research/GoIP_Original_Software_Reverse_Analysis.zip.


## Distributed Park Concept -0.16

DIST-01..10 and ROAM-01..12 of DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md: 10-20 gateway on 1/4 ports, about 50 working lines as a planned assumption are normative; SIM inventory separately. Central server and secure site connectivity; independent geographic attributes and home/serving networks; validated roaming R, domain/freshness/provenance; individual policy for roaming activity. DASH-31 replaces the previous excess capacity profile. These requirements clarify early general wording; runtime and hardware compatibility are not confirmed by this update.
