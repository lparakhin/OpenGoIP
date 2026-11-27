# Stage 00: Baseline audit

Dependencies: none.

## Inputs

IMPLEMENTATION_STATUS_EN.md; COMPATIBILITY_AUDIT_EN.md; GoIP_SIM_GitHub_Comparison_EN.md.

## Task

Verify the repository materials and run the baseline suites. Compare protocol evidence, implemented services, and target requirements. Create docs/BASELINE_GAP_MATRIX_EN.md with requirement ID, code path, evidence, test, status, and next action. Classify static evidence, synthetic tests, hardware results, and unknowns separately. Apply the documented corrections for C8/C9, reset50, and TCP framing.

## Completion criteria

A reproducible baseline report and gap matrix. No pending capability is reported as working.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/00_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
