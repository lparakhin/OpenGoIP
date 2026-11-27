# Этап 01: Архитектура и границы модулей

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 00.

## Входные документы

Все перечисленные документы находятся в docs/: ARCHITECTURE_RU.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md; DATA_MODEL_RU.md; EXTERNAL_API_REQUIREMENTS_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Зафиксируй ADR для целевого модульного backend, protocol workers, общих services, PostgreSQL jobs/outbox и React UI. Опиши переход со SQLite без потери текущего поведения; сопоставь runtime endpoints и target API. Добавь typed domain contracts для identity, observation, session epoch, binding и capability evidence. Не внедряй обязательный Kubernetes или сервер на страну.

## Критерий завершения

ADRs и interface contracts; dependency diagram и upgrade path; факты и проектные решения раздельны.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
