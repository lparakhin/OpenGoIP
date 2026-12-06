# Stage 07 result

The SIM controller and transport are complete for the offline stage. The checks use synthetic manager, module, SIM bank, and card inputs. [SIM controller lab](../SIM_CONTROL_LAB_EN.md)

## Requirements and evidence

| Requirements | Implementation and verification |
|---|---|
| SIM-01, SIM-08, COMP-P0-02 | The controller registers the configured manager channel and authenticates native endpoint registrations in separate namespaces. Tests cover startup, keepalive, unknown channels, wrong keys and roles, and replacement peers. Manager evidence includes `manager_send_msg` at `08050573`, `manager_keep_alive` at `08050658`, `manager_startup` at `08050689`, and `handle_bottom_msg` at `0804d2bb`. Device authentication evidence includes `handle_net_msg` at `08057e9e` and `md5cmp` at `0805f714`. [Controller](../../goipcontrol/sim_lab.py) · [Protocol evidence](../PROTOCOL_EVIDENCE_EN.md) |
| SIM-02/03, COMP-P0-02 | UDP and encrypted TCP vectors match the independent v0.13 reference. Tests cover every split of a coalesced stream, single-byte feeds, an embedded magic value in opaque data, truncation, invalid length, and wrong keys. [Codec](../../goipcore/sim_transport.py) · [Reference](../../tools/protocol_reference_v0_13/sim_wire_reference.py) · [Wire tests](../../tests/test_sim_transport.py) |
| SIM-04/05/07/08, OPS-01/02, COMP-P0-04 | The lab distinguishes the `DEV_BINDING` receipt, the opcode 10 route report, and card readiness. It echoes a valid route report after commit. Tests cover duplicate replies, stale attempts and generations, synthetic release, reconnect, and manager restart. The relevant handlers are `handle_manager_msg` at `0804edd3`, `fixed_binding` at `08051eef`, `send_binding_info` at `080506a4`, and `handle_bottom_msg` at `0804d2bb`. [Controller tests](../../tests_postgres/test_sim_control.py) · [Native SIM protocol](../NATIVE_SIM_PROTOCOL_SPEC_EN.md) |
| SIM-06, COMP-P0-02/04 | The relay preserves source role, sequence, digest, and payload. Signed reset50 advances the card epoch. Peer/type A200/A201 leaves the card epoch unchanged. The fixture classifies ATR and exchange completion. Tests cover stale card callbacks, opaque fragment duplicates, and unknown outcomes. They also cover A100 response matching and a bounded 20 ms burst of identical encoded packets. Evidence includes GS `cli_type_check` at `00012234`, SMBT32 `0000ac74` and `0000b058`, and Scheduler `rsmsg_create` at `08057536` and `resend_msg` at `080573c8`. [Command contracts](../SIM_COMMAND_CONTRACTS_EN.md) · [Firmware comparison](../GoIP_SIM_GitHub_Comparison_EN.md) |
| SIM-09/10, IAM-02/03, OPS-04, API-Q04 | Migration 007 adds durable lab sessions, binding attempts, and duplicate sequence records. The schema 6 upgrade preserves existing job modes. The scoped diagnostic route exposes lab phase and epochs. The tests verify group access and runtime OpenAPI parity. [Migration](../../goipcontrol/migrations/007_sim_control_lab.sql) · [Job queue](../../goipcontrol/jobs.py) · [FastAPI routes](../../goipcontrol/app.py) · [OpenAPI](../openapi.json) |

The stage also updates [development progress](../DEVELOPMENT_PROGRESS_EN.md), [implementation status](../IMPLEMENTATION_STATUS_EN.md), the [API guide](../API_EN.md), and the [repository manifest](../../repository_manifest.json).

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` | 101 application and codec tests, 60 offline reference tests, and JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` | 39 PostgreSQL tests and the FastAPI portal DOM checks passed. |
| `python3 tools/build_openapi.py` | Published and runtime schemas agree on 68 paths and 92 operations. |
| `uv build --out-dir /tmp/opengoip-stage07-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The repository composition and hashes passed. |

## Line status after a synthetic exchange

The SIM controller test checks that a successful synthetic exchange can coexist with an unconfirmed binding. The GoIP line reports `awaiting_sim_report` and has no current report time until the gateway reports a matching SIM. [Controller test](../../tests_postgres/test_sim_control.py) · [Line status contract](../openapi.json)

`GOIP_TEST_MODULE=test_sim_control bash tools/test_postgres.sh` passed seven tests on Python 3.12.

## Remaining work

Plain TCP with opaque card bytes requires a profile with verified frame boundaries. The synthetic time limits and frame sizes are lab settings. The code requires a trusted local fixture association for manager traffic. The legacy MD5 field excludes the body, and the local epochs are absent from the wire packets.

COMP-P0-03 and full COMP-P0-04 remain pending. Stage 08 adds the SIM bank bridge and card transport. Production admission still requires profile-specific ATR and exchange handling, a live device transport, independent restart tests with hardware, and end-to-end GSM registration, SMS, and USSD evidence. [Stage 08 prompt](../../prompts/08_simbank_bridge.md) · [Compatibility audit](../COMPATIBILITY_AUDIT_EN.md)
