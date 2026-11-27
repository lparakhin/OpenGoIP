# Stage 05: RADMIN and remote web

Dependencies: 03.

## Inputs

RADMIN_WIRE_PROTOCOL_SPEC_EN.md; SECURITY_AND_REMOTE_ACCESS_EN.md; ORIGINAL_PHP_REVIEW_EN.md.

## Task

Implement the independent RADMIN registration/session/RC4 lifecycle, native commands/responses, and duplex remote-web controller. Do not copy Scheduler key lifecycle or invent OPEN/PING. Isolate portal and device-content origins, cookies, credentials, and sessions. Implement TTL/revoke, object scopes, redirect/header handling, and SSRF boundaries. Use typed jobs rather than arbitrary shell commands.

## Completion criteria

Known vectors, split/coalesced streams, reconnect, revocation, and hostile-content isolation tests.


Read AGENTS.md and docs/DEVELOPMENT_PROGRESS_EN.md. All inputs below are in docs/. Use research/INDEX_EN.md to locate exact functions and offsets. Historical research snapshots are not current English instructions.

Finish the locally executable work, not only a plan. Preserve the existing invariants. Run python3 tools/check_dev.py and relevant target-stack tests. Schema changes need migrations and upgrade tests. Implemented endpoints need runtime OpenAPI and contract checks. Do not add future endpoints only by editing a contract.

Write docs/stage_reports/05_RESULT_EN.md with requirement IDs, changed files, evidence, commands, outcomes, blockers, and next action. Update progress/status and regenerate the repository manifest. Do not claim unverified production or hardware results.
