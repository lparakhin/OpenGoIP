# Модель данных и миграции

`portal/schema.sql` — исполняемая схема SQLite текущей версии. Она создаётся сервером и проходит тесты. Это не финальная схема всех эксплуатационных подсистем.

## Текущие таблицы

| Таблица | Назначение / ключевой инвариант |
|---|---|
| users / sessions | Уникальное username; hash пароля; hash session token и срок |
| groups | Общие группы каталога |
| devices | GoIP/SIM Bank; model/firmware; capacity; secret_ref; наблюдение связи |
| lines / slots | Уникальная физическая позиция внутри устройства |
| sims | Отдельная карта; не более одной текущей записи на слот |
| bindings | Partial unique indexes на активную SIM и линию; generation |
| messages | Направление, линия, SIM, текст; status отдельно от delivery_state |
| ussd / remotes | Сессии и состояния запросов |
| configs | Только маскированные импорты версии 0.2 |
| schedules | Выключенные определения расписания |
| contacts / templates / webhooks | Прикладные справочники |
| jobs | Запрошенные аппаратные действия с причиной waiting_adapter |
| idempotency | Уникальный actor+method/path+key и fingerprint запроса |
| audit | Append-only через API/SQLite triggers |
| settings / schema_version | Настройки и версия БД |

## Целевые расширения

- device_profiles: model, firmware range, capability set, verification status, fixture set.
- device_aliases: protocol, wire_id, physical endpoint, validity interval.
- device_sessions: transport, remote endpoint, server_epoch, crypto profile, last_seen, expiry.
- sim_observations: идентификаторы, presence/readiness, source, observed_at, session.
- sim_installations: SIM ↔ Slot, valid_from/valid_to; история замены карт.
- binding_operations: desired pair, expected generation, controller phase, lease/fence, result.
- observed_bindings: фактическая пара, источник, session epoch, stale flag.
- job_attempts: attempt number, dispatch time, peer session, send IDs, deadline, result, error.
- sms_parts: parent message, part index/count, encoding, TP reference при доступности.
- sms_attempt_snapshots: неизменяемые ICCID/IMSI/line/binding generation для каждой попытки.
- sms_delivery_events: sms_no, recipient, line, session/time window, raw normalized state.
- ussd_steps: sequence, command classification, response, terminal indication, deadline.
- remote_leases: user, device, origin, idle/absolute expiry, revoked_at, connection ownership.
- config_blobs: encrypted storage reference, hash, raw/redacted distinction, parser profile.
- config_jobs: base_revision, patch, expected revision, read-back, recovery result.
- event_outbox: event_id, destination, signature metadata, attempts, next_attempt_at.
- group_membership / role_scopes: объектные права и независимые типы групп.
- service_leases / service_heartbeats: владение и наблюдаемый статус адаптеров.
- imports / import_rows: dry-run, mapping, conflicts и решение по строкам.
- maintenance_windows / schedules_runs / policy_versions: история правил и запусков.

Секреты хранятся отдельно; в моделях используются ссылки. Raw packet fixtures и APDU traces не являются обычными пользовательскими событиями и требуют отдельной политики хранения.

## Транзакционные границы

1. Изменение desired binding + job + audit выполняются одной транзакцией.
2. RECEIVE dedup + message + event_outbox commit до wire ACK.
3. Резервирование отправки worker'ом и запись attempt выполняются атомарно.
4. Смена observed state не обновляет desired state без controller decision.
5. Возобновление после рестарта использует server_epoch и не отправляет заново unknown SMS.

Текущий API уже объединяет создание каталога/job/audit в транзакции. Inbox/outbox/attempts — следующие миграции.

## Переход на PostgreSQL

Для одного внутреннего экземпляра версия 0.2 использует SQLite WAL. Для нескольких workers/instances целевое хранилище — PostgreSQL, с явными транзакциями, row locks и fencing. Не запускать несколько активных аппаратных владельцев только потому, что БД общая.

Миграция: schema version → создание целевой схемы → dry-run копирования → перенос неизменных internal IDs → проверка counts/FK/unique → перевод API → запуск read-only adapters → reconcile → разрешение dispatch. Старые jobs с неизвестным результатом переносятся как unknown, не queued.

`schema_version=1` сейчас — bootstrap, а не полноценный migration runner. До изменений существующей БД добавить миграционный механизм, backup и тест обновления с предыдущей версии.


## PC/SC и общая модель источников — проект 0.9

Добавить SimSource, PcscAgent, PcscReader, SimEndpoint, SimSourceLease и историю SimInstallation. Физический bank Slot сохраняется как backend reference; PC/SC reader не создаётся фиктивным SIMbank. Связь SIMIdentity с местом установки должна ссылаться на общий endpoint с card_epoch, а история прежних bank slots мигрировать без потерь. Поля и ограничения перечислены в PCSC_SIM_SOURCE_REQUIREMENTS_RU.md, PCSC-16..22.

Это будущие PostgreSQL migrations. Исполняемая portal/schema.sql и API прототипа не менялись. Проверить миграцию existing DB и совместимость старого чтения slots до подключения backend.


## Software SIM — проект 0.10

Расширить SimSource.kind значением software_sim. Добавить SoftwareSimProfile/credential version/auth state/session и versioned VirtualCardTemplate. SIMIdentity и общий endpoint не зависят от наличия физического слота. Секреты Ki/OPc хранятся через credential_ref/version в отдельном secret store; SQN и другие anti-replay данные долговечны, volatile APDU/file-selection state отделён. Нужны PostgreSQL migrations, запрет конкурентного владения и rollback защиты; bootstrap schema пока не изменяется. Нормативные поля/правила: SSIM-15..20.
