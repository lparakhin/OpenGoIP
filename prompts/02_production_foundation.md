# Stage 02: Production foundation and migrations

Dependencies: 01.

## Inputs

REQUIREMENTS_EN.md; SECURITY_AND_REMOTE_ACCESS_EN.md; API_EN.md.

## Task

Implement the Python3.12+/FastAPI package, PostgreSQL persistence, versioned migrations, typed settings, and health/readiness. Migrate authentication, sessions, roles, and verified prototype invariants. Provide a reproducible local backend/database/test environment. Install and verify dependencies before creating lockfiles. Use no default credentials. Add an explicit validated legacy SQLite import.

## Completion criteria

Clean bootstrap and upgrade tests. Preserve or explicitly migrate existing API behavior. No hardware or vendor engine is required.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/02_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
