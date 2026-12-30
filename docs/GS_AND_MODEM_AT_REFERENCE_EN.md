# GS-4.01-102 and documentation modem - study 0.7

Date: 2026-11-11. Area SIM/Remote SIM, SMS/USSD, telemetry and remote control. Voice remains phase 2.

## 1. Outcome and boundaries

Package GS-4.01-102 downloaded, tested and retrieved without running programs. Five appendices are disassembled: ata, smb_module, radmcli, httpd, smpp_smsc. 1370 C functions were exported for these binaries. The entire research archive now contains 22 selected programs and 6507 exported features from the four families. This is the amount of automatic decompilation, not the number of manually proven functions or proof of compatibility on the hardware.

A index of 475 occurrences of AT- literals / 92 unique tokens in six applications ata/smb_module GS, GST and GoIP-1. was created These are the teams that meet in client firmware gateway.. This is not a complete list of the instructions implemented inside baseband-modem.. Individual extensions and voice commands are included in the inventory only for the completeness of the study.

The complete basic manufacturer manuals for M35, H3-Family, EC25/EC21 and G600/G610, as well as individual network diagnostic manuals, were found. For M25/M26, MC8618 and special RSIM- assemblies, a complete, confirmed set of AT- documentation has not yet been completed. You cannot replace these gaps with guidance SIM800/SIM900 or similar guidance Quectel.

## 2. What's in GS?

Source: http://dbltek.com/update/GS-4.01-102.pkg

- Size: 2 756 608 bytes.
- SHA-256: `988393217933e67da68d21bcf862acdfbcc7bb72ef042f60a61d97d2801b8bbd`.
- magic containers, declared length, MD5 tails, borders and non-crossing payload. checked MD5 is not a verification of the manufacturer's signature.
- Inside, two CRAMFS: type 4, offset 4096, length 2023424; type 3, offset 2027520, length 729088.
- Metadata: CPU88E6218 /88E62x8; GoIPx4, GoIPx8, GoIPx4-G610, GoIPx8-G610, GoIPx4-M35. These lines describe the variants of a package; they do not define the model of a physical instance.
- 547 common files app and 69 base. extracted manifests separately describes 126 symlinks and 99 special nodes; no such nodes were created.

| Annex | ELF inside XOBJ, offset in bytes | C- functions |
|---|---:|---:|
| ata | 67 | 726 |
| smb_module | 52 | 253 |
| radmcli | 33 | 170 |
| httpd | 34 | 187 |
| smpp_smsc | 48 | 34 |

XOBJ - Boot shell with dependencies from mlibc.o, and for some programs also utils.o. Inside ARM little-endian ELF ET_REL. These are moving object files. Addresses of Ghidra are for location in analysis; they cannot be given as real addresses of the working device. Many of the original function names are retained. For line recovery, memory was exported after application of relocations; the result is in relocated_literals.tsv and annotated/*.c.. The initial import attempt XOBJ did not give a complete analysis; the total coverage includes only the results of imports of the allocated ELF..

GST and GoIP-1 use other file system containers and other software packages. SIMbank separate tasks Scheduler and SIM. The presence of a common logic does not allow firmware one packet to be placed in another family. For a proprietary server, you need a common protocol layer with separate platform profiles, modem model and modem revision..

## 3. Proven tracks GS

### Telemetry and CELLID

In `gs_ata`, the names `handle_bcch1`, `handle_bcch1_m35`, `basest_list_get2`, `basest_list_get3`, `emit_gsm_bcch_info` are retained.

`handle_bcch1_m35`, analysis address00014b28, uses `%d,%d,%x,%x,%d,`. The third and fourth fields read hex.. The fifth field is stored in LINE*_GSM_CUR_BST, the third in LINE*_LAC.. When compared with GSM QuecCell, it is LAC, CELLID and BCCH/ARFCN, respectively. Therefore, the value of CUR_BST cannot be called CELLID.. Before creating parser fixture, you need to save the entire response prefix and check the point from which this handler is called.

`handle_bcch1` (00014914) search for text LAC and CELL ID separately; CELL ID is disassembled through strtoul with base 16. The built-in handler also performs control actions binding to the channel. It cannot be copied as passive parser..

`basest_list_get2`000139b0 and `basest_list_get3`00013a64 send GTBCCH=0 or QLOCKF=0 before requesting the list. So the original action of the base station list can remove the channel fixation. In the new portal, network surveying and changing radio settings must be different operations.

`emit_gsm_bcch_info`0003cd94 builds BCCH with id/password and the bcch field. The presence of such a message does not prove that all the extended fields modem are transmitted to the server. Separate checks are needed: what does modem know, what does ata disassemble, what is available through firmware bridge and what is actually delivered by server.

### SIM and SMS

`gs_smb_module/handle_net_msg`0001306c has SIM-data, login1/101, SIM change10, SIM power off11, module reboot40, machine reboot60, hardware module reboot61, and additional branches. Data branch0 uses payload offset0x20. Read the command type from the low16bits of the word at+8. Complete serialization must be verified in conjunction with send_net_msg/cli_tcp_callback: C- decompiler types not being a network specification.

In this space there are SMS- commands 130 and BAL- command 102, transmitted to the local ata.. it is a separate path from UDP SMS Server.. The coincidence of meanings does not allow mixing acknowledgements, sequence counters and retry of the two protocols.

Lines SIMDATA, SIMPIPE and QCFG= "SIM/Type" are present in GS as in new families. The public baseline AT- guides below do not describe their full Remote SIM- contract. binding to Scheduler not confirm completion of reset/ATR and registration at GSM.

### Remote access

`gs_radmcli/radmc_reconnect`0001160c creates TCP, reinitializes RC4, and sends encrypted RADMIN or TELNET login. The program is separately present reconnect, callback, timeout, keepalive and duplex forwarding.. This confirms the relationship with the already studied RADMIN- way. Directions RC4, partial TCP- readings, connection loss, and repeat login must still have their own fixtures.. Do not transfer Scheduler RC4 state to Remote Control.

## 4. Guides found

Titles, URL, availability, SHA-256 locally received PDF and page count saved at `modem_reference/documents.json`. The index `AT_COMMAND_INDEX_EN.md` gives pages PDF by token; it is a text search that includes tables of contents and examples. Applicability to check by section, model and audit.

| modem / family | Manufacturer's document | What's confirmed | Residual gap |
|---|---|---|---|
| Quectel M35 | M35 AT Commands Manual V1.0, 2013-07-11, 186 pages | Complete PDF obtained through mirror Discovery Telecom | RSIM- Extensions and later revisions are not automatically covered |
| Quectel GSM | GSM QuecCell AT Commands Manual V1.1, 2015-04-08, 28 PDF- pages / numbering up to 27 | Full PDF at Quectel; old QENG, diagnosis serving/neighbour cells | Support for each version M25/M26/M35 is checked separately |
| Fibocom G600/G610 | AT Command User Manual V1.3.9, 261 pages | Full text manufacturer manual by ABCdocz | Local page load returned 403. PDF- copy not received |
| Fibocom G600/G610 | AT Command User Manual (ADD) V1.2.5, 2012-08-15, 146 pages | Full text at Manualzz; section 8.1 GTBCCH, pp. 121–122 | ADD supplements the basic manual, does not replace it; RSIM not described |
| Fibocom H3-Family | AT Commands User Manual V1.2.3, 2013-10-23, 306 pages | Received full PDF; meets H330, there is GTRAT | The file name h350 is not the same as the document area. H330S and RMT- assemblies to be checked separately |
| Quectel EC25/EC21 | AT Commands Manual V1.3, 241 page | Full PDF, mirror PINE64 | Some apps and modem revision are still relevant. |
| Quectel EC25/EC21 | QuecCell AT Commands Manual V1.1, 2016-09-02, 16 pages | Web- tool opened full PDF; servingcell/neighbourcell | Local download PDF returned 403; file not enabled |
| Quectel M25/M26 | Complete baseline manual of a particular model | Manufacturer and references to the model are established; references to the name of the document are found | A complete base manual was not found. M35 not declared a replacement |
| Gosuncn / ZTE Welink MC8618 | Found Hardware User Guide | There is information about the manufacturer and iron | Hardware guide is not AT manual. Complete AT reference not found |
| SIMCOM | Manufacturer's selection line at firmware | Only the existence of a branch | No specific model established; no guidance SIM800/SIM900 assigned |

The guidelines are provided by direct reference. Their text has not been reprinted in its entirety. The catalog and locator have been re-designed to develop their own product.

## 5. Changes in requirements

**ATREF-001. Identification.** Store the model gateway, revision gateway, manufacturer/model/revision modem and the source of each value separately. Use available requests ATI, CGMI, CGMM, CGMR only through the authorized profile. The lines of firmware are candidate, not installed.. IMEI does not replace model/revision.

**ATREF-002. * For each parser/command, specify vendor document, revision, section/page, applicable model/revision and hardware fixtures. Values evidence: documented, static_observed, hardware_verified. They are independent; having a document does not equal a successful verification on the device. Save the original answers without personal data in public fixtures.

**ATREF-003. * The command directory must cover the baseline manual, all used vendor application notes and a special RSIM- revision. The full set is unknown until the last part is missing. The list of found rows is used for reconciliation, but does not replace the reference modem..

**ATREF-004. Network data.** Store raw and normalized registration state, registration domain, registered PLMN, RAT, LAC/TAC, cell_id, ARFCN/UARFCN/EARFCN, BSIC/PSC/PCI, signal metrics, serving/neighbour role, timestamp, provenance, units and availability reason. Fields not found in the answer of the particular modem must remain null.. Do not promise LTE/NR fields for a GSM device. For GSM LAC/CELLID of QENG/GTBCCH, apply the base 16 on the profile; ARFCN is a separate field. Do not convert MNC to a number without saving width. Do not output RNC_ID or eNB_ID without the known RAT and the scheme Cell Identity.

**ATREF-005. Dialects.** GSM QENG=<mode>, <dump> and LTE QENG="servingcell" are separate grammars. For serving/neighbour and the answer options, there must be different tagged records.. Do not link the answer to the last command in line order only: URC may come between the lines of the answer.

**ATREF-006. Side effects.** Record commands GTBCCH/QLOCKF, COPS selection, CFUN, SIM reset and RSIM mode are not included in passive telemetry poll. The poll must not change band/cell lock. Such changes pass jobs, authorization, log and read-back.. Test form =? is allowed only after checking its behavior for audit.

**ATREF-007. Execution.** One owner AT- stream at modem, queue and timeouts on command, prompt for CMGS separately from the final result, independent parsing URC, bounded buffers, recovery after timeout. Direct AT- access must not compete with the regular ata and Remote SIM.. Bridges are only allowed where access and arbitrage are verified; raw UART cannot be promised on all gateway..

**ATREF-008. SMS/USSD.** SMS PDU, CNMI/CNMA, Message Memory, +CMS ERROR, USSD DCS/ encoding and dialog states, check with specific manual. Adoptions SMS gateway, submit modem and DLR are different events. Do not repeat a send unconditionally after an uncertain result. Operator directory USSD is a separate dataset with source/date/destination/side effects: AT manual describes the transport CUSD, but not the balance codes of each operator. The home operator IMSI and the registration network are not interchangeable.

**ATREF-009. Remote SIM.** For SIMDATA, SIMPIPE, QCFG= "SIM/Type" you need a description of modes, framing/escaping, length/order of bytes, reset/ATR/APDU, time constraints, errors and recovery. The names and values of 0/1/2 in firmware do not prove the full meaning of the regime. CSIM/CRSM is not a replacement for the deleted SIM. protocol. Prior to receipt of a document or hardware verification dispatch of such profile disabled.

**GS-001. Legacy- profile.** GS is maintained by a separate capability profile with a total of codec primitives only where a match is proved. acceptance: registration/reconnect, SIM bind/reset/ATR, SMS send/receive/DLR, USSD, RADMIN proxy and telemetry, unchanged cell lock. Do not assign capability to pkg and do not use the found applications as runtime own server.

**GS-002. portal/API.** Show the installed model/revision modem, sources of values, state bridge and completeness of telemetry. API returns timestamp and reason for unavailable data. SIM bound, modem ready and network registered are separate states. The ability of the engineering team is determined by backend profile and rights, not the presence of a button.

## Per-line modem profiles

The server selects a [modem profile](../goipcore/modems.py) for each physical port.
The [gateway list](../goipcontrol/device_identity.py) specifies the permitted firmware versions.
These profiles do not grant permission to dial, send SMS or USSD, or reset a line.

| Model reported by the port | Automatic and manual operator selection | GSM BCCH | Packet registration and PDP | SIM Toolkit on a physical bank card |
|---|---|---|---|---|
| G610, G610-Q20 | COPS | GTBCCH | CGREG | Read-only check and observed menu |
| M25, M26, M35 | COPS | QLOCKF and QENG | CGREG | Quectel menu session if verified |
| H330, H330S | COPS | Unavailable | CGREG | Observed menu only |
| EC20 including EC20F, EC25 | COPS | Unavailable | CEREG first, then CGREG if applicable | Quectel menu session if verified |
| MC8618, MTK, ME200, GTM900, SIMCOM or unknown | Observation only | Unavailable | No active check | Card observations only |

This table describes server behavior. A model name does not prove that the installed revision accepts each command.
MC8618 uses CDMA. A manufacturer name alone cannot identify a radio.
The server does not interpret LTE cell data as GSM neighbours.
See the [H3 family manual](../research/modems/documents/Fibocom_H3_Family_AT.pdf),
[EC25 manual](../research/modems/documents/Quectel_EC25_EC21_AT_V1_3.pdf) and
[M35 manual](../research/modems/documents/Quectel_M35_AT_V1_0.pdf) for standard operator and packet commands.
The [SIM Toolkit procedure](PHYSICAL_SIM_TOOLKIT_EN.md#use-sim-toolkit-in-goip-lines) has additional checks.

1. Save the gateway Web login under **Device setup**. Connect RADMIN and the SMS Server.
2. The server verifies the serial number, firmware and port count. It then reads `status.xml?type=gsm` through RADMIN.
   The [reader](../goipcontrol/gst_modems.py) requires exactly one `lN_gsm_module` field per port.
   It can use `lN_gsm_module_ver` alone if the model field is empty. Conflicting families disable commands on that port.
3. Give each line a separate authenticated SMS Server endpoint. `ATSTART` has no port selector.
   The gateway must confirm the assigned SIM in a report less than 60 seconds old.
4. Open **GoIP lines** and select **Read radio settings** to check the modem. Check the report time.
   The server checks the profile again before dispatch. A change to another modem can invalidate a pending operation.

The usual interval between modem checks is at least three minutes. A failed check can run again after 45 seconds.
A transport failure does not extend the ten-minute lifetime of the last valid table.
An invalid table, login rejection, new login or reboot invalidates the previous dynamic result.

## GST radio settings

GST1610 supports the listed firmware versions with 1, 4, 8, 16 or 32 ports.
GS-4.01-102 uses a separate gateway profile for 1, 4 or 8 ports.
On a mixed gateway each line uses the command set of its modem. Different modems can
have active AT sessions at the same time. The
[GS dispatcher](../research/firmware_analysis/results/gs_ata/annotated/0004092c_FUN_0004092c.c#L798-L818)
and the [GST1610 dispatcher](../research/firmware_analysis/results/gst_ata/annotated/00049754_FUN_00049754.c#L749-L765)
store the session number, state and timer in the channel record. The `ATSTART` packet contains
no port number. Each active line must have its own authenticated source IP and UDP port pair.
Two lines can use the same IP address with different ports. If two current credentials
use the same pair, the server blocks AT commands on both lines. Each model and firmware
combination still needs a hardware test.

## GoIP-1 radio settings

GHSFVT-1.1-68-2, 68-9, 68-10 and 68-11 and their listed OGIP builds use the same discovery procedure.
A base page without a capacity field is acceptable only if the GSM table contains exactly one port.
Earlier fixed profiles remain available on matching installations. A different reported modem takes precedence.
If the report then expires, the server waits for a new check. It cannot use the conflicting default.
After an upgrade, wait for a fresh identity report and modem table. A new firmware version can clear the old fixed profile.

Sign in as an administrator over HTTPS. The BCCH column below applies only to models with GSM channel control.

| Line condition | Network operator | BCCH channel |
|---|---|---|
| No assignment, release in progress, missing confirmation, or different SIM | Unavailable | Unavailable |
| Confirmed SIM without GSM registration | Automatic or manual selection | Release an existing lock only |
| Confirmed SIM with GSM registration | Automatic or manual selection | Automatic or manual selection |
| Gateway offline or incompatible profile | Unavailable | Unavailable |

### Radio settings after registration

On GoIP-1, 4, 8, 16 and 32, **Radio selection** uses the [registration check](NETWORK_ROAMING_EN.md). A current result shows **Automatic** or **Manual**, the operator, the serving PLMN and the lock state. When you open a line, the portal shows the stored results. It sends no AT commands. If a setting is missing, select **Read radio settings** for a new check. The portal waits until the current AT session ends.

The worker sends `AT+CREG?`, the lock query when available and `AT+COPS?` in sequence. G610 uses `AT+GTBCCH?`. M25, M26 and M35 use `AT+QLOCKF?`. If the registered modem reports a name, `AT+COPS=3,2` sets the output format for a second `AT+COPS?`. The worker accepts a five- or six-digit code only for the same selection mode. It restores the previous long or short name format. These checks do not select a network, scan for cells or change the BCCH lock.

If the gateway reports **Not registered**, you can still select **Read radio settings** to request the operator and supported BCCH settings. In **Packet data / GPRS**, select **Refresh** to request a packet report.

**Registration denied** means the modem reported a current `+CREG` status of 3 for this assignment. The portal shows the observation time and the cause when the modem supplies one. A command error, a GSM logout or an unanswered card request alone cannot establish a network denial. After an operator query returns an error, the scheduled registration query can still provide this status.

**Last SIM Bank timeout** shows administrators the most recent interruption on the assigned slot for 15 minutes. An outstanding TCP acknowledgment means the listener could not verify delivery before closure. Acknowledgment only confirms TCP delivery. Check the current SIM path for subsequent recovery. **Refresh APDU** also refreshes the line status.

**Network operator**

- Turn off **Automatic** to search for visible operators (`AT+COPS=?`). The search can take up to three minutes. In manual mode, select **Search operators** to repeat the search without changing the selection. **Current at scan** identifies the network at the time of the search. The switch works before registration, during a network search, after a denial and while registered. Select a network to request registration. A network marked **Forbidden** needs confirmation. A scan reports modem status. It does not read the forbidden list from the SIM.
- The gateway can query signal strength, registration and the current operator during a search. The server waits for the scan echo and a `+COPS:` list. A background query or a queue receipt cannot supply the list. If another command interrupts the end of the list, the server discards the result. A search error can include the numeric `+CME ERROR` code from the modem.
- OpenGoIP assembles the operator list in packet order after the command echo. If a name is missing, the list shows the available name or the numeric network code. The modem must supply a five-digit or six-digit code for each entry. A failed search does not change the network.
- If the mode is **Unknown** but the modem answered `AT+CREG?` in this session, the first switch action starts the same search. The portal clears the list when the SIM assignment changes.
- Manual selection uses `AT+COPS=1,2,"PLMN"` (3GPP TS 27.007 §7.3). The worker sends this command once. It checks for mode 1 and the exact five- or six-digit operator code. Mode 4 permits automatic fallback and fails a strict manual request. The modem can stay out of service until you select **Automatic**.
- A mode readback and GSM registration are separate results. If the code is missing or different, the worker can repeat the query. It waits 5, 10, 15, 15 and 20 seconds between checks. A conditional FPLMN check shares this budget if registration is pending. A fresh query must still identify the requested network.
- If a gateway command interrupts selection or a primary operator check, OpenGoIP discards the ambiguous result. After a confirmed STOP, it can open one new AT session within the same lease and deadline. It checks the mode, operator and registration without repeating selection. If the result stays unknown, use **Read radio settings**. A non-JSON HTTP error shows the HTTP status. The portal polls the job again without resending the change.
- After manual selection, OpenGoIP restores the long name format with `AT+COPS=3,0`. If the session ends first, the next successful operator query with the same gateway credentials completes the pending format change. It does not repeat the network selection.
- Turn **Automatic** back on to close the list. If the modem is already in automatic mode, closing the list sends no command. Otherwise, this requests automatic selection with `AT+COPS=0`.

### Forbidden networks on SIM (FPLMN)

The SIM stores forbidden PLMNs in EF_FPLMN (`6F7B`). The modem can skip those networks during automatic selection.
Manual selection can request a network that the scan marks as forbidden. Only the operator can grant service.
A refusal can put a network back on the list. A scan result alone does not establish why registration failed.

When a scan marks the selected PLMN as **Forbidden**, or a recent SIM read lists it, the portal asks for confirmation.
The confirmation covers the registration attempt and removal of that PLMN if registration succeeds.
The server first verifies manual mode, the exact numeric PLMN and home or roaming registration (`+CREG` 1 or 5).
It then reads the file on the same SIM. If the modem has already removed the entry, the server sends no update.
Otherwise two complete reads must agree before it can erase that PLMN. The server checks the result on the SIM.
No automatic file update follows a scan, a switch to Automatic, a denial, a different network or an unconfirmed registration.
A late registration outside the verification window requires a separate file check.

To inspect or change the list independently, use an HTTPS administrator session.

1. In **GoIP lines**, open the assigned line. Under **SIM card**, expand **Forbidden networks on SIM (FPLMN)**.
2. Check the assignment, time and PLMN. The worker reads the file after registration. Select **Read FPLMN** for a fresh result or to check a confirmed SIM before GSM registration.
3. Select **Remove** on one PLMN, or **Clear all** for the complete file. Confirm the change. This writes to the assigned SIM.
4. Check for **Verified on the SIM**. A reading expires after five minutes. A different card session, an operator change or a new operation can invalidate it earlier. If an update stops, read the SIM again. Earlier parts of a long update can already be on the card.
5. The modem can cache the old list. If the card is correct but the modem still uses an old list, schedule a line restart and SIM reinitialization when the line is idle. No reset occurs automatically. Select **Automatic** to return to automatic service selection.

The worker uses restricted SIM access (`+CRSM`) for this file only. It checks the transparent EF identifier and size from
GSM file information or UICC FCP. It accepts 12 to 255 bytes in three-byte slots. It writes only empty slots
(`FF FF FF`), at most five consecutive slots per command, and compares the entire file after each write.
It leaves PLMN preferences and location files intact. Unsupported file metadata, SIM access conditions or an unsupported
modem command can prevent the operation. OpenGoIP does not retry an uncertain update.

The [M35 manual](../research/modems/documents/Quectel_M35_AT_V1_0.pdf) §5.5 and
[G600 manual](../research/modems/documents/Fibocom_G600_AT_manual.pdf) §4.1.13 describe restricted SIM access.
The selection and file references are 3GPP TS 23.122, 27.007, 51.011 and 31.102. Support on each installed
M26, M35 or G610 revision still requires a bench check with an authorized SIM.

**BCCH channel**

- After the gateway reports GSM registration, turn off **Automatic** to read visible GSM channels. G610 uses `AT+GTBCCH=?`. M25, M26 and M35 use `AT+QLOCKF?` and `AT+QENG?`. A search preserves an existing lock.
- Select a channel to lock it. On M25, M26 and M35, the worker checks the supported bands and frequencies before it sends a lock command. Confirmation requires both an active lock and the requested serving channel. The lock flag alone gives no channel number.
- Turn on **Automatic** to release an existing lock, even if registration has stopped. G610 uses `AT+GTBCCH=0`. M25, M26 and M35 use `AT+QLOCKF=0`.

The switch shows the confirmed mode after a change. The modem can stay on the same operator in automatic mode. Check GSM registration separately. A newer **Gateway** report updates the registration status while the line is open. If a change fails or its outcome is unknown, the open line requests one more reading. It does not repeat the selection command.

These controls change the running modem state. The GoIP firmware can apply its saved profile again after a restart. Manual selection and changes to BCCH can interrupt registration. The job reports the modem readback and its timestamp. [G610 guide, section 8.1](../research/web/Fibocom_G600_G610_AT_ADD.html#p121) · [GoIP-1 UDP dispatcher](../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L831)

### BCCH implementation by firmware

The table gives one example from each firmware family. The table separates the firmware command paths from the profiles that OpenGoIP can use. Identification strings alone do not establish radio control support.

| Package | Module selection and command path | OpenGoIP support |
|---|---|---|
| GHSFVT-1.1-68-9 | The [GoIP-1 module selector](../research/firmware_analysis/results/g1_ata/annotated/0002c1c8_FUN_0002c1c8.c#L43) sets the M35 flag for M26 and M25 too. It selects [QENG or GTBCCH for queries](../research/firmware_analysis/results/g1_ata/annotated/0000da08_FUN_0000da08.c#L12) and [QLOCKF or GTBCCH for changes](../research/firmware_analysis/results/g1_ata/annotated/0000dae0_FUN_0000dae0.c#L14). G610, G610-Q20 and H330 have separate identification flags. | Select the dialect from the port report. A G610 uses GTBCCH even on a later 68-11 build. |
| GST1610-1.01-70-18 | The [module selector](../research/firmware_analysis/results/gst_ata/annotated/0003e540_FUN_0003e540.c#L67) groups M35, M26, M25 and EC25 for the [query](../research/firmware_analysis/results/gst_ata/annotated/0000d800_FUN_0000d800.c#L12) and [lock](../research/firmware_analysis/results/gst_ata/annotated/0000d5fc_FUN_0000d5fc.c#L19) branches. H330, G610 and MC8618 have other flags. The [modem parser](../research/firmware_analysis/results/gst_ata/annotated/0001dbec_FUN_0001dbec.c#L164) also recognizes H330S and EC20 variants. | Use the dialect for each port. Do not send GSM lock commands to EC20 or EC25. |
| GS-4.01-102 | [Channel creation](../research/firmware_analysis/results/gs_ata/annotated/00037c78_create_channels.c#L45) recognizes H330, G610-Q20, G610, M35 and MC8618. The [M35 parser](../research/firmware_analysis/results/gs_ata/annotated/00014430_basest_parse_m35.c#L39) reads GSM neighbours. The [lock handler](../research/firmware_analysis/results/gs_ata/annotated/00014f80_bst_setting.c#L15) branches between QLOCKF and GTBCCH. | Use the same per-port checks. The selector does not explicitly identify M26. |
| SMBT32-1.01-4-10 | The SIM bank serves cards to gateways. | The gateway modem controls BCCH. |

The [GoIP-1](../research/firmware_analysis/results/g1_ata/annotated/000176e8_FUN_000176e8.c#L137), GST and [GS](../research/firmware_analysis/results/gs_ata/annotated/0001fc88_parse_tty_info.c#L140) identity parsers also handle legacy responses such as MTK and Model 237 (ME200). The GoIP-1 parser recognizes GTM900 and SIMCOM strings. The generic GTBCCH branch alone cannot verify the syntax for these devices, H330 variants or MC8618. Before adding a profile, verify the command bridge, line addressing and modem responses for the exact build.

The native list functions on [GoIP-1](../research/firmware_analysis/results/g1_ata/annotated/0000c514_FUN_0000c514.c#L10), [GST](../research/firmware_analysis/results/gst_ata/annotated/0000d924_FUN_0000d924.c#L12) and [GS](../research/firmware_analysis/results/gs_ata/annotated/000139b0_basest_list_get2.c) can release locks before a scan. OpenGoIP omits this step. [GoIP-1 initialization](../research/firmware_analysis/results/g1_ata/annotated/00027a90_FUN_00027a90.c#L79) sets `AT+QENG=1,1`. The portal only queries the module.

[QuecCell V1.1](../research/modems/documents/Quectel_GSM_QuecCell_V1_1.pdf) sections 2.1.2, 2.1.3 and 3.3 describe the serving record, groups of ten neighbour fields and the lock status. The GoIP-1 firmware sends `AT+QLOCKF=1,2,<arfcn>`. The manual documents band selectors 0 and 1. OpenGoIP uses 2 only if `AT+QLOCKF=?` advertises it. With 0 and 1 both available, ARFCN 512 through 810 can refer to DCS 1800 or PCS 1900. Without an unambiguous selector the worker stops before it writes. Live M26 RSIM responses still need verification.

### Packet data and GPRS

All active [modem profiles](#per-line-modem-profiles) support packet checks. The same rules apply to SoftSIM and SIM Bank assignments. Each modem uses one AT session at a time.

On EC20 and EC25 the worker reads `AT+CEREG?` for EPS registration. If this query is unsupported or reports status 0 or 4, the worker checks `AT+CGREG?`. An explicit EPS denial or roaming result takes precedence. An ambiguous reply stops automatic activation. Voice registration comes from `AT+CREG?` independently.

In **GoIP lines**, **Cellular registration** shows voice registration, GPRS attachment and PDP state separately. **GPRS attached** confirms access to packet service. **PDP active** requires a complete list with at least one active context. **PDP inactive** requires a complete list with no active contexts. **PDP unknown** means the server has no current confirmation.

**IP address** shows the last assigned addresses from active contexts and the check time. A dash means that no address is confirmed. An active context can have no reported address. The list reads stored observations. It sends no AT commands. After an assignment change, loss of registration, GPRS detach or a new modem session, use **Refresh** in **Packet data / GPRS** if you need an immediate check.

Open **GoIP lines**, select the line, and expand **Packet data / GPRS**. The same administrator, gateway profile and SIM checks apply. The gateway must confirm the assigned SIM. You can read packet settings before voice registration.

The SMS Server reads the packet status after registration even if automatic activation is off. Opening a line or expanding this section displays the saved result. **Refresh** requests a new modem report. The time next to **Modem** identifies the last report. Checks of job progress on the server do not start periodic PDP queries. **PDP unavailable** means the gateway reported GPRS detachment.

#### Background status checks

The native SMS Server checks each registered line even when nobody opens the portal.
Migration 124 stores the current phase and check times in PostgreSQL. The
[worker](../goipcontrol/registration_poll.py) selects the next step from those records.
[Migration 126](../goipcontrol/migrations/126_modem_queues.sql) gives each modem its own queue.
The worker starts up to eight background sessions per pass, in order of last use.
After a full batch it can start another group on the next pass while earlier modems
are still responding. Each line has one owner and one outstanding modem command.
A manual job has priority over the next automatic check on that line. A device restart
requires all ports to be idle. The radio API reports `bridge_phase` and `bridge_busy`
for the selected line, including a local SIM without a portal assignment.

For example, if line 1 reports a gateway `AT+CSQ`, the worker waits on line 1.
Line 2 can complete a BCCH query and line 3 can read registration. The server checks
the session or command identifier and the endpoint before it accepts a reply.
Each data record must also match the line credentials and the session sequence.
A late reply cannot advance a different session.

| Step | Evidence and limits |
|---|---|
| Registration | Read voice registration, the supported BCCH setting, selection mode and serving PLMN. If CREG fails, a later check can obtain PLMN first. Restore the original COPS display format. |
| Automatic IPv4 | Check the assignment policy and the current voice and packet domains. Keep a saved opt-out. Require separate roaming permission. A listener restart alone gives no new permission to activate a context. |
| Packet status | Use a complete activation readback or query packet registration, attachment, contexts and available addresses. Check for missing evidence again on a later heartbeat. |
| SIM Toolkit | Check the current idle physical card and the [permitted status commands](PHYSICAL_SIM_TOOLKIT_EN.md). A passive profile keeps its observed card events. |
| EF_FPLMN | Read the file on the same eligible SIM. Preserve leading zeros. A background check never clears an entry. |

For packet and SIM reads the worker waits at least 12 seconds from the start of the
registration check. A bank card also needs a gateway report at least 30 seconds after
registration or the latest card exchange. A later authenticated LOGIN with the same
confirmed assignment can permit these reads even if CREG has not established home or roaming.
A fresh registration, card change or gateway session invalidates prior results. After a
listener restart or detected reboot the worker waits for a new LOGIN before checking again.
A current FPLMN result on the same SIM can be reused for five minutes. An older result
remains visible during continuous registration. Read the file again before editing it.
If the initial packet check needs more evidence, the worker gives the SIM checks a
turn before another packet status query. A manual FPLMN reading also becomes read-only
after five minutes. It stays visible only on the same SIM and modem session.

The line card shows **Automatic read pending** if the worker deferred the FPLMN command.
Keep the portal closed if necessary. After a later authenticated LOGIN the worker can try
again if it did not send the command, or if the SIM confirmed the file information and
the worker did not send the read command. The first delay is 30 seconds. Each subsequent
delay doubles to a maximum of eight minutes. The worker checks the assignment and card
session again. An unknown result after dispatch cannot start this retry. A complete
reading shows **Read after registration**. Opening the panel only retrieves the server data.

If the gateway misses ATSTART, the worker can open one replacement session for packet
data or an automatic card read. It must first receive STOP confirmation. The replacement
keeps the original deadline and uses a new identifier. An expired lease after transmission
leaves the outcome unknown. The worker can observe current settings after another LOGIN.
It never resends an operator selection or SIM write to establish its outcome.

A modem can report GPRS attachment and reject `AT+CGACT` with CME error 100.
The error does not identify a cause. Check the context and the provider's APN.
An empty APN requests the network default. Use **Edit APN and PDP type** and **Save APN**
only for the intended context. Check the address after activation.

#### Gateway AT activity

The gateway can issue its own commands. The server sees a `write:AT…` record only
when the gateway forwards it through an authenticated AT session. The record
identifies an attempted write. It does not confirm a modem result. Firmware examples
in the repository show when this can occur.

| Trigger | Firmware evidence |
|---|---|
| Hardware initialization can request `AT+CREG?`. | [GoIP-1](../research/firmware_analysis/results/g1_ata/annotated/00020234_FUN_00020234.c#L17), [GST1610](../research/firmware_analysis/results/gst_ata/annotated/00028d6c_FUN_00028d6c.c#L11) |
| An empty operator field can trigger `AT+COPS?`. | [GoIP-1](../research/firmware_analysis/results/g1_ata/annotated/00028be8_FUN_00028be8.c#L12-L15), [GS](../research/firmware_analysis/results/gs_ata/annotated/00034d94_df_settings_checking.c) |
| The USSD handler can queue `AT+CSQ`. | [GoIP-1](../research/firmware_analysis/results/g1_ata/annotated/00012054_FUN_00012054.c#L413), [GST1610](../research/firmware_analysis/results/gst_ata/annotated/000150ac_FUN_000150ac.c#L576), [GS](../research/firmware_analysis/results/gs_ata/annotated/00019a50_process_ipin_info.c#L457) |

The [GS write function](../research/firmware_analysis/results/gs_ata/annotated/00010740_gsm_write.c#L16-L23)
reports the write before it sends bytes to the modem. The
[GoIP-1](../research/firmware_analysis/results/g1_ata/annotated/0000a26c_FUN_0000a26c.c#L15)
and [GST1610](../research/firmware_analysis/results/gst_ata/annotated/0000a008_FUN_0000a008.c#L15)
functions also produce write records. These examples do not establish a fixed interval.
A first identical echo cannot tell the server which sender requested the command.

* The server keeps one AT session per modem. It waits for the current command to
  finish. On an unexpected write it holds the next command until the gateway returns
  a final result and the one-second hold expires. A new gateway write starts a new hold.
  `ATSTART`, `ATALIVE` and `ATSTOP` control the bridge. They carry no modem command.
* The server tracks the expected replies to consecutive gateway polls in order.
  For example, it waits for both the packet registration result and the attachment
  result when the gateway sends `AT+CGREG?` and `AT+CGATT?`.
  More than 128 pending polls block further commands for that session.
  The worker waits up to 30 seconds for an automatic FPLMN command and ten seconds
  for other commands. The lease and session limits still apply. An unfinished write
  blocks new work on that line for up to 30 seconds from the last observation.
  The hold survives a change of worker on the same SMS Server session.
* For a read of FPLMN or STK, the parser can separate a recognized gateway query
  only if the matching reply and `OK` are complete. A transport receipt or an
  unrelated `OK` cannot confirm the SIM result. An ambiguous exchange stops the
  operation. The server never retries an uncertain card update or a menu choice.
* **GoIP lines → Open → Gateway AT activity** shows up to six observations for the
  current line session. Each observation contains the server time in UTC, the
  operation and a fixed query name. Other commands have the label **Other AT command**.
  **Paused on this line** means that the worker is waiting for this modem. It can
  continue to check other lines. The database omits arguments and reply data.
  No command starts when you open this list.

#### Predicting a firmware poll

The [scheduler](../goipcontrol/modem_timing.py) uses one clock for each physical
line. It waits for a forwarded firmware query during registration service.
The first known query starts the estimate. A server echo, a UDP login or a change
in signal strength cannot start it.

| Image family | Initial timer | Timer after registration | Queue depth that skipped a tested poll |
|---|---:|---:|---:|
| GHSFVT 68-2, 68-9, 68-10, 68-11 OGIP008 | 5 s | 20 s | 2 |
| GST1610 70-19 OGIP009, standard, CM, FV | 5 s | 10 s | 3 |

The ARM test used the timer setup and the `get_gsm_info` handler. See the
[GoIP-1](../research/firmware_analysis/results/g1_ata/annotated/00029654_FUN_00029654.c)
and [GST1610](../research/firmware_analysis/results/gst_ata/annotated/00038e38_FUN_00038e38.c)
reference exports. One observed cycle was `CREG?`, `CSQ`, `CREG?`, `CGREG?` with
an optional `CGATT?`, then `CSQ`. The counter can advance when a poll is skipped.
A GST branch can omit the packet queries. The server predicts the time of a poll.
It does not try to predict the exact command.

* The first sample protects the next two periods. Matching observations within
  1.5 seconds of the estimated time extend the forecast to three periods.
  Two adjacent queries within 1.5 seconds count as one sample. A change in the
  line profile, assignment, registration start or SMS Server session resets the
  clock. The worker starts with no timing history after a restart.
* The worker waits 1 to 3 seconds before the expected poll, depending on recent
  response times on that modem. A scan, operator selection, packet attachment or
  context switch uses 3.5 seconds. The estimated window ends 1.25 seconds after
  the expected poll. The observed traffic hold takes priority. The worker checks
  the queue again before dispatch. It never interrupts a command to meet a timer.
* **Gateway AT activity** counts commands delayed by the forecast in this SMS
  Server session. The count excludes repeated checks of the same queued command.
  It cannot measure collisions on the physical serial port. A second write of
  the same command can make a result ambiguous even if the modem returns `OK`.
* The GS profile uses observed traffic only. The bank has no cellular modem.
  An unexpected event, a queued write or a lost UDP record can still overlap a
  server command. Complete exclusion needs one queue at the modem interface.

#### Gateway radio settings

Use **Device setup → Web login** to save the gateway admin login. Connect
RADMIN and the SMS Server. Check the detected serial number, firmware, port
count and modem. With a current uptime report and an idle RADMIN connection,
the server reads the two forms in the background. Normal checks are two minutes
apart per form. After five minutes without a fresh reading the saved setting
disappears from the panel. Opening a line does not submit a form.

1. In **Network operator**, compare the modem result with **Gateway**.
   A change in the portal first goes to the modem. If a valid gateway reading
   was available, the server can then save Auto or Manual on the selected port.
   Manual requires a matching PLMN and a home or roaming registration report.
   Without a verified form, the change applies only to the modem.
   If a local change causes a difference, select **Use gateway setting** to
   apply the gateway choice to the modem. This can interrupt registration.
2. In **Packet data / GPRS**, **GPRS registration · all gateway lines** changes
   the device setting. An administrator must confirm this change. Disabling it
   can disconnect data sessions on every port. Enabling it can permit chargeable
   traffic. A disabled setting or an unconfirmed save pauses PDP activation.
   PDP status checks remain available. On GST, the EC25 and MC8618 templates
   can omit the GPRS control. The server cannot save an incomplete SIM form.
3. Check **Gateway setting verified** after the server reads back the form.
   A failed or unconfirmed save requires a new observation. Changing a gateway
   flag does not confirm attachment, an active PDP context or an IP address.
   Keep the APN and automatic IPv4 policy separate for each SIM assignment.
   Roaming activation still requires explicit permission.

The [operator form](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/gsmx_oper_setting.html)
saves `AUTO` or `FIXED` and the selected PLMN. The
[SIM form](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/sim_setting.html)
maps `gprs_disable=on` to `GPRS_DISABLE=0`. The
[GoIP-1](../research/firmware_analysis/results/g1_ata/annotated/00027a90_FUN_00027a90.c)
and [GST](../research/firmware_analysis/results/gst_ata/annotated/000380ac_FUN_000380ac.c)
module setup paths can send `AT+CGATT=0` when this flag is 1. In the tested
registration handler, a local Auto setting could cause `AT+COPS=0` after
status 3 or 4. A modem error alone cannot identify either cause.

#### Automatic IPv4 activation

Queued SMS jobs on this line take priority. If an SMS enters this queue during the initial checks, the worker can stop before the first write. It releases the line when the gateway confirms `ATSTOP`. A later idle period permits the deferred check. After a write the worker first checks the result. It never repeats a write to make room for an SMS.

The initial lease lasts 210 seconds. A slow session can need more time before the next write. If less than 190 seconds remain, the worker can renew the lease at dispatch, for up to 210 seconds from that point. The session limit remains 270 seconds with a 10-second lease margin. Completion releases the lease immediately. An active lease on one modem permits checks on other modems.

The audit log records `pdp.auto_attach`, `pdp.auto_define` and `pdp.auto_activate` under `system` when the worker dispatches each change. An operator selection job keeps the original actor. The worker records `radio.auto_select` when it dispatches `AT+COPS=0`. The detail contains the line number and assignment generation. Read operations add no system entry.

An entry with the suffix `_unknown` means the worker could not confirm the result. An explicit modem error is a known rejection. Check the line before requesting another change. The firmware can also select an operator on its own. The server audit covers only the commands that OpenGoIP dispatches.

On a physical Remote SIM route, the worker waits for an SMS Server report at least 30 seconds after voice registration and the first card response. If the gateway reports a Remote SIM logout (A30), the 30-second wait also applies to that event. An open call in the current call history also defers the check.

If the registered Remote SIM endpoint reports A30, the worker stops the current automatic registration or packet data check. Look for **Remote SIM (A30)** in **Last automatic check** if this interrupted a PDP session. A module login (A31) alone cannot resume the session. The worker needs a newer SMS Server report that confirms registration and a new voice registration result before automatic PDP activation. The logout also interrupts the attachment interval for recovery after error 148. It does not enable another activation attempt.

If the modem reports `CGATT 0` with `CGREG 2` or `4` before any change, the worker waits for a new positive attachment report after the gateway acknowledges the end of the session. It can then check packet service once more during the same registration. This check cannot request attachment. Activation still requires a positive modem reply and the current roaming permissions. The separate recovery rule for a confirmed CME 148 still applies.

**Auto-activate IPv4 on context 1** is on by default for all admitted modem profiles in the home network. The upgrade keeps saved preferences, including an explicit selection of off. **Allow automatic activation while roaming** is off by default. Enabling it can incur roaming charges. A new SIM assignment starts with the default preferences. Turning off automatic activation leaves an active connection in place. Switching off context 1 also disables automatic activation. To restore it, select the checkbox again.

Use the [current network comparison](NETWORK_ROAMING_EN.md#match-the-current-network) to check home or roaming permission. If CREG fails, the worker can use a numeric serving PLMN and a later authenticated LOGIN for the same SIM. A cached display result, operator name or manual map entry cannot authorize PDP. The worker checks the assignment and applicable SIM or group policy again before a change.

The SMS Server waits for an idle eligible line, a confirmed SIM assignment and a current voice registration result. It starts an initial automatic check for each eligible registration. A [confirmed SoftSIM reconnect](REMOTE_SIM_REGISTRATION_EN.md#softsim-reconnect-without-a-reset) can make a pending check eligible. The browser can stay closed. If the gateway reports **Detached**, the server checks `AT+CGATT?` and packet registration before it reads the PDP contexts.

If the modem confirms that it is detached, the server can send `AT+CGATT=1` once. It requires a confirmed home voice registration or permission to roam. A packet status of 0 means no registration and no search in progress. This status permits an attach request. A search, a denial or an unknown status blocks the request. Packet roaming also requires permission. The server never sends `AT+CGATT=0`.

After an attach request, the server verifies attachment and packet registration. If the status is still changing after `OK`, it can read the pair once more. A lost reply permits only a new read. Before an automatic PDP change, the modem must confirm attachment and packet registration. Both voice and packet registration must show home service unless you allow roaming.

On M26 the automatic check starts with `AT+CGATT?` and `AT+CGREG?` even if the gateway reports attachment. On both G610 and M26, the server checks the pair once more if the modem reports attachment with registration status 0 or 2. If the packet service remains unconfirmed, **Last automatic check** shows the values or identifies an unavailable reply. Compare the start time of this check with the time of the **Modem** report. They can describe different attempts.

If **GPRS login** shows **Not registered** and **GPRS attach** shows **Detached**, check **Configurations → SIM → GPRS Registration** on the GoIP. On the reviewed GoIP-1 firmware, **Disable** can detach the modem at startup. OpenGoIP does not change this gateway setting. **Registration denied** requires an explicit registration status of 3. A missing context report does not establish a denial or an empty list.

The server leaves any active context alone. It uses context 1 only when the modem supports IPv4. It preserves the configured APN. If two complete reads show no contexts, it defines context 1 with the network default APN and verifies the definition before activation. A different PDP type or a list containing only other context IDs requires manual selection. Check **Last automatic check** for the result. If activation fails, check the APN and use **Refresh** before making a manual change.

#### Check the APN after CME error 100

`+CME ERROR 100` means that the modem did not give a specific cause. `CGREG 5` confirms packet registration in roaming. `CGATT 1` confirms GPRS attachment. These results do not confirm an active PDP context.

If `AT+CGACT` fails with code 100 and an empty APN, the worker checks the packet service and the context again. If GPRS is still available and the context is still inactive with an empty APN, the message asks for an explicit APN for the next test. The network default can work on a different gateway. The server does not guess an APN or repeat the failed activation.

1. Get the APN for this SIM from the SIM provider.
2. In **Packet data / GPRS**, select **Refresh**. Find the inactive context in the message.
3. Select **Edit APN and PDP type**. Enter the APN and select **Save APN**.
4. Check the saved APN. Activation is a separate step. If you accept the data charges, switch on the context and check its status and address.

#### Recovery after CME error 148

`+CME ERROR 148` means an unspecified GPRS error. It does not identify a faulty APN. An empty APN selects the network default. Compare the attachment and registration results before and after the activation request.

If the modem rejects IPv4 activation on context 1 with code 148, the server reads the packet status and contexts again. Recovery requires a confirmed detach, a complete list of inactive contexts and the original definition of context 1. The line must have automatic activation enabled for this SIM assignment. Roaming requires separate permission.

In **Packet data / GPRS**, a message below **Last automatic check** shows when the server waits for recovery. The gateway must report attachment twice, at least 60 seconds apart, during the same registration. A missing attachment value or a detach starts the wait again. Elapsed time alone cannot start activation.

The server can start one extra check. It verifies the SIM, registration, attachment, permission to roam and context settings again. It can send `AT+CGACT=1,1` once if the original IPv4 context is still inactive and no other context is active. This check cannot request GPRS attachment, create a context or change the APN. A manual PDP change or a change to the activation preferences cancels the pending check. The server does not repeat a command with an unknown result. Check **Recovery after CME 148** for the result.

#### Read and change contexts

| Field | Modem command | Interpretation |
|---|---|---|
| GPRS login | `AT+CGREG?` | Status 1 means home registration. Status 5 means roaming. Status 3 means registration denied. Check the GMM or manufacturer cause if available. |
| GPRS attach | `AT+CGATT?` | 1 means attached to the packet service. 0 means detached. |
| Context ID, PDP type, APN | `AT+CGDCONT?` | Each context has its own definition. `AT+CGDCONT=?` gives the IDs and types available for edits. |
| Context switch | `AT+CGACT?` | 1 means active. 0 means inactive. An unknown state disables the switch. |
| IP address | `AT+CGPADDR=<cid>` | The worker queries each active IP context by ID. The portal omits unspecified addresses such as `0.0.0.0`. |

If context 1 is active, the worker sends `AT+CGPADDR=1`. A response must include the same ID. If this command fails, **Active** still records the result of `AT+CGACT?`. **Configured IP · CGDCONT** identifies an address in the context definition for this report. The assigned address remains unconfirmed. **Not reported** means that neither query supplied a usable address.

On M26 the worker reads the current definitions, states and addresses before it requests the list of supported types. If `AT+CGDCONT=?` loses a packet, you can still see the confirmed contexts and switch an existing IP context. Select **Refresh** to get the types for an APN edit. The worker must confirm support before it creates or edits a definition.

If `AT+CGDCONT?` and `AT+CGACT?` both return only `ERROR` on an attached, registered M26, the worker uses the same recovery procedure as for an incomplete response. Two errors do not establish an empty list or a network rejection. The portal disables changes until the modem returns a complete report.

Use **Refresh** to check an active context without changing it. The [Fibocom G600 manual](../research/modems/documents/Fibocom_G600_AT_manual.pdf), section 14.2.8, shows an unquoted address. The [Quectel M35 manual](../research/modems/documents/Quectel_M35_AT_V1_0.pdf), section 10.7, shows a quoted address. Both examples specify a context ID.

1. Select **Edit APN and PDP type** on an inactive context. To create a context, select **Add PDP context** and an unused ID from the modem list.
2. Select IPv4, IPv6 or IPv4v6 from the types the modem reports. Enter an APN or leave the field empty to request the network default. Select **Save APN**. This sends `AT+CGDCONT=<cid>,"<type>","<apn>"`. The GoIP command limit is 64 ASCII bytes including the command and quotes.
3. Use the context switch to activate or deactivate this ID. Activation can incur operator charges, especially while roaming. Deactivating one context leaves other contexts and the attach setting alone.
4. Wait for confirmation. Activation can take 150 seconds. If the result is unknown, select **Refresh** before you decide whether to try again. A modem error alone cannot establish that the network denied registration.

The worker checks the definition and state before a change. Before manual activation it reads `AT+CGATT?` and `AT+CGREG?` directly from the modem. Activation requires attachment (1) and packet registration at home (1) or while roaming (5). The manual switch never sends an attach request. If attachment is 1 and registration is 0 or 2, the worker checks both values once more.

The worker sends `AT+CGACT=1,<cid>` or `AT+CGACT=0,<cid>` only for the selected context. It then reads the state again. If the modem still reports the previous state after `OK`, the worker can repeat the read once. Missing packets or a timeout cannot trigger a second write. No command starts a data call or routes traffic. An active context alone cannot prove Internet access.

If the modem rejects a manual or automatic PDP context change, the worker reads packet registration and attachment again. The result identifies the command and shows the new values. After a rejected activation, compare CGREG and CGATT before and after the command. The reason indicates when the context used the network default APN. It omits custom APN values. A missing reply leaves the value unknown. `+CME ERROR 148` means an unspecified GPRS error. This code alone cannot identify an APN error or an operator restriction.

If a later gateway report changes the attachment state, the line dialog shows the gateway time and hides the earlier PDP controls and addresses. Select **Refresh** to read the current contexts. A positive CGATT alone cannot confirm an active context or a new IP address.

If packets arrive out of order during a query, the worker waits up to three seconds for the missing packet within the command deadline. A gap during activation does not shorten the activation timeout. The portal identifies the affected step and command. When a later packet reveals a gap, it also shows the expected and received sequence numbers.

The gateway must confirm the end of each interrupted AT session. The worker can restart the checks once before a change. It checks all prerequisites again. After it sends a change, it can open one separate read-only session to verify the result, even if it had to restart the initial checks. The same SIM assignment, authorization and time limits apply. A failed verification ends the attempt. If the result stays unknown, use **Refresh** to check the selected context. An error during the optional address query does not invalidate a confirmed context state.

The command reference is [3GPP TS 27.007 V16.10.0](https://www.etsi.org/deliver/etsi_ts/127000_127099/127007/16.10.00_60/ts_127007v161000p.pdf), sections 9.2, 10.1.1, 10.1.9, 10.1.10, 10.1.14 and 10.1.20. The [Fibocom G600 manual V1.2.6](../research/modems/documents/Fibocom_G600_AT_manual.pdf), sections 9.1.4 and 14.2.2 through 14.2.8, gives example replies and time limits. Verify the supported operations on each G610 and M26 RSIM build.

## 6. What to ask for to close the documentation gaps

A list of documents has been prepared; no requests have been sent to manufacturers:

1. Quectel: complete AT reference for M25/M26, their GSM QuecCell/Cell Lock application notes, release notes M25MAR01A01_RSIM / A20_RSIM / A21_RSIM, description SIMDATA and QCFG SIM/Type for the respective assemblies.
2. Fibocom: base+ADD for installed G610/G610-Q20, H330/H330S AT reference and release notes H330S_V1H.10.17_RMT04, Remote SIM/SIMPIPE application note.
3. Gosuncn / ZTE Welink: MC8618 AT Commands Manual, including SMS/USSD/CDMA and vendor URC. Do not use GSM- decoding Cell ID for CDMA automatically.
4. DBL:, exact table modem BOM on hardware audits, RSIM firmware packages and description AT bridge with arbitration.

The absence of a public document does not prove the absence of a function. But until these points close, it is not fair to say that all the commands of all the built-in modems have been found. The 0.7 changes extend the evidence base and requirements; live adapters and hardware compatibility are not implemented.

## Sources

- M35: https://www.discoverytelecom.eu/upload/iblock/7c7/m35_at_command.pdf
- GSM QuecCell: https://quectel.com/content/uploads/2021/03/Quectel_GSM_QuecCell_AT_Commands_Manual_V1.1.pdf
- G600/G610 base: https://abcdocz.com/doc/308632/g600andamp%3Bg610-gprs-module-at-command-user-manual-version-...
- G600/G610 ADD: https://manualzz.com/doc/6501439/fibocom-g600--g610-gprs-module-user-manual
- H3-Family: https://storage.sea.com.ua/uploads/images/besprovodnie_komponenti/news/h350_at_commands_user_manual.pdf
- EC25/EC21 base: https://wiki.pine64.org/images/3/32/Quectel_EC25%26EC21_AT_Commands_Manual_V1.3.pdf
- EC25/EC21 QuecCell: https://manuals.plus/m/fb8e1a7453b1624ae0919f6e2920e7869804058e5bd0e2a57a39ba15983edff8
- MC8618 hardware (not AT reference): https://images.chipyun.com/pdf/C389673_6977B9304BCA19404D873E319B61EC38.pdf


## Submissions received 0.17

research/modems/documents/ (from the root of the repository) now includes PDF M35/H3/EC25/EC21/GSM QuecCell, G600 AT V1.2.6 by 238 pages, G600/M26/MC8618 hardware and G610 datasheet. G600/G610 ADD saved as HTML. See research/INDEX_EN.md and ASSET_MANIFEST.json. The previous statuses download are version 0.7; the absence of full status M25/M26/MC8618 AT and RSIM docs remains relevant.
