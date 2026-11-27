# Stage 00 result

The local baseline audit is complete. Baseline commit `b412a995785f8ca1f0df722b9464ac3244156814` contains the stdlib/SQLite prototype. The [gap matrix](../BASELINE_GAP_MATRIX_EN.md) links ARCH, IAM, INV, SIM, SMS, USSD, REM, CFG, OPS, UI, API, DIST, ROAM, LANG, and COMP-P0-01 through COMP-P0-08 to code, evidence, checks, and subsequent stages.

## Commands and results

Run these commands from the repository root. The run used Python 3.12.14 and Node.js 24.22.3.

| Command | Result |
|---|---|
| `PYTHONDONTWRITEBYTECODE=1 python3 tools/check_dev.py` | 84 application tests and 60 offline protocol tests passed. JavaScript syntax passed. |
| `PYTHONDONTWRITEBYTECODE=1 npm run test:ui` | The DOM smoke test signed in and checked 20 sections and 14 dialogs. It used an isolated SQLite fixture. |
| `PYTHONDONTWRITEBYTECODE=1 python3 tools/audit_compatibility.py` | Eight outcomes matched the baseline. Current parser rejections include native AT events and negative SMS sequence numbers. |
| `python3 tools/repository_checks.py --verify-manifest` | The incoming archive check stopped at the absent `prompts/README_EN.md`. The check passes against the regenerated checkout manifest after the prompt index and stage 15 prompt are supplied. |
| `python3 tools/fetch_research_assets.py` | 39 of 41 primary asset hashes match. All four firmware packages match. The two Fibocom HTML files listed below differ from their recorded hashes. |

## Archive provenance

The manifest in the baseline commit describes the original delivery archive. Against that manifest, the incoming checkout lacked 51 files and differed in 399 research files. Adding CRLF line endings produces the recorded hash for 397 files. The two other mismatches are `research/web/Fibocom_G600_AT_manual.html` and `research/web/Fibocom_G600_G610_AT_ADD.html`. Their source hashes remain in `research/ASSET_MANIFEST.json`. Obtain the original bytes before using those pages as verified evidence.

Use `git show b412a995:repository_manifest.json` to get the historical manifest. The regenerated manifest records the actual checkout. It does not change historical asset hashes. The audit left all research files unchanged.

## Changes and open items

- Added the [gap matrix](../BASELINE_GAP_MATRIX_EN.md) and this report.
- Restored the [stage index](../../prompts/README_EN.md) and [stage 15 prompt](../../prompts/15_hardware_acceptance.md) in English from the retained source documents. Their wording is new.
- Updated [progress](../DEVELOPMENT_PROGRESS_EN.md) and [implementation status](../IMPLEMENTATION_STATUS_EN.md). Regenerated `repository_manifest.json`.

Stage 00 produced no hardware results. All four firmware families remain pending admission. Stage 01 uses the protocol corrections and the verified prototype invariants from the gap matrix.
