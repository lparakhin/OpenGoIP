# Stage 06: Network observations and roaming R

Dependencies: 04.

## Inputs

NETWORK_OPERATOR_PORTAL_AUDIT_EN.md; GS_AND_MODEM_AT_REFERENCE_EN.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md.

## Task

Implement profile-specific telemetry parsers and the operator registry with MCC/MNC width, MVNO rules, and confidence. Store home/serving PLMN and CS/PS/EPS observations separately with source/freshness/raw status. Preserve CELLID/LAC/TAC widths, RAT, and signal units. BCCH/LOCI is not observed CELLID. Fresh confirmed roaming displays R; allowed roaming stays green. SIM source country does not determine roaming.

## Completion criteria

ROAM-T01..06/10..11 and parser fixtures. Unknown/stale does not become home. Do not invent map coordinates.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/06_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
