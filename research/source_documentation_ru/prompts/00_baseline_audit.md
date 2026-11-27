# Этап 00: Аудит исходного состояния

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: нет.

## Входные документы

Все перечисленные документы находятся в docs/: IMPLEMENTATION_STATUS_RU.md; COMPATIBILITY_AUDIT_RU.md; GoIP_SIM_GitHub_Comparison_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Проверь repository manifest и baseline suites. Сопоставь protocol evidence, реализованные services и будущие требования. Составь docs/BASELINE_GAP_MATRIX_RU.md с requirement ID, code path, evidence, test, state и следующим действием. Классифицируй confirmed static / synthetic / hardware / unknown. Не дублируй устаревшие выводы о C8/C9, TCP и SIM reset.

## Критерий завершения

Полный отчёт, воспроизводимые команды и результаты; ни одна pending capability не объявлена готовой.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
