# OGIP007 MPPE-128 test report

**Later finding.** On 5VT1310, BusyBox lacks the grep and df applets used by the resource script.
[OGIP008](OGIP008_LIVE_STATUS_EN.md) supplies a native reader and replaces the fixed MPPE label.

**All eight OGIP007 packages require MPPE-128 in both directions.** These are lab builds.
The ARM tests cover the client inside each final package. Physical installation and recovery tests
are pending. Do not update a device that you can reach only through its VPN.

## Why some sessions still used 40 bits

OpenGoIP requests MPPE-128 first. Six OGIP006 clients request MPPE-40 for their direction and
answer the server's 128-bit request with a CCP Configure-Nak for 40 bits. The server accepts that
counterproposal for compatibility. The [PPP code](../goipcontrol/pptp_ppp.py) and the server policy
stay the same. A server update alone cannot change those clients.

The [builder](../tools/firmware_lab/mppe128.py) selects the existing 128-bit options in the native
PPTP client. The executable differs at three bytes in each of the six affected packages.
There is no new cipher implementation. The other two clients already use MPPE-128 on OGIP005 and
OGIP006. Keep those versions if you only need MPPE-128. A server that only permits MPPE-40 cannot
connect an OGIP007 client. PPTP with MS-CHAPv2 remains a legacy protocol.

## Check the active session

Use **PPTP account** in OpenGoIP. Check **Online**, the connection time and **Session encryption**.
The [server](../goipcontrol/pptp_ppp.py) records the negotiated length for each direction.
The [portal](../portal/app.js) shows one length if both directions agree. Otherwise it shows TX and RX
separately. **Last session encryption** applies to a closed session.

The English and Chinese local pages in all eight OGIP007 files have a fixed `MPPE 128-bit` label.
The [page builder](../tools/firmware_lab/monitor.py) and [release builder](../tools/firmware_lab/mppe128.py)
set the text when they build the package. A gateway shows it next to the tunnel address.
On SMBT-32, **Device Info → VPN Status** reads `VPN_STATUS` and `pptp0_ip` independently.
A nonempty address can therefore appear with `Disconnect`. This display alone cannot confirm
the state or the negotiated length of a live tunnel.

## Select the package

Match the existing firmware family, branch, board and DSP. The number of lines alone cannot identify
the DSP. Never substitute a GoIP-1 image for a bank image. The three release directories contain the
[GoIP-1](../FW/OGIP007-GoIP1/SHA256SUMS), [GST1610](../FW/OGIP007/SHA256SUMS) and
[SMBT-32](../FW/OGIP007-SMBT32/SHA256SUMS) checksums.

| Device and branch | Variant | MPPE bits on OGIP006 → OGIP007 | APP padding (bytes) | BASE padding (bytes) |
|---|---|---:|---:|---:|
| GHSFVT 1.1-68-2 | GoIP-1 | 40 → 128 | JFFS2 | 2,019 |
| GHSFVT 1.1-68-9 | GoIP-1 | 40 → 128 | JFFS2 | 628 |
| GHSFVT 1.1-68-10 | GoIP-1 | 40 → 128 | JFFS2 | 7,703 |
| GHSFVT 1.1-68-11 | GoIP-1 | 128 → 128 | JFFS2 | 37,362 |
| GST1610 1.01-70-19 | Standard .pkg | 40 → 128 | 1,273 | 1,347 |
| GST1610 1.01-70-19 | CM5001 .pkg.cm | 40 → 128 | 3,752 | 3,893 |
| GST1610 1.01-70-19 | FVDSP .pkg.fv | 40 → 128 | 229 | 133 |
| SMBT32 1.01-4-10 | SMBT-32 | 128 → 128 | 1,112 | 3,617 |

The [inventory](FIRMWARE_INVENTORY.csv) lists the model identifiers and the offsets. Standard and
CM5001 have overlapping model lists for 8, 16 and 32 lines. For a GoIP-4 with GST1610 and FVDSP,
use only the matching FVDSP variant. GS 4.01-102 uses another platform. This release does not
replace earlier lab files or factory packages.

Padding is the unused space at the end of each SquashFS section in the package. It does not measure
free RAM or writable storage. The GoIP-1 APP section uses JFFS2 and stays byte-identical.
The package sizes and section boundaries stay the same as on OGIP006.

## Changes and installation checks

* GoIP-1 keeps its existing updater and PPTP startup scripts. On 68-2, 68-9 and 68-10 the BASE
  filesystem changes the client, the release label and the two local VPN templates. The resulting
  client matches the 68-11 client byte for byte. Only the release label changes on 68-11.
* GST1610 stores the client in BASE. An unchanged BASE revision can cause the updater to skip it.
  The APP revision changes from APP-1.01-70-19-OGIP006 to APP-1.01-70-19-OGIP007. The BASE revision
  changes from BASE-1.01-133 to BASE-1.01-O07 (letter O, zero, seven). The descriptor and the
  embedded versions agree. The only changed files in BASE are bin/pptpcd and etc/version.
  APP changes the revision, release label and two local VPN templates.
* SMBT-32 keeps its entire OGIP006 BASE. APP changes the release label and the revision from
  APP-1.01-4-10-U to APP-1.01-4-10-V. The bank launcher test selects PPTP when enabled.
* A second filesystem reader confirmed the changes in the unpacked files. The radio, DSP, SIM logic,
  resource helpers and startup files stay unchanged. No test wrote to a flash device.

The ARM bench runs the revision comparison from the GST1610 and SMBT-32 updaters. The comparison
selects APP and BASE for all three GST variants and APP alone for the bank. This applies in both
directions between OGIP006 and OGIP007. It selects neither section on a repeat of OGIP007.
The GoIP-1 package has a different layout. These comparisons do not prove that a board can boot
or retain its configuration after an update or a rollback.

## Reproduce the checks

Use the project test dependencies, Node.js and the [optional ARM emulator](../tools/firmware_lab/requirements.txt).
Run these commands from the repository root.

```sh
export PYTHONPATH=tools/firmware_lab:tools:.
python -m unittest -v test_mppe128 test_image test_monitor test_smbt32
python tools/firmware_lab/mppe128_bench.py
for release in FW/OGIP007 FW/OGIP007-GoIP1 FW/OGIP007-SMBT32
do
    (cd "$release" && sha256sum -c SHA256SUMS) || exit 1
done
```

[Package tests](../tools/firmware_lab/test_mppe128.py) rebuild the eight files from pinned OGIP006
inputs in memory. They compare the bytes with the release files, check the local status labels
and verify the server's device and DSP checks. The [ARM bench](../tools/firmware_lab/mppe128_bench.py)
extracts each client again. It runs the native routines against the OpenGoIP PPP state machine
with an RFC test account and a simulated tunnel.

The [run log](OGIP007_ARM_TESTS.txt) shows that the six original OGIP006 controls agreed on 40 bits. Each OGIP007 client requested 128 bits and
countered a 40-bit proposal with 128 bits. The server recorded 128 bits in both directions.
The client used two 16-byte keys. The two observed MPPE allocations stayed at 1,248 bytes each.
This measurement excludes the rest of the firmware. It gives no CPU utilization estimate.

| Per OGIP007 package, in each direction | Generated | Intentionally skipped | Matched byte for byte |
|---|---:|---:|---:|
| First session | 4,105 | 6 | 4,099 |
| New session | 300 | 4 | 296 |
| All eight packages, both sessions per package | 35,240 | 80 | 35,160 |

The test alternates 64, 200, 576, 1,280 and 1,400 byte IPv4 packets. It skips frames 17, 18, 19,
255, 1024 and 4095 when present. The first run crosses the 12-bit counter boundary. The next run
creates a fresh session. The bench does not simulate a full boot, a real GRE path through NAT,
a hardware watchdog or sustained traffic on a loaded device.

## First installation on a spare device

1. Update the server library first. Verify the branch, DSP and SHA-256. Save the working firmware
   and configuration. Arrange local recovery and stable power before starting.
2. Use a trusted LAN with local access. The server blocks tunnel downloads of these lab builds.
   Do not interrupt power. An update of a SIM bank interrupts all slots.
3. After boot, check the local version, serial and tunnel address. The local VPN label shows the
   client profile. In the server's PPTP account, check the **new** connection time, MPPE 128-bit
   and fresh tunnel traffic. Verify that the tunnel returns after a normal reconnect.
4. Check the gateway or bank card, slot assignments, Remote SIM and registration. Check that
   [resource monitoring](NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources) resumes if it was active.
   Check the new readings under normal load.
   If a check fails, stop the rollout and keep local access.
