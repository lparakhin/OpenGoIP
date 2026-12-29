# GoIP and SIM Bank firmware

This library contains original GoIP-1 packages and modified laboratory builds. The native VPS installer adds these releases to **Platform → Firmware**.
It does not create device download links or install firmware on a gateway.
Open **Changelog** on an imported release to read the changes. The installer checks for a nonempty
CHANGELOG.md next to each SHA256SUMS file. Include the starting build, affected models, changes and limitations
when adding a release. The portal displays these notes only when they match all variants of that release.
Read the [security advisory review](SECURITY_AND_RESOURCES.md) and [capacity and VPN assessment](CAPACITY_AND_VPN.md) before a hardware test.

## GST1610 70-19 OGIP009

The GST1610 monitor can print all counters and then hang on OGIP006, OGIP007 and OGIP008.
Use the [matching OGIP009 file](OGIP009/SHA256SUMS) for a laboratory test. The three
files keep their respective OGIP008 BASE. Earlier versions can require a BASE update.
GoIP-1 and SMBT-32 stay on OGIP008. See the [ARM bench report](../docs/OGIP009_BENCH_EN.md)
for test coverage and remaining hardware checks.

## OGIP008 laboratory releases

[OGIP008](../docs/OGIP008_LIVE_STATUS_EN.md) reports MPPE length at CCP negotiation and repairs
the resource command on GoIP-1 and SMBT-32. The server alone cannot change an OGIP007 status page.
All eight files update BASE. Use a spare device with local recovery. Check the exact firmware family
and DSP before you select a [GoIP-1](OGIP008-GoIP1/SHA256SUMS), [GST1610](OGIP008/SHA256SUMS)
or [SMBT-32](OGIP008-SMBT32/SHA256SUMS) package. Equipment tests are pending.

## OGIP007 laboratory releases

The [MPPE-128 test report](../docs/OGIP007_MPPE_EN.md) covers the eight packages and their limits.
All eight require an MPPE-128 server. The OpenGoIP server can still accept older 40-bit clients.
Update OpenGoIP first. The installer imports the packages without starting a device upgrade.

* [GoIP-1](OGIP007-GoIP1/SHA256SUMS) has four separate branches. Match the existing 68-2, 68-9, 68-10 or 68-11.
* [GST1610](OGIP007/SHA256SUMS) has three variants. Match the board and DSP. **This release changes BASE
  as well as APP.** Use a spare unit with a local recovery path.
* [SMBT-32](OGIP007-SMBT32/SHA256SUMS) and GoIP-1 68-11 already use MPPE-128 on OGIP006.
  Their OGIP007 releases change only the version information. Keep a working release if the only goal is MPPE-128.

## OGIP006 laboratory releases

These [eight builds](../docs/OGIP006_MONITORING_EN.md) add the tunnel address or MPPE label to the local status
page and a flash counter to the resource command. They retain the OGIP005 clients and the hardware-specific DSP.
Check the [GoIP-1](OGIP006-GoIP1/SHA256SUMS), [SMBT-32](OGIP006-SMBT32/SHA256SUMS) or [GST](OGIP006/SHA256SUMS)
checksum before a local test. No physical device has verified these builds. A server update alone can restore
the gateway card and start recording CPU and RAM on OGIP005.

## OGIP005 laboratory releases

The installer adds eight OGIP005 files in six releases. Four releases have one GoIP-1 file each.
One release is for the SMBT-32 SIM Bank.
The GST release groups three DSP variants. Check the full name and SHA-256 before a test.

| Target | Package | Release notes and checksums |
|---|---|---|
| SMBT-32 4-10 | [SMBT32-1.01-4-10-OGIP005.pkg](OGIP005-SMBT32/SMBT32-1.01-4-10-OGIP005.pkg) | [Bank tests](OGIP005-SMBT32/TESTS.md) · [SHA-256](OGIP005-SMBT32/SHA256SUMS) |
| GoIP-1 68-11 | [GHSFVT-1.1-68-11-OGIP005.pkg](OGIP005-GoIP1/GHSFVT-1.1-68-11-OGIP005.pkg) | [GoIP-1 changes](OGIP005-GoIP1/CHANGELOG.md) · [SHA-256](OGIP005-GoIP1/SHA256SUMS) |
| GoIP-1 68-10 | [GHSFVT-1.1-68-10-OGIP005.pkg](OGIP005-GoIP1/GHSFVT-1.1-68-10-OGIP005.pkg) | [GoIP-1 changes](OGIP005-GoIP1/CHANGELOG.md) · [SHA-256](OGIP005-GoIP1/SHA256SUMS) |
| GoIP-1 68-9 | [GHSFVT-1.1-68-9-OGIP005.pkg](OGIP005-GoIP1/GHSFVT-1.1-68-9-OGIP005.pkg) | [GoIP-1 changes](OGIP005-GoIP1/CHANGELOG.md) · [SHA-256](OGIP005-GoIP1/SHA256SUMS) |
| GoIP-1 68-2 | [GHSFVT-1.1-68-2-OGIP005.pkg](OGIP005-GoIP1/GHSFVT-1.1-68-2-OGIP005.pkg) | [GoIP-1 changes](OGIP005-GoIP1/CHANGELOG.md) · [SHA-256](OGIP005-GoIP1/SHA256SUMS) |
| GST 70-19 standard | [GST1610-1.01-70-19-OGIP005.pkg](OGIP005/GST1610-1.01-70-19-OGIP005.pkg) | [GST changes](OGIP005/CHANGELOG.md) · [SHA-256](OGIP005/SHA256SUMS) |
| GST 70-19 CM5001 | [GST1610-1.01-70-19-OGIP005.pkg.cm](OGIP005/GST1610-1.01-70-19-OGIP005.pkg.cm) | [GST changes](OGIP005/CHANGELOG.md) · [SHA-256](OGIP005/SHA256SUMS) |
| GST 70-19 FVDSP | [GST1610-1.01-70-19-OGIP005.pkg.fv](OGIP005/GST1610-1.01-70-19-OGIP005.pkg.fv) | [GST changes](OGIP005/CHANGELOG.md) · [SHA-256](OGIP005/SHA256SUMS) |

Use the matching board and DSP. Prepare local recovery before a test. OGIP005 has Direct links only.
This download restriction is independent of PPTP operation after boot. GoIP-1 68-11 requires MPPE-128 for PPTP.
OpenGoIP requests 128 bits first and still accepts 40 bits for older clients.
Read the [test report](../docs/REGIONAL_FIRMWARE_LAB_EN.md) and [profile reference](../docs/FIRMWARE_ARCHITECTURE_EN.md#how-the-area-profile-affects-a-gateway).

## Identify a build

Read the [architecture and regional controls](../docs/FIRMWARE_ARCHITECTURE_EN.md) and [package inventory](../docs/FIRMWARE_INVENTORY.csv).
The [68-11 OGIP004 client test](../docs/GOIP1_MPPE_LAB_EN.md) verified MPPE-128 in ARM emulation.
The build script writes a local file outside this library. A real gateway has not completed this test.

## GoIP-1 originals and PPTP recovery

[Original 68-2, 68-9, 68-10 and 68-11](Original-GoIP1/) · [Original hashes](Original-GoIP1/SHA256SUMS) · [Direct recovery](../docs/NATIVE_DEPLOYMENT_EN.md#recover-a-gateway-behind-nat)

The original 68-2 and 68-9 builds include the PPTP client. Original 68-10 and 68-11 and their OGIP002 builds lack it.
The new [68-10 and 68-11 OGIP003 packages](OGIP003-GoIP1/) include both files.
Read the [test limits](OGIP003-GoIP1/TESTS.md) first. Use a matching spare unit with local recovery.
OpenGoIP blocks tunnel downloads of these two laboratory images pending hardware tests.

## SMBT32 4-10 OGIP003

[SMBT-32 OGIP003 package](OGIP003-SMBT32/SMBT32-1.01-4-10-OGIP003.pkg) · [Change log](OGIP003-SMBT32/CHANGELOG.md) · [ARM checks](OGIP003-SMBT32/TESTS.md) · [Package hash](OGIP003-SMBT32/SHA256SUMS)

For the 5VT1310 bank only. OGIP003 removes the bank's home MCC filter for 454, 455, 460 and 466
and keeps OGIP002 monitoring. The previous bank release is available below. Neither release changes
the radio network or subscription. An update interrupts all slots. Prepare a local recovery method first.

## 5VT1310 laboratory packages

[Change log](OGIP002-5VT1310/CHANGELOG.md) · [ARM tests and original hashes](OGIP002-5VT1310/TESTS.md) · [Package hashes](OGIP002-5VT1310/SHA256SUMS)

| Original firmware | Package with CPU and RAM monitoring |
|---|---|
| GHSFVT-1.1-68-2 | [GoIP-1 68-2 OGIP002](OGIP002-5VT1310/GHSFVT-1.1-68-2-OGIP002.pkg) |
| GHSFVT-1.1-68-9 | [GoIP-1 68-9 OGIP002](OGIP002-5VT1310/GHSFVT-1.1-68-9-OGIP002.pkg) |
| GHSFVT-1.1-68-10 | [GoIP-1 68-10 OGIP002](OGIP002-5VT1310/GHSFVT-1.1-68-10-OGIP002.pkg) |
| GHSFVT-1.1-68-11 | [GoIP-1 68-11 OGIP002](OGIP002-5VT1310/GHSFVT-1.1-68-11-OGIP002.pkg) |
| SMBT32-1.01-4-10 | [SMBT-32 4-10 OGIP002](OGIP002-5VT1310/SMBT32-1.01-4-10-OGIP002.pkg) |

Use the exact original build and hardware. Keep a configuration backup and a local recovery method.
The GoIP-1 updater writes both partitions. Do not select 68-10 or 68-11 for a device that needs PPTP.
Follow the [monitoring instructions](../docs/NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources) after the update.

## GST1610 laboratory packages

Change logs for [70-15](70-15/CHANGELOG.md), [OGIP001](OGIP001/CHANGELOG.md) and [OGIP002](OGIP002/CHANGELOG.md).

| Directory | Firmware shown by the gateway | Purpose |
|---|---|---|
| [OGIP002](OGIP002/TESTS.md) | `GST1610-1.01-70-19-OGIP002` | Adds CPU and memory readings to OGIP001. [Monitor a gateway](../docs/NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources). |
| [OGIP001](OGIP001/) | `GST1610-1.01-70-19-OGIP001` | Test an APP update from vendor 70-19-clcclog. This release has a distinct version. |
| [70-15](70-15/) | `GST1610-1.01-70-15` | Previous laboratory build for reference. It retains the vendor version. The updater can skip an APP with the same version. |

Use only one release. Do not install the older release as an intermediate step.

### Select the GST package

**Caution.** An incompatible file or an interruption during writing can prevent a gateway from starting.
Check the CPU, model, board revision and DSP before an update. Save the original image and configuration.
Use a test unit with local recovery access, stable power and a reliable connection.

| DSP variant | File for OGIP002 | Model used on the virtual bench |
|---|---|---|
| FVDSP | [GST1610-1.01-70-19-OGIP002.pkg.fv](OGIP002/GST1610-1.01-70-19-OGIP002.pkg.fv) | GoIPx4 |
| Standard | [GST1610-1.01-70-19-OGIP002.pkg](OGIP002/GST1610-1.01-70-19-OGIP002.pkg) | GoIPx8, GoIPx32 |
| CM5001 | [GST1610-1.01-70-19-OGIP002.pkg.cm](OGIP002/GST1610-1.01-70-19-OGIP002.pkg.cm) | GoIPx16 |

The table shows the test configurations. A port count alone does not identify a DSP.
The standard and CM headers list the same models. Keep each file name and suffix.

1. In the repository root, run `(cd FW/OGIP002 && sha256sum -c SHA256SUMS)`. Check all three results.
2. Follow [Serve gateway firmware](../docs/NATIVE_DEPLOYMENT_EN.md#serve-gateway-firmware).
   Open the imported release and compare each SHA-256 value in the portal. Select **Create links**.
3. Use the generated URL ending in `g.pkg` for **Upgrade Site**. The update script selects the suffix.
   Do not use a GitHub page or ZIP file as the update URL.
4. After the gateway starts, [verify the hardware profile](../docs/NATIVE_DEPLOYMENT_EN.md#verify-the-gateway-after-an-ogip-update).

### GST changes and limits

All three releases include the previous changes to the local home and serving network checks in the GST application.
Only the FVDSP packages include the change to skip the periodic Ethernet restart when PPTP is active or configured.
These changes do not guarantee network registration, roaming service or PPTP stability.

OGIP001 changes the APP descriptor and the application files `etc/version` and `etc/PATCH` from the 70-19-clcclog laboratory build.
It keeps the vendor BASE for each DSP. See the [virtual bench results](OGIP001/TESTS.md).

OGIP002 adds the [read-only CPU and memory command](OGIP002/infogsmres).
See the [console and upgrade results](OGIP002/TESTS.md) before installation.
