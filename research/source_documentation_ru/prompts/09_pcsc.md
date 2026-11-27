# Этап 09: PC/SC provider и агент

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 08.

## Входные документы

Все перечисленные документы находятся в docs/: PCSC_SIM_SOURCE_REQUIREMENTS_RU.md; GoIP_SIM_GitHub_Comparison_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй свой Windows/Linux PCSC agent, reader discovery, connect/reset/ATR/transmit/disconnect, secure agent registration и provider/bridge integration. Не изменяй реальные EF через implicit overlays. Reader lock, card replacement epoch и cancellation обязательны. Native smartcard API/драйверы допускаются; сторонний GoIP engine не включай.

## Критерий завершения

Mock PCSC lifecycle/replacement/concurrency tests и отдельная инструкция Windows/Linux lab; reconnect не повторяет неизвестную AUTH/UPDATE.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
