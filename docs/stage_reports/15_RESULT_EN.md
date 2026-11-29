# Stage 15 gateway registration result

The PostgreSQL portal provisions independent SMS and RADMIN credentials for each gateway. Migration 016 preserves inventory and adds encrypted credentials and per-transport registration evidence. The administration API requires a portal administrator, a session, CSRF, and HTTPS for writes. It omits secrets from API output and the audit log. [Deployment procedure](../GATEWAY_REGISTRATION_EN.md)

| Requirement | Evidence |
|---|---|
| SEC-01, SEC-03 to SEC-06, COMP-P0-03 | The optional service binds native ports to the configured device interface. It checks the source address, device ID, and credential. It bounds registration loads and exposes the last accepted registration separately from other network evidence. |
| COMP-P0-05 | UDP tests accept a valid SMS registration, echo its sequence in the success response, and discard an incorrect password. |
| COMP-P0-06 | TCP tests accept a fragmented RADMIN registration with the configured key and reject an incorrect key. They verify that the server sends no registration acknowledgement. |

`GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` checks the migration from schema 15, the credentials API, and native registration. The Chromium test checks both credential forms. The Compose test starts the separate listener and authenticates a device on each native port. The backup and restore test verifies schema 16.

The GoIP-1 setup with firmware GHSFVT-1.1-68-2 and modem G610_V0C.58.0D_T1B identifies the first bench target. The tests use synthetic peers. Physical interoperability, SMS and USSD dispatch, remote web forwarding, and the remaining stage acceptance checks are pending. [Acceptance plan](../../prompts/15_hardware_acceptance.md)

## Remote SIM registration

Migration 017 adds encrypted Remote SIM credentials and registration evidence per gateway line or external SIMbank slot. The GST and SMBT32 discovery confirms the same base ID calculation as GoIP-1. Bank and module are separate roles. The optional service accepts signed A1 keepalive, A3 startup, and A101 registration frames over TCP and UDP with or without RC4. It echoes the accepted frame as in the original Scheduler. A101 supplies registration evidence without a binding. The SIM controller lab continues to exercise card relay with its synthetic profiles. [Native SIM specification](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#goip-1-server-settings-and-line-identity) · [Registration procedure](../REMOTE_SIM_REGISTRATION_EN.md) · [SIM lab](../SIM_CONTROL_LAB_EN.md)

| Requirement | Verification |
|---|---|
| COMP-P0-03, registration | `GOIP_TEST_MODULE=test_remote_sim_registration bash tools/test_postgres.sh --browser` tests schema 16 to 17, distinct roles with overlapping IDs, four gateway lines, 32 bank slots, and separate RADMIN admission for a bank. Local sockets check all four Remote SIM transports, fragmented and combined TCP frames, incorrect passwords and sources, rejection of card data, and revocation. Chromium checks both device forms. |
| COMP-P0-03, deployment | An isolated Compose run verified four SMS credentials and two RADMIN credentials alongside four Remote SIM module IDs and 32 bank slot IDs. `bash tools/test_postgres_restore.sh` restored the database on schema 17. |
| COMP-P0-01 to COMP-P0-04 | Physical registration and live binding, reset, ATR, and APDU relay remain pending. The tests do not establish card framing for native plaintext TCP or acceptance of a particular four-port firmware build. |

Auto-provision startup and refresh scripts confirm that the device can download a configuration file after its first server address is available. The initial address can come from the device settings or DHCP option 166. The registration release uses manual configuration. [Firmware Auto-provision](../REMOTE_SIM_REGISTRATION_EN.md#auto-provision-in-the-reviewed-firmware)
