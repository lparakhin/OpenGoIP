# GoIP-1 GHSFVT-1.1-68-9: parsing and comparison with GST1610 and SMBT32

Date: 2026-11-11. Research audit 0.6. The document is supplemented by FIRMWARE_FINDINGS_EN.md, which contains the first two packages. The product code has not changed; vendor binaries is used for static testing only.

## 1. Verified input and volume of analysis

Source: http://dbltek.com/update/GHSFVT-1.1-68-9.pkg. The file is downloaded from HTTP-server manufacturers, size **2 949 120 bytes**, SHA-256 **d17b949477a9570bc4b1bcb291e6aa58e60a2b73caa09ac8b01dbcdbababfa16**. The internal length and MD5 tails of the container matched; this is a validation of the integrity of the observed format, an unverified digital signature.

GoIP-1 recovered JFFS2 and SquashFS. Six selected ELF, **1947 functions / 1947 C exports**, without unauthorized timeout., are decompiled Together with the previous study, **17 programs / 5137 C exports**. The key paths below are manually viewed; all functions are not manually verified.

| Programme GoIP-1 | Functions / C exports | Appointment |
|---|---:|---|
| usr/bin/ata | 771 / 771 | modem, SMS/USSD, network fields and AT bridge |
| usr/bin/smb_module | 219 / 219 | Client Remote SIM on side gateway |
| usr/bin/radmcli | 159 / 159 | Outgoing remote tunnels |
| usr/sbin/httpd | 198 / 198 | Built-in HTTP/template engine |
| usr/bin/smpp_smsc | 151 / 151 | SMPP SMSC role |
| usr/bin/mg | 449 / 449 | Supporting Common Platform Comparison; Voice Implementation Remains the Next Phase |

rootfs: 162 ELF- files, 159 unique SHA-256. The six apps selected were studied, not all kernel/toolchain.. Firmware programs was not started, no access to the real devices was performed.

## 2. The main architectural solution

GHSFVT and GST1610 require a common proprietary protocol layer with separate firmware/modem profiles**, not two independent servers and no transfer of someone else's C.. Basic SMS UDP, USSD, AT event and Remote SIM contracts are statically matched. But the code, internal structures, additional fields and web templates are different.

SMBT32 - other role: physical SIM slots/reader and in selected mode built-in Scheduler. It cannot be represented as another GSM gateway. Gateway/Line and SIMBank/Slot are stored in a single directory, and protocol endpoint has role and a profile.

`static_confirmed` does not mean `hardware_accepted`. One parser may receive wire variants of both series, however dispatch and modes are permitted on actual devices/firmware of the current fleet.

## 3. Comparative matrix

| The Domain | GoIP-1 GHSFVT-1.1-68-9 | GST1610-1.01-70-18 | SMBT32-1.01-4-10 |
|---|---|---|---|
| CPU metadata packets | 5VT1310, MODEL=GoIP | 5VT1610 | 5VT1310, MODEL=SMBT-32 |
| Container DBL | Total magic/length/MD5 reader is working | Same reader. | Same reader. |
| First payload | JFFS2, type=3 | SquashFS APP, type=3 | SquashFS APP, type=3 |
| Second payload | SquashFS rootfs, type=2 | SquashFS BASE, type=2 | SquashFS BASE, type=2 |
| Native SMS UDP | Confirmed dispatcher and send/receive handlers | Confirmed. | SIM endpoint is used in this role; a separate gateway SMS dispatcher is not claimed. |
| USSD/USSDEXIT | Confirmed. | Confirmed. | Does not replace modem gateway; server/assigned line |
| AT-over-SMS UDP | Confirmed ATSTART/ATCMD/ATALIVE/ATSTOP and AT events | Confirmed. | No similar gateway AT bridge has been established. |
| CELLINFO/CGATT at keepalive | Confirmed. | Confirmed. | GSM serving cell refers to gateway, not the physical slot of the bank. |
| RECEIVE | Basic srcnum/msg in viewed sender | Basic and extended smscnum/senttime | Do not carry gateway receiver to bank role |
| DLR | DELIVER with sms_no/state/num | Same wire shape | Non-Self-Self Delivery Source GSM SMS |
| Remote SIM | smb_module client | smb_module client | smb_sim endpoint and embedded Scheduler |
| SIM magic | 0x43215678 | 0x43215678 | 0x43215678 |
| SIM crypto | Per-frame RC4 candidate is code-confirmed | Per-frame RC4 | Per-frame RC4 |
| RADMIN | radmcli, connection-scoped state | radmcli, connection-scoped state | radmcli, connection-scoped state |
| SMPP SMSC | Separate ELF and handlers | Separate ELF and handlers | Not claimed. |
| SMPP client | A separate executable is not found. | Separate smpp_client | Not claimed. |
| Web/XML | status.xml + auth.csp; its templates/tag sets | status.xml + auth.csp; more than module branches | sim_status.xml and slot/binding counters |
| Backup/restore | Same logical plain/vendor-encrypted workflow | Same as workflow. | Same as workflow. |

CPU in total for GoIP-1 and bank does not mean same roles/ABI. MODEL=GoIP in metadata - broad row; device for this update is determined by exact prefix and HW baseline. Do not select firmware only from the number of channels.

## 4. Packaging differences

GoIP-1:

| Payload | Offset | Size | Magic/type |
|---|---:|---:|---|
| 0 | 0x10000 | 0x30000 | 85 19 03 20, JFFS2 |
| 1 | 0x40000 | 0x28F000 | hsqs, SquashFS 2.1 / LZMA-adaptive |

JFFS2 recovered Jefferson 0.4.8, rootfs - Sasquatch. In rootfs, the appendices lie in `/usr/bin` and `/usr/sbin`, whereas in some GST APP/BASE trees there were previously `/bin`/`/sbin` relative to the corresponding section.

This clarifies reader: **descriptor type 3 cannot be universally called APP SquashFS**, type 2 - a separate BASE without inspection magic and metadata.. Script extract_dbl_pkg.py now selects suffix over magic (jffs2/squashfs/bin) and does not assume payload start=4096. The boundaries descriptors and checksum are checked on all three original packets, and the damage and truncation are rejected.

JFFS2 has factory settings, service configuration, web/CLI metadata files and key material. They do not prove that the actual device uses the same settings/keys: it is not a dump of its current configuration. The keys and values of credentials are not included in the report, and are not transferred to the product. Three found files private-key material are excluded from the expanded research archive tree; the original publicly downloaded pkg is saved unchanged, the exceptions and hashes recorded separately.

## 5. SMS/USSD and AT: code confirmation

### 5.1. Formats

Comparison literal pools and view handlers gave 23 matching selected SMS/AT format strings. This is a measurement of selector in goip1_protocol_comparison.json, not a proof of complete coincidence of all protocols.

General frame: req keepalive, RECEIVE, DELIVER, USSD/USSDEXIT and AT session. Both dispatcher have MSG/PASSWORD/SEND and WAIT/OK/ERROR responses; the small whitespace/format variants cannot be mistaken for different subject states.

The difference extended RECEIVE is proved by sender-:

- GoIP-1 `ata` **00039aa4** builds the base `RECEIVE:seq;id:...;password:...;srcnum:...;msg:...`.
- GST `ata` **0004916c** also has an `smscnum/senttime` branch.

In GoIP-1, the sender viewed does not contain this extended branch. Therefore, fields SMSC and service-centre timestamp must be nullable with provenance, not mandatory for a successful ingest.. The absence of a field is different from the empty value and from the zero time.

The format not found does not prove that another path/mode firmware is impossible; capability is limited to native sender.. Do not declare a universal GoIP standard from one variant.

### 5.2. AT bridge

GoIP-1 dispatcher **00036978** checks configured line key, disassembles ATSTART, ATSTOP, ATCMD and ATALIVE, changes session state and causes commands to be sent to modem. The function **00033280** provides:

`AT:<session_id>;count:<counter>;id:<wire_id>;password:<line_key>;receive:<text>`

These semantics agree with GST dispatcher00049754 and AT sender0004530c. The command ATCMD reads as a separate `%64s` token, not an unlimited string with spaces. The closure responds to `STOP <id> OK`, not `ATSTOP ...`. In receive field, the remainder must be retained, including `:`/`;` and modem unsolicited output..

In both families, ACK means acceptance of the firmware. request. The result requires modem reply, the final OK/ERROR, correlation, session lease and timeout.. AT output should not be sent without filtering to chat or public API. Only typed diagnostic operations is allowed through an approved profile; arbitrary AT console is not included in the main control API.

The actual current core GoIP Control still does not accept AT events.. Transportation is found statically for both families; parser/session worker and hardware tolerance remain development.

## 6. CELLID and the registry network

GoIP-1 `ata` **00015e54** parses `"%x","%x"` and builds `LAC:%04X,CELL ID:%04X`. **00039e7c** reads LINE%d_LAC and adds CELLINFO to keepalive. There are CGATT, SMS_LOGIN, SMB_LOGIN, signal, IMSI/ICCID and pro..

This is the same logical path as GST **0001bda4 → 00047fbc**. The total parser raw telemetry can be reused. In doing so,

1. `%04X` is the minimum width; you cannot automatically trim CI to 16 bits.
2. LAC/CELLINFO writers is dependent on modem; the old QENG/BCCH dialects is also present.
3. GoIP-1 status template shows GSM_CUR_BST in column BCCH and LAC in tooltip. it is not universal CGI.. In GST, EC25, the same column is renamed VoLTE; this capability cannot be inherited GoIP-1 by the same field name.
4. In both images there is COPS text-mode paths; carrier/pro does not become a numerical PLMN.. Numeric serving PLMN must be confirmed at read diagnostics, taking into account the change COPS format and the actions of the internal modem controller..
5. The presence of H330/QENG strings does not prove the physical installation of this modem in a particular instance. Determine modem model/FW separately.

The rules for UI/API are the same: Home PLMN, subscription operator/MVNO, serving numeric PLMN and serving label are different values; source, age and identity epoch are mandatory. For the bank, the state GSM is displayed as an observation of the designated gateway line, not as a measurement of the radio itself slot..

## 7. Remote SIM and RADMIN

### 7.1. Remote SIM

| Way | GoIP-1 | GST | General conclusion |
|---|---|---|---|
| Registration/keepalive | smb_module 0000aed8 | 0000bfe4 | 32-byte signed header, role module, digest input `%s%d%x`; in the reviewed keepalive seq is associated with ID |
| Network dispatcher | 0000c8b4 | 0000d0d4 | Magic0x43215678; data payload at+0x20; control paths are separate. |
| Serial forwarding | 0000c548 | 0000a7ec | Bytes SIM data are converted to hex for AT+SIMDATA |
| RC4 | 000149b0 | 00013464 | Per-frame initialization, no transfer of state between frames |

On the SMB32 side, smb_sim: role SIM, reset and reader callbacks. were previously examined. This confirms the common compatible circuit gateway  ⁇  server  ⁇  bank. This does not verify reset/ATR timings or every modem corner case on hardware. Device reset code50 is different from manager DEV_BINDING=50.

### 7.2. Remote control

GoIP-1 radmcli **0000a650** creates a socket, connects, allocates/initializes crypto state, encrypts RADMIN/TELNET registration, and stores state in the connection structure. Other paths include RLOGIN. This agrees with GST radmcli **0000a2dc** and the previously analyzed server radmsrv.

Therefore, the common Remote broker and RC4 codec remain suitable architecture. Default ports, local forwarding, retry/timeout and lifecycle shall be profile parameters. Do not apply SIM per-frame RC4 to an RADMIN stream. Do not copy raw C structures between binary versions. Sizes and offsets differ.

## 8. Web/XML, config and SMPP

### Web

`include/auth.csp` GoIP-1 and GST bytes are the same: 1430 bytes. `include/backup_restore_config.html` also matches. But status.xml is different: **79 339 bytes** from GoIP-1 versus **344 299** from GST; status/SMS/USSD template fragments are also different. frame.A100.html is present in GoIP-1 in the sample and is missing along the same path from GST.

Both status.xml are clearly include auth.csp and are text/xml with gb2312 declaration.. XML- fields may contain escaped HTML. This supports a common HTTP/XML adapter with separate schemas/capabilities, not one page-table parser. Authentication of one resource does not prove the security of all includes and the remaining URL..

Templates GoIP-1 contain fields of several LINE indices and conditions TELPORT.. XML tag counts do not make a physical GoIP-1 an eight-channel device. The actual capacity is taken from device inventory and hardware/settings, and the total template can serve several SKU..

JFFS2 webctrl/clictrl metadata is useful as a catalogue of parameter and instruction type names; the factory credentials values must not be included in the product. goip1_configuration_keys.json contains only key names.

### Config

Backup/restore scripts uses the same logic plain/vendor-RC4 workflow as GST and SMB.. Native file format, masked preview and protected at-rest backup are still separate. The same script does not make config backup interchangeable between CPU/HW/modem families.. Cross-model restore is prohibited without expressly permissible migration mapping.

### SMPP

GoIP-1 found a separate smpp_smsc and his handlers. A separate smpp_client, like GST, is not found in inventory ELF; this does not prove the absence of any client- function in all modes, but does not give the right to set capability=true.. The development plan must distinguish between SMS UDP, SMPP SMSC and SMPP client roles.. Bind/encoding/DLR/concat are allowed in a separate set of test bench.

## 9. Comparison with article GoIP-1

Article Shuffling Bytes, previously considered, examines GHSFVT-1.1-67-5. Package 68-9 is disassembled here. By static presence auth.csp, include paths or version, you cannot declare the previous problems fixed or preserved. A separate authorized runtime audit is required on the laboratory device. In this study, PoC did not start, credentials real devices were not retrieved.

Source of context: https://shufflingbytes.com/posts/hacking-goip-gsm-gateway/. Compliance firmware prefix to the device is checked at baseline and manufacturer page: https://en.dbltek.com/latestfirmwares.html.

## 10. Supplementation of requirements and implementation plan

| ID | Requirement | Verified result |
|---|---|---|
| G1-01 | General SMS/USSD/AT codecs, separate GHSFVT and GST profiles | One ingest takes both variants without the mandatory smscnum/senttime |
| G1-02 | Capability depends on gateway FW and the actual modem. | EC25/VoLTE/SMPP client is not inherited according to a common pattern |
| G1-03 | Containers is defined by descriptors and magic | GoIP-1 JFFS2/rootfs is retrieved without erroneous APP SquashFS declaration |
| G1-04 | AT session worker to be allowed separately in each series | Open/read/echo/result/close, competition SMS/USSD, timeout/reconnect and access verified |
| G1-05 | Compatibility Remote SIM confirmed with the same SMB32 | Bind → reset/ATR → registration → SMS/USSD; loss of communication and reboot not to be confused SIM |
| G1-06 | Profile-specific HTTP XML read-back | Tags/encoding/markup/channel capacity verified, vendor templates not executed by our server |
| G1-07 | Do not carry factory credentials/keys to runtime | The new secrets is set independently; raw config and metadata do not go away at API/chat. |
| G1-08 | Config backup tied to HW/profile | Cross-family restore rejected without verified migration |

The implementation remains its own, without PHP and launch vendor binaries. External REST API, messenger/email services and general model jobs/scopes of the requirements 0.4 are retained. New findings refine protocol profiles. They do not create a second independent portal.

Hardware still needed: actual model/modem identity GoIP-1, native SMS/USSD+DLR, AT read session, CELLINFO when changing the network, Remote SIM with SMB32, RADMIN reconnect and backup/restore. Before that, stage - static_confirmed/hardware_unverified. The real devices in this study did not change.

## 11. Data for continuation

- goip1_download_manifest.json and goip1_container.json - Original file, hash, offsets and payloads.
- goip1_protocol_comparison.json - set of wire format strings compared, total set and differences
- goip1_web_comparison.json - hashes, fields and auth include markers resources.
- goip1_configuration_keys.json - A catalog of parameter names only.
- results/g1_* - raw and annotated C exports, addresses, literal pools, string xrefs and logs.
- coverage.json - 17 programs with the number of functions and recovery of the previous GST timeout.
- firmware_capabilities.json - static facts and absence hardware acceptance.
- expanded_key_material_omitted.json - Exemptions for deployed key material, without key content.
