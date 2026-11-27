# Первый промпт для Claude Code

Прочитай CLAUDE.md, AGENTS.md, START_HERE.md и prompts/README_RU.md. Выполни prompts/00_baseline_audit.md: установи фактическое состояние кода и источников, запусти проверку baseline, создай gap matrix и заполни docs/DEVELOPMENT_PROGRESS_RU.md. Работай в существующей кодовой базе, сохраняя invariants; целевой production stack — Python/FastAPI/PostgreSQL и TypeScript/React.

Заверши проверяемые локальные результаты этапа, а не только план. Firmware, original PHP/binaries и GitHub snapshots — read-only research inputs; не включай их в runtime. Не отправляй реальные SMS/calls/AT и не прошивай оборудование. Hardware gaps фиксируй точно, продолжая offline задачи. Не выдавай synthetic tests за hardware validation.

По завершении покажи результаты, оставшиеся вопросы и имя следующего промпта. По запросу «продолжи» переходи к следующему этапу с удовлетворёнными зависимостями; для возобновления сначала читай DEVELOPMENT_PROGRESS_RU.md.
