# SMBT32 1.01-4-10 OGIP005 laboratory checks

**Hardware acceptance is pending.** This package is for the SMBT-32 SIM Bank with a 5VT1310 CPU.
An update interrupts all slots. Keep local recovery available. Do not use this package on a gateway.

## Inputs and changes

The source is [OpenGoIP OGIP003](../OGIP003-SMBT32/TESTS.md), SHA-256
`4c33df3c5ca38945c9ffd385b7a74d6d7fedfa28192bf4feb7f603a01c550d44`.
The original SMBT32-1.01-4-10 and OGIP003 have the same BASE. The OGIP003 APP contains the changes
to the SIM reader and the resource command. See the [package checksum](SHA256SUMS) and [release notes](CHANGELOG.md).

| Section | Offset in package | Bytes | Padding in OGIP005 | New revision | Changed files |
|---|---:|---:|---:|---|---|
| APP | 4,096 | 319,488 | 1,110 | APP-1.01-4-10-T | /usr/etc/PATCH and /usr/etc/version |
| BASE | 323,584 | 1,462,272 | 3,617 | BASE-1.01-O5 | /bin/pptpcd and /etc/version |

The last two characters of the BASE revision are the letter O and the digit 5.
The package still has 1,785,856 bytes. These offsets describe the file. They do not establish the MTD map of a board.
The builder checked file contents and attributes for 291 APP entries and 770 BASE entries.
A second SquashFS reader checked the directory listings, 599 regular files and 132 symbolic links in each build.
The SIM reader, scheduler, SIMTEST timer, slot templates, console command, network scripts and configuration
definitions match OGIP003 byte for byte. The original slot and MCC evidence is in the OGIP003 report.

## PPTP

OGIP003 requests 40 bits and declines a 128-bit offer. The bank client already contains the MPPE-128 data path.
Three changed bytes select the 128-bit CCP option in both directions. The 87,032-byte client came from the bank.
Its SHA-256 is `d77bd696576ea259999133fb14b82122b069ca492ff11af27d97e3270a8b639e`.
The server retains automatic negotiation for the other devices. PPTP and MS-CHAPv2 remain legacy protocols.

The [ARM test](../../tools/firmware_lab/bench.py) extracts the client from the final package. It runs the client CCP and
data routines against the OpenGoIP PPP state machine, a synthetic account and an in-memory TUN.
The test supplies LCP, CHAP and IPCP messages. The following counts apply to each direction.

| Client | Negotiated MPPE | Generated | Intentionally omitted | Verified | Unexpected differences |
|---|---:|---:|---:|---:|---:|
| OGIP003 | 40 | 300 | 4 | 296 | 0 |
| OGIP005 | 128 | 4,105 | 6 | 4,099 | 0 |
| OGIP005 fresh session | 128 | 300 | 4 | 296 | 0 |

The test covers the 12-bit counter wrap and IPv4 sizes from 64 to 1,400 bytes.
Both clients allocated two 1,248-byte MPPE contexts. These allocations do not measure total RAM use.
Instruction counts in emulation do not establish CPU use on the bank.

## Update and rollback checks

The [version test](../../tools/firmware_lab/smbt32_versions.py) runs the ARM revision comparison and display routines
with local in-memory data. The test copies each selected section into memory and checks the resulting bytes.
Both the upgrade to OGIP005 and the return to OGIP003 select APP and BASE. A repeated installation of the same
build selects neither section. The display routine returned the expected version in all four cases.
The service lookup used the names from the two configuration files in startup order.
It selected the BASE entry for `/bin/start_pptp`. This entry requires `PPTP_ENABLE=1`.
The script references the bank copies of `pppmon` and `pptpcd`.

These checks do not run the complete installer, write flash or boot a board. They do not verify recovery
after an interrupted write, saved settings, automatic VPN reconnection, GRE through NAT or traffic on physical slots.

## Server checks

The [PostgreSQL and library tests](../../docs/stage_reports/15_RESULT_EN.md#smbt32-ogip005-mppe-128)
checked the exact package hash, repeat import, Direct download and bank monitoring with schema 119.
A local SIMTEST fixture checked 34 fields per simulated slot across 32 slots. These tests used no live cards.
Servers that require the factory BASE checksum will reject this file until they receive the library update.

## Reproduce the checks

Use the project Python environment with [Unicorn](../../tools/firmware_lab/requirements.txt) for ARM tests.
From the repository root, run the following commands.

```sh
(cd FW/OGIP005-SMBT32 && sha256sum -c SHA256SUMS)
python3 tools/firmware_lab/smbt32.py
python3 tools/firmware_lab/test_smbt32.py
python3 tools/firmware_lab/smbt32_versions.py
python3 tools/firmware_lab/bench.py FW/OGIP005-SMBT32/SMBT32-1.01-4-10-OGIP005.pkg
```

The builder compares its output with the bundled file by default. Use `--write` with a new file path to keep a copy.

## Before a physical trial

1. Confirm the SMBT-32 model, CPU and original 4-10 release. Use a spare bank with stable power.
   Back up the configuration and keep the matching OGIP003 package and a local recovery method available.
2. Check that the server accepts MPPE-128. Use a trusted LAN for the first download.
   Do not rely on the VPN for recovery. Do not interrupt a flash write.
3. After boot, check the exact version, saved network settings and the bank's own PPTP account.
   Check the session encryption and fresh traffic. Test reconnection during a planned interruption on the spare unit.
4. [Verify the inventory and monitoring login](../../docs/NATIVE_DEPLOYMENT_EN.md#verify-the-gateway-after-an-ogip-update).
   Check each slot, active route and Remote SIM response before connecting production gateways.
