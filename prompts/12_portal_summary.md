# Stage 12: Portal and Summary dashboard

Dependencies: 03,05,06,11.

## Inputs

PORTAL_SPEC_EN.md; SUMMARY_DASHBOARD_REQUIREMENTS_EN.md; SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md; LANGUAGE_REQUIREMENTS_EN.md.

## Task

Implement the TypeScript/React portal through common APIs for all required device/SIM/bank/PCSC/SoftSIM/network/SMS/USSD/config/job/server/user/audit views. Use English throughout. Implement the dark NOC Summary with eight KPIs, charts/map/heatmap/incidents, drilldown, saved layouts, and1080p/4K wallboards. Keep network/balance/activity badges separate and show fresh roaming R. Do not invent voice metrics or healthy states.

## Completion criteria

Dashboard, language, accessibility, permissions, live/stale/disconnect/history, responsive layout, and wallboard acceptance. All actions use shared jobs/services.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/12_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
