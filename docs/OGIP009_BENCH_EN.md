# GST1610 OGIP009 and the ARM monitoring bench

**Hardware acceptance is open.** Use a spare device with a local recovery path. The QEMU
run cannot certify a flash operation, a complete board boot or service on a carrier network.

## Select the image

| Device | Bench image | Important constraint |
|---|---|---|
| GoIP-1 GHSFVT 68-2, 68-9, 68-10, 68-11 | [OGIP008](../FW/OGIP008-GoIP1/SHA256SUMS) | Keep the exact branch. The monitor is an ARM executable. |
| SMBT-32 4-10 | [OGIP008](../FW/OGIP008-SMBT32/SHA256SUMS) | The bank has a separate ARM executable and a read-only application volume. |
| GST1610 70-19 | [OGIP009](../FW/OGIP009/SHA256SUMS) | Match standard, CM5001 or FVDSP. Do not select a DSP from a 70-15 version string. |

OGIP009 is only for GST1610. The [builder](../tools/firmware_lab/gst_monitor.py) pins each
OGIP008 input by SHA-256. A separate SquashFS reader compared 848, 849 and 853 APP entries
respectively. Only the last byte of `sbin/infogsmres` and the revision fields in `etc/PATCH`
and `etc/version` changed. The APP descriptor and package checksum also changed. The BASE
partition matches OGIP008 byte for byte. The emulated version check selected APP only for
008 to 009 and the reverse, and neither section for a repeat. An earlier build can require
a BASE update. No device installer ran in this test.

## Regression history

Commit `f8a151ba` added flash metrics in OGIP006. OGIP007 retained the commands. The
older CPU and memory scripts used sed. The historical comparison ran 20 available
OGIP002 through OGIP005 scripts, including a local 68-11 OGIP004, on the matching ARM
shell and BusyBox with identical binaries across the compared revisions. All 20 returned
valid CPU and RAM readings and exited. This comparison exercised the scripts, not the
complete historical images.

* On GoIP-1 and SMBT-32, BusyBox lacks both grep and df even though the filesystem
  contains command links. The ten OGIP006 and OGIP007 runs produced no complete reading.
  [OGIP008](OGIP008_LIVE_STATUS_EN.md) replaced these scripts with native readers.
* The device shell also waits at a final comment without a line feed. GST1610 has both
  commands and can print valid results before it stops responding. The three variants
  showed this problem in OGIP006, OGIP007 and OGIP008. A server history entry alone
  cannot establish that the command returned. Testing the individual applets missed this.
* Each GST1610 OGIP008 guest ran two original commands and two controls. The six original
  commands reached the six-second timeout. The six controls changed just the last
  padding byte from `#` to LF and exited successfully. OGIP009 contains that correction.
  These findings do not establish the cause of every missing field reading on a live VPS.

## Evidence and limits

The [boot records](OGIP009_BOOT_CHECKS.csv) include two independent guest starts per selected
image and the three failing GST1610 controls. Each selected guest ran the installed command
twice directly and once by name in the device shell. All 48 commands exited with status zero.
All 48 responses yielded CPU, RAM and flash results in the server reader with stream chunks
of 1, 7, 67, 512 and 8192 bytes. The six timed-out controls also passed the parser. The
bench requires a successful exit independently of the parser.

The [probe](../tools/firmware_lab/boot_probe.c) gives PID 1 to the packaged init and runs
beside the startup scripts. It injects status values 128, 0, 40, 0, 128 and 0 through
the packaged launcher. It reads them back through the device configuration service.
The 40-bit event tests the display path only. The VPN clients still require MPPE-128.
The separate [ARM session bench](../tools/firmware_lab/gst_monitor_bench.py) ran the actual
client routines against a simulated peer. For the three OGIP009 files, 13,185 frames
matched in each direction across six sessions, with 30 deliberate omissions per direction.
The eight OGIP008 files matched 35,160 frames per direction across 16 sessions.

Chromium ran 160 transitions in the extracted gateway status code in both languages with
synthetic XML. The bank check covered both templates and the reload timer. The native
HTTP rendering of the bank page still needs a device test.

The DBL files supply APP and BASE. The guest uses a substitute Linux kernel. The original
5VT board, bootloader, kernel drivers, flash controller and DSP are not emulated. The bench
unpacks BASE into an initramfs. It places the original GoIP-1 JFFS2 bytes into RAM-backed
MTD. For the bank and GST it repacks the legacy APP files as SquashFS 4 for the test kernel.
Guest capacities are synthetic. Never use these readings to estimate free space on a board.

GoIP-1 startup reached svcd and sysinfod and waited for the DSP. The bank and GST guests
also started httpd and telnetd. The probe does not depend on cellular registration.
The server tests replay guest output through a simulated console and a local PostgreSQL
database. Real RADMIN authentication, a routed GRE tunnel, physical storage writes, reboot
recovery, saved settings, radio, audio and SIM slot operation remain unverified.

## Five-minute server test

Each test account started with monitoring enabled. The gateway fixture reported the
updated identity. The bank fixture used a verified login. A separate test checks the
bank verification step. The first and second readings used command output from two
independent QEMU boots. The test called the production claim and collection functions
on a simulated stream. It waited for the actual PostgreSQL deadline without changing
the clock or due time. For each device it checked two history rows, freshness, CPU,
memory, flash, no premature claim and no claim after stop.

| File | First sample, UTC | Second sample, UTC |
|---|---|---|
| `GHSFVT-1.1-68-10-OGIP008.pkg` | 09:43:27 | 09:48:27 |
| `GHSFVT-1.1-68-11-OGIP008.pkg` | 09:43:30 | 09:48:30 |
| `GHSFVT-1.1-68-2-OGIP008.pkg` | 09:43:35 | 09:48:35 |
| `GHSFVT-1.1-68-9-OGIP008.pkg` | 09:43:38 | 09:48:38 |
| `SMBT32-1.01-4-10-OGIP008.pkg` | 09:43:41 | 09:48:41 |
| `GST1610-1.01-70-19-OGIP009.pkg` | 09:43:43 | 09:48:43 |
| `GST1610-1.01-70-19-OGIP009.pkg.cm` | 09:43:45 | 09:48:45 |
| `GST1610-1.01-70-19-OGIP009.pkg.fv` | 09:43:47 | 09:48:48 |

## Repeat the bench

Use an unprivileged Linux account, project dependencies, the firmware lab dependencies,
an ARM cross compiler, QEMU system ARM, mksquashfs and an unsquashfs reader that supports
legacy LZMA SquashFS 2.1 and 3.1. Use trusted local tools. Keep the kernel and tool binaries
outside the repository. The [runner](../tools/firmware_lab/boot_bench.py) checks the package
hashes, uses no NIC or host storage in QEMU and discards the guest filesystem after each test.

Supply these files in `LAB` before the run.

* `zImage` and `versatile-pb.dtb` for ARM926 VersatilePB. The test used Linux 5.10.223
  with ARM OABI compatibility, initramfs gzip, PL011 console, RAM disk, MTD block, MTDRAM,
  JFFS2 and SquashFS with zlib built in. Use 64 KiB erase blocks.
* `vmlinuz` for the ARM virt machine with Cortex-A15 and matching `brd.ko`, `squashfs.ko`,
  `jffs2.ko`, `mtd_blkdevs.ko`, `mtdblock.ko` and `mtdram.ko`. The test used Debian
  5.10.0-32-armmp with the matching Linux mtdram driver built for 512 KiB and 64 KiB erase blocks.

Set `READER` to the path of the legacy reader. Start at the repository root.

```sh
export PYTHONPATH=tools/firmware_lab:tools:.
arm-linux-gnueabi-gcc -static -s -Os -Wall -Wextra -o "$LAB/probe" tools/firmware_lab/boot_probe.c
python tools/firmware_lab/boot_bench.py --lab "$LAB" --reader "$READER" --jobs 2
python -m unittest -v test_gst_monitor test_live_status test_mppe128 test_monitor test_smbt32 test_image
python tools/firmware_lab/gst_monitor_bench.py
python tools/firmware_lab/live_status_bench.py
(cd FW/OGIP009 && sha256sum -c SHA256SUMS)
```

For device acceptance, first verify the hardware, DSP and recovery method. On a spare
device check two fresh UTC samples at least five minutes apart. Compare the local VPN
address and encryption width with the server for a disconnect and a new connection.
Check saved settings, registration and SIM access before any wider rollout.
