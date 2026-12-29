# Physical Multi-IMSI cards and SIM Toolkit

## Read the Multi-IMSI indication

Open **SIM cards** or **SIM Bank slots**. Open the record to see distinct IMSIs for the same ICCID in order of last observation. The **Multi-IMSI** indication summarizes this history. If the only discrepancy is between a bank report and a direct USIM read, the portal shows one current IMSI. The server keeps both source observations for diagnosis. A repeat of the same A76 or A77 on the same connection preserves the direct read. A new card or connection requires fresh evidence.

* [Schema 56](../goipcontrol/migrations/056_physical_sim_imsis.sql) keeps the first and last times and latest source for each distinct pair within the card's group. An upgrade can use a complete matching slot observation as the first pair. It cannot reconstruct earlier switches from inventory text.
* The [bank reader](../goipcontrol/simbank_observations.py) uses a present card in the latest slot observation. A status read supplies both fields in one snapshot. On the [native connection](../goipcontrol/native_simbank.py), A76 reports the IMSI and A77 reports the ICCID. The parser removes ICCID filler digits. A changed field invalidates the other field until the bank sends it again. A11 and A93 invalidate both. After a removal, the inventory can show a new IMSI without an ICCID. The server waits for the ICCID before it links that new IMSI to a returning card. Multi-IMSI evidence belongs to the card. From schema 73, new entries omit the previous slot location.
* An [accepted gateway keepalive](../goipcontrol/physical_sim.py) must contain both fields. The local SIM source must belong to this gateway. A bank card requires the current binding generation, both live Remote SIM sessions, a matching bank ICCID and a report after the card exchange. A partial keepalive never borrows a missing field from a previous packet.
* From [schema 72](../goipcontrol/migrations/072_ims_usim_identity.sql), a [VoWiFi registration](VOWIFI_EN.md#check-the-sim-identity-before-dns) can also supply both fields. The worker reads EF_ICCID and EF_IMSI in the same SIM Bank or PC/SC session. If the ICCID matches the assignment, the worker uses the IMSI from the USIM even when the bank reports a different value. The history records this source as `usim`.
* A repeated pair updates its last observation. A different ICCID starts a separate card history. An ambiguous ICCID in the same group cannot add evidence. A change of operator, location or registration alone supplies no evidence. SoftSIM profiles and manually entered values do not count. A PC/SC ATR alone supplies neither identifier.
* An unreserved, automatically discovered card retains its inventory ID when the bank reports a new IMSI for the same ICCID. A manual or reserved card keeps its expected IMSI. An unexpected IMSI can still block the relay or show a card mismatch. A previous IMSI never authorizes a new exchange. Check the current bank and gateway reports before you change an assignment.

The portal restricts identifiers to authorized users. An enabled [Telegram monitor](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) includes the count in the summary. Use the slot or confirmed line details for the full list. The history describes observed identifiers. It cannot prove how the SIM selected an IMSI or whether a menu exists.

## Terminal profile in GoIP lines

Open **GoIP lines**, open the line and expand **Card diagnostics**. **Terminal profile** appears above **APDU exchange**. Use **Refresh APDU** to read the latest observations. This action does not query the modem. Operators and administrators need access to the line and the assigned SIM.

The panel shows the command class, byte count, profile bytes in transmission order, card status word and observation time. **Closed SIM path** identifies an observation from a disconnected route. A new card reset or connection clears the profile. A released assignment cannot supply a profile to a new one. Earlier logs contain headers only. Wait for the next normal card initialization to collect the bytes.

[Schema 57](../goipcontrol/migrations/057_terminal_profile.sql) keeps the last accepted profile on the route, outside the 24 recent events. The [observer](../goipcontrol/card_diagnostics.py) uses a completed SoftSIM exchange or a recognized physical T=0 command boundary on the supported GoIP-1 long paths. It accepts a complete short command or a header followed by procedure byte `10` and the specified data. It requires `A0 10 00 00 Lc` or `80 10 00 00 Lc`, exactly Lc bytes and status `90 00` or `91 xx`. It cannot recover a profile from an opaque stream, a truncated transfer or a request that the modem handled locally. The [API](openapi.json) omits `terminal_profile` when there is no such evidence. Profile bytes stay out of the APDU history and its text export.

[ETSI TS 102 223 V15.3.0](https://www.etsi.org/deliver/etsi_ts/102200_102299/102223/15.03.00_60/ts_102223v150300p.pdf) §5.2 defines the common fields. See also 3GPP TS 31.111 V16.4.0 §5.2 and TS 51.014 V4.5.0 §5.2. The first byte is byte 1. Bit 1 is the least significant bit. The panel shows **Yes** for a set bit, **No** for a clear bit and **Unknown** if the byte was absent.

| Capability | Byte | Bit |
|---|---:|---:|
| MENU SELECTION | 1 | 4 |
| DISPLAY TEXT, GET INKEY, GET INPUT | 3 | 1, 2, 3 |
| REFRESH | 3 | 8 |
| SELECT ITEM | 4 | 1 |
| SEND SHORT MESSAGE, SEND USSD | 4 | 2, 4 |
| SET UP MENU | 4 | 6 |

The bits describe the terminal. Even when both menu bits are set, a specific SIM may provide no menu. A profile response of `91 xx` indicated a pending command at that time. The command could be unrelated to a menu.

## SIM Toolkit evidence

Static review covered the extracted application and base images, web assets, [AT literal index](../research/firmware_analysis/modem_reference/firmware_at_literals.json), and the program paths below. The review found no complete interface to list menu items and select one. The firmware programs were not executed.

| Image | Evidence | Limit |
|---|---|---|
| [GoIP-1 GHSFVT-1.1-68-9](GOIP1_COMPARISON_EN.md) | The Remote SIM client [processes modem SIM data](../research/firmware_analysis/results/g1_smb_module/annotated/00009d94_FUN_00009d94.c) and [returns card data to the modem](../research/firmware_analysis/results/g1_smb_module/annotated/0000c548_FUN_0000c548.c). It can handle some file requests locally. | No dedicated STK menu command or web page was identified. The comparison below includes 68-2, 68-10 and 68-11. |
| [GST1610-1.01-70-18](FIRMWARE_FINDINGS_EN.md) | The [module initialization path](../research/firmware_analysis/results/gst_ata/annotated/00036d10_FUN_00036d10.c#L11-L38) conditionally sends `AT+QSTK=0` before SIM type configuration. The [SIM client](../research/firmware_analysis/results/gst_smb_module/annotated/00009dd8_FUN_00009dd8.c) handles card traffic. | The conditional disable request does not establish the running state of any particular modem. No matching enable, menu retrieval or selection flow was found. |
| [GS-4.01-102](GS_AND_MODEM_AT_REFERENCE_EN.md) | [process_ata_info](../research/firmware_analysis/results/gs_smb_module/annotated/0001019c_process_ata_info.c) receives SIM data and reset indications. [Serial forwarding](../research/firmware_analysis/results/gs_smb_module/annotated/00012c4c_FUN_00012c4c.c) returns data to the modem. | No menu API was identified. |
| [SMBT32-1.01-4-10](FIRMWARE_FINDINGS_EN.md) | The [reader](../research/firmware_analysis/results/smb_sim/annotated/0000d420_FUN_0000d420.c) extracts identifiers. The [slot](../research/firmware_analysis/results/smb_sim/annotated/0000dd48_FUN_0000dd48.c) and [registration handler](../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L60-L71) send identity reports. | The bank relays card data. No separate STK terminal or menu transport was identified in the bank software. |

The [Fibocom G610 datasheet](../research/modems/documents/Fibocom_G610_Datasheet.pdf#page=2) lists STK. The [G600 manual](../research/modems/documents/Fibocom_G600_AT_manual.pdf#page=170) and [H3 manual](../research/modems/documents/Fibocom_H3_Family_AT.pdf#page=183) describe proactive handling for those families. These documents do not establish an AT interface for the G610 RSIM build. The [M26 hardware guide](../research/modems/documents/Quectel_M26_Hardware_Design_FCC.pdf) does not establish a menu command set for M26FBR03A01_RSIM. Do not apply a command from a different module family.

### GoIP-1 and M26 comparison

The review used static extraction only. The DBL length and MD5 checks passed. These checks do not authenticate the publisher. The JFFS2 data and the SquashFS 2.1 files were read offline. The values in `/usr/etc/VERSION` and `/usr/etc/PATCH` matched all four package names.

| GHSFVT-1.1 release | Package SHA-256 | First 16 SHA-256 digits for `/usr/bin/ata` |
|---|---|---|
| 68-2 | `869cc98fe79c0d672e311d842bbe3d94110ba2de015f7be906e2140fc7b147fd` | `f4aa38eaa88a935a` |
| 68-9 | `d17b949477a9570bc4b1bcb291e6aa58e60a2b73caa09ac8b01dbcdbababfa16` | `2c2da8e593e6af55` |
| 68-10 | `33a6436a4a585bdf2dc7c2890410294583d327c52aa2a1fda24be25f37d808bb` | `8b84f3601f08c2b8` |
| 68-11 | `e655637e72c4bf45bf64a2bf93638d70fc9911e74d6716810888f98edff9b3de` | `8b84f3601f08c2b8` |

All four copies of `/usr/bin/smb_module` have SHA-256 `e6cdf326fb2bbbc401108f7d3f9911da321a28791c915f4632498574c8497ba4`. The 68-9 Remote SIM code references above therefore apply to that executable in all four packages. The modem controller `ata` differs between 68-2, 68-9 and 68-10. The copies in 68-10 and 68-11 match. No menu controls or dedicated `+CUSAT` or `+QSTK` interface were identified in these GoIP-1 files. The [68-9 response parser](../research/firmware_analysis/results/g1_ata/annotated/000176e8_FUN_000176e8.c#L731-L734) recognizes `+CSIM`. This alone does not provide a proactive event channel. The comparison does not authorize dispatch on additional firmware versions.

The separate `M26FBR03A02_RSIM.bin` (SHA-256 `502a2e372b9c96d95ef72db040b89fd3e4c593db07a133d5442f13be27f38279`) identifies an MT6261 build. The [ALICE_2 format](https://github.com/donnm/mtk_fw_tools) starts at file offset `0x22F638`. All 4,674 pairs of 64-byte blocks matched their mapping boundaries. The offsets below refer to the 598,272 decoded bytes before branch address conversion.

* The proactive command decoder compares the command type with `21` and `25` at `0x29884` and `0x29888`. Type `25` takes a separate branch at `0x29918`. The same type has a separate path at `0x33386`. The image contains a `pSetUpMenu` diagnostic at `0x33490` and a reference to `l4c_sat_terminal_rsp` at `0x32B50`. These support internal processing of DISPLAY TEXT and SET UP MENU. That decoder branch does not list SELECT ITEM (`24`).
* The second pass used 598,164 corrected ALICE bytes as the dictionary for VIVA at file offset `0x10D7D8`. All 1,187,409 compressed bytes decoded into 2,274,912 bytes. The SHA-256 after Thumb branch conversion was `0b41f854d05074df5a86c37bd0f463f5be3dcf05e3df8a89d2304e7031ed8f7d`. The offsets that follow are relative to the VIVA base `0xF01A6B04`.
* The VIVA dispatcher at `0x42A24` handles SET UP MENU and SELECT ITEM separately. The handler at `0x64164` caches the main menu. The query at `0x13C918` returns the cache in a `+STKPCI` indication. The handler at `0x63AE8` processes a temporary selection. When local processing is active, it can return result `30`. A menu in the cache can survive beyond a card session.
* The `+STKENV` path at `0x15A690` leads to a D3 check at `0x41508` and the ENVELOPE builder at `0x101570`. The `+STKTR` path at `0xF55E8` leads to the response builder at `0x99CE8`. The module supplies the APDU header. GoIP-1 accepts one AT token up to 64 bytes. Its 512-byte output buffer includes the transport header. Large menus can be truncated. The portal rejects incomplete indications.
* This evidence is specific to A02. The installed A01 and delivery of unsolicited events over the GoIP bridge still need hardware verification.

For a matching bench comparison, obtain the installed `M26FBR03A01_RSIM` and [`G610_V0C.58.0D_T1B`](stage_reports/15_RESULT_EN.md#ghsfvt-switch-to-a-physical-sim-bank-slot) module images and any matching STK AT command references. The bank image is needed only if the installed version differs from SMBT32-1.01-4-10. No firmware change is required for passive observation.

## What a trace can establish

Use ETSI TS 102 221, ETSI TS 102 223, 3GPP TS 31.111 and legacy 3GPP TS 51.014 for the card interface. Keep native [Remote SIM frame numbers](SIM_COMMAND_CONTRACTS_EN.md) separate from APDU class, instruction and status bytes.

1. `TERMINAL PROFILE` (INS `10`, CLA `A0` for SIM or `80` for UICC) advertises terminal capabilities. The header alone gives the profile size. The profile bytes specify individual capabilities. [SoftSIM](../goipcore/softsim.py) accepts the profile and has no proactive command pending.
2. Status `91 xx` indicates a proactive command. The terminal uses `FETCH` (INS `12`). The command details in the response distinguish `SET UP MENU` (type `25`), `SELECT ITEM` (`24`), `REFRESH` (`01`) and other commands. `91 xx` alone does not identify a menu.
3. The terminal sends `TERMINAL RESPONSE` (INS `14`). A user selection from an installed menu uses `ENVELOPE` (INS `C2`) with a Menu Selection object (`D3`). A response to `SELECT ITEM` uses the terminal response instead.
4. A modem can process these exchanges locally. The relay can also receive opaque fragments. For hardware acceptance, use a test card with a known menu and verify a single terminal owner and the complete exchange. Do not inject a second terminal profile or replay a command during an active session.

## Standard menu control and acceptance criteria

ETSI TS 102 223 §§6.4.8, 6.4.9, 6.8 and 7.2 specify SET UP MENU, SELECT ITEM, TERMINAL RESPONSE and menu selection. For a legacy SIM see 3GPP TS 51.014 §§6.4.8, 6.4.9 and 8. The modem usually owns the card session. The portal must not inject a competing FETCH or a second profile.

[3GPP TS 27.007 V16.10.0](https://www.etsi.org/deliver/etsi_ts/127000_127099/127007/16.10.00_60/ts_127007v161000p.pdf) §§12.1 to 12.3 describe an optional USAT interface between the external terminal and the modem.

1. Verify the exact module build and the AT transport on an authorized bench. Check profile readout (`+CUSATR`) and whether the transport delivers unsolicited events. Profile configuration and activation (`+CUSATW`, `+CUSATD`, `+CUSATA`) affect the terminal session. They need a separate capability test.
2. With a single owner, observe `+CUSATP` or the corresponding card exchange. Decode the proactive command template (`D0`), command details, result, text encoding, title and item identifiers. A successful response to SET UP MENU installs the menu. A removal command clears it. Preserve an installed menu across the end of the proactive session.
3. For an explicit user choice, send the installed item identifier in a Menu Selection envelope (`+CUSATE`). For a pending SELECT ITEM prompt, include that identifier in TERMINAL RESPONSE (`+CUSATT`). Only the entity responsible for the command can send its response.
4. Associate each action with the authorized line, binding generation, card reset and menu revision. Invalidate stale choices on reset, replacement, relevant REFRESH or connection loss. Do not retry an uncertain selection. It can change the subscription or trigger a charge.

## Use SIM Toolkit in GoIP lines

Sign in as an administrator over HTTPS. Open **GoIP lines**, open a line and expand **SIM Toolkit**. **Refresh** reads server observations. The panel shows the current SIM Bank report and previously reported IMSIs for that ICCID. These numbers are history. The card supplies the selectable entries.

* On a physical SIM Bank route, the [observer](../goipcontrol/toolkit_trace.py) follows an accepted terminal profile and a complete T=0 exchange. It displays the installed main menu after a successful terminal response. A pending SELECT ITEM takes precedence. The [decoder](../goipcore/toolkit.py) supports the GSM default alphabet, extensions and UCS2 alpha identifiers. Schema 58 starts empty. Wait for the next normal initialization if the card sent its menu before the upgrade.
* The G610 panel [checks the modem interface](#check-stk-support-on-a-g610) and shows the observed SIM menu. Menu selection stays off.
* A terminal profile result of `90 00` means that the card accepted the profile. A later status can announce a menu. The observer follows split transfers and logical channel traffic without changing the card exchange.
* **Read menu** uses the [port profile](GS_AND_MODEM_AT_REFERENCE_EN.md#per-line-modem-profiles) for M25, M26, M35, EC20 or EC25. H330 and H330S use only card observations. G610-Q20 uses the G610 procedure. Wait for the bank and gateway to confirm the same physical SIM. Finish any radio operation on the line. The server starts an exclusive SMS Server AT session.
* On M25, M35, EC20 and EC25, the worker first requires both settings and a modem menu that matches the current physical card before it changes a setting. It checks the menu again after the change. A missing command or an old menu cannot enable item selection. Support for these commands varies by modem revision.
* The worker reads `AT+QSTK?` and `AT+QSTKAUTORSP?`. If both settings are known, it saves the mode, response setting and timer before a change. It disables automatic responses if necessary and sends `AT+QSTK=1` if external control was off. The worker checks both settings again before it offers a choice. The menu query is `AT+QSTKMM?`. Incomplete settings permit only a read. No command changes the terminal profile or resets the SIM.
* Close the main menu with **Close session**. The worker also closes the session after expiry, an empty menu or the end of the card session. It restores the settings that it changed and checks the result. A connection loss can leave the temporary mode active. Use **Read menu** again on the same port and modem model to complete a pending restoration. The worker never repeats a choice. After a credential change, check the modem settings separately.
* **Modem cache** identifies a read-only menu. It can belong to a previous SIM. If the card has no confirmed menu, only the administrator who requested the reading can retrieve this preview for up to two minutes on the same connection and card. A preview never permits selection. To select an item, the modem must confirm external handling with automatic responses off. The complete cache must match the menu installed by the current card.
* Choose a named entry and confirm it. **A choice can activate a paid service or change the IMSI.** Main menu entries use `AT+STKENV`. A temporary list needs a matching `+STKPCI` event and a fresh FETCH. Select an entry, use **Back** or **Cancel request** to send one `AT+STKTR`. **Close session** releases the main menu without selecting an entry. The main prompt expires after at most 60 seconds and a temporary prompt after at most 20 seconds. The complete AT session lasts at most 270 seconds.
* Each choice belongs to the administrator who opened the menu. The server verifies the binding, reset, two Remote SIM connections, SMS Server session and item ID again before sending. A reset, removed menu, automatic reply or expired prompt invalidates pending choices. The service never retries a choice automatically. It does not answer requests for text, PINs, calls or SMS.
* For a Multi-IMSI card, use the profile options supplied by that card. Check the newly reported IMSI in **SIM Bank slots** and the assignment in **GoIP lines**. The portal leaves the expected binding identity unchanged. A change can interrupt the line. An AT acknowledgement or session end alone cannot confirm a profile switch.

The [line API](openapi.json) uses GET for observation and POST for explicit operations at `/api/v1/lines/{id}/toolkit`. Store the returned epoch with a read request. Use the latest one-use prompt and the numeric item ID for selection. Use a distinct idempotency key for each new action. The service accepts no raw APDU, AT string or arbitrary IMSI.

## Check STK support on a G610

Sign in as an administrator over HTTPS. In **GoIP lines**, expand **SIM Toolkit**.
The server checks status after registration even when the panel is closed. It waits for
a current SMS Server connection, the confirmed physical SIM Bank card and an idle modem.
The [modem queue](GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks) lets other ports continue during the check.
The server checks the profile permission and card session before each command. A pending
SIM request defers the check. A card reset, new connection or changed assignment invalidates
the result.

G610 uses the capability queries below. On M25, M26, M35, EC20 and EC25 the background
check reads `AT+QSTK?`. After the modem confirms the mode, the worker sends `AT+QSTKMM?`.
It waits up to two seconds for a separate `+STKPCI` indication after `OK`, within the
session deadline. The server stores only the menu status. A cached menu, an empty reply,
an acknowledgement without a menu and an unsupported response have different status messages.
`+QSTK: 0` means that external control is off. It does not show whether the card has a menu.
H330 and H330S use passive observation. The background check cannot change handling mode,
select an item or answer a SIM request. **Refresh** reads the latest stored result.
An administrator can request a G610 check separately, including before cellular registration.

The bank can report ICCID and IMSI separately. If one is missing, a fresh gateway
LOGIN after the same card reset must agree with the reported identifier. The assignment,
bank session and line session must still match. If only one identifier is confirmed,
the server can report modem status only. Interaction requires both identifiers.
A conflict blocks access. The server discards a prompt when the card evidence changes.

On a T=0 route the observer can join the profile data after procedure byte `10`
and receive SW1 and SW2 separately. A verified profile and the card's menu are
separate observations. If **SIM Toolkit** shows only a cached menu, check
**Card diagnostics** for the current card exchange. A missing or ambiguous
exchange cannot authorize a menu choice. See [gateway AT activity](GS_AND_MODEM_AT_REFERENCE_EN.md#gateway-at-activity).

| Query | What the panel shows |
|---|---|
| `AT+CGMR` | G610 software revision, if the format is recognized. |
| `AT+CFUN?` | Current function mode. The second field gives the STK mode if the modem supplies it. |
| `AT+CFUN=?` | Function modes that the modem lists. Mode 6 in this list only indicates an option. |
| `AT+STKPRO=?`, `AT+STKTR=?` | Whether the modem lists SET UP MENU (decimal 37) and SELECT ITEM (decimal 36) for each command. |
| `AT+STKENV=?` | Test result. The family manual specifies OK. If the modem supplies an explicit list, check for Menu Selection (decimal 211). |
| `AT+STKPROF?` | Number of bytes in the modem profile. The separate **Terminal profile** section shows the observed exchange with the SIM. |

**Menu commands reported** requires both menu codes in both lists and a successful envelope test. **Partial STK results** means that the modem answered some STK queries. **STK support unconfirmed** means that the check found no conclusive STK reply. An inactive interface can cause a modem error. A timeout ends the check and preserves earlier observations. A reply to a test cannot establish that the SIM has a menu or that the gateway forwards unsolicited events.

The [Fibocom G600/G610 AT addendum, chapter 4](../research/web/Fibocom_G600_G610_AT_ADD.html#p89) describes these commands for the G600. The [function mode table](../research/modems/documents/Fibocom_G600_AT_manual.pdf#page=170) describes the optional STK mode field. Verify the responses on the installed G610 build. The check leaves the modem mode and terminal profile unchanged. It cannot select a menu item or send a terminal response.

An explicit first request uses POST with `action=probe` and the current epoch. A repeat check uses `action=recheck`. The GET response keeps `available=false` for G610 menu control. The separate `probe` object shows readiness and the latest check for this session. The service stores normalized results only.
