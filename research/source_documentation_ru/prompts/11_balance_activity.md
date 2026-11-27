# Этап 11: Баланс и плановая активность SIM

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 04,06,08.

## Входные документы

Все перечисленные документы находятся в docs/: SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй operator-scoped USSD/SMS balance profiles, decimal currency, parser confidence, validity и source correlation. Activity policies all/group/SIM: separate SMS/call periods, E.164 destination, timezone/DST/windows, quotas/jitter/backoff/fair temporary binding. Выполни limited dial/progress/hangup/watchdog call controller; broad SIP/RTP не нужен. Roaming policy и network snapshot проверяются перед dispatch.

## Критерий завершения

SIMOV/BAL/ACT scenarios и ROAM-T07..09; late reply не меняет чужой баланс; enabled policy не требует подтверждения каждого запуска; unknown outcome не повторяется.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
