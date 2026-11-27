# Этап 04: Native SMS/USSD transport

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 03.

## Входные документы

Все перечисленные документы находятся в docs/: SMS_WIRE_PROTOCOL_SPEC_RU.md; SIM_COMMAND_CONTRACTS_RU.md; FIRMWARE_FINDINGS_RU.md; NETWORK_OPERATOR_PORTAL_AUDIT_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй собственный codec и async native worker SMS/USSD по профильным схемам: registration, keepalive, ACK/retry, correlation, receive/send, segmentation/encoding, DLR и USSD lifecycle. Сохрани raw observation с redaction. Не требуй extended RECEIVE от GoIP-1. Dispatch в offline harness; live access только через admitted lab profile.

## Критерий завершения

Fragment/loss/duplicate/reorder/timeout fixtures; submitted и delivered отдельны; wrong epoch response не меняет новую SIM.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
