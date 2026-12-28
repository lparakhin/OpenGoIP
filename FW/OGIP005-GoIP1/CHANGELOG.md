# GoIP-1 GHSFVT 68-2, 68-9, 68-10 and 68-11 OGIP005

Laboratory images for 5VT1310. Match the exact branch of the gateway. The four images are alternatives. The generic GoIP model in the header does not identify a branch.

- 68-2 and 68-9 start from OGIP002.
- 68-10 starts from OGIP003 and retains the restored PPTP client.
- 68-11 starts from OGIP004 and requires a PPTP server that accepts MPPE-128 for VPN operation. OpenGoIP offers 128 bits automatically. No intermediate firmware installation is necessary.

The radio software no longer selects a regional profile or applies the home MCC and serving operator restrictions. The saved AREA remains in place. The Remote Server switch still controls Remote SIM. The client must have an active LAN. The regional startup delay is removed. CPU and memory monitoring remain available.

One GoIP-1 running 68-11 OGIP005 connected with MS-CHAPv2 and MPPE-128. The server received an NTP request. This observation covers one session on one board.

Use a spare gateway, a configuration backup, stable power and local recovery. Verify the SHA-256 value. The library permits Direct links only for these builds. For a first test, use a trusted LAN with local access. Verify boot, VPN reconnection, the saved switch, SIM assignment and registration separately. Offline tests cannot establish acceptance by the mobile network.
