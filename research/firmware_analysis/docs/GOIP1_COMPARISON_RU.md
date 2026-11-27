# GoIP-1 GHSFVT-1.1-68-9: разбор и сравнение с GST1610 и SMBT32

Дата: 2026-11-11. Исследовательская ревизия 0.6. Документ дополняет FIRMWARE_FINDINGS_RU.md, где сохранён разбор первых двух пакетов. Код продукта не изменялся; vendor binaries используются только для статического исследования.

## 1. Проверенный вход и объём анализа

Источник: http://dbltek.com/update/GHSFVT-1.1-68-9.pkg . Файл скачан с HTTP-сервера производителя, размер **2 949 120 байт**, SHA-256 **d17b949477a9570bc4b1bcb291e6aa58e60a2b73caa09ac8b01dbcdbababfa16**. Внутренняя длина и MD5 хвоста контейнера совпали; это проверка целостности наблюдаемого формата, не проверенная цифровая подпись.

У GoIP-1 извлечены JFFS2 и SquashFS. Декомпилированы шесть выбранных ELF, **1947 функций / 1947 C exports**, без неразрешённых timeout. Вместе с предыдущим исследованием — **17 программ / 5137 C exports**. Ключевые пути ниже просмотрены вручную; все функции вручную не верифицированы.

| Программа GoIP-1 | Функций / C exports | Назначение |
|---|---:|---|
| usr/bin/ata | 771 / 771 | Модем, SMS/USSD, сетевые поля и AT bridge |
| usr/bin/smb_module | 219 / 219 | Клиент Remote SIM на стороне шлюза |
| usr/bin/radmcli | 159 / 159 | Исходящие remote tunnels |
| usr/sbin/httpd | 198 / 198 | Встроенный HTTP/template engine |
| usr/bin/smpp_smsc | 151 / 151 | SMPP SMSC role |
| usr/bin/mg | 449 / 449 | Вспомогательное сравнение общей платформы; голосовая реализация остаётся следующей фазой |

В rootfs обнаружено 162 ELF-файла, 159 уникальных SHA-256. Исследованы шесть выбранных приложений, а не весь kernel/toolchain. Firmware programs не запускались, к реальным устройствам обращения не выполнялись.

## 2. Главное архитектурное решение

Для GHSFVT и GST1610 нужен **общий собственный протокольный слой с отдельными firmware/modem profiles**, а не два независимых сервера и не перенос чужого C. Статически совпадают базовые SMS UDP, USSD, AT event и Remote SIM контракты. Но код, внутренние структуры, дополнительные поля и web templates различаются.

SMBT32 — другая роль: физические SIM slots/reader и при выбранном режиме встроенный Scheduler. Его нельзя представить как ещё один GSM gateway. В едином каталоге сохраняются Gateway/Line и SIMBank/Slot, а protocol endpoint имеет role и профиль.

`static_confirmed` не означает `hardware_accepted`. Один parser может принимать wire variants обеих серий, однако dispatch и режимы допускаются по фактическим устройствам/прошивкам текущего парка.

## 3. Сравнительная матрица

| Область | GoIP-1 GHSFVT-1.1-68-9 | GST1610-1.01-70-18 | SMBT32-1.01-4-10 |
|---|---|---|---|
| CPU metadata пакета | 5VT1310, MODEL=GoIP | 5VT1610 | 5VT1310, MODEL=SMBT-32 |
| Контейнер DBL | Общий magic/length/MD5 reader работает | Тот же reader | Тот же reader |
| Первый payload | JFFS2, type=3 | SquashFS APP, type=3 | SquashFS APP, type=3 |
| Второй payload | SquashFS rootfs, type=2 | SquashFS BASE, type=2 | SquashFS BASE, type=2 |
| Native SMS UDP | Подтверждены dispatcher и send/receive handlers | Подтверждены | В этой роли используется SIM endpoint; отдельный gateway SMS dispatcher не заявляется |
| USSD/USSDEXIT | Подтверждены | Подтверждены | Не подменяет модем шлюза; действия через сервер/назначенную линию |
| AT-over-SMS UDP | Подтверждены ATSTART/ATCMD/ATALIVE/ATSTOP и AT events | Подтверждены | Аналогичный gateway AT bridge не установлен |
| CELLINFO/CGATT в keepalive | Подтверждены | Подтверждены | GSM serving cell относится к шлюзу, не к физическому слоту банка |
| RECEIVE | Базовый srcnum/msg в просмотренном sender | Базовый и extended smscnum/senttime | Не переносить gateway receiver на bank role |
| DLR | DELIVER с sms_no/state/num | Та же wire форма | Не самостоятельный источник доставки GSM SMS |
| Remote SIM | smb_module client | smb_module client | smb_sim endpoint и embedded Scheduler |
| SIM magic | 0x43215678 | 0x43215678 | 0x43215678 |
| SIM crypto | Per-frame RC4 candidate подтверждён кодом | Per-frame RC4 | Per-frame RC4 |
| RADMIN | radmcli, connection-scoped state | radmcli, connection-scoped state | radmcli, connection-scoped state |
| SMPP SMSC | Отдельный ELF и handlers | Отдельный ELF и handlers | Не заявлено |
| SMPP client | Отдельный executable не найден | Отдельный smpp_client | Не заявлено |
| Web/XML | status.xml + auth.csp; свои шаблоны/наборы тегов | status.xml + auth.csp; больше module branches | sim_status.xml и slot/binding counters |
| Backup/restore | Тот же логический plain/vendor-encrypted workflow | Такой же workflow | Такой же workflow |

Наличие общего CPU у GoIP-1 и банка не означает одинаковые роли/ABI. MODEL=GoIP в metadata — широкая строка; устройство для этого update определяется точным prefix и HW baseline. Нельзя назначать firmware только по количеству каналов.

## 4. Различия упаковки

GoIP-1:

| Payload | Offset | Размер | Magic / тип |
|---|---:|---:|---|
| 0 | 0x10000 | 0x30000 | 85 19 03 20, JFFS2 |
| 1 | 0x40000 | 0x28F000 | hsqs, SquashFS 2.1 / LZMA-adaptive |

JFFS2 извлечён Jefferson 0.4.8, rootfs — Sasquatch. В rootfs приложения лежат в `/usr/bin` и `/usr/sbin`, тогда как в отдельных GST APP/BASE деревьях ранее были `/bin`/`/sbin` относительно соответствующего раздела.

Это уточняет reader: **descriptor type 3 нельзя универсально назвать APP SquashFS**, type 2 — отдельным BASE без инспекции magic и metadata. Скрипт extract_dbl_pkg.py теперь выбирает suffix по magic (jffs2/squashfs/bin) и не предполагает payload start=4096. Границы descriptors и checksum проверены на всех трёх исходных пакетах, повреждение и truncation отвергаются.

В JFFS2 есть заводские settings, service configuration, web/CLI metadata и файлы ключевого материала. Они не доказывают, что реальное устройство использует те же настройки/ключи: это не дамп его текущей конфигурации. Ключи и значения credentials в отчёте не приводятся, в собственный продукт не переносятся. Три найденных файла private-key material исключены из развёрнутого дерева исследовательского архива; оригинальный публично скачанный pkg сохранён без изменений, исключения и хеши записаны отдельно.

## 5. SMS/USSD и AT: подтверждение кодом

### 5.1. Форматы

Сравнение literal pools и просмотр handlers дали 23 совпадающие отобранные SMS/AT format strings. Это измерение конкретного selector в goip1_protocol_comparison.json, а не доказательство полного совпадения всех протоколов.

Общий каркас: req keepalive, RECEIVE, DELIVER, USSD/USSDEXIT и AT session. В обоих dispatcher присутствуют MSG/PASSWORD/SEND и WAIT/OK/ERROR ответы; небольшие whitespace/format variants нельзя принимать за разные предметные состояния.

Различие extended RECEIVE доказано sender-ом:

- GoIP-1 `ata` **00039aa4** формирует базовый `RECEIVE:seq;id:...;password:...;srcnum:...;msg:...`.
- GST `ata` **0004916c** имеет и ветку `smscnum/senttime`.

В GoIP-1 просмотренный sender не содержит этой extended ветки. Поэтому поля SMSC и service-centre timestamp должны быть nullable с provenance, а не обязательными для успешного ingest. Отсутствие поля отличается от пустого значения и от нулевого времени.

Не найденный формат не доказывает невозможность другого пути/режима firmware; capability ограничивается исследованным native sender. Нельзя объявлять общий мировой GoIP standard по одному варианту.

### 5.2. AT bridge

GoIP-1 dispatcher **00036978** проверяет настроенный line key, разбирает ATSTART, ATSTOP, ATCMD и ATALIVE, изменяет состояние сессии и вызывает отправку команды к модему. Функция **00033280** формирует:

`AT:<session_id>;count:<counter>;id:<wire_id>;password:<line_key>;receive:<text>`

По семантике это соответствует GST dispatcher 00049754 и AT sender 0004530c. Команда ATCMD читается как отдельный `%64s` token, а не неограниченная строка с пробелами. Закрытие отвечает `STOP <id> OK`, не `ATSTOP ...`. В receive-поле необходимо сохранять весь остаток, включая `:`/`;` и modem unsolicited output.

В обоих семействах ACK означает принятие запроса firmware. Для результата нужны modem reply, итоговые OK/ERROR, correlation, session lease и timeout. AT output не следует отправлять без фильтрации в чат или публичный API. Разрешены только typed diagnostic operations через допущенный профиль; arbitrary AT console не включается в основной control API.

Фактический текущий core GoIP Control всё ещё не принимает AT events. Транспорт найден статически для обоих семейств; parser/session worker и аппаратный допуск остаются разработкой.

## 6. CELLID и сеть регистрации

GoIP-1 `ata` **00015e54** разбирает пару `"%x","%x"` и формирует `LAC:%04X,CELL ID:%04X`; **00039e7c** читает LINE%d_LAC и добавляет CELLINFO в keepalive. Там же присутствуют CGATT, SMS_LOGIN, SMB_LOGIN, signal, IMSI/ICCID и pro.

Это тот же логический путь, что у GST **0001bda4 → 00047fbc**. Общий parser raw telemetry можно переиспользовать. При этом:

1. `%04X` — минимальная ширина; нельзя автоматически обрезать CI до 16 бит.
2. LAC/CELLINFO writers зависят от модема; старые QENG/BCCH dialects тоже присутствуют.
3. GoIP-1 status template показывает GSM_CUR_BST в колонке BCCH и LAC в tooltip. Это не универсальный CGI. В GST у EC25 та же колонка переименована в VoLTE; эту capability нельзя наследовать GoIP-1 по похожему имени поля.
4. В обоих образах есть COPS text-mode paths; carrier/pro не становится числовой PLMN. Numeric serving PLMN нужно подтвердить через read diagnostics, учитывая изменение COPS format и действия внутреннего modem controller.
5. Наличие H330/QENG strings не доказывает физическую установку данного модема в конкретном экземпляре. Определять modem model/FW отдельно.

Правила для UI/API одинаковы: Home PLMN, subscription operator/MVNO, serving numeric PLMN и serving label — разные значения; источник, возраст и identity epoch обязательны. Для банка состояние GSM отображается как наблюдение назначенной gateway line, а не как измерение радио самим slot.

## 7. Remote SIM и RADMIN

### 7.1. Remote SIM

| Путь | GoIP-1 | GST | Общий вывод |
|---|---|---|---|
| Registration/keepalive | smb_module 0000aed8 | 0000bfe4 | 32-byte signed header, role module, digest input `%s%d%x`; в рассмотренном keepalive seq связан с ID |
| Network dispatcher | 0000c8b4 | 0000d0d4 | Magic 0x43215678; data payload с +0x20, control paths отдельно |
| Serial forwarding | 0000c548 | 0000a7ec | Байты SIM data преобразуются в hex для AT+SIMDATA |
| RC4 | 000149b0 | 00013464 | Per-frame initialization, без переноса state между кадрами |

На стороне SMB32 ранее исследован smb_sim: role SIM, reset и reader callbacks. Это подтверждает общую совместимую схему gateway ↔ server ↔ bank. Но не доказывает аппаратно правильные reset/ATR timings и все модемные corner cases. Device reset code 50 не равен manager DEV_BINDING=50.

### 7.2. Remote control

GoIP-1 radmcli **0000a650** создаёт socket, подключается, выделяет и инициализирует crypto state, шифрует RADMIN/TELNET registration и сохраняет состояние в структуре соединения. В других paths присутствует RLOGIN. Это соответствует GST radmcli **0000a2dc** и ранее разобранному server radmsrv.

Следовательно, общий Remote broker и RC4 codec остаются пригодной архитектурой. Default ports, local forwarding, retry/timeout и lifecycle должны быть параметрами профиля. Нельзя применять SIM per-frame RC4 к RADMIN stream. Нельзя копировать raw C structures между бинарными версиями: размеры и offsets отличаются.

## 8. Web/XML, config и SMPP

### Web

`include/auth.csp` у GoIP-1 и GST побайтно совпадает: 1430 байт. `include/backup_restore_config.html` также совпадает. Но status.xml разный: **79 339 байт** у GoIP-1 против **344 299** у GST; status/SMS/USSD template fragments тоже различаются. frame.A100.html присутствует у GoIP-1 в просмотренном наборе и отсутствует по тому же пути у GST.

Оба status.xml явно include auth.csp и задают text/xml с gb2312 declaration. XML-поля могут содержать escaped HTML. Это позволяет общий HTTP/XML adapter с отдельными schemas/capabilities, а не один parser таблицы страницы. Аутентификация одного ресурса не доказывает безопасность всех includes и остальных URL.

Шаблоны GoIP-1 содержат поля нескольких LINE indices и условия TELPORT. Нельзя по числу тегов объявить физический GoIP-1 восьмиканальным. Фактическая ёмкость берётся из device inventory и подтверждённых hardware/settings, а общий template может обслуживать несколько SKU.

JFFS2 webctrl/clictrl metadata полезны как каталог имён параметров и типов команд; значения заводских credentials не должны попадать в продукт. goip1_configuration_keys.json содержит только имена ключей.

### Config

Backup/restore scripts используют тот же логический plain/vendor-RC4 workflow, что GST и SMB. Native file format, masked preview и protected at-rest backup по-прежнему раздельны. Одинаковый script не делает config backup взаимозаменяемым между CPU/HW/modem families. Cross-model restore запрещается без явного допустимого migration mapping.

### SMPP

В GoIP-1 найден отдельный smpp_smsc и его handlers. Отдельный smpp_client, как у GST, не найден в инвентаре ELF; это не доказывает отсутствие любой client-функции во всех режимах, но не даёт права выставить capability=true. План разработки должен различать SMS UDP, SMPP SMSC и SMPP client roles. Bind/encoding/DLR/concat допускаются отдельным стендовым набором.

## 9. Сопоставление со статьёй про GoIP-1

Ранее рассмотренная статья Shuffling Bytes исследует GHSFVT-1.1-67-5. Здесь разобран пакет 68-9. По статическому наличию auth.csp, include paths или версии нельзя объявить прежние проблемы исправленными либо сохранившимися. Нужен отдельный авторизованный runtime audit на лабораторном устройстве. В этой работе PoC не запускались, credentials реальных устройств не извлекались.

Источник контекста: https://shufflingbytes.com/posts/hacking-goip-gsm-gateway/ . Соответствие firmware prefix устройству проверяется по baseline и странице производителя: https://en.dbltek.com/latestfirmwares.html .

## 10. Дополнение требований и план реализации

| ID | Требование | Проверяемый результат |
|---|---|---|
| G1-01 | Общие SMS/USSD/AT codecs, отдельные GHSFVT и GST profiles | Один ingest принимает оба variants без обязательных smscnum/senttime |
| G1-02 | Capability зависит от gateway FW и фактического модема | EC25/VoLTE/SMPP client не наследуются по общему шаблону |
| G1-03 | Containers определяются по descriptors и magic | GoIP-1 JFFS2/rootfs извлекается без ошибочного объявления APP SquashFS |
| G1-04 | AT session worker допустить отдельно на каждой серии | Open/read/echo/result/close, конкуренция SMS/USSD, timeout/reconnect и доступ проверены |
| G1-05 | Совместимость Remote SIM подтвердить с тем же SMB32 | Bind → reset/ATR → registration → SMS/USSD; потеря связи и reboot не путают SIM |
| G1-06 | Profile-specific HTTP XML read-back | Tags/encoding/markup/channel capacity проверены, vendor templates не исполняются нашим сервером |
| G1-07 | Не переносить заводские credentials/keys в runtime | Новые secrets задаются независимо; raw config и metadata не уходят в API/chat |
| G1-08 | Config backup привязан к HW/profile | Cross-family restore отвергается без проверенной миграции |

Реализация остаётся собственной, без PHP и запуска vendor binaries. Внешние REST API, messenger/email services и общая модель jobs/scopes из требований 0.4 сохраняются. Новые findings уточняют protocol profiles, а не создают второй независимый портал.

Аппаратно ещё нужны: фактический model/modem identity GoIP-1, native SMS/USSD+DLR, AT read session, CELLINFO при смене сети, Remote SIM с SMB32, RADMIN reconnect и backup/restore. До этого stage — static_confirmed/hardware_unverified. Реальные устройства в этом исследовании не изменялись.

## 11. Данные для продолжения

- goip1_download_manifest.json и goip1_container.json — исходный файл, hash, offsets и payloads.
- goip1_protocol_comparison.json — набор сравниваемых wire format strings, общий набор и различия.
- goip1_web_comparison.json — hashes, fields и auth include markers ресурсов.
- goip1_configuration_keys.json — каталог только имён параметров.
- results/g1_* — raw и annotated C exports, адреса, literal pools, string xrefs и logs.
- coverage.json — 17 программ с количеством функций и recovery предыдущего GST timeout.
- firmware_capabilities.json — статические факты и отсутствие hardware acceptance.
- expanded_key_material_omitted.json — исключения для развёрнутого ключевого материала, без содержимого ключей.
