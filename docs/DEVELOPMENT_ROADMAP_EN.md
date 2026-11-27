# Development roadmap

Use prompts/README_EN.md as the canonical stage sequence. Each stage has dependencies, inputs, tasks, and completion criteria.

- **00 Baseline audit**: A reproducible baseline report and gap matrix. No pending capability is reported as working.
- **01 Architecture and contracts**: ADRs, interface contracts, dependency diagram, and upgrade path. Separate evidence from design decisions.
- **02 Production foundation and migrations**: Clean bootstrap and upgrade tests. Preserve or explicitly migrate existing API behavior. No hardware or vendor engine is required.
- **03 Inventory and reliable jobs**: Concurrency and crash-recovery tests. Restart does not repeat non-idempotent operations. Server-side object scopes are enforced.
- **04 Native SMS and USSD**: Loss, duplicate, reorder, timeout, and encoding fixtures. Submitted differs from delivered. A response from an old epoch cannot change a replacement SIM.
- **05 RADMIN and remote web**: Known vectors, split/coalesced streams, reconnect, revocation, and hostile-content isolation tests.
- **06 Network observations and roaming R**: ROAM-T01..06/10..11 and parser fixtures. Unknown/stale does not become home. Do not invent map coordinates.
- **07 SIM controller and framing**: Differential vectors, split/coalesced input, truncation, duplicate, reconnect, authentication, and fencing tests. Keep reset50 separate from peer/type200/201.
- **08 SIMbank and card transport**: Reset/removal/power-loss fault tests, exclusive source leases, and no APDU replay after unknown outcomes. Give precise hardware procedures for each unresolved behavior.
- **09 PC/SC provider and agent**: Mock lifecycle, card replacement, concurrency, and recovery tests. Provide Windows/Linux lab procedures. Do not repeat unknown AUTH/UPDATE after reconnect.
- **10 SoftSIM card engine**: Public-standard crypto vectors, persistence/restart/anti-replay tests, and bridge integration. Actual network registration requires separate hardware admission.
- **11 Balance and periodic activity**: SIMOV/BAL/ACT and ROAM-T07..09. Late responses do not change another SIM balance. Enabled policies need no confirmation for each occurrence. Do not retry unknown outcomes.
- **12 Portal and Summary dashboard**: Dashboard, language, accessibility, permissions, live/stale/disconnect/history, responsive layout, and wallboard acceptance. All actions use shared jobs/services.
- **13 External APIs and messaging**: OpenAPI/contract consistency, revoked tokens, duplicate/replayed messages, permission escalation, and delivery failures. Use fake providers in tests; real messages require configured authorized integrations.
- **14 Operations and distributed capacity**: Reproducible benchmark report, restore exercise, outage grouping, and profile-specific Remote SIM latency admission. Do not mask network failures as healthy.
- **15 Hardware acceptance and release**: Close COMP-P0-01..08 with real evidence for each compatibility claim. Keep failures/unknowns in release notes. Production readiness and synthetic tests are separate decisions.
