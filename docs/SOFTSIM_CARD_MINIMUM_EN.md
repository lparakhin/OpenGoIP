# SoftSIM, SIM- files and PLMN/LOCI - Specification 0.13

Date: 2026-11-11. This document clarifies SOFTSIM_REQUIREMENTS_RU and PCSC_SIM_SOURCE_REQUIREMENTS_RU.. It separates the proven behavior of host programs from the standardized behavior of the card/modem and its own project engine.. The software map and the bridge are not yet a ready-made implementation.

## 1. Short answer on PLMN and LOCI

**Files of the deleted SIM can be read and changed modem gateway through Remote SIM. However, a direct analysis of PLMN/LOCI by application gateway or central Scheduler in the tracks tested is not found.

| Component | What's confirmed |
|---|---|
| Central Scheduler | Checks device header/digest, connects peers, relay SIM payload; parser EFPLMN/LOCI not found in the considered path |
| Gateway ata/smb_module | Disassemble AT events, convert hex, account for CLA/INS/P3 and protocol quirks; own network selection policy through COPS separate from card files |
| GSM/UMTS/LTE modem | It performs SIM/USIM application startup and the network stack; requests to the remote map are transported |
| SIMbank smb_sim | In addition to the relay, it has its own SELECT/READ for IMSI/ICCID and PIN/presence processing. |
| Physical SIM / SoftSIM | It stores EF and executes commands. For software provider, it is our responsibility. |

Hence, two limitations of withdrawal follow. The absence of LOCI in host binary does not prove the absence of EFLOCI appeals from modem.. A LAC/CELL ID pair in telemetry does not establish an EFLOCI read. AT/network registration provides an independent source for these values.

## 2. New direct result of decompiling SIMbank

SMBT32 smb_sim0000d2e8 uses the table at VA0x1fea4, with the pointer in literal pool0000d410. Own ELF PT_LOAD reader confirmed bytes and row stride8:

| Raw row | EF | Parent | Kind / handler |
|---|---|---|---|
| 07 6F 20 7F 01 00 00 00 | 6F07, IMSI | 7F20, DF_GSM | 1, BCD IMSI decode |
| E2 2F 00 3F 00 00 00 00 | 2FE2, ICCID | 3F00, MF | 0, ICCID decode |
| 00 00 00 00 00 00 00 00 | terminator | — | — |

Verified result: evidence/smb_card_file_table.json from SHA-256 of the original ELF. SELECT parent/file is built in0000cfec/0000cf60, GET RESPONSE in0000ce84, and READ BINARY in0000cef4.0000d75c handles procedure/status phases and PIN errors;0000d420 decodes IMSI/ICCID. Therefore, the previously generalized “bank only sends bytes” is not enough: at discovery, it refers to the card itself.

**PLMNsel/FPLMN/LOCI is not in this table inventory-.** The table limits only this machine, not all possible modem requests. Do not use it as a complete EF set for SoftSIM.

0000d420 also compares IMSI prefixes460/466/454/455 and, under a flag, changes S*_FORBID/admission state.0000c734 connects the flag to BANCN/TEST_CNSIM settings. This is the bank's regional policy on IMSI, not the reading/cleaning EF_FPLMN. The new platform must not implicitly replicate such a ban.

In the assembly considered, the sender ICCID report0000a500 forms cmd77, IMSI report0000a508 - cmd76, with header/digest and string payload.. The short size entry in function inventory cannot be considered a sign of stub: export C reveals a total of report_sim_message path. Function0000dd48 calls the corresponding reports after discovery. Having report does not replace a delivery/parser check in a live server.

## 3. Search for direct appeals in host code

ASCII strings22 selected firmware- programs were rescanned. They are not found PLMN, LOCI, AT+CRSM, AT+CPOL, AT+CPLS.. AT+COPS, SIMPIPE and SIMDATA are present in the respective programmes. Results for each ELF/sha: evidence/file_access_string_scan.json.

that is bounded negative evidence.. The scan does not cover closed firmware baseband and does not exclude commands constructed from numbers/tables. Direct file IDs checked separately at bank table. The four bytes of the machine code cannot be said to have found file parser; therefore, raw-FID substring hits is not used as evidence.

For the final answer, “What EF does this modem request” you need to get decode SIM stream or search baseband. yourself. It is already possible to provide standardized card profile and test commands during development; there is no reason to wait for full vendor AT manual before implementing file engine.

## 4. What does PLMN/LOCI do in the map

Basic semantics of TS51.011/31.102 and network selection of TS23.122:

| Family EF | Appointment |
|---|---|
| PLMNsel / PLMNwAcT / OPLMNwAcT / HPLMNwAcT | Network/technology preferences |
| FPLMN | Forbidden PLMN |
| H(P)PLMN / EHPLMN | Search period/equivalent home networks in the applicable profile |
| LOCI | CS location state: TMSI, LAI and update status |
| LOCIGPRS / PSLOCI | Packet-domain location state |
| EPSLOCI | EPS location state for the corresponding USIM |
| Kc / KcGPRS / Keys / KeysPS | Corresponding key context/state |

**LOCI does not contain CELLID.** This is not API of the current base station. PLMN policies and location state affect modem procedures. They do not provide a universal server command to connect to a network. Manual network selection through COPS and modification EF must be different operations.

For a physical card in the bank, you should not automatically clear FPLMN/LOCI for every bind: this change is persistent state subscriptions. For SoftSIM, the corresponding files must have agreed initial values and execute valid READ/UPDATE; you cannot always return a static FF after a successful write. Reset policy - explicit card-profile operation, separate from the usual reset.

## 5. Minimum data: three different levels

### 5.1. What to enter to the user

GSM software card requires IMSI, known as authentication algorithm and its subscriber key.. For the selected GSM-MILENAGE/MILENAGE profile, 128-bit Ki/K and 128-bit OPc are used; the other algorithms have different parameters. The length MNC cannot be universally derived from one IMSI, so it is specified in a profile or verified operator catalog..

USIM AKA additionally requires durable SQN and resynchronisation policy. AMF comes in AUTN; its verification requirements are specified by AKA profile, not by a random constant field of form. The creation of a profile does not create a subscriber in the network: the parameters AuC and software card must correspond to the following.

A pure GSM authentication context has no AUTN/SQN exchange. Do not require fictitious USIM SQN only to complete a form. The choice GSM-MILENAGE or GSM interworking must be the same as AuC, and not automatically determined by the presence of OPc..

### 5.2. What a pattern can create

Card template defines ATR/transport, applications/DF/EF, ACL/PIN policy, service tables, response formats, file sizes and agreed invalid/uninitialised state. ICCID is taken from a configuration or explicitly defined scheme of virtual card identifiers; not to issue a locally created number for an operator-issued number. SPN/MSISDN may be unknown; absence of MSISDN does not prevent identification SIM to IMSI.

You can make UI of the three main fields IMSI/Ki/OPc with template selected, but engine still creates significantly more state. Additional fields do not disappear, but have a clear version profile defaults.

### 5.3. engine is required to maintain

it is not just authentication function.. Identification/SELECT/READ/GET RESPONSE/status, required UPDATE, card structure, reset, transport state and error handling. The request for the unknown EF must return the correct status, not fabricated success.. The advertised SST/UST services must match the implemented operations..

## 6. Proposed initial set of files

No set below is hardware-verified as an absolute minimum for every GoIP. This is the **base compatibility template* candidate selected for implementation and subsequent downsizing along the tracks. File ID is always interpreted along with the path/application; the same FID does not make the GSM and USIM files one entity.

| GSM template, MF/DF_GSM | FID | Profile category |
|---|---|---|
| ICCID under MF | 2FE2 | Identity |
| IMSI | 6F07 | Identity |
| AD | 6FAD | Administrative/MNC |
| SST, PHASE | 6F38,6FAE | Services/interface |
| ACC | 6F78 | Access policy |
| LOCI,Kc | 6F7E,6F20 | Mutable state |
| PLMNsel,H(P)PLMN,FPLMN | 6F30,6F31,6F7B | Selection policy |
| SPN | 6F46 | Optional identity presentation |
| SMS,SMSP,MSISDN | 6F3C,6F42,6F40 | advertised services/ requests modem |
| LOCIGPRS,KcGPRS | 6F53,6F52 | GPRS profile. |

For USIM: add MF/EF_DIR and ADF_USIM with correct AID, FCP/SELECT behavior, EF_IMSI/AD/UST/ACC, corresponding LOCI/PSLOCI/key contexts and PLMN-with-access-technology files. For EPS-modem, suitable EPS state files and service declarations. Do not rename SST to UST while retaining the GSM response format.5G files are not automatically part of the minimum for EC25 or a GSM-only modem.

Do not fill the entire template zeros or FF without regard to format and state. The initial location/key state must be validly encoded as invalid according to the selected version. Do not substitute the current MCC/MNC/LAC/CELLID of telemetry to EF_LOCI for "synchronization": these are different entities and procedures.

## 7. Minimum programmatic engine

| Module | Mandatory work |
|---|---|
| Native adapter | Device frames, role/ID mapping, reset/keepalive and transport codecs |
| SIM stream bridge | Buffering, TPDU/header/data/procedure/status phases, ATR delivery and peer quirks |
| Card FS | Paths/AID, transparent/record files, READ/UPDATE and access conditions |
| Card session | Selected file/application, channels at profile, pending GET RESPONSE, PIN status |
| Authentication | Right selected GSM/USIM algorithm, standard vectors, errors |
| Persistent store | Credential refs, EF mutable bytes, AKA state/version, reset/crash consistency |
| Controller | One active line, lease/epoch/fencing, source switching and recovery |

legacy GSM engine requires support for the observed INS A4/C0/B0 and 88, as well as status/PIN/UPDATE commands if requested by modem.. This is an initial priority, not a full whitelist.. GS sim_data_check also lists D6/DC/A2/20/24/26/28/2C/C2 and read variants B2/F2/12; their presence is a reason to include the corresponding cases in conformance analysis, not a promise of their support for modem firmware in all contexts.

Answers must be kept procedure/status semantics native path.. Bank check read response as `P3+3` shows why APDU response `data|SW1|SW2` cannot be blindly filed in every AT+SIMDATA mode: a lead INS. may be required For PCSC bridge, on the contrary, converts stream to a complete SCardTransmit exchange.. SoftSIM engine can work directly with bridge without a physical reader..

## 8. What to store and what to dump

| Event | Volatile card context | EF/location state | AKA SQN |
|---|---|---|---|
| Warm/cold logical reset | card profile. | Save persistent semantics. | Do not clear. |
| Rebind on another gateway | New session/ATR | It belongs to a map, not a line. | Save. |
| Shift IMSI/credentials | Drain and new revision | Explicit migration policy; do not carry others TMSI/key contexts | Clear Safe Initialization/Migration |
| Restart/failover | Reconcile, new session epoch | durable store. | Protection from rollback |
| Cleanup team location state | Separate operation | Reset only those state files to profile | Not equal to reset SQN. |

You cannot use one software card on two lines at the same time. Duplicate exchange must not re-run UPDATE/authentication with change state. At crash after execution but before response outcome may be unknown; agreed recovery is needed, not unconditional replay. Secrets Ki/OPc and auth results are not published in portal logs/APDU console..

## 9. Checks that can be performed before the equipment

1. Wire serializers and encrypted stream parser to reference vectors; not to be confused with synthetic and captured fixtures.
2. Parser T=0 stream with different chunking, procedure/status, reset and other approved cases.
3. Card FS path/ACL/READ/UPDATE/SELECT and persistence, without the universal 9000.
4. GSM-MILENAGE/MILENAGE vectors, AKA errors/resync and crash-safe state handling.
5. Own peer emulator and routes bank/software/PCSC; late packets, duplicates, concurrency.

After that, the hardware sequence card startup→registration→SMS/USSD on each gateway/modem template. is The success of one authentication function does not replace startup sequence; the hardware test does not replace the serializers specification that can be derived from decompilation now.

## 10. Sources

Own analysis: bank0000d2e8/0000d420/0000d75c/0000e740/0000e2e4; GS process_ata_info0001019c/sim_data_check00012b74; server handle_msg0805af3e. Reference hashes and excerpts evidence/.

- SIM files: https://www.etsi.org/deliver/etsi_ts/151000_151099/151011/04.15.00_60/ts_151011v041500p.pdf
- USIM: https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/18.09.00_60/ts_131102v180900p.pdf
- PLMN selection: https://www.etsi.org/deliver/etsi_ts/123100_123199/123122/18.09.00_60/ts_123122v180900p.pdf
- UICC interface: https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/18.00.00_60/ts_102221v180000p.pdf
- MILENAGE: https://www.etsi.org/deliver/etsi_ts/135200_135299/135206/19.00.00_60/ts_135206v190000p.pdf
- GSM-MILENAGE: https://www.etsi.org/deliver/etsi_ts/155200_155299/155205/19.00.00_60/ts_155205v190000p.pdf

The audits here fix the documents examined, not the requirement to impose Release18 on the old GSM-modem.. Implementable SIM/USIM template selects the applicable subset and passes conformance/hardware checks. separately.

## Refinement 0.13: host interception

GHSFVT/GST have local responses to selected SELECT/read/update operations for6F3C/6F3B and reject some other SELECT operations. Not all modem requests reach bank/server. See. STATIC_RESEARCH_COMPLETION_EN.md and exact g1_local_select_patterns.json. This does not prove local processing PLMN/LOCI; a full modem EF minimum to pcap without host trace is not installed. GS tracked length of decoded byte[5] not considered universal P3.
