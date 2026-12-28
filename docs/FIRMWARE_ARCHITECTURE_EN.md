# GoIP and SIM Bank firmware architecture

Use this guide to identify a package, locate a service and assess a reported fault.
The [inventory](FIRMWARE_INVENTORY.csv) covers 56 distinct package images in the repository, including [eight OGIP008 packages](OGIP008_LIVE_STATUS_EN.md), [eight OGIP007 packages](OGIP007_MPPE_EN.md), [eight OGIP006 packages](OGIP006_MONITORING_EN.md), [seven OGIP005 gateway builds](REGIONAL_FIRMWARE_LAB_EN.md) and [one OGIP005 bank build](../FW/OGIP005-SMBT32/TESTS.md), plus a local [OGIP004](GOIP1_MPPE_LAB_EN.md) build.
It combines copies with identical SHA-256 values. The location with the `lab/` prefix identifies the local build output.
The installer reads only the [release library](../FW/README.md).

## OGIP008 status paths

The [OGIP008 report](OGIP008_LIVE_STATUS_EN.md) describes the live CCP width and Linux counters.
The 5VT1310 builds contain a native resource reader because their BusyBox programs lack two applets.
The 5VT1610 builds use the available BusyBox commands. The server accepts both counter formats.
Each device still needs its own BASE. The shared CPU does not make the bank and gateway interchangeable.

## Identify the hardware first

| Firmware | CPU in descriptor | Device role | Select by |
|---|---|---|---|
| GHSFVT 1.1-68 | 5VT1310 | GoIP-1, one cellular line | Board, flash, installed branch and modem |
| GST1610 1.01-70 | 5VT1610 | Multiport gateway | Board, DSP and model in the APP descriptor |
| GS 4.01-102 | 88E6218 or 88E62x8 | Older GoIPx4 and GoIPx8 variants | CPU and the GS model list |
| SMBT32 1.01-4-10 | 5VT1310 | SIM Bank, 32 card slots | SMBT-32 model and matching BASE |

A common CPU, line count or suffix does not establish compatibility. The modem has its own firmware.
An update to the gateway host does not establish a change to the G610 modem.
Record the current host version, DSP, module version and recovery method before any test.

### Package structure

All four families use a DBL container. The header starts with `DB AD 47 5E`.
The big-endian length at byte 8 covers the entire file. Bytes 12 through 27 contain the MD5 of the bytes from offset 28.
This checksum detects damage. It does not authenticate the supplier. Compare SHA-256 with a trusted source.

Two descriptors give each payload type, file offset and length. Check the file system magic in each payload.
For example, type 3 can identify JFFS2, SquashFS or CramFS. The [inventory reader](../tools/firmware_lab/inventory.py)
checks the length, checksum, repeated lengths, section bounds and tail. The CSV includes SHA-256 for each complete section.
Blank padding fields mean the reader does not estimate free space for that format.

**Caution.** These offsets refer to the download file. Only a board-specific flash map can establish the physical MTD boundaries.
A gap in the file gives no permission to enlarge a partition. The checks do not establish bootloader or kernel compatibility.

## GoIP-1

The first payload starts at 65,536. It contains a 196,608-byte JFFS2 APP with startup and control files.
The second starts at 262,144. The read-only BASE contains the root file system, device utilities, libraries,
service definitions, radio programs, web templates and the host version files. It uses SquashFS 2.1 with 64 KiB blocks and LZMA.
The [file system comparison](GOIP1_COMPARISON_EN.md) gives the component paths.

| Branch | BASE bytes | Zero tail after BASE | Original BASE padding | OGIP002 | OGIP003 | OGIP004 | OGIP005 |
|---|---:|---:|---:|---:|---:|---:|---:|
| 68-2 | 2,682,880 | 4,096 | 1,951 | 1,806 | — | — | 1,994 |
| 68-9 | 2,682,880 | 4,096 | 575 | 441 | — | — | 603 |
| 68-10 | 2,662,400 | 24,576 | 3,475 | 3,329 | 7,861 | — | 7,813 |
| 68-11 | 2,662,400 | 24,576 | 3,463 | 3,332 | 7,864 | 37,451 | 37,412 |

All numbers are bytes. Each file has 2,949,120 bytes. The earlier branches require 20,480 more BASE bytes.
The [virtual update tests](../FW/OGIP002-5VT1310/TESTS.md) wrote both sections.
An equal download size does not establish safe rollback or settings retention. Keep a configuration backup.
The update can save its URL and time. The two payloads do not include a copy of the user's live settings.

### Service dependencies and fault isolation

| Path | Components and dependencies | Evidence of operation |
|---|---|---|
| Host management | `svcd`, service definitions, `httpd`, status templates, `radmcli` | Read the serial, running version and uptime after reboot. Verify RADMIN independently. |
| PPTP | Network startup, `PPTP_ENABLE`, `start_pptp`, `pppmon`, `pptpcd`, tunnel interface | Check session time, MPPE in both directions and fresh IP traffic. |
| Remote SIM | `smb` service, LAN state, `RMSIM_ENABLE`, `start_smb`, `smb_module` | Check the current controller session, assignment generation and observed card binding. |
| Radio and messages | `ata`, modem, SMS Server, USSD and AT session | Check current SIM readiness, registration domain, serving network and signal. |
| Voice | `sipcli`, `mg`, DSP and media settings | Verify SIP registration and media separately on the test line. |
| Resources | Restricted console and `infogsmres` in OGIP002 and later | Check sample time and both counters. Missing readings do not mean zero load. |

**Missing PPTP client.** Factory 68-10 and 68-11 still expose the web controls and the service definition.
The launcher and executable are absent. OGIP002 retains that omission.
The [OGIP003 comparison](../FW/OGIP003-GoIP1/TESTS.md) verifies that both files match 68-2 and 68-9.
One operator observed a successful LAN installation of 68-11-OGIP003, a running OGIP003 version after reboot,
an online MPPE-40 session and an NTP request. This observation covers one GoIP-1.
A [subsequent report on 68-11 OGIP005](REGIONAL_FIRMWARE_LAB_EN.md#goip-1-68-11-field-observation)
confirmed an online MPPE-128 session and an NTP request. Neither observation covers 68-10 or another board.

[OGIP007](OGIP007_MPPE_EN.md) selects the same native MPPE-128 options on 68-2, 68-9 and 68-10.
All four GoIP-1 packages now contain the same PPTP client. Each branch retains its own APP and BASE layout.

**Direct HTTP transfer.** A reported direct request reached the server. TCP acknowledged about 23 KiB, then stopped making progress.
The sender showed retransmissions and queued data. A local HTTP server subsequently delivered the working image.
The earlier PPTP download used a different path. The evidence does not isolate a particular router, MTU, server or client fault.
Compare request time, acknowledgement progress and the device stage. A request timestamp cannot confirm installation.
Do not start a second update or interrupt power during a possible write.
See [recovery behind NAT](NATIVE_DEPLOYMENT_EN.md#recover-a-gateway-behind-nat).

**Identity after update.** A new firmware version can belong to the same serial.
Use a fresh authenticated observation to reconcile the version. Preserve the access block for a serial mismatch.
A previous uptime sample or an HTTP transfer is insufficient evidence.

## Multiport GST1610

APP contains the host application, radio, messaging and SIM programs, service configuration and web files.
BASE supplies the lower-level network tools, client programs and platform libraries.
Both sections use SquashFS 3.1 with the vendor `shsq` magic and LZMA. APP starts at 4,096.
BASE follows APP. The following numbers give section length and padding, in bytes.

| Release | Suffix | APP length / padding | BASE length / padding |
|---|---|---:|---:|
| 70-15 PPTP-REG-LAB | standard | 1,282,048 / 3,293 | 1,957,888 / 1,390 |
| 70-15 PPTP-REG-LAB | .cm | 1,265,664 / 2,157 | 1,990,656 / 3,941 |
| 70-15 PPTP-REG-LAB | .fv | 1,458,176 / 2,132 | 1,835,008 / 175 |
| 70-18 original | standard | 1,499,136 / 202 | 1,957,888 / 1,343 |
| 70-19 OGIP001 | standard | 1,339,392 / 1,419 | 1,957,888 / 1,353 |
| 70-19 OGIP001 | .cm | 1,323,008 / 3,844 | 1,990,656 / 3,897 |
| 70-19 OGIP001 | .fv | 1,515,520 / 327 | 1,835,008 / 140 |
| 70-19 OGIP002 | standard | 1,339,392 / 1,269 | 1,957,888 / 1,353 |
| 70-19 OGIP002 | .cm | 1,323,008 / 3,752 | 1,990,656 / 3,897 |
| 70-19 OGIP002 | .fv | 1,515,520 / 228 | 1,835,008 / 140 |
| 70-19 OGIP005 | standard | 1,339,392 / 1,269 | 1,957,888 / 1,353 |
| 70-19 OGIP005 | .cm | 1,323,008 / 3,752 | 1,990,656 / 3,897 |
| 70-19 OGIP005 | .fv | 1,515,520 / 228 | 1,835,008 / 140 |

The [virtual bench](../FW/OGIP002/TESTS.md) used FVDSP for GoIPx4, standard for GoIPx8 and GoIPx32, and CM5001 for GoIPx16.
Standard and CM share model names. Confirm the installed DSP. The updater can append `.fv` or `.cm` to a URL ending in `.pkg`.

- The [70-15 build](../FW/70-15/CHANGELOG.md) retains the vendor version. The updater can skip an APP with the same version.
- [OGIP001](../FW/OGIP001/TESTS.md) gives the 70-19-clcclog derivative its own APP version.
  OGIP002 adds resource readings. In the tested upgrades, BASE stayed on the device.
  The running BASE can therefore differ from the BASE in the selected file.
- The lab releases change local network checks. Only FVDSP changes the periodic Ethernet restart when PPTP is active or configured.
  A restart can interrupt several lines. It differs from the missing client in GHSFVT.
- The [earlier client tests](../FW/CAPACITY_AND_VPN.md#pptp-negotiation) cover MPPE-40.
  OGIP006 kept that selection. [OGIP007](OGIP007_MPPE_EN.md) selects MPPE-128 in the GST client and
  changes the BASE revision from `BASE-1.01-133` to `BASE-1.01-O07` in the descriptor and file system.
  The three DSP variants keep separate BASE images. Their PPTP executable is identical.
- GST can send extended SMS receive fields. The GoIP-1 sender can omit these fields.
  Keep separate modem profiles for registration, BCCH and cell identity. See the [radio reference](GS_AND_MODEM_AT_REFERENCE_EN.md).

## GS 4.01-102

The [GS descriptors](../research/firmware_analysis/gs_container.json) list two CramFS images.
Type 4 starts at 4,096 and occupies 2,023,424 bytes. Type 3 starts at 2,027,520 and occupies 729,088 bytes.
Applications use XOBJ wrappers with relocatable ARM ELF objects and shared dependencies.
The package includes `ata`, `smb_module`, `radmcli`, a PPTP launcher, `pptpcd`, `pppmon` and a tunnel module.
The [GS launcher](../research/firmware_analysis/extracted/gs_app/bin/start_smb) uses a separate Remote SIM startup path.
The GS model list overlaps GST. Their loaders, package formats and program addresses differ.
The [portal parser](../goipcontrol/firmware.py) does not admit this research package.
PPTP negotiation, radio restrictions and live traffic remain unverified for GS.

## SMBT32 SIM Bank

The 4-10 package contains a 319,488-byte APP at 4,096 and a 1,462,272-byte BASE at 323,584.
Both are SquashFS 2.1. APP padding is 1,122 bytes in the original, 974 in OGIP002 and 1,112 in OGIP003.
These versions have 3,545 bytes of BASE padding. The bank shares a CPU family with GoIP-1. Its reader and scheduler perform different tasks.

The `smb_sim` program reads the physical slots. The selected mode determines whether the embedded `smb_scheduler`
or an external controller manages the route. A gateway uses `smb_module` on the other end.
An update can interrupt all slots. Check each card identity and current route after a restart.
A bank has no serving cellular network of its own. OGIP002 adds monitoring.
[OGIP003 for the bank](../FW/OGIP003-SMBT32/TESTS.md) changes the home MCC check and retains BASE.
Its release number is independent of OGIP003 for the gateway.

[SMBT32 OGIP005](../FW/OGIP005-SMBT32/TESTS.md) uses the bank OGIP003 image as its source.
It changes both revision labels and selects MPPE-128 in the bank client. APP has 1,110 bytes of padding.
BASE has 3,617 bytes of padding. Neither number indicates free RAM.
The service manager reads the BASE configuration before the APP configuration. A test of the start lookup
selected the first PPTP entry, which uses `/bin/start_pptp`. The launcher starts `/bin/pppmon` and `/bin/pptpcd`.
The bank and GoIP-1 share a processor family and several libraries. Their layouts and application programs differ.
Never install a GoIP-1 package on a SIM Bank.
The [OGIP007 bank](OGIP007_MPPE_EN.md) retains the entire OGIP006 BASE. Only the APP revision changes.

## MCC, MNC and regional controls

### How the AREA profile affects a gateway

`AREA` is a device setting. A firmware version or a SIM does not identify the value on an individual board.
The gateway reads several independent values.

| Value | Meaning | Where it acts |
|---|---|---|
| `AREA` | Regional profile supplied to the application | Startup, operator classification, some scripts and page conditions |
| `AREA_CODE` | Result of an earlier network classification | On some GST units, a startup script can use this result to initialize an empty `AREA` |
| `LINE_LOCK` | Home SIM restriction | The single-line handler or the result of a GST line aggregation |
| `AREA_LOCK` | Serving network restriction | The operator handler sets a status field and returns a decision to its caller |
| `REMOTE_SIM` | Separate platform value in the CHN condition | Can prevent the display, save and startup of Remote SIM |
| `RMSIM_ENABLE` | User selection in **Configurations → Preferences → Remote Server** | The service requires `1` and an active LAN. The GSM status page reports this setting. |

#### Original profiles

The following table describes the reference GoIP-1 code. GST 70-18 uses similar decisions and maintains per-line state.
The application distinguishes the home MCC from the operator that the modem reports. These checks do not determine whether a carrier accepts registration.

| Profile | Regional behavior | What an operator can observe |
|---|---|---|
| `CHN` | Mainland China edition. The application can set the area lock if it classifies the serving network as outside mainland China. Some operator names have explicit exceptions. | The web page can report that services are forbidden. With `REMOTE_SIM=0`, the preferences page hides the Remote SIM controls and the launcher waits. |
| `OVS` | International edition. The application can set the area lock when the serving network matches its mainland China classifier. | The web page warns about a limit of five calls or SMS. The warning alone does not establish how the firmware counts or resets these events. |
| `OVS2` | International edition with an additional home SIM check. The application compares the first three IMSI digits with 454, 455, 460 and 466. The serving check also applies. | The home SIM can set the line lock even in another country. A foreign SIM can trigger the area lock on a visited network. |
| Empty | No profile was supplied. The operator routine can write `AREA_CODE`. | In inspected GST 70-19 builds, `etc/init.d/rc` calls `area_set` for modules other than G610, H330 and MC8618. When `AREA` is empty, the script can store CHN for code 1 or OVS for code 0 in hardware data. This script was absent from the inspected GoIP-1 68-11 file tree. |
| Other nonempty text | The GoIP-1 startup routine does not assign a recognized profile. The original serving classifier can still use its international default. | An unknown value does not reliably disable the restrictions. |

#### Registration and roaming

In the original GoIP-1 operator path, the modem can supply a [current operator](../research/firmware_analysis/results/g1_ata/annotated/000153e0_FUN_000153e0.c)
or a [scan list](../research/firmware_analysis/results/g1_ata/annotated/00015034_FUN_00015034.c).
For a current report, the program checks the quoted field. A numeric field can begin with `460`.
A name can contain `CMCC`, `UNICOM` or another recognized label.
For a scan, the program checks the operator name of the current entry (status 2). It stores the numeric PLMN separately.
A visible neighbor with status 1 does not by itself select the area lock. A manually selected operator is a separate setting.

For example, the original 68-11 application in OVS2 accepts the home MCC 250 in the SIM check.
A current operator of `46001` or `CMCC` can still set the area lock.
In the reverse case, a home MCC of 460 with serving PLMN `25001` can set the line lock.
The calls and SMS paths can read the operator decision. A lock does not prove that the modem received a network registration rejection.
Use the [roaming interpretation](NETWORK_ROAMING_EN.md) to check registration independently.

#### Remote SIM switch

On the original firmware, the two expressions `AREA=CHN` and `REMOTE_SIM=0` must both be true to activate the regional gate.
The [launcher](../research/firmware_analysis/extracted/goip1_root/usr/bin/start_smb) repeats a 3,600-second wait.
The matching [preference form](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/include/preference.html)
also excludes the display and save sections. A saved Enable selection can coexist with a client that has not started.
The MCC handlers examined here do not write `RMSIM_ENABLE`. The shipped default of zero is not evidence of the current value on a configured board.

#### OGIP005 laboratory behavior

The [seven OGIP005 gateway builds](REGIONAL_FIRMWARE_LAB_EN.md) skip the radio profile assignment.
They leave `AREA` in place and do not assign a substitute profile. The modified radio paths also skip home and serving region decisions.
This applies to all operators, including those outside the four original MCCs. No change to a SIM, IMSI or reported PLMN is necessary.
GST startup skips the automatic `area_set` call. No test writes hardware information.
The original equipment identity controls, firmware compatibility decisions, user network selection and operator policies stay in effect.

The two preference templates retain the on/off controls and the original save expression.
The launcher starts after the normal two-second delay if the service manager starts it. The original service dependencies remain in effect.

| Saved switch | LAN | Result under the OGIP005 service rules |
|---|---|---|
| Disable | Up or down | The Remote SIM service dependency is unsatisfied. |
| Enable | Down | The service waits for LAN. |
| Enable | Up | The service can start without the regional wait. A working server route and card assignment are still required. |

The tests use synthetic values and isolated routines. The installed `AREA` and `REMOTE_SIM` values on a particular board remain unknown.
There is no need to change them for this test. Never infer the profile from a gateway serial number, an IMSI or an IP address.

### Original regional conditions by component

The first three digits of the IMSI identify the home MCC. The following two or three digits identify the MNC.
Keep leading zeros. Registration and operator reports identify the serving network.
An operator name can vary by modem and display format. A home MCC comparison cannot identify the serving operator.

| Component | Input and observed condition | Consequence and limits |
|---|---|---|
| GoIP-1 `ata` | In the OVS2 profile, the IMSI handler compares three digits against 454, 455, 460 and 466. | A match sets `LINE_LOCK`. The branch compares no MNC digits. The control is conditional on the device profile. |
| GST 70-18 `ata` | The corresponding profile tests the same home prefixes per line. | A separate function checks the line flags before the program updates `LINE_LOCK`. Do not infer the affected line from a global warning. |
| GoIP-1 and GST 70-18 `ata` | A separate classifier examines the serving operator, including the 460 prefix and names such as CMCC and UNICOM. It also has exceptions. | The result and the regional profile affect `AREA_LOCK`. A text match alone does not establish a blocked PLMN. |
| GoIP-1 and GST `start_smb` | The script waits while `AREA=CHN` and `REMOTE_SIM=0` both apply. | Each wait lasts 3,600 seconds. The script starts the module after the loop. The service and script examine separate settings. |
| SMBT32 original and OGIP002 | Home MCC 454, 455, 460 or 466 at card processing or after the SIMTEST timer | The slot can be excluded. OGIP003 removed this check. Its [ARM tests](../FW/OGIP003-SMBT32/TESTS.md) covered 4,960 cases per implementation. |
| GS | The available evidence does not establish an equivalent list. | Do not apply a GST or GHSFVT list to GS. |

The four MCCs correspond to Hong Kong (454), Macao (455), mainland China (460) and Taiwan (466).
No separate MNC deny list was established in these checks. This finding does not cover every modem or carrier policy.
For example, the number 250 also occurs as an SMTP reply in the [diagnostic sender](../research/firmware_analysis/results/g1_ata/annotated/0003db34_FUN_0003db34.c).
Its presence does not establish an MCC 250 restriction.

The [GoIP-1 web template](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/frame.html)
and [GST web template](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/frame.html)
show different warnings for CHN, OVS and OVS2. The OVS warning mentions a five-call/SMS limit.
The text does not establish how the device enforces or resets a counter.
The modified GST lab releases have [documented changes](../FW/README.md#gst-changes-and-limits) to these controls.
Do not apply the original 70-18 result to all modified variants.

### Evidence for regional behavior

- GoIP-1 68-9 [profile](../research/firmware_analysis/results/g1_ata/annotated/0002cbac_FUN_0002cbac.c),
  [IMSI handler](../research/firmware_analysis/results/g1_ata/annotated/000176e8_FUN_000176e8.c#L539),
  [operator handler](../research/firmware_analysis/results/g1_ata/annotated/00026250_FUN_00026250.c)
  and [launcher](../research/firmware_analysis/extracted/goip1_root/usr/bin/start_smb).
  A separate inspection found the four three-digit comparisons in 68-2 and 68-11.
  The 68-10 and 68-11 originals have identical `ata` files. The 68-11 OGIP004 build preserves this file.
- GST 70-18 [profile](../research/firmware_analysis/results/gst_ata/annotated/0003f030_FUN_0003f030.c),
  [IMSI handler](../research/firmware_analysis/results/gst_ata/annotated/0001dbec_FUN_0001dbec.c#L750),
  [line aggregation](../research/firmware_analysis/results/gst_ata/annotated/00023284_FUN_00023284.c),
  [operator handler](../research/firmware_analysis/results/gst_ata/annotated/000326a0_FUN_000326a0.c)
  and [launcher](../research/firmware_analysis/extracted/gst_app/bin/start_smb).

### Diagnose a missing registration

1. Check the physical slot or software provider. Verify the last card observation and the current binding.
2. Check the gateway controller connection and its route after a VPN change. Check the current assignment generation.
3. Check SIM readiness and any regional warning. Keep home and serving networks separate.
4. Check registration, signal, modem type and service permission. A displayed IMSI does not prove registration.
5. Check packet attachment and PDP activation separately. Use the [roaming rules](NETWORK_ROAMING_EN.md) for stale or missing operator data.

Keep device credentials, complete IMSIs and temporary download links out of support records.
See [security and resources](../FW/SECURITY_AND_RESOURCES.md) for the limits of version-based CVE assessment.
Changing the MPPE option does not change the radio policy, correct a CVE or replace modern transport security.
