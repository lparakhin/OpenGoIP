# SMBT32 4-10 · OGIP003

Laboratory build for SMBT-32 with the 5VT1310 CPU and SMBT32-1.01-4-10 firmware. Based on OGIP002.

- Removed the SIM Bank rule that blocked a slot for a home MCC of 454, 455, 460 or 466. The rule used the first three digits of the IMSI. It did not check the MNC or the serving network.
- The bank now uses the same card processing path for all home MCCs, including after the SIMTEST timer expires. The bank still reads the original IMSI and ICCID and detects a card change.
- Kept the OGIP002 CPU and RAM command, SIMTEST timer, login, VPN and original BASE. Updated the APP revision to APP-1.01-4-10-S and the displayed version to SMBT32-1.01-4-10-OGIP003.

This change applies only to the bank. The gateway, SIM subscription and operator still determine network registration and roaming. No physical bank test is complete. Back up the configuration and arrange local recovery before installation. An update interrupts all slots.
