# Этап 05: RADMIN и защищённый remote web

Прочитай prompts/README_RU.md и docs/DEVELOPMENT_PROGRESS_RU.md. Зависимости: 03.

## Входные документы

Все перечисленные документы находятся в docs/: RADMIN_WIRE_PROTOCOL_SPEC_RU.md; SECURITY_AND_REMOTE_ACCESS_RU.md; ORIGINAL_PHP_REVIEW_RU.md. При необходимости искать точные функции и offsets через research/INDEX_RU.md; документы с одинаковыми названиями в research являются историческими snapshots.

## Задача

Реализуй отдельный RADMIN session/RC4 lifecycle, регистрацию, native команды/ответы и duplex remote-web controller. Не смешивай key lifecycle с Scheduler; не добавляй вымышленные OPEN/PING. Portal и legacy device content на разных origins; session TTL/revoke/object scopes, SSRF boundaries, redirect/cookie/header handling и credential isolation. Действия typed jobs, без произвольного shell из UI.

## Критерий завершения

Known vectors, split/coalesced streams, reconnect и session revoke; hostile embedded content не получает portal credentials.

Не ограничивайся планом: внеси необходимые локальные изменения и проверь результат. Выполни `python3 tools/check_dev.py` и относящиеся к изменению проверки целевого stack. Для DB changes нужны migration/upgrade tests; для реализованного endpoint обнови runtime OpenAPI и contract tests. Не добавляй future endpoints только ради документа. После изменений обнови repository manifest и stage report, указав какие hardware/production claims всё ещё не подтверждены.
