# Stage 09: PC/SC provider and agent

Dependencies: 08.

## Inputs

PCSC_SIM_SOURCE_REQUIREMENTS_EN.md; GoIP_SIM_GitHub_Comparison_EN.md.

## Task

Implement the independent Windows/Linux PC/SC agent: reader discovery, connect/reset/ATR/transmit/disconnect, secure agent registration, and bridge/provider integration. Preserve real EF data without implicit overlays. Implement reader ownership, card replacement epochs, and cancellation. OS smartcard APIs/drivers are allowed; do not include a third-party GoIP engine.

## Completion criteria

Mock lifecycle, card replacement, concurrency, and recovery tests. Provide Windows/Linux lab procedures. Do not repeat unknown AUTH/UPDATE after reconnect.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/09_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
