# GST1610 security advisories and resource checks

See the [OGIP002 resource budget and VPN assessment](CAPACITY_AND_VPN.md) for GoIP-1, GST1610 and SIM Bank.

## Scope

This review compares published CVE records with six earlier laboratory packages in [FW](README.md).
It covers 70-15 and 70-19-OGIP001 for standard, CM5001 and FVDSP hardware.
It does not establish whether the supplier applied fixes without changing a version string.
No test contacted a gateway or attempted to reproduce a vulnerability.

All six images have the same hashes for the inspected BusyBox, uClibc, libssl and HTTP server binaries.
The files identify BusyBox 1.01, uClibc 0.9.31 and OpenSSL 0.9.7m.
The BASE file system contains a module directory for Linux 2.6.28.10.
A directory name cannot establish the exact running kernel or its patch level.
Each BASE matches the corresponding supplier package byte for byte.
OGIP001 does not provide a security update for these components.

## Published records

| Public CVE record | Evidence and limits | Defensive action |
|---|---|---|
| [CVE-2017-20204](https://www.cve.org/CVERecord?id=CVE-2017-20204) | The record lists GoIP 1, 4, 8, 16 and 32. It rates the Telnet administration issue as critical. It does not identify a confirmed fix for these GST builds. | Block direct Telnet from untrusted networks. Restrict console access to authorized operators. Disable unused management services. |
| [CVE-2017-16934](https://www.cve.org/CVERecord?id=CVE-2017-16934) | The record identifies the DBLTek web server. It gives no precise GST model or version range. Applicability remains unknown. | Keep the local web interface on an isolated management network. Remove public port forwarding. |
| [CVE-2022-4982](https://www.cve.org/CVERecord?id=CVE-2022-4982) | The published range covers GoIP-1 through GHSFVT-1.1-67-5. It does not list GST1610. | Do not classify these GST builds as affected on the basis of this record. |
| [CVE-2022-30295](https://www.cve.org/CVERecord?id=CVE-2022-30295) and [CVE-2021-43523](https://www.cve.org/CVERecord?id=CVE-2021-43523) | The reported uClibc version falls in the published DNS resolver ranges. Actual resolver use and supplier fixes are unconfirmed. | Use a trusted local DNS resolver. Restrict outbound DNS to that resolver. Request a supported supplier update. |
| [CVE-2016-5195](https://www.cve.org/CVERecord?id=CVE-2016-5195) | The module directory suggests a Linux version in the affected range. This local privilege issue requires local code execution. | Confirm the kernel fix with the supplier. Limit administrative access. |

The source records are in the [CVE Program repository](https://github.com/CVEProject/cvelistV5).
This is a selected advisory review. It does not cover every library, applet or kernel configuration.
Do not replace an individual library in a production image without a compatible build and recovery test.
The gateway retrieves update files over HTTP. Use a trusted management path and verify the release checksums independently.

## CPU and memory

The APP images contain identical scripts for `/usr/sbin/meminfo`, `/usr/sbin/top` and `/usr/bin/getuptime`.
The first reads `/proc/meminfo`. The second starts BusyBox `top`. The last reads uptime only.
The standard status pages inspected here do not supply CPU and free memory counters.

1. Use an existing authorized console on an isolated management network. Do not expose Telnet for this check.
2. If the console supports `meminfo`, record only `MemTotal`, `MemFree`, `Buffers`, `Cached` and `MemAvailable` when present.
   A low `MemFree` value alone does not establish memory pressure. Older kernels can omit `MemAvailable`.
3. If the console supports `top`, collect two or three complete screens and press `q` to stop.
   Discard the first CPU reading. Record the CPU and memory header lines only.
   Do not send process lists. Process arguments can contain passwords.
4. To process one local sample, run `python3 tools/goip_resources.py < headers.txt` on a trusted computer.
   The input must contain the original header lines. The filter ignores process rows.
   It reports CPU time in use as 100% minus idle time and I/O wait. It reports I/O wait separately.
5. Compare the original and modified builds on the same board with the same active lines, calls and PPTP settings.
   Take short samples at idle and under the same traffic. Include at least two 600-second intervals for FVDSP.
   Check for a sustained CPU increase, a progressive fall in free memory and unexpected restarts.

An isolated ARM guest ran the GST scripts with the original shell and BusyBox.
The memory output and three CPU screens confirmed the formats. The guest used a different kernel and virtual hardware.
These readings cannot predict the physical gateway load. On 70-15 and OGIP001 FVDSP, the restricted
console returned to Login after both commands. Do not retry them automatically.

[OGIP002](OGIP002/TESTS.md) adds a dedicated command to read aggregate CPU counters and two memory fields.
See [Monitor gateway resources](../docs/NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources).
The native installer leaves monitoring off. A gateway runs the short check only when the administrator enables it.
The FVDSP Ethernet timer and the radio application are unchanged from OGIP001.
