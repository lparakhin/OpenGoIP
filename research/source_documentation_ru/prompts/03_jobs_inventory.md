# Этап 03: Inventory и надёжные jobs

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 02.

## Входные документы

Все перечисленные документы находятся в docs/: DATA_MODEL_RU.md; REQUIREMENTS_RU.md; SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй devices/sites/lines/SIM sources/profiles, typed jobs/attempts/outbox, idempotency, worker claims/leases, fencing и audit. Отдельно desired/observed binding и registration. Проверяй уникальность активного владельца SIM и линии транзакционно. Unknown outcome не возвращай в очередь без политики и доказательства безопасности повтора.

## Критерий завершения

Concurrency/crash recovery tests; restart не повторяет неидемпотентную операцию; API object scopes применяются сервером.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
