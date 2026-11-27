# SoftSIM: виртуальные SIM/USIM — требования 0.10

Дата: 2026-11-11. Нормативное дополнение к GoIP Control, фаза 1 без голоса. Статус: проект требований. SoftSIM engine, хранение ключей, новые экраны/API и подключение виртуальной карты к реальному GoIP пока не реализованы. Действующий OpenAPI и исполняемая схема БД не меняются этим документом.

## 1. Назначение и источники SIM

**SSIM-01.** Добавить третий backend `software_sim` к общему SimSourceProvider наряду с `dbl_sim_bank` и `pcsc_reader`. Пользователь создаёт виртуальную карту в портале, задаёт IMSI, Ki/K и OPc, выбирает card/authentication profile и назначает карту любой совместимой линии шлюза через общий binding service. SIMbank и физический PC/SC-ридер для SoftSIM не требуются. Радиосвязь, network registration и SMS/USSD выполняет модем шлюза.

**SSIM-02.** Целевая совместимость охватывает все исследованные gateway families GST, GHSFVT GoIP-1 и GS с работающим Remote SIM. Нельзя ограничивать выбор одной моделью без аппаратного основания. Портал показывает все доступные шлюзы, а для недопущенных сочетаний объясняет причину: Remote SIM отсутствует/выключен, profile не проверен, несовместимый protocol/RAT, занятая линия или недостаточные права. Сам факт наличия шлюза в inventory не подтверждает возможность программно подать ему SIM. До проверки такой профиль остаётся not_admitted.

**SSIM-03.** Параметры виртуальной карты должны соответствовать записи абонента в обслуживающей сети/AuC. Создание профиля в нашем портале не создаёт абонента у оператора. IMSI, Ki и OPc не гарантируют регистрацию без правильного алгоритма, card profile и согласованной подписки. Ошибки конфигурации, SIM interface, authentication и network rejection отображаются отдельно.

## 2. Раздел портала

**SSIM-04.** Добавить отдельный пункт «SoftSIM / Виртуальные SIM» с каталогом, созданием, карточкой профиля, версиями, admission status, назначением линии и историей. В общем списке SIM показывать источник «SoftSIM», а не фиктивный физический слот. Не менять историю существующей SIM при создании новой виртуальной личности.

Форма создания:

| Поле | Валидация и назначение |
|---|---|
| Название, группа, описание | Обычные metadata с object scopes |
| IMSI | Строка десятичных цифр, до 15 цифр и дополнительные ограничения выбранного профиля; ведущие нули сохраняются |
| MCC/MNC и длина MNC | Проверяются совместно с IMSI; не угадывать длину MNC по числовому преобразованию |
| Ki/K | Для первой MILENAGE-реализации 128 бит, 32 hex-символа; write-only secret input |
| OPc | Для MILENAGE/GSM-MILENAGE 128 бит, 32 hex-символа; write-only, явно OPc, не OP |
| Authentication profile | Обязателен; явные algorithm/version и GSM/USIM application capabilities |
| Card template | SIM или USIM/UICC, версия EF/service/APDU/ATR profile |
| ICCID, SPN и другие поля карты | Проверка формата/согласованности; значения можно получить из явного шаблона, а не молча выдумывать идентификаторы |
| SQN policy / initial SQN | Для USIM AKA — необходимое durable state; экспертные настройки, контролируемая инициализация |
| Gateway / line | Можно выбрать сразу или назначить позже; отдельный binding job |

**SSIM-05.** Секретные поля имеют обозначение введено/не задано и write-only ввод/замену. После сохранения не возвращать Ki/OPc в GET, HTML, маскированном JSON с исходным значением, export, browser storage, analytics, audit, webhooks, messenger/email или error text. Очистить форму после отправки и исключить request-body capture на этих маршрутах. Просмотр metadata и замена секретов — разные права. Валидация формы не доказывает правильность ключей в сети.

**SSIM-06.** Действия карточки: создать, изменить metadata, заменить credentials новой версией, выбрать card profile, отключить/drain, назначить/освободить линию, открыть hardware verification job и архивировать. Изменение IMSI, credentials или card template при активной сессии требует drain/rebind/reset; нельзя подменять их посреди authentication. Экран показывает desired/observed binding, card ready и network registered независимо.

## 3. Алгоритмы и state

**SSIM-07.** Первая целевая ветвь — явно выбранные MILENAGE для USIM AKA и GSM-MILENAGE для соответствующего GSM authentication profile. Не определять алгоритм по наличию OPc или длине Ki. Legacy COMP128 variants допустимы только отдельными проверенными profiles с собственными vectors; OPc к ним не применять. TUAK/другие algorithms не объявлять реализованными через поле OPc. Статус каждого algorithm: specified/implemented/vector_verified/hardware_verified.

**SSIM-08.** GSM authentication должен выдавать предусмотренные выбранным profile SRES/Kc; USIM AUTHENTICATE — корректные response/status и RES/CK/IK либо ошибки. Реализовать проверку AUTN/MAC, SQN freshness и AUTS resynchronisation в предусмотренных контекстах. Не выдавать успешный ответ при неверном MAC, out-of-sync или неизвестном security context. UE/network-specific EPS/5G derivation не переносить автоматически в USIM APDU engine. Наличие алгоритма MILENAGE не добавляет 4G/5G к GSM-модему.

**SSIM-09.** SQN и необходимые algorithm-policy state должны храниться долговечно и обновляться атомарно. Reset, rebind, рестарт процесса и перенос между шлюзами не обнуляют anti-replay state. Инструмент изменения initial SQN/resync policy относится к отдельному административному workflow; автоматическая подгонка SQN ради успешного login недопустима. Порядок обновления state и выдачи authentication response должен быть определён и проверен на crash boundaries.

**SSIM-10.** Разделить durable authentication state и volatile card session: выбранный файл/AID, logical channels, PIN/session security status, pending response, transport state. Повтор native request с тем же session/exchange_id возвращает сохранённый результат в допустимом окне, не выполняя повторно state-changing APDU. После crash/неизвестного результата не обещать exactly-once: восстановление должно согласовать state и начать новую session по profile. Внешний trace/debug не содержит authentication vectors или ключи сеанса.

## 4. Виртуальная карта и GoIP bridge

**SSIM-11.** SoftSIM — полноценный card/APDU backend требуемого профиля, а не только вычисление ответа на RAND. Нужны reset/ATR, согласованный транспорт, файловая система карты, SELECT/GET RESPONSE/READ/UPDATE, статусы и lengths, authentication и требуемые модемом команды. Неизвестная команда получает корректный error status; нельзя возвращать универсальный 9000 для обхода отсутствующей реализации.

**SSIM-12.** В card template определить структуру MF/DF/ADF, AID и EF, access conditions, sizes/records, service tables и допустимые APDU. Для начального набора оценить ICCID, IMSI, AD с MNC length, SST/UST, SPN, PLMN selection/location state, Kc/LOCI и USIM equivalents, SMS/SMSP и MSISDN, если они запрашиваются модемом. Наличие и содержание каждого файла выводить из применимой спецификации и modem traces; не объявлять этот предварительный перечень полным или универсально обязательным. UST/SST должны соответствовать реально работающим services. Не рекламировать SIM Toolkit, logical channels или запись EF без реализации.

**SSIM-13.** ATR/PPS/T=0/T=1 и APDU/status conventions определяются card+gateway profile. Виртуальный ATR должен описывать поддерживаемый engine, не копироваться вслепую с чужой карты. GoIPSimBridge обрабатывает native framing, длины, procedure bytes/TPDU/APDU boundaries и выдачу response. Связка с SoftSIM должна использовать тот же общий bridge contract, что PC/SC, но обходить PC/SC Resource Manager, поскольку физического ридера нет.

**SSIM-14.** Поддержку проверить отдельно для gateway firmware и modem revision: GSM SIM application и USIM application могут требовать разных CLA/SELECT/status formats. Для GSM-only устройства обеспечить допущенный GSM-compatible card template, для 3G/4G — требуемое USIM поведение. Алгоритмические vectors без прохождения modem startup/APDU sequence не являются подтверждением совместимости шлюза.

## 5. Владение и общий binding

**SSIM-15.** Одна виртуальная карта имеет не более одной активной gateway line и одного владельца engine state. Все источники SIM участвуют в общем резервировании/лимитах/расписаниях. Запретить одновременные активные SoftSIM profiles одной subscriber identity в пределах платформы без отдельно определённого режима; конфликты показывать без раскрытия чужих данных. Наличие физической карты вне платформы невозможно надёжно исключить по локальной БД — не заявлять такой гарантии.

**SSIM-16.** Применить lease, fencing token, card/profile epoch, binding generation и engine session epoch. Старый worker и запоздалый пакет прежнего шлюза не меняют актуальную карту. Credentials/config revision фиксируются на время сессии. При переносе карты: release/drain старой линии → invalidate route → создать новую session/reset/ATR → отдельно дождаться регистрации. Сохранённые данные AKA остаются у карты, а не у шлюза.

**SSIM-17.** Failover engine должен исключать split-brain и откат SQN/credentials. При потере lease выдача authentication responses прекращается. Backup/restore сохраняют совместимые версии card config, credentials refs и auth state; восстановление старого snapshot не включает карту до reconciliation. Миграции и массовый import не создают дополнительные активные копии карты.

## 6. Хранение ключей и модель данных

**SSIM-18.** Ki/OPc должны быть доступны только authentication engine в минимально необходимом объёме. Хранение — encrypted secret store с отдельным управлением encryption keys; product DB содержит credential_ref/version, а не открытый Ki/OPc. Общий hash вместо ключа непригоден: engine требуется секрет для вычислений. HSM/KMS — целевой вариант, если он поддерживает требуемую операцию; не объявлять arbitrary HSM поддерживающим MILENAGE. Учитывать worker memory, crash dumps, tracing и backup secret material. Стандартные криптопримитивы брать из проверенных библиотек; не писать собственный AES.

**SSIM-19.** Добавить SoftwareSimProfile, SoftwareSimCredentialVersion, SoftwareSimAuthState, VirtualCardTemplate/Revision и SoftwareSimSession. SoftwareSimProfile связан с SIMIdentity и SimEndpoint(kind=software_sim). В модели хранить IMSI/ICCID metadata, algorithm/card revisions, credential refs, SQN state version, enabled/admission/owner scopes и audit links. Реализовать миграции PostgreSQL с сохранением bank и PC/SC history; не редактировать только bootstrap schema.

**SSIM-20.** План/preview/import/export не должны раскрывать ключи. Для секретного ввода использовать отдельный TLS-protected write path, scoped authorization и request redaction. Автоматизация может передавать secret reference поддерживаемого доверенного store либо отдельный write-only import; публичный GET не выдаёт credentials. В fixtures и примерах допускаются только опубликованные test vectors/явно синтетические данные. Ключи абонента не нужны в UI диагностики регистрации.

## 7. Внешний API

Проектные маршруты под /api/v1; действующий openapi.json не расширяется до реализации:

| Метод и путь | Контракт |
|---|---|
| GET/POST /software-sims | Список metadata / создание виртуальной карты; create response без секретов |
| GET/PATCH /software-sims/{id} | Metadata и versioned config; optimistic revision check |
| POST /software-sims/{id}/credentials | Write-only новая версия Ki/OPc либо разрешённый secret reference; операция не возвращает исходные значения |
| POST /software-sims/{id}/actions | Enable/disable/drain/verify/archive как typed jobs; отдельные permissions |
| GET /virtual-card-templates | Версионированные templates и hardware admission matrix |
| POST /bindings | Общая привязка sim_id к line_id; backend разрешается сервером |

**SSIM-21.** Ввести software_sims.read/create/manage, software_sim_credentials.write и соответствующие binding scopes. Доступ к линии и карте проверяется независимо. Idempotency secret-bearing запроса не хранит plaintext body; fingerprint строится защищённым способом, не публикуется и не является заменой credential store. Ошибки валидации не эхо-возвращают Ki/OPc. Webhooks передают metadata state changes и job results без RAND/AUTN/RES/Kc/CK/IK/AUTS/raw APDU. Telegram/email получают обычные уведомления; ввод секретов и raw authentication console в эти каналы не включать.

## 8. Приёмка и готовность

**SSIM-22.** Нужны независимые проверки алгоритмов по официальным MILENAGE/GSM-MILENAGE vectors, APDU conformance, persistence/crash recovery и hardware integration. Испытания разных источников SIM используют общий controller и одну матрицу совместимости; новая возможность не отменяет блокеры COMP-P0 и PCSC требований для соответствующих backend.

| ID | Обязательная проверка |
|---|---|
| SSIM-T01 | Форма IMSI/Ki/OPc: длины/hex/leading zeros, OP vs OPc, algorithm-specific обязательность; секреты отсутствуют во всех ответах/логах/экспортах |
| SSIM-T02 | Официальные vectors MILENAGE f1/f1*/f2/f3/f4/f5/f5* и GSM-MILENAGE; отрицательные и boundary tests |
| SSIM-T03 | SIM/USIM reset/ATR, SELECT/EF/service tables, response lengths/status, UPDATE persistence и неизвестные команды без ложного 9000 |
| SSIM-T04 | Неверный MAC, старый SQN, AUTS/resync, reset/restart без отката anti-replay state |
| SSIM-T05 | Dup request, crash до/после auth-state commit/response, replay recovery, failover и отсутствие split-brain |
| SSIM-T06 | Две линии/два workers конкурируют за одну виртуальную карту; одна активная привязка; late traffic прежнего поколения отвергается |
| SSIM-T07 | GST + допущенный modem/card template: reset → registration → SMS/USSD; ошибки network provisioning различаются с ошибками SoftSIM |
| SSIM-T08 | GHSFVT GoIP-1: тот же полный цикл с его GSM/SIM dialect |
| SSIM-T09 | GS legacy: тот же полный цикл с собственным framing/modem profile |
| SSIM-T10 | Перенос одной SoftSIM между шлюзами и переключение software ↔ bank ↔ PC/SC через явный rebind без потери history/AKA state |
| SSIM-T11 | Credential/config replacement, drain, revoke, backup/restore и миграции без раскрытия ключей или включения stale state |
| SSIM-T12 | Портал/API scopes, чужие объекты, idempotency без секретных тел, latency/load и длительный стендовый прогон |

**SSIM-23.** Admission matrix хранит gateway firmware, modem revision, Remote SIM mode, algorithm, card template revision, crypto-vector result и hardware fixture set. Состояния declared/vector_verified/card_engine_verified/gateway_verified различаются. Только gateway_verified допускает эксплуатационное назначение соответствующей комбинации. Созданная запись SoftSIM по умолчанию disabled/not_admitted. Для отсутствующей возможности явно показывать причину и job status, не имитировать GSM online.

**SSIM-24.** Целевой стек сервера сохраняется: собственные Python workers/backend и TypeScript/React portal. Реализация card engine/bridge может требовать отдельного оптимизированного worker, но vendor binaries/PHP не становятся runtime. Исходники сторонних card emulators могут использоваться только как исследовательские материалы; выбранные стандарты и проверенные тестовые векторы служат основой собственного прикладного кода.

## 9. Стандарты и границы

Базовые источники: 3GPP TS 35.206 (MILENAGE), TS 55.205 (GSM-MILENAGE), TS 31.102 (USIM), ETSI TS 102 221 (UICC-terminal). Для GSM SIM добавить применимый TS 51.011/исторический TS 11.11; для AKA policy — TS 33.102; для algorithm tests — TS 35.207/35.208. Конкретные revisions фиксировать в реализуемом card profile: более новый Release не означает совместимость со старым GoIP. Требования SSIM-01..24 и SSIM-T01..12 — проектные, а не цитаты стандартов.

Проверенные полные источники:

- https://www.etsi.org/deliver/etsi_ts/135200_135299/135206/19.00.00_60/ts_135206v190000p.pdf
- https://www.etsi.org/deliver/etsi_ts/155200_155299/155205/19.00.00_60/ts_155205v190000p.pdf
- https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/18.09.00_60/ts_131102v180900p.pdf
- https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/18.00.00_60/ts_102221v180000p.pdf

SoftSIM означает программную реализацию карты внутри нашей платформы. Поддержка GSMA RSP/eSIM download и операторского provisioning не следует автоматически из этого дополнения. Голосовая подсистема остаётся фазой 2.


## Уточнение по исходному коду — 0.11

Подробный минимум и доказательства: SOFTSIM_CARD_MINIMUM_RU.md и NATIVE_SIM_PROTOCOL_SPEC_RU.md. Минимальный ввод IMSI/key/algorithm/OPc не равен минимальной файловой реализации; pure GSM не требует фиктивного USIM SQN. Банк отдельно читает IMSI/ICCID, но это не полный набор файлов модема. PLMN/LOCI могут обслуживаться модемом через relay; прямой host parser не найден в проверенных путях. Для encrypted TCP теперь определён offline buffering algorithm с 14 тестами. Предыдущие hardware admission требования сохраняются как завершающая проверка профиля и не блокируют разработку восстановленных частей.
