# Этап 12: Полный портал и NOC Summary

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 03,05,06,11.

## Входные документы

Все перечисленные документы находятся в docs/: PORTAL_SPEC_RU.md; SUMMARY_DASHBOARD_REQUIREMENTS_RU.md; SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй TypeScript/React UI на общих API: все нужные device/SIM/bank/PCSC/SoftSIM/registration/SMS/USSD/config/jobs/server/users/audit views. Summary dark theme с8KPI, charts/map/heatmap/incidents/drilldown/layouts/wallboard1080p/4K по reference images. SIM badges network/balance/activity независимы; fresh roaming R. Никаких fake voice metrics или healthy без наблюдения.

## Критерий завершения

Dashboard acceptance и accessibility; server object scopes; live/stale/disconnect/history; responsive desktop/tablet и wallboard; все действия доходят до общих jobs.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
