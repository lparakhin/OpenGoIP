# GST1610 OGIP002 laboratory results

The release adds one [read-only console command](infogsmres) to the OGIP001 APP.
It uses the original shell, grep and sleep. It does not start a permanent task, read process arguments,
change debug settings or change the login program.

## Console test

In an isolated ARM guest, the firmware startup script prepared the login programs.
The test supplied a synthetic web administrator password and used the normal `ctlcmd` prompts.
On the 70-15 and OGIP001 FVDSP packages, both `cli.sh` and `cli2.sh` returned to Login after
`meminfo` and `top`. Neither command returned counters. Direct execution of the utilities is a separate test.

For OGIP002, the guest used the extracted BASE login program and the command from each final APP.
The restricted console returned two aggregate CPU rows, MemTotal and MemFree. The command exited.
The [server reader](../../goipcore/telnet_log.py) parsed all four replies in chunks of 1, 9 and 512 bytes.
The guest kernel supplied the counters. Its readings do not measure the load on a physical gateway.

## Upgrade test

QEMU used RAM block devices and an HTTP server on the guest loopback interface. The vendor update program ran
with simulated service and configuration operations. It selected the expected suffix and wrote the expected APP.
The BASE partition stayed identical to the installed version.
A separate virtual GoIPx4 FVDSP test started from vendor 70-15 and wrote the same OGIP002 APP directly.
That test kept the installed 70-15 BASE. The guest had no external network or physical flash device.

| Virtual model | DSP | Upgrade from OGIP001 | APP SHA-256 after the update |
|---|---|---|---|
| GoIPx4 | FVDSP | .pkg.fv | `7d339a8ce58b14794f5e7eeb3082fb66df6fb273e41f029a47e3c9b709dda01b` |
| GoIPx8, GoIPx32 | Standard | .pkg | `d01ef835fd61c56cfede2a4448e7c94e0efb4e2a9cfb76a7147a65e2ddec2240` |
| GoIPx16 | CM5001 | .pkg.cm | `44ce2fd3f12d50b054c10831e2194c77f0d8fc82c37ee766ce16a1f1546405a9` |

After extraction, only `etc/version`, `etc/PATCH` and the new `sbin/infogsmres` differed in the APP file tree.
The APP and BASE partition sizes did not change. The emulated version function and the HTML and XML status parsers
reported `GST1610-1.01-70-19-OGIP002` for all three variants. Use [SHA256SUMS](SHA256SUMS) for entire files.

No physical boot, real RADMIN link, radio load, PPTP stability or power failure recovery test took place.
Use the [hardware precautions](../README.md#select-the-package) and verify your board and DSP before installation.
