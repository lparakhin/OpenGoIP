# Stage 01: Architecture and contracts

Dependencies: 00.

## Inputs

ARCHITECTURE_EN.md; DATA_MODEL_EN.md; EXTERNAL_API_REQUIREMENTS_EN.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md.

## Task

Write ADRs for the modular backend, independent protocol workers, common services, PostgreSQL jobs/outbox, and React UI. Define a controlled migration from SQLite. Map current endpoints to target APIs. Define typed identity, observation, session epoch, binding, and capability-evidence contracts. A server per country, Kubernetes, and an external broker are not mandatory.

## Completion criteria

ADRs, interface contracts, dependency diagram, and upgrade path. Separate evidence from design decisions.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/01_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
