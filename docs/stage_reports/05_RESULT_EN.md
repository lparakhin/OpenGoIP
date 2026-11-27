# Stage 05 result

The local RADMIN and remote web stage is complete. The [offline lab](../RADMIN_LAB_EN.md) uses synthetic registration and HTTP exchanges. The portal and device web remain on separate ASGI apps and distinct origins.

## Requirements and evidence

| Requirements | Implementation and tests |
|---|---|
| REM-01/02, ARCH-05, COMP-P0-06 | [Native stream](../../goipcore/remote.py) validates the registration line, preserves coalesced data, and keeps continuous RC4 state in each direction. The tests cover a known vector, all registration split positions, partial writes, invalid modes, and EOF. |
| REM-03/04, IAM-01/02/04, SEC-01/02/04/06, API-A05/A07 | [Lease control](../../goipcontrol/remote_lease.py) binds the typed job to the owner, current portal session, device, and profile. Tests cover group grants, expiry, logout, and revocation during an exchange. |
| REM-05/06, SEC-02/05/06 | [The broker](../../goipcontrol/remote_web.py) and [HTTP policy](../../goipcontrol/remote_http.py) enforce per-session origins, separate cookies, a fixed upstream, redirect restrictions, and response limits. Fixtures check hostile headers and content policy, cross-session cookie denial, and reconnect during an active exchange. |
| ARCH-04/07, OPS-04, API-Q04 | [Migration 005](../../goipcontrol/migrations/005_remote_lab.sql) adds durable lab leases. The upgrade test preserves a schema 4 remote request. The runtime API defines 58 paths and 81 operations. |

Native evidence includes `radmc_reconnect0001160c`, `radmsrv_conn_callback0804beda`, and `radmcli_accept_callback0804c277`. The [RADMIN specification](../RADMIN_WIRE_PROTOCOL_SPEC_EN.md), [security requirements](../SECURITY_AND_REMOTE_ACCESS_EN.md), and [original service review](../ORIGINAL_PHP_REVIEW_EN.md) describe the source evidence and scope.

## Commands and results

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` | 91 application and codec tests, 60 offline reference tests, and JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` | 27 PostgreSQL tests passed. The FastAPI DOM smoke test checked 20 sections and 14 dialogs. |
| `uv build --out-dir /tmp/opengoip-stage05-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The checkout manifest passes composition and hash checks. |

## Remaining work

The lab verifies HTTP responses and isolation headers in ASGI tests. Browser compatibility for each device interface and hardware acceptance remain pending. The portal exposes the lab only when an explicit synthetic configuration is supplied. Production deployment requires its own protected transport and admission.

Stage 06 covers network observations, operator data, and the roaming indicator.
