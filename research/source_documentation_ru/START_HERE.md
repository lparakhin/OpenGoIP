# Старт разработки 0.17

Это единый корень репозитория. Сначала прочитать README.md и AGENTS.md. Исторический код — stdlib/SQLite prototype 0.3; текущие требования включают дополнения до 0.16. Подготовка репозитория 0.17 не добавляет live device workers.

Порядок чтения:

1. docs/IMPLEMENTATION_STATUS_RU.md и verification.json — что действительно существует.
2. docs/DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md — парк, размещение и R.
3. docs/REQUIREMENTS_RU.md, EXTERNAL_API_REQUIREMENTS_RU.md и MESSAGING_EMAIL_REQUIREMENTS_RU.md.
4. docs/IMPLEMENTATION_MASTER_SPEC_RU.md, SIM_COMMAND_CONTRACTS_RU.md, NATIVE_SIM_PROTOCOL_SPEC_RU.md, SMS_WIRE_PROTOCOL_SPEC_RU.md, RADMIN_WIRE_PROTOCOL_SPEC_RU.md.
5. docs/STATIC_RESEARCH_COMPLETION_RU.md, COMPATIBILITY_AUDIT_RU.md, SECURITY_AND_REMOTE_ACCESS_RU.md и GoIP_SIM_GitHub_Comparison_RU.md — ограничения и исправления интерпретаций.
6. docs/SUMMARY_DASHBOARD_REQUIREMENTS_RU.md, SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md, PCSC_SIM_SOURCE_REQUIREMENTS_RU.md, SOFTSIM_REQUIREMENTS_RU.md, SOFTSIM_CARD_MINIMUM_RU.md.
7. research/INDEX_RU.md, docs/DEVELOPMENT_ROADMAP_RU.md и prompts/README_RU.md.

Приоритет: свежие адресные исправления и evidence важнее прежних общих формулировок. Не объявлять сам протокол полностью закрытым, если остаются modem-specific gaps. В проектных требованиях voice phase2 не отменяет limited activity calls. Полный consolidated requirements документ находится в docs/GoIP_Control_Technical_Requirements_v0_4_RU.md; он сохраняет историю, поэтому сначала читать актуальные тематические дополнения.
