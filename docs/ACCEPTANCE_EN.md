> The basic document of the previous phase. Target architecture and hardware criteria are maintained; actual status of the updated server/portal is indicated in IMPLEMENTATION_STATUS_EN.md, the overall plan is in DEVELOPMENT_PLAN_EN.md..

# Implementation and acceptance

## Step A: general framework

Implement a catalog of devices/profiles, users and roles, ongoing tasks, events and audits. Add secret references, DB migrations and schema version. Initial roles: viewer, operator, administrator; rights SMS, USSD, SIM binding, remote web and config apply. are specified separately

Criteria: Repeating one API- query does not create a second task; another payload with the same Idempotency-Key gets a conflict; after restarting, tasks are not lost; secrets do not fall into logs and user events.

The current core provides part of this backbone: idempotency, dedup, redundancy, and persistence.. No general directory, no users, outbox/workers yet.

## Step B: SMS/USSD

1. UDP endpoint with inventory credential lookup and profiles.
2. Line states and resolution wire ID → physical line.
3. Incoming SMS with commit-before-ACK, webhook outbox and dedup.
4. Outgoing messages with one active session per line in the first version.
5. A separate comparison of DLR and parts of a long message.
6. Interactive USSD and the Balance Reading Rules.

The destination port is taken from the current session/confirmed profile. For keep-alive, the profile determines a successful status: 200 seen in goipcron_x64, 0 found in the old document. The value is not guessed by the name of the device.

Hardware acceptance:

- incoming ASCII and Cyrillic, colons and semicolons in the text;
- Long and composite SMS, emoji with declared support.
- DLR success/failure, missing DLR and matching a short sms_no after restart
- Repeat RECEIVE, loss ACK, failure of the database to ACK;
- WAIT and ERROR, loss of response after dispatch and state unknown;
- Reboot gateway during the task.
- USSD: a minimum two-step menu, network termination, error and timeout;
- SMS with physical SIM and with remote SIM after the tolerance of step C.

## Step C: SIM and Scheduler

1. UDP registration, signature verification and supervised sessions.
2. Reception of states SIM/ lines; read-only dashboard.
3. Desired/observed binding and hand constant binding.
4. Verified data route Remote SIM.
5. TCP open and RC4 profiles; stream buffers and backpressure.
6. Recovery, release of the suspended binding, group schedules.

The presence of the sim.py module covers only codecs and local checks; listener and controller are to be written.

Hardware acceptance:

- startup SIM Bank and GoIP in both orders.
- Correct and incorrect key, unknown ID;
- bind/unbind and a SIM change without restarting the entire platform;
- reset/ATR and several confirmed APDU exchanges;
- stable registration in the mobile network;
- Repeated/lost control packets
- two operations simultaneously on one SIM/ line;
- a brief break, a change of UDP endpoint, a restart of each side;
- division of TCP- frames by each possible byte boundary, gluing several frames;
- Encrypted sessions separately for each supported firmware
- report of the previous session following a new appointment;
- Run a stability test for at least one day on the bench after functional admission.

For rapid development, the read-only can be started to all tracks. The function of modification binding is to be enabled only for the verified profile. The unsupported firmware must clearly show the restriction, rather than silently using the nearest profile.

## Step D: Remote web- Access

1. RADMIN listener with registration timeout, limits and catalog.
2. RC4 states separate destinations; session mixing protection.
3. A limited proxy session users per device.
4. Correct transmission of HTTP and interface resources web-.
5. Backup configuration, read-only diff, then apply/read-back.

Hardware acceptance:

- The device for NAT initiates the connection itself.
- fragmented registration and registration with subsequent bytes;
- Incorrect key/ID does not allow access to someone else's device.
- GET, POST, redirects, CSS/JS/images, authorization of the built-in interface web-;
- parallel web- browser requests and independent device connections
- Expire remote_session and revocation of rights closes the flow.
- The configuration is read before and after application.
- Change of network parameters does not hide the fact of loss of control;
- Reconnecting the device restores the directory, but not the old user session.

The current remote.py and tests cover only cryptographic state and identity parsing. The proxy, web sessions, roles, and configuration connector are not implemented yet.

## Step E: Interface and Operation

Device screen, lines/slots, card SIM, binding history, SMS inbox/outbox, USSD console, remote web, config versions, jobs and action log. Metrics: active sessions, stale devices, oldest job, unknown SMS, binding conflicts, failed webhooks, storage failures.

Check backup and recovery on another instance server. When updating the program, do not resume unknown shipments as queued..

## Phase 2

SIP/RTP, voice routing, call recording, voice billing, Relay/Relay5 and traffic optimization. In phase 1, call-state may be assumed as a fact of channel employment if necessary for a safe shift SIM.. Accepting such an event does not mean turning on the voice subsystem.

## Protocol tests of the current package

32 Tests do not use original services or equipment. Golden vectors synthetic. They check the internal consistency of the code and known formats; the number of tests is not a percentage of compatibility with the hardware.


## PC/SC acceptance - Supplement 0.9

Mandatory PCSC-T01..12 out of PCSC_SIM_SOURCE_REQUIREMENTS_EN.md. Separate discovery, card exchange and gateway Remote SIM verification. Run Windows/Linux, different reader vendors/driver stacks, card removal, exclusive contention, reset/ATR, procedure-byte/APDU bridge, timeout/unknown without replay and explicit rebind SIMbank  ⁇  PC/SC. Verification with GST/GHSFVT/GS and target network is mandatory; successful reading ICCID is not a tolerance. hardware acceptance is not yet completed.


## SoftSIM acceptance 0.10

Mandatory SSIM-T01..12 of SOFTSIM_REQUIREMENTS_EN.md: standards vectors, card/APDU/files/status, AKA MAC/SQN/AUTS, GSM authentication, crash/replay/failover and secret redaction. For GST/GHSFVT/GS check reset→registration→SMS/USSD and transfer between lines with saving durable auth state. Neither crypto vectors nor a completed form provides hardware admission. Check sharing of bank/PCSC/software sources through a total of binding.
