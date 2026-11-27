# Изменения требований 0.4 — 2026-11-11

- ARCH-01..10: независимая реализация, отсутствие PHP и vendor runtime; целевой стек Python/FastAPI/PostgreSQL и TypeScript/React.
- COMP-01..12: полная поддержка текущего baseline парка и проверяемая матрица совместимости.
- FUNC-01..07, NET-01..08: функциональные сценарии, единый UI/API, операторы/USSD/сеть.
- EXTERNAL_API_REQUIREMENTS_RU.md: внешние service accounts/scopes, ресурсы, асинхронные jobs, идемпотентность, события, webhooks, replay, quotas и acceptance.
- MESSAGING_EMAIL_REQUIREMENTS_RU.md: SMS forwarding/reply, alerts/commands, P0 Telegram/email, identity pairing, content policies, delivery lifecycle, loops и acceptance.
- Обновлены README, START_HERE, AGENTS/CLAUDE/Codex instructions, architecture, план, API guidance и implementation status.

Протокольный и прикладной код 0.3 не изменялся. Новые требования не объявлены реализованными endpoints/каналами. Полный hardware acceptance и production migration остаются обязательными.
