# API версии 0.2

Машиночитаемый контракт реализованного сервера: `openapi.json` (OpenAPI 3.1). Сгенерирован скриптом `tools/build_openapi.py`: 47 paths, 61 operation.

## Базовый адрес

Локально: http://127.0.0.1:8080 . Пути начинаются с `/api/v1/`. `/health` — отдельная публичная проверка процесса портала, а не здоровья всех аппаратных адаптеров.

## Вход и изменения

POST /api/v1/login принимает JSON username/password и выдаёт HttpOnly session cookie плюс csrf. GET /api/v1/me возвращает текущую учётную запись и CSRF token. POST /api/v1/logout отзывает сессию.

На POST/PATCH после входа требуется X-CSRF-Token; на изменяющих ресурс запросах также Idempotency-Key. Тот же actor+method/path+key с тем же payload возвращает прежний результат, другой payload — 409. Вход и выход не требуют Idempotency-Key.

Успешное создание каталога возвращает 200 с id. Создание аппаратного действия возвращает 202 с id/job_id, но статус остаётся waiting_adapter. Это сохранение задания, а не выполнение на устройстве.

## Коллекции

GET list/detail: devices, lines, slots, sims, groups, bindings, messages, ussd, remotes, configs, schedules, contacts, templates, webhooks, jobs, audit, users. Users доступны admin. Текст SMS скрыт для viewer; passwords не возвращаются.

List поддерживает q, offset, limit (до 500). Фильтры device_id/line_id/sim_id/direction/kind/status применяются при наличии соответствующего поля. Версия 0.2 ищет в выбранном наборе на сервере; SQL-indexed search для большого парка — доработка.

POST create: devices, sims, groups, bindings, messages, ussd, remotes, configs, schedules, contacts, templates, webhooks, users. Точные поля и ограничения — в OpenAPI.

POST /{collection}/{id}/actions: devices(enable/disable/reboot/config_backup), sims(enable/disable), users(enable/disable), bindings(release с expected_generation), jobs(cancel до передачи адаптеру, кроме SIM binding jobs).

PATCH /lines/{id} меняет wire_id. PATCH /settings сохраняет portal_name, timezone и retention_days. Retention ещё не выполняется.

GET /dashboard — реальные counts БД и недавний аудит. GET /server — состояние портала и конфигурация. GET /export — каталог без пользователей, сессий, SMS body и jobs. Это не полный backup.

## Роли текущей версии

Admin: каталог, пользователи, настройки и операции. Operator: просмотр плюс binding/message/USSD/remote jobs и допустимые actions. Viewer: только просмотр, без текста SMS. Scopes по отдельным группам ещё не реализованы.

## Целевые расширения API

Не включать в список работающих endpoint до реализации: device edit/archive, dry-run import, job attempts/retry policy, USSD steps, remote lease revoke/proxy URL, raw config backup/diff/apply/read-back, schedule enable/dry-run, signed webhooks/replay, service health/drain/restart, metrics, MFA/scoped API tokens. Их семантика описана в REQUIREMENTS_RU, PORTAL_SPEC_RU и ARCHITECTURE_RU.

Версию целевого API согласовать миграцией: не добавлять незаметно поле с другой семантикой к existing status/desired_state.

## Внешние интеграции, требования 0.4

Полный целевой контракт внешнего доступа — EXTERNAL_API_REQUIREMENTS_RU.md; Telegram/email — MESSAGING_EMAIL_REQUIREMENTS_RU.md. Scoped Bearer/OAuth, новые ресурсы и event delivery ещё не реализованы. Этот файл/openapi.json по-прежнему описывают действующий development API, а не новый внешний контракт.
