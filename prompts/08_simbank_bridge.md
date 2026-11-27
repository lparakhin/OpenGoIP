# Stage 08: SIMbank and card transport

Dependencies: 07.

## Inputs

SIM_COMMAND_CONTRACTS_EN.md; SOFTSIM_CARD_MINIMUM_EN.md; STATIC_RESEARCH_COMPLETION_EN.md.

## Task

Implement SIMbank inventory and provider/card sessions. Implement reset→ATR and byte/TPDU/APDU transport under explicit device profiles. Do not duplicate local firmware transforms or EF interception in the server relay. Track Short/Long variants and modem-specific gates as verified or unresolved. Prepare capture tools and an evidence matrix for startup file access.

## Completion criteria

Reset/removal/power-loss fault tests, exclusive source leases, and no APDU replay after unknown outcomes. Give precise hardware procedures for each unresolved behavior.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/08_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
