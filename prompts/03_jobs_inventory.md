# Stage 03: Inventory and reliable jobs

Dependencies: 02.

## Inputs

DATA_MODEL_EN.md; REQUIREMENTS_EN.md; SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md.

## Task

Implement sites, devices, lines, SIM sources, profiles, jobs, attempts, outbox, idempotency, worker claims, leases, fencing, and audit. Keep desired/observed binding separate from registration. Enforce exclusive SIM/line ownership transactionally. Do not queue an unknown-outcome operation again without an explicit safe-retry policy.

## Completion criteria

Concurrency and crash-recovery tests. Restart does not repeat non-idempotent operations. Server-side object scopes are enforced.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/03_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
