# Этап 06: Сеть регистрации, операторы и R

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 04.

## Входные документы

Все перечисленные документы находятся в docs/: NETWORK_OPERATOR_PORTAL_AUDIT_RU.md; GS_AND_MODEM_AT_REFERENCE_RU.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй profile-specific telemetry parsers и operator registry c MCC/MNC width/MVNO confidence. Домашний и serving PLMN раздельны; CS/PS/EPS observations с raw state/source/freshness. Нормализуй CELLID/LAC/TAC/RAT/signal без потери разрядности; LOCI и BCCH не выдавай за CELLID. Подтверждённый fresh roaming даёт R, allowed roaming остаётся green. Страна банка не влияет на R.

## Критерий завершения

ROAM-T01..06/10..11 и parser fixtures; stale/unknown не становятся home; произвольная точка карты не создаётся при отсутствии координат.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
