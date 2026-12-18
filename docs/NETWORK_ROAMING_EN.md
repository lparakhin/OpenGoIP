# Network observations and roaming

Use PostgreSQL schema version 6 and the FastAPI entry point. See the [PostgreSQL development guide](POSTGRESQL_DEVELOPMENT_EN.md) for migration and startup commands.

## Collect observations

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

The configured gateway site, SIM source country, home PLMN, and serving PLMN remain separate. A numeric PLMN difference is a diagnostic. It does not set the roaming badge.

A fresh GoIP SMS keepalive can supply voice (CS) registration. The GHSFVT firmware sends `LOGIN` for both home and roaming registration. With only this evidence, **Network observations** shows **Registered** and **Roaming unknown**. [GHSFVT keepalive builder](../research/firmware_analysis/results/g1_ata/annotated/00039e7c_FUN_00039e7c.c#L23-L89) · [GHSFVT CREG handler](../research/firmware_analysis/results/g1_ata/annotated/00015f9c_FUN_00015f9c.c#L23-L57)

### Check roaming in GoIP lines

Open the line as an administrator to read the operator on an admitted M26 or G610. The existing radio operation reads `AT+CREG?`. Status 5 confirms roaming. Status 1 confirms home registration. Close the line to refresh both tables. Reading the tables does not send a command to the modem.

**Serving operator** shows **R** for voice roaming. **Network observations** shows **Registered while roaming**, **R** and the observation time for **Voice (CS)**. The network filter can select another domain without changing the voice indicator in the line table.

The portal checks the assignment, card exchange, modem profile, SMS session and gateway registration. The operator result is current for 60 seconds. A new `LOGIN` does not extend this interval. If the last valid result indicated roaming, a muted **R** identifies the earlier observation. Select **Refresh** to update the snapshot. A logout, replacement session or change of SIM invalidates the operator result.

The API provides current line data, observation history, SIM operator resolution, network summary, CSV, and a scoped event feed. The event feed carries a preview with the SIM alias and network evidence. It omits IMSI and ICCID. The application creates a roaming change event when fresh confirmed states change. It records a policy alert when a new observation first blocks a confirmed roaming state. External delivery remains a later stage.

Live telemetry, hardware admission, and a globally maintained registry remain pending. LTE QENG and NR modem formats require their own verified parser profiles. The lab displays no inferred map coordinates.
