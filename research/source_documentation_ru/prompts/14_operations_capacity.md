# Этап 14: Эксплуатация и распределённые площадки

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 02,03,05,07,12,13.

## Входные документы

Все перечисленные документы находятся в docs/: RUNBOOK_RU.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md; SECURITY_AND_REMOTE_ACCESS_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Подготовь deployment config, backup/restore, migration rollback strategy, health/metrics/log redaction и site VPN reachability checklist. Проведи фиксированный DIST-08 benchmark ~50lines/≤20devices; rates и synthetic dataset записаны. Проверь reconnect всех устройств, WAN degradation и due jobs burst. Не объявляй sizing4vCPU/8GiB измеренным до испытания.

## Критерий завершения

Повторяемый benchmark report, restore exercise и site outage grouping; remote SIM latency limits профильные; отсутствие external network не маскируется успешным health.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
