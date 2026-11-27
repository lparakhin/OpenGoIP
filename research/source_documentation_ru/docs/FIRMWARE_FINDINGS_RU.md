# Прошивки GoIP и SIM Bank: результаты статического разбора

Дата: 2026-11-11. Дополнение к GoIP Control 0.4; исследовательская ревизия 0.5. Собственная реализация на Python/TypeScript сохраняется. Оригинальный код используется только как материал исследования и не включается в runtime продукта.

## 1. Что выполнено

Скачаны оба указанных пакета с HTTP-сервера производителя. Проверены фактический размер, SHA-256 и внутренний MD5 контейнера. Извлечены application и base файловые системы каждого пакета. Выполнена автоматическая декомпиляция 11 выбранных прикладных ELF и ручной разбор ключевых путей SMS/телеметрии/AT/Remote SIM/RADMIN. Оригинальные ARM-программы и установщики не запускались. Устройства не подключались и не изменялись.

| Пакет | Размер | CPU в metadata | Изображения |
|---|---:|---|---|
| GST1610-1.01-70-18.pkg | 3 461 120 байт | 5VT1610 | APP-1.01-70-18-1; BASE-1.01-133 |
| SMBT32-1.01-4-10.pkg | 1 785 856 байт | 5VT1310 | APP-1.01-4-10-1; BASE-1.01-11 |

SHA-256:

- GST: `950253068b36807b17802c50ba0e91854a3d6c88acfb28b60684aa6010128330`.
- SMB: `92037db6f9b54e2455384941a89b6007ebafa60506555d54f0bb47d55819d638`.

Content-Type сервера ошибочно напоминает Apple installer; фактический контейнер — DBL, не macOS package. HTTP получен успешно; HTTPS для тех же адресов отвечал 503. Хеши фиксируют исследованные байты, но сами по себе не аутентифицируют производителя.

Автоматический экспорт: 3190 кандидатов функций и 3190 C-файлов в выбранных 11 ELF. В первом проходе у `ata` один большой обработчик не уложился в 25 s; повтор с 120 s завершился успешно. Исходный failure и recovery сохранены. Это не ручное доказательство корректности всех функций и не декомпиляция всех библиотек/драйверов прошивок.

## 2. Самые полезные результаты для платформы

| Найдено | Доказательство | Практическое применение |
|---|---|---|
| AT-транспорт через SMS UDP | `ata` 00049754, 0004530c | Кандидат на собственный диагностический adapter: модель модема, его firmware, регистрационные и radio-запросы |
| CELLINFO формируется самим устройством | `ata` 0001bda4 → 00047fbc | Основной native путь получения LAC/Cell ID без копирования web UI |
| Поля сети в web XML | `status.xml`, `status_list.html` | Дополнительный authenticated read adapter для состояния/сопоставления источников |
| Поле GSM_CUR_BST перегружено | `status_list.html`, 0000ef80 и module branches | BCCH/канал/VoLTE нельзя автоматически назвать Cell ID |
| RECEIVE имеет расширенный вариант | `ata` 0004916c | Сохранять SMSC и service-centre timestamp отдельно от server receive time |
| DELIVER содержит числовое state | `ata` 000493ac | Отдельная таблица интерпретации DLR; не путать с OK отправки |
| Реальные endpoints Remote SIM | `smb_module` + `smb_sim` | Проверка framing, роли, reset и непрозрачной SIM-пересылки с обеих сторон |
| Встроенный Scheduler в SMB32 | `smb_scheduler`, startup и web settings | Учитывать external server / built-in server / direct mode при миграции |
| RC4 lifecycle подтверждён с устройства | `smb_module` 00013464; `smb_sim` 00014ac0; `radmcli` | Разделить per-frame SIM crypto и connection-scoped remote crypto |
| SMPP client и SMSC | два самостоятельных ELF + handlers | Отдельные кандидатные transport profiles; возможность стандартной интеграции не считать готовой автоматически |
| Backup/restore scripts | `bin/backup_config`, `bin/restore_config` | Разделить plaintext/encrypted vendor backup и собственное безопасное хранение |

## 3. Контейнер и воспроизводимость извлечения

У наблюдаемых пакетов magic `DB AD 47 5E`. Поле +8: big-endian uint32 фактической длины. Байты +12..27 совпадают с MD5 всего хвоста начиная с +28. Далее последовательность descriptors: uint16 BE размера записи, byte type, наблюдаемые length fields и uint32 BE offset. У двух пакетов по два descriptor; значения type 3/2 соответствуют APP/BASE по metadata этих образцов. Нельзя без проверки переносить это на все DBL PKG.

| Пакет/часть | Offset в pkg | Размер payload с padding | FS |
|---|---:|---:|---|
| GST APP | 0x1000 | 0x16E000 | SquashFS 3.1, `shsq`, LZMA |
| GST BASE | 0x16F000 | 0x1DE000 | SquashFS 3.1, `shsq`, LZMA |
| SMB APP | 0x1000 | 0x4E000 | SquashFS 2.1, `hsqs`, lzma-adaptive |
| SMB BASE | 0x4F000 | 0x165000 | SquashFS 2.1, `hsqs`, lzma-adaptive |

Обычный unsquashfs обнаружил SMB superblock, но ошибся на gzip decompression. Это оказалось несовпадением decompressor, а не доказательством повреждения файла. Для GST обычный инструмент не распознал magic. Sasquatch 4.3 с vendor/LZMA patches извлёк оба варианта.

Собственный `scripts/extract_dbl_pkg.py` проверяет границы descriptors, пересечения, длину и MD5, затем только вырезает payload. На реальных двух файлах проверены успешный разбор, отказ на truncation и corruption. Скрипт не перепаковывает и не прошивает устройство. MD5 здесь — проверка целостности наблюдаемого формата; цифровая подпись не установлена.

В четырёх извлечённых деревьях сохранены 1813 обычных файлов, список 473 symlinks и сведения о 4 FIFO. Device nodes не создавались из-за отсутствия привилегий; это не мешает статическому чтению приложений и web. Архив исследования содержит обычные файлы и manifests, но не устанавливает device nodes/FIFO и не разворачивает абсолютные symlinks.

## 4. CELLID, LAC и оператор: цепочка от модема до сервера

### 4.1. Подтверждённый formatter

В `gst_app/bin/ata`, функция 0001bda4:

1. На входе проверяется наличие строки с кавычками.
2. `sscanf` использует `"%x","%x"` и получает два hex-значения.
3. `sprintf` формирует `LAC:%04X,CELL ID:%04X`.
4. Строка записывается в `LINE%d_LAC`; отдельно формируется `%04X/%04X` для `LINE%d_LAC_T`.

В 00047fbc это значение читается и добавляется к keepalive как `CELLINFO:%s;`. Значение `LINE%d_GPRS_ATT` добавляется как `CGATT:%s;`. Таким образом, прежнее предположение по опубликованной трассе теперь подтверждено кодом конкретного firmware.

`%04X` — минимальная ширина, а не усечение до четырёх hex-цифр. Из него нельзя вывести ограничение Cell Identity в 16 бит. RAT и допустимая ширина определяются подтверждённым modem/profile контекстом.

### 4.2. Важное ограничение: один firmware — несколько module branches

`LINE%d_LAC` и `LINE%d_GSM_CUR_BST` имеют несколько writers. Например, `handle_bcch1_m35`, 0000ef80, разбирает `%d,%d,%x,%x,%d,`, пишет номер канала в GSM_CUR_BST, а один hex-компонент переводит в decimal-строку для LAC. Поэтому не каждый CELLINFO этой прошивки гарантированно имеет пару `LAC:...,CELL ID:...`.

`status_list.html` выводит GSM_CUR_BST в колонке BCCH, а для `GSM_MODULE=EC25` переименовывает эту колонку в VoLTE. LAC прикреплён к tooltip. Нельзя использовать `lN_gsm_cur_bst` как универсальный Cell ID: одно имя поля не определяет его физический смысл.

Код содержит `AT+QENG?`, `AT+QENG=1,1`, ответы `+QENG`, `+QENG1`, `+QENG3`, `AT+GTBCCH` и `+BCCH` variants. Это конкретные старые module-specific диалекты; их нельзя заменить современным Quectel `QENG="servingcell"` без проверки модели. В просмотренных строках `ata` не найдены CEREG/RSRP/RSRQ/SINR, но отсутствие строки не доказывает отсутствие функции у модема или косвенного пути диагностики.

### 4.3. Оператор и числовая PLMN

Keepalive берёт `pro` из `LINE%d_GSM_CUR_OPER`. В обработчике модема есть последовательность `AT+COPS=3,0` и `AT+COPS?`. Поэтому получаемая подпись оператора не даёт оснований считать её numeric MCC/MNC.

Теперь есть реальный кандидат транспорта для получения дополнительных данных — AT-over-SMS UDP. Но числовая PLMN ещё не подтверждена end-to-end. Установка `COPS` format=2 меняет локальное состояние модема; собственный adapter должен учитывать последующее автоматическое переключение firmware на format=0 и сохранять/восстанавливать состояние. Нельзя включать такой запрос как безусловно пассивное чтение.

Home PLMN по IMSI, subscription brand/MVNO и serving PLMN остаются разными сущностями. Само наличие прошивки не даёт актуальный мировой справочник операторов или каталог тарифных USSD.

## 5. AT-over-SMS UDP: обнаруженный контракт

Доказательство — dispatcher `ata` 00049754, не одинокая строка в бинарнике. В нём присутствуют разбор команды, проверка настроенного ключа, изменение session state, передача к модему и формирование ответа.

| Сообщение | Статически восстановленная форма | Ответ |
|---|---|---|
| Открытие | `ATSTART <session_id> <line_key>` | `ATSTART <session_id> OK` |
| Передача | `ATCMD <request_id> <AT_token> <line_key>` | `ATCMD <request_id> OK` |
| Поддержание | `ATALIVE <session_id> <line_key>` | `ATALIVE <session_id> OK` либо `Not_Start` |
| Закрытие | `ATSTOP <session_id> <line_key>` | `STOP <session_id> OK` |
| Событие ответа | `AT:<session_id>;count:<counter>;id:<wire_id>;password:<line_key>;receive:<text>` | ACK/повторы требуют отдельного подтверждения по полному callback и стенду |

Это спецификация для допущенного adapter, не рабочие команды с реальными credentials. В `ATCMD` команда и ключ читаются `%64s`: пробелы не экранируются как произвольная строка. Необходимо ограничивать grammar на стороне нашего encoder. Не использовать эти поля для arbitrary shell или массовой AT-консоли бота.

Функция 0004530c формирует AT events, проверяет state flags и увеличивает counter. `parse_tty_info` 0001dbec вызывает её перед основной обработкой модемного ответа. Сам dispatcher также может отправить `GETCMD:<command>` в этот поток. Следовательно:

- ACK ATCMD подтверждает принятие, а не успешное выполнение модемом.
- Поток может содержать echo, итоговые OK/ERROR и unsolicited modem events.
- `receive:` — остаток payload, в нём допустимы дополнительные `:`/`;`; нельзя split всего сообщения без учёта границы текста.
- Нужны отдельный parser AT event, correlation session/count, порядок частей и timeout; нынешний `parse_event` ядра AT ещё не принимает.
- В одной линии нельзя смешивать диагностику, SMS/USSD и изменение SIM без контролируемого lock/lease и проверки identity epoch.
- Default dispatch выключен. Сначала validate на лабораторном устройстве: открытие, read запрос, raw result, отсутствие нарушения SMS/USSD, close и reconnect.

Прежний вывод «AT passthrough пока не найден» необходимо уточнить: для GST1610-1.01-70-18 статический transport найден именно в native SMS UDP. RADMIN по-прежнему остаётся web/tunnel transport и сам по себе не равен AT API.

## 6. SMS, DLR и USSD

### Подтверждённые дополнения

0004916c поддерживает два wire variants RECEIVE: базовый `srcnum/msg` и расширенный с `smscnum` и `senttime` до `msg`. В timestamp перед отправкой пробелы и двоеточия преобразуются в дефисы. Не разбирать такую строку как RFC 3339 без fixture с исходной семантикой timezone. Хранить service-centre reported time и server receive time раздельно, raw сохранять.

000493ac формирует `DELIVER:seq;id:...;password:...;sms_no:...;state:...;num:...`. Числовой `state` нельзя напрямую считать delivered: mapping должен быть восстановлен из modem/SMS context и подтверждён DLR fixtures. ACK и dedup выполнять для отчёта независимо от исходящего SMS handshake.

0004d468 задаёт стартовый RECEIVE sequence из `time()`, затем отправитель уменьшает его. Это не монотонно возрастающий глобальный event ID. Dedup должен учитывать устройство/линию, session epoch и тип сообщения; по одному seq нельзя объединять сообщения после reboot. При нулевых/неверных часах или переполнении возможен signed edge case; текущий parser принимает только unsigned decimal sequence. Это отдельный compatibility gap для проверки и исправления по profile, а не повод незаметно считать все sequence положительными.

Dispatcher содержит GSM status, get/set GSM number, module/device reboot, module control, `get_cells_list`, `CURCELL`, `netselect`, USSD/USSDEXIT, AT session и другие команды. Это позволяет строить typed maintenance adapter. Наличие ветки изменения IMEI, dial или иных функций не означает их автоматическое включение в текущую фазу или публичный API.

### Ограничения

Оригинальный код может использовать небольшие фиксированные буферы и форматирование, которое сокращает строку. Собственный SMS core не должен копировать такие ограничения без привязки к реальному maximum payload устройства. Наш приёмник должен сохранять `msg` как остаток, дополнительные поля перед ним и неизвестные расширения. Отдельный offline probe подтвердил: текущий parse_event уже принимает расширенный RECEIVE и сохраняет текст с `;`/`:`, но отклоняет AT events и отрицательные sequence. Результаты — current_core_compatibility_probe.json.

USSD-коды конкретных операторов не получены из этих пакетов как универсальный справочник. Отдельные modem workarounds в `parse_tty_info` существуют, но они не заменяют versioned operator profiles. Прежние требования по lock, purpose, тарифу, роумингу и неизвестному результату сохраняются.

## 7. Remote SIM и SIM Bank: что закрывает прошивка

| Компонент | Файл / адрес | Подтверждённое поведение |
|---|---|---|
| Gateway client | `smb_module` 0000bfe4 | Регистрационный/keepalive кадр 32 байта, `%s%d%x`, role module; при encrypted TCP добавляет поле длины до 36 байт |
| Bank client | `smb_sim` 0000a278 | Role SIM и тот же digest input; регистрация зависит от наличия/питания карты |
| Bank network dispatch | `smb_sim` 0000ac74 | Проверяет magic; data cmd 0 передаёт payload с +0x20; reset 50 вызывает reset path |
| Gateway network dispatch | `smb_module` 0000d0d4 | Data cmd 0 → handler → `AT+SIMDATA`; отдельные control command paths |
| Reset | `smb_sim` 0000b058, 0000b9b0 | Power/reset state, retries/timers; это не только изменение записи в БД |
| Length validation | `smb_sim` 0000a570 | Учитывается дополнительный префикс SIM data и ожидаемая длина |
| Serial bridge | `smb_module` 0000a7ec | Упаковывает байты в hex для `AT+SIMDATA="..."` |
| Physical reader | `smb_sim` 0000de1c и callbacks | SIM reader, uart callbacks, timers; аппаратный endpoint находится в банке |

Device reset cmd=50 и manager DEV_BINDING=50 принадлежат разным протоколам и не взаимозаменяемы. В обоих клиентах проверено значение magic 0x43215678. Статически подтверждаются header offset 0x20 для подписанных data сообщений и конечные роли; не следует переносить эту длину на все короткие control frames.

Сервер Remote SIM должен пересылать подтверждённый SIM protocol payload с корректным framing/ID/session handling. Это не повод самостоятельно отвечать на произвольные APDU или читать EF через новые неподтверждённые команды. Физический reset/ATR, временные интервалы и все пограничные случаи требуют реальной SIM/модема.

### Режимы банка

В `smb_setting.html` и startup scripts доступны внешний SIM server (`cli`), direct GoIP (`sche_local`) и встроенный SIM server (`svr`). Встроенный ARM `smb_scheduler` — отдельная сборка, не идентичная ранее разобранному x86 серверу. Его нельзя подменить предположением о полном совпадении ABI/версии.

Для центральной собственной платформы baseline должен фиксировать режим каждого банка. Запрещено одновременно считать authoritative два Scheduler, меняющих одни и те же binding. Direct и built-in modes нужны как отдельные compatibility profiles, если применяются в текущем парке.

## 8. RC4 и RADMIN: проверка с обеих сторон

`smb_module` 00013464 и `smb_sim` 00014ac0 каждый вызов создают RC4 permutation state заново и обрабатывают переданный buffer. Это подтверждает per-packet/per-frame lifecycle SIM transport; encrypted TCP имеет дополнительное framing, поэтому произвольное дробление TCP read не должно сбрасывать state посреди кадра.

`gst_base/bin/radmcli` 0000a2dc после connect создаёт состояние, инициализирует ключ, шифрует `RADMIN: ID\n` либо `TELNET: ID\n` и сохраняет state в структуре соединения. В остальных callbacks оно используется далее. Извлечены также SMB radmcli и RLOGIN-related paths. Это согласуется с ранее разобранным radmsrv: состояние удалённого туннеля нельзя переинициализировать на каждом read.

Наличие обратной стороны клиента уменьшает неопределённость протокола, но не заменяет тест соединения: registration + первый HTTP request + несколько ответов + reconnect + revoke. В нашем продукте используется собственный session broker, TTL и права, а не запуск vendor radmcli/radmsrv.

## 9. SMPP, web XML и конфигурация

### SMPP

В GST APP есть отдельные `smpp_client` и `smpp_smsc`. Найдены handlers и поля `SMPP_CLI_*`, `encode_deliver_sm`, `enquire_link`. Это существенно полезнее догадки по пункту меню: есть реализация двух ролей. Но версия протокола, bind modes, encoding, concatenation и DLR mapping ещё не приняты на стенде. Добавить их как кандидатные профили; не обещать SMPP вместо UDP для всех GoIP и не менять базовый внешний REST API.

### Web XML

`status.xml` вызывает `include/auth.csp`, задаёт text/xml, содержит per-line GSM/GPRS/signal/operator/BCCH/LAC/IMSI/ICCID/module/version и service status. UI запрашивает `status.xml` с `type=$(type)` через AJAX. Некоторые значения содержат HTML markup (`<font>` как XML text), а declared encoding — gb2312, хотя варианты страниц могут отличаться. Для adapter нужны точный type, правильная encoding policy, XML parser без external entities, извлечение текста и санитизация. Нельзя исполнять шаблоны CSP в нашем сервере.

`SMB sim_status.xml` даёт `sN_iccid`, `sN_imsi`, status, binding/re-registration times и другие slot/service counters. Его можно использовать для read-back и сверки состояния. Сначала необходимо проверить authenticated HTTP через direct management network либо RADMIN broker; переносить browser credentials в публичный API нельзя.

### Backup

Scripts поддерживают два варианта: plain output из getsyscfg без VENDOR_KEY либо vendor RC4 transformation при заданном дополнительном параметре; restore применяет обратную операцию и штатное сохранение config. Их наличие даёт точку исследования формата, а не доказанную безошибочную процедуру восстановления.

Собственная платформа должна различать vendor import/export format, mask для просмотра и защищённое at-rest хранилище. Нельзя автоматически выгружать raw configuration через messenger/email. Полный restore и rollback всё ещё требуют baseline устройства и контрольного теста.

## 10. Что даёт статья Shuffling Bytes

Статья 2022 года описывает GoIP-1 с GHSFVT-1.1-67-5, а не исследованные GST1610/SMBT32. Автор сообщает об утечках через web/debug, проблемах include, XSS и DoS. Он прямо не подтверждает их наличие в более новых прошивках. Для нашей разработки это источник требований к изоляции управления, проверке доступа ко всем ресурсам и обработке недоверенного SMS/config текста; не доказательство уязвимости этих двух пакетов.

Источник: https://shufflingbytes.com/posts/hacking-goip-gsm-gateway/ .

В GST шаблон status.xml включает auth.csp, однако include в одном шаблоне не доказывает корректность авторизации всех других URL. Никакие PoC из статьи на устройствах не запускались. В отчёт не включаются инструкции извлечения чужих credentials и параметры обхода авторизации.

## 11. Дополнение требований разработки

| ID | Требование | Критерий |
|---|---|---|
| FW-01 | Firmware profiles включают hardware family, gateway FW и modem model/FW | Подтверждённый handler не становится универсальной capability всех GoIP |
| FW-02 | Поддержать дополнительные поля native keepalive и RECEIVE | CELLINFO/CGATT/SMSC/time не теряются, msg сохраняется целиком |
| FW-03 | AT-over-SMS UDP оформляется отдельным restricted adapter | Session/count/receive parser, lease, allowlist read queries, timeout и закрытие; dispatch disabled до аппаратного теста |
| FW-04 | Числовая serving PLMN и radio diagnostics получают отдельный provenance | Учитываются side effects COPS format и различия QENG; нет выдуманной PLMN из pro |
| FW-05 | LAC/CELLINFO/GSM_CUR_BST нормализуются по module branch | BCCH/VoLTE не подменяются Cell ID; raw остаётся доступным |
| FW-06 | Native SIM framing и crypto проверяются клиентскими fixtures | SID/seq/role/ID mapping, data/reset, TCP fragmentation, отдельный RC4 lifecycle |
| FW-07 | Bank cli/svr/sche_local — разные migration profiles | Ровно один authoritative binding controller |
| FW-08 | Native XML adapter — fallback/read-back | Auth, charset, embedded markup и slot/line mapping проверены |
| FW-09 | SMPP client/SMSC — кандидатные transports, отдельный допуск | Приоритет определяется нуждами парка; доказаны encoding/DLR/reconnect |
| FW-10 | Vendor web остаётся недоверенным remote origin | Нет выполнения vendor templates в портале, raw credentials не уходят в API/chat, доступ ограничен session broker |

Эти требования дополняют 0.4. Они не разрешают произвольный AT из внешнего API/бота и не отменяют собственную реализацию протоколов. В текущей ревизии код GoIP Control не менялся; добавлены факты, offline extractor, manifests и decompilation evidence.

## 12. Остаточные вопросы и аппаратная приёмка

1. Native AT: handshake, echo/unsolicited response, counter wrap/reorder, timeout, отсутствие конфликта с SMS/USSD, влияние COPS format, закрытие сессии.
2. Для каждого модема: фактический CELLINFO/BCCH/QENG формат, единицы и связь с RAT; сверка UDP, XML и диагностического ответа.
3. Remote SIM: reset/ATR/data on реальные SIM, удаление/замена карты, loss/duplicate/reorder UDP, TCP fragmentation и reboot каждой стороны.
4. Embedded Scheduler: сравнение с central server API на требуемых modes; запрет одновременной власти над binding.
5. RADMIN: непрерывный RC4 после регистрации, HTTP assets/forms, несколько одновременных sessions, reconnect/revoke.
6. SMS: extended RECEIVE timestamp, DLR numeric state, multipart/encoding и unknown outcomes.
7. SMPP: необходимый profile version, roles/binds, limits и реализация DLR/concat.
8. Config restore и cutover/rollback на конкретной аппаратной ревизии.

## 13. Состав приложенного исследования

- `inputs/`: два оригинальных pkg с хешами; `verified_carve/`: descriptors и вырезанные payloads.
- `extracted/`: извлечённые обычные файлы, отдельно manifests symlinks/special nodes.
- `results/`: 11 наборов C-функций, initial/retry status, selected string xrefs и literal mapping. `annotated/` добавляет вычисленные комментарии к ARM literal pools; raw C сохранён отдельно.
- `scripts/`: собственный offline reader, Ghidra exporters/runner и annotator.
- `tools/`: extraction binary, исходные архивы и примечания сборки. Ghidra/JDK distributions не дублируются; версия и источник зафиксированы.
- `coverage.json`, `elf_inventory.json`, `filesystem_inventory.json`, `firmware_capabilities.json`: проверяемые метаданные.

Производитель относит GST1610 к соответствующим аппаратным семействам и отдельно различает прошивки по prefix/HW: https://en.dbltek.com/latestfirmwares.html . При выборе профиля реальные версия/HW устройства важнее маркетингового имени.
