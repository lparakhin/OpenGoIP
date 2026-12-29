# OGIP008 resource monitoring and VPN status

**GST1610 update.** A later ARM run found that the shell can hang after it prints the
counters. Use [OGIP009](OGIP009_BENCH_EN.md) for the three GST1610 variants. The GoIP-1
and SMBT-32 OGIP008 images passed the command exit checks.

**Laboratory release.** All eight images change BASE. Check the exact branch and the DSP. Use a
spare device, stable power, a trusted LAN and local recovery. Do not start an update if the VPN
is your only way back. Updating OpenGoIP imports these packages but does not install them on devices.

| Device | OGIP007 to OGIP008 | Check before installation |
|---|---|---|
| [GoIP-1](../FW/OGIP008-GoIP1/SHA256SUMS) | BASE, including the version suffix | Match GHSFVT 68-2, 68-9, 68-10 or 68-11 |
| [GST1610](../FW/OGIP008/SHA256SUMS) | APP 70-19 OGIP008 and BASE O08 | Match the board and standard, CM5001 or FVDSP variant |
| [SMBT-32](../FW/OGIP008-SMBT32/SHA256SUMS) | APP 4-10-W and BASE O8 | A reboot disconnects all 32 slots |

The [inventory](FIRMWARE_INVENTORY.csv) lists the hashes and section sizes. The builder checks the
OGIP007 input, preserves the partition boundaries and verifies the changes after compression.
A second filesystem reader checked the file lists, modes and modified content. The modem software,
SIM selection, radio policy, DSP code and PPTP negotiation settings stay the same.

## Why readings stopped

A successful console login only establishes access. On the four GoIP-1 builds and the bank,
the OGIP007 filesystem contains links for `grep` and `df`. The installed BusyBox programs
return `applet not found` for both. The old script produced no CPU or memory lines and could hang at EOF.
Reading the file list alone missed this fault.

* The new [ARM monitor](../tools/firmware_lab/live_arm.py) reads the aggregate line of
  `/proc/stat` twice with a two-second delay. It also reads `/proc/meminfo`. The command name
  stays `infogsmres`. It takes no arguments and does not write storage.
* The native reader calls `statfs` on `/flash` for GoIP-1 or `/usr` for the bank. `OGFS` precedes
  five little-endian 32-bit words in hexadecimal. They contain the filesystem type, block size,
  total blocks, free blocks and available blocks. The [parser](../goipcore/gateway_resources.py)
  checks sizes and ordering. The GoIP-1 startup script mounts JFFS2 read-only. The bank uses
  read-only SquashFS. Zero available blocks on this volume can be normal.
* The GST1610 70-19 packages have the BusyBox commands. They use absolute paths and retain
  mount and disk checks. A reported 70-15 version does not identify a supported monitor or
  the correct replacement DSP. Check the device's General page first.
* Missing or invalid flash counters leave CPU and RAM available. Incomplete CPU or RAM values
  cannot replace the last complete reading. A new login prompt after a complete response can
  arrive in the same TCP segment. The [reader](../goipcore/telnet_log.py) separates those frames.
  It does not submit credentials again in that session.

The existing [monitoring grant](NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources) follows
the same verified device. Access still requires an admitted source and a verified web login.
OpenGoIP checks a bank again before using its login. A stopped monitor stays off. A rejected
or uncertain login needs review. No database migration or new command permission is necessary.

## What the local VPN row means

OGIP007 always appends the configured length to a nonempty address. A separate delayed interface
check writes the bank's connection label. Those two values can contradict each other.

OGIP008 records the length when the native client opens CCP. IPCP can assign an address first.
The [client change](../tools/firmware_lab/live_arm.py) replaces the compression notice at the
open event. It reads two initialized length fields, one per direction. It preserves the native
flag transition, cleanup and IP routing. A short child calls the existing launcher with a
fixed status argument. It sets only the volatile `VPN_STATUS` field and exits before normal
startup. The delayed service probe no longer overwrites that value. A CCP close or client
restart clears the reported width. No secret key or authentication data enters the status row.

The [local templates](../tools/firmware_lab/live_status.py) require a tunnel address and an
unambiguous width. The gateway reads the address and width together on each status XML refresh.
The bank updates the status page every 15 seconds. Missing or conflicting lengths suppress the
bit count. A missing or zero address cannot show encryption. The bank uses a single VPN row.

The clients still require MPPE-128. The 40-bit display check uses synthetic length fields only.
The images do not enable fallback. A 40-bit-only peer cannot establish this session.
PPTP remains a legacy protocol. A status label cannot establish end-to-end availability.

## Offline evidence

The [ARM results](OGIP008_ARM_TESTS.txt) cover two sessions for each package. Each direction
matched 35,160 IPv4 frames across all eight files. The test deliberately omitted 80 others per
direction. It exercised the native CCP callbacks with missing, matching and inconsistent
lengths and a disconnect. The emulator intercepts process creation and checks the fixed arguments.
The [image tests](../tools/firmware_lab/test_live_status.py) reproduce the eight files byte
for byte. They exercise the monitor with simulated system calls, run the extracted gateway
JavaScript and check the bank templates in both languages.

A separate QEMU check of the unpacked files read Linux CPU and RAM counters on the test host.
For GST it ran the individual BusyBox commands. For GoIP-1 and SMBT-32 it ran the new ARM reader.
The launcher check replaced the configuration write with output in an isolated script. It
verified the normal branch and the three status values without starting a VPN.

Use the project test dependencies, Node.js and the [offline ARM dependencies](../tools/firmware_lab/requirements.txt).

```sh
export PYTHONPATH=tools/firmware_lab:tools:.
python -m unittest -v test_live_status test_mppe128 test_monitor test_smbt32 test_image
python tools/firmware_lab/live_status_bench.py
for release in FW/OGIP008 FW/OGIP008-GoIP1 FW/OGIP008-SMBT32
do
    (cd "$release" && sha256sum -c SHA256SUMS)
done
```

## Hardware acceptance still required

1. Verify the backup and local recovery method. Record the device model, DSP and firmware.
   Install the matching test image on one spare unit. Confirm the new version after reboot.
2. Check the new session time, tunnel address and **Session encryption** in **PPTP account**.
   Compare the local VPN row with the server. Check a disconnect and a new connection.
   The test bench does not verify the actual configuration service, web engine or GRE route.
3. Confirm that CPU, RAM and the UTC sample time update twice, about five minutes apart.
   Compare the flash result with the device mount. Confirm that a disabled monitor stays off.
4. Verify line registration, bank slots, saved settings and local recovery before a wider rollout.
   Neither a successful package download nor an emulator run proves physical installation.
