# Этап 08: SIMbank и card transport

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 07.

## Входные документы

Все перечисленные документы находятся в docs/: SIM_COMMAND_CONTRACTS_RU.md; SOFTSIM_CARD_MINIMUM_RU.md; STATIC_RESEARCH_COMPLETION_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй SIMbank inventory, card/provider sessions, reset→ATR и transport byte/TPDU/APDU по конкретным профилям. Раздели local firmware transformations и server relay; не дублируй local EF interception. Учитывай Short/Long и modem-specific gates как доказанные или unresolved. Подготовь capture harness и матрицу доказательств без обещания полноты modem startup EF sequence.

## Критерий завершения

Fault injection reset/removal/power loss; exclusive source leases; no APDU replay unknown; hardware-dependent требования остаются blocked c точным способом проверки.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
