# Stage 15: Hardware acceptance and release

Dependencies: 04, 05, 06, 07, 08, 09, 10, 11, 12, 13, 14.

## Inputs

[Compatibility audit](../docs/COMPATIBILITY_AUDIT_EN.md), [acceptance criteria](../docs/ACCEPTANCE_EN.md), and [five-item audit](../docs/FIVE_ITEM_COMPLETION_AUDIT_EN.md). Use the [research index](../research/INDEX_EN.md) to find function names and offsets.

## Task

Prepare lab procedures for the four firmware baselines and applicable modem revisions. Cover local SIM, SIMbank, PC/SC, SoftSIM, SMS, USSD, RADMIN, cellular registration, roaming, and scheduled activity calls.

Prepare an offline test harness and record the hardware checks that need a lab. When authorized lab equipment is available, collect traces before, during, and after the applicable procedure. Update the compatibility matrix with each result. Firmware updates require explicit authorization.

## Completion criteria

Complete COMP-P0-01 through COMP-P0-08. Each compatibility claim requires hardware evidence. Record failed and unknown results in the release notes. Record production readiness and synthetic test results independently.

Run `python3 tools/check_dev.py` and the applicable target-stack checks. Test schema upgrades for database changes. Update OpenAPI and run contract checks for implemented API changes. Update the repository manifest and write `docs/stage_reports/15_RESULT_EN.md`.
