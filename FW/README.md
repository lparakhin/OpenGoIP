# GST1610 gateway firmware

These are modified laboratory builds. The files are public. The native VPS installer adds these releases to **Platform → Firmware**.
It does not create device download links or install firmware on a gateway.
Read the [security advisory and resource review](SECURITY_AND_RESOURCES.md) before a hardware test.

| Directory | Firmware shown by the gateway | Purpose |
|---|---|---|
| [OGIP002](OGIP002/TESTS.md) | `GST1610-1.01-70-19-OGIP002` | Adds CPU and memory readings to OGIP001. [Monitor a gateway](../docs/NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources). |
| [OGIP001](OGIP001/) | `GST1610-1.01-70-19-OGIP001` | Test an APP update from vendor 70-19-clcclog. This release has a distinct version. |
| [70-15](70-15/) | `GST1610-1.01-70-15` | Previous laboratory build for reference. It retains the vendor version. The updater can skip an APP with the same version. |

Use only one release. Do not install the older release as an intermediate step.

## Select the package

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

## Changes and limits

All three releases include the previous changes to the local home and serving network checks in the GST application.
Only the FVDSP packages include the change to skip the periodic Ethernet restart when PPTP is active or configured.
These changes do not guarantee network registration, roaming service or PPTP stability.

OGIP001 changes the APP descriptor and the application files `etc/version` and `etc/PATCH` from the 70-19-clcclog laboratory build.
It keeps the vendor BASE for each DSP. See the [virtual bench results](OGIP001/TESTS.md).

OGIP002 adds the [read-only CPU and memory command](OGIP002/infogsmres).
See the [console and upgrade results](OGIP002/TESTS.md) before installation.
