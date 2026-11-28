# Stage 14 result

The PostgreSQL deployment, backup and restore exercise, runtime metrics, and site transport incident projection passed local verification. The fixed DIST-08 run met the cached refresh and ingestion visibility targets. The first useful Summary took 3.469 s at p95 against the 3.000 s target. Hardware and production admission remain pending. [Runbook](../RUNBOOK_EN.md) · [Measured results](14_DIST08_EVIDENCE.json)

## Requirements and evidence

| Requirements | Implementation and evidence |
|---|---|
| DIST-04, DIST-05, SEC-01–03 | The Compose deployment starts an internal PostgreSQL service, a transactional migration process, and a non-root FastAPI application. The application port binds to loopback. The database owner has no cluster administration rights. The runbook describes the trusted TLS proxy, worker isolation, and routed site checks. [Compose](../../compose.postgres.yaml) · [TLS proxy example](../../deploy/nginx-postgres.example.conf) · [Runbook](../RUNBOOK_EN.md) |
| API-Q03, DASH-17, SEC-05–06 | The metrics route reports process latencies, database status, job backlog and unknown outcomes, notification delivery states, and transport freshness. It requires an administrator or the explicit scope `ops.metrics.read`. The access log uses route templates and a fixed field list. Tests check credentials and message content are absent from logs. During the Compose database outage, liveness returned HTTP 200 and readiness returned HTTP 503. [Measurements](../../goipcontrol/operations.py) · [Contract](../openapi.json) · [Operations tests](../../tests_postgres/test_operations.py) |
| DIST-04, API-Q04 | The PostgreSQL backup uses a custom archive and a SHA-256 manifest. Restore on the Compose fixture preserved jobs, outbox events, and delivery records. It invalidated restored browser and service credentials and disabled the integration connection. Tests rejected a modified archive and a restore to a populated target. An induced migration 015 failure rolled back its changes and left schema 014 intact. A subsequent retry reached schema 015. [Backup implementation](../../goipcontrol/postgres_backup.py) · [Restore exercise](../../tools/test_postgres_restore.sh) |
| DIST-07, DIST-T03, SEC-04 | The Summary grouped transport expiry at one site into one incident for seven gateways and 16 affected lines. Previous registration evidence became stale. There were zero false registration denials. Site and fleet reconnect restored observations in new epochs. The old callback was rejected. The Summary also requires current bank evidence for native Remote SIM binding status. [NOC projection](../../goipcontrol/dashboard.py) · [Native binding test](../../tests_postgres/test_sim_control.py) |
| DIST-08, DIST-T01, DIST-T02, DIST-T04, DASH-31, DASH-T14 | The fixture uses 20 synthetic gateways at three sites, 50 working line and SIM pairs, 70 SIM records, and five concurrent users. The workload includes 30 days of input history, current native events, a full fleet reconnect, and a real scheduler tick for a due-job burst. [Workload manifest](../../tools/dist08_workload.json) · [Fleet benchmark](../../tools/benchmark_dist08.py) |
| DIST-06, DIST-T05, COMP-P0-04 | The offline WAN test exercises a `tcp_rc4` gateway, a `udp_rc4` bank, and the actual synthetic relay. It records reset and ATR timing, exchange latency, and refusal of a late response after an unknown outcome. The operating procedure requires separate evidence for each actual device and provider profile. [WAN benchmark](../../tools/benchmark_remote_sim.py) · [Admission procedure](../RUNBOOK_EN.md#check-a-site-vpn-and-admit-a-remote-sim-path) |

## Fixed fleet workload

The fixture uses ten one-port and ten four-port gateways at sites in Finland, Germany, and Russia. One administrator and four scoped operators run concurrent independent sessions. The load covers 50 registration samples per historical hour, three SMS jobs per hour, one USSD job per hour, and two inbound SMS events per hour. SQL loads the 30 days of history before the timed run. During the timed run the native ledger accepts four waves of ten SMS packets. The Summary polls every five seconds. The scheduler plans 50 due SMS jobs without submitting them to a gateway.

| Measurement | Samples | p50 | p95 | Target | Result |
|---|---:|---:|---:|---:|---|
| First useful Summary in fresh browser contexts | 10 | 2.834 s | 3.469 s | ≤3.000 s | Above target |
| Refresh in existing browser contexts | 20 | 0.695 s | 0.929 s | ≤1.000 s | Within target |
| Native ingestion to visibility in all five sessions | 4 waves | 5.807 s | 5.875 s | ≤10.000 s | Within target |
| Summary API response during parallel polling | 25 | 0.691 s | 0.938 s | — | Measured |

The first pass measured browser p95 values of 4.356 s for a cold load and 1.644 s for refresh. The Summary now reads line contexts, binding evidence, and network projections in batches. The browser preloads the Summary assets and connects its event stream after the first snapshot. The final timing separates cold browser navigation from the warm refresh phase.

The run used Python 3.12.14, PostgreSQL 17.12, and headless Chromium 156 on x86-64. The environment had a CPU quota of four cores, affinity to five logical CPUs, and a 32 GiB memory limit. PostgreSQL and the operating-system cache were warm after data loading. Fresh browser contexts represent a cold browser cache. The p95 values use the nearest rank in each sample. The task environment shares the CPU budget among the browser, application, and database.

The synthetic schema used 35,700,736 bytes for tables, indexes, and associated storage. The application and harness used 8.501 CPU seconds and reached 124,044 KiB peak RSS. The measured child process peak was 187,180 KiB. The proposed 4 vCPU, 8 GiB, SSD configuration requires a dedicated test with whole-host peak memory and physical storage measurements.

After loading, the database held 36,150 network observations, 1,440 native SMS events, and 2,930 jobs including 50 binding jobs. At the end it held 36,348 observations, 1,480 native SMS events, 2,980 jobs, 3,030 job outbox records, and 3,170 integration events. The site reconnect took 2.322 s. The full fleet reconnect took 6.910 s and restored 20 gateway states to online. The due burst queued 50 jobs in 1.368 s, or 36.56 jobs per second. A repeat tick created zero duplicate runs.

The 30-day history and measured storage apply to the fixed fixture. Production retention for subscriber content, telemetry, logs, and backup files requires a deployment policy. Archive copies belong on encrypted storage with access controls separate from the portal.

## Remote SIM timing and loss

The synthetic path uses four application-level directional delays for each exchange. The test waits for those delays in the controller harness. The reference profile has a 250 ms reset and ATR budget, a 250 ms exchange p95 budget, and a zero lost-response budget. These are synthetic fixture limits.

| Condition | One-way delay | Reset to ATR | Exchange p95 | Unknown outcomes | Fixture result |
|---|---:|---:|---:|---:|---|
| Reference | 6 ± 2 ms | 95.9 ms | 243.3 ms | 0 of 12 | Admitted for this fixture |
| Delayed | 75 ± 25 ms | 340.2 ms | 499.6 ms | 0 of 12 | Degraded by latency |
| Delayed with loss | 75 ± 25 ms | 319.9 ms | 509.3 ms | 3 of 12 | Degraded by latency and loss |

The loss case drops every fourth reply after the synthetic provider executes the request. The controller recorded three unknown outcomes and rejected their late replies. It required a new card reset before more work. The fixture recorded one provider execution per request and zero replays. Physical modem, SIMbank, PC/SC, SoftSIM, and VPN path measurements remain separate admission work.

## Commands and outcomes

| Command | Outcome |
|---|---|
| `bash tools/test_postgres.sh --capacity --output /tmp/dist08.json` | Fixed workload, Chromium timings, visibility, reconnect, and due jobs recorded. |
| `bash tools/test_postgres.sh --wan --output /tmp/remote-sim.json` | Reference, delayed, and lost-response cases recorded. |
| `docker build -f Dockerfile.postgres -t opengoip-control-postgres:local .` and `bash tools/test_postgres_restore.sh` | The image and Compose deployment ran. The cloud build used its proxy CA as a temporary build secret. The backup, restore, redaction boundaries, and outage checks passed. |
| `python3 tools/check_dev.py` with the locked environment on `PATH` | 122 application tests, 60 protocol tests, and the JavaScript syntax check passed. |
| `bash tools/test_postgres.sh --ui` | 83 PostgreSQL tests passed. The FastAPI DOM check passed with 22 sections and 18 dialogs. |
| `GOIP_TEST_MODULE=test_dashboard bash tools/test_postgres.sh --browser` | Six dashboard tests and the Chromium checks passed. The checks covered scoped drilldown, layout save, disconnect and recovery, history, and wallboard rotation. |
| `npm ci --cache /tmp/opengoip-s13-npm-cache`, `npm run check:portal`, and `npm run test:ui` | The locked dependencies, TypeScript, and generated bundle passed. The SQLite DOM check passed with 20 sections and 14 dialogs. |
| `python3 tools/build_openapi.py --check` | Published and runtime OpenAPI match with 133 paths and 170 operations. |
| `uv build --out-dir /tmp/opengoip-s14-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py` and `python3 tools/repository_checks.py --verify-manifest` | Manifest regeneration and repository composition verified. |

## VPS bootstrap with IPv4

The bootstrap script installs the Compose portal on a new Debian or Ubuntu VPS. It configures Nginx and certificate renewal for a public IPv4 address. The operator supplies the address and a full Git commit SHA. [Bootstrap script](../../deploy/bootstrap-ip-vps.sh) · [Deployment procedure](../GITHUB_DEPLOYMENT_EN.md)

`bash -n deploy/bootstrap-ip-vps.sh` passed. The script rejected incorrect arguments. The sparse Git checkout retrieved the application and deployment files at the selected commit. It omitted the research archive. The portal image built from the sparse checkout with the cloud proxy CA mounted as a temporary build secret. The isolated Compose test used the existing portal image. It reached schema 15 and kept the database and initial administrator password on the second run. `nginx -t` passed with a test IP certificate. Public certificate issuance remains a check on the VPS.

The bootstrap creates the temporary checkout next to the destination on the same filesystem. It renames the directory into place after Git completes the checkout and the script writes its marker.

## Remaining acceptance

Investigate the first useful Summary latency on the target host before capacity admission. Repeat the workload against approved device profiles and measure physical site paths and host storage. Confirm the production backup retention and recovery time with the deployment operator. The separate hardware acceptance plan defines safe bench procedures and required evidence. [Hardware acceptance plan](../../prompts/15_hardware_acceptance.md)
