# Внешний API GoIP Control: технические требования

Ревизия требований 0.4, 2026-11-11. Нормативные требования целевой версии; это не описание уже работающего внешнего API. Действующий API прототипа описан в API_RU.md и openapi.json. Новые маршруты в этом документе — проект контракта.

## 1. Назначение и границы

API-01. Внешние системы должны получать каталог, сетевое состояние, SMS и события, отправлять SMS/USSD, управлять SIM-привязками и разрешёнными действиями устройств через собственный сервер GoIP Control. Они не должны обращаться к MySQL оригинальных порталов, PHP-скриптам, goipcron, xchanged или публичным портам RADMIN.

API-02. UI, внешние приложения, боты и email gateway должны вызывать общие application services. HTTP API не должен реализовывать вторую логику SIM/SMS. Разрешение одного интерфейса не предоставляет автоматически доступ через другой.

API-03. Основной контракт — HTTPS REST JSON UTF-8, OpenAPI 3.1, префикс `/api/v1`. Создание длительной операции асинхронно: `202 Accepted`, `Location` на job, `job_id`, `request_id`. Возвращённый 202 не означает отправленную SMS или выполненную привязку. Синхронные операции над каталогом используют 201/200/204 по объявленному контракту.

API-04. Текущий прототип уже использует `/api/v1` для session/cookie API. Перед внешним выпуском требуется совместимая миграция или отдельная явно объявленная major version для несовместимых изменений. Ни один проектный путь не считается реализованным только по наличию в этом файле.

## 2. Клиенты, аутентификация и авторизация

| ID | Требование | Проверка |
|---|---|---|
| API-A01 | Собственные service accounts и несколько независимо отзываемых credentials на приложение | Отзыв одного ключа не требует смены паролей пользователей и не ломает другой клиент |
| API-A02 | Для внутреннего первого выпуска — высокоэнтропийные scoped API tokens с expiration, ротацией и хранением verifier hash; token передаётся только в Authorization | Полное значение доступно один раз; не попадает в URL, логи и export |
| API-A03 | OAuth 2.0 client credentials для service-to-service и authorization code + PKCE через выбранный IdP для делегированного доступа при подключении IdP | Проверены audience/issuer/expiry, разрешённые scopes и отзыв согласно модели токенов [E1] |
| API-A04 | Cookie+CSRF остаётся для web session; сервисный Bearer не требует получения browser cookie | Endpoint не выбирает более слабые права при одновременных credentials; неоднозначный запрос отвергается |
| API-A05 | Все запросы проверяют permission, object/group scope, field policy и лимиты | Чужой UUID не открывает объект через detail, search, export, jobs, events или webhook |
| API-A06 | Для тела SMS/USSD, IMSI/ICCID, конфигураций и диагностических данных — отдельные права | messages.read без messages.body.read даёт только метаданные |
| API-A07 | Remote session — отдельная permission; credentials шлюза клиентам не возвращаются | API выдаёт короткоживущий доступ к разрешённому объекту, не общий proxy |
| API-A08 | Запись audit содержит integration principal, при делегировании пользователя, source channel, correlation и policy version | Из события восстанавливается цепочка действия; полные секреты/тексты в общий аудит не попадают |

Минимальные scopes: `inventory.read/write`, `network.read/refresh`, `sim.read`, `bindings.read/write`, `messages.read`, `messages.body.read`, `messages.send`, `ussd.read/execute`, `remote.open`, `config.read/backup/apply`, `devices.maintain`, `jobs.read/cancel`, `events.read`, `subscriptions.manage`, `integrations.manage`, `audit.read`, `server.read/maintain`. Список actions внутри scopes уточняется policy registry. Scope не отменяет объектные ограничения. Сервисный клиент не может сам расширить собственные scopes.

Транспорт — TLS с проверкой сертификатов. mTLS и IP allowlist — дополнительные настраиваемые политики для нужных интеграций, а не замена object authorization. Публичный API нельзя выпускать поверх development HTTP server из текущего комплекта.

## 3. Ресурсы и операции

Все пути в таблице относительны `/api/v1`, являются целевыми и должны получить точные schemas до реализации.

| Область | Проектные маршруты | Обязательная семантика |
|---|---|---|
| Каталог | GET/POST `/devices`, GET/PATCH `/devices/{id}`, GET `/lines`, `/slots`, `/sims`, `/groups` | Internal ID, отдельные wire IDs, profile/capabilities, archive, expected revision для записи |
| Совместимость | GET `/device-profiles`, GET `/devices/{id}/capabilities` | Модель, gateway/modem firmware, capability state, evidence, последняя аппаратная проверка |
| Сеть | GET `/lines/{id}/network`, `/lines/{id}/network/history`; POST `/lines/{id}/network/refresh` | Home/serving/brand раздельно; source, observed/received time, stale и unsupported |
| Привязки | GET/POST `/bindings`; POST `/bindings/{id}/release`; GET `/bindings/{id}` | desired/observed/generation; immutable attempt target; atomic reservations |
| SMS | POST `/messages`; GET `/messages`, `/messages/{id}` | direction, SIM snapshot, send state и delivery state раздельно; permission на body |
| Попытки и части | GET `/messages/{id}/attempts`, `/messages/{id}/parts` | Gateway request ids, timestamps, причины и неизвестный результат, DLR capability |
| Пакеты SMS | POST `/message-batches/preview`, POST `/message-batches`; GET `/message-batches/{id}` | Точные получатели, выбор линии/SIM, части/лимиты, отдельный результат каждого сообщения |
| USSD | GET `/sims/{id}/ussd-options`; POST `/ussd-sessions`; GET `/ussd-sessions/{id}`; POST `/{id}/steps`, `/{id}/close` | Purpose/profile version, exclusive session, owner, step number, expiry, identity epoch |
| Операторы | GET `/sims/{id}/operator-resolution`, GET `/operator-profiles`; POST/PATCH профилей по admin scope | Кандидаты, источник, confidence, validity; ручное подтверждение не стирает наблюдение |
| Действия | POST `/devices/{id}/actions`, `/lines/{id}/actions` | Только allowlisted action enum с typed parameters, без произвольного shell/AT |
| Удалённый web | POST `/remote-sessions`; GET `/remote-sessions/{id}`; POST `/{id}/revoke` | Device scope, TTL, владелец; URL не содержит ключ устройства |
| Конфигурации | POST `/devices/{id}/config-backups`; GET `/config-backups/{id}`; POST `/config-plans`, `/config-plans/{id}/apply` | Secret policy, diff, expected device revision, read-back; raw backup через ограниченный download |
| Задания | GET `/jobs/{id}`, `/jobs/{id}/attempts`; POST `/jobs/{id}/cancel` | Запрошенное действие и результат отдельно; отмена не выдаётся за физический откат |
| События | GET `/events`; GET `/events/stream` | Replayable event log и необязательный SSE; polling обязателен как fallback |
| Подписки | GET/POST `/event-subscriptions`; PATCH `/{id}`; GET `/{id}/deliveries`; POST `/event-deliveries/{id}/replay` | Filters, body policy, signatures, attempts и ручной replay |
| Каналы | GET/POST `/integrations`, PATCH `/{id}`; POST `/{id}/test`; GET `/notification-rules`, `/notification-deliveries` | Секреты через references; test только на настроенный разрешённый destination |
| Эксплуатация | GET `/server/health`, `/server/services`, `/server/metrics`; POST `/server/services/{id}/actions` | Отдельный privileged scope; drain/restart конкретной службы; не shell endpoint |

Операции удаления и редактирования не должны уничтожать историю SIM, SMS, конфигураций или audit. Archive и retention — разные операции. Неизвестные внешние recipients не добавляются автоматически в доверенные destinations.

## 4. Типы данных и согласованность

API-D01. Internal IDs — непрозрачные строки, не индексы строк и не IMSI. `wire_id`, MCC/MNC, IMSI/ICCID и телефон — строки. Полный Cell Identity выдаётся decimal-string и hex-string с RAT; NCI не обрезается до 32 бит. UTC timestamp — RFC 3339 с timezone; пользовательская timezone влияет только на отображение/расписание.

API-D02. Observation содержит source, profile/version, SIM identity epoch, binding generation, received_at, observed_at при наличии. Неизвестное поле — null с reason/capability, а не 0. Поля claimed/reported/derived не смешиваются. Модель из NETWORK_OPERATOR_PORTAL_AUDIT_RU.md сохраняется.

API-D03. Для PATCH и опасного apply используется ETag/If-Match либо явно описанная expected_revision; отсутствующий обязательный precondition — 428, несовпадение If-Match — 412. Предметный конфликт, занятая линия/резерв — 409. Нельзя молча применить старую конфигурацию поверх новой.

API-D04. Схемы запросов закрыты для неизвестных action parameters; ошибки перечисляют field и code. Response допускает расширение документированными optional полями. Состояния передаются enum; clients должны сохранять неизвестное значение как unknown, не выдавать его за success.

API-D05. Для внешнего API — cursor pagination с устойчивой сортировкой по timestamp+ID, default 50/max 500. Фильтры включают group/device/line/SIM, direction, status, time range. Cursor связывается с фильтром и scope; отзыв доступа действует и при продолжении страницы. Live list и snapshot export объявляются разными режимами.

## 5. Создание SMS и control jobs

Пример ПРОЕКТНОГО запроса, не команда к существующему серверу:

```json
{
  "client_reference": "erp-order-1042",
  "recipient": "+12025550123",
  "text": "Test message",
  "selector": {"sim_id": "sim_lab_1", "expected_identity_epoch": "epoch_lab_3"},
  "valid_until": "2026-12-01T10:05:00Z"
}
```

Номер и IDs синтетические. Selector указывает конкретную SIM/линию либо разрешённый пул и routing policy. Если задана SIM, worker обязан проверить актуальную фактическую привязку; запрещено отправить с любой другой SIM при её отсутствии. Для pool routing в результате сохраняется фактически выбранный snapshot, а constraints определяют допустимый выбор до отправки. Подмена выбранного sender после неизвестного исхода не является безопасным retry.

Требования:

- API-J01. Idempotency-Key обязателен для создания изменяющего задания; область — integration principal + operation + key, плюс hash canonical payload. Тот же ключ/тело возвращает прежний результат, другое тело — 409. Два параллельных запроса защищаются уникальным ограничением БД. Проверка актуальных прав выполняется и перед возвратом старого результата.
- API-J02. Срок хранения idempotency record — не менее 7 суток и не меньше объявленного окна повторов. Удаление после срока документируется: повтор старого ключа не гарантирует прежний результат. Clients не должны использовать один ключ для разных действий.
- API-J03. Commit job + outbox выполняется одной транзакцией до 202. Dispatch выполняет worker после revalidation permissions/policy/epoch и срока задания; revoke до dispatch блокирует действие. Уже переданную устройству команду отзыв токена физически не отменяет.
- API-J04. У одного job несколько attempts с явными основаниями повторов. `unknown` после отправки не становится автоматически queued. Внешний API не обещает exactly-once выполнения на legacy устройстве.
- API-J05. SMS result различает принятие сервером, принятие шлюзом, отправку и delivery report. Отсутствие DLR — unknown/unsupported, не delivered. Доставка уведомления в Telegram/email не меняет статус исходной SMS.
- API-J06. Deadline не позволяет отправить просроченную команду после восстановления очереди. Отмена до dispatch допустима; поздняя отмена даёт точный невозможный/частичный результат. Массовые операции имеют parent job и пообъектные результаты.
- API-J07. Повторы USSD step содержат session_id, expected step/version и idempotency key; произвольное повторение шага после timeout запрещено. Bind/unbind содержит ожидаемое поколение.

## 6. События и webhooks

API-E01. Событие создаётся после durable изменения. Минимальный envelope: event_id, event_type, schema_version, occurred_at, recorded_at, resource_type/id, resource_version, correlation_id, causation_id, data. В data по умолчанию нет SMS/USSD body и secrets. Включение body требует отдельной подписки и соответствующей permission получателя.

Базовые event types: `device.transport.changed`, `line.registration.changed`, `line.cell.changed`, `line.telemetry.stale`, `sim.identity.changed`, `binding.desired.changed`, `binding.observed.changed`, `binding.failed`, `sms.received`, `sms.send_state.changed`, `sms.delivery_state.changed`, `ussd.session.updated`, `ussd.balance.updated`, `job.updated`, `config.backup.completed`, `remote.session.closed`, `service.health.changed`. Повторный keepalive без смены значимых полей не создаёт бесконечный поток state.changed.

API-E02. Webhooks доставляются минимум один раз; consumer подавляет повторы по event_id. delivery_id и attempt_no относятся к доставке конкретной подписке, не меняют исходный event_id. Глобальный порядок не гарантируется; per-resource version позволяет обнаружить пропуск/запоздание и прочитать ресурс через API.

API-E03. Подпись исходящего webhook — HMAC-SHA256 над байтами `v1\n<timestamp>\n<delivery_id>\n<raw_body>`; секрет уникален для подписки. Headers: `X-GoIP-Event-ID`, `X-GoIP-Delivery-ID`, `X-GoIP-Timestamp`, `X-GoIP-Key-ID`, `X-GoIP-Signature: v1=<lowercase hex>`. Timestamp — UTC Unix seconds. Ротация хранит key_id и ограниченное окно перекрытия. Текст JSON после проверки raw body не должен пересериализовываться для расчёта подписи. При каждой попытке подпись и timestamp формируются заново, event_id сохраняется; timestamp передаётся как ASCII десятичное число без знака. Consumer проверяет время и ведёт dedup; подпись не заменяет TLS. Это новый внешний контракт; к MD5/RC4 протоколов GoIP не относится.

API-E04. Таймаут исходящего запроса — 10 s, ответ 2xx означает подтверждение consumer; 3xx не обходится автоматически. Для transient failures — backoff с jitter, начально 1 s, максимум 1 h, общее окно 24 h. Учитывается Retry-After с настраиваемой верхней границей; исходный event не удаляется по исчерпанию попыток. Состояния: pending, retrying, acknowledged, failed_terminal, unknown, expired. 401/403 — suspend до проверки credentials, 410 — disabled, 429/5xx — retry; точная таблица фиксируется в контракте.

API-E05. Долговременные failures попадают в dead-letter; портал показывает причину, попытки и replay. Ручной replay создаёт новую delivery того же event, не повторяет физическую SMS/команду. Подписку можно поставить на паузу с явной retention policy; backlog имеет предел и видимый oldest age.

API-E06. URL подписки настраивает только privileged actor. Нужны destination policy, проверка схемы/адреса при разрешении DNS и connect, ограничения redirects, запрет metadata/link-local и доступа к чужим внутренним узлам. Для нужного внутреннего consumer — явно разрешённый destination/network. Endpoint не должен превращаться в произвольный HTTP proxy. Проверка доступности не отправляет реальные SMS body.

API-E07. `/events` даёт cursor replay с retention не менее 7 суток по умолчанию. Истёкший cursor — 410 с указанием необходимости resync. SSE при наличии поддерживает Last-Event-ID и те же object/body scopes; потеря stream не теряет durable события. История audit и event retention управляются раздельно.

## 7. Ошибки, лимиты и эксплуатация

Стандартный error object: `code`, безопасный `message`, `request_id`, `field_errors`, `retryable`, опционально `job_id`. Не возвращать stack trace, SQL, keys и адреса внутренней инфраструктуры. Для отсутствующего/недоступного объекта применяется единая политика 404 против enumeration; это не отменяет audit причины.

Коды: 400 malformed; 401 invalid credentials; 403 forbidden; 404 unavailable resource; 409 conflict/idempotency mismatch; 410 expired cursor/resource; 412 precondition mismatch; 413 size exceeded; 422 semantic validation; 428 precondition required; 429 rate limit с retry_after; 503 component unavailable. `waiting_adapter` — сохранённое невыполненное задание прототипа, не успешный hardware result.

API-Q01. Отдельные limits на read, SMS requests, число recipients, USSD, maintenance, concurrent remote sessions и outbound event queue. Лимиты задаются по principal/group/device; API возвращает действующие пределы и причину отказа. Предварительный batch preview не резервирует бесконечно ресурсы.

API-Q02. Начальные целевые пределы: JSON body 1 MiB, batch до 1000 recipients, page до 500; configurable в документированном диапазоне. Большие backups/imports используют отдельный ограниченный upload/download workflow. Нагрузка и очередь не должны блокировать SIM data plane.

API-Q03. Логи содержат request_id, method/route, principal, status и latency без bodies/credentials. Метрики — latency/error/rate, queue length/oldest age, adapter health, webhook attempts; IMSI/номер/текст не используются labels.

API-Q04. Contract tests покрывают scopes, redaction, idempotency races, pagination, ordering/replay, precondition failures, duplicate events, revoke before dispatch и unknown result. До release проверяются backup/restore, нагрузка, restart и schema migration. Версия OpenAPI генерируется и проверяется в CI; проектный API хранится отдельно от работающего контракта до реализации.

## 8. Условия приёмки

| ID | Сценарий | Ожидаемый результат |
|---|---|---|
| API-T01 | Повторить POST SMS дважды и параллельно с одним ключом | Один job; совпадающий результат; после смены body — 409 |
| API-T02 | Клиент группы A запрашивает SMS, jobs, stream, экспорт группы B | Никаких данных B, в том числе body, counts и события |
| API-T03 | Выдать messages.read без body scope | Metadata доступны, body отсутствует во всех путях |
| API-T04 | Crash после commit job до отправки 202 | Повтор возвращает существующий job, не создаёт второй |
| API-T05 | Шлюз мог выполнить SMS, ACK потерян | unknown; webhook/API не сообщают delivered и не отправляют дубль автоматически |
| API-T06 | Webhook timeout после получения consumer | Event повторяется с тем же event_id; consumer dedup; физическая SMS не повторяется |
| API-T07 | Изменить конфигурацию между plan и apply | Старый revision отвергнут, актуальная конфигурация сохранена |
| API-T08 | Отключить adapter и вызвать hardware action | Видимая очередь/ошибка зависимости; нет ложного success |

E1: OAuth security profile проверять по RFC 9700: https://www.rfc-editor.org/rfc/rfc9700.html . Выбранный IdP требует отдельной проверки discovery/token/revocation поведения. Все численные лимиты и webhook signing format выше — требования проекта, не утверждения из RFC.


## PC/SC SIM sources — проект API 0.9

Дополнить target API каталогами /sim-sources, /sim-endpoints, /pcsc-agents и /pcsc-readers; enrollment, drain/revoke и endpoint actions — по PCSC-26..29 из PCSC_SIM_SOURCE_REQUIREMENTS_RU.md. Это новые проектные контракты, они пока не входят в действующий openapi.json.

Binding service разрешает источник SIM; клиенту не нужно реализовывать PC/SC/GoIP transport. Для мутации обязательны idempotency, expected card/binding epoch и object-level scopes на источник и линию. Возвращать job, не ложный hardware success. Raw APDU/fence tokens/agent secrets в публичные endpoints и webhooks не добавлять. События presence/lease/reader/agent идут через общую outbox.


## SoftSIM API — проект 0.10

Добавить /software-sims, /software-sims/{id}/credentials, /software-sims/{id}/actions и /virtual-card-templates по SSIM-21. /bindings остаётся общим: клиент передаёт sim_id/line_id, provider выбирает сервер. Ki/OPc принимаются только write-only либо через разрешённый secret reference и не возвращаются в GET/create response/logs/webhooks. Metadata и credential write scopes раздельны; idempotency storage не сохраняет plaintext secret body. Это проектные endpoints; действующий openapi.json не изменён.


## Dashboard aggregation API — дополнение0.14

Нормативны DASH-27..31 из SUMMARY_DASHBOARD_REQUIREMENTS_RU.md. Новые целевые endpoints под/api/v1, пока не реализованные:

| Метод / ресурс | Назначение | Ограничения |
|---|---|---|
| GET /dashboards/summary | KPI snapshot, applied filters, effective scope, snapshot_id и as_of | dashboard.read и разрешённые объекты; unknown/coverage сохраняются |
| GET /dashboards/metrics | Bounded time series и breakdowns по allowlisted metric IDs | from/to, bucket, dimensions и metric definition version; no arbitrary query text |
| GET /dashboards/topology | Grouped observed/desired relations | Scope и expansion limits, stale links маркируются |
| GET /dashboards/incidents | Incidents с фильтрами и pagination | Incident ACK/mutation выполняются через отдельный authorized service |
| GET/POST /dashboard-layouts | Список/create личных presets | dashboard.layout.write для create; видимость по ownership |
| GET/PATCH/DELETE /dashboard-layouts/{id} | Read/update/archive layout | ETag/If-Match, protected defaults, group ownership и audit |
| POST /dashboard-layouts/{id}/clone | Создать собственную копию | Не копирует лишние grants, переоценивает widgets/filters |

Preset sharing задаёт visibility/разрешённые группы и требует dashboard.share/manage; URL не содержит привилегированный bearer token. Events/SSE или WebSocket сообщают обновления; polling fallback, reconnect/resync и scope revocation обязательны. Экспорт повторно проверяет права; не переиспользует global cache чужой группы. Metric response и zero/gap semantics — DASH-29. Предварительные endpoints не добавлять в runtime docs/openapi.json до implementation, migrations при необходимости и contract tests.


## SIM balance/activity API — дополнение0.15

Нормативны BAL-01..08, ACT-01..22 из SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md. Проектные endpoints под/api/v1:

| Ресурс | Контракт |
|---|---|
| GET /sims/summary | Per-SIM provider/binding/registration, balance freshness, activity/due и effective scope; filters/cursor |
| GET /sims/{id}/balances | Wallet history/source/parser/as_of; raw body по отдельному scope |
| POST /sims/{id}/balance-queries | method/operator-profile revision; job reference, idempotency, нет fabricated amount |
| GET /sims/{id}/activity | Last qualifying outcomes, next due, effective policies и attempts |
| GET/POST /sim-activity-policies | List/create typed policies; SMS/call/USSD balance actions, scope/timezone/window/quotas |
| GET/PATCH/DELETE /sim-activity-policies/{id} | Ownership, ETag/If-Match, audit и archive/pause semantics |
| POST /sim-activity-policies/{id}/preview | Effective SIM set, missing config/capability, capacity и estimated workload без dispatch |
| POST /sim-activity-policies/{id}/enable или /pause | Однократная policy authorization; automatic future runs при действующих rights/revision |
| POST /sim-activity-policies/{id}/run | One controlled occurrence/job, idempotent; не direct device send |
| GET /sim-activity-runs и /{id} | Per-action attempts, correlation, leases, observed results и cleanup state |

Scopes sim.balance.read/query, sim.activity.read/manage/run и sim.activity.call.execute действуют вместе с object/group rights. Monetary fields decimal strings+currency; durations seconds; timestamps UTC, due вычислен с timezone policy. Responses раздельно отражают dispatched/submitted/delivered/ringing/answered/ended/unknown. Run uniqueness не зависит от смены physical slot/line; replacement identity не наследует старое поручение. Runtime OpenAPI и schema менять только с implementation/migrations/contract tests. UI/actions/messages используют общий services/jobs, не SQL/AT snippets из policy.


## Концепция распределённого парка —0.16

Нормативны DIST-01..10 и ROAM-01..12 из DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md: 10–20 шлюзов по1/4 порта, около50 рабочих линий как плановое допущение; SIM inventory отдельно. Центральный сервер и защищённая связность площадок; независимые географические атрибуты и home/serving networks; подтверждённый roaming R, domain/freshness/provenance; отдельные policy для roaming activity. DASH-31 заменяет прежний избыточный capacity profile. Эти требования уточняют ранние общие формулировки; runtime и аппаратная совместимость этим обновлением не подтверждены.

API возвращает nullable/enum roaming observations и home/serving PLMN по ROAM-02/10; stale не преобразуется в home. Network roaming events, country/site scopes и notification redaction обязательны. Это целевой контракт; runtime OpenAPI не расширяется до реализации.
