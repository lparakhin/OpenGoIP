# Stage 04: Native SMS and USSD

Dependencies: 03.

## Inputs

SMS_WIRE_PROTOCOL_SPEC_EN.md; SIM_COMMAND_CONTRACTS_EN.md; FIRMWARE_FINDINGS_EN.md; NETWORK_OPERATOR_PORTAL_AUDIT_EN.md.

## Task

Implement independent codecs and async SMS/USSD workers for registration, keepalive, ACK/retry, correlation, incoming/outgoing messages, encoding/segmentation, delivery reports, and USSD lifecycle. Redact raw observations. Do not require extended RECEIVE from GoIP-1. Use an offline harness until a live profile is admitted.

## Completion criteria

Loss, duplicate, reorder, timeout, and encoding fixtures. Submitted differs from delivered. A response from an old epoch cannot change a replacement SIM.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/04_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
