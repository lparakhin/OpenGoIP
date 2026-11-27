# Этап 07: SIM registration/controller и framing

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 03.

## Входные документы

Все перечисленные документы находятся в docs/: NATIVE_SIM_PROTOCOL_SPEC_RU.md; SIM_COMMAND_CONTRACTS_RU.md; IMPLEMENTATION_MASTER_SPEC_RU.md; GoIP_SIM_GitHub_Comparison_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй собственные manager/device registration, DEV_BINDING, auth, ACK/retry, desired/observed reconciliation, namespace и transport state machines. Перенеси только доказанные contracts reference codecs. Encrypted TCP preview/full fresh RC4, source role и MD5 при ID rewrite сохраняются по evidence. Для plain TCP не используй поиск magic внутри opaque card bytes как общий framing; неподтверждённые границы вынеси в явный profile blocker.

## Критерий завершения

Differential vectors, truncation/coalescing/duplicate/reconnect, auth mismatch и fencing; native reset50 и peer-type200/201 не смешиваются.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
