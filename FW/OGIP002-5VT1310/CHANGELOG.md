# GoIP-1 and SIM Bank · OGIP002 for 5VT1310

- Added the read-only infogsmres command for CPU use over two seconds and free and total RAM. Kept the standard ctlcmd login. There is no new background service.
- GoIP-1 GHSFVT 68-2, 68-9, 68-10 and 68-11 each use their own original build. Updated the BASE file system and version suffix. The updater writes both partitions.
- SIM Bank SMBT32 4-10 uses the new APP revision APP-1.01-4-10-R. The original BASE stays in place. The status page shows SMBT32-1.01-4-10-OGIP002.
- Kept the original radio, SIM, VPN and authentication programs. This release adds no CVE fixes.

Laboratory release. Match the exact board and original version. Do not switch a PPTP installation to 68-10 or 68-11. The inspected packages lack the PPTP client.
