# OGIP002 on GoIP-1 and SMBT32

Read the [change log](CHANGELOG.md). Use only the package that matches the original CPU, board, model and build.
The four GoIP-1 files are separate branches. The last number does not select a universal upgrade.

## Package checks

The test checked the DBL section ranges, total length and package checksum. A separate SquashFS reader
extracted each original and modified file system. The comparison covered paths, file contents, modes and link targets.
Each image adds [infogsmres](infogsmres) to /usr/sbin and updates /usr/etc/PATCH.
The bank also changes /usr/etc/version and the corresponding APP revision from APP-1.01-4-10-1 to APP-1.01-4-10-R.
The login, radio, SIM and VPN programs did not change. The download sizes did not change.

| Starting version | Changed partition | Added compressed bytes | Padding left in that partition, bytes | Final package, bytes |
|---|---|---:|---:|---:|
| GHSFVT-1.1-68-2 | BASE | 145 | 1806 | 2949120 |
| GHSFVT-1.1-68-9 | BASE | 134 | 441 | 2949120 |
| GHSFVT-1.1-68-10 | BASE | 146 | 3329 | 2949120 |
| GHSFVT-1.1-68-11 | BASE | 131 | 3332 | 2949120 |
| SMBT32-1.01-4-10 | APP | 148 | 974 | 1785856 |

The padding is part of the current file layout. It does not measure free flash or RAM.
Run `sha256sum -c SHA256SUMS` from this directory to check the [final files](SHA256SUMS).

| Original file | SHA-256 before modification |
|---|---|
| GHSFVT-1.1-68-2.pkg | `869cc98fe79c0d672e311d842bbe3d94110ba2de015f7be906e2140fc7b147fd` |
| GHSFVT-1.1-68-9.pkg | `d17b949477a9570bc4b1bcb291e6aa58e60a2b73caa09ac8b01dbcdbababfa16` |
| GHSFVT-1.1-68-10.pkg | `33a6436a4a585bdf2dc7c2890410294583d327c52aa2a1fda24be25f37d808bb` |
| GHSFVT-1.1-68-11.pkg | `e655637e72c4bf45bf64a2bf93638d70fc9911e74d6716810888f98edff9b3de` |
| SMBT32-1.01-4-10.pkg | `92037db6f9b54e2455384941a89b6007ebafa60506555d54f0bb47d55819d638` |

## ARM tests

An isolated QEMU guest used the 5VT1310 model, ARM926 CPU, 32 MiB of test RAM, a test kernel and no external network.
The original update program read the candidate from HTTP on the guest loopback interface.
Regular files in RAM represented the two partitions. They initially held the matching vendor image.
The bank test supplied the CPU and model through a simulated configuration service.
Without that service the bank rejected both the original file and the modified file.
With the service, the original package passed as a control. No update program was modified.

| Device | Result | APP bytes matched | BASE bytes matched |
|---|---|---:|---:|
| GoIP-1 68-2 and 68-9 | DONE on each, both partitions written | 196608 | 2682880 |
| GoIP-1 68-10 and 68-11 | DONE on each, both partitions written | 196608 | 2662400 |
| SMBT32 4-10 | DONE, APP written, BASE skipped | 319488 | 1462272 |

The GoIP-1 APP contents match the original package. The updater still wrote that partition in the test.
Save the device configuration before any hardware test.
The emulated vendor svcd version function read VERSION and PATCH from each original and final pair.
After whitespace removal, all ten strings matched the respective file names without the .pkg extension.

The console test used both original startup scripts, cli.sh and cli2.sh, for each candidate.
With a synthetic web administrator password, the restricted ctlcmd console ran the extracted command.
The [OpenGoIP parser](../../goipcore/gateway_resources.py) accepted two CPU rows, MemTotal and MemFree
in ten of ten runs. The test kernel supplied the counters. The command exited after each reading.

No test measured physical CPU use, verified a boot from flash, tested a radio or slot under load,
or tested recovery after a failed write. Use a spare unit with a local recovery path.
See the [VPN and resource assessment](../CAPACITY_AND_VPN.md) before changing any operating unit.
