# Stage 13: External APIs and messaging

Dependencies: 03,04,05,11.

## Inputs

EXTERNAL_API_REQUIREMENTS_EN.md; MESSAGING_EMAIL_REQUIREMENTS_EN.md; LANGUAGE_REQUIREMENTS_EN.md.

## Task

Implement versioned APIs, tokens/scopes, idempotency, signed webhooks/outbox, retries/dedup, and rate limits. Inbound/outbound email and messenger workflows use common services/jobs. Verify identity, permissions, and replay protections. Never execute commands directly from untrusted text. Use English system messages; preserve permitted raw content and redact secrets/subscriber data.

## Completion criteria

OpenAPI/contract consistency, revoked tokens, duplicate/replayed messages, permission escalation, and delivery failures. Use fake providers in tests; real messages require configured authorized integrations.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/13_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
