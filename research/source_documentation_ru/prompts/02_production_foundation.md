# Этап 02: Production foundation и миграции

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 01.

## Входные документы

Все перечисленные документы находятся в docs/: REQUIREMENTS_RU.md; SECURITY_AND_REMOTE_ACCESS_RU.md; API_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй Python3.12+ package/backend FastAPI, PostgreSQL и versioned migrations, typed settings и health/readiness. Перенеси authentication/session/roles и нужные инварианты прототипа. Создай воспроизводимую среду для backend+PostgreSQL, миграций и тестов; зафиксируй версии зависимостей после реальной установки, не выдумывай lockfile. Убери default credentials; secrets только из окружения/secret storage. SQLite legacy import выполняется явно с проверкой.

## Критерий завершения

Clean bootstrap и upgrade tests; существующие API regressions объяснены/сохранены; запуск без hardware и vendor runtime.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
