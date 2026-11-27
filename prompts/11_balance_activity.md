# Stage 11: Balance and periodic activity

Dependencies: 04,06,08.

## Inputs

SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md.

## Task

Implement operator-scoped USSD/SMS balance profiles with decimal currency, confidence, validity, and source correlation. Implement all/group/SIM activity policies with independent SMS/call periods, E.164 destinations, timezone/DST/windows, quotas, jitter/backoff, and fair temporary bindings. Implement controlled dial/progress/hangup/watchdog calls. Revalidate current network, roaming policy, and epoch immediately before dispatch. Broad SIP/RTP is outside this stage.

## Completion criteria

SIMOV/BAL/ACT and ROAM-T07..09. Late responses do not change another SIM balance. Enabled policies need no confirmation for each occurrence. Do not retry unknown outcomes.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/11_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
