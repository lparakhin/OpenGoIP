# SoftSIM card engine lab

The `software_sim` provider supplies one card with SIM and USIM applications. The lab and the native Remote SIM adapter use the same card engine. Both applications use the same IMSI, ICCID, credentials, and session lease. The modem selects the application with its card commands. The API creates a disabled card unless the request enables it. Hardware admission remains separate.

## Profiles and commands

| Application | Supported behavior |
|---|---|
| SIM | Select DF_GSM with CLA `A0`. The card stages a response with `9Fxx`. `RUN GSM ALGORITHM` accepts a 16-byte RAND. `GET RESPONSE` returns 4-byte SRES and 8-byte Kc. GSM authentication does not change SQN. |
| USIM | Select the USIM by AID with CLA `00`. The card stages a response with `61xx`. For the GSM context (`P2=80`), `AUTHENTICATE` takes a length-prefixed RAND and returns length-prefixed SRES and Kc through `GET RESPONSE`. SQN stays unchanged. For the 3G context (`P2=81`), the card validates MAC-A and SQN with RAND and AUTN. A successful response includes Kc for GSM access. A synchronization failure returns AUTS. |

The API accepts the original template identifiers `gsm-milenage-v1` and `usim-aka-v1`. Both support the two applications. Schema 50 adds an initial AKA watermark of zero to retained GSM profiles that have no watermark. It preserves existing watermarks, file contents, identifiers, and credentials. Do not recreate a profile or reset its SQN when moving the card to another gateway.

### Modem selection and authentication

After a SIM SELECT (`A0 A4`), `9F xx` gives the available length. The terminal can request fewer bytes with a single GET RESPONSE. For example, DF_GSM offers 23 bytes. The M26 requests the 22 mandatory bytes with `A0 C0 00 00 16`. SoftSIM returns those bytes and `90 00`. The card supplies the selected file description only once. See [3GPP TS 51.011, clauses 9.1 (case 4) and 9.2.1](https://www.etsi.org/deliver/etsi_ts/151000_151099/151011/04.15.00_60/ts_151011v041500p.pdf).

GSM STATUS (`A0 F2 00 00 16`) requests the first 22 bytes of the current directory description. The card returns the same fields as a GSM SELECT of that directory. With an EF selected, STATUS reports its parent and keeps the EF selected. A request for 23 bytes also returns the optional reserved byte. See [3GPP TS 51.011, clauses 9.1, 9.2.1 and 9.2.2](https://www.etsi.org/deliver/etsi_ts/151000_151099/151011/04.15.00_60/ts_151011v041500p.pdf). With the SoftSIM T=0 transport, the response starts with the procedure byte `F2`. The next 22 bytes contain directory data. The final two bytes are the status word `90 00` (clause 9.4.7, table 11). The SW column shows only these two bytes. A periodic STATUS can check card presence. Use a fresh gateway report to check network registration.

The SIM implicitly selects MF at reset. A first GET RESPONSE can read its description. A subsequent GET RESPONSE with no pending result returns `6F 00`. It does not clear the selected EF. GSM uses `67 xx` for an incorrect P3 and `6B 00` for incorrect P1 or P2. For an out-of-range record the SIM returns `94 02`. See [3GPP TS 51.017, clauses 6.6.2.2, 6.6.2.3 and 6.6.2.18](https://www.etsi.org/deliver/etsi_ts/151000_151099/151017/04.02.00_60/ts_151017v040200p.pdf).

Template revision 2 uses direct-convention T=0 with ATR `3B 07 80 31 E0 73 F6 21 13`. The historical bytes identify EF_DIR, application selection and four logical channels. The modem sends the class byte on each command. A modem can try another class without a reset. The server never converts an unsuccessful authentication command into another authentication request.

| Command header on the basic channel | Request | Result available through GET RESPONSE |
|---|---|---|
| `A0 88 00 00 10` | SIM GSM in DF_GSM | `9F 0C` gives 12 bytes of SRES and Kc |
| `00 88 00 80 11` | USIM GSM with RAND | `61 0E` gives 14 bytes with separate lengths for SRES and Kc |
| `00 88 00 81 22` | USIM AKA with RAND and AUTN | `61 35` gives 53 bytes starting with `DB`. `61 10` gives a 16-byte synchronization response starting with `DC 0E` |

For USIM authentication, activate ADF_USIM by AID and stay in the application directory or a subdirectory. File ID `7FFF` returns to the active application. A GSM radio connection can use AKA if the serving equipment supplies a 3G authentication vector. Only the AKA command uses SQN. A successful response from the card does not confirm cellular registration. See [3GPP TS 31.102, section 7.1](https://www.3gpp.org/dynareport/31102.htm) and [3GPP TS 51.011, section 9.2.16](https://www.3gpp.org/dynareport/51011.htm).

The basic UICC channel stays open. MANAGE CHANNEL assigns channels 1 to 3. Each has its own current file, active application and pending response. A channel opened from the basic channel starts at MF. A channel opened from another channel inherits its directory and active application. Closing a channel discards its pending result. Reset closes all additional channels. The SIM application has its own selection and pending response. All channels use one card lease and one durable authentication state.

Both templates support short APDUs, GET RESPONSE, STATUS, transparent reads and writes, and absolute record reads and writes where permitted. The modem can send TERMINAL PROFILE with `A0 10` or `80 10` in one block or as a T=0 header followed by the terminal capabilities. Reset clears these capabilities. PIN1 is disabled. The empty `VERIFY PIN` and `UNBLOCK PIN` queries for reference 01 return `63 C3` and `63 CA`. These values indicate three PIN1 attempts and ten PUK1 attempts. The queries do not consume an attempt. A command with a PIN or PUK value cannot unlock the card.

The templates do not support PIN changes, secure messaging, proactive SIM Toolkit, extended APDUs or T=1. These tests cover the card interface. LTE and 5G require a compatible modem, subscription and network. The template does not advertise on-card SUCI calculation, 5G key storage service 123 or multiple registration contexts.

## Initial files and evidence

These files are the initial laboratory image. A complete minimum image for a baseband requires the corresponding synchronized startup traces. [SIM startup evidence matrix](SIM_STARTUP_EVIDENCE_EN.md)

| Path | Files and evidence |
|---|---|
| MF | EF_ICCID `2FE2` and EF_PL `2F05`. The SMBT32 discovery table and reader establish a bank-side identity read. [Bank file table](../research/implementation_spec/evidence/smb_card_file_table.json) |
| DF_GSM | EF_LP `6F05`, EF_IMSI `6F07`, EF_AD `6FAD`, EF_ACC `6F78`, EF_FPLMN `6F7B`, EF_LOCI `6F7E`, EF_Kc `6F20`, EF_PLMNsel `6F30`, EF_HPPLMN `6F31`, EF_BCCH `6F74`, EF_KcGPRS `6F52`, EF_LOCIGPRS `6F53`, EF_Phase `6FAE`, EF_eMLPP `6FB5`, EF_AAeM `6FB6`, EF_SPDI `6FCD`, and EF_SST `6F38`. EF_SST advertises local SMS storage and SMS parameters. [Card minimum and evidence](SOFTSIM_CARD_MINIMUM_EN.md) |
| DF_TELECOM | EF_SMS `6F3C` holds two writable records. EF_SMSP `6F42` holds one 28-byte record with the default SMS service centre when configured. EF_SMSS `6F43` holds the last message reference and the memory capacity flag. GHSFVT and GST firmware can intercept some related modem operations locally. [GHSFVT patterns](../research/implementation_spec/evidence/v0_13/g1_local_select_patterns.json) |
| MF and ADF_USIM | EF_DIR `2F00` advertises AID `A0000000871002` and the application label `USIM`. The USIM template includes EF_LI `6F05` and EF_ECC `6FB7` under ADF_USIM. ADF_USIM also contains the identity and location files, EF_Keys `6F08`, EF_KeysPS `6F09`, EF_HPPLMN `6F31`, EF_UST `6F38`, EF_PLMNwAcT `6F60`, EF_PSLOCI `6F73`, EF_eMLPP, EF_AAeM, EF_SMS, EF_SMSP, and EF_SMSS. EF_UST enables SMS storage and SMS parameters. [USIM candidate files](SOFTSIM_CARD_MINIMUM_EN.md#6-proposed-initial-set-of-files) |
| ADF_USIM/DF_GSM_ACCESS `5F3B` | EF_Kc `4F20` and EF_KcGPRS `4F52` are writable. Each starts with eight `FF` bytes and sequence number `07`. |

EF_UST contains `01 0A 00 04 21 00 00 00 00 00 10 00 00 00 00 02`. It sets services 1, 10, 12, 27, 38, 85 and 122 and the required bit 33. Services 27 and 38 indicate GSM access and GSM security context. File control parameters give the short file identifier in tag `88`. An EF without a short file identifier has an empty tag `88`, because a terminal uses the five low FID bits when the tag is absent ([ETSI TS 102 221, clause 11.1.1.4.8](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/)). EF_ICCID has SFI `02` under MF. Resolve the identifier in the current directory. For example, in ADF_USIM the identifier `03` selects EF_AD and `07` selects EF_IMSI. The same access rules apply to both file addressing methods.

| File | Size in bytes |
|---|---|
| EF_ICCID, EF_IMSI, EF_ACC | 10, 9, 2 |
| EF_AD | 3 or 4 in DF_GSM. 4 in ADF_USIM. |
| EF_Kc, EF_KcGPRS, EF_Keys, EF_KeysPS | 9, 9, 33, 33 |
| EF_LOCI, EF_LOCIGPRS, EF_PSLOCI, EF_BCCH | 11, 14, 14, 16 |
| EF_FPLMN, EF_PLMNsel, EF_PLMNwAcT, EF_HPPLMN | 12, 24, 40, 1 in these templates |
| EF_eMLPP, EF_AAeM, EF_Phase | 2, 1, 1 |
| EF_SMS, EF_SMSP, EF_SMSS | 176 per SMS record, 28 per SMSP record, 2 for SMS status |
| EF_DIR, EF_SST, EF_UST | 32 per EF_DIR record, 8, 16 in these templates |
| EF_LP, EF_PL, EF_LI, EF_ECC | 1, 28, 2, 4 per EF_ECC record |

The GSM BCCH bitmap starts empty. The eMLPP level and automatic answer masks start at zero. The optional eMLPP service bits stay clear. The three language files and the single emergency code record start unused, with `FF` in each byte. [3GPP TS 51.011](https://www.3gpp.org/dynareport/51011.htm) · [3GPP TS 31.102](https://www.3gpp.org/dynareport/31102.htm)

The initial image uses unused PLMN entries and an invalid location state. `UPDATE BINARY` and `UPDATE RECORD` preserve the exact mutable file bytes. Reset and rebind preserve these files. Cell identity and serving network remain separate observations. The bridge preserves card bytes and leaves the gateway's local conversions to its firmware. [Native transport behavior](NATIVE_SIM_PROTOCOL_SPEC_EN.md)

### LTE and 5GS mobility files

These optional services require the following files when their service bits are set. The files permit READ and UPDATE with PIN1 disabled. [3GPP TS 31.102 V16.8.0, sections 4.2.91, 4.2.92, 4.4.11 and Annex E](https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/16.08.00_60/ts_131102v160800p.pdf)

| Service | Directory | File and SFI | Structure |
|---|---|---|---|
| 85 | ADF_USIM | EF_EPSLOCI `6FE3` SFI `1E` | 18 bytes |
| 85 | ADF_USIM | EF_EPSNSC `6FE4` SFI `18` | One 54-byte record |
| 122 | ADF_USIM/DF_5GS `5FC0` | EF_5GS3GPPLOCI `4F01` SFI `01` and EF_5GSN3GPPLOCI `4F02` SFI `02` | 20 bytes each |
| 122 | ADF_USIM/DF_5GS `5FC0` | EF_5GS3GPPNSC `4F03` SFI `03` and EF_5GSN3GPPNSC `4F04` SFI `04` | One 57-byte record each |

Location files start with no temporary identity, a zero tracking area code and status `01` (not updated). The initial PLMN uses the IMSI and known MNC length. An unknown MNC length leaves the PLMN unset. NAS security records start with all bytes set to `FF`. The provider encrypts updates in the EF store. Diagnostics show the file access and status without the NAS key material.

### USIM application selection

Read the first EF_DIR record with `00 B2 01 F4 20` under MF. [3GPP TS 31.101, clause 13](https://www.etsi.org/deliver/etsi_ts/131100_131199/131101/16.02.00_60/ts_131101v160200p.pdf) requires an AID and a label for each 3GPP application. The card supplies the record from the template on each read. Existing profiles need no data migration.

SELECT by DF name accepts the advertised AID or a prefix of that AID. The current profile uses only the seven-byte USIM prefix. An unlisted longer name returns `6A 82`. A full provider AID also identifies the country and application provider. See the [command table and SIM19 results](stage_reports/15_RESULT_EN.md#uicc-class-00-compatibility-review).

### UICC access rules and directory status

The FCP for each MF, DF, ADF and EF contains one security object. Tag `8B 03` gives the two-byte EF_ARR identifier and a one-based record number. Each EF_ARR has linear fixed records of 33 bytes. Each record contains access modes and their security conditions. Unused bytes are `FF`. All three tables permit READ. UPDATE, ACTIVATE and DEACTIVATE require ADM. The template supplies the tables on each card reset. They contain no subscriber data.

| EF_ARR path | SFI (hex) | Records | Files that reference this table |
|---|---|---:|---|
| `3F00/2F06` | `06` | 7 | MF, ADF_USIM itself, MF children and DF_GSM files |
| `3F00/7F10/6F06` | None | 4 | Files and directories below DF_TELECOM |
| `3F00/7FFF/6F06` | `17` | 6 | Files and directories below ADF_USIM |

For example, EF_IMSI under ADF_USIM returns `8B 03 6F 06 03`. Read rule 3 with `00 B2 03 BC 21` from the application directory. It requires PIN1 for READ and ADM for UPDATE. PIN1 is disabled. Local PIN2 (reference `81`) protects EF_EST. The USIM and its child DFs report PIN2 as enabled in tag `C6`. Empty counter queries for PIN2 return `63 C3` and `63 CA` in that branch only. PIN verification with a value, universal PIN replacement and administrative changes remain unavailable. USIM EF_AAeM (`6FB6`) permits READ and UPDATE under PIN1. Its initial value remains `00`.

MF tag `A5` contains UICC characteristics `80 01 61` and supported system commands `87 01 00`. The virtual profile specifies classes B and C, clock stop at either level and no request for TERMINAL CAPABILITY. MF/EF_UMPC (`2F08`, SFI `08`) contains `0A 0A 00 00 00`. The template uses 10 mA and a 10-second fallback timeout, with no increased idle current or suspension support. These are profile settings. The ATR is unchanged and does not indicate a voltage class.

Use the response length from the latest SELECT. In this profile STATUS with `80 F2 00 00 00` in ADF_USIM returns `6C 26`. The T=0 terminal repeats STATUS with `80 F2 00 00 26` to receive 38 bytes and `90 00`. This exchange tests the card interface. To confirm cellular registration, check the network report for the same assignment.

See [ETSI TS 102 221, clauses 7.3.1.1.5, 9.2.7, 11.1.1, 13.4 and 13.6](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/17.00.00_60/ts_102221v170000p.pdf), [3GPP TS 31.101, clauses 9.6 and 13](https://www.etsi.org/deliver/etsi_ts/131100_131199/131101/16.02.00_60/ts_131101v160200p.pdf) and [3GPP TS 31.102, clauses 4.2.40, 4.2.55, 4.5.5 and 6.4](https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/16.08.00_60/ts_131102v160800p.pdf).

### M26 startup file access

The APDU8 session shows the initial USIM reads and probes for phone book, mailbox, and CPHS files. The APDU9 session confirms reads of EF_ICCID, EF_DIR, EF_PL, EF_ECC, EF_LI, the global EF_PBR, and EF_VMWI_CPHS. It also shows an EF_CFIS probe and STATUS on DF_GSM. The session summary shows selection of EF_AD and has no read of EF_AD or EF_IMSI.

| Target | Presence rule | SoftSIM initial contents | Standard READ / UPDATE |
|---|---|---|---|
| MF/EF_ICCID `2FE2` | Mandatory on a UICC | 10-byte packed decimal ICCID from the profile, with `F` padding as applicable | ALWAYS / NEVER |
| MF/EF_DIR `2F00` | Required for a UICC that contains a selectable USIM | One 32-byte record. Template `61` contains AID `4F` and application label `50` (`USIM`). The remaining 15 bytes are `FF`. | ALWAYS / ADM |
| MF/EF_PL `2F05` | Mandatory for UICC, optional for SIM | 28 bytes of `FF` for 14 unused language entries | ALWAYS / PIN |
| ADF_USIM `7FFF` | Required for USIM | Application AID `A0000000871002`. Select the application by name | Directory selection and status |
| ADF_USIM/EF_ECC `6FB7` | Mandatory USIM file | One 4-byte unused record `FF FF FF FF` | ALWAYS / ADM |
| ADF_USIM/EF_LI `6F05` | Optional USIM file | 2 bytes `FF FF`, an unused language entry | ALWAYS / PIN |
| ADF_USIM/EF_AD `6FAD` | Mandatory USIM file | 4 bytes `00 00 00 nn`. The last byte gives the configured MNC length or `FF` when unset | ALWAYS / ADM |
| ADF_USIM/EF_IMSI `6F07` | Mandatory USIM file | 9 bytes with the IMSI from the profile, including the length and parity fields | PIN / ADM |
| DF_TELECOM/DF_PHONEBOOK/EF_PBR and ADF_USIM/DF_PHONEBOOK/EF_PBR `5F3A/4F30` | Mandatory within each implemented phone book | One 32-byte record. The Type 1 object `A8 04 C0 02 4F 3A` references the ADN in the same directory. Remaining bytes are `FF` | PIN / ADM |
| EF_ADN `4F3A` in each DF_PHONEBOOK | Required by the PBR reference in this profile | One 30-byte empty record, all `FF`. A populated record has a 16-byte alpha field and 14 bytes for number and metadata | PIN / PIN |
| DF_TELECOM/EF_ADN `7F10/6F3A` | Optional legacy SIM ADN service | One separate 30-byte empty record, all `FF` | CHV1 / CHV1 for active ADN |
| ADF_USIM/EF_EXT6 `6FC8` | Conditional on the mailbox dialling number service, USIM service 47 | One 13-byte unused extension record, `00` followed by 12 bytes of `FF` | PIN / PIN |
| ADF_USIM/EF_CFIS `6FCB` | Conditional on the Call Forwarding Indication Status service, USIM service 49 | One 16-byte record. Byte 1 selects profile 1, byte 2 clears all forwarding indicators, and 14 bytes of `FF` leave the destination and references unset | PIN / PIN |
| DF_GSM/EF_CFF_CPHS `7F20/6F13` and EF_VMWI_CPHS `7F20/6F11` | CPHS compatibility files | 1 byte `55` in each file. Each nibble starts with its indicator clear | PIN1 / PIN1 in this compatibility profile |

PIN and CHV1 conditions for these files permit access in the default SoftSIM profile with PIN1 disabled. UICC directory responses carry the PIN Status Template with the disabled PIN1 state. ADM updates return `69 82` in this profile. The USIM service table enables local phone book service 1. EF_EXT6 and EF_CFIS are available as compatibility records with services 47 and 49 left disabled. Each ADN record has its own file path and storage. CPHS defines CFF and VMWI separately from the 3GPP file tables. [3GPP TS 31.102, sections 4.2 and 4.4.2](https://www.3gpp.org/dynareport/31102.htm) · [3GPP TS 51.011, section 10.5.1](https://www.3gpp.org/dynareport/51011.htm) · [ETSI TS 102 221, sections 11 and 13](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/18.00.00_60/ts_102221v180000p.pdf) · [TCA profile access rules in pySim](https://github.com/osmocom/pysim/blob/master/pySim/esim/saip/templates.py) · [Android CPHS flag handling](https://github.com/LineageOS/android_frameworks_opt_telephony/blob/lineage-22.2/src/java/com/android/internal/telephony/uicc/SIMRecords.java)

### M26 network files

The APDU14 capture shows successful reads of EF_IMSI and EF_UST. The modem also requested the files below in ADF_USIM. A short file identifier (SFI) selects the same file as its full path. The file sizes for the optional lists and the initial values are profile choices. They do not specify an operator, a serving network, or a cell.

| File in ADF_USIM | Presence and service | Initial contents | READ / UPDATE |
|---|---|---|---|
| EF_EST `6F56`, SFI `05` | Conditional on services 2, 6, 34 or 35 | 1 byte `00`, no enabled service | PIN / PIN2. This profile has no PIN2 verification and rejects updates. |
| EF_START-HFN `6F5B`, SFI `0F` | Mandatory for the USIM profile | 6 bytes `F0 00 00 F0 00 00`. The two 20-bit START values for CS and PS are zero. | PIN / PIN |
| EF_THRESHOLD `6F5C`, SFI `10` | Mandatory for the USIM profile | 3 bytes `FF FF FF` | PIN / ADM |
| EF_NETPAR `6FC4` | Network parameters in the base USIM profile | 128 bytes of `FF`, no saved parameters | PIN / PIN |
| EF_PNN `6FC5`, SFI `19` | Service 45, PLMN network name | 10 unused records of 16 bytes | ALWAYS / ADM |
| EF_OPL `6FC6`, SFI `1A` | Service 46, operator PLMN list | 5 unused records of 8 bytes | ALWAYS / ADM |
| EF_SPDI `6FCD`, SFI `1B` | Service 51, service provider display information | 17 bytes of `FF` | PIN / ADM |
| EF_EHPLMN `6FD9`, SFI `1D` | Service 71, equivalent home PLMNs | 5 unused entries of 3 bytes | PIN / ADM |
| CPHS names `6F14`, `6F18` | Legacy compatibility probes | 16 and 8 bytes of `FF` | Read only in this profile |

An unused record or entry contains only `FF`. The optional services remain disabled in EF_UST. The two CPHS names are compatibility files outside the USIM service table. TS 31.102 specifies the USIM file structures. The [TCA profile templates and access rule records](https://github.com/osmocom/pysim/blob/master/pySim/esim/saip/templates.py) give the reference values for this profile. See also [TS 31.102](https://www.3gpp.org/dynareport/31102.htm) and [CPHS file identifiers](https://github.com/LineageOS/android_frameworks_opt_telephony/blob/lineage-22.2/src/java/com/android/internal/telephony/uicc/IccConstants.java).

## Provision a laboratory card

1. Apply the PostgreSQL migrations. On a native installation, the installer adds `GOIP_SOFTSIM_WRAPPING_KEY` when the SoftSIM store is empty and the key is absent. On other installations, give the portal and offline worker the same separate 256-bit hexadecimal key through the deployment secret store. Keep a private copy of the key separately from the database backup.
2. In the HTTPS portal, open **SoftSIM**. Select **Add SoftSIM**. Enter a label, IMSI, ICCID, Ki, and OPc. The modem selects SIM or USIM automatically. Enter the MSISDN if it is available. Use the eye button to show or hide a key before you submit the form.
   - The first three IMSI digits give the MCC. The server selects the MNC length if exactly one PLMN prefix matches in the network catalog. If there is no unique match, the server omits the optional fourth byte of GSM EF_AD. USIM EF_AD keeps four bytes with `FF` in the unprovisioned fourth byte. Use **Advanced options** → **MNC length** to set the length explicitly. The modem uses it to read the home PLMN.
   - Use **Advanced options** → **Group** to give group members access to the profile metadata. Without a group, only administrators can see the profile.
   - Use **Advanced options** → **SMS service centre (SMSC)** to enter the international number supplied by the card provider. The card returns the number in EF_SMSP. Leave the field blank for an empty initial record. An explicit change to the number replaces a saved modem update to that record. GoIP-1 can use a fixed SMSC configured on the line. [SMS startup evidence](stage_reports/15_RESULT_EN.md#softsim-sms-parameters-and-gsm-startup-files)
   - A new USIM uses an initial SQN of 0 by default. To set a different value, enter the last accepted SQN as 12 hexadecimal digits in **Advanced options** → **Initial SQN**.
3. Select **Save** to add and enable the card. Open **SIM bindings** to select the virtual card and a scoped synthetic gateway line. The assignment creates a normal binding job.
4. In the offline harness, select the job with `SoftSimLab.queue_job`. Claim it, then open the provider with the claimed attempt. Use the stage 09 bridge in `synthetic-t0` mode. `reset` returns the ATR. Each complete APDU runs under the current lease and binding generation. [Integration example](../tests_postgres/test_softsim_integration.py)

The **SoftSIM** and **SIM cards** lists show IMSI, ICCID, and the MSISDN for profiles in the user's scope. Schema 32 copies identifiers from existing encrypted profiles when the server has their wrapping key. The browser clears Ki, OPc, and initial SQN at submission. AES-GCM protects credentials and mutable file bytes in PostgreSQL. HKDF separates the encryption, IMSI uniqueness, and idempotency keys. [OpenAPI contract](openapi.json)

An administrator can open **Edit** and select the eye button for Ki or OPc over HTTPS. The portal clears the displayed key when the editor closes. To change one or both keys, release the SIM binding, enter the new values in **Edit**, and select **Save**. The server stores a new encrypted credential revision and preserves the EF data and SQN watermark when the SIM identity stays the same.

Use **Edit** to change the label, group, identifiers, MSISDN, or MNC length after you release the binding. An identity change creates a credential revision and clears the mutable card files. The SQN retains its last accepted value. Use **Remove** to take the profile out of inventory. If the gateway has already started the binding, release it first. Removal retains the authentication history and prevents reuse of the IMSI in a new SoftSIM profile.

## Assign SoftSIM to an enrolled GoIP line

1. Enroll the gateway line for Remote SIM over TCP with RC4 or TCP with the long data format. Use the existing enrollment if it meets these conditions.
2. In **SIM bindings**, assign the enabled SoftSIM to the enrolled gateway line in the same group. The native listener uses the authenticated Remote SIM connection and its configured data format. **Automatic** in **Hardware profile** works with an empty model and firmware.
3. Open the binding. **Remote SIM path** shows the connection requirement, the reset result, and the gateway's card report. **Device connections** records the reset and first card response. **Cellular registration** uses the gateway's current GSM report for the assigned card.

A local SoftSIM uses the authenticated GoIP connection in place of a SIM Bank slot. The native adapter implements direct-convention T=0 with full-block INS procedure bytes. Each card accepts GSM `A0` commands and UICC `00` commands in the same card session with either automatic enrollment or a matching hardware profile. GSM selection uses DF_GSM with `9Fxx` response staging. UICC selection uses ADF_USIM with `61xx` staging and uses `80 F2` for STATUS. The selected file and pending response are independent in the GSM and UICC command sets. Long Command and Short Command apply to the transport procedure bytes with either command set. [Native SIM command contracts](SIM_COMMAND_CONTRACTS_EN.md)

UICC commands can also address the SIM files under DF_GSM and DF_TELECOM. A file at the same path has the same contents through both command sets. The paths `3F00/7F20/6F7E` and `3F00/7FFF/6F7E` refer to separate location records. Moving the card does not copy a registration state between them. After AID selection, the modem can select the active ADF again with FID `7FFF`, including after it reads a file in DF_GSM. See [ETSI TS 102 221, table 8.1 and section 8.5](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/17.00.00_60/ts_102221v170000p.pdf).

In **Long Command**, the adapter answers the default T=0 PPS request `FF 00 FF` with `00 FF`. A complete write returns the status word. A write header that still needs a body receives INS. With encrypted TCP and **Short Command**, the adapter uses the T=0 procedure bytes and returns the full PPS reply. Exact modem timing and cellular registration require verification on the installed hardware. [Captured exchange](stage_reports/15_RESULT_EN.md#ghsfvt-long-command-review)

## Assign SoftSIM on a GHSFVT GoIP-1

For a one-line GoIP-1 with GHSFVT-1.1-68-2 and G610_V0C.58.0D_T1B, set **Long Command** on the gateway and in the portal's Remote SIM settings. Use an enrolled TCP line. When the firmware is known, the server can use the built-in GoIP-1 startup sequence.

1. Assign the card in **SIM bindings**. If an A200 peer type request is in progress, the server replies with C201 before it sends the modem restart command C40. Otherwise, it sends C91 followed by C40. The SoftSIM sends its ATR in response to A50. The gateway can send A50 after the restart without repeating A200.
2. Check **IMSI reported by gateway** and **Gateway report timing**. A report before the current card exchange can contain the previous IMSI. The active SoftSIM supplies confirmation after the modem reads EF_IMSI or EF_ICCID. Cellular registration remains a separate report.

The legacy GSM command set uses the provisioned identity and keys with the GSM-MILENAGE engine for CLA `A0`. The USIM application uses its own file selection and durable SQN. The server opens a new card session when the line reconnects after confirmation. An interrupted read-only startup can start a fresh card session on a new authenticated connection. The server allows up to three startup attempts. A successful identity read or a command that can authenticate or change data ends automatic startup recovery. An operator can select **Retry** on a closed assignment with an unknown outcome to start a new assignment of the same card and line. The new session uses the saved card files and authentication state. [Interrupted startup and tests](stage_reports/15_RESULT_EN.md#softsim-recovery-after-a-read-only-startup)

## Recovery and anti-replay

The lab grants one active session per card and line. Each session fixes the binding generation, profile revision, and credential version. Reset clears file selection, pending response, and the duplicate exchange cache. A duplicate request ID with the same APDU can use a cached response only in the current card epoch and active lease. The cache has a fixed size. An evicted ID is stale.

The USIM checks MAC-A before it accepts an SQN. A wrong MAC returns `98 62`. Schema 51 stores 32 sequence values per card. The five low bits of SQN select the index (IND). The remaining bits give SEQ. Each index can only advance. A fresh request for a different index can have a lower SQN than the card maximum. The profile keeps the previous forward limit of `2^20` SQN units and rejects SEQ values 32 or more steps behind the maximum SEQ. A replay or a value outside these limits with a valid MAC returns AUTS using the highest accepted SQN and AMF `0000`. See [3GPP TS 33.102, Annex C.2](https://www.3gpp.org/dynareport/33102.htm).

The upgrade initializes each index with the saved maximum as a lower bound. Earlier releases did not record individual indices. No value at or below that bound becomes eligible again. The database commits the accepted index, maximum and state version before the card releases the result. A lost response after commit cannot make that SQN fresh again.

After a worker failure, wait for the lease to expire or explicitly end it, then acquire a new lease and reset. Recovery does not replay an unknown APDU. Restore of an older database image requires reconciliation of the SQN and credential revision before a future live admission. A database snapshot by itself cannot establish the current network-side SQN.

## Verify offline and on the bench

```bash
uv sync --locked
uv run --locked python tools/check_dev.py
bash tools/test_postgres.sh --ui
```

The crypto tests use 3GPP TS 35.208 test set 1 and the GSM-MILENAGE conversion. The PostgreSQL tests use a synthetic identity and verify encrypted storage, write-only metadata, duplicate exchanges, rollback, restart, rebind, and rotation. Gateway inclusion requires separate GST, GHSFVT, and GS evidence for each modem and transport profile. Network-side subscription and actual GSM registration remain outside the offline result. [MILENAGE standard](https://www.etsi.org/deliver/etsi_ts/135200_135299/135206/19.00.00_60/ts_135206v190000p.pdf) · [GSM-MILENAGE standard](https://www.etsi.org/deliver/etsi_ts/155200_155299/155205/19.00.00_60/ts_155205v190000p.pdf)

## Inspect an interrupted SoftSIM exchange

Run the report before a new reset replaces the trace. Use the Remote SIM line ID. The command needs no bank slot ID.

```bash
cd /srv/opengoip
bash deploy/native/remote-sim-report --softsim 9011301
```

The report uses a read-only transaction. It shows the first 128 and latest 24 events, without duplicate events in the overlap. It omits command bodies, file contents and authentication data. There can be a gap between the two windows. The last section gives time-correlated line events. Compare the peer ports and times when the line reconnects.

For a split T=0 command, a **fragment** can show the five-byte header. The **procedure** byte requests command data. A subsequent **command** and **status** give the outcome. If the exchange closes before all the data arrives, check the last TCP sample for the procedure byte.

* `softsim_procedure_tcp_acked` means the remote TCP stack acknowledged the bytes. This does not establish that the modem processed the command.
* `softsim_procedure_tcp_pending` means the last usable sample still showed bytes pending. Delivery after that sample is unknown.
* `softsim_procedure_tcp_unknown` means no usable sample was available before closure.

The `softsim_gsm_auth_staged` and `softsim_aka_staged` events indicate a prepared response. `softsim_aka_sync` indicates a request for sequence number resynchronization. `softsim_auth_rejected` indicates a card command error. A later event shows that the modem requested the result with `GET RESPONSE` and that the server queued the reply on the gateway connection.

| Event | Result sent |
|---|---|
| `softsim_sim_gsm_sent` | SIM GSM authentication (`A0 88`) |
| `softsim_usim_gsm_sent` | USIM GSM context (`00 88 00 80`) |
| `softsim_aka_sent` | USIM AKA (`00 88 00 81`) |
| `softsim_aka_sync_sent` | USIM resynchronization request |

An incorrect GET RESPONSE length leaves the result pending. The expected length follows `67` for SIM and `6C` for UICC. The server records only the event type and command metadata. These events cannot establish whether the modem received the reply or the network accepted it. Only a separate cellular report can confirm registration. Do not retry an interrupted write or authentication command from the trace.

## Inspect file access

Open the line and expand **APDU exchange → SoftSIM startup**. The first 128 events from the current card reset appear in time order. The table shows headers, file paths and status words. **IMSI read confirmed** requires a successful nine-byte read of EF_IMSI at offset zero. A SELECT alone cannot confirm the read. Check the latest cellular registration report separately. Use **Refresh APDU** to update the view. [M26 startup evidence](stage_reports/15_RESULT_EN.md#m26-terminal-profile-and-pin-status)

Open the SoftSIM details and select **Refresh diagnostics** after a test run. **File access by session** lists the targets of the modem's SELECT, READ BINARY, READ RECORD, UPDATE BINARY, UPDATE RECORD, and STATUS commands. Use the card session selector to inspect a session before the latest card reset.

Each row gives the full card file path when it is known. The same file ID in DF_GSM and ADF_USIM has a separate row. **Read** and **Write** show actual read and update commands. A failed SELECT can have only the **Select** label. Each operation gives the number of attempts and the last status word. The portal shows **Not found** for a missing SELECT target. It gives a rejection count for errors such as a denied write. The status `6C xx` gives the expected response length and does not increase the rejection count.

Use **Only files not found** to show targets whose last SELECT returned `94 04` or `6A 82`. The count gives the number of paths. Three failed attempts at one path count as one target. The filter excludes errors for access conditions, record numbers and response lengths. A name describes the requested path even when the file is absent. A failed relative SELECT shows the search directory. It cannot prove where the file exists.

The APDU view uses the full path to resolve names, including reads with a short file ID. For example, `6F05` is EF.LP under DF.GSM and EF.LI under ADF.USIM. The VPS report gives the path and the name recorded with a new command. The portal can also identify a known path in an older trace. A trace without a recorded path can have less detail.

The list includes commands that reach the virtual card through Remote SIM. Some GoIP firmware handles file operations locally. The server cannot observe those commands. The private runtime directory retains metadata for the last three sessions, with up to 1,024 distinct file targets in each session. The portal gives a warning if a session reaches this limit. The access list contains no read or write payloads. [SIM startup evidence](SIM_STARTUP_EVIDENCE_EN.md)

### Inspect the APDU sequence for a card session

1. In **SoftSIM**, open the card and select **Refresh diagnostics**. Select **Card session** by reset time. Each reset starts a session, even if the binding stays the same.
2. Expand **APDU log**. The oldest retained command appears first. The portal shows Moscow time. A split T=0 command has one row. **Incomplete** means the card requested data and the log has no final status for this command.
3. Use **Authentication, writes and failed GET RESPONSE** to check the sequence around an authentication request. A result marked **GSM result ready**, **AKA ready** or **AUTS ready** is available on the card. Look for a successful GET RESPONSE on the same logical channel. Its label identifies the result. Check the cellular report separately for registration.
4. Select **Only flagged commands** to see command errors and sequences that need review. Clear the filter to inspect the surrounding commands. The command numbers stay the same. The two filters work separately.
5. Select **Download APDU log** before you restart Remote SIM or install an update. The text file contains all retained commands for the selected session, even with a filter on. It gives UTC timestamps, headers, status words, known paths and names, and the source of each identified GET RESPONSE. The last two columns give the session command number and protocol notes. The file excludes command bodies, response bodies and EF contents.

| Note | How to interpret it |
|---|---|
| **Anomaly** | The command, response or sequence has a specific error. For example, READ BINARY on EF.SMSP can return `94 08`. Look for READ RECORD on the same file. |
| **Review** | Check the sequence. For example, if SELECT intervenes after authentication, a successful GET RESPONSE may return the file description. Check the recorded response source. |
| **Info** | A SELECT request could not find a file or application. Terminals can probe optional files. These rows do not count as flagged commands. |

The portal also shows notes next to the status in the line APDU table. The checks use the retained headers, status words, paths and available response sources. They cannot validate the contents of a file or establish network registration.

The private runtime directory holds the last 512 commands per session for the latest three sessions per card. The log shows the retained and total counts if older commands have expired. The file table counts file operations across the session. It excludes authentication and GET RESPONSE. The APDU sequence does not change the virtual profile. A Remote SIM service restart removes the sequence.

Run `bash deploy/native/remote-sim-report <GoIP line wire ID> <SIM Bank slot wire ID>` to see the startup APDU trace and the latest exchange events for the SoftSIM assignment. The startup trace keeps the first 128 events from the current card reset. Periodic STATUS commands cannot overwrite these events. The trace gives the APDU headers, known target paths, and card status words, including `6D 00` for an unsupported instruction. It does not include PIN data, authentication payloads, or subscriber file data. The report also gives the assignment outcome and closing time. The slot ID selects the physical SIM Bank section of the report.

### GSM file requests in SIM15 and SIM18

In both captures, 13 SELECT commands for 11 targets returned `94 04`. The modem selected `6F16` three times. For SELECT, this status means that the SIM could not find the file or directory. The modem can continue with other files. Check the cellular report for the network result.

The SIM interface (`A0`) and UICC interface (`00`) share each exact path below MF and DF.GSM. ADF.USIM has separate files. For example, a write to EF.LP does not change EF.LI. The table gives the initial contents and the SIM access conditions. CHV1 is disabled. The modem cannot perform ADM updates. An attempt to do so returns `98 04` on SIM or `69 82` on UICC.

| Path under MF | File and status | Initial contents | READ / UPDATE |
|---|---|---|---|
| `2F05` | EF.PL, optional for SIM and mandatory for UICC | 14 unused two-byte language codes, each `FF FF` | ALWAYS / CHV1 |
| `7F20/6F05` | EF.LP, mandatory for SIM | One unused language code, `FF` | ALWAYS / CHV1 |
| `7F20/6F11`, `7F20/6F13` | CPHS voice message and forwarding flags | One byte each, `55` | CHV1 / CHV1 |
| `7F20/6F16` | CPHS information | `02 00 00` for phase 2 with no active services | CHV1 / ADM |
| `7F20/6F14`, `7F20/6F18` | CPHS operator name and short name | 16 and 10 bytes of `FF` | CHV1 / ADM |
| `7F20/6FC5`, `7F20/6FC6` | EF.PNN and EF.OPL, optional. EF.OPL requires EF.PNN. | Ten 16-byte and five 8-byte records, respectively. All bytes are `FF`. | ALWAYS / ADM |
| `7F20/6FCB` | EF.CFIS, optional | One record with `01 00` and 14 bytes of `FF`. Profile 1 has no active forwarding. | CHV1 / CHV1 |
| `7F20/6FCD` | EF.SPDI, optional | 17 bytes of `FF`. The issuer has supplied no PLMN list for name display. | CHV1 / ADM |

The M26 requested 2 bytes and then 28 bytes from EF.PL. This profile uses 14 entries. ETSI specifies a size of 2n bytes. If the card has a stored two-byte language code, SoftSIM keeps it and fills the remaining entries with `FF FF`. A read does not change the stored value.

The G610 requests 10 bytes from `7F20/6F18`. The M26 requests the first 8 bytes. Both command classes use the same file under DF.GSM. The separate file under ADF.USIM (`7FFF/6F18`) contains 8 bytes. These sizes are profile choices. ETSI TS 102 221, clause 8.6, reserves `6F1x` under DF.GSM for administrative use.

The SIM service table keeps services 51, 52, 55 and 56 disabled. CPHS is a separate compatibility profile. These initial values do not supply operator data. See the [oFono CPHS information reader](https://github.com/rilmodem/ofono/blob/master/src/sim.c) and [file access table](https://github.com/rilmodem/ofono/blob/master/src/simutil.c).

The profile omits three targets. [3GPP TS 31.101 V4.2.1, clause 4](https://www.etsi.org/deliver/etsi_ts/131100_131199/131101/04.02.01_60/ts_131101v040201p.pdf) applies [ETSI TS 102 221 V4.16.0, clauses 8.4 and 8.6](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/04.16.00_60/ts_102221v041600p.pdf). [3GPP TS 31.101 V16.2.0, clause 8.6](https://www.etsi.org/deliver/etsi_ts/131100_131199/131101/16.02.00_60/ts_131101v160200p.pdf) also refers to the ETSI file ID rules.

| Target | Standard and profile behavior |
|---|---|
| `6F19` in DF.GSM | ETSI reserves `6F1x` for administrative use. The issuer specifies the file contents and access rules. TS 31.102 clause 4.2 reserves the same range in ADF.USIM. The ID alone does not identify a CPHS record. |
| `7F40` | ETSI reserves the `7F4x` directories for administrative use. SELECT by ID can address a sibling directory. DF.GSM in SIM15 and DF.TELECOM in SIM18 give the search context. They do not establish two separate directories. |
| `7F66` | TS 51.011 clauses 10.2 and 10.7 and the ETSI list of reserved IDs do not specify an application or contents for this ID. |

For a missing selection the SIM returns `94 04` (TS 51.011 clause 9.4.4). The UICC returns `6A 82` (ETSI TS 102 221 V17.0.0, table 10.14). The previous file stays selected. An administrative ID range does not specify an ADM access condition for every file in that range.

See [3GPP TS 51.011, sections 10.1.2, 10.3.1, 10.3.41, 10.3.42, 10.3.46, 10.3.50 and Annex D](https://www.3gpp.org/dynareport/51011.htm), [ETSI TS 102 221, section 13.3](https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/17.00.00_60/ts_102221v170000p.pdf) and the [Android CPHS file identifiers](https://github.com/LineageOS/android_frameworks_opt_telephony/blob/lineage-22.2/src/java/com/android/internal/telephony/uicc/IccConstants.java).

## Inspect EF writes

Open the SoftSIM details to see **Latest EF updates**. The HTTPS administrator view shows the last successful gateway write for each file path in the current native relay run. The card reset starts a new session. Expand **Earlier session updates** to inspect file updates from before that reset. Each entry gives the file ID, byte offset or record number, status word, written bytes, and complete file contents after the write. The APDU dialog also shows the written bytes for confirmed writes on a decoded T=0 path. For a physical card it gives complete contents when the write covers the entire reported file. A partial write shows the bytes received for that range.

**Byte interpretation** identifies the range and value for each supported field. It marks ranges that intersect the modem write. For example, a one-byte update at offset 10 in EF_LOCI changes the location update status. The panel still gives the TMSI, PLMN, and LAC from the resulting file. It also decodes packet location, security context fields, PLMN lists, the BCCH bitmap 0 channel list, and SMS record and parameter fields. For other BCCH coding formats the panel shows the raw bytes. These values describe card state. Use the gateway network report for current radio registration and cell identity. [GSM SIM files](https://www.3gpp.org/dynareport/51011.htm) · [USIM files](https://www.3gpp.org/dynareport/31102.htm) · [GSM radio resource coding](https://www.3gpp.org/dynareport/44018.htm)

The native service keeps diagnostic copies in its private runtime directory. The directory is cleared when Remote SIM stops. The diagnostic view does not apply writes to the card, copy them into the virtual profile, or save the payloads in the PostgreSQL trace. Writes from before the update have no available payload in the trace.
