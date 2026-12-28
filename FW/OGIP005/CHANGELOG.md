# GST1610 70-19 OGIP005

Three laboratory builds for 5VT1610. Each starts from its matching 70-19 OGIP002 DSP variant. Only APP changes. BASE and the PPTP client remain unchanged.

- Standard .pkg and CM5001 .pkg.cm list GoIPx8, GoIPx16, GoIPx32 and GoIP-3Gx8.
- FVDSP .pkg.fv lists GoIPx4 and GoIPx1. Do not use it on a GHSFVT GoIP-1.

Check the CPU, board and DSP independently. The port count alone cannot identify the correct package. Keep the original file suffixes.

Startup skips automatic regional profile selection. The radio software skips the regional SIM and operator checks. The saved AREA remains in place. The Remote Server switch and LAN requirement still control Remote SIM. The regional startup delay is removed. CPU and memory monitoring remain available.

Use a spare gateway, a configuration backup, stable power and local recovery. Verify the SHA-256 value. The library permits Direct links only for this build. Use a trusted LAN for the first test. Check each line after reboot. Multiport operation, VPN reconnection and registration require hardware tests.
