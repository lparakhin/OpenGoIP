# SoftSIM, SIM-файлы и PLMN/LOCI — спецификация 0.13

Дата: 2026-11-11. Этот документ уточняет SOFTSIM_REQUIREMENTS_RU и PCSC_SIM_SOURCE_REQUIREMENTS_RU. Он отделяет доказанное поведение хост-программ от стандартизованного поведения карты/модема и собственного проекта engine. Программная карта и мост пока не являются готовой реализацией.

## 1. Короткий ответ по PLMN и LOCI

**Файлы удалённой SIM могут читаться и изменяться модемом шлюза через Remote SIM. Однако прямой разбор PLMN/LOCI прикладной программой шлюза или центральным Scheduler в проверенных путях не найден.** Это разные уровни обработки.

| Компонент | Что подтверждено |
|---|---|
| Central Scheduler | Проверяет device header/digest, связывает peers, relay SIM payload; parser EFPLMN/LOCI в рассмотренном пути не обнаружен |
| Gateway ata/smb_module | Разбирает AT events, преобразует hex, учитывает CLA/INS/P3 и protocol quirks; собственная политика выбора сети через COPS отдельно от card files |
| GSM/UMTS/LTE modem | Сам выполняет SIM/USIM application startup и сетевой стек; запросы к удалённой карте проходят транспорт |
| SIMbank smb_sim | Помимо relay имеет собственный автомат SELECT/READ для IMSI/ICCID и PIN/presence processing |
| Физическая SIM / SoftSIM | Хранит EF и выполняет команды. Для software provider это наша обязанность |

Отсюда следуют два ограничения вывода. Отсутствие слова LOCI в host binary не доказывает отсутствие обращений к EFLOCI со стороны модема. Наличие пары LAC/CELL ID в telemetry не доказывает чтение EFLOCI: у этой пары есть независимый источник AT/network registration.

## 2. Новый прямой результат декомпиляции SIMbank

В SMBT32 smb_sim функция 0000d2e8 использует таблицу по VA0x1fea4, указатель в literal pool0000d410. Собственный ELF PT_LOAD reader подтвердил bytes и row stride8:

| Raw row | EF | Parent | Kind / обработчик |
|---|---|---|---|
| 07 6F 20 7F 01 00 00 00 | 6F07, IMSI | 7F20, DF_GSM | 1, BCD IMSI decode |
| E2 2F 00 3F 00 00 00 00 | 2FE2, ICCID | 3F00, MF | 0, ICCID decode |
| 00 00 00 00 00 00 00 00 | terminator | — | — |

Проверяемый результат: evidence/smb_card_file_table.json с SHA-256 исходного ELF. Формирование SELECT parent/file находится в 0000cfec/0000cf60, GET RESPONSE в 0000ce84, READ BINARY в 0000cef4. 0000d75c обслуживает procedure/status phases и PIN errors;0000d420 декодирует IMSI/ICCID. Поэтому ранее обобщённое «банк только пересылает bytes» недостаточно: при discovery он сам обращается к карте.

**PLMNsel/FPLMN/LOCI в этой inventory-таблице отсутствуют.** Таблица ограничивает только данный автомат, не все возможные modem requests. Не использовать её как полный набор EF для SoftSIM.

Дополнительно 0000d420 сравнивает IMSI prefix с 460/466/454/455 и при установленном флаге меняет S*_FORBID/состояние допуска.0000c734 связывает флаг с BANCN/TEST_CNSIM settings. Это региональная политика банка по IMSI, а не чтение/очистка EF_FPLMN. Новая платформа не должна неявно воспроизводить такой запрет.

В рассмотренной сборке отправитель ICCID report0000a500 формирует cmd77, IMSI report0000a508 — cmd76, с header/digest и строковым payload. Короткий размер entry в function inventory нельзя считать признаком stub: экспорт C раскрывает общий report_sim_message path. В0000dd48 после discovery вызываются соответствующие reports. Наличие report не заменяет проверку доставки/парсера в живом сервере.

## 3. Поиск прямых обращений в host code

Повторно просканированы ASCII strings22 выбранных firmware-программ. В них не обнаружены PLMN, LOCI, AT+CRSM, AT+CPOL, AT+CPLS. AT+COPS, SIMPIPE и SIMDATA присутствуют в соответствующих программах. Результат по каждому ELF/sha: evidence/file_access_string_scan.json.

Это bounded negative evidence. Сканирование не охватывает закрытую прошивку baseband и не исключает конструируемые из чисел/таблиц команды. Прямые file IDs проверены отдельно в bank table. Из совпадения четырёх байт в машинном коде нельзя заключать, что найден file parser; поэтому raw-FID substring hits не использованы как доказательство.

Для окончательного ответа «какие EF запрашивает именно этот модем» нужно получить decode SIM stream или исследовать сам baseband. При разработке уже можно обеспечить стандартизованный card profile и тестировать команды; никакого основания ждать полного vendor AT manual перед реализацией файлового engine нет.

## 4. Что делает PLMN/LOCI в карте

Базовая семантика по TS51.011/31.102 и выбор сети по TS23.122:

| Семейство EF | Назначение |
|---|---|
| PLMNsel / PLMNwAcT / OPLMNwAcT / HPLMNwAcT | Предпочтения сетей/технологий |
| FPLMN | Запрещённые PLMN |
| H(P)PLMN / EHPLMN | Период поиска/эквивалентные home networks в применимом профиле |
| LOCI | CS location state: TMSI, LAI и update status |
| LOCIGPRS / PSLOCI | Packet-domain location state |
| EPSLOCI | EPS location state для соответствующей USIM |
| Kc / KcGPRS / Keys / KeysPS | Соответствующий key context/state |

**LOCI не содержит CELLID.** Это не API текущей базовой станции. PLMN policies и location state влияют на процедуры модема, а не дают серверу универсальную команду «подключиться к сети». Manual network selection через COPS и изменение EF должны быть разными операциями.

Для физической карты в банке не следует автоматически очищать FPLMN/LOCI при каждом bind: это изменение persistent state подписки. Для SoftSIM соответствующие файлы должны иметь согласованные начальные значения и исполнять допустимые READ/UPDATE; нельзя всегда возвращать статический FF после успешной записи. Политика сброса — явная card-profile operation, отдельно от обычного reset.

## 5. Минимальные данные: три разных уровня

### 5.1. Что нужно ввести пользователю

Для GSM software card требуется IMSI, известный authentication algorithm и его subscriber key. Для выбранного GSM-MILENAGE/MILENAGE profile используется 128-bit Ki/K и 128-bit OPc; другие algorithms имеют иные параметры. Длину MNC нельзя универсально вывести из одного IMSI, поэтому она задаётся в профиле либо проверенном operator catalog.

USIM AKA дополнительно требует durable SQN и resynchronisation policy. AMF приходит в AUTN; требования к его проверке задаёт AKA profile, а не случайное постоянное поле формы. Создание профиля не создаёт абонента в сети: параметры AuC и software card должны соответствовать.

Для pure GSM authentication context нет AUTN/SQN exchange; не требовать от такого профиля фиктивную USIM SQN только ради заполнения формы. Выбор GSM-MILENAGE либо GSM interworking должен совпадать с AuC, а не определяться автоматически по наличию OPc.

### 5.2. Что может создать шаблон

Card template задаёт ATR/transport, applications/DF/EF, ACL/PIN policy, service tables, response formats, file sizes и согласованное invalid/uninitialised state. ICCID берётся из конфигурации или явно определённой схемы идентификаторов виртуальных карт; не выдавать локально созданный номер за выданный оператором. SPN/MSISDN могут быть неизвестны; отсутствие MSISDN не препятствует идентификации SIM по IMSI.

Можно сделать UI из трёх основных полей IMSI/Ki/OPc с выбранным template, но engine всё равно создаёт существенно больше состояния. Дополнительные поля в этом случае не исчезают, а имеют явные profile defaults и версию.

### 5.3. Что engine обязан поддерживать

Это не только authentication function. Нужны идентификация/SELECT/READ/GET RESPONSE/status, необходимые UPDATE, структура карты, reset, transport state и обработка ошибок. Запрос неизвестной EF должен возвращать правильный status, а не fabricated success. Рекламируемые SST/UST services должны совпадать с реализованными operations.

## 6. Предлагаемый начальный набор файлов

Ни один нижеуказанный набор ещё не доказан аппаратно как абсолютный минимум всех GoIP. Это **кандидат базового compatibility template**, выбранный для реализации и последующего сокращения по трассам. File ID всегда интерпретируется вместе с путём/application; одинаковый FID не делает GSM и USIM файл одной сущностью.

| GSM template, MF/DF_GSM | FID | Profile category |
|---|---|---|
| ICCID под MF | 2FE2 | Identity |
| IMSI | 6F07 | Identity |
| AD | 6FAD | Administrative/MNC |
| SST, PHASE | 6F38,6FAE | Services/interface |
| ACC | 6F78 | Access policy |
| LOCI,Kc | 6F7E,6F20 | Mutable state |
| PLMNsel,H(P)PLMN,FPLMN | 6F30,6F31,6F7B | Selection policy |
| SPN | 6F46 | Optional identity presentation |
| SMS,SMSP,MSISDN | 6F3C,6F42,6F40 | По advertised services/запросам модема |
| LOCIGPRS,KcGPRS | 6F53,6F52 | По GPRS profile |

Для USIM: добавить MF/EF_DIR и ADF_USIM с правильным AID, FCP/SELECT behavior, EF_IMSI/AD/UST/ACC, соответствующие LOCI/PSLOCI/key contexts и PLMN-with-access-technology files. Для EPS-модема — подходящие EPS state files и service declarations. Нельзя просто переименовать SST в UST и оставить GSM response format. 5G-файлы не входят автоматически в minimum для EC25 или GSM-only модема.

Не заполнять весь template нулями или FF без учёта формата и состояния. Начальное location/key state должно быть валидно закодировано как недействующее по выбранной версии. Не подставлять текущие MCC/MNC/LAC/CELLID из telemetry в EF_LOCI «для синхронизации»: это разные сущности и процедуры.

## 7. Минимальный программный engine

| Модуль | Обязательная работа |
|---|---|
| Native adapter | Device frames, role/ID mapping, reset/keepalive и transport codecs |
| SIM stream bridge | Buffering, TPDU/header/data/procedure/status phases, ATR delivery и peer quirks |
| Card FS | Paths/AID, transparent/record files, READ/UPDATE и access conditions |
| Card session | Selected file/application, channels по profile, pending GET RESPONSE, PIN status |
| Authentication | Правильный выбранный GSM/USIM algorithm, стандартные vectors, errors |
| Persistent store | Credential refs, EF mutable bytes, AKA state/version, reset/crash consistency |
| Controller | Одна активная линия, lease/epoch/fencing, source switching и recovery |

Для legacy GSM engine прежде всего требуется поддержать наблюдаемые INS A4/C0/B0 и 88, а также команды статуса/PIN/UPDATE, если их запрашивает модем. Это начальный приоритет, не полный whitelist. GS sim_data_check перечисляет также D6/DC/A2/20/24/26/28/2C/C2 и read variants B2/F2/12; их присутствие — основание включить соответствующие cases в conformance analysis, не обещание их поддержки modem firmware во всех контекстах.

Ответы должны сохранять procedure/status semantics native path. Банковская проверка read response как `P3+3` показывает, почему APDU response `data|SW1|SW2` нельзя вслепую подать в каждый AT+SIMDATA режим: может требоваться ведущий INS. Для PCSC bridge, наоборот, преобразует stream в законченный SCardTransmit exchange. SoftSIM engine может работать напрямую с таким bridge, без физического reader.

## 8. Что хранить и что сбрасывать

| Событие | Volatile card context | EF/location state | AKA SQN |
|---|---|---|---|
| Warm/cold logical reset | По card profile | Сохранять persistent semantics | Не обнулять |
| Rebind на другой gateway | Новая session/ATR | Принадлежит карте, не линии | Сохранять |
| Смена IMSI/credentials | Drain и новая revision | Явная migration policy; не переносить чужие TMSI/key contexts | Явная безопасная инициализация/миграция |
| Restart/failover | Reconcile, новый session epoch | Из durable store | Защита от rollback |
| Команда очистки location state | Отдельная операция | Сброс только указанных state files по profile | Не равна reset SQN |

Нельзя одновременно использовать одну software card на двух линиях. Дубликат exchange не должен повторно выполнить UPDATE/authentication с изменением state. При crash после выполнения, но до ответа outcome может быть unknown; нужна согласованная recovery, а не безусловный replay. Секреты Ki/OPc и auth results не публикуются в portal logs/APDU console.

## 9. Проверки, которые можно выполнить до оборудования

1. Wire serializers и encrypted stream parser по reference vectors; не путать synthetic и captured fixtures.
2. Parser T=0 stream с разными chunking, procedure/status, reset и прочими допущенными cases.
3. Card FS path/ACL/READ/UPDATE/SELECT и persistence, без универсального 9000.
4. GSM-MILENAGE/MILENAGE vectors, AKA errors/resync и crash-safe state handling.
5. Собственный peer emulator и routes bank/software/PCSC; late packets, duplicates, concurrency.

После этого — аппаратная последовательность card startup→registration→SMS/USSD на каждом gateway/modem template. Успех одной authentication функции не заменяет startup sequence; аппаратный тест не заменяет спецификацию serializers, которую можно получить из декомпиляции уже сейчас.

## 10. Источники

Собственный анализ: bank0000d2e8/0000d420/0000d75c/0000e740/0000e2e4; GS process_ata_info0001019c/sim_data_check00012b74; server handle_msg0805af3e. Исходные hashes и выдержки в evidence/.

- SIM files: https://www.etsi.org/deliver/etsi_ts/151000_151099/151011/04.15.00_60/ts_151011v041500p.pdf
- USIM: https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/18.09.00_60/ts_131102v180900p.pdf
- PLMN selection: https://www.etsi.org/deliver/etsi_ts/123100_123199/123122/18.09.00_60/ts_123122v180900p.pdf
- UICC interface: https://www.etsi.org/deliver/etsi_ts/102200_102299/102221/18.00.00_60/ts_102221v180000p.pdf
- MILENAGE: https://www.etsi.org/deliver/etsi_ts/135200_135299/135206/19.00.00_60/ts_135206v190000p.pdf
- GSM-MILENAGE: https://www.etsi.org/deliver/etsi_ts/155200_155299/155205/19.00.00_60/ts_155205v190000p.pdf

Ревизии здесь фиксируют исследованные документы, а не требование навязать Release18 старому GSM-модему. Реализуемый SIM/USIM template выбирает применимый subset и отдельно проходит conformance/hardware checks.

## Уточнение0.13: host interception

В GHSFVT/GST найдены локальные ответы на конкретные SELECT/read/update для6F3C/6F3B и отказ части других SELECT. Не все запросы модема доходят до bank/server. См. STATIC_RESEARCH_COMPLETION_RU.md и exact g1_local_select_patterns.json. Это не доказывает локальную обработку PLMN/LOCI; полный modem EF minimum по pcap без host trace не устанавливается. GS tracked length из decoded byte[5] не считать универсальным P3.
