# Stage 09 result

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

## Remaining work

Physical Windows and Linux contact readers require bench verification. The lab requires an explicit card association by the administrator after an insertion or reconnect. Physical identity matching, OS driver timing and reset behavior, modem-specific ATR/PPS and procedure handling, and end-to-end registration, SMS, and USSD remain open. The lab bridge admits direct-convention T=0 and short APDUs. Live GoIP dispatch, full portal agent management, and remote network latency acceptance remain pending. [Bench procedures](../PCSC_AGENT_LAB_EN.md) · [PC/SC requirements](../PCSC_SIM_SOURCE_REQUIREMENTS_EN.md)

The next stage adds the SoftSIM card engine. [Stage 10 prompt](../../prompts/10_softsim.md)
