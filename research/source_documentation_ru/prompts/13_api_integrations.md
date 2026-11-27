# Этап 13: Внешние API, webhooks, email и мессенджеры

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 03,04,05,11.

## Входные документы

Все перечисленные документы находятся в docs/: EXTERNAL_API_REQUIREMENTS_RU.md; MESSAGING_EMAIL_REQUIREMENTS_RU.md; DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй versioned external API, tokens/scopes, idempotency, signed webhooks/outbox, retries/dedup и rate limits. Inbound/outbound messaging/email поддерживают нужные notifications и SMS/control workflows через services/jobs. Проверяй identity/authorization и replay на входе; не отправляй команды из untrusted email текста напрямую. Mask subscriber data и секреты.

## Критерий завершения

Contract/OpenAPI consistency; revoked token, duplicate webhook, inbound replay, permission escalation и delivery failure tests. Реальные сообщения требуют отдельной настроенной интеграции, unit tests используют fake provider.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
