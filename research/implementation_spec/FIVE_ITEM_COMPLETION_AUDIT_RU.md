# Проверка пяти направлений —0.13

Дата:2026-11-11. Полный новый разбор: STATIC_RESEARCH_COMPLETION_RU.md. Security: SECURITY_AND_REMOTE_ACCESS_RU.md.60 offline tests; fixtures source-derived/synthetic, не captured hardware.

| Направление без оборудования | Выполнено0.13 | Что остаётся |
|---|---|---|
|Maintenance mapping|Имена8 cmd45 fields, единицы time/unit, signed-char extension, rounding, schedule/SIM SMS budgets,25 maintenance request/reply schemas|Два call counter reset/increment conditions и полный UI/DB mapping всех дополнительных operations |
|Reset/ATR transitions|Различные GS/g1/GST gates, SIMbank guard, literal callbacks50/500/200/4000ms, queue clearing и detection|Queue-mode branches и назначение global mode flag; modem ATR/PPS meaning |
|Firmware matrix|Сопоставлены direct injection gates, local EF interceptions, per-call/per-byte rewrites и bank роль|Все остальные modem-specific ветви; статическое сравнение не hardware profile |
|AT/SMS reliability|GS AT budget0=one-shot без ACK; DELIVER/USSN/REMAIN budget2=max3 sends;5000ms remote timer; legacy reply collisions|Все producer bodies для дополнительных events и варианты других firmware |
|Fixtures|JSON catalog,18 новых tests source-derived gates/rewrites/retries/rounding/reset timelines, прежние42 сохранены|Полный modem/queue/ISO decoder, captured reset/startup и hardware recovery |

Исправлены прежние обобщения: GS tracked byte[5] не доказанный P3; schedule SMS budget не monthly; GS rewrite действует на first byte вызова; gateway не всегда прозрачный APDU relay. Все исходные claims о полной поддержке всех вариантов остаются недоказанными.

HOST-01..03 — source work; MODEM-01/CARD-01 — RSIM document/baseband/trace; HW-01 — испытания законченной реализации. Сетевые workers/card engine/typed portal adapters не добавлены. Их отсутствие следует считать implementation backlog, а не автоматически пробелом wire documentation.
