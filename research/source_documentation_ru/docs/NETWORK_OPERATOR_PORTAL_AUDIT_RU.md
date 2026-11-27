# Повторная сверка SMS, SIM и RADMIN: сеть, операторы и USSD

Дата: 2026-11-08. Ревизия комплекта: 0.3. Цель — собственная реализация и удобный единый портал. Голос остаётся фазой 2. Ни один шлюз не подключался: ниже раздельно указаны статический анализ, опубликованная трасса, требования и работающий локальный код.

## 1. Результат сверки и существенные уточнения

1. SMS PHP — клиент локального goipcron, а не реализация всего протокола шлюза. `START/DONE` нужны внутреннему proxy-контексту; шлюзовые команды внутри него имеют другой формат.
2. SIM PHP — клиент xchanged. SQLite/MySQL-состояние в UI не заменяет наблюдение Scheduler и не доказывает регистрацию в GSM.
3. RADMIN 1.09 не имеет отдельной PHP-панели: HTML, HTTP authentication, список клиентов и конфигурация реализованы в ELF `radmsrv`. Это нужно исправить в любых описаниях «трёх PHP-порталов».
4. В SMS 1.30.1 действительно есть приём `CELLINFO`, `CGATT`, `BCCH`. Это не гипотеза по названиям полей в HTML: `do_record` разбирает сообщения, проверяет ID/password и обновляет одноимённые столбцы.
5. Есть и другой канал: опубликованный keepalive GoIP содержит дополнительные `CELLINFO` и `CGATT`. Наш parser должен сохранять такие поля. Исследованный `keepalive_sendto` записывает известные поля до `pro`/disable status, но не содержит записи CELLINFO/CGATT из хвоста keepalive. Поэтому перечень возможностей firmware шире перечня полей, которые старый daemon сохраняет из keepalive.
6. Оригинальная автоматизация USSD уже существует. `auto_num.php` задаёт команду получения номера для вручную выбранного `prov`, `recharge.php` содержит сценарии баланса/пополнения и шаги диалога. Смена IMSI сбрасывает счётчик `auto_num_c`; `auto_get_num_start_check` запускает получение номера при выполнении условий. Это не автоматическое определение оператора по IMSI.
7. Поле `carrier` из `pro` и поле `device_line.oper` из сообщения `operator` — наблюдаемые подписи. Ни одно из них само по себе не доказывает числовой MCC/MNC, MVNO, тариф или домашнюю сеть SIM.
8. CELLINFO существует; универсальный формат CELLINFO для всех моделей/прошивок не установлен. Отдельный отчёт в исследованном C ограничивается `%64s`, что может обрезать текст на пробеле. Новая реализация сохраняет полное поле, не повторяя это ограничение.

## 2. Карта UI → обработчик → устройство → новый портал

Пути ниже даны относительно извлечённых оригинальных пакетов и `goip_reverse/results`. Адреса относятся только к исследованным сборкам.

| Исходный интерфейс / поле | Проверенный путь | Что действительно подтверждено | Новое представление |
|---|---|---|---|
| SMS `goip.php`, `goip.htm`: host, signal, GSM | x64 `keepalive_sendto` 00406309 | `req` с полями signal/gsm_status/pro/IMSI/ICCID; сохранение alive и времени | Отдельные Transport, SIM presence, cellular state, signal; время каждого наблюдения |
| SMS tooltip «SIM Info» | `goip.htm` 303–321, SQL `goip.CELLINFO` | Показывает IMSI/ICCID/IMEI/carrier/CELLINFO, а не подробную сетевую модель | Карточка сети с raw и нормализованным значением, источником и состоянием достоверности |
| SMS отдельные CELLINFO/CGATT/BCCH | x64 `do_record` 00405965; dispatcher `goip_handleEvent` | `TYPE:seq;id:...;password:...;<key>:<value>`, проверка устройства, SQL, `TYPE seq OK` | Три типа наблюдений, commit-before-ACK и dedup в будущем receiver |
| SMS расширенный keepalive | Внешняя опубликованная трасса [S1]; свой parse_event | CELLINFO может содержать вложенные `:` и пробелы, CGATT — Y | Тот же ingest pipeline, но отдельный source; не терять хвост пакета |
| SMS `state.php` | PHP строки 25–53: START, затем `cmd id [value] password`; DONE | `GSM`, restart/module control и другие команды проксируются; точный результат firmware надо проверить | Типизированные read/maintenance jobs, вместо произвольного GET cmd; статусы результата |
| SMS `state.php` BCCH / set_base_cell | HTML показывает список и предлагает фиксацию соты | Наличие UI/команды не доказывает поддерживаемый band/ARFCN/формат ответа | Просмотр BCCH отдельно; изменение выбора соты — отдельная capability и аппаратный допуск |
| SMS `provider.php`, `auto_num.php` | Таблица prov; `auto_num_ussd`, num_prefix/num_postfix | Ручное назначение prov и строковые шаблоны | Версионированные Operator / Subscription / USSD profiles |
| SMS `ussd.php`, `ussdinfo.php` | Формирование USSD/USSDEXIT, обработка USSD/USSDERROR, журнал | Сессия и результат существуют отдельно от номера и баланса | Диалог с владельцем линии, шагами, таймаутом и историей; неподтверждённый timeout — unknown |
| SMS `recharge.php` | Поля auto_ussd_step2..4, bal_delay, balance matching, recharge | Сценарии старого сервера сложнее одного запроса баланса | Разделить read balance, phone number, packages и платные операции; Decimal и отдельный parser |
| SIM `api.php` get lines | SELECT line_name,csq,oper,line_status,gsm_status,call_state | Уже разделены некоторые transport/GSM/call признаки | Унифицированная линия, без копирования числовых статусов в универсальный enum |
| SIM `device_line.php`, `all_device_line.php` | Scheduler `handle_module_log` 0805a7b6 → send_sys_state → xchanged `handle_bottom_msg` 0804d2bb | Аутентифицированный payload с offset 0x20; xchanged распознаёт CSQ и operator, пишет csq/oper | Сохранить исходный event и привязать к binding generation; текст оператора отдельно от PLMN |
| SIM привязка | `api.php` / sqlsend → xchanged → Scheduler DEV_BINDING 50; отчёт manager 10 | Эхо команды не равно фактической привязке | desired, observed, pending, mismatch и отдельная регистрация |
| SIM IMSI/ICCID | Отдельные device сообщения 74/76/77 и manager updates | Идентичности доступны в определённых направлениях протокола | История Identity snapshot при переносе SIM/смене IMSI; IMSI никогда не PK SIM |
| RADMIN список/поиск/ссылки | `create_http_server` 0804a53d → `show_radmclient_list` 0804a748 | Встроенный HTTP, findcli/type/refer, RADMIN/TELNET ссылки, конфигурация cfg/write, удаление del | Единый каталог и session broker, доступ на устройство по роли и TTL |
| RADMIN соединения | `radmsrv_conn_callback` 0804beda, `radmcli_accept_callback` 0804c277, `do_forward` 08049c98 | RADMIN/RLOGIN/TELNET, ID, непрерывный RC4 state для каждого направления | Собственный transport adapter; tunnel status отдельно от доступности UI/успеха операции |

`GSM` в state.php — запрос статуса, а не доказанный универсальный AT passthrough. `CELLINFO`/`CGATT`/`BCCH` выше — имена входящих отчётов: не следует автоматически отправлять команды с теми же именами. Менеджерский opcode 71 DEV_NETCHECK и device opcode 71 module log принадлежат разным протоколам.

В руководстве есть терминологическая неточность: «GPRS Login» описан через AT+CREG. Нельзя переносить это как равенство CS- и PS-регистрации: в новой модели регистрационные домены раздельны. Аналогично подпись «BTS ID» не делает один Cell ID глобальным идентификатором площадки.

## 3. Определение оператора: три независимых результата

Хранить отдельно:

| Результат | Вход | Ограничение |
|---|---|---|
| Home PLMN текущего IMSI | IMSI + подтверждённая длина MNC либо полный актуальный registry для MCC | Не означает розничный бренд или тариф |
| Subscription provider / MVNO / бренд | Договор/инвентаризация; проверенные правила IMSI prefix, ICCID issuer/range, SPN, GID1/GID2 при наличии | У shared IMSI несколько брендов; ICCID issuer не всегда продавец |
| Serving PLMN | Числовой PLMN от устройства; timestamp и RAT/domain | Строка carrier — подпись, не замена числового кода |

E.212 задаёт MCC из трёх цифр, MNC из двух или трёх; максимум IMSI — 15 цифр [S2]. Хранить строки, сохраняя ведущие нули. `00101` и `001001` различаются. Нельзя безусловно взять первые 5 цифр либо выбрать самый длинный найденный префикс.

Предлагаемый порядок определения Home PLMN:

1. Проверить, что это IMSI, а не IMSI placeholder/NAI; неизвестное значение не перезаписывает последнюю известную идентичность.
2. Если доступен корректно прочитанный EF_AD, использовать длину MNC с учётом USIM Service Table. В TS 31.102 18.8.0 у EF_AD byte 4 low nibble значения 2/3 относятся к IMSI, когда service 130 отсутствует; при доступном service 130 используется другая ветка идентичности, EF_AD содержит 0 [S3]. Нельзя трактовать 0/F как 2. Здесь нет реализации чтения SIM-файлов: найденные IMSI/ICCID сообщения не равны доступу ко всем EF.
3. Иначе проверить обе возможные длины по версионированному PLMN registry. Однозначность по неполному списку — candidate. Пересечение двух вариантов — ambiguous. Явно хранить источник и дату справочника.
4. MVNO resolver выполняется отдельно. Несколько подходящих правил одинакового приоритета дают конфликт, не случайный первый результат. Ручное подтверждение имеет автора, срок и историю; новая SIM/IMSI требует перепроверки.
5. Домашняя PLMN, PLMN выдачи профиля, имя бренда, serving PLMN и carrier label имеют отдельные поля. Для multi-IMSI одна физическая карта может иметь последовательность identity epochs.

Целевой registry: записи `mcc,mnc,mnc_length,allocation_name,status,valid_from,valid_to,source_url,retrieved_at,content_hash`. Приложение не должно зависеть от внешнего сайта при каждом открытии карточки. ITU и регуляторы — первичные источники; публичные community datasets — дополнение с лицензией и конфликтами. В этой ревизии мировой справочник не импортирован и точность мирового автоопределения не заявлена.

Роуминг: показывать отдельно reported registration status, сравнение Home/Serving PLMN и коммерческие условия. Даже несовпадение PLMN не определяет стоимость, а совпадение не заменяет сетевой статус. При неизвестном serving PLMN показывать «не установлено», не «домашняя сеть». Данные с разных SIM epochs не сравнивать.

## 4. Автоматический USSD: механизм выбора и исполнения

Пользователь выбирает цель «Баланс», «Мой номер», «Остатки пакетов». Система подбирает профиль подписки и объясняет результат: бренд подтверждён, способ определения, тип оплаты, команда, источник, дата проверки, условия работы и поддержка шлюза. Команда выбирается по подписке домашнего оператора, а не по оператору посещённой сети.

Ключ профиля: `operator_id, purpose, country/market, brand/MVNO rule, billing/prepaid/postpaid, tariff selector, language, roaming policy, gateway capability`. В профиле хранить `command`, encoding, dialogue steps, response parser version, risk, timeout, retry policy, cooldown, source, verified_at/review_after и состояние admitted. Отсутствие критерия не означает wildcard: явно писать any/unknown.

В `catalogs/ussd_seed.json` включены только три начальных примера, сверенных по страницам самих операторов:

| Подтверждённая подписка | Цель | Команда | Источник |
|---|---|---|---|
| МТС Россия | Баланс | `*100#` | [S6] |
| билайн Россия, предоплата | Баланс | `*102#` | [S7] |
| билайн Россия, постоплата | Баланс | `*110*321#` | [S7] |

Это не мировой каталог и не связь «любой IMSI домашней сети → данный бренд». Автозапуск выключен; начальные профили ограничены домашней сетью. Срок пересмотра 90 дней — политика проекта, не обещание оператора. Профили для других рынков добавляются тем же способом; регион и тип подписки обязательны, если команда от них зависит.

Controller должен выполнять следующую последовательность:

1. Получить свежий snapshot SIM + IMSI epoch + binding generation + line. Проверить, что actual binding совпадает с target, линия зарегистрирована и не занята другой USSD/обслуживанием.
2. Выбрать ровно один актуальный профиль. При ambiguous/unknown показать варианты и причину; не пробовать все команды по кругу. Нужное ручное подтверждение сохраняется как правило подписки.
3. Взять exclusive lock линии. Перед фактической отправкой повторно проверить epoch/generation: за время ожидания очереди SIM могла переехать.
4. Создать attempt и отправить USSD через допущенный device profile. Для фона нужны одновременно разрешённая read-операция, разрешённый профиль и политика расписания. Само слово balance не гарантирует отсутствие побочных эффектов у любого кода.
5. Сохранить raw response отдельно от результата parser. При многошаговом диалоге разрешать только предусмотренные переходы; произвольный ответ «1» не является универсальным продолжением.
6. При неизвестном исходе не выполнять слепой повтор или следующий шаг. Снять lock после завершения/принудительного закрытия сессии и зафиксировать причину. Дедуп ключ включает SIM epoch, purpose, profile version и окно запуска; request id учитывает перезапуск устройства.
7. Баланс хранить как Decimal-string + currency + observed_at, пакет — quantity + unit + expiry. Не искать «первое число» в ответе: там могут быть номер, дата и несколько денежных сумм. Если parser не уверен, показывать raw и parse_unknown.

Расписание баланса: например, после подтверждённой регистрации и далее раз в 6 часов — настраиваемая политика, а не постоянное частое сканирование. Смена SIM отменяет ожидающие задания старого epoch. Нельзя запускать paid/recharge сценарии из background read policy. Счётчик ошибок, пауза, last successful query и время следующей попытки видны в портале.

## 5. Какие сетевые сведения собирать

### Уровни доступности

| Уровень | Поля / механизм | Текущий вывод |
|---|---|---|
| A: подтверждённый SMS сервером | signal, gsm_status, carrier/pro, IMSI, ICCID, отдельные CELLINFO/CGATT/BCCH | Можно реализовать receiver по восстановленному формату; фактический набор зависит от firmware |
| B: опубликованная трасса | CELLINFO/CGATT в расширенном req | Поддержать parser; собственная аппаратная проверка ещё нужна |
| C: web шлюза | По руководству: Cell ID, LAC, Carrier, RSSI, module model/firmware [локальный manual, раздел GSM] | Через remote tunnel можно открыть UI; автоматический сбор требует отдельного firmware HTTP adapter |
| D: модемная диагностика | Числовой PLMN, регистрационные домены, расширенные radio metrics | Нужен подтверждённый AT/diagnostic transport; в RADMIN он автоматически не появляется |
| E: данные вне устройства | allocation operator name, предполагаемая геолокация соты | Отдельное обогащение со своим источником; не факт, сообщённый шлюзом |

TS 27.007 [S4] — источник для диагностических adapters: `COPS` сообщает выбранного оператора; `CREG`, `CGREG`, `CEREG`, `C5GREG` относятся к разным доменам регистрации; `CGATT` — packet attachment. Статусы и дополнительные поля сохранять в пределах соответствующего домена и версии команды. `CSQ` не заменяет RSRP/RSRQ/SINR. Наличие команды в стандарте не подтверждает её поддержку конкретным шлюзом.

### Целевая модель наблюдения

Обязательная оболочка: `observation_id, device_id, line_id, wire_id, boot/session_id, sim_id, identity_epoch, binding_generation, source, profile_id/version, received_at, device_observed_at?, sequence?, authentication_state, parse_status, raw_ref, raw_hash`. `received_at` — время сервера; без часов устройства не выдавать его за время измерения.

| Группа | Поля целевого API | Правило |
|---|---|---|
| Регистрация | domain, raw_status, normalized_state, reject_cause + cause_domain, access_technology_raw | Сохранить unknown enum; REGISTERED/LOGIN не доказывает доступность SMS/data |
| Оператор | home_plmn, subscription_operator, serving_plmn, serving_operator_text, reported_roaming | Каждый со своим provenance; пустое/старое поле не превращать в текущий факт |
| GSM | LAC, CI, ARFCN/BCCH, BSIC, timing advance | CI хранить вместе с сетью и LAC; не объявлять один CI уникальной BTS |
| UMTS | LAC, U-CID, UARFCN, PSC, RSCP, Ec/No | Не смешивать локальный C-ID и полный U-CID; split только по известному профилю |
| LTE | TAC, ECI, EARFCN, PCI, band, bandwidth, RSRP/RSRQ/RSSI/SINR | Не рассчитывать ECI/PCI одно из другого; общую схему eNB/sector не фиксировать для всех устройств |
| NR, будущая capability | TAC, NCI, NR-ARFCN, PCI, SA/NSA role, RSRP/RSRQ/SINR | NSA anchor и NR secondary cell — разные наблюдения; не требовать этих полей от GSM GoIP |
| Пакетные услуги | attached, PDP/context state, APN, IP, DNS, data counters, если доступны | CGATT=Y не доказывает активный контекст или Internet reachability |
| Соседи | role, RAT, channel, physical id, measured metrics, optional full identity | BCCH список не гарантирует, что известен Cell ID каждой соседней соты |
| Возможности | supported, unsupported, unverified, temporarily_unavailable | «Нет поддержки» отличается от «нет текущего измерения» |

Для валидатора обычного GSM CI используется 16 бит, полного UMTS Cell Identity — 28 [S8]. ECI — 28 бит, NCI — 36 [S5]. В JSON идентификаторы выдаются decimal-строкой и hex-строкой; не обрезать NR до uint32. TAC типизировать по RAT/источнику. Глобальный ключ строить из RAT, PLMN и полного cell identity, а для GSM добавлять LAC. Без serving PLMN оставлять локальный ключ неполным; не подставлять Home PLMN.

Для GSM-профиля `LAC:001A,CELL ID:00AB` значения hex дают LAC 26 и CI 171. Это синтетический пример. Строку `CELL ID:1234` нельзя независимо от firmware объявлять decimal или hex. В модуле `network.py` hex-нормализация включается только явным профилем `goip-gsm-cellinfo-hex-v1`; этот профиль пока candidate. BCCH сохраняется без домыслов. Для RSSI крайние CSQ 0/31 показываются как границы диапазона, 99 — неизвестно.

Vendor diagnostic extension выбирается по module model + module firmware + gateway firmware. Например, Quectel QENG существует для отдельных серий [S9], но порядок полей зависит от модели. Сначала нужна доказанная возможность доставить AT к модему; затем fixtures именно этого профиля. Команды других вендоров не следует перебирать на устройстве автоматически.

## 6. Портал: как сделать удобнее исходных панелей

### Карточка линии

Верхняя полоса: gateway/line, transport age, SIM/ICCID mask, binding desired/observed, network registration и занятость. Ниже две явные карточки «Подписка» и «Сеть регистрации». Для каждой — значения, источник, время и причина unknown/conflict. Полный IMSI/ICCID доступны по роли; raw-пакеты с ключами не выдаются браузеру.

Вкладка «Сеть»: serving PLMN и имя, RAT, LAC/TAC, Cell ID hex/decimal, signal с единицей, packet attach. Дополнительные radio metrics раскрываются только для capability устройства. Рядом кнопка обновления с источником и last query result; неподдерживаемый refresh объясняет причину. Отдельная вкладка «Соседи», без смешивания с serving cell. История переходов показывает только подтверждённые смены, а не каждое повторение keepalive.

Вкладка «USSD»: кнопки по назначению, выбранный операторский профиль и причина выбора, команда и диалог. Не нужно знать USSD-код заранее. Результаты баланса/пакетов показаны с timestamp и ссылкой на исходный ответ. Платная операция визуально отделена от запроса сведений.

### Реестр SIM

Фильтры: Home operator, subscription brand/MVNO, serving operator, roaming reported/comparison, registration failure, stale telemetry, low balance, profile unknown. Колонки: физическая карта, текущая IMSI epoch, где назначена/наблюдается, сеть, качество/возраст данных. При переносе SIM история сохраняется на карте, а сетевые измерения сохраняют линию своего происхождения.

### Диагностика и удалённый доступ

Диагностическая лента: transport connected → SIM accessible → binding observed → cellular registration → SMS readiness. Ошибка показывается на конкретном этапе. Открытие RADMIN — короткоживущая персональная сессия с аудитом, закрытием и разрешённым устройством; отсутствие данных сети не маскируется ссылкой «зайти в шлюз».

Для будущего proxy предпочтителен отдельный origin на сессию/устройство: старые UI используют абсолютные URL и cookies, поэтому простая подстановка `/device/id/` часто не работает. Нужны проверки redirects, WebSocket, cookie scope, CSP/frame behavior и исключение доступа к произвольному host. Сам GoIP остаётся за compatibility transport; TLS заканчивается на управляемом входе, не приписывается старому RC4.

### Обзор сервера

Отдельные счётчики: online transports, SIM present, actual bindings, registered lines, SMS-ready, stale network data, unresolved operators, failed USSD profiles. Инцидент «SIM назначена, GSM не зарегистрировался» должен вести к timeline, а не к общему красному «offline». Экспорт маскирует идентификаторы по роли; retention для raw и агрегатов настраивается отдельно.

## 7. Контракт хранения и будущего API

Предлагаемые таблицы: `operator_allocations`, `operator_brands`, `subscription_rules`, `sim_identity_epochs`, `network_observations`, `network_current`, `ussd_profiles`, `ussd_attempts`. Это проект расширения, не текущие SQLite tables.

`network_observations` append-only. `network_current` — projection с provenance на каждое поле; обновление нового источника не стирает соседние поля. Сначала подтверждённая identity epoch/generation, затем fresh timestamp; конфликт источников сохраняется. Запоздавший пакет старой сессии не обновляет current. Переход на новую SIM обнуляет current attribution, а не копирует старую соту/баланс.

Freshness задаётся профилем: ожидаемый интервал отчёта, допустимая задержка и отдельный TTL для radio/identity/balance. Статус stale вычисляется относительно received_at; source priority применяется только среди измерений той же актуальной epoch. Поля нельзя молча собирать из разных эпох в один «текущий» CGI. Raw хранится после удаления credential-полей; полный отладочный пакет допускается только в отдельном ограниченном зашифрованном хранилище. В оригинальном keepalive обработчике есть debug print с ключом — такой вывод в новую реализацию не переносится.

Целевые endpoints (пока НЕ реализованы):

| Метод / путь | Назначение |
|---|---|
| GET `/api/v1/lines/{id}/network` | Current с freshness/provenance/capabilities |
| GET `/api/v1/lines/{id}/network/history` | События с cursor и фильтрами |
| POST `/api/v1/lines/{id}/network/refresh` | Job по разрешённому read-профилю |
| GET `/api/v1/sims/{id}/operator-resolution` | Home/brand/serving и объяснение |
| GET `/api/v1/sims/{id}/ussd-options` | Назначения и причины unavailable |
| POST `/api/v1/sims/{id}/ussd-requests` | Purpose + profile version + ожидаемая identity epoch |
| GET/POST `/api/v1/operator-profiles` | Версии правил и справочников, admin scope |

Изменения схемы требуют migration v2 и теста обновления существующей БД. Текущий working API/OpenAPI не расширялся неподключёнными endpoints. Этот документ — спецификация реализации, а не утверждение о готовом сборе телеметрии в портале.

## 8. Что реализовано в этой ревизии

- `goipcore/sms.py`: распознавание отдельных CELLINFO/CGATT/BCCH, подтверждённые ACK после durable flag. Прежний приём расширенных req сохранён.
- `goipcore/network.py`: credential-free projection, сохранение raw-полей телеметрии, условный GSM CELLINFO decoder, проверки Cell Identity по RAT, numeric PLMN, EF_AD length helper. Caller обязан до вызова проверить аутентификацию; parser сам не является listener.
- `goipcore/operators.py`: resolver обеих длин MNC с ambiguous/candidate/explicit_length; отдельный unresolved brand; selector USSD с типом оплаты, роумингом, provenance, сроком ревизии и policy gates.
- `catalogs/ussd_seed.json`: три проверенных начальных профиля без автозапуска. Доступ к устройствам отсутствует.
- `tests/test_network.py`: 21 новый тест; вместе 81. Они проверяют неоднозначность идентичности, недопустимый автозапуск, 36-битный NCI, сохранение CELLINFO и границы CSQ.

Данная ревизия не добавляет live adapters, мировой PLMN/MVNO registry, фоновый USSD worker, таблицы network_current или новый сетевой экран. Ранее существовавшие 20 разделов продолжают работать; jobs оборудования остаются waiting_adapter. Это граница реализации, а не препятствие для продолжения: форматы и contract готовы для следующего worker.

## 9. Аппаратная проверка: какие пробелы остаются

| Проверка | Что получить | Критерий |
|---|---|---|
| Идентификация профиля | model, gateway fw, modem model/fw, число каналов | Результат относится к конкретной комбинации |
| Baseline 2–3 keepalive | Пакеты с замаскированными credentials и привязанной сессией | Известны обязательные/необязательные поля и per-line ID |
| CELLINFO отдельно и в req | Сверка с одновременно открытой GSM страницей | Подтверждены hex/decimal, RAT, freshness и семантика CI |
| CGATT/BCCH | Формат, повторы, пустые/ошибочные значения | Нет ложного data-online; BCCH роль известна |
| SIM swap / Remote SIM bind | Лента identity→binding→registration | Старое измерение не привязано к новой карте |
| Модульный лог Scheduler | Совпадение operator/CSQ с SMS каналом и web | Нет ошибочного смешивания ID и источников |
| Numeric serving PLMN | Возможность получить из gateway API/допущенной диагностики | Числовой PLMN получен с устройства; carrier text не используется вместо него |
| USSD read | Баланс/номер, таймаут, несколько шагов, занятая линия | Результат отнесён к нужной SIM/epoch, повтор не выполняет неизвестную операцию |
| RADMIN | Подключение, browser session, re-connect, закрытие | Доступ scoped; RC4 streams не сбрасываются на каждом read |

До подтверждения диагностического транспорта нельзя обещать RSRP/PCI/ARFCN от любого GoIP. Если firmware выдаёт только LAC+CI и имя сети, это и есть доступный достоверный набор; остальное должно иметь unsupported/unverified, а не фиктивный ноль.

## Источники

- S1: опубликованная трасса расширенного GoIP keepalive: https://community.freepbx.org/t/receiving-sms-from-goip/91369 . В комплект не копируются чужие номера, IMSI, ICCID и пароли; тестовые данные синтетические.
- S2: ITU-T E.212: https://www.itu.int/rec/T-REC-E.212/en ; структура: https://www.itu.int/rec/dologin_pub.asp?id=T-REC-E.212-202006-S!Amd2!PDF-E&lang=s&type=items . Это правила идентификации, не готовая актуальная база брендов.
- S3: ETSI TS 131 102 V18.8.0, §4.2.18: https://www.etsi.org/deliver/etsi_ts/131100_131199/131102/18.08.00_60/ts_131102v180800p.pdf .
- S4: ETSI TS 127 007 V18.8.0: https://www.etsi.org/deliver/etsi_TS/127000_127099/127007/18.08.00_60/ts_127007v180800p.pdf .
- S5: ETSI TS 123 003 V18.7.0, §19.6/19.6A: https://www.etsi.org/deliver/etsi_ts/123000_123099/123003/18.07.00_60/ts_123003v180700p.pdf .
- S6: МТС, баланс: https://support.mts.ru/mts_mobilnaya_svyaz/balans-i-spisaniya/kak-proverit-balans .
- S7: билайн, управление балансом: https://balahna.beeline.ru/customers/support/new-abonent/poleznie-komandy/upravlenie-balansom/ .
- S8: ETSI TS 124 229 V7.26.1, описание cgi-3gpp/utran-cell-id-3gpp: https://www.etsi.org/deliver/etsi_ts/124200_124299/124229/07.26.01_60/ts_124229v072601p.pdf .
- S9: Quectel BG95/BG77/BG600L QuecCell application note: https://www.quectel.com/content/uploads/2024/02/Quectel_BG95BG77BG600L_Series_QuecCell_Application_Note_V1.0-3.pdf . Это пример диагностической capability другой модели, не доказательство доступности на GoIP.
- Локальные первичные источники: предоставленные оригинальные пакеты SMS 1.30.1, SIM Scheduler 1.21, RADMIN 1.09, manual_gsm-voip-gateway_goip.pdf; полная декомпиляция в research/GoIP_Original_Software_Reverse_Analysis.zip.


## Концепция распределённого парка —0.16

Нормативны DIST-01..10 и ROAM-01..12 из DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md: 10–20 шлюзов по1/4 порта, около50 рабочих линий как плановое допущение; SIM inventory отдельно. Центральный сервер и защищённая связность площадок; независимые географические атрибуты и home/serving networks; подтверждённый roaming R, domain/freshness/provenance; отдельные policy для roaming activity. DASH-31 заменяет прежний избыточный capacity profile. Эти требования уточняют ранние общие формулировки; runtime и аппаратная совместимость этим обновлением не подтверждены.
