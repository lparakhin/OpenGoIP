# Этап 10: SoftSIM card engine

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 08.

## Входные документы

Все перечисленные документы находятся в docs/: SOFTSIM_REQUIREMENTS_RU.md; SOFTSIM_CARD_MINIMUM_RU.md; NATIVE_SIM_PROTOCOL_SPEC_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй software_sim provider: SIM/USIM filesystem/select/read/update/status, ATR/profile capabilities, GSM/AKA по выбранному профилю, durable mutable EF и SQN. IMSI/Ki/OPc — защищённые данные, Ki/OPc write-only в API/UI; никаких живых секретов в fixtures. Минимальный профиль объявляй по конкретным baseband evidence; одного IMSI/Ki/OPc и одного crypto vector недостаточно.

## Критерий завершения

Public standards crypto vectors, persistence/restart/anti-replay tests и bridge integration; hardware registration допускается только после отдельной приёмки.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
