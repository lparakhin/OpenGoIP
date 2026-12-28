# OGIP005 regional profile tests

**Laboratory builds only.** Use a matching spare board with stable power, local access, a configuration backup and a verified recovery path.
The offline tests use isolated ARM routines and synthetic network reports.
The [field observation](#goip-1-68-11-field-observation) covers one installed gateway.
Read the [profile table](FIRMWARE_ARCHITECTURE_EN.md#how-the-area-profile-affects-a-gateway) before interpreting a lock or a failed registration.

## Scope and history

The early [70-15](../FW/70-15/CHANGELOG.md) and [70-19](../FW/OGIP001/CHANGELOG.md) GST laboratory builds already changed local SIM and operator decisions.
The [SMBT32 OGIP003](../FW/OGIP003-SMBT32/TESTS.md) update removed the four home prefixes from SIM Bank slot processing.
These changes did not apply to GoIP-1. The original, OGIP002, OGIP003 where available and 68-11 OGIP004 contain the same
`ata` within each GoIP-1 branch. OGIP004 changed the PPTP options and left regional checks in place.

OGIP005 changes the four GoIP-1 branches and the three GST 70-19 variants below. It does not replace historical releases.
The GS family has a different application and launcher. We found no equivalent four-prefix filter in the available GS evidence.
There is no new GS or bank image. A previously installed lab image does not change until the unit receives another update.

| Target | Starting image | Section with changes | End padding in bytes | PPTP client |
|---|---|---|---:|---|
| GoIP-1 68-2 | 68-2 OGIP002 | BASE | 1,994 | Unchanged |
| GoIP-1 68-9 | 68-9 OGIP002 | BASE | 603 | Unchanged |
| GoIP-1 68-10 | 68-10 OGIP003 | BASE | 7,813 | Restored client unchanged |
| GoIP-1 68-11 | 68-11 OGIP004 | BASE | 37,412 | MPPE-128 required |
| GST 70-19 standard | OGIP002 standard | APP | 1,269 | BASE unchanged |
| GST 70-19 CM5001 | OGIP002 .cm | APP | 3,752 | BASE unchanged |
| GST 70-19 FVDSP | OGIP002 .fv | APP | 228 | BASE unchanged |

The [inventory](FIRMWARE_INVENTORY.csv) contains the file names, full SHA-256 values, sizes, model lists and section hashes.
The starter image in this table identifies the build input. This table does not authorize an upgrade from any specific installed firmware.
Check the DSP separately. Standard and CM5001 list overlapping models. The FVDSP suffix does not identify a GHSFVT board.
The padding describes the compressed section. It is not writable storage or RAM.

### Native installation

The native installer checks the [GoIP-1](../FW/OGIP005-GoIP1/SHA256SUMS) and [GST](../FW/OGIP005/SHA256SUMS) packages.
In **Platform → Firmware**, look for four GHSFVT releases and one GST release with three files.
The installer does not initiate a device update. A new release has no active links.
The server permits Direct links for these builds and blocks tunnel downloads.
This restriction applies only to package delivery. The gateway can use PPTP for its normal traffic.

### Automatic MPPE negotiation

The [OpenGoIP PPP server](../goipcontrol/pptp_ppp.py) already supports both key lengths in revision `5bda6c5`.
Each session starts with a request for MPPE-128. If the peer replies to this request with a CCP Configure-Nak
that specifies MPPE-40, the server requests 40 bits for this session. A timeout does not select 40 bits.
The peer negotiates the other direction separately. The [PPP tests](../tests/test_native_pptp.py)
cover the initial request, a 40-bit reply and the session status.

On the bench, the 68-11 OGIP003 client negotiated 40 bits and the 68-11 OGIP005 client negotiated 128 bits in both directions.
Keep automatic selection on the server. No change to a password or server encryption setting is necessary.
The inventory needs an updated firmware list to recognize OGIP005. This check is independent of VPN negotiation.

## Behavior

- The radio startup routine skips selection of CHN, OVS and OVS2. It retains the independent equipment identity setting.
  GST startup skips the call to `area_set`, including when the existing profile is empty and an older `AREA_CODE` is present.
  The change leaves the hardware data and stored profile intact.
- The GoIP-1 home decision uses the normal unlocked continuation. The GST application clears the current line flag
  and retains its aggregation path. The four home MCCs are 454, 455, 460 and 466. The earlier comparisons used three digits.
- On a valid operator report, the regional decision returns zero and uses the existing clear operation.
  No replacement country is selected. The decision no longer depends on a numeric PLMN, operator name or profile.
  This also removes the inverse restriction that could affect a CHN device outside mainland China.
- The templates retain the original **Remote Server** radio buttons and the save expression for `RMSIM_ENABLE`.
  Only the outer area conditions and their matching ends change. Model checks still apply.
  The launcher retains the two-second delay and the original `smb_module` command.
  The service requires LAN up and `RMSIM_ENABLE=1`. No new service, automatic enable, registration retry or card binding was added.
- The changes do not force a network selection, change card identifiers, edit roaming policy or override a carrier rejection.
  The code still records the operator. Other uses of `AREA`, including an updater compatibility condition, remain outside this change.
  There is no evidence that these regional decisions caused an earlier loss of VPN or a stalled HTTP transfer.

## Test results

The [regional bench](../tools/firmware_lab/region_bench.py) maps only the pinned application code.
It supplies bounded calls and substitutes for configuration and C library functions. It does not emulate the full operating system.
The unmodified input is a control for each case.

| Check | Coverage | Result |
|---|---|---|
| Profile selection | Five values (CHN, OVS, OVS2, empty and unknown), two states of the independent identity setting, seven images | Each new image preserved the profile sentinel and the separate identity behavior. The controls selected their original profiles. |
| GoIP-1 home and serving logic | 660 cases per image, four images | 2,640 passed. The inputs include two- and three-digit MNCs, neighboring MCCs, operator names and an empty report. |
| GoIP-1 registration reports | 144 cases per image | 576 passed through the ARM current and scan parsers. The test switched home and serving MCCs, compared numeric and text reports and included an unselected neighbor. |
| GST line and serving decisions | 224 cases per variant | 672 passed. The test stops at the boundary before multiport aggregation. It checks the current line flag and the operator routine. |
| Remote SIM controls | Two templates, launcher and service file in each package | Independent extraction retained the original buttons, save expression, service dependencies and client. The regional wait is absent. |
| 68-11 VPN | [PPTP bench](GOIP1_MPPE_LAB_EN.md) with the final OGIP005 package | MPPE-128 in both directions. Each direction delivered 4,099 matching packets after six intentional gaps, then 296 in a fresh session. The OGIP003 control negotiated 40 bits. |

For a home MCC of 250 and serving PLMN 46001, the GoIP-1 control in OVS2 set the area lock.
It also set this lock for CMCC. With the SIM and serving MCCs reversed, the control set the line lock.
OGIP005 cleared the regional decisions and kept the reported operator and scan codes.
These tests do not establish that the modem, SIM subscription or network will permit registration.

Each pair of builds was byte-identical. An independent SquashFS reader compared full listings and all extracted regular files and links.
The GoIP-1 comparisons covered 1,075, 1,076, 1,238 and 1,238 entries in branch order. The GST comparisons covered 849, 850 and 854 entries.
Only the radio application, launcher, two preference templates and revision file changed on GoIP-1.
GST also changes the APP version file, startup script and APP descriptor. Its BASE stays byte-identical.
The comparison did not create device nodes. It checked the listing for these entries.

## GoIP-1 68-11 field observation

The operator confirmed `GHSFVT-1.1-68-11-OGIP005` on a running GoIP-1.
The OpenGoIP PPTP account showed **Online**, **MS-CHAPv2** and **MPPE 128-bit**.
The server recorded an NTP request one second after connection. The session was 4 minutes and 49 seconds old at capture.
This confirms boot and one working tunnel on that unit. An NTP request alone does not confirm clock synchronization.

The observation does not establish a successful download from the VPS, a reconnect after a link failure,
configuration retention, Remote SIM assignment or cellular registration. It does not cover the other six packages.

## Reproduce the tests

Use the repository Python environment and the same optional Unicorn version as the [68-11 test](GOIP1_MPPE_LAB_EN.md).
The builders verify input hashes and reject an unrecognized layout. Use a new directory outside the firmware library.
The following commands use Bash and produce no device traffic.

```bash
python3 -m pip install -r tools/firmware_lab/requirements.txt
work=$(mktemp -d)
mkdir "$work/images"
python3 tools/firmware_lab/build.py "$work"
python3 tools/firmware_lab/regional.py "$work" "$work/images"
python3 tools/firmware_lab/gst_regional.py "$work/images"
python3 tools/firmware_lab/region_bench.py "$work" "$work/images"
python3 tools/firmware_lab/bench.py --lab4 "$work" "$work/images/GHSFVT-1.1-68-11-OGIP005.pkg"
for list in FW/OGIP005{,-GoIP1}/SHA256SUMS; do
    (cd "$work/images" && sha256sum -c -) < "$list"
done
python3 tools/firmware_lab/inventory.py --candidate "$work/GHSFVT-1.1-68-11-OGIP004.pkg" > "$work/inventory.csv"
cmp docs/FIRMWARE_INVENTORY.csv "$work/inventory.csv"
```

## Board acceptance

1. Use the matching server revision for identity reconciliation. The server requires the same serial and a matching layout.
   Resource monitoring requires explicit activation. No new line restart permission was added.
2. Verify the SHA-256 of the selected package. Use a spare gateway and local recovery. Do not rely on a remote tunnel for the first test.
3. Record the saved switch, network mode, DSP, firmware, operator and card mapping. Do not include private identifiers in a report.
4. Verify the device boots, retains the settings and reports the expected version. Check that the existing selection stays visible in Preferences.
   On a spare, verify both switch positions across a normal reboot. Confirm the effective service state independently.
5. Check the VPN, reconnect, NTP, RADMIN and Remote SIM transport separately. Verify a fresh card assignment, SIM readiness,
   registration and operator display with permitted test cards. Check all active lines on a GST board.
6. Stop if a setting changes unexpectedly, the VPN does not reconnect, a disabled service starts or an unrelated line changes state.
   Record the results by board and build. A single successful boot cannot establish sustained operation.
