# GoIP: комплект спецификации0.13

Начать с STATIC_RESEARCH_COMPLETION_RU.md: подробный разбор пяти направлений, исправления0.12, firmware matrix, exact state/field tables и оставшиеся evidence tasks.

Основные документы: NATIVE_SIM_PROTOCOL_SPEC_RU.md; SIM_COMMAND_CONTRACTS_RU.md; SMS_WIRE_PROTOCOL_SPEC_RU.md; RADMIN_WIRE_PROTOCOL_SPEC_RU.md; SOFTSIM_CARD_MINIMUM_RU.md. Требования безопасности по архитектуре и внешним исследованиям: SECURITY_AND_REMOTE_ACCESS_RU.md. Статус: FIVE_ITEM_COMPLETION_AUDIT_RU.md.

Machine-readable: protocol_contract.json, control_schemas.json, protocol_fixture_catalog.json. Source hashes: evidence/function_manifest.json и evidence/v0_13/. Raw C и ARM excerpts — research, не runtime продукта. ARM GS excerpts получены из ET_REL .text до link relocation: opcode/register/stack-offset checks применимы, прямые branch targets без relocation не считать final resolved calls.

Проверка: `python3 -m unittest discover -s tools -v` —60 tests. Из них42 transport/controller и18 дополнительных source-derived branch tests. Никаких live sockets/device dispatch/полного SoftSIM engine эти references не добавляют. Hardware compatibility не подтверждена.

Production implementation остаётся собственной: Python3.12+/FastAPI/PostgreSQL, TypeScript/React; vendor PHP/binaries не включаются как engine. Voice execution — фаза2.
