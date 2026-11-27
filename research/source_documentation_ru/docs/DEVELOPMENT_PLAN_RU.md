# План разработки единого сервера

Портал и документация собраны в одном проекте; это не основание одновременно включать все неподтверждённые wire-команды. Завершённые модули интегрируются по проверяемым контрактам.

| Этап | Работа | Зависимости | Критерий завершения |
|---|---|---|---|
| 0 | Зафиксировать модель GoIP/SIM Bank и firmware; получить fixtures | Доступ к стенду | Санитизированные трассы и матрица возможностей |
| 1 | Inventory/profiles/scopes, edit/archive/import | Работающий портал 0.2 | Цикл создания/редактирования и dry-run import |
| 2 | Jobs/attempts/outbox, worker leases и service health | Миграции БД | Recovery и отказ worker без потери задания |
| 3 | SMS UDP receiver и line sessions | Профили, inbox schema | Commit-before-ACK и duplicate RECEIVE |
| 4 | SMS sender и DLR/multipart | Persistent attempts | Полный аппаратный SMS acceptance |
| 5 | USSD live worker и UI steps, balance parser | Line locking | Два шага меню, timeout/exit, неизвестный результат |
| 6 | SIM registration read-only | SIM profiles, session store | Online/state/identity без изменения привязок |
| 7 | Binding controller и Remote SIM data plane | Worker fencing, APDU fixtures | Bind/unbind, reset/ATR/APDU, GSM login |
| 8 | SIM TCP/RC4 и reconnect | Verified framing fixtures | Fragmentation/coalescing и restart matrix |
| 9 | RADMIN listener, session leases и web proxy | Access scopes, crypto fixtures | GET/POST/assets и revoke на реальном устройстве |
| 10 | Полные config backups/diff/apply/read-back | Profiles и secret storage | Backup восстановлен, conflicting revision отвергнута |
| 11 | Расписания, лимиты, contacts/batch SMS, webhook delivery | Основные adapters | Preview, частичные результаты, retries без дублей |
| 12 | Эксплуатационный runtime, backup/restore, нагрузка | Все предыдущие критерии | Стабильность стенда и выпуск первой версии |

Для выбора следующего файла разработчик должен видеть причину: этап 3 закрывает реальный inbox, а не добавляет ещё один экран без данных. Все экраны уже доступны и могут подключаться к новым состояниям без изменения общей навигации.

## Оценка

Предыдущий ориентир 15–26 человеко-недель относился к первой эксплуатационной версии SIM/SMS/Remote Web. Добавление портала с полным редактированием, импортом, scopes, эксплуатационным управлением и всеми workflow расширяет ориентир до **20–34 человеко-недель одного опытного разработчика** при регулярном доступе к стенду. Это предварительная инженерная оценка, не обещанный срок. Код версии 0.2 уменьшает стартовую работу, но не заменяет аппаратную интеграцию.

## Release gates

- Нельзя включать реальный dispatch, пока профиль не прошёл соответствующий hardware acceptance.
- Нельзя назвать backup восстанавливаемым без restore-теста.
- Нельзя объявлять многопользовательскую эксплуатацию завершённой без scope tests.
- Нельзя удалять unknown-попытки либо переводить их в queued при миграции.
- Все тесты текущего проекта должны продолжать проходить после каждого этапа.
- Голосовые Relay/SIP/RTP реализации не должны блокировать выпуск первой фазы.


## Уточнения по требованиям 0.4

До внешнего допуска: миграционный каркас PostgreSQL и production ASGI, общие application services/scopes, затем durable jobs/inbox/outbox и device adapters. Переход frontend на TypeScript/React должен сохранять проверенные UI/API сценарии. PHP/vendor-runtime не добавлять ни на одном этапе.

После появления durable SMS/events — P0 notification routing, Telegram и SMTP send; далее проверенный inbound Telegram/email, identity pairing, SMS replies и команды с confirmations. External REST contract, service tokens, подписанные webhooks/replay и scope tests реализуются на тех же services. P1 Slack/Teams/Matrix/WhatsApp идут отдельными connector допусками. Голосовая фаза остаётся отдельной.

Предыдущий диапазон 20–34 человеко-недель не включает полный новый интеграционный scope 0.4; он не должен использоваться как обещание срока. Уточнение оценки требует baseline устройств, размера нагрузки, глубины inbound email и выбранных P1 каналов.


## PC/SC workstream — дополнение 0.9

1. Generalized SimSource/SimEndpoint model и migrations существующих bank slots.
2. Windows/Linux agent: discovery/presence, identity, exclusive handle, reset/ATR/exchange и lease/epochs.
3. Сверка native GoIP SIM payload boundaries; GoIPSimBridge с fixtures до допуска hardware.
4. Agent transport, recovery, unknown outcomes и binding controller integration.
5. Portal/API и PCSC-T01..12 для трёх gateway families.

Не считать шаг 2 готовой поддержкой Remote SIM. Agent/bridge пока не реализованы.


## SoftSIM workstream 0.10

1. Миграции software profiles/templates, secret store integration и durable auth state.
2. MILENAGE/GSM-MILENAGE с официальными vectors, затем SIM/USIM card engine с conformance fixtures.
3. Gateway-specific GoIPSimBridge, leases/fencing и replay/crash recovery.
4. SoftSIM portal, write-only credential API и общий binding workflow.
5. SSIM-T01..12 и hardware admission GST/GHSFVT/GS.

Основная спецификация: SOFTSIM_REQUIREMENTS_RU.md. Выпуск только формы без engine не считается выполнением требования.


## Сводная спецификация 0.11

Начать с docs/IMPLEMENTATION_MASTER_SPEC_RU.md (из docs/ — IMPLEMENTATION_MASTER_SPEC_RU.md), затем NATIVE_SIM_PROTOCOL_SPEC_RU.md и SOFTSIM_CARD_MINIMUM_RU.md. Новые source-linked уточнения: source role/ID и сохранение digest при relay; encrypted TCP prefix buffering; T=0 stream granularity и Short/Long; собственное чтение IMSI/ICCID банком и разделение host/modem доступа к PLMN/LOCI. Reference tools/evidence находятся в research/GoIP_Implementation_Spec_v0_11.zip полного комплекта. Это спецификация и offline codec, не готовые live adapters.
