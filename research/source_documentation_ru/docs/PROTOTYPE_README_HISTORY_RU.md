# Дополнение0.15: SIM Summary и keepalive

Читать docs/SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md и обновлённый SUMMARY_DASHBOARD_REQUIREMENTS_RU.md. Нужны per-SIM network/balance/activity badges, USSD/SMS balances и автоматические SMS/call policies для all/group/individual SIMs, включая temporary line allocation. Ограниченный activity-call controller входит в эти требования; полноценная SIP/RTP телефония остаётся фазой2. Live balance/activity implementation не добавлена.

# Новое в комплекте0.14

Нормативные требования Summary/NOC dashboard: docs/SUMMARY_DASHBOARD_REQUIREMENTS_RU.md. Крупные KPI, графики, matrix/map/topology, incidents, live/history и wallboard1080p/4K по reference photos. Дополнение описывает будущую реализацию; текущий prototype не получил live metrics/aggregation API. Protocol research0.13 сохранён.

# Дополнение0.13: source research и безопасность

Читать docs/STATIC_RESEARCH_COMPLETION_RU.md и docs/SECURITY_AND_REMOTE_ACCESS_RU.md. Приоритет исправлений0.13: GS tracked byte[5], direct ATR gates по firmware, local EF interception, поля лимитов и AT one-shot.60 offline tests; production native workers и hardware admission не добавлены. Полная спецификация: research/GoIP_Implementation_Spec_v0_13.zip в корне комплекта.

# GoIP Control — единый комплект разработки 0.6

Собственный сервер и web-портал для управления GoIP, SIM Bank, SIM/Remote SIM, SMS/USSD и удалённым web-доступом. Голос, SIP/RTP и Relay — следующая фаза.

В этом архиве есть работающий сервер разработки, а не только описание экранов. Он сохраняет каталог, пользователей, настройки и задания в SQLite. Аппаратные адаптеры ещё не подключены: запросы к оборудованию остаются waiting_adapter и не выдаются за выполненные.

## Запуск

Python 3.11+, стандартная библиотека; на Linux нужна системная база часовых поясов. Из корня:

```bash
python3 server.py --init-admin admin
python3 server.py
```

Первый вызов интерактивно запрашивает новый пароль. Затем открыть http://127.0.0.1:8080 . Пароля по умолчанию нет. Тестовые БД и пользователи QA в архив не включены.

## Что работает

- 20 разделов портала: обзор, GoIP, SIM Bank, линии, слоты, SIM, привязки, группы, SMS, USSD, удалённый доступ, конфигурации, расписания, контакты, шаблоны, задания, интеграции, сервер, пользователи и аудит.
- Формы создания, поиск, страницы, карточки, enable/disable для поддерживаемых сущностей и массовые device jobs.
- Вход/выход, роли admin/operator/viewer, серверные сессии, CSRF/Origin checks.
- Постоянные idempotent jobs, конфликт активных привязок, generation и отдельное observed state.
- Разделение SMS status и delivery_state; viewer не получает body.
- Маскированный импорт KEY=value для просмотра; это не raw backup.
- Сохранение выключенных расписаний и webhooks; их исполнители ещё не подключены.
- Настройки сервера, JSON export каталога и отдельный CLI backup SQLite.
- Собственное протокольное ядро SIM, SMS/USSD и RADMIN/RC4 с тестами.

## Полная информация для разработки

Начать с START_HERE.md. В docs находятся:

- разбор оригинальных PHP-панелей и инвентарь 60 обработчиков/меню;
- карта переноса функций, требования и критерии;
- спецификация всех экранов портала;
- текущая и целевая модель данных;
- OpenAPI 3.1: 47 paths, 61 operation;
- протоколы Scheduler, SMS/USSD и Remote Control с происхождением выводов;
- точная матрица реализованного и оставшегося;
- план разработки и hardware acceptance;
- запуск, backup/restore, Docker/Compose, systemd и Nginx примеры.

AGENTS.md и CLAUDE.md задают общие правила. CODEX_FIRST_TURN.md и CLAUDE_FIRST_TURN.md позволяют продолжить разработку с текущего состояния.

## Проверки

```bash
python3 -m unittest discover -s tests -v
node --check portal/app.js
python3 tools/build_openapi.py
```

Python-тесты включают протокольные векторы, идемпотентность, конфликты, rollback, роли, CSRF/Origin, HTTP login/logout, маскирование и persistence. JavaScript не требует Node для работы в браузере; Node нужен только для указанной проверки синтаксиса.

## Границы готовности

Фактический статус — docs/IMPLEMENTATION_STATUS_RU.md. Это сервер разработки и полный согласованный проект следующей реализации; не завершённая аппаратно совместимая замена всех трёх оригинальных серверов. Не реализованы работающие SIM/SMS/RADMIN listeners/workers, live Remote SIM reset/ATR/APDU, DLR/multipart ingestion, remote proxy и config apply. Их контракты, последовательность и критерии собраны в документации.

Сервер по умолчанию слушает loopback. Для эксплуатации нужны утверждённый HTTP runtime/TLS, scopes, migration runner, secret storage, workers и допуск профилей на стенде. Никакие реальные шлюзы при создании этого пакета не менялись.

Оригинальные бинарники и декомпиляция не используются продуктом. Исследовательские материалы включены отдельно в research/ общего ZIP; для запуска портала они не требуются.

## Сеть, операторы и USSD — ревизия 0.3

Подробная повторная сверка оригинальных SMS/SIM/RADMIN, поля сети, алгоритмы определения оператора, USSD и проект экранов: `docs/NETWORK_OPERATOR_PORTAL_AUDIT_RU.md`. Новые автономные модули: `goipcore/network.py`, `goipcore/operators.py`; три начальных USSD-профиля: `catalogs/ussd_seed.json`. Вместе проходят 81 тест. Новые сетевые endpoints/таблицы и аппаратный collector пока не реализованы; текущий API не менялся.


## Требования 0.4: собственная платформа и интеграции

Ревизия 0.4 от 2026-11-11 обновляет документацию; прикладной код сохранён от 0.3. Целевой backend/worker стек — Python 3.12+ с FastAPI/ASGI и PostgreSQL; frontend — TypeScript/React. PHP и оригинальные GoIP server binaries не используются продуктом. Текущий сервер стандартной библиотеки, JavaScript UI и SQLite остаются прототипом до описанной миграции.

Обязательные требования: docs/REQUIREMENTS_RU.md, docs/EXTERNAL_API_REQUIREMENTS_RU.md и docs/MESSAGING_EMAIL_REQUIREMENTS_RU.md. В них определены полная поддержка текущего парка по аппаратной матрице, внешние REST API и webhooks, P0 Telegram/email, пересылка SMS, ответы через SMS и управление по общим services/policies/jobs. Новые API, connectors и production migration в этой ревизии не реализованы. Голос остаётся следующей фазой.

## Исследование прошивок 0.5

Результаты разбора GST1610-1.01-70-18 и SMBT32-1.01-4-10 — docs/FIRMWARE_FINDINGS_RU.md. Сами пакеты, извлечение, 11 декомпиляций и offline reader — research/GoIP_Firmware_Research_v0_6.zip общего комплекта. Найден AT-over-SMS UDP, дополнительные поля SMS и модульные различия CELLINFO/BCCH. Это статические доказательства; live adapters не включены, код остаётся от 0.3, основные требования — 0.4 с дополнением FW-01..10.

## GoIP-1 и сравнение семейств, ревизия 0.6

См. docs/GOIP1_COMPARISON_RU.md: GHSFVT-1.1-68-9, JFFS2/rootfs, общий native SMS/AT/Remote SIM/RADMIN и различия RECEIVE, SMPP roles, модемных/web profiles. Исследование теперь включает 3 пакета, 17 выбранных программ и 5137 C exports (GoIP-1: 6/1947). Это статические факты, не hardware acceptance.
