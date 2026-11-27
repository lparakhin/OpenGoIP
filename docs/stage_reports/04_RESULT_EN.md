# Stage 04 result

The local native SMS and USSD stage is complete. The [offline lab](../SMS_USSD_LAB_EN.md) uses asynchronous datagram exchanges, the PostgreSQL job queue, and a synthetic gateway.

## Requirements and evidence

| Requirements | Implementation and tests |
|---|---|
| SMS-01/06, FW-02, G1-01–08 | [Datagram codecs](../../goipcore/sms_wire.py) accept signed sequences, preserve text tails, and support basic and extended `RECEIVE`. The basic form follows GoIP-1 `ata` `00039aa4`. The extended form follows GST `ata` `0004916c`. Tests check wire byte lengths, encoding failures, GSM-7 extension characters, and Unicode part boundaries. |
| SMS-01, OPS-01, IAM-03/04 | [The ledger](../../goipcontrol/sms_lab.py) verifies registration, commits observations and outbox events before ACK, and records duplicates and sequence collisions. The fixture forces rollback and retransmits after restart. Authentication fields stay out of stored observations. |
| SMS-02–08, API-T05, SIM-04, ACT-16 | The ledger allocates persistent native IDs and checks the current lease, epoch, and binding. Tests cover duplicate and reordered replies, loss after `SEND`, recovery, SIM replacement, and credential rotation. A submitted part becomes delivered only on an unambiguous report and explicit mapping. |
| USSD-01–04, BAL-03 | [The async worker](../../goipcontrol/sms_worker.py) runs correlated USSD exchanges with a synthetic menu profile. Tests check a new ID per step, a late previous response, exit confirmation, and timeout without replay. Balance parsing remains a later stage. |
| ARCH-04/09, OPS-04 | [Migration 004](../../goipcontrol/migrations/004_sms_ussd_lab.sql) adds the lab ledger and separates the native worker from the generic simulation queue. The upgrade test starts at schema version 3 with a queued job. The runtime API retains 56 paths and 78 operations. |

Source evidence is in the [SMS wire specification](../SMS_WIRE_PROTOCOL_SPEC_EN.md), [SIM command contracts](../SIM_COMMAND_CONTRACTS_EN.md), [firmware findings](../FIRMWARE_FINDINGS_EN.md), and [network audit](../NETWORK_OPERATOR_PORTAL_AUDIT_EN.md). All executed protocol exchanges used test fixtures.

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` | 88 application and codec tests, 60 offline reference tests, and JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` | 22 PostgreSQL tests passed. The FastAPI DOM smoke test checked 20 sections and 14 dialogs. |
| `uv build --out-dir /tmp/opengoip-stage04-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The checkout manifest passes composition and hash checks. |

## Remaining work

Live UDP dispatch and device admission remain pending. Exact modem DLR mappings, handset concatenation, and interactive USSD behavior require hardware captures. Stage 05 addresses RADMIN and isolated remote web access.
