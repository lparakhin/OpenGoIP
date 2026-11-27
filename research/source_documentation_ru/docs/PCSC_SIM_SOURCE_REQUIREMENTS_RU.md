# SIM из PC/SC-ридеров — требования 0.9

Дата: 2026-11-11. Нормативное дополнение к GoIP Control. Статус: требования и проект интерфейсов; PC/SC adapter, агент и сопряжение с реальным GoIP ещё не реализованы. Код прототипа, исполняемая схема БД и действующий OpenAPI не изменяются этим дополнением.

## 1. Назначение

**PCSC-01.** Платформа должна использовать физические SIM/USIM/UICC из двух равноправных источников: штатный SIMbank и контактный PC/SC-ридер. Один пул может содержать карты обоих типов. Оператор выбирает карту и линию шлюза через общие binding services, API, расписания и права. Наличие SIMbank для PC/SC-источника не требуется.

Ридер предоставляет доступ к карте, а GSM/UMTS/LTE-регистрацию и SMS/USSD выполняет модем выбранного шлюза. Сам по себе PC/SC-ридер не заменяет радиомодем. Голосовая часть остаётся следующей фазой.

**PCSC-02.** «Любой PC/SC-ридер» означает открытый стандартный backend без обязательной привязки к марке и без закрытого SDK производителя. Работа конкретной связки reader/driver/card/OS/gateway требует проверки. Ридер должен поддерживать контактный интерфейс нужной SIM, напряжение и транспорт. Наличие PC/SC-интерфейса у NFC-only устройства не делает его пригодным для контактной SIM. SIM-адаптер механического формата не добавляет поддержку напряжения или протокола.

**PCSC-03.** Первая целевая реализация: Windows через WinSCard и Linux через pcsc-lite/pcscd с установленным подходящим драйвером ридера. macOS — последующий профиль с отдельной приёмкой. OS API/Resource Manager/стандартный драйвер допустимы как системные зависимости; прикладная логика агента, GoIP bridge и управления принадлежит нашей кодовой базе. PHP и оригинальные GoIP server binaries не используются.

## 2. Архитектура

```mermaid
flowchart TD
    G["GoIP / Remote SIM"] <--> S["Собственный SIM server"]
    S <--> B["Штатный SIMbank"]
    S <--> A["PC/SC agent"]
    A <--> R["PC/SC-ридер и SIM"]
```

**PCSC-04.** Agent работает на компьютере с ридерами. Компьютер может совпадать с сервером или находиться в другой сети. Для удалённого размещения agent устанавливает исходящее защищённое соединение с сервером; требуется работа за NAT без публикации интерфейса PC/SC в Интернет. Локальный вариант использует тот же логический контракт, а не отдельную реализацию binding.

**PCSC-05.** Ввести интерфейс `SimSourceProvider` с операциями discovery, presence, capabilities, reserve, open, reset, exchange, close и release. Backend `dbl_sim_bank` обслуживает существующий bank protocol, backend `pcsc_reader` — агент. Общий controller управляет состояниями и fencing; детали payload остаются в адаптерах.

**PCSC-06.** Native GoIP gateway получает привычный для своего firmware Remote SIM protocol. Backend PC/SC не требует изменения прошивки шлюза. Сервер реализует необходимую bank-side роль/преобразование, однако такая совместимость должна быть доказана отдельно для GST, GHSFVT и GS. Простая подстановка виртуального Slot ID вместо SIMbank не считается реализацией data plane. Emulation vendor bank registration применяется только при явно описанном wire profile; внутренний PC/SC agent не обязан изображать DBL-устройство.

## 3. Ключевой вопрос: SIM stream и APDU

**PCSC-07.** До допуска PC/SC backend установить гранулярность native SIM payload: байты физического обмена, T=0 TPDU/procedure-byte stream, готовые APDU или несколько вариантов по mode/firmware. SCardTransmit не является произвольным побайтовым UART. Прямое копирование каждого network payload в SCardTransmit запрещено без доказанной границы команды.

**PCSC-08.** При необходимости реализовать собственный `GoIPSimBridge`: восстановление команд, разбор направления и длины, T=0 procedure bytes/NULL bytes, выдача данных и SW1/SW2, reset/ATR/PPS и согласование транспорта. Реализация должна соответствовать наблюдаемой роли конкретного GoIP modem firmware. PC/SC обычно обслуживает нижние уровни со стороны физического ридера; gateway-facing side может требовать их отдельного моделирования.

**PCSC-09.** Хранить настоящий ATR карты и активный PC/SC protocol отдельно от gateway-facing session state. T=0/T=1, PPS, reader negotiation, clock/voltage и поддержка reset не объявляются взаимозаменяемыми. Не выдавать шлюзу синтетический ATR или иной протокол без отдельного доказанного профиля. ATR сохраняется как байты и сам по себе не является уникальным ID карты.

**PCSC-10.** Передавать APDU и response bytes без изменения CLA/INS/канала/данных и SW1/SW2. Наш agent не добавляет автоматически SELECT, GET RESPONSE, повтор с исправленным Le при 6Cxx, APDU chaining или ENVELOPE. Особенности автоматического преобразования в PC/SC driver/reader должны быть учтены профилем. Семантика, не наблюдаемая в выбранном stack, означает недопуск соответствующего режима, а не успешную прозрачную пересылку.

**PCSC-11.** Нельзя сводить SIM proxy к перечню известных команд чтения IMSI. Передавать все поддерживаемые профилем команды шлюза, включая authentication и при необходимости SIM Toolkit/logical channel exchanges, с сохранением состояния карты. Диагностическое чтение EF или PIN workflow не должны вмешиваться в живую modem session. Profile limits на APDU/TPDU и extended-length берутся из доказанных возможностей всей цепочки.

## 4. PC/SC backend

| PC/SC API | Требуемая роль backend |
|---|---|
| SCardEstablishContext / ReleaseContext | Lifecycle Resource Manager connection |
| SCardListReaders | Reader/slot discovery; отсутствие ридеров — штатное состояние |
| SCardGetStatusChange | Presence/hotplug monitoring с конечными ожиданиями и отменой |
| SCardConnect | Открытие карты; exclusive access во время активной аренды |
| SCardStatus / GetAttrib | ATR, protocol и доступные атрибуты |
| SCardReconnect | Явные reset/recovery; warm и cold режимы различаются |
| SCardTransmit | Сериализованный обмен полными командами выбранного protocol |
| SCardDisconnect | Закрытие с явно выбранным disposition |
| SCardCancel | Отмена подходящих блокирующих ожиданий; не обещать отмену уже исполняемой APDU |
| SCardControl | Только разрешённые profile-specific функции ридера; не обязательный универсальный путь |

**PCSC-12.** Во время modem session держать эксклюзивное владение reader slot/card handle и application lease. Sharing violation возвращать как `busy_external`, без захвата карты силой. SCardBeginTransaction при необходимости не заменяет распределённый lease и не доказывает отсутствие других владельцев на другом сервере.

**PCSC-13.** Warm reset, power-down/cold reset и логическое закрытие с leave-card — разные операции. Возвращать фактически выполненный reset kind. Если driver не гарантирует требуемую процедуру, capability отмечается unknown/unsupported до проверки; ложный successful reset недопустим. После reset gateway и физическая карта должны согласованно начать новую SIM session.

**PCSC-14.** Обрабатывать card absent/removed/reset warning/unpowered, unavailable reader, sharing violation, остановку pcscd/Smart Card service, зависание драйвера и ошибки протокола. Пробовать восстановить Resource Manager и discovery с backoff, не продолжая старую card session. Один зависший ридер не блокирует остальные; OS-вызовы при необходимости изолировать процессом.

**PCSC-15.** Очередь последовательная на слот: не более одного exchange в полёте. Ответы разных карт или generations не перемешиваются. Между независимыми reader slots допускается параллелизм с лимитами агента.

## 5. Сущности и миграция

Добавить целевые сущности; это проект PostgreSQL migrations, не изменение текущего SQLite bootstrap:

| Сущность | Ключевые поля |
|---|---|
| SimSource | id, kind (`dbl_sim_bank`/`pcsc_reader`), location, owner_scope, enabled, profile_id |
| PcscAgent | id, display_name, OS/architecture/version, credential_ref, connection_epoch, last_seen, health |
| PcscReader | id, agent_id, OS reader name, manufacturer/model/serial при доступности, driver info, identity confidence |
| SimEndpoint | id, source_id, physical/logical slot reference, availability, capabilities, admitted_profile |
| SimInstallation | endpoint_id, sim_id, inserted_at/removed_at, card_epoch, identity observations |
| SimSourceLease | endpoint_id, line_id, binding_id, generation, fence_token, owner_session, deadline |
| SimExchange | exchange_id, generation/epoch, timing/result metadata; raw bytes только в отдельно разрешённой диагностике |

**PCSC-16.** Не изображать USB-ридер физическим SIMbank в модели БД. Существующий bank slot преобразовать в SimEndpoint со ссылкой на прежний Slot; SIM identity и история SMS остаются независимыми. Миграция должна сохранить старые IDs/связи и обеспечить обратную совместимость чтения bank slots. UUID источника не усекать для native Wire ID; если профиль требует числовой alias, использовать явное отображение с проверкой коллизий.

**PCSC-17.** OS reader name и порядок enumeration не являются гарантированно постоянными ID. При отсутствии стабильного USB serial/slot identity использовать контролируемое сопоставление с confidence и обнаружение смены. Не перепривязывать молча две одинаковые модели ридера после перезапуска/перестановки USB.

**PCSC-18.** ICCID/IMSI могут быть неизвестны до чтения. Определение карты должно происходить до выдачи её модему, после чего требуется согласованный reset либо иной доказанный способ очистить служебный card context. Нельзя делать SELECT EF_ICCID/EF_IMSI между APDU действующей modem session. Извлечение/вставка всегда создаёт новый card_epoch, даже при совпадении ATR.

## 6. Binding, владение и восстановление

**PCSC-19.** Для обоих источников сохраняются инварианты: одна карта/endpoint на одну активную линию; одна линия на одну карту; desired binding, observed binding, card ready и cellular registration разделены. Сервер не переключает источник прозрачно во время authentication или живой SIM session.

Порядок для PC/SC: reserve endpoint → acquire agent exclusive lease → validate card/profile → согласованный reset/ATR → establish gateway SIM session → observed binding → отдельно наблюдать network registration. Фактический порядок reset и выдачи ATR определяется wire profile, а не порядком пунктов этого описания.

**PCSC-20.** Любой exchange и управляющая команда несут agent connection epoch, card_epoch, binding generation и fence_token. Agent проверяет владельца и срок lease до доступа к карте. Late response прежней карты/привязки отвергается. После разрыва связи lease не восстанавливается автоматически: сначала reconciliation и новая epoch; старые buffered APDU не исполняются.

**PCSC-21.** Повтор network request с тем же exchange_id не должен второй раз исполнять APDU. В пределах живой сессии agent хранит bounded result cache и возвращает сохранённый ответ. Если agent упал после SCardTransmit, но до сохранения/подтверждения результата, считать outcome неизвестным; нельзя обещать exactly-once через crash и нельзя автоматически переигрывать authentication/VERIFY/UPDATE. Требуется profile-specific recovery с согласованным reset новой сессии.

**PCSC-22.** Удаление SIM, reader unplug, потеря агента, отзыв доступа и expiry lease прекращают пересылку. Освободить локальный handle, насколько позволяет состояние драйвера; соответствующую gateway session перевести в recovery/offline. Возврат карты не означает автоматическое продолжение прежней привязки. Перенос на другую физическую SIM — отдельная binding operation.

## 7. Agent transport и сроки

**PCSC-23.** Control plane и SIM data plane используют долгоживущее соединение, version negotiation, взаимную аутентификацию и шифрование. Проектный transport — versioned binary frames поверх TLS, с явной длиной, limits и backpressure; не HTTP round-trip/SQL на каждый байт. Агент не публикует raw PC/SC socket и не предоставляет публичный arbitrary APDU endpoint.

Контракт должен включать `HELLO`, `DESCRIBE`, `INVENTORY`, `WATCH`, `RESERVE`, `OPEN`, `RESET`, `EXCHANGE`, `CLOSE`, `RELEASE`, `HEARTBEAT`, `REVOKE` и типизированные result/error/events. Минимальный envelope: protocol_version, message_type, request_id, agent_id/session_epoch, endpoint_id, card_epoch, binding_generation, fence_token, remaining_budget_ms; response дополнительно содержит outcome, timing и бинарные ATR/APDU payload только для соответствующего типа. Итоговая serialization schema должна иметь fixtures до реализации.

**PCSC-24.** Все сетевые frames ограничены по длине; неизвестная версия не выполняется. Heartbeat/metadata могут восстанавливаться отдельно от data-plane lease. Между машинами не сравнивать абсолютные monotonic timestamps: передавать относительный budget, учитывать elapsed time и запас, применять локальные monotonic clocks. Сроки GoIP modem exchange выводить из реальных profiles; произвольные длинные таймауты не делают удалённый PC/SC совместимым.

**PCSC-25.** Измерять RTT, jitter, SCardTransmit/reset latency, timeout/unknown rate, queue depth и reconnect. Приёмка должна включать LAN и целевую удалённую сеть. При превышении согласованного latency budget выводить degraded/not_admitted. Облачное размещение не объявлять универсально пригодным для любого модема.

## 8. Портал и внешние API

**PCSC-26.** В UI добавить «Источники SIM»: тип, location, agent, reader/slot, card presence, identity confidence, ATR/protocol, binding/lease, busy reason и health. Отдельная страница агентов: enrollment, connected/offline, version/capabilities, reader list, revoke, maintenance/drain. В существующем выборе SIM показывать bank slot или PC/SC reader, сохраняя единый workflow.

**PCSC-27.** При remove/unplug пользователь видит конкретную причину и историю; пустой ридер не означает offline agent. Отдельно показывать обнаружение ридера, успешное чтение карты и проверку её работы с выбранным GoIP. Кнопки reset/release/enable должны использовать общие jobs/scopes. Raw APDU console в обычный UI, Telegram и email не добавляется.

Проект внешнего API; маршруты пока не реализованы:

| Метод и путь под /api/v1 | Назначение |
|---|---|
| GET /sim-sources | Общий каталог источников с фильтрами type/location/group/availability |
| GET /sim-endpoints | Слоты обоих типов, presence/capabilities/lease metadata |
| GET /pcsc-agents | Состояние и версии агентов в пределах scopes |
| GET /pcsc-readers | Reader inventory и admission results |
| POST /pcsc-agent-enrollments | Создать ограниченное по сроку одноразовое enrollment для доверенного хоста |
| POST /pcsc-agents/{id}/actions | Drain/revoke/обновление описания по типизированной операции |
| POST /sim-endpoints/{id}/actions | Reset/release/probe как jobs с expected epoch/generation |
| POST /bindings | Существующее действие назначения SIM на линию; источник разрешается service-слоем |

**PCSC-28.** Ввести scopes sim_sources.read/manage, pcsc_agents.read/enroll/revoke, sim_endpoints.read/reset и binding permissions; привязка требует доступа и к endpoint, и к gateway line. Существующие приложения не обязаны знать transport источника. Для всех мутаций — idempotency, audit, conflict handling и object scope. Опубликовать events agent/reader/presence/lease/binding в общую outbox с обычной политикой доставки. Raw APDU/authentication material в события не включать.

**PCSC-29.** PIN/PUK и session authentication не записывать в журнал. Секреты SIM не извлекать ради proxy. Локальные проверки PIN не выполнять автоматически; право управления источником не равно праву разблокировки карты. Публичный API не возвращает действующие agent credentials/fence tokens.

## 9. Приёмка

| ID | Обязательный сценарий |
|---|---|
| PCSC-T01 | Несколько марок contact readers, Windows/Linux, одиночные/многослотовые устройства; подтвердить identity и capability без vendor-specific кода для базового пути |
| PCSC-T02 | С ридером, но без SIM; card insert/remove; unplug/replug; замена на другую карту с тем же ATR |
| PCSC-T03 | Exclusive lease, занятый внешним приложением ридер, конкурирующие binding requests; ни один не получает ложный success |
| PCSC-T04 | Warm/cold reset и реальный ATR; T=0/T=1 только в поддерживаемых комбинациях; negotiated protocol и gateway interpretation согласованы |
| PCSC-T05 | Реальные gateway payload fixtures → bridge → PC/SC → response; procedure bytes, 61xx/9Fxx/6Cxx, SW errors, длинные ответы, ограничения обмена |
| PCSC-T06 | GST, GHSFVT GoIP-1, GS отдельно: PC/SC SIM → network registration → SMS/USSD. Голос остаётся фазой 2 |
| PCSC-T07 | Переключение bank SIM → PC/SC SIM → bank SIM через явный rebind; старые события и APDU отвергаются |
| PCSC-T08 | Duplicate request ID; потеря ответа после SCardTransmit; crash/restart agent/server; сбой pcscd/Windows service; неизвестный исход без replay |
| PCSC-T09 | LAN и целевая удалённая сеть: задержка/jitter/disconnect/backpressure; успешная регистрация и recovery в пределах измеренных лимитов профиля |
| PCSC-T10 | Revoke/drain и истечение lease прекращают доступ; late messages не оживляют старое владение; перезапуск не переиспользует fence |
| PCSC-T11 | Идентификация ICCID/IMSI до session не меняет рабочий card context; во время session нет скрытых diagnostic APDU |
| PCSC-T12 | Миграция существующей БД с bank slots сохраняет SIM/history/bindings; rollback/restore и API visibility проверены |

**PCSC-30.** Различать уровни discovery_verified, card_exchange_verified и gateway_remote_sim_verified. Только последний разрешает эксплуатационную привязку к проверенному gateway profile. Успешное чтение ICCID не доказывает полноценный Remote SIM. Ни один reader/card/gateway profile не помечать hardware verified по наличию PC/SC API.

## 10. Источники и граница нормативности

API facts проверены по документации Microsoft и pcsc-lite; transport, сущности, требования PCSC-01..30 и тесты PCSC-T01..12 — собственные требования проекта.

- PC/SC Workgroup, спецификации и Part 3: https://pcscworkgroup.com/specifications/ ; https://pcscworkgroup.com/Download/Specifications/pcsc3_v2.01.09.pdf
- WinSCard Connect: https://learn.microsoft.com/en-us/windows/win32/api/winscard/nf-winscard-scardconnectw
- WinSCard Transmit: https://learn.microsoft.com/en-us/windows/win32/api/winscard/nf-winscard-scardtransmit
- WinSCard Reconnect: https://learn.microsoft.com/en-us/windows/win32/api/winscard/nf-winscard-scardreconnect
- WinSCard StatusChange: https://learn.microsoft.com/en-us/windows/win32/api/winscard/nf-winscard-scardgetstatuschangew
- pcsc-lite API: https://pcsclite.apdu.fr/api/group__API.html
- CCID exchange levels и extended APDU limits: https://ccid.apdu.fr/ ; https://ccid.apdu.fr/ccid_extended_apdu.html

Полная спецификация GoIPSimBridge пока не закрыта. Исследованные прошивки позволяют искать нужные границы SIM exchanges, но не доказывают готовность PC/SC proxy. Это дополнение не создаёт новую прошивку шлюза и не меняет принятую архитектуру центральной платформы.


## Расширение 0.10

Общий интерфейс источников дополнен software_sim в SOFTSIM_REQUIREMENTS_RU.md. Требования этого документа к физическим ридерам сохраняются; software backend не использует SCardTransmit, но разделяет controller, leases, epochs и gateway-facing bridge.
