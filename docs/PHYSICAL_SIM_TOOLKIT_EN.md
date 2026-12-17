# Physical Multi-IMSI cards and SIM Toolkit

## Read the Multi-IMSI indication

Open **SIM cards** or **SIM Bank slots**. The IMSI column shows **Multi-IMSI (2)** when the server has seen two distinct IMSIs with the same ICCID on the same inventory card. Open the record to see the observed IMSIs in order of last observation. A missing indication means that OpenGoIP has insufficient evidence. A card can have IMSIs that the equipment has never reported.

* [Schema 56](../goipcontrol/migrations/056_physical_sim_imsis.sql) keeps the first and last times and latest source for each distinct pair within the card's group. An upgrade can use a complete matching slot observation as the first pair. It cannot reconstruct earlier switches from inventory text.
* The [bank reader](../goipcontrol/simbank_observations.py) uses a present card in the latest slot observation. A status read supplies both fields in one snapshot. On the [native connection](../goipcontrol/native_simbank.py), A76 reports the IMSI and A77 reports the ICCID. The parser removes ICCID filler digits. A changed field invalidates the other field until the bank sends it again. A11 and A93 invalidate both. If a previously identified card leaves the slot, an unknown IMSI alone cannot tell a returning card from a replacement. Wait for the ICCID.
* An [accepted gateway keepalive](../goipcontrol/physical_sim.py) must contain both fields. The local SIM source must belong to this gateway. A bank card requires the current binding generation, both live Remote SIM sessions, a matching bank ICCID and a report after the card exchange. A partial keepalive never borrows a missing field from a previous packet.
* A repeated pair updates its last observation. A different ICCID starts a separate card history. An ambiguous ICCID in the same group cannot add evidence. A change of operator, location or registration alone supplies no evidence. SoftSIM profiles and manually entered values do not count. A PC/SC ATR alone supplies neither identifier.
* An unreserved, automatically discovered card retains its inventory ID when the bank reports a new IMSI for the same ICCID. A manual or reserved card keeps its expected IMSI. An unexpected IMSI can still block the relay or show a card mismatch. A previous IMSI never authorizes a new exchange. Check the current bank and gateway reports before you change an assignment.

The portal restricts identifiers to authorized users. An enabled [Telegram monitor](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts) includes the count in the summary. Use the slot or confirmed line details for the full list. The history describes observed identifiers. It cannot prove how the SIM selected an IMSI or whether a menu exists.

## SIM Toolkit evidence

Static review covered the extracted application and base images, web assets, [AT literal index](../research/firmware_analysis/modem_reference/firmware_at_literals.json), and the program paths below. The review found no complete interface to list menu items and select one. The firmware programs were not executed.

| Image | Evidence | Limit |
|---|---|---|
| [GoIP-1 GHSFVT-1.1-68-9](GOIP1_COMPARISON_EN.md) | The Remote SIM client [processes modem SIM data](../research/firmware_analysis/results/g1_smb_module/annotated/00009d94_FUN_00009d94.c) and [returns card data to the modem](../research/firmware_analysis/results/g1_smb_module/annotated/0000c548_FUN_0000c548.c). It can handle some file requests locally. | No dedicated STK menu command or web page was identified. The separate 68-2 image was unavailable for this review. |
| [GST1610-1.01-70-18](FIRMWARE_FINDINGS_EN.md) | The [module initialization path](../research/firmware_analysis/results/gst_ata/annotated/00036d10_FUN_00036d10.c#L11-L38) conditionally sends `AT+QSTK=0` before SIM type configuration. The [SIM client](../research/firmware_analysis/results/gst_smb_module/annotated/00009dd8_FUN_00009dd8.c) handles card traffic. | The conditional disable request does not establish the running state of any particular modem. No matching enable, menu retrieval or selection flow was found. |
| [GS-4.01-102](GS_AND_MODEM_AT_REFERENCE_EN.md) | [process_ata_info](../research/firmware_analysis/results/gs_smb_module/annotated/0001019c_process_ata_info.c) receives SIM data and reset indications. [Serial forwarding](../research/firmware_analysis/results/gs_smb_module/annotated/00012c4c_FUN_00012c4c.c) returns data to the modem. | No menu API was identified. |
| [SMBT32-1.01-4-10](FIRMWARE_FINDINGS_EN.md) | The [reader](../research/firmware_analysis/results/smb_sim/annotated/0000d420_FUN_0000d420.c) extracts identifiers. The [slot](../research/firmware_analysis/results/smb_sim/annotated/0000dd48_FUN_0000dd48.c) and [registration handler](../research/firmware_analysis/results/smb_sim/annotated/0000ac74_FUN_0000ac74.c#L60-L71) send identity reports. | The bank relays card data. No separate STK terminal or menu transport was identified in the bank software. |

The [Fibocom G610 datasheet](../research/modems/documents/Fibocom_G610_Datasheet.pdf#page=2) lists STK. The [G600 manual](../research/modems/documents/Fibocom_G600_AT_manual.pdf#page=170) and [H3 manual](../research/modems/documents/Fibocom_H3_Family_AT.pdf#page=183) describe proactive handling for those families. These documents do not establish an AT interface for the G610 RSIM build. The [M26 hardware guide](../research/modems/documents/Quectel_M26_Hardware_Design_FCC.pdf) does not establish a menu command set for M26FBR03A01_RSIM. Do not apply a command from a different module family.

## What a trace can establish

Use ETSI TS 102 221, ETSI TS 102 223, 3GPP TS 31.111 and legacy 3GPP TS 51.014 for the card interface. Keep native [Remote SIM frame numbers](SIM_COMMAND_CONTRACTS_EN.md) separate from APDU class, instruction and status bytes.

1. `TERMINAL PROFILE` (INS `10`, CLA `A0` for SIM or `80` for UICC) advertises terminal capabilities. The header alone gives the profile size. The profile bytes specify individual capabilities. [SoftSIM](../goipcore/softsim.py) accepts the profile and has no proactive command pending.
2. Status `91 xx` indicates a proactive command. The terminal uses `FETCH` (INS `12`). The command details in the response distinguish `SET UP MENU` (type `25`), `SELECT ITEM` (`24`), `REFRESH` (`01`) and other commands. `91 xx` alone does not identify a menu.
3. The terminal sends `TERMINAL RESPONSE` (INS `14`). A user selection from an installed menu uses `ENVELOPE` (INS `C2`) with a Menu Selection object (`D3`). A response to `SELECT ITEM` uses the terminal response instead.
4. A modem can process these exchanges locally. The relay can also receive opaque fragments. For hardware acceptance, use a test card with a known menu and verify a single terminal owner and the complete exchange. Do not inject a second terminal profile or replay a command during an active session.

This change only observes identity reports. It sends no AT commands or APDUs, selects no menu items and does not request an IMSI switch.
