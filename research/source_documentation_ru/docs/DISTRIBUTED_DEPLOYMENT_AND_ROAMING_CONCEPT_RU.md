# Распределённая платформа GoIP: концепция, масштаб и роуминг

Редакция 1.0, 2026-11-11. Нормативное дополнение комплекта 0.16. Уточняет требования 0.4 и дополнения 0.14–0.15. Это требования к разработке; наличие документа не подтверждает реализацию или аппаратную совместимость.

## 1. Назначение и исходный масштаб

DIST-01. Единый портал управляет собственным распределённым парком: 10–20 шлюзов, каждый с 1 или 4 портами, площадки в разных странах. Рабочая оценка «около 50» применяется к одновременно доступным SIM-позициям/линиям. Общее количество SIM — отдельная величина; оно может быть больше количества портов при использовании банка и ротации. Эта трактовка является плановым допущением, а не уточнённым пользователем ограничением. Интерфейс показывает фактические counts устройств, портов, SIM inventory и активных привязок отдельно.

DIST-02. Capacity рассчитывать как N_lines=N_1+4*N_4, N_gateways=N_1+N_4. Примеры ровно 50 линий:

| Всего шлюзов | Однопортовых | Четырёхпортовых | Линий |
|---|---|---|---|
|14|2|12|50|
|17|6|11|50|
|20|10|10|50|

При 10 шлюзах максимум 40 линий. Поэтому диапазон 10–20 устройств и оценка 50 линий не означают, что любая их комбинация даёт 50. Inventory использует обнаруженное и проверенное количество портов. Исследованные GST/GHSFVT/GS/SMBT модели остаются в матрице совместимости; текущий небольшой парк не отменяет исследования иных моделей.

DIST-03. Основные процессы: инвентаризация; SIM binding desired/observed; регистрация и диагностика сети; SMS/USSD; баланс; плановая активность SMS и ограниченные звонки; RADMIN; уведомления, аудит и внешние API. Полная SIP/RTP/media платформа остаётся следующей фазой. Стек собственной реализации: Python/FastAPI/PostgreSQL, TypeScript/React; PHP-порталы и vendor binaries используются как материалы исследования.

## 2. Развёртывание и доступность

DIST-04. Для начального объёма предусмотреть один центральный сервер: портал/API, модульные сервисы, независимые protocol workers SIM/SMS/RADMIN, scheduler и PostgreSQL. Отказ или перезапуск worker не должен останавливать другие workers. Kubernetes, отдельный сервер на страну и внешний message broker не являются обязательными. Надёжные jobs/outbox, leases и fencing могут храниться в PostgreSQL. Отдельные процессы допустимы без превращения каждого модуля в самостоятельный сетевой сервис.

DIST-05. Площадки подключаются по маршрутизируемой защищённой сети, например site-to-site VPN на роутере/edge-host. Изменение прошивки GoIP и установка агента в шлюз не требуются. Для каждого device profile явно определить TCP/UDP endpoints, направление установления связи, NAT/session timeout и достижимость callback; один публичный HTTPS endpoint сам по себе не обеспечивает native protocols. Portal/API доступны по HTTPS; native plaintext/legacy encrypted services не публиковать без защищённого транспорта и контроля источников. Не считать legacy encryption эквивалентом TLS.

DIST-06. SIMbank — native provider; PC/SC использует агент рядом с ридером; SoftSIM — собственный card engine. В каждой SIM-сессии учитывать путь gateway↔relay↔provider, фактические RTT/jitter/loss/reset/APDU timings и правила конкретного профиля. Межстрановое размещение SIM не гарантирует допустимую задержку. Универсальный лимит RTT не назначать без доказательств; admission threshold определяется профилем и испытанием. Потеря центрального relay может прервать Remote SIM, даже если локальный GSM-сигнал хороший. Устойчивость local SIM учитывать отдельно.

DIST-07. При потере площадки создавать одну связанную причину недоступности и зависимые состояния шлюзов/линий. Последние network observations сохранять как stale, а не заменять их на network registration denied. После reconnect выполнить регистрацию сессии, reconciliation binding и новое наблюдение сети; старые команды и ответы не переносить на новую SIM/session epoch. SMS/APDU/звонок с неизвестным исходом не повторять автоматически.

DIST-08. Начальный sizing-кандидат: 4 vCPU, 8 GiB RAM, SSD, резервные копии вне сервера. Это предложение для нагрузочного испытания, не гарантия capacity. Приёмочный профиль: до 20 реальных gateway profiles, около 50 линий, 30 дней истории, 5 одновременных интерактивных пользователей как инженерное допущение. Частоты telemetry, число SMS/USSD/jobs, retention/raw tracing и объём событий задать в fixture manifest: их нельзя вывести из числа SIM. Проверять типичный режим, reconnect всей площадки, одновременный старт всех устройств и всплеск due jobs. Цели: first useful Summary p95≤3s, cached refresh p95≤1s, ingestion→видимость p95≤10s при refresh 5s; условия стенда/cache и фактическую нагрузку записывать. Чувствительные трассы имеют отдельный срок хранения и доступ.

## 3. География и идентичность

DIST-09. Хранить раздельно: server region; gateway site/country/timezone; SIM provider location; SIM home PLMN и набор equivalent home networks при доступности; serving PLMN; наблюдаемый network country; billing currency. Gateway location — конфигурация площадки с источником и временем, не IP geolocation. Network country определяется по проверенному PLMN registry с поддержкой international/shared networks и unknown. MCC и страна сервера не заменяют location шлюза.

DIST-10. Roaming зависит от регистрации модема в сети. SIM банка страны B, работающая через шлюз в домашней сети A, может быть home. Та же SIM через шлюз страны C может быть roaming. Возможен национальный роуминг. Различие IMSI-derived home PLMN и serving PLMN — диагностический признак; оно не доказывает roaming из-за MVNO/equivalent home PLMN и особенностей сети. Не определять roaming только по стране, IP, месту банка или IMSI.

## 4. Состояние роуминга и значок R

ROAM-01. Нормализованные состояния: home, roaming, unknown, conflict; freshness и registration state независимы. Профиль модема декодирует raw registration status из доступного CREG/CGREG/CEREG или подтверждённого native поля. Для Quectel EC25/EC21 documented stat=1 означает home, stat=5 — roaming; не переносить полный enum на все baseband без соответствующего manual/firmware evidence. Дополнительные SMS-only/emergency/extended состояния требуют профильного mapping.

ROAM-02. CS, PS и EPS observations хранить отдельно с domain, raw status, home/serving PLMN, source, device/session/binding epoch, observed_at, received_at и valid_until. Summary выбирает domain по услуге и capabilities; остальные показывает в деталях. Различающиеся домены не затирать одним boolean. Источник без domain помечать domain=unspecified. При противоречии одинаково релевантных свежих источников статус conflict; правило выбора и расхождение доступны в UI/API.

ROAM-03. Рядом с оператором/сигналом и в SIM Summary показывать текстовый badge **R** для свежего подтверждённого roaming. Tooltip: «Роуминг», serving PLMN, домашний оператор, domain, время и источник. У подтверждённого home значок R отсутствует. Unknown не означает home. На stale roaming оставить контурный/приглушённый R с подписью «последнее наблюдение», возрастом и серым состоянием сети; не показывать его как актуальное подтверждение. Derived PLMN mismatch показывать отдельно как предположение, не как подтверждённый R. Значок доступен screen reader и не зависит только от цвета.

ROAM-04. Registered home и разрешённый roaming — зелёная регистрация; R имеет нейтральное оформление. Roaming сам по себе не неисправность. Запрещённый policy roaming помечать отдельной красной policy-проблемой, сохраняя фактическое registered_roaming. Searching — жёлтый; unknown/stale/unbound — серый; свежий denied — красный. Не смешивать сеть, стоимость и доступность SMS/call в одной точке.

ROAM-05. Summary содержит home registered, roaming registered, registration unknown/stale, разбивку по site/country, home и serving operator. Метрики имеют явный denominator и выбранный domain; одна SIM не считается двумя независимыми активными SIM из-за CS+PS. Карта различает настроенную площадку и полученную cell location; не размещает gateway по адресу SIM-банка. Фильтры R/home/unknown, gateway country, home network и serving network действуют в UI/API/export и сохраняются при drilldown.

ROAM-06. Политика SIM/group определяет разрешённые home/serving PLMN, roaming разрешён/запрещён/только наблюдение, реакцию на unknown и смену сети. Policy revision и effective restrictions аудируются. По умолчанию новая activity policy не даёт разрешение на платную roaming activity: её включение требует явной конфигурации roaming behaviour в preview/enable; действующая разрешённая policy выполняется автоматически без подтверждения каждой отправки. Roaming detection не должен сам запускать USSD/SMS/call.

ROAM-07. Баланс и keepalive выбирают профиль по подписке/home operator и условиям serving network/roaming/RAT, а не просто по оператору сети посещения. Поддержка short code/USSD, стоимость, формат ответа, локализация и validity могут различаться. Профиль home не применять в roaming, если соответствие неизвестно. Unknown capability/price показывать явно; неизвестная стоимость не равна нулю. Баланс сохраняется в валюте источника, без автоматического суммирования валют.

ROAM-08. Перед dispatch периодических SMS/calls проверять свежую регистрацию, текущую сеть, roaming policy, capabilities, destination, budget и SIM/session epoch. Номера хранить в E.164, service short codes — отдельным типом. Валидировать destination в контексте профиля; национальный номер не переинтерпретировать молча при переносе шлюза в другую страну. Зафиксировать network/policy snapshot в job; при изменении контекста до dispatch выполнить revalidation. Текущий звонок завершать по заданным safety/time limits; неизвестный исход не повторять.

ROAM-09. Сроки подписочной активности и допускаемые оператором критерии различаются: heartbeat и registration не доказывают сохранение SIM активной, звонок без ответа не обязательно засчитывается оператором. SMS submitted/delivered и call ringing/answered/ended хранить отдельно. Policy задаёт qualifying result, окна, timezone, grace, retry и финансовый лимит. Использовать явную IANA timezone policy с DST; gateway/site timezone не меняет уже настроенное расписание без изменения policy.

ROAM-10. Внешний API предоставляет /api/v1 summary/inventory/network observations и events с home_plmn, equivalent_home_plmns при наличии, serving_plmn, registration_domain/status, roaming_state, roaming_basis, freshness, site_country/timezone и policy verdict. Raw/source observations доступны по scopes. Roaming boolean, если нужен для совместимости клиента, nullable и не заменяет enum/quality. Event network.roaming.changed формируется по подтверждённой смене с previous/current, источником и временем, дедупликацией и обработкой out-of-order. Stale/unknown не создаёт ложный roaming→home event. Country change и roaming change — отдельные события.

ROAM-11. Email/messenger notifications содержат SIM alias, gateway/site, наблюдённый статус R, home/serving network, время и ссылку в портал; IMSI/ICCID маскируются. Доступ и подписка на object scopes проверяются при отправке. Переход в разрешённый roaming может быть информационным; forbidden roaming — alert. Уведомления и интеграции не выполняют действия от имени пользователя без выделенных прав и policy. Ограничивать частоту flap notifications.

ROAM-12. Для каждого legacy профиля составить coverage: наблюдается ли native roaming stat/domain/serving PLMN; доступна ли documented AT query через разрешённый канал; freshness и error handling. Не выдавать PLMN heuristic за firmware-confirmed registration. Недоступные поля показывать unknown/unsupported с причиной. Полная поддержка имеющихся моделей остаётся приёмочным требованием, а этот документ не закрывает существующие hardware/protocol gaps.

## 5. Приёмка

| ID | Сценарий и ожидаемый результат |
|---|---|
|DIST-T01|14 устройств (2×1+12×4) дают 50 линий; SIM inventory 70 не меняет port count; не более одной observed binding на эксклюзивный источник/линию.|
|DIST-T02|Шлюзы трёх стран в одном портале; site, SIM source и network countries независимы; object scopes соблюдаются.|
|DIST-T03|Отказ площадки создаёт связанный инцидент и stale observations; не создаёт 20 ложных network denied. После reconnect старый ответ не меняет новую SIM epoch.|
|DIST-T04|Зафиксированный capacity fixture проверяет steady state, полный reconnect и due-job burst; отчёт содержит rates, retention, ресурсы, p95 и failures.|
|DIST-T05|Измеренная нестабильность WAN Remote SIM приводит к profile admission/degraded состоянию с причиной, без обещания local-SIM continuity.|
|ROAM-T01|Свежий stat=1 в подтверждённом профиле: home, зелёный, без R. stat=5: registered roaming, зелёный + R при разрешённой policy.|
|ROAM-T02|Банк B, шлюз A, home A: не выводить R из страны банка. Домашний MVNO/equivalent PLMN mismatch не создаёт подтверждённый R.|
|ROAM-T03|Национальный roaming показывает R при подтверждении модемом, несмотря на совпадение стран.|
|ROAM-T04|Истечение freshness оставляет последний R приглушённым с временем; summary исключает его из fresh roaming count; home event не формируется.|
|ROAM-T05|CS home / PS roaming показываются по domain; unspecified/conflicting sources не теряют provenance.|
|ROAM-T06|Forbidden roaming оставляет фактическую регистрацию + R, выдаёт policy alert и блокирует запрещённую activity; unknown обрабатывается по policy.|
|ROAM-T07|Home balance shortcode без roaming profile не отправляется автоматически в roaming; job содержит причину deferred и не записывает balance=0.|
|ROAM-T08|Смена PLMN между planning и dispatch вызывает revalidation; неизвестный исход SMS/call не вызывает повтор.|
|ROAM-T09|Переезд площадки не меняет тихо E.164 destination, расписание IANA timezone или валюту; DST и смена даты проверены.|
|ROAM-T10|UI, API, CSV, counters и notifications согласованы по snapshot/domain/freshness; scopes и masking применяются на сервере.|
|ROAM-T11|Out-of-order observation не откатывает состояние; потеря connection не создаёт roaming→home; повтор event не дублирует alert.|

Эти сценарии — план приёмки; они не объявлены выполненными аппаратными испытаниями.

## 6. Основания и границы

Исходные требования проекта: до 20 шлюзов в разных странах, 1/4 порта, около 50 рабочих позиций; собственная реализация SIM/SMS/RADMIN и портал. Protocol evidence и ограничения остаются в NATIVE_SIM_PROTOCOL_SPEC_RU.md, SMS_WIRE_PROTOCOL_SPEC_RU.md, RADMIN_WIRE_PROTOCOL_SPEC_RU.md и COMPATIBILITY_AUDIT_RU.md.

Reference mapping CREG/CGREG/CEREG: Quectel EC25/EC21 AT Commands Manual V1.3, разделы AT+CREG, AT+CGREG и AT+CEREG: https://quectel.com/content/uploads/2021/03/Quectel_EC25EC21_AT_Commands_Manual_V1.3.pdf . Подтверждены значения stat 1/5; документ служит примером профильного mapping, не доказательством наличия EC25/EC21 во всех исследованных шлюзах. Состояния UI/R, policy, размещение и capacity — проектные требования.
