# Stage 08 result

The SIMbank and card transport stage is complete in the offline lab. The implementation reuses stage 07 route permissions and epochs. The new provider interface and transport profiles use synthetic inputs. [SIMbank lab guide](../SIMBANK_LAB_EN.md)

## Requirements and evidence

| Requirements | Implementation and verification |
|---|---|
| SIM-04/05/07/08/09, OPS-01/02 | The PostgreSQL controller holds one active lease per slot and SIM. It checks the current bank ticket, observed inventory identification, source epoch, binding generation, native route, and card and exchange epochs. Tests cover four competing claimants, removal, changed identification, a separate bank association, expired leases, power loss during a provider call, and stale results. [Controller](../../goipcontrol/simbank.py) · [Integration tests](../../tests_postgres/test_simbank.py) |
| SIM-02/03/06, COMP-P0-02/04 | The native profile preserves byte fragments, source role, and digest through reset, ATR, and exchange. The T=0 fixture assembles a split TPDU and calls a short APDU provider. Tests cover malformed ATRs, header and data splits, status-only replies, Le 256, and unknown outcomes. Evidence includes SMBT32 reset handler `0000b058`, UART writer `0000e2e4`, UART reader `0000e740`, and GS ingress `00012c4c`. [Card transport](../../goipcore/card_transport.py) · [Wire tests](../../tests/test_card_transport.py) · [Matched command evidence](../SIM_COMMAND_CONTRACTS_EN.md) |
| SIM-06/10, COMP-P0-01/08 | The startup matrix records proven bank discovery and gateway-local EF interception. It marks the unverified modem EF sequence, Short/Long gates, PPS, and procedure behavior separately. The offline summarizer retains FIDs, status, timestamps, and trace hash. It omits raw ATR, command and response payloads, and AID bytes. [Capture tool](../../tools/sim_startup_capture.py) · [Evidence matrix and procedures](../SIM_STARTUP_EVIDENCE_EN.md) |
| SIM-09/10, IAM-02/03, OPS-04, API-Q04 | Migration 008 adds slot evidence and card leases without backfilling unproven presence. The 007 upgrade test preserves the slot assignment and the original native session. The diagnostic route uses the same slot scope as inventory and publishes only synthetic observation metadata. [Migration](../../goipcontrol/migrations/008_simbank_lab.sql) · [FastAPI route](../../goipcontrol/app.py) · [OpenAPI](../openapi.json) |

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` | 106 application and codec tests, 60 reference tests, and JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` | 44 PostgreSQL tests passed. The FastAPI DOM tests checked 20 sections, 14 dialogs, and the network projection. |
| `python3 tools/build_openapi.py` | The published contract and runtime agree on 69 paths and 93 operations. |
| `python3 tools/sim_startup_capture.py` with the four-record synthetic example | The CLI returned a SELECT FID, the status, the ATR length, and the trace hash. The export omitted raw payloads. |
| `uv build --out-dir /tmp/opengoip-stage08-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The repository composition and hashes passed. |

## Remaining work

Live bank support, hardware Short/Long and ATR/PPS behavior, and end-to-end registration, SMS, and USSD checks remain open. Plain TCP with opaque card bytes needs a verified framing rule. Live profiles still require evidence for inverse convention, complementary procedure bytes, T=1, extended APDU, and the complete modem startup file sequence. The matrix gives the bench procedures for these gaps. [Startup evidence](../SIM_STARTUP_EVIDENCE_EN.md) · [Compatibility audit](../COMPATIBILITY_AUDIT_EN.md)

Stage 09 adds the Windows and Linux PC/SC provider and agent. It uses the provider contract and ownership rules from this stage. [Stage 09 prompt](../../prompts/09_pcsc.md)
