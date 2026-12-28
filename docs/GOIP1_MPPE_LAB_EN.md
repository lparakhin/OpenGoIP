# GoIP-1 68-11 OGIP004 MPPE test

**Laboratory image for a spare GoIP-1 with local recovery.** The ARM component test passed.
A physical boot, automatic reconnect and sustained operation on this board remain open.
Do not install this image on a gateway that depends on its VPN for access.

## Decision and scope

The 68-11 OGIP003 client can process MPPE-128. Its CCP options select MPPE-40.
The [builder](../tools/firmware_lab/build.py) changes three bytes in the initialization of the requested and allowed options.
The updated client selects stateless MPPE-128 in both directions. It answers a 40-bit peer proposal with a request for 128 bits.
Treat a server that only permits 40 bits as incompatible. Keep the existing server policy for the other gateways.

The implementation of the data path and MS-CHAPv2 stays intact. The change does not require a longer password.
PPTP and MS-CHAPv2 remain legacy protocols. A larger MPPE key does not supply modern transport security.
No changes apply to the bank, GS, GST, other GoIP-1 branches or the VPS.
The build output stays outside the [automatic import directory](../FW/README.md).

| File | SHA-256 |
|---|---|
| [68-11 OGIP003 input](../FW/OGIP003-GoIP1/SHA256SUMS) | `1947b3ebbec711fd545544e58a54abdb42e14bc2bb0d9440fec29facf4bf27cf` |
| GHSFVT-1.1-68-11-OGIP004.pkg | `5a9715662f595e624e40b489ca20c64958422d8a1e4686149d7f072b9aafbf35` |
| OGIP004 /usr/bin/pptpcd | `bb3e9bb6a0c25f5fbd9dce1916c5acc48a9f2b364a9948d6e70dde23c1998c16` |

### Server compatibility

The [device identity list](../goipcontrol/device_identity.py) recognizes only the 68-11 variant of OGIP004.
Use this server revision before a board test. An older server can reject the firmware transition.
The authenticated report must still match the serial and device layout. The resource monitor requires a separate opt-in.
The line restart list retains its previous entries. The update grants no new line restart or modem profile.
The portal keeps the existing tunnel download restriction for unverified GoIP-1 files.

## What the bench runs

The [harness](../tools/firmware_lab/bench.py) verifies the package and reads the client from its final BASE.
It uses the [server PPP state machine](../goipcontrol/pptp_ppp.py) and the [in-memory TUN fixture](../tests/test_native_pptp.py).
The [ARM emulator](../tools/firmware_lab/arm.py) accepts two executable hashes. It maps the program segments and data into an isolated address space.
The guest has no OS, flash device, network interface or system call service. The harness limits execution per call.
It supplies memory operations and discards diagnostic writes.

| Step | Boundary |
|---|---|
| Authentication | The server processes the public MS-CHAPv2 test vector. The client ARM routine derives both start keys from the same test password and NT response. The test compares them in memory. |
| PPP | The fixture supplies the client LCP, CHAP and IPCP messages. The server processes them. The real client CCP routines construct, answer and acknowledge MPPE options. |
| Session status | Both server directions must report the expected negotiated bit count. The client contexts must have the expected key length. |
| Data | The ARM client sends encrypted PPP frames into the server. In the reverse direction the server encrypts packets for the ARM client. Each side compares every delivered payload byte. |
| Outside the bench | The full client process, TCP control channel, GRE, NAT, PPP timers during a real outage, LAN, modem and live services require hardware tests. |

### Results from the final package

The following counts apply to **each direction**. The first request from the server proposed 128 bits in all three sessions.

| Client | Negotiated bits | Generated | Deliberately omitted | Verified | Unexpected differences |
|---|---:|---:|---:|---:|---:|
| OGIP003 control | 40 | 300 | 4 | 296 | 0 |
| OGIP004 | 128 | 4,105 | 6 | 4,099 | 0 |
| OGIP004 fresh session | 128 | 300 | 4 | 296 | 0 |

The test rotated through 64, 200, 576, 1,280 and 1,400-byte IPv4 packets.
It omitted frames 17–19, 255, 1,024 and 4,095 when present. It checked the 12-bit counter across wraparound.
It closed the session and created a new client and server session with the same test vector.
This checks fresh session setup. The test cannot establish automatic reconnect after a real outage.

## Storage

| Measurement in bytes | OGIP003 | OGIP004 |
|---|---:|---:|
| Download | 2,949,120 | 2,949,120 |
| JFFS2 APP | 196,608 | 196,608 |
| SquashFS BASE | 2,662,400 | 2,662,400 |
| Used in BASE | 2,654,536 | 2,624,949 |
| Padding inside BASE | 7,864 | 37,451 |
| Zero tail outside BASE | 24,576 | 24,576 |
| PPTP client | 88,808 | 88,808 |

The new layout adds **29,587 bytes** of BASE padding. The [layout list](../tools/firmware_lab/layout.json)
uses the source fragment number and byte offset to identify each unique small file.
The build groups similar executable files and web resources. The first 33 fragments now occupy 30 blocks.
The next 25 occupy 23. The remaining 18 keep their groups. This preserves the groups for the English and Chinese status templates.
The number of fragments falls from 76 to 71. The maximum block size remains 64 KiB.

The [comparison](../tools/firmware_lab/image.py) checks all 1,238 entries. Only `/usr/bin/pptpcd` and `/usr/etc/PATCH` change.
APP, descriptors and the external tail match byte for byte. The builder recalculates the DBL checksum.
Two builds produced identical files. A separate SquashFS reader extracted 644 regular files and 260 symlinks.
Both long listings matched, including device nodes. The unprivileged extraction did not create device nodes.
The original radio program, SIM client, web pages, language files, configuration, libraries and resource command remain present.
Changed placement can affect cache behavior. The padding is a reserve for future compressed data in BASE.
It cannot increase runtime RAM, APP capacity or writable user storage.

## CPU and memory

The supplied field sample for OGIP003 shows **43.1% CPU over two seconds** and **1.4 MiB free of 13.8 MiB**.
The [resource command](../FW/OGIP002-5VT1310/infogsmres) reads two aggregate CPU rows and `MemFree` and `MemTotal`.
The portal samples every five minutes. About 10.1% of the reported memory was free.
The figures exclude reclaimable buffers and cache from the free count. A single sample cannot establish a leak, a peak or sustained CPU headroom.

The emulator observed two allocations of 1,248 bytes each for the MPPE contexts in both modes.
No further client allocation occurred in the frame test. This excludes the rest of the process, stack, kernel, caches and other services.
The following values count ARM instruction callbacks in one transmit and one receive operation per size.
They exclude host library stubs. The same inputs and packet order apply to both builds.

| IPv4 bytes | OGIP003 TX / RX | OGIP004 TX / RX |
|---:|---:|---:|
| 64 | 14,339 / 14,358 | 13,908 / 13,927 |
| 200 | 16,651 / 16,670 | 16,220 / 16,239 |
| 576 | 23,043 / 23,062 | 22,612 / 22,631 |
| 1,280 | 35,011 / 35,030 | 34,580 / 34,599 |
| 1,400 | 37,051 / 37,070 | 36,620 / 36,639 |

The samples show no additional work by this measure. Instruction callbacks do not measure CPU cycles, elapsed time or gateway load.
Do not apply the difference as a percentage adjustment to the field sample.

## Repeat the checks

Use a separate development environment with the OpenGoIP test dependencies. The recorded build used Python 3.12 and liblzma 5.8.1.
Other compressors can produce different bytes. Stop if the hash differs. The output directory must be empty.

```bash
python3 -m pip install -r tools/firmware_lab/requirements.txt
python3 tools/verify_goip1_pptp.py
python3 tools/firmware_lab/test_image.py
out=$(mktemp -d)
python3 tools/firmware_lab/build.py "$out"
pkg="$out/GHSFVT-1.1-68-11-OGIP004.pkg"
python3 tools/firmware_lab/bench.py "$pkg"
python3 tools/firmware_lab/inventory.py --candidate "$pkg" > "$out/inventory.csv"
grep -v 'OGIP005' docs/FIRMWARE_INVENTORY.csv | cmp - "$out/inventory.csv"
```

The [image tests](../tools/firmware_lab/test_image.py) also reject a second application of the change, a truncated package,
a wrong checksum and changes to descriptors, APP or padding. No command in this procedure sends a packet to a device.

## Hardware acceptance remains open

1. Use a matching spare 68-11 board with stable power, local access, a configuration backup and a verified recovery path.
2. Record CPU and memory during idle operation and normal traffic on OGIP003. Keep the same monitoring interval for OGIP004.
3. After a controlled local update, verify the running version, same serial, saved settings and LAN access.
4. Verify a new session with 128 bits in both directions. Check NTP, RADMIN and Remote SIM independently.
5. Check registration, SIP, voice, SMS and data under authorized test traffic. Compare minimum free RAM and sustained CPU load.
6. Verify automatic reconnection after a controlled link loss and a separate normal reboot. Confirm the recovery procedure before wider use.
7. Stop the rollout on a failed reconnect, unexpected settings change, memory exhaustion, service restart or data loss.
