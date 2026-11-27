> Appendix from the previous static analysis. The routes manifest.json, results, evidence and scripts/decode_packet.py in this document refer to GoIP_Original_Software_Reverse_Analysis.zip.. The current eigenkernel is located at goipcore and has separate limitations described in README..

# GoIP SIM Scheduler 1.21: Protocol recovery results

Date: 2026-11-08. Basis: User Package `smb_scheduler_install-v1.21.tar.gz`.
The main file Scheduler was a file `smb_scheduler/inc/smb_scheduler` selected by the staff `run_scheduler`.
Addresses below refer to this instance unless stated otherwise. SHA-256 and the matching copies are at `manifest.json`.

## Status of evidence

“Statically confirmed” means reading PHP- code or machine code through a decompiler while saving the function address. This does not mean testing on the device. C- representation Ghidra contains automatically restored types and sometimes erroneous prototypes. Disassembler listings are attached for verification. All conclusions relate to the specific assemblies studied.

The original files of the manufacturer’s project have not been restored. No installation, server services, connection to gateway, or network requests from the original scripts were performed. Full compatibility with the equipment is not declared.

## 1. Three different interfaces

1. PHP- panel → `xchanged`: binary UDP- commands, staff address destination `127.0.0.1:56130`.
2. `xchanged`  ⁇  `smb_scheduler`: Binary control protocol `xchanged` listens to UDP 56030, Scheduler defaults to UDP 56020 as a local socket manager and forwards messages to `127.0.0.1:56030`.
3. GoIP/SIM Bank  ⁇  `smb_scheduler`: Device protocol at UDP 56011 and TCP 56012. If there are `rc4_key`, listeners with an addition of 200: UDP 56211 and TCP 56212 are also created.

Certificates: PHP `global.php`, `inc/config.inc.php`; Scheduler `manager_create` 08051bbe, `server_setting` 0805150c, `socket_init` 08067587, `svr_create` 0805e58d.
These are default values; options `lcport`, `tcpport`, `server` and port server can change them.

Sending PHP requests to loopback does not establish that the receiver listens only on loopback. The reviewed xchanged functions `xchanged/phpco_svr_init`08052cc8 and `bottom_svr_init`08051074 bind to INADDR_ANY.

## 2. Control headline

Magic `0x56781234`; for x86 little-endian, the initial bytes `34 12 78 56`. The variable is called checksum, but in the handler studied, it is a fixed signature, not a computable checksum of the message.

Main aligned layout:

| Displacement | Size | Meaning. |
|---:|---:|---|
| 0 | 4 | magic |
| 4 | 1 | operation code read by the processor |
| 5 | 3 | Additional/backup bytes; depending on the operation |
| 8 | further | field |

PHP uses two packaging schemes: `__FOR_ARM__` and alternative. The former often writes the code as 32-bit L; the handler reads its junior byte. The alternative uses C and has the following fields immediately at +5. The name of the branch is not proof of the architecture of a particular binary. The staff configuration includes `__FOR_ARM__` with x86 ELF. These files require a aligned layout consistent with reading +8.

### DEV_BINDING

| Displacement | Size | Meaning. |
|---:|---:|---|
| 0 | 4 | 0x56781234 |
| 4 | 4 | 50, when recorded through PHP ARM- branches |
| 8 | 4 | SIM ID |
| 12 | 4 | Line ID; 0 means to withdraw the planned binding |

A total of 16 bytes for the aligned version. The alternative PHP `pack('LCLL',...)` yields 13 bytes. Do not send an alternative to the investigated processor without agreeing the scheme.

Evidence: `sqlsend.php/my_pack2`; `handle_manager_msg`0804edd3, code50 branch; `fixed_binding` 08051eef.

### Main management operations

| Code. | Name at PHP/appointment |
|---:|---|
| 1 | DEV_ADD - Add/update description SIM or line |
| 2 | DEV_DEL |
| 3 | SCH_UPDATE |
| 4 | keep-alive Scheduler → manager |
| 5 | startup Scheduler → manager |
| 6 | finishing |
| 7 | MACHINE_REBOOT |
| 8 | MODULE_REBOOT |
| 10 | Report of the actual binding Scheduler → xchanged |
| 11 / 12 | online/offline devices in the report manager |
| 40 / 41 | DEV_ENABLE / DEV_DISABLE |
| 50 | DEV_BINDING |
| 60 | DEV_CALLED_TIME |
| 71 | DEV_NETCHECK |
| 73 | RESET_LIMIT |
| 74 | DEV_ACTIVING |
| 75 | IMEI_IMSI_INFO |
| 80 | SIM_PERIOD |
| 81 | SCH_CTL; in other contexts, the same number has a different name |
| 90 | CHECK_RUNNING |
| 91 | LOGS |
| 131 | AUTO_DIAL |

The value of the code always depends on the direction and context. In particular, codes 10/11 in PHP `SIM_ADD`/`GOIP_ADD` are selectors of the packaging function that gives out DEV_ADD=1. to the wire. You cannot mechanically transfer all PHP define as network command numbers.

## 3. Destination path SIM

1. `api.php` checks SIM and Line ID on the base.
2. If the line is already reserved for another SIM, a command is created to remove the previous planned binding..
3. The DB changes to `plan_line_name`.
4. PHP transmits DEV_BINDING through `sendto_xchanged`.
5. `handle_phpco_msg`08052a0a checks magic, copies the command into a buffer, and forwards it to Scheduler. Before initialization, return text `xchanged is not init`.
6. `handle_manager_msg` calls `fixed_binding` and sends echoes of the original packet.
7. `fixed_binding` changes the target relationships in the device descriptions and invokes `cli_update` when the changes occur.
8. The planner forms connections between active clients, managing messages, and constraints. The basic logic is `_scheduler`, `scheduler_fixed`, `scheduler_fixed2`.
9. `send_binding_info`080506a4 sends manager event10: SIM ID at+8, Line ID at+12, length16.
10. `xchanged/handle_bottom_msg`0804d2bb updates `sim.line_name`, first removes another observed binding for this line, and then acknowledges the event.

ACK commands show processing of the control message. It does not prove by itself that it is reset/ATR or GSM.. `plan_line_name`, the actual `line_name` and GSM login are different states.

## 4. Device packet header

Evidence: `handle_net_msg`08057e9e and `md5cmp`0805f714.
For a normalized unencrypted incoming message:

| Displacement | Size | Field. |
|---:|---:|---|
| 0 | 4 | Magic0x43215678; bytes78 56 21 43 |
| 4 | 4 | ID devices/channels |
| 8 | 1 | team |
| 9 | 1 | appointment is not separately |
| 10 | 1 | type: 1 SIM, 2 module/GoIP |
| 11 | 1 | appointment is not separately |
| 12 | 4 | a value used as signed int in calculation MD5; the report named sequence |
| 16 | 16 | MD5 for incoming messages that pass md5cmp |
| 32 | further | body when this signed layout is applicable |

Not all messages server→device have a 32-byte header. For example, `send_binding_state` generates 12 bytes with code 90. `send_ctl_msg` also forms a short title. The parser must not require MD5 of each packet to be charged only magic..

### Verification of registration

`client_create`0805d891 obtains the key through `dev_get_key`. If the key is missing or `md5cmp` is not matched, the client will not be created. The existing client is re-checked at `handle_keep_alive` 08059057.

Formula in the studied `md5cmp`:

`MD5(key_bytes || ASCII(signed_decimal(sequence)) || ASCII(lowercase_hex(device_id)))`

Use no separators or0x prefix. Compare16raw bytes, not a hexadecimal string. The C uses `snprintf` with a buffer of 64 bytes. The behavior of long keys and embedded NUL bytes in the offline- check is intentionally not reproduced: a separate check is required. It is not HMAC or the signature of the full contents of payload..

### Map of incoming teams

| Code. | Controller branch |
|---:|---|
| 0 | handle_msg - Data of the associated customer |
| 1 / 3 | handle_keep_alive |
| 101 | handle_keep_alive_no_binding |
| 20 / 21 | handle_module_call_state, type=2 |
| 30 / 31 | handle_module_login_state, type=2 |
| 70 | handle_module_call_limit |
| 71 | handle_module_log |
| 72 | handle_module_imei |
| 73 | handle_module_smsid |
| 74 | handle_module_imsi |
| 75 | handle_module_sms_limit |
| 76 | handle_sim_imsi, type=1 |
| 77 | handle_sim_iccid, type=1 |
| 80 | handle_limit_time_query |
| 10 / 11 | handle_sim_state, type=1 |
| 100 | handle_network_checking_ack |
| 93 | handle_dev_enable |
| 202 | handle_single_port_check |

Unknown commands may also be transmitted `handle_msg`; the table is not a complete list of all subtypes APDU and all commands firmware..

## 5. Participation Scheduler in data Remote SIM

`handle_msg` 0805af3e:

- Finds a client of ID and type;
- Verify that he has a related customer;
- Verify MD5 of the incoming message;
- Substitute ID related clients;
- If necessary, it performs packaging/encryption;
- forwards the message to TCP- socket or UDP- address of the associated client;
- Updates the original client’s timer.

Therefore, in the studied server mode Scheduler participates in relay data between SIM and the module. It is a mistake to think of it as a register of references. The meaning of all bytes Remote SIM payload and full reset/ATR/APDU automaton is not set here. This also does not exclude the direct mode SIM Bank described by the equipment management.

## 6. TCP, encryption and message boundaries

For open source TCP `svr_tcp_callback` 08057938, it looks for the following signature and valid command code. Reproduce such a partition literally in the new server should not: fragmentation TCP need a stored input buffer, length limits and check the full frame.

For RC4 TCP, `svr_tcp_callback_rc4`08057cb1 decrypts the buffer, reads the length after magic, and removes the additional4bytes before normalized dispatch. The sending functions show the addition of a length of +4 and the shift of the previous ID and other fields. This is a separate layout, not a universal title of the open UDP..

`rc4_crypt`080676d8 contains KSA/PRGA and initializes state on each call. For compatibility, call/frame boundaries must be reproduced; this cannot be replaced by a continuous state RC4 for the total TCP- connection. Complete fragmentation/glue of encrypted frames requires tracks.

## 7. Timers and recovery

Values are derived from `_create_timer`; units are confirmed by the implementation of timers and the scale of neighboring calls.

| Node. | Interval | Action. |
|---|---:|---|
| xchanged bottom keep-alive | 125000 ms | ka_timeout: bottom_alive=0, purification of the observed state, init_step=0 |
| xchanged resend | 3000 ms | repeater sendto_cli |
| xchanged recheck init | 60000 ms | re-initialization |
| xchanged logout check | 10000 ms | Checking a long GSM logout and the rules for disconnecting |
| Scheduler manager keep-alive | 60000 ms | manager_keep_alive |
| UDP client expiry | 61000 ms | client_expiry → cli_expiry |
| TCP client expiry | 35000 ms | client_expiry → cli_expiry |
| TCP sending fail | 2000 ms | tcp_sending_fail |
| mission timers | 10000 ms originally | subsequent processing depends on the state of |
| sleeping timer | 300000 ms originally | interval may be changed |
| rsmsg retry | 20 ms | final counter transmitted rsmsg_create |

Evidence: `client_create`0805d891, `rsmsg_create`08057536, `resend_msg`080573c8, and xchanged `bottom_svr_init`08051074.
The second parameter start_timer is the response counter, not the delay: 1 means one operation, and -1 is used as a long repetition. The interval is taken from the timer object. This is confirmed by start_timer and timer_check_timeout; the value of -1 cannot be read as the number of milliseconds of delay.

### Full loading of state xchanged

At startup, manager opcode5 causes xchanged to clear init_step and start sendto_init0804c158:

1. SIM and associated keys/limits.
2. SIM shutdowns and monthly restrictions.
3. Descriptions of lines GoIP.
4. Shut down the lines.
5. Group schedules.
6. Plan SIM bindings without a group.
7. Periodic restrictions SIM.
8. End of initialization command 6.

`machine_data_init`08050eb2 clears observed login/line_name and line states. The planned state is stored separately. In a new implementation, it is necessary to explicitly separate the stored desired state from the re-observed state after restart.

## 8. What to bring to your own platform

- Individual entities Gateway, PhysicalLine, SIMBank, Slot, SIMIdentity and Binding.
- Separate events CommandAccepted, DesiredBindingChanged, BindingObserved and NetworkRegistered.
- End states Unknown/Offline/Online/Binding/Bound/Unbinding, separate from GSM registration and call state.
- Permanently storing tasks until confirmed, session identifiers and suppressing repetitions.
- Normalize UDP/plain TCP/RC4 TCP to General Manager.
- Test the length before any field reading; explicit little-endian instead of native C- structure.
- Reconciling the desired and observed state after recovery, without copying the destructive SQL- resets.

## 9. Open questions and equipment testing

1. Confirm real registration commands for GoIP16 and SIM Bank and key encoding.
2. Capture startup, staff binding, shift SIM, reset/ATR, first APDU and GSM login.
3. Confirm the meaning of sequence, reserved bytes and data types 0/101/202.
4. Comparing each action to both directions ACK; checking for repeats and loss of response.
5. Check TCP fragmentation/coalescing, reconnect and RC4 framing.
6. Check the emergency restarts Scheduler, xchanged, gateway and SIM Bank independently of each other.
7. Check mutual exclusion for two requests on one SIM/ line.
8. Do not consider the synthetic tests of offline- decoder as proof of compatibility.

## 10. Passive decoder

`scripts/decode_packet.py` receives one UDP payload in binary form or hex- text, without headings Ethernet/IP/UDP. It does not read PCAP files or create a network.

`python3 scripts/decode_packet.py payload.bin`

`python3 scripts/decode_packet.py payload.hex --hex`

For an alternative PHP- format, `--manager-layout packed` is required. TCP and RC4 data require prior normalization; current CLI does not. Verification MD5 is provided as a separate function for signed packets of known direction. For short/unsigned control packets, it is not applicable.

## Refinements from device-side firmware 0.5

See. FIRMWARE_FINDINGS_EN.md: proved CELLINFO formatter/keepalive, ATSTART/ATCMD/ATALIVE/ATSTOP and AT receive events, native Remote SIM endpoint roles/framing and radmcli. Device reset=50 is different from manager DEV_BINDING=50. firmware writes different values in LAC/GSM_CUR_BST to module branch. These data clarify the previously unknown; the unconfirmed runtime features remain hardware gates..
