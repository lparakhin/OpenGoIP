# Stage 10: SoftSIM card engine

Dependencies: 08.

## Inputs

SOFTSIM_REQUIREMENTS_EN.md; SOFTSIM_CARD_MINIMUM_EN.md; NATIVE_SIM_PROTOCOL_SPEC_EN.md.

## Task

Implement software_sim with SIM/USIM filesystem/select/read/update/status, ATR/profile behavior, selected GSM/AKA profiles, durable mutable EF, and SQN. Protect IMSI/Ki/OPc; Ki/OPc are write-only in UI/API. Use no live secrets in fixtures. Define the minimum card profile from baseband evidence. An IMSI/Ki/OPc form or one authentication vector is not a complete card engine.

## Completion criteria

Public-standard crypto vectors, persistence/restart/anti-replay tests, and bridge integration. Actual network registration requires separate hardware admission.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/10_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
