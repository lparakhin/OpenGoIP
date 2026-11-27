# Поставка0.17: подготовка репозитория

Новые entrypoints/prompts/исследовательские inputs собраны; production stages00–15 ещё не выполнены. См. REPOSITORY_DELIVERY_RU.md и DEVELOPMENT_PROGRESS_RU.md. Текущие требования: distributed concept0.16, Summary1.2, SIM overview1.1. Runtime baseline прежний; новые live adapters не добавлены.

# Дополнение0.15: SIM balances и activity scheduler

Добавлены SIMOV-01..05, BAL-01..08, ACT-01..22 и22 acceptance scenarios. Dashboard расширен DASH-32..37/T18..23. Требования включают limited scheduled call controller; broad SIP/RTP/analytics остаётся фазой2. Live balance parsers, periodic SMS/calls scheduler, temporary attach planner и новые API не реализованы. Код baseline0.3, protocol research0.13. Status pages не должны сообщать synthetic results как реальные.

# Дополнение0.14: требования к Summary dashboard

Добавлены DASH-01..31 и DASH-T01..17 в SUMMARY_DASHBOARD_REQUIREMENTS_RU.md. Новый Summary/NOC frontend, aggregation API и wallboard не реализованы; demo/synthetic metrics не допускаются как live measurements. Код baseline0.3; протокольная документация0.13, комплект0.14. Существующие показатели статуса ниже не являются приёмкой нового dashboard.

# Актуальное дополнение0.13

Документация расширена source-derived таблицами и security requirements.60 offline reference tests; product baseline0.3,81 tests. Рабочие native adapters/card engine/proxy по-прежнему не реализованы; не считать research model production worker. См. STATIC_RESEARCH_COMPLETION_RU.md и SECURITY_AND_REMOTE_ACCESS_RU.md. Исторический статус ниже сохраняется.

# Дополнение0.12: протоколы SIM, SMS и RADMIN

Читать docs/SIM_COMMAND_CONTRACTS_RU.md, docs/SMS_WIRE_PROTOCOL_SPEC_RU.md и docs/RADMIN_WIRE_PROTOCOL_SPEC_RU.md (для файла в docs — соседние документы). Сетевые live workers не добавлены. Собственные offline references: tools/protocol_reference_v0_12,42 tests. Полная спецификация с evidence находится в research/GoIP_Implementation_Spec_v0_12.zip. Прежние статусы ниже сохранены как история.

# Текущий статус и границы готовности

Это основной источник фактического статуса кода 0.3 и документации 0.4. Документы из предыдущего пакета описывают целевую архитектуру; при расхождении с этой таблицей фактический статус берётся здесь.

| Область | Реализовано и проверено | Ещё требуется |
|---|---|---|
| Portal web | 20 маршрутов, таблицы, формы, поиск, страницы, детали, массовые device jobs | Аппаратные live-состояния, сложные фильтры, все target workflows |
| HTTP/API | Собственный сервер, JSON API, обработка ошибок, login/logout/me | ASGI/runtime для эксплуатации, versioned API evolution |
| Identity | 3 роли, scrypt, серверные сессии, cookie, CSRF, Origin, ограничение попыток входа | Групповые scopes, MFA/OIDC, password lifecycle, session UI |
| Inventory | Устройства, линии, слоты, SIM, группы; создание и enable/disable | Полное edit/archive/import и provenance каждого наблюдения |
| Binding | Уникальность активных SIM/линий, desired/observed, release_requested и generation | Сетевой controller, наблюдаемые reports, fencing после reconnect |
| SMS | Queue entities, текстовый протокол, автомат отправки в ядре, idempotency | UDP listener/sender worker, inbox ingestion, DLR, multipart |
| USSD | Job API и wire-state machine ядра | Live dialog worker и UI следующего шага |
| Remote | RC4/регистрация RADMIN в ядре, request session в API | Сетевой listener, duplex proxy, TTL/revoke controller |
| Config | Маскированный текстовый import для просмотра | Полноценный backup storage, diff/apply/read-back |
| Schedules | Выключенные определения и timezone validation | Исполнитель, окна, исключения, enable workflow |
| Webhooks | Выключенные определения HTTPS endpoints | Подпись, outbox, retry/replay, SSRF policy |
| Server | Реальные настройки портала, schema state, JSON catalog export | Метрики адаптеров, service lifecycle, retention executor |
| Audit | Persistent append-only записи пользовательских операций | Внешнее долговечное хранение и расширенный экспорт |
| Tests | 81 unittest (32 core + 28 portal/HTTP/backup + 21 network/operator), JS syntax check | Hardware fixtures, load/end-to-end tests, authenticated browser QA |

## Результаты проверки

- Все 81 тест прошли при проверке комплекта 0.4; `test_results.txt` содержит вывод.
- Проверены конкурирующие привязки из двух соединений, rollback, повтор API-запроса, CSRF/Origin, скрытие password и SMS body по роли, сохранение данных.
- Страница входа открыта и визуально проверена в браузере.
- Авторизованные браузерные сценарии не проверены вручную: sign-in UI не заполнялся через автоматизацию. Авторизация и операции API проверены HTTP-тестами.
- SQLite и HTTP runtime проверены локально. Docker/systemd/Nginx примеры не запускались в этой среде.
- Оригинальные службы и шлюзы в ходе работы не запускались/не подключались.

## Эксплуатационные границы

Текущий сервер предназначен для разработки и внутреннего стенда. По умолчанию он слушает 127.0.0.1. Масштабирование, production HTTP runtime, TLS front, scopes и фоновые workers входят в план до эксплуатационного допуска. Содержимое SMS в текущей SQLite хранится открытым текстом; для реальных данных нужны выбранная политика хранения и защита хранилища.

Не показывать waiting_adapter job как выполненную операцию. Не включать расписания, webhook delivery или retention только потому, что их настройки сохранены. Import конфигурации с маскированием не является восстанавливаемым backup.

## Дополнение 0.3: сеть и USSD-профили

81 тест. Добавлены автономные парсеры CELLINFO/CGATT/BCCH, нормализация по явному профилю, resolver MNC2/3 и USSD selector. Подробности — NETWORK_OPERATOR_PORTAL_AUDIT_RU.md. Мировой PLMN/MVNO registry, сборщик телеметрии, network tables/endpoints и новые сетевые экраны ещё не реализованы. Исторические цифры проверок выше относятся к 0.2.


## Документация 0.4, 2026-11-11

Дополнены обязательные требования независимой реализации без PHP, полной аппаратной совместимости текущего парка, production Python/FastAPI/PostgreSQL и TypeScript/React, внешних API и Telegram/email integrations. EXTERNAL_API_REQUIREMENTS_RU.md и MESSAGING_EMAIL_REQUIREMENTS_RU.md — целевые контракты. Текущий работающий OpenAPI остался прежним: 47 paths/61 operations, cookie sessions; production stack, scoped Bearer/OAuth, bots/mail adapters, notification delivery и их новые экраны НЕ реализованы. Тесты 81/JS syntax относятся к прежнему коду и не подтверждают готовность новых требований.

## Исследовательское дополнение 0.5

Извлечены две прошивки, разобраны 11 прикладных ELF/3190 функций. Отчёт — FIRMWARE_FINDINGS_RU.md. Свой parser принимает extended RECEIVE, но пока отклоняет AT events и negative sequence edge case. Прикладной код и действующий OpenAPI не менялись; hardware validation/live adapters по-прежнему отсутствуют. Требования к независимой реализации 0.4 сохранены.

## Исследовательское дополнение 0.6

Добавлен GoIP-1 GHSFVT-1.1-68-9: 6 ARM-программ / 1947 функций, всего 17 / 5137. GOIP1_COMPARISON_RU.md разделяет общие протоколы и family profiles. Продуктовый код и OpenAPI не менялись; AT events и negative-sequence gap остаются не реализованными, live adapters не включены.

## Исследование 0.7

Добавлен GS-4.01-102: CRAMFS/XOBJ/ARM ET_REL, 5 программ / 1370 C-функций. Всего 22 выбранные программы / 6507 функций. Добавлены AT manual catalog и требования ATREF/GS. Код и hardware acceptance не расширялись. Полные AT manuals M25/M26/MC8618 и особые RSIM extensions остаются документальными пробелами.

## Аудит совместимости 0.8

Основной результат и критерии допуска: COMPATIBILITY_AUDIT_RU.md и compatibility_matrix.json. Полная совместимость не подтверждена; live adapters не реализованы. Восемь offline probes воспроизведены, AT events и signed sequence остаются пробелами. В machine capability catalog добавлен GS; это статические evidence, а не hardware admission. 81 unit test и JS syntax check повторно прошли.


## Требования PC/SC 0.9

Добавлена возможность использовать SIM из стандартных контактных PC/SC-ридеров на Windows/Linux, локально и через удалённый agent. Требования PCSC-01..30 и acceptance PCSC-T01..12 находятся в PCSC_SIM_SOURCE_REQUIREMENTS_RU.md.

Фактический статус: PC/SC provider/agent/GoIPSimBridge, новые UI/API и миграции не реализованы; hardware verification отсутствует. Код baseline 0.3 и существующие 81 тест не подтверждают PC/SC support. Сведения аудита 0.8 о четырёх firmware families сохраняются.


## SoftSIM requirements 0.10

Добавлен проект software_sim backend, отдельного раздела портала для IMSI/Ki/OPc и назначения виртуальной карты gateway line. SSIM-01..24 и SSIM-T01..12 описаны в SOFTSIM_REQUIREMENTS_RU.md. SoftSIM engine, secret store integration, SQN persistence, новые UI/API и аппаратное сопряжение пока не реализованы. Код baseline 0.3 сохранён; 81 существующий тест не доказывает SoftSIM support.


## Спецификация 0.11

Выполнен source-linked разбор ключевых путей: 57 function extracts, bank EF table и scan 22 firmware programs. Определён encrypted TCP prefix buffering reference codec; 14 offline tests пройдены. Эти tests не входят в прежние 81 baseline tests и не являются hardware interop. Полные live workers и SoftSIM engine по-прежнему не реализованы. Доказанные выводы/интерпретации/открытые variants разделены в трёх новых документах.


## Проверка пяти задач 0.11.1

FIVE_ITEM_COMPLETION_AUDIT_RU.md фиксирует частичный статус пяти задач исследования. Полностью проверен offline reference framing encrypted TCP, но не весь session recovery. В command table исправлена ошибочная пометка ICCID report как stub. Runtime/hardware status не изменялся.
