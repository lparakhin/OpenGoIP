# Проверка совместимости GoIP Control — ревизия 0.8

Дата: 2026-11-11. Проверены собственный исходный код, результаты device-side декомпиляции четырёх пакетов и описания оригинальных серверов. Голос остаётся фазой 2. Новые протокольные службы в рамках этого аудита не реализованы.

## 1. Решение

**Полная совместимость сейчас не подтверждена. Протоколы не закрыты полностью, а текущий прототип ещё не управляет реальными шлюзами и SIMbank.** Архитектура допускает поддержку всех четырёх исследованных семейств, но это цель разработки, а не доказанный результат.

Различать четыре утверждения: функция найдена в устройстве; её протокол описан; функция реализована в нашем сервере; функция проверена на конкретном устройстве. Ни одно из них не заменяет остальные. 6507 экспортированных C-функций и 81 успешный тест собственного кода не доказывают совместимость с железом.

## 2. Матрица устройств

| Firmware baseline | Что подтверждено статически | Что есть в нашей реализации | Допуск к работе с устройством |
|---|---|---|---|
| GST1610-1.01-70-18 | SMS/USSD/AT dispatcher, CELLINFO, Remote SIM endpoint, RADMIN; SMPP client/SMSC handlers | Общие частичные SMS/USSD/SIM/RADMIN codecs и портал | Нет: нет live workers и hardware acceptance |
| GHSFVT-1.1-68-9, GoIP-1 | SMS/USSD/AT, CELLINFO, Remote SIM, RADMIN; отдельный SMPP SMSC | Тот же частичный core; отдельного допущенного GHS-профиля нет | Нет; extended RECEIVE и SMPP client не наследовать от GST |
| GS-4.01-102, legacy GoIPx4/x8 variants | SMS/AT/USSD paths, именованные SIM dispatch и RADMIN, SMPP SMSC | Тот же частичный core; отдельного допущенного GS-профиля нет | Нет; XOBJ/CPU и modem branches отличаются |
| SMBT32-1.01-4-10 | Bank-side SIM endpoint, reset/reader paths, embedded Scheduler, web/config и radmcli | Inventory/slot/binding data model, часть device header/digest codec | Нет: нет работающего controller/data relay/reset/ATR workflow |

Наличие одного пакета не доказывает поддержку всех аппаратных ревизий и всех модемов семейства. В baseline каждого экземпляра нужны HW/model/serial capability, gateway firmware, modem model/revision, transport, encryption, SIM data format и bank mode. В документации производителя даже Remote SIM ограничивается подходящими вариантами устройств; строки MODELS в pkg не заменяют инвентаризацию.

## 3. Проверка по функциям

| Функция | Понимание wire-пути | Пробел собственной реализации / верификации |
|---|---|---|
| SMS login/keepalive, MSG/PASSWORD/SEND/OK/DONE | Основной диалог разобран | UDP listener/sender, persistence, retry, session epoch и реальная отправка отсутствуют |
| Входящие RECEIVE | Basic и extended variants известны; parser их принимает | Нет live inbox ingest и durable ACK worker; отрицательный seq отклоняется |
| DLR/длинные SMS | DELIVER formatter найден | Numeric state mapping, multipart, coding, reference reuse и reboot correlation не закрыты |
| USSD | Базовый диалог и dispatcher известны | Нет live session worker; кодировки/URC/end semantics по modem profile не допущены |
| AT bridge | ATSTART/ATCMD/ATALIVE/ATSTOP и receive event найдены | parse_event отклоняет AT; нет session/counter correlation, lock/lease, chunking и worker |
| SIM registration/digest | Клиент и сервер сопоставлены; базовый header/digest codec есть | Не реализован полный registration/session controller с roles/ID mapping и expiry |
| SIM transport | UDP/TCP paths и per-frame RC4 найдены | Нет полного encode/decode и relay; encrypted TCP boundary recovery не реализован |
| SIM bind/unbind | Desired/observed разграничены; manager opcodes известны | Binding command кодирует manager dialect; он не является готовой командой SIMbank. Нет собственного Scheduler, сопоставления line/slot sessions и ACK reconciliation |
| Reset/ATR/SIM data | Endpoint paths с обеих сторон найдены | Не подтверждены все length variants, Long/Short Command, timings, hot swap и reconnect |
| Планирование/лимиты | Оригинальные workflows и часть opcodes найдены | Нет исполнителя schedules/rotation/sleep; правила исходной системы не реализованы полностью |
| RADMIN web | Registration и connection-scoped RC4 понятны | Есть RC4 и registration parser, но нет live listener, broker, duplex proxy, access-session/revoke controller |
| TELNET/RLOGIN | Найдены в оригинале | TELNET сознательно отвергается текущим parser. Если это входит в «всё управление», необходимо отдельно включить в объём |
| Web/XML/config | Ресурсы и некоторые backup paths сопоставлены | Нет полноценного authenticated read/write adapter, mapping всех параметров, backup/apply/read-back/rollback |
| Обновление firmware | Vendor upgrade UI и контейнеры найдены; серверный контракт целиком не закрыт | Собственный workflow загрузки/проверки соответствия HW, запуска, прогресса и проверки версии после reboot отсутствует; backup/read-back обязательны |
| SIM PIN/PUK и состояние карты | CPIN и SIM control paths встречаются в firmware | Нет полного typed workflow ошибок/счётчиков попыток/заблокированной или отсутствующей SIM; нельзя путать это с network registration |
| SMPP | Программы/handlers найдены | Наш SMPP stack не реализован; roles/bind/version/DLR/concat не допущены |
| Подробная сеть/CELLID | Native formatter и modem-specific источники найдены | Нет live ingest; availability зависит от modem/bridge. BCCH не CELLID; полную LTE/NR-телеметрию на GSM обещать нельзя |
| Внешний API/Telegram/email | Требования подготовлены | Целевые integration endpoints и channel workers пока не реализованы |

Из исходного кода: server.py запускает HTTP-портал. portal/api.py создаёт аппаратные jobs со статусом waiting_adapter. goipcore/sim.py содержит codecs, но не Scheduler. split_encrypted_tcp_plaintext получает уже расшифрованные байты и не решает RC4 framing. goipcore/remote.py — RC4 и регистрация, не удалённый proxy server.

## 4. Что нельзя смешивать

1. Manager protocol 0x56781234 и device protocol 0x43215678 — разные пространства команд. Manager binding=50 и bank reset=50 не являются одной операцией. Reset modem/device также различается по роли и ветви прошивки.
2. Remote SIM RC4 и RADMIN RC4 имеют разный lifecycle: per-frame против connection stream. TCP recv не задаёт границу SIM frame. Тест splitter после расшифровки не проверяет шифрованный TCP.
3. Binding observed, SIM reset/ATR ready и GSM registration — отдельные стадии. Смена SIM требует identity epoch и защиты от запоздавших сообщений предыдущей привязки.
4. Режим SIMbank external client, embedded server и direct gateway надо учитывать отдельно. Центральный сервер не должен конкурировать со встроенным Scheduler. Поддержка банка во внешнем режиме не означает управление всеми режимами.
5. Банк/слот/карта — разные сущности. По руководству производителя слот регистрируется при вставленной SIM: отсутствие slot login не доказывает, что весь банк выключен.
6. RADMIN даёт доступ к оригинальному web устройства. Это ещё не собственная реализация всех операций в новом портале. Для полного собственного UI каждая операция требует typed service, transport mapping и read-back.

## 5. AT manuals и Remote SIM: важное уточнение

Отсутствие полного RSIM AT manual не обязательно блокирует базовый центральный SIM relay: modem↔UART и физический SIM reader обслуживают существующие прошивки устройств. Сервер должен корректно маршрутизировать непрозрачный payload и выполнять внешний session/reset/control contract. Для этого не требуется самостоятельно отвечать на APDU или переносить весь AT stack модема в сервер.

Однако полнота внешнего transport/control contract, варианты Long/Short Command, ACK и тайминги должны быть доказаны. Для расширенной диагностики и управления модемом через AT нужны применимые manuals/fixtures и арбитраж со штатной прошивкой. Недостающая AT-документация — отдельный риск, а не доказательство принципиальной невозможности собственного SIM server.

## 6. Обязательные блокеры допуска

| ID | Что закрыть | Условие закрытия |
|---|---|---|
| COMP-P0-01 | Versioned compatibility profiles | Точные baseline экземпляров; capability evidence и отдельный hardware acceptance по функции |
| COMP-P0-02 | Полная wire specification | По каждому opcode: role/direction, transports, header, endian, длины, auth/crypto, seq/ACK, timeout/retry, state changes, source evidence; неподтверждённое явно отмечено |
| COMP-P0-03 | Живые сетевые службы | Собственные SMS, SIM и RADMIN workers подключены к jobs/persistence, а не только к тестовому codec |
| COMP-P0-04 | Remote SIM recovery | Binding→reset/ATR→registration→SMS/USSD, release/rebind, извлечение карты, рестарты сторон, reconnect, duplicate/loss/reorder и fencing пройдены |
| COMP-P0-05 | SMS/USSD correctness | Кодировки, multipart, DLR state mapping, повтор seq/ID, late replies и unknown result проверены на каждом поддерживаемом профиле |
| COMP-P0-06 | RADMIN и управление устройством | Assets/forms/redirects/auth, несколько sessions, stream boundaries, disconnect/reconnect/revoke; собственные config operations с read-back |
| COMP-P0-07 | Производственные переходы | PostgreSQL/migrations, ASGI/services, versioned API, backup/recovery и воспроизводимый запуск; не объявлять SQLite demo production platform |
| COMP-P0-08 | Hardware evidence | По каждому профилю raw exchanges/trace hashes, firmware identity, config, outcome, tester/date; synthetic fixtures отдельно от captured |

Приоритеты относятся к заявлению «полная платформа фазы 1». Отдельный ограниченный pilot можно выпускать раньше только с явно меньшей матрицей функций.

## 7. Приёмка всех четырёх семейств

Для трёх gateway baselines нужно проверить работу с исследованным SMBT32; отдельно проверить встроенную SIM каждого шлюза. Для каждого реально доступного режима интерфейса проверить UDP/TCP, encryption on/off и Long/Short data format. Не все комбинации автоматически доступны на всех HW/modem revisions: сначала подтвердить допустимую матрицу по устройству.

Обязательные сценарии:

- Запуск в разном порядке: server, bank, gateway; карта вставлена/не вставлена; восстановление inventory без ложных bound/online.
- Ручная привязка, смена карты, release, конфликт двух запросов на один слот/линию; отчёт прежней сессии не меняет новую привязку.
- Reset и ATR, регистрация в сети, чтение IMSI/ICCID доступным подтверждённым путём, SMS/USSD после каждой смены.
- Потеря, дублирование, перестановка UDP; фрагментация/склейка TCP во всех значимых границах; частичная отправка; reconnect каждого endpoint.
- Сбой после отправки SMS до получения результата: повтор не создаёт вторую SMS без явной политики.
- Кириллица/GSM-7/UCS2, multipart, DLR, USSD multi-step и unsolicited modem events.
- RADMIN для gateway и bank, все требуемые config forms, backup/restore в том же профиле, read-back и rollback; обновление firmware только в соответствующем HW baseline с проверкой версии и восстановления после reboot.
- Telemetry без изменения radio lock; PLMN/IMSI различаются; CELLID/BCCH корректны; недоступные поля имеют reason.
- Массовый restart, заполненные 32 слота и все физические линии фактического шлюза; планирование и лимиты в пределах согласованной фазы 1.
- Предлагаемый, а не vendor-normative критерий: 24 часа смешанной нагрузки с подсчётом потерь/дубликатов, очередей и восстановления. Конкретные ограничения времени SIM exchange брать из подтверждённых traces/документов.

## 8. Выполненные проверки аудита

Повторно проверены собственные исходники codecs/portal и device-side функции из сохранённого исследования. tools/audit_compatibility.py воспроизводит восемь offline probes; compatibility_audit_probes.json фиксирует принятые и отвергнутые варианты. Отказ AT/negative seq — выявленный пробел, а не успешная поддержка. Проверка generic header не проверяет весь data packet.

Исправлено отставание машинного firmware_capabilities.json: добавлен GS baseline с явно статическими evidence; hardware_verified остаётся false. Новые сети/команды не включались. Копии каталога в research и development tree согласованы.

Результат аудита: можно продолжать собственную реализацию на общей архитектуре с отдельными profiles. Заявлять «все протоколы полностью понятны, любое устройство полностью управляется» пока нельзя. Наличие прошивок позволяет существенно сократить неизвестное, но не заменяет завершение внешнего контракта и стендовую приёмку.

## Источники проверки

- Собственный код: goipcore/sim.py, sms.py, remote.py; server.py; portal/api.py.
- Исследование: FIRMWARE_FINDINGS_RU.md, GOIP1_COMPARISON_RU.md, GS_AND_MODEM_AT_REFERENCE_RU.md, PROTOCOL_EVIDENCE_RU.md; raw/annotated exports в firmware research.
- SIM Server manual: https://static.dbltek.com/sim_server_en-aidliBqmKioSRiininpipj.pdf
- GoIP manual, Remote SIM transport/data formats: https://goip-pro.ru/files/pdf/manual_goip.pdf
- RADMIN manual: https://static.dbltek.com/Remote%2BControl%2BServer%2BUser%2BGuide-aidlpBqmKioSRjiqnnjqolq.pdf
