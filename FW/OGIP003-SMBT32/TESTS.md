# SMBT32 4-10 OGIP003 laboratory checks

Read the [change log](CHANGELOG.md) and check the [package hash](SHA256SUMS).
The starting image is SMBT32-1.01-4-10.pkg, SHA-256
`92037db6f9b54e2455384941a89b6007ebafa60506555d54f0bb47d55819d638`.
[OGIP002](../OGIP002-5VT1310/TESTS.md) retains the original SIM program and is the previous monitoring release.

## Image comparison

The DBL package has 1,785,856 bytes. APP occupies 319,488 bytes, including 1,112 bytes of padding.
The original 1,462,272-byte BASE has SHA-256
`0b04d74a5a9ccaebdcf4812fa4990b2e6caeff97005dc14177f49e88252352c0`.
An independent SquashFS extraction and comparison with OGIP002 showed changes only to
`/usr/bin/smb_sim`, `/usr/etc/PATCH` and `/usr/etc/version`. The two SIM executables have the same size.
The new code keeps the slot state initialization and skips the four home MCC comparisons.
The [resource command](../OGIP002-5VT1310/infogsmres) did not change.

## Card processing in ARM emulation

The test ran the extracted SIM reader, timer callback and receive handler with synthetic data.
It simulated library calls, configuration storage, timers and reader I/O. It checked the decoded IMSI
and ICCID, the card change flag, the slot status, and which handler received the next data frame.
It also checked the reset path for permitted cards.

- For each three-digit prefix from 000 through 999, use two synthetic IMSI suffixes. Test with the rule active at insertion and with activation after the SIMTEST timer expires.
- On each slot from 1 through 32, repeat both cases for 454, 455, 460, 466 and the control prefix 234. Test the first card, the same card and a different card.

| SIM program | Normal processing | Blocked at read | Blocked after timer | Total |
|---|---:|---:|---:|---:|
| Original 4-10, also in OGIP002 | 4,176 | 392 | 392 | 4,960 |
| OGIP003 | 4,960 | 0 | 0 | 4,960 |

A separate test set the previous slot exclusion flag and supplied a synthetic ATR beginning with 3B.
Both programs cleared the flag on all 32 slot numbers. The original program blocked only the four listed MCCs. The filter did not use an MNC.
No test changed card data or used an operator network.

## Update and rollback in the ARM guest

The guest used the SMBT-32 board identity, local HTTP and regular files in RAM for the flash partitions.
The updater reported DONE for stock 4-10 to OGIP003, OGIP002 to OGIP003 and OGIP003 to OGIP002.
Only APP had a write on each transition. A second installation of OGIP003 had no partition writes.
All four runs matched both expected partitions byte for byte. The version routine reported
`SMBT32-1.01-4-10-OGIP003`. Both console paths returned CPU and memory samples through the server parser.

The tests do not establish physical flash safety, live card timing, network registration or roaming.
Test one bank with a configuration backup and local recovery available. Check slot identity and Remote SIM
traffic before you return the bank to service. Verify registration separately on the gateway.
