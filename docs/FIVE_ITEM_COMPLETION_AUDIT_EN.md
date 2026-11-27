# Checking five directions -0.13

Date: 2026-11-11. Full new parsing: STATIC_RESEARCH_COMPLETION_EN.md. Security: SECURITY_AND_REMOTE_ACCESS_EN.md.60 offline tests; fixtures source-derived/synthetic, not captured hardware.

| Direction without equipment | Completed 0.13 | What's left? |
|---|---|---|
|Maintenance mapping|Names 8 cmd45 fields, units time/unit, signed-char extension, rounding, schedule/SIM SMS budgets.25 maintenance request/reply schemas|Two call counter reset/increment conditions and a full UI/DB mapping of all additional operations |
|Reset/ATR transitions|Various GS/g1/GST gates, SIMbank guard, literal callbacks50/500/200/4000ms, queue clearing and detection|Queue-mode branches and designation global mode flag; modem ATR/PPS meaning |
|Firmware matrix|Comparisons of direct injection gates, local EF interceptions, per-call/per-byte rewrites and bank roles|All other modem-specific branches; static comparison not hardware profile |
|AT/SMS reliability|GS AT budget0=one-shot without ACK; DELIVER/USSN/REMAIN budget2=max3 sends;5000ms remote timer; legacy reply collisions|All producer bodies for the additional events and variants of the other firmware |
|Fixtures|JSON catalog.18 new tests source-derived gates/rewrites/retries/rounding/reset timelines, the former 42 retained|Complete modem/queue/ISO decoder, captured reset/startup and hardware recovery |

Corrected previous generalizations: GS tracked byte[5] unproven P3; schedule SMS budget not monthly; GS rewrite is valid on first byte calls; gateway is not always transparent APDU relay. All original claims that fully support all options remain unproven.

HOST-01..03 — source work; MODEM-01/CARD-01 — RSIM document/baseband/trace; HW-01 - Completed implementation tests. Network workers/card engine/typed portal adapters are not added. Their absence should be considered implementation backlog, not automatically gap wire documentation..
