# Network observations and roaming

Use the current PostgreSQL schema and the FastAPI entry point. See the [PostgreSQL development guide](POSTGRESQL_DEVELOPMENT_EN.md) for migration and startup commands.

## Serving network on a device card

Open **GoIP gateways** and select a gateway. **Serving networks** shows one row for each visible
line. A registered line can show an operator name, a numeric MCC and MNC, or both. For example,
`001010` and `00110` identify different networks. Keep the codes as text
when you import a CSV file. The SIM summary export adds **Serving operator** and **Serving PLMN**.
The network export adds `serving_operator`.

The server checks the current gateway report and the matching radio observations. A recent GSM
XML report can supply a missing name for the same registration and assignment. On supported
modems, a fresh `COPS` observation can supply the numeric code. A numeric gateway report also
works without modem commands. The server can use a known PLMN to find a name in the operator
catalog or a unique name in the local reference data. It cannot infer a code from a name alone.
If the codes conflict, the display omits the disputed network. The home PLMN remains separate.

The line, SIM, binding, radio and network views use this evidence. Telegram uses it for the
network at the time of a call or SMS. A roaming notification uses the network recorded with
the event. A later change of serving network cannot change a queued notification.
A display label or a location override cannot authorize activity or a modem command.

## Collect observations

On G610 and M26 gateways with an admitted profile, the server can accept a separate authenticated `CELLINFO` report from the current SMS endpoint. It reads LAC and Cell ID as hexadecimal values. The report cannot register a line or extend its heartbeat. The [optional location worker](NATIVE_DEPLOYMENT_EN.md#enable-gateway-cell-lookup) waits for registration and a serving network code before it requests coordinates.

On supported GST gateways with 4, 8, 16 or 32 ports, the map can use `CELLINFO` in the authenticated SMS heartbeat.
It requires a current identity match and a modem reading for this port from the current boot within ten minutes.
For M26, M35 and G610, each value in the GSM LAC and Cell ID pair must have four hexadecimal digits.
A LAC alone, a BCCH number or an operator name cannot identify the serving cell.
The [map procedure](NOC_SUMMARY_EN.md#find-a-gateway-on-the-map) explains how to confirm a missing serving code.

The offline SMS worker accepts authenticated keepalive, CELLINFO, CGATT, and BCCH datagrams. The worker saves bounded diagnostic fields. It omits the authentication fields. The server records the receive time when the source has no observation time.

For a modem response, obtain a network ticket from the admitted session. Supply the ticket, parser profile, query or URC context, and observation time to the worker. The worker checks the session and binding context again when it receives the response. The fixture uses this interface without sending modem commands.

| Profile | Selected data |
|---|---|
| `goip-gsm-cellinfo-hex-v1` | Native GSM CELLINFO and CSQ with explicit numeric rules. BCCH remains an independent diagnostic. |
| `quectel-ec25-ec21-at-v1.3` | CREG, CGREG, and CEREG registration. Numeric COPS and CSQ observations. |
| `quectel-gsm-queccell-v1.1` | GSM QENG serving-cell fields. The parser uses the GSM QuecCell field order. |

The ledger stores the profile, source, epoch, binding generation, raw status, value, receive time, and validity. Cell and area codes retain their RAT, width, and numeric representation. Signal values retain their units and range bounds. Presence of a BCCH or LOCI value supplies no observed Cell Identity.

## Configure the registry and policy

Publish a registry revision with `POST /api/v1/network/operator-registry`. Supply provenance for the registry, allocations, and MVNO rules. Keep the MCC and MNC digits as strings. Include an MCC in `complete_mcc` only when the source covers its allocations. The registry starts empty.

Use `POST /api/v1/sims/{id}/network-config` to set subscription evidence or a SIM policy. MNC length requires a source. The resolver keeps both MNC widths when the evidence is ambiguous. Candidate allocation, verified home PLMN, and MVNO brand have separate results. The resolver reports a conflict when multiple matching MVNO rules have the highest priority.

Use `POST /api/v1/groups/{id}/roaming-policy` to set a group policy. A SIM policy has priority over its group policy. The policy controls whether the application may proceed under that registration. The confirmed registration status remains separate. The subscription lab checks that policy again before dispatch. [Subscription lab guide](SUBSCRIPTION_ACTIVITY_LAB_EN.md)

## Read network state

Open **Lines** to see counts and rows for one registration domain. Apply site, roaming state, home PLMN, and serving PLMN filters. Download the same scoped projection as CSV. Open a line or SIM card to see its domain details. Each read uses one database snapshot and reports its time.

| Result | Display |
|---|---|
| Fresh reported home | Registered home with a green registration badge |
| Fresh reported roaming | Registered roaming with a green registration badge and a neutral **R** |
| Prohibited roaming | Confirmed **R** with a separate red policy badge |
| Expired last roaming observation | Muted **R** with the source time and age. The fresh roaming count excludes it. |
| Unknown or conflicting reports | Unknown or conflict with the available provenance |

### Match the current network

For a fresh registration, compare the numeric serving PLMN with the MCC and MNC of the current SIM. An equal pair means home. A different pair means roaming, including a change of MNC within one country. For example, a subscription with `27002` that registers on `27001` gets **R**. Operator names, a SIM Bank address and a manual map code cannot establish a match.

Use a confirmed MNC length when available. The SIM can supply it in byte 4 of EF_AD. Keep leading zeros. If the MCC matches and the home length is unknown, use the broadcast MNC width. For PCS1900 in MCC 310 to 316, a two-digit broadcast MNC can match the three-digit SIM MNC with a zero suffix. A different MCC already establishes a mismatch. Do not copy the visited MNC length to the home network.

OpenGoIP keeps explicit `equivalent_home_plmns` in the SIM evidence as additional codes. For a listed equivalent, a fresh domain-specific roaming result still requires roaming permission. This setting does not read or replace EF_EHPLMN on a USIM. For PLMN selection, 3GPP specifies that a nonempty USIM EHPLMN list replaces the IMSI-derived code. This dashboard does not select a network or determine charges.

The API keeps the raw registration observation. When numeric comparison applies, `modem_roaming_state` retains the modem result and `roaming_basis` identifies the comparison. The effective state controls the badge, the applicable SIM or group policy, and the automatic PDP check. Without numeric evidence, use the fresh registration status for the specified domain. Unknown or conflicting registration cannot establish home service. A user must still permit automatic PDP in roaming. The packet check can stop activation if it detects roaming without permission. Activity requires current observations in the ledger and a dispatch check.

- [3GPP TS 23.122, section 1.2 and Annex A](https://www.etsi.org/deliver/etsi_ts/123100_123199/123122/18.09.00_60/ts_123122v180900p.pdf) defines HPLMN, equivalent HPLMN and the matching criteria.
- [3GPP TS 23.003, section 2.2](https://www.etsi.org/deliver/etsi_TS/123000_123099/123003/17.07.00_60/ts_123003v170700p.pdf) defines IMSI fields.
- [3GPP TS 31.102, section 4.2.18](https://www.etsi.org/deliver/etsi_TS/131100_131199/131102/08.20.00_60/ts_131102v082000p.pdf) specifies EF_AD.

A fresh GoIP SMS keepalive can supply voice (CS) registration. The GHSFVT firmware sends `LOGIN` for both home and roaming registration. With only this evidence, **Network observations** shows **Registered** and **Roaming unknown**. [GHSFVT keepalive builder](../research/firmware_analysis/results/g1_ata/annotated/00039e7c_FUN_00039e7c.c#L23-L89) · [GHSFVT CREG handler](../research/firmware_analysis/results/g1_ata/annotated/00015f9c_FUN_00015f9c.c#L23-L57)

A change in the current gateway registration starts a new interval. The dashboard and Telegram exclude earlier voice and serving operator reports from the current interval. Other registration domains keep their own results. The server keeps the original observations in the history.

### Check roaming in GoIP lines

The native SMS Server checks voice registration even when the portal is closed. It uses the [per-line modem profile](GS_AND_MODEM_AT_REFERENCE_EN.md#per-line-modem-profiles) on GHSFVT, GST1610 and GS gateways. Each port needs a unique authenticated SMS endpoint. The gateway must report registration and confirm the assigned SIM on the current card path. For a local SIM, the gateway must report an IMSI or ICCID.

The worker normally checks the modem queues every four seconds. At the first idle opportunity it sends `AT+CREG?`. The modem reports 5 for roaming and 1 for home registration. The worker then reads the BCCH lock if available and checks the operator selection mode. It asks for the numeric serving network if the modem supplied a name. The worker starts up to eight background checks on distinct modems per pass. After a full batch it can continue on the next listener pass. Modems on the same gateway can respond at the same time. [Queued work on a modem](GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks) has priority over the next automatic check on that modem. The delay for packet data on a physical bank card is separate.

The [line card](GS_AND_MODEM_AT_REFERENCE_EN.md#radio-settings-after-registration) uses the results from this registration. The map uses the serving MCC and MNC together with a complete LAC and cell ID. It preserves leading zeros in both codes. A conflicting serving code blocks location lookup. The server does not substitute the home code from the SIM. The external lookup setting stays unchanged.

The worker saves the start time before transmission. After a restart it waits for the next
authenticated LOGIN. It checks the current state again without replaying a network selection.
A missing mode, PLMN, CREG or supported lock can trigger a read on a later heartbeat.
The delay starts at one minute and increases to 16 minutes after repeated failures. Queued
work and active calls can extend the wait. **Read radio settings** requests a manual check.

When the initial registration query fails, a later check asks for the operator first.
A numeric COPS result can supply the serving PLMN even if CREG fails again. The portal
and notifications use a five- or six-digit string such as `27001` or `001010`.
A network name alone cannot identify a PLMN. With a fresh LOGIN for the matching SIM,
the numeric serving code can establish home or roaming even if the modem omits CREG.

If a later status check returns only CREG or a read fails, the display can keep the
last confirmed numeric operator for the same registration. It keeps the original
observation time. A new assignment, modem session, network selection or conflicting
operator invalidates this evidence. A display value alone cannot authorize a PDP change.

A LOGIN report can omit the operator. With continuous registration, the server can show the last
gateway label for up to 90 seconds after receipt. An empty report cannot extend that time.
The current modem observation can still supply an operator and a PLMN. If an operator check confirms the same network but CREG fails, the display can keep the earlier
CREG result with its original time. That saved result cannot authorize another activation. An explicit logout or a SIM change invalidates the previous result.

A gateway can report the same operator as a name or as a numeric code. If a current modem report confirms the exact pair, a change between these formats preserves the registration time and the roaming result. It cannot start a second automatic PDP activation. A different operator, a change of SIM or a new connection still requires a new check.

**Serving operator** shows **R** for voice roaming. **Network observations** shows **Registered while roaming**, **R** and the observation time for **Voice (CS)**. The network filter can select another domain without changing the voice indicator in the line table.

While **GoIP lines** is visible and the dialog is closed, both tables read the server every 30 seconds. Changing a filter or refreshing the list does not send a modem command.

The original CREG timestamp stays visible while authenticated reports confirm the same registration. A logout, a new SIM exchange, a change to the IMSI, ICCID, operator or UDP endpoint, or a new credential generation invalidates the result. After 60 seconds without a report the portal marks the observation stale. Dispatch still requires fresh evidence.

The next valid report can confirm continuity after a short gap. By default a gap of 180 seconds starts a new registration period. Set `GOIP_REGISTRATION_GAP_SECONDS` to a positive integer to change this threshold. The 60-second limit for explicit registration denials still applies.

The automatic check retains one normalized result per line for display. It does not create operator jobs, change activity permissions or add events to the network history.

The API provides current line data, observation history, SIM operator resolution, network summary, CSV, and a scoped event feed. The event feed carries a preview with the SIM alias and network evidence. It omits IMSI and ICCID. The application creates a roaming change event when fresh confirmed states change. It records a policy alert when a new observation first blocks a confirmed roaming state. External delivery remains a later stage.

Live telemetry, hardware admission, and a globally maintained registry remain pending. LTE QENG and NR modem formats require their own verified parser profiles. The lab displays no inferred map coordinates.
