# Stage 09 result

## First binding with an HTTPS terminal

PCSC-19 to PCSC-21, PCSC-24, PCSC-28 to PCSC-30.

[Schema 130](../../goipcontrol/migrations/130_pcsc_first_bind.sql) separates the first binding
from an accepted group profile. The [T=0 bridge](../../goipcore/pcsc_bridge.py) checks the ATR.
The [relay](../../goipcontrol/native_sim_relay.py) records a reset and the first successful read.
The [PC/SC adapter](../../goipcontrol/native_pcsc.py) checks the current reader lease before confirmation.
Discovery and card exchange alone cannot verify the gateway path.
The [Stage 13 report](13_RESULT_EN.md#automatic-pcsc-verification) lists the API checks and results.
The tests use simulated readers and gateways. Physical latency and network registration remain untested.
The certificate agent still uses the separate [mTLS procedure](../PCSC_AGENT_LAB_EN.md).

The PC/SC agent and provider are complete for the offline stage. The loopback lab uses the same framed TLS connection, reader lease, and card provider contract as the agent. It substitutes a mock Resource Manager driver for the physical reader. [PC/SC lab guide](../PCSC_AGENT_LAB_EN.md)

## Requirements and evidence

| Requirements | Implementation and verification |
|---|---|
| PCSC-02/03/09/12–15, PCSC-T01–04 | The system adapter calls WinSCard or pcsc-lite for inventory, presence, exclusive open, status, reconnect, APDU, disconnect, and status cancellation. The mock tests distinguish warm and cold dispositions, preserve ATR and active protocol, reject external ownership, and allow an independent reader to make progress. An unavailable reader requires approval before reuse. [System adapter](../../goipcore/pcsc.py) · [Agent ownership](../../goipcore/pcsc_session.py) |
| PCSC-04/20/23/24/29, PCSC-T08/10 | An outbound TLS 1.3 connection requires mutual authentication, the protocol ALPN, and an enrolled client fingerprint. Version 1 frames carry bounded lengths, request IDs, relative budgets, and operation fences. Loopback tests reject a different certificate from the trusted CA and check revocation. Frame vectors cover split, joined, invalid, and truncated input. [Agent](../../goipcore/pcsc_agent.py) · [Wire format](../../goipcore/pcsc_wire.py) · [Broker](../../goipcontrol/pcsc_service.py) |
| PCSC-01/05/16–22/28, PCSC-T02/03/07/08/10/12 | A PC/SC source uses the existing SIM, line, binding, and job inventory. Migration 009 adds enrolled agents, reader observations, and exclusive source and SIM leases. Tests preserve the older modes and slots and verify reader replacement with the same ATR, current identification, lease expiry, and generation change. TLS loss after command acceptance requires a new connection, identification, lease, and reset. [Migration](../../goipcontrol/migrations/009_pcsc_agent.sql) · [Store](../../goipcontrol/pcsc_store.py) · [Integration tests](../../tests_postgres/test_pcsc_integration.py) |
| PCSC-06–11/21/29, PCSC-T05/08/11 | GoIPSimBridge uses the explicit direct-convention T=0 fixture profile. It assembles TPDU fragments and transmits the original short APDU. It clears old TPDU state at reset. `61xx`, `9Fxx`, and `6Cxx` retain their meaning and bytes. The tests verify the response procedure byte and block replay after unknown AUTH or UPDATE outcomes. [Bridge](../../goipcore/pcsc_bridge.py) · [Gateway comparison](../GoIP_SIM_GitHub_Comparison_EN.md) |
| PCSC-26–29, IAM-02/03, OPS-04 | Read-only agent and reader routes expose scoped metadata. They omit credentials, fence tokens, OS reader names, SIM identities, and APDU data. The tests verify group access and runtime OpenAPI parity. [API implementation](../../goipcontrol/app.py) · [OpenAPI](../openapi.json) |

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` | 113 application and codec tests, 60 offline reference tests, and JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` | 48 PostgreSQL tests and FastAPI portal DOM checks passed. |
| `python3 tools/build_openapi.py` | The published contract and runtime agree on 71 paths and 95 operations. |
| `python3 -m goipcore.pcsc_agent discover` and direct `SystemPcsc.names()` | The Linux library loaded. The Resource Manager returned `service_offline` in this environment. The agent help lists the discovery, probe, and outbound service commands. |
| `uv build --out-dir /tmp/opengoip-stage09-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The repository composition and hashes passed. |

## Strict certificate verification

The mutual TLS fixture uses a CA with critical certificate signing key usage and explicit key identifiers. The loopback tests enable strict X.509 verification on Python 3.12 and later. The agent guide gives the certificate profile and commands to check both TLS purposes before enrollment. [Integration fixture](../../tests_postgres/test_pcsc_integration.py) · [Agent guide](../PCSC_AGENT_LAB_EN.md#enroll-and-connect-the-agent)

`GOIP_TEST_MODULE=test_pcsc_integration bash tools/test_postgres.sh` passed four tests on Python 3.13. The `openssl verify -x509_strict` checks accepted both leaf certificates from the fixture.

## Concurrent PC/SC traffic over TLS

PCSC-04, PCSC-20, PCSC-T08, PCSC-T10. The broker reads results while it sends inventory requests. The agent reads requests while worker threads send results. The old write locks kept outgoing frames together, but a read and a write could enter the same OpenSSL session at the same time. A loopback stress check with a simulated reader reproduced connection loss during inventory requests.

The [TLS stream](../../goipcore/pcsc_wire.py) serializes individual nonblocking TLS operations. It releases the lock before it waits for socket readiness. The [agent](../../goipcore/pcsc_agent.py) and [broker](../../goipcontrol/pcsc_service.py) keep their frame ordering, TLS 1.3, client certificate checks and existing deadlines. A short write continues with the remaining bytes. The transport does not issue another card command after an unknown result.

| Local loopback check | Failed sessions before | Failed sessions after |
|---|---:|---:|
| 80 connections, 6 workers with 160 inventory requests each | 15 | 0 |
| 60 connections, 1 worker with 200 inventory requests | 3 | 0 |

These are local observations with a simulated reader. They do not measure failure rates on equipment. The [integration test](../../tests_postgres/test_pcsc_integration.py) sends concurrent inventory requests over one authenticated connection and verifies the reader epoch. [Stream tests](../../tests/test_pcsc_agent.py) cover a waiting reader, short writes, timeouts and shutdown.

- `GOIP_TEST_MODULE=test_pcsc_integration bash tools/test_postgres.sh` passed five tests on Python 3.12 and 3.13.
- `python3 tools/check_dev.py` passed 197 application tests and 60 protocol tests. `python3 tools/build_openapi.py --check` passed.
- GitHub Actions uses [unittest annotations](../../tools/postgres_tests.py) to identify the failing test, exception type and source location. The [annotation test](../../tests/test_postgres_runner.py) checks that the result still fails and that the annotation omits fixture values and exception text.

## Remaining work

Physical Windows and Linux contact readers require bench verification. The lab requires an explicit card association by the administrator after an insertion or reconnect. Physical identity matching, OS driver timing and reset behavior, modem-specific ATR/PPS and procedure handling, and end-to-end registration, SMS, and USSD remain open. The lab bridge admits direct-convention T=0 and short APDUs. Live GoIP dispatch, full portal agent management, and remote network latency acceptance remain pending. [Bench procedures](../PCSC_AGENT_LAB_EN.md) · [PC/SC requirements](../PCSC_SIM_SOURCE_REQUIREMENTS_EN.md)

The next stage adds the SoftSIM card engine. [Stage 10 prompt](../../prompts/10_softsim.md)
