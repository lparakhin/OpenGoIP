# GoIP-1 OGIP003 package checks

**Spare devices only.** A direct download does not prove that the gateway can boot or restore a tunnel.
Keep a local recovery method and a backup of the configuration. Do not start a remote update on a gateway that depends on VPN access.

## Inputs and changes

The inputs are the [four original packages](../Original-GoIP1/SHA256SUMS) and the [OGIP002 releases](../OGIP002-5VT1310/SHA256SUMS).
The original 68-10 and 68-11 builds and both OGIP002 builds still have the Network controls and the service entry.
The startup script calls `svcctl start pptp`. The service requires `PPTP_ENABLE=1` and runs `/usr/bin/start_pptp`.
All four packages lack this file and `/usr/bin/pptpcd`.

The two new builds keep the APP and section descriptors from the corresponding original release.
Each BASE keeps the OGIP002 resource script, changes `/usr/etc/PATCH` and adds the following files from 68-9.
Both files match the original 68-2 copies byte for byte.

| File | Bytes | SHA-256 |
|---|---:|---|
| /usr/bin/start_pptp | 1,075 | `28418d0b04e35eff245c824b767b2dc6bda3ed32631be3651b31800586a56df5` |
| /usr/bin/pptpcd | 88,808 | `94c44d4ecc0e763fdf69fb08b8057cd09231e5e44bba9dcdeb9c16f2b82e69e4` |

The dynamic loader, libc, libgcc, pppmon and service configuration also match.
The BASE uses SquashFS 2.1, 64 KiB blocks and LZMA1. The build groups small files, shares identical contents and
selects a compressed representation for each block. This preserves the file paths and contents without changing the block size.

| Package | APP bytes | BASE bytes | Used in BASE | BASE padding | Package bytes |
|---|---:|---:|---:|---:|---:|
| 68-10-OGIP003 | 196608 | 2662400 | 2654539 | 7861 | 2949120 |
| 68-11-OGIP003 | 196608 | 2662400 | 2654536 | 7864 | 2949120 |

## Repeat the offline checks

From the repository root, run `python3 tools/verify_goip1_pptp.py`.
The check verifies the [published hashes](SHA256SUMS), DBL checksums, APP, BASE file contents, paths, permissions,
links and special entries against the original builds. Each new BASE has 1238 entries including the root.
A separate SquashFS extraction and a JFFS2 check gave the same file differences.

The tests did not run the device updater, boot either image or measure CPU or RAM.
The 68-2 and 68-9 packages specify a different BASE length of 2682880 bytes.
A successful HTTP transfer does not verify a downgrade across releases.
Test flash recovery, both network modes, VPN reconnection, RADMIN, SIP, SMS, calls and Remote SIM on matching spare hardware.
These changes do not modernize PPTP security or fix any CVE.
