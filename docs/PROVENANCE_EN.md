# Clarification of delivery 0.17

Proprietary runtime does not contain vendor engine. research/ now includes separately the original firmware, manuals, installers, decompilations, and GitHub snapshots; the early phrase "not included" below refers to proprietary code, not the research section of the full repository. See research/INDEX_EN.md and THIRD_PARTY_NOTICES.md from the root.

# Origin and boundaries of implementation

Source: user archive GoIP_Original_Software_Reverse_Analysis.zip, created on November 8, 2026; it contains 19 unique binary, C- views, projects Ghidra and SHA-256. Main assemblies: SIM Scheduler of inc, xchanged, goipcron_x64 and radmsrv 1.09.

This set has its own format recovery results and new modules Python.. Vendor C/PHP and third-party libraries are not included. Low-level formulas and sequences are used for compatibility; the authorship of the original software is not changed. The package does not contain an application for a license for the manufacturer's code.

| The element of its own nucleus | Ground |
|---|---|
| sim.binding_command | PHP sqlsend.php + handle_manager_msg 0804edd3 |
| sim.binding_report | send_binding_info 080506a4 + xchanged handle_bottom_msg 0804d2bb |
| DevicePacket | handle_net_msg 08057e9e |
| verify_registration | md5cmp0805f714 and client_create0805d891 |
| split_encrypted_tcp_plaintext | Normalized long layout at svr_tcp_callback_rc4; it is not all transport |
| SMS parse_event / SendSession | Original Processors do_recv/send_sms_recv, Public GOIP SMS Interface |
| UssdSession | USSD/USSDERROR/USSDEXIT in the original PHP- clients |
| remote.Registration | radmsrv_conn_callback 0804beda |
| remote.RC4 | Standard KSA/PRGA and established lifecycle state Remote Control |
| Store | New model of tasks, events and backups; not a copy of the old database |

Remote Control clarification: radmcli_accept_callback0804c277 creates independent outgoing RC4 state and passes it with the already-used incoming state to do_forward08049c98. Therefore, the state decrypt after RADMIN- lines must be continued. Disposable waiting socket and reconnecting behavior should be checked with client firmware.

Public sources:

- Official packages: https://en.dbltek.com/Software-Download.html
- GOIP SMS Interface: https://www.chinaskyline.net/uploadfile/go/GOIP_SMS_Interface.pdf
- SMS Interface with DELIVER: https://manualzz.com/doc/6665674/goip-sms-interface-user-manual
- Remote Control: https://static.dbltek.com/Remote%2BControl%2BServer%2BUser%2BGuide-aidlpBqmKioSRjiqnnjqolq.pdf

All of the current core's own tests are synthetic; live/hardware validation is missing. Approval of full support for a particular model is allowed only after passing hardware acceptance for a specific firmware..
