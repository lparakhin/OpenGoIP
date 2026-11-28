# Stage 15 gateway registration result

The PostgreSQL portal provisions independent SMS and RADMIN credentials for each gateway. Migration 016 preserves inventory and adds encrypted credentials and per-transport registration evidence. The administration API requires a portal administrator, a session, CSRF, and HTTPS for writes. It omits secrets from API output and the audit log. [Deployment procedure](../GATEWAY_REGISTRATION_EN.md)

| Requirement | Evidence |
|---|---|
| SEC-01, SEC-03 to SEC-06, COMP-P0-03 | The optional service binds native ports to the configured device interface. It checks the source address, device ID, and credential. It bounds registration loads and exposes the last accepted registration separately from other network evidence. |
| COMP-P0-05 | UDP tests accept a valid SMS registration, echo its sequence in the success response, and discard an incorrect password. |
| COMP-P0-06 | TCP tests accept a fragmented RADMIN registration with the configured key and reject an incorrect key. They verify that the server sends no registration acknowledgement. |

`GOIP_TEST_MODULE=test_gateway_registration bash tools/test_postgres.sh` checks the migration from schema 15, the credentials API, and native registration. The Chromium test checks both credential forms. The Compose test starts the separate listener and authenticates a device on each native port. The backup and restore test verifies schema 16.

The GoIP-1 setup with firmware GHSFVT-1.1-68-2 and modem G610_V0C.58.0D_T1B identifies the first bench target. The tests use synthetic peers. Physical interoperability, SMS and USSD dispatch, remote web forwarding, and the remaining stage acceptance checks are pending. [Acceptance plan](../../prompts/15_hardware_acceptance.md)

The Remote SIM review traced the GoIP-1 base ID and password to the derived line ID in the device packet. It traced the TCP and UDP port selection and the independent encryption key. The current SIM lab requires a synthetic profile and echoes only the A1 keepalive. The original Scheduler also has an A3 startup branch and a separate A101 branch for operation without a binding. Both original handlers return the accepted device frame. Plain TCP card stream framing and the GHSFVT-1.1-68-2 bench exchange remain open. [Native SIM specification](../NATIVE_SIM_PROTOCOL_SPEC_EN.md#goip-1-server-settings-and-line-identity) · [SIM lab](../SIM_CONTROL_LAB_EN.md)
