# GoIP and SIM Bank firmware research

These five archives preserve the results for [OpenGoIP revision 53acd48c](https://github.com/lparakhin/OpenGoIP/tree/53acd48ca2dcc1fe4ff358e510218afadd18295a).
The choice of SSH server, IPsec client and changes to BASE remains open.
The archives contain reports, measurements and test sources. They contain no firmware update.
The original Russian reports and their checksums remain unchanged.

## Find a result

| Study and data (ZIP) | Original report (Russian) | Evidence |
|---|---|---|
| [Firmware audit](OpenGoIP-audit-53acd48c.zip) | [`GoIP-audit/report.md`](../../source_documentation_ru/firmware-53acd48c/audit.md) | `inventory.csv` lists 60 distinct firmware hashes. `advisories.csv` lists 17 public advisories for review. A component name alone cannot establish that an advisory applies. |
| [SSH and IPsec options](OpenGoIP-SSH-IPsec-53acd48c.zip) | [`GoIP-VPN/assessment.md`](../../source_documentation_ru/firmware-53acd48c/VPN.md) | `features.csv`, `measurements.csv` and `balance.csv` compare the interfaces and the initial size estimates for Dropbear and strongSwan. |
| [Library dependencies](OpenGoIP-libssl-53acd48c.zip) | [`GoIP-libssl/report.md`](../../source_documentation_ru/firmware-53acd48c/libssl.md) | `linkage.csv`, `objects.csv` and `boots.csv` cover the loader checks and 52 lab boots. The tested paths did not load `libssl.so.0.9.7`. Other paths still need verification. |
| [Firmware space and file inventory](OpenGoIP-cleanup-53acd48c.zip) | [`report.md`](../../source_documentation_ru/firmware-53acd48c/cleanup.md) at the ZIP root | `catalog.csv` contains 11,883 entries. `summary.csv` compares eight BASE sections and four APP sections. `packing.csv` records the temporary builds. |
| [Compact IKEv2 and ESP prototype](OpenGoIP-IPsec-assessment.zip) | [`GoIP-IPsec/report.md`](../../source_documentation_ru/firmware-53acd48c/IPsec.md) | `report.html` includes a capacity calculator. The archive includes the C probe, packet checks, build sources, QEMU results and size measurements. |

Each study also has an HTML report. The audit includes one local GoIP-1 68-11 OGIP004
sample. The inventory preserves its hash. The other 59 distinct inputs are in the source revision.

## Space in the fixed BASE section

All values are bytes. The original column shows space in each package at the source revision.
The lab builds repacked SquashFS and removed selected debug data and local symbols from ELF files.
They kept all file paths and libraries, including `libssl` and `libbfd`.
The free space excludes APP, writable storage and RAM.

| Package | Original free | Repacked free | ChaCha probe cost | AES probe cost | Free with 48 KiB IPsec budget | Free with SSH sample |
|---|---:|---:|---:|---:|---:|---:|
| GoIP-1 68-11 OGIP008 | 37105 | 135426 | 7383 | 9173 | 86274 | 71563 |
| GoIP-1 68-10 OGIP008 | 7450 | 135403 | 7381 | 9171 | 86251 | 71542 |
| GoIP-1 68-9 OGIP008 | 514 | 137501 | 7378 | 9169 | 88349 | 73640 |
| GoIP-1 68-2 OGIP008 | 1884 | 137853 | 7383 | 9171 | 88701 | 73988 |
| GST1610 70-19 Standard OGIP009 | 1347 | 73804 | 7439 | 9221 | 24652 | 10994 |
| GST1610 70-19 CM5001 OGIP009 | 3893 | 76545 | 7427 | 9209 | 27393 | 13747 |
| GST1610 70-19 FVDSP OGIP009 | 133 | 70802 | 7434 | 9213 | 21650 | 7997 |
| SMBT-32 4-10 OGIP008 | 3656 | 65462 | 7372 | 9163 | 16310 | 1610 |

The last four columns describe separate experiments or estimates. Do not add them together.

- `GoIP-IPsec/space_lto.csv` gives the compressed cost of each ARM test program with link-time optimization.
  Each probe tests part of IKEv2 and ESP. The profiles use ChaCha20-Poly1305 or AES-GCM-128.
- The IPsec estimate subtracts 49,152 bytes once from the repacked free space.
  This budget includes the protocol code, configuration and startup files. The size of a complete client is unknown.
- The SSH column comes from `symbols_sample_B` in the cleanup study.
  The lab placed a Dropbear sample in a separate copy of BASE to measure its size.
  This test does not establish that the service can run on a device.

## Limits of the tests

The IPsec study records 16 QEMU boots, 48 profile checks and 48 placements in temporary BASE sections.
The tests used Linux 5.10 lab kernels with two combinations of the original loader and uClibc.
The results cover the test programs and the lab network interfaces.
The original device kernels, a live peer and the physical boards still need tests.

Before a release, verify TUN or kernel IPsec support, the random source and routing on each board.
Measure memory use, CPU load and throughput with active gateway or SIM Bank services.
Check tunnel recovery, key renewal, existing services and rollback on spare hardware.
No test in this archive authorizes a firmware installation or a service change.

## Verify the files

The [asset manifest](../../ASSET_MANIFEST.json) records the size and SHA-256 digest of each ZIP.
Run `python3 tools/repository_checks.py --verify-manifest` from the repository root to verify the delivery.
Extract each ZIP into its own empty directory. The cleanup archive has no enclosing directory.
Run `sha256sum --check SHA256SUMS` in each directory that contains a checksum list.
The five lists cover 154 files. The five lists themselves bring the total to 159 files.
Treat the archived scripts and HTML as research data.
