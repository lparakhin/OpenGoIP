# Firmware capacity and VPN options

## Limits of this assessment

The [5VT1310 test](OGIP002-5VT1310/TESTS.md) and [GST1610 test](OGIP002/TESTS.md) cover laboratory images.
No physical flash map, live CPU benchmark or supplier security backport list was available.
The resource command runs on demand. It reads two CPU snapshots two seconds apart and two memory fields.
A successful poll schedules the next one in five minutes. It adds no persistent process.
Two seconds of elapsed time includes sleep. It does not mean two seconds of CPU use.

## Published advisories

See the [public records and recommended controls](SECURITY_AND_RESOURCES.md#published-records).
OGIP002 adds no fixes for these six records. Check the exact vendor revision and backports before budgeting a patch.

| Record | Scope of a possible change | Capacity implications |
|---|---|---|
| CVE-2017-20204 | The GoIP family is listed. Applicability to the bank is unconfirmed. | Review the supplier's corrected console and login programs. Do not remove the owner login needed by RADMIN. |
| CVE-2017-16934 | The DBLTek web server record lacks an exact build range. | Obtain the supplier's HTTP component and matching configuration before estimating its size. |
| CVE-2022-4982 | The published GoIP-1 range ends at 67-5. The 68 builds are outside that range. | No separate change is justified by this record for these images. |
| CVE-2022-30295 and CVE-2021-43523 | The 5VT1310 sets identify uClibc 0.9.29 and the GST sets identify 0.9.31. Both need a resolver backport check. | Budget one compatible resolver build for both fixes. Check DNS, provisioning and VPN startup after replacement. |
| CVE-2016-5195 | Module directories indicate 2.6.17 and 2.6.28.10 families. The running kernel and backports remain unknown. | These APP and BASE packages do not update a kernel partition. Obtain a matching kernel, build configuration and recovery method separately. |

For a feasibility test, reserve 1–8 KiB of compressed space for small in-place console and HTTP checks
and 2–12 KiB for a resolver backport. The combined 3–20 KiB is a planning allowance. Actual patch sizes require a build.
It assumes unchanged interfaces, no extra daemon, no full library replacement and no kernel work.
For transient allocations, test at least 4–32 KiB of extra working memory per simultaneous request.
Only a compiled diff and a peak-memory test can establish actual use. There is no defensible combined size
or CPU percentage for all six records from version strings alone.

The 68-9 BASE has 441 bytes of padding. The bank APP has 974 bytes of padding in OGIP002 and
1,112 bytes in [OGIP003](OGIP003-SMBT32/TESTS.md). GST OGIP002 APP padding ranges
from 228 to 3752 bytes across DSP variants. Separate partitions cannot share that space.
A replacement component needs an independent size check after compression. Measure CPU, free memory,
login latency and packet loss before and after the change under the same load. Keep administration on an isolated network.

## PPTP negotiation

For the [OGIP007 results](../docs/OGIP007_MPPE_EN.md), see the separate report. The following table
describes older clients. All eight OGIP007 packages select MPPE-128.

The [server](../goipcontrol/pptp_ppp.py) first requests 128-bit MPPE. MS-CHAPv2 authenticates the peer.
CCP negotiates MPPE separately. The test ran the ARM client with synthetic credentials against the OpenGoIP
PPP state machine and a simulated tunnel interface. The strict test stopped after three requests for 40 bits.

| Client tested | Normal negotiation | Server requires 128 bits |
|---|---|---|
| GoIP-1 68-2 and 68-9 | 40 bits in both directions, IPCP completed | No agreement |
| GST1610 70-15 | 40 bits in both directions, IPCP completed | No agreement |
| SMBT32 4-10 | 40 bits in both directions, IPCP completed | No agreement |

The GST 70-18 and inspected 70-19 standard, CM and FV client binaries match the 70-15 binary by SHA-256.
The original GoIP-1 68-10 and 68-11 packages contain service references to PPTP.
Neither their extracted APP nor BASE supplied start_pptp or pptpcd. Do not assume PPTP support on those builds.
These results do not establish which options a different vendor build supports.
The server policy is unchanged. Forcing 128 bits on the server would leave the tested peers without a tunnel.
Even a successful upgrade to 128-bit MPPE would retain legacy PPTP authentication.

The [GoIP-1 OGIP003 recovery builds](OGIP003-GoIP1/TESTS.md) restore the launcher and executable.
One field report confirms a working 68-11 OGIP003 session with MPPE-40.
The [68-11 OGIP004 test](../docs/GOIP1_MPPE_LAB_EN.md) verifies 128-bit traffic in both directions in ARM emulation.
Its 37,451 bytes of BASE padding belong to that specific package. See the [inventory](../docs/FIRMWARE_INVENTORY.csv).

The [SMBT32 OGIP005 laboratory build](OGIP005-SMBT32/TESTS.md) selects the existing MPPE-128 code in the bank client.
The factory build and OpenGoIP OGIP003 share the 40-bit configuration. The new image requires a server that accepts
128 bits. The two MPPE contexts have the same size in both tests. Measure actual load on the board.

## IPsec

The examined file systems showed no complete IKE daemon and ESP implementation.
The 5VT1310 IPsec ALG helps forward traffic. Its presence does not establish an IPsec endpoint or hardware acceleration.
The available modules cannot rule out features built into a different running kernel.
An endpoint would require a compatible kernel or user-space data path, IKEv2, key storage, routing,
MTU handling, NAT traversal and a verified recovery path. Plan in MiB for a new stack and its runtime,
well beyond the measured padding in the current images. A low-rate management tunnel might be feasible
on a rebuilt system. Physical throughput and available RAM remain unverified.

For a load estimate, assume G.711, 20 ms per packet, IPv4, no RTP extensions and 50 packets/s per direction.
Each inner IP packet has 160 bytes of audio and 40 bytes of RTP, UDP and IP headers.
With tunnel-mode ESP, AES-GCM, an 8-byte explicit IV, a 16-byte tag, alignment and UDP encapsulation,
the outer IP packet is about 264 bytes. This excludes link headers, signaling, retransmissions and other traffic.

| Simultaneous calls | Packets/s, both directions | Mbit/s per direction |
|---:|---:|---:|
| 1 | 100 | 0.106 |
| 4 | 400 | 0.422 |
| 8 | 800 | 0.845 |
| 16 | 1600 | 1.690 |
| 32 | 3200 | 3.379 |

The bank carries SIM traffic. It does not carry the call audio in this estimate.
For current hardware, terminate IKEv2/IPsec on a local router and the VPS. Restrict the gateway and bank
to the protected path, including management and SIM traffic. Test reconnection and confirm that protected
traffic stops when the tunnel is down. The device VPN option in OpenGoIP does not configure this external tunnel.
