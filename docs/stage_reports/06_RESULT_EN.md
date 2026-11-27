# Stage 06 result

The local network observation and roaming stage is complete. See the [network guide](../NETWORK_ROAMING_EN.md) for the portal, collection interface, and API. All collected test data came from fixtures.

## Requirements and evidence

| Requirements | Implementation and checks |
|---|---|
| ROAM-01/02/12, ATREF-004/005, FW-02 | [Profile parsers](../../goipcore/telemetry.py) separate CREG, CGREG, and CEREG. The tests cover numeric COPS, GSM QuecCell QENG, native CELLINFO and BCCH, CSQ limits, and cell widths. Evidence includes EC25/EC21 manual sections 6.2, 10.11, and 10.14, and the GSM QuecCell V1.1 serving-cell format. |
| DIST-09/10, ROAM-T01–03/05 | [Operator and roaming rules](../../goipcore/roaming.py) preserve MNC width, equivalent home PLMNs, MVNO rule priority, and confidence. The tests show national roaming and independent gateway and SIM source countries. |
| ROAM-T04/06/11 | The [ledger](../../goipcontrol/network_store.py) and [worker](../../goipcontrol/sms_lab.py) maintain freshness, source conflicts, and binding and session checks. The tests cover expiry, duplicate and out-of-order reports, SIM replacement, and roaming policy alerts. A blocked policy gates activity in the projection. The collector creates no activity job. |
| ROAM-T10, ROAM-10/11, IAM-02/03 | The [API](../../goipcontrol/network_api.py), Lines panel, CSV, and event feed use the same projection and object scope. DOM checks verify fresh and stale **R**, green registration, and Cell Identity width. Tests verify scope filtering and omission of subscription identifiers from exports and events. |
| OPS-04, API-Q04 | [Migration 006](../../goipcontrol/migrations/006_network_observations.sql) adds observations, the operator registry, evidence, policy revisions, and events. The schema 5 upgrade test preserves an existing SMS session. The runtime API defines 67 paths and 91 operations. |

Inputs include the [network and operator audit](../NETWORK_OPERATOR_PORTAL_AUDIT_EN.md), [modem reference](../GS_AND_MODEM_AT_REFERENCE_EN.md), and [distributed deployment concept](../DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md).

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` | 96 application and codec tests, 60 offline reference tests, and JavaScript syntax passed. |
| `npm ci --no-audit --no-fund`, then `npm run test:ui` | SQLite DOM checks passed. |
| `bash tools/test_postgres.sh --ui` | 33 PostgreSQL tests passed. FastAPI DOM checks cover 20 sections, 14 dialogs, and the network panel and line detail. |
| `uv build --out-dir /tmp/opengoip-stage06-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The checkout manifest passes composition and hash checks. |

## Remaining work

Production still needs admitted telemetry transports, region-specific registry sources, and delivery workers for network notifications. Stage 11 adds scheduled activity and balance behavior. Stage 07 covers the SIM controller and transport.
