# GoIP Control — English development repository 0.18

An independent platform for SIM/Remote SIM, SMS/USSD, RADMIN, and distributed GoIP/SIMbank management. The initial fleet has 10–20 gatewayss with 1 or 4 ports and approximately 50 active lines. SIM inventory is a separate count. The target stack is Python 3.12+, FastAPI, PostgreSQL, TypeScript, and React.

This is a separate English edition of the 0.17 development repository. The working portal, API messages, editable documentation, and development prompts use English. Original firmware, vendor manuals, source snapshots, and research evidence retain their original language and bytes. Russian SMS/USSD fixtures remain valid payload examples.

## Answer incoming GSM calls

Follow the [inbound voice guide](docs/INBOUND_VOICE_EN.md) to enable the optional SIP listener,
[provision SIP over PPTP](docs/VOICE_PROVISION_EN.md) and set up a menu and recording
on each physical line. Check the [gateway VPN settings](docs/VOICE_FIRMWARE_EN.md) before the first call.

## Connect an external application

See the [HTTPS API guide](docs/EXTERNAL_DEVELOPER_API_EN.md) and [external OpenAPI contract](docs/openapi-external.json).
They cover Bearer access, status, binding, hardware monitoring, SMS, USSD, calls and PC/SC terminal sessions.
The [reference client](goipcore/pcsc_https_client.py) runs on the PC with the reader.
[Auto-provision](docs/DEVICE_AUTO_PROVISION_EN.md#automatic-gateway-settings) can set up Long Command and SMS Server on all physical lines.
Supported gateways can [verify PC/SC on the first binding](docs/EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding).

## Start development

1. Extract the archive and open `goip-control-en` as the project root.
2. Run `python3 tools/repository_checks.py --verify-manifest`.
3. Run `python3 tools/check_dev.py`. On Windows, use `python` if `python3` is not available. Use Node.js24.x, version24.15.0 or later, for the DOM test dependency. Node.js must be in PATH.
4. Read [START_HERE.md](START_HERE.md) and [AGENTS.md](AGENTS.md).
5. For Codex, use [CODEX_FIRST_TURN.md](CODEX_FIRST_TURN.md). For Claude Code, use [CLAUDE_FIRST_TURN.md](CLAUDE_FIRST_TURN.md).
6. Continue with [prompts/README_EN.md](prompts/README_EN.md). Record completed work in [DEVELOPMENT_PROGRESS_EN.md](docs/DEVELOPMENT_PROGRESS_EN.md).

The archive does not include a Git history or remote. To create a local repository, run `git init -b main`, `git add .`, and `git commit -m "Initial English development repository"` with your own Git identity.

## Install on a VPS

Use the [native installation procedure](docs/NATIVE_DEPLOYMENT_EN.md#install-on-a-new-vps) for a new VPS. For an existing VPS with systemd services, follow [Upgrade a native installation](docs/NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation). The installer sets up PostgreSQL, HTTPS, and the host firewall. It detects the VPS IPv4 address and uses it for device setup.

## What is implemented

The FastAPI and PostgreSQL platform has inventory, jobs, a NOC dashboard, and native registration listeners for GoIP gateways and SIMbanks. The native UDP worker receives SMS and executes admitted SMS and USSD requests. See the [implementation status](docs/IMPLEMENTATION_STATUS_EN.md) for hardware evidence and open items.

Run the existing development server:

```bash
python3 server.py --init-admin admin
python3 server.py
```

The first command prompts for a password. Open http://127.0.0.1:8080 . There is no default password.

For FastAPI development, use the [PostgreSQL development guide](docs/POSTGRESQL_DEVELOPMENT_EN.md). It covers migrations, SQLite import, and integration tests.

## Repository contents

- [Firmware architecture](docs/FIRMWARE_ARCHITECTURE_EN.md) covers GoIP-1, GST1610, GS and SMBT32. See the [package inventory](docs/FIRMWARE_INVENTORY.csv) and [ARM MPPE test](docs/GOIP1_MPPE_LAB_EN.md).
- [FW/](FW/README.md) contains the original GoIP-1 packages, laboratory firmware, SHA-256 checksums and virtual bench results.
- `goipcore/`, `portal/`, `server.py`, and `tests/`: the current implementation and tests.
- `docs/`: English requirements, protocol specifications, implementation status, and acceptance criteria.
- `prompts/`: 16 development stages, each with dependencies, inputs, and completion criteria.
- `research/hardware/firmware/`: four original firmware PKG files.
- `research/hardware/manuals/` and `research/modems/documents/`: 22 vendor PDF files.
- `research/firmware_analysis/`, `server_analysis/`, `implementation_spec/`, and `github_comparison/`: expanded research evidence.
- `research/original_software/`, `third_party/`, and `archives/`: original installers, pinned source snapshots, and research archives. Do not execute these inputs or use them as product engines.
- `research/source_documentation_ru/`: immutable source documents for translation traceability. These files are not the English working documentation.

Read [research/INDEX_EN.md](research/INDEX_EN.md), [LANGUAGE_REQUIREMENTS_EN.md](docs/LANGUAGE_REQUIREMENTS_EN.md), and [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

## Verification and integrity

Run `python3 tools/check_dev.py` for application tests, offline protocol tests, and JavaScript syntax. Run `npm ci` and `npm run test:ui` for the20-section DOM integration check. This uses dialog-method shims and does not validate browser layout. These checks do not establish hardware compatibility. Run `python3 tools/repository_manifest.py` after intended changes to update the delivery manifest. `python3 tools/fetch_research_assets.py` verifies retained assets locally; `--download-missing` restores only recorded missing assets with matching SHA-256.

The original firmware/manuals and technical payloads are not translated. Full AT manuals for M25/M26, MC8618, and RSIM extensions remain unavailable. The English edition does not close these research gaps. Broad SIP/RTP/media voice support is a later phase. Controlled scheduled activity calls remain part of the current requirements.
