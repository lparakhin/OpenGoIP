# Stage 14: Operations and distributed capacity

Dependencies: 02,03,05,07,12,13.

## Inputs

RUNBOOK_EN.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md; SECURITY_AND_REMOTE_ACCESS_EN.md.

## Task

Prepare deployment, backup/restore, migration recovery, health/metrics, log redaction, and site-VPN reachability procedures. Run a fixed DIST-08 workload for up to20 devices and approximately50 lines. Record event/job rates, retention, resources, warm/cold cache, and p95. Exercise fleet reconnect, WAN degradation, and due-job bursts. The4vCPU/8GiB suggestion is not measured capacity.

## Completion criteria

Reproducible benchmark report, restore exercise, outage grouping, and profile-specific Remote SIM latency admission. Do not mask network failures as healthy.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/14_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
