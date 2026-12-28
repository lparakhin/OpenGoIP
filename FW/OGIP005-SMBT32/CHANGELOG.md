# SMBT32 1.01-4-10 OGIP005

Laboratory build for the SMBT-32 SIM Bank with a 5VT1310 CPU. The starting package is OpenGoIP OGIP003.
The factory release is SMBT32-1.01-4-10. Do not use a gateway image on a bank.

The bank PPTP client now requests and requires MPPE-128 in both directions. OpenGoIP can negotiate it automatically.
A server limited to 40 bits cannot establish this tunnel. The SIM reader, scheduler, 32-slot support, resource command
and the OGIP003 change for home MCCs 454, 455, 460 and 466 are unchanged.

This update changes both APP and BASE. It interrupts all slots. Boot and VPN reconnection on a physical bank
still need tests. Use a spare unit, stable power, a configuration backup and a local recovery method.
Keep the OGIP003 package available. Test on a trusted LAN. The library disables PPTP downloads for this image.
