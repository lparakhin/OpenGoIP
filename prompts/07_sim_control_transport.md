# Stage 07: SIM controller and framing

Dependencies: 03.

## Inputs

NATIVE_SIM_PROTOCOL_SPEC_EN.md; SIM_COMMAND_CONTRACTS_EN.md; IMPLEMENTATION_MASTER_SPEC_EN.md; GoIP_SIM_GitHub_Comparison_EN.md.

## Task

Implement independent manager/device registration, DEV_BINDING, authentication, ACK/retry, binding reconciliation, namespaces, and transport state machines. Use only evidence-backed reference contracts. Preserve source role and digest when relay ID changes. Encrypted TCP preview and complete-frame decryption require fresh RC4 states. Do not use a magic search inside opaque card bytes as universal plain-TCP framing. Record unresolved framing as a profile blocker.

## Completion criteria

Differential vectors, split/coalesced input, truncation, duplicate, reconnect, authentication, and fencing tests. Keep reset50 separate from peer/type200/201.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/07_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
