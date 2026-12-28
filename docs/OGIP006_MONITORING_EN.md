# OGIP006 status and resource readings

**Later finding.** On 5VT1310, BusyBox lacks the grep and df applets used by the resource script.
[OGIP008](OGIP008_LIVE_STATUS_EN.md) supplies a native reader and replaces the fixed MPPE label.

These eight lab packages start from their respective OGIP005 files. Use the exact hardware and DSP variant.
The portal can recover the card and plot CPU and RAM on OGIP005 after the server update. A new device
image is necessary for the new local VPN text and the flash counter.

## What the status page shows

The bank keeps the vendor VPN status and uses the address of the pptp0 interface. On gateways, the existing
VPN address gets a label on the first page load and after the status XML refresh. The two language templates
use the same logic. A gateway without an address has no MPPE label. The bank tests for a nonempty address.

The label gives the width required by the packaged client. It cannot query a running PPP control session.
Confirm the negotiated transmit and receive widths on the server under **Device VPN → PPTP account**.
Check the installed BASE in particular on GST. A device update can skip a BASE that has the same revision.
No key material appears in either display. PPTP settings, the PPP clients and the server negotiation policy
remain unchanged. A longer MPPE key does not resolve the security limitations of legacy PPTP.

| Package | Client profile | Changed filesystem | Remaining end padding in that section, bytes |
|---|---|---|---:|
| GHSFVT 68-2 | MPPE 40-bit | BASE | 1,936 |
| GHSFVT 68-9 | MPPE 40-bit | BASE | 545 |
| GHSFVT 68-10 | MPPE 40-bit | BASE | 7,761 |
| GHSFVT 68-11 | MPPE 128-bit | BASE | 37,362 |
| GST1610 70-19 standard | MPPE 40-bit | APP | 1,269 |
| GST1610 70-19 CM5001 | MPPE 40-bit | APP | 3,752 |
| GST1610 70-19 FVDSP | MPPE 40-bit | APP | 228 |
| SMBT32 4-10 | MPPE 128-bit | APP | 1,112 |

The table shows unused bytes at the end of each packaged section. The web card reports the mounted
filesystem separately. The [inventory](FIRMWARE_INVENTORY.csv) gives offsets, lengths and hashes.

## What the server measures

The original five-minute command still reads the aggregate CPU counters twice at a two-second interval.
It also reads the flash mount flags and BusyBox disk counters before the memory values. The client
ends the reading at MemFree. A missing disk counter does not invalidate CPU or RAM.

- GoIP-1 mounts the JFFS2 volume at /flash read-only in the startup script.
- SMBT32 mounts the compressed APP at /usr read-only. A zero value from df is valid.
- GST checks the JFFS2 volume at /flash. Use the mount flags from the device for the current access mode.

The parser accepts one matching MTD device, mount point and set of counters. It excludes RAM filesystems
and the server disk. **Read-only** means the device cannot write to this volume, even if df reports unused
blocks. **Not reported** means that the counter is absent or ambiguous. OGIP005 cannot supply it.

The portal retains each complete reading for seven days per RADMIN registration and serial number.
The migration copies the latest available sample in this window. It cannot reconstruct earlier readings.
The time axis uses UTC. Gaps longer than 7.5 minutes interrupt the line. The scale of each trace uses its
own measured range. Select a point, move the slider with the arrow keys or select **Spread points** on
long series. The last control opens a horizontally scrollable view. An unchanged history version lets
the next refresh skip the series. Only an HTTPS administrator can retrieve the readings.

## Firmware and card recovery

Schema 121 reopens a status check for a gateway that reported a firmware change before server support arrived.
The authenticated General page must supply the stored serial, matching line count and a supported release
in the same product family. A refused login stays paused. A verified change refreshes the inventory and
the device report. It also permits a matching SIMTEST login from an earlier release of this unit to resume
read-only checks. An independent SIMTEST login gets a fresh encryption nonce for its new firmware context.
An old console collection stops. Download any saved archive before you delete it.

The current server [resumes active resource monitoring](NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources)
after a verified change to supported firmware. Automatic SIMTEST activation remains off.
No old command profile is copied to the new firmware. The history remains available for
the original registration and serial. A replacement RADMIN registration removes it.

## Offline evidence

Run from the repository root with the project dependencies and Node.js. Install the optional ARM emulator
from tools/firmware_lab/requirements.txt in the test environment for the second command.

```sh
PYTHONPATH=tools:tools/firmware_lab:. python tools/firmware_lab/test_monitor.py
PYTHONPATH=tools:tools/firmware_lab:. python tools/firmware_lab/monitor_bench.py
```

The first command rebuilds all eight packages in memory, verifies their hashes and checks the local
status templates. For both gateway languages, Node.js runs the extracted display code for the initial
address, a second address and disconnects. The bank test checks the two template expressions statically.
The builder compares every file and attribute on the small filesystems. It checks the uncompressed
GST fragments and confines changes to existing APP slots. The radio, service startup and partition
boundaries do not change. GST BASE and bank BASE match OGIP005 byte for byte.

The second command runs the four GoIP-1 clients and the bank client against the OpenGoIP PPP state machine
with synthetic credentials and an in-memory tunnel. Each client agreed on the width in the table.
Each direction sent 300 test packets. Four deliberate omissions left 296 matching packets in each direction
for each client. The bank revision routines selected APP only between OGIP005 and OGIP006 in either
direction and skipped both sections for a repeat. The service lookup found the PPTP launcher.
For GST the evidence is the unchanged BASE and the [earlier client comparison](../FW/CAPACITY_AND_VPN.md#pptp-negotiation).
The tests do not boot the images.

## Hardware checks still required

1. Keep a working release, local administration and a recovery path available. Test on a spare device.
   Avoid an upgrade over the only tunnel. The lab library disables PPTP links. Use a trusted LAN.
2. Check the exact file and SHA-256 for the board. On GST select the matching standard, CM or FV package.
   Confirm that the unit reports OGIP006 after reboot.
3. Compare the local VPN row with the active server session. Check an address change and a disconnect.
   Verify the bank template on the device and confirm that the status page still updates on gateways.
4. Verify the serial number, line count or slots, Remote SIM and registration. Check at least two resource
   readings. Confirm the flash mount, free space and access mode. Observe CPU and memory during normal use.
   No physical OGIP006 upgrade, configuration retention or recovery has been verified.
