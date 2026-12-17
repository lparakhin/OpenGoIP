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

## GoIP-1 radio settings

Sign in as an administrator over HTTPS. In **GoIP lines**, open a one-line GoIP-1 with a G610 on GHSFVT-1.1-68-2 or an M26 on GHSFVT-1.1-68-9. Both profiles support operator selection. Only the G610 profile permits BCCH commands. The gateway must confirm the assigned SIM in a current SMS Server report. The report must be less than 60 seconds old.

| Line condition | Network operator | BCCH channel on G610 |
|---|---|---|
| No assignment, release in progress, missing confirmation, or different SIM | Unavailable | Unavailable |
| Confirmed SIM without GSM registration | Automatic or manual selection | Release an existing lock only |
| Confirmed SIM with GSM registration | Automatic or manual selection | Automatic or manual selection |
| Gateway offline or incompatible profile | Unavailable | Unavailable |

When the line is available, **Radio selection** reads the operator mode and GSM registration (`AT+COPS?` and `AT+CREG?`). On the G610, it then reads the BCCH setting (`AT+GTBCCH?`). These queries preserve the selected network and channel. If a radio job is in progress, the portal waits for it to finish.

**Registration denied** means the modem reported a current `+CREG` status of 3 for this assignment. The portal shows the observation time and the cause when the modem supplies one. A command error, a GSM logout or an unanswered card request alone cannot establish a network denial. After an operator query returns an error, the scheduled registration query can still provide this status.

**Last SIM Bank timeout** shows administrators the most recent interruption on the assigned slot for 15 minutes. An outstanding TCP acknowledgment means the listener could not verify delivery before closure. Acknowledgment only confirms TCP delivery. Check the current SIM path for subsequent recovery. **Refresh APDU** also refreshes the line status.

If the modem does not report its selection mode, the switch shows **Unknown** and stays disabled. You can still select **Search networks** if the modem reports no registration, a search or a denial and the line has no current registration. A timeout or an unconfirmed change requires another reading. When the gateway confirms a new assignment, the portal clears the previous search results and reads the supported settings again.

- **Network operator.** On an unregistered line, select **Search networks**. You can also turn off **Automatic** to send `AT+COPS=?` and find visible operators. The search can take up to three minutes. Select an available operator to start registration. The result shows the circuit-switched registration state when the modem reports it.
- **BCCH channel.** After the gateway reports GSM registration, turn off **Automatic** to send `AT+GTBCCH=?` and find visible channels. Select a channel to lock it. If the modem reports an active lock, turn on **Automatic** to release the lock. Turn it off again to start a new search.

Use **Search again** to repeat a scan. If you opened a list in automatic mode and did not select an item, turn on **Automatic** to close the list. If the modem has a manual setting, turning on **Automatic** sends `AT+COPS=0` for the network or `AT+GTBCCH=0` for the channel. The BCCH control can release a lock after loss of GSM registration.

The switch shows the confirmed mode after a change. The modem can stay on the same operator in automatic mode. Check GSM registration separately. A newer **Gateway** report updates the registration status while the line is open. If the outcome of a change is unknown, the open line requests one more reading. It does not repeat the selection command.

These controls change the running modem state. The GoIP firmware can apply its saved profile again after a restart. Manual selection and changes to BCCH can interrupt registration. The job reports the modem readback and its timestamp. [G610 guide, section 8.1](../research/web/Fibocom_G600_G610_AT_ADD.html#p121) · [GoIP-1 UDP dispatcher](../research/firmware_analysis/results/g1_ata/annotated/00036978_FUN_00036978.c#L831)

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
