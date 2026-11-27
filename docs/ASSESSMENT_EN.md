> The basic document of the previous phase. Target architecture and hardware criteria are maintained; actual status of the updated server/portal is indicated in IMPLEMENTATION_STATUS_EN.md, the overall plan is in DEVELOPMENT_PLAN_EN.md..

# Phase one evaluation

## Decision

It is advisable to implement your own platform. For SMS/USSD and cataloging, there is enough validation to start development. The main control path and registration format were restored for SIM Scheduler. For Remote Control, registration and streaming encryption/redirection mechanism have been restored. Full hardware compatibility will require verification on specific versions GoIP and SIM Bank..

The manufacturer publishes separate SIM Server 1.21, SMS Server 1.30.1 and Remote Control 1.09. This is consistent with the composition of the packages provided: https://en.dbltek.com/Software-Download.html. We combine their application functions with our own API and data model, saving individual adapters wire protocol..

## What to do

| Subsystem | Phase 1 | Ground and condition |
|---|---|---|
| Catalog GoIP, SIM Bank, physical lines and slots | Yes. | General model independent of existing SQL- tables |
| Accounting ICCID, IMSI, MSISDN, operator | Yes. | Each value with a source, time and sign of reliability |
| Device registration, online/offline, signal and GSM login | Yes. | Separate transport accessibility, availability SIM and online registration |
| Permanent binding SIM to the line, liberation, group | Yes. | Desired/observed binding and exclusive possession |
| Remote SIM forwarding | Yeah, after the hardware clearance. | Real exchange reset/ATR/APDU is included in SIM- functionality; only table management cannot be considered a complete replacement. |
| Schedules SIM and operating limits | Yeah, after constant binding. | Use ordinary availability/accounting rules. Complex identity-change schemes are unnecessary. |
| Incoming/outgoing SMS, statuses, history | Yes. | Standing queue, separate delivery, unknown result |
| USSD, multi-step dialogue, balance | Yes. | One dialogue per line; side-effect queries without blind repetition |
| Automatic paid replenishment | Later/Separate Claim | Read balance first; replenishment has another risk of re-performing |
| Remote Control web- staff tunnel | Yes. | Compatibility RADMIN with firmware, closed listener and external session authorization |
| Backups and configuration comparisons | Yes. | Model/firmware profile; separate secrets from values compared |
| Application of configurations | Yeah, after the profile check. | Task read-back, possibility of loss of network access and recovery |
| Update firmware | Defer until express demand | No need to replace three servers at a minimum. |
| TELNET/RLOGIN- console | Not required for phase 1 | Found in protocol, but web- controls are sufficient for the current task. |
| Voice, CDR-billing, SIP proxy, RTP, Relay/Relay5 | Phase 2 | Self-directed vocal tract |

Remote control includes web- tunnels, inventory, operational tasks and configurations. SMS/USSD and SIM should not be implemented with parsing of web- pages when a direct protocol is available.

## What we really take from the original software

1. Byte formats, operation codes, ACK and exchange directions.
2. Registration and assignment sequences SIM.
3. key/sequence/ID in the verification of registration.
4. Timers and recovery scenarios as the original compatibility profile.
5. Separate states of planned binding, actual binding and GSM login.
6. Event formats SMS/USSD, correspondence send_id/recipient_id/sms_no.
7. Life cycle RC4 Remote Control and individual profiles TCP Scheduler.

We do not tolerate ready-made binaries, vendor PHP- pages, their database scheme as a whole, old shell- installers, web- authentication of the manufacturer, watchdog through killall and system dependencies of old assemblies. The proprietary implementation must have its own processes, migrations, events and API..

## Reliability by direction

| Direction | Confirmed statically | it is all I have to check. |
|---|---|---|
| SIM control | Manager magic, DEV_BINDING, fixed_binding, binding report, init/recovery | Actual order of equipment events, competitive changes |
| SIM transport | Device header, MD5- inspection, TCP/UDP, forwarding, RC4- branches | Reset/ATR/APDU subtypes, all lengths and TCP- fragmentation |
| SMS | Automated MSG/PASSWORD/SEND/WAIT/OK/ERROR, RECEIVE ACK | Cyrillic, long SMS, multipart, DLR and versions firmware |
| USSD | USSD/USSDERROR/USSDEXIT | Interactive menus, encoding, completion by the operator |
| Remote web | Stateful RC4, RADMIN registration, do_forward, individual directions | Repeated connections from the client, HTTP assets/POST/cookies, shutdowns |
| Config | Text export and provisioning in documentation | Exact CGI/ parameters for each profile, difference .dat/.cfg, partial application |

## Preliminary labour intensity

The score refers to one experienced developer with regular access to worker GoIP16 and SIM Bank.. it is an engineering range, not a deadline commitment.

| The result | labour-intensiveness |
|---|---:|
| Catalog, tasks, events, authorization API | 2–3 person-weeks |
| SMS/USSD and hardware inspections | 3–5 person-weeks |
| SIM control + data plane and recovery | 5–9 person-weeks |
| RADMIN web- Tunnel and access sessions | 2–4 person-weeks |
| Configuration profiles and final stabilization | 3–5 person-weeks |

Total benchmark 15-26 man-weeks for the first operational version of the total volume. Research into rare variants firmware and Remote SIM may extend the range. The earlier4–6week estimate applies to a narrower SMS/monitoring MVP, not simultaneous replacement of all three servers.

## Access to equipment

To the equipment, you can perform codecs, automatics, simulator, queue, API, UI and most of the tests. The lack of a hardware track does not block the entire development, but blocks the statement of full compatibility Remote SIM and the standard Remote Control..

For admission, you need: model GoIP, version firmware, model /firmware SIM Bank; legal working test bench; registration tracks, binding, one incoming / outgoing SMS, multi-step USSD and opening web- pages through the staff Remote Control. In the tracks, keys and user messages must be treated as classified data test bench.
