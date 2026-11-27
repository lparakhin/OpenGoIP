# Supplement 0.15: SIM Summary and keepalive

Read docs/SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md and updated SUMMARY_DASHBOARD_REQUIREMENTS_EN.md. per-SIM network/balance/activity badges, USSD/SMS balances and SMS/call policies for all/group/individual SIMs, including temporary line allocation. A limited activity-call controller is included in these requirements; a full SIP/RTP telephony remains a phase 2. Live balance/activity implementation not added.

# New in kit 0.14

Regulatory requirements Summary/NOC dashboard: docs/SUMMARY_DASHBOARD_REQUIREMENTS_EN.md. Large KPI, charts, matrix/map/topology, incidents, live/history and wallboard1080p/4K at reference photos. The Supplement describes a future implementation; the current prototype did not receive live metrics/aggregation API.. Protocol research0.13 saved.

# Addendum 0.13: source research and safety

Read docs/STATIC_RESEARCH_COMPLETION_EN.md and docs/SECURITY_AND_REMOTE_ACCESS_EN.md. Priority for corrections 0.13: GS tracked byte[5], direct ATR gates to firmware, local EF interception, limit fields and AT one-shot.60 offline tests; production native workers and hardware admission not added. Full specification: research/GoIP_Implementation_Spec_v0_13.zip at the root of the kit.

# GoIP Control - A single development kit 0.6

An independent server and web portal for GoIP, SIMbank, SIM/Remote SIM, SMS/USSD, and remote web access. Voice SIP/RTP and Relay are the next phase.

This archive has a working development server, not just a screen description. It saves catalog, users, settings and tasks to SQLite.. Hardware adapters are not yet connected: requests to the equipment remain waiting_adapter and are not issued for completed.

## Launch

Python 3.11+, standard library; Linux requires a system database of time zones. From the root:

```bash
python3 server.py --init-admin admin
python3 server.py
```

The first call interactively requests a new password. Then open http://127.0.0.1:8080. there is no default password. Test databases and users QA are not included in the archive.

## What's working?

- 20 sections portal: review, GoIP, SIM Bank, lines, slots, SIM, binding, groups, SMS, USSD, remote access, configurations, schedules, contacts, templates, tasks, integrations, server, users and audit.
- Creation forms, search, pages, cards, enable/disable for supported entities and mass device jobs.
- Input/output, admin/operator/viewer roles, server sessions, CSRF/Origin checks.
- The constants idempotent jobs, active binding conflict, generation and separate observed state.
- Division SMS status and delivery_state; viewer does not receive body.
- Masked import KEY=value to view; it is not raw backup.
- Save schedules off and webhooks; their performers are not yet connected.
- Settings server, JSON export and separate CLI backup SQLite.
- Proprietary protocol core SIM, SMS/USSD and RADMIN/RC4 with tests.

## Full information for development

Start with START_HERE.md.. At docs are:

- Discussion of original PHP- panels and inventory of 60 handlers/menu
- function transfer map, requirements and criteria;
- Specification of all screens portal
- current and target data model;
- OpenAPI 3.1: 47 paths, 61 operation;
- Protocols Scheduler, SMS/USSD and Remote Control with the origin of the conclusions.
- the exact matrix of realized and remaining;
- development plan and hardware acceptance;
- Launch, backup/restore, Docker/Compose, systemd and Nginx examples.

AGENTS.md and CLAUDE.md provide general rules. CODEX_FIRST_TURN.md and CLAUDE_FIRST_TURN.md allow development to continue from the current state.

## Checks

```bash
python3 -m unittest discover -s tests -v
node --check portal/app.js
python3 tools/build_openapi.py
```

Python- tests include protocol vectors, idempotence, conflicts, rollback, roles, CSRF/Origin, HTTP login/logout, masking and persistence. JavaScript does not require Node to work in the browser; Node is only needed for this syntax test.

## Limits of readiness

Actual status: docs/IMPLEMENTATION_STATUS_EN.md. This is a development server and a coordinated design for the next implementation. It is not a completed hardware-compatible replacement for all three original servers. Not implemented working SIM/SMS/RADMIN listeners/workers, live Remote SIM reset/ATR/APDU, DLR/multipart ingestion, remote proxy and config apply. Their contracts, sequences and criteria are compiled in documentation.

The default server listens to loopback. For operation, you need approved HTTP runtime/TLS, scopes, migration runner, secret storage, workers and the admission of profiles to test bench.. No real gateways were changed when this package was created.

The original binary and decompilation are not used by the product. Research materials are included separately in research/ of the total ZIP; they are not required to run portal.

## Network, operators and USSD - revision 0.3

Detailed reconciling of the original SMS/SIM/RADMIN, network fields, operator definition algorithms, USSD and screen design: `docs/NETWORK_OPERATOR_PORTAL_AUDIT_EN.md`. New standalone modules: `goipcore/network.py`, `goipcore/operators.py`; three initial USSD- profiles: `catalogs/ussd_seed.json`. Together, they pass 81 tests. The new network tables endpoints/ and the hardware collector are not yet implemented; the current API has not changed.


## Requirements 0.4: Own platform and integration

Audit 0.4 of 2026-11-11 updates the documentation; application code is saved from 0.3. Target backend/worker stack - Python 3.12+ with FastAPI/ASGI and PostgreSQL; frontend - TypeScript/React. PHP and the original GoIP server binaries are not used by the product. The current standard library servers, JavaScript UI and SQLite, remain the prototype until the migration described above.

Mandatory requirements: docs/REQUIREMENTS_EN.md, docs/EXTERNAL_API_REQUIREMENTS_EN.md and docs/MESSAGING_EMAIL_REQUIREMENTS_EN.md. They define full support for the current fleet on the hardware matrix, external REST API and webhooks, P0 Telegram/email, forwarding SMS, responses through SMS and management on the general services/policies/jobs.. The new API, connectors and production migration were not implemented in this audit. The voice remains the next phase.

## firmware 0.5

Results of analysis GST1610-1.01-70-18 and SMBT32-1.01-4-10 - docs/FIRMWARE_FINDINGS_EN.md. Packages, extraction, 11 decompilations and offline reader to research/GoIP_Firmware_Research_v0_6.zip total sets. AT-over-SMS UDP, additional fields SMS and modular differences CELLINFO/BCCH. This is static proof; live adapters not included, code remains from 0.3, basic requirements - 0.4 with addition FW-01..10.

## GoIP-1 and comparison of families, revision 0.6

See docs/GOIP1_COMPARISON_EN.md: GHSFVT-1.1-68-9, JFFS2/rootfs, general native SMS/AT/Remote SIM/RADMIN and differences RECEIVE, SMPP roles, modem/web profiles. The research now contains3packages,17selected programs, and5137 C exports (GoIP-1:6/1947). These are static facts, not hardware acceptance..
