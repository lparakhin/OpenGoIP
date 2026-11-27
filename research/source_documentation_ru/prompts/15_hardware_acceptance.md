# Этап 15: Аппаратная совместимость и выпуск

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 04,05,06,07,08,09,10,11,12,13,14.

## Входные документы

Все перечисленные документы находятся в docs/: COMPATIBILITY_AUDIT_RU.md; ACCEPTANCE_RU.md; FIVE_ITEM_COMPLETION_AUDIT_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Подготовь точные lab procedures по четырём firmware baselines, modem revisions, local/bank/PCSC/SoftSIM providers, SMS/USSD/RADMIN/registration/R и activity calls. Без оборудования оформи harness и blocker list. При явно авторизованном стенде снимай traces до/во время/после, закрывай конкретные gaps и обновляй matrix. Firmware не прошивать автоматически.

## Критерий завершения

COMP-P0-01..08 и реальные evidence на каждую заявленную совместимость. Все failed/unknown явно остаются в release notes; production readiness отдельно от synthetic pass.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
