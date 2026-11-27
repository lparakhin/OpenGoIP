# Summary dashboard: технические требования

Редакция1.2,2026-11-11. Нормативное дополнение к REQUIREMENTS_RU.md для комплекта0.16. Статус: целевая функциональность; добавление документа не означает реализацию live dashboard. Стек остаётся Python/FastAPI/PostgreSQL и TypeScript/React. Собственная кодовая база, голос — фаза2.

## 1. Назначение и визуальный ориентир

DASH-01. В портале обязателен основной Summary dashboard — оперативная сводка сервера, всех разрешённых шлюзов, линий и источников SIM. После входа это default landing page; пользователь может сохранить другую стартовую страницу. Сводка должна позволять за30 секунд понять масштаб парка, доступность, регистрацию в сети, движение SMS и наиболее важные проблемы.

DASH-02. Визуальный ориентир — две фотографии пользователя: тёмные NOC-панели с крупными KPI, миниатюрными трендами, центральными графиками/топологией, картой, кольцевыми индикаторами, тепловыми матрицами и журналом событий. Это направление дизайна, не образец структуры телеком-ядра нашей платформы. Реализовать собственные компоненты, названия и визуальную систему; интерфейс не зависит от Splunk/Cisco и не требует их лицензий или runtime.

DASH-03. Базовая тема тёмная: фон около#0B1020, панели#141B2D, основной текст#E6EDF7; cyan/teal для обычных данных, отдельные severity colors. Светлая/системная темы поддерживаются теми же компонентами. Числа KPI читаются с расстояния, единицы измерения и интервал всегда рядом. В interactive desktop mode baseline: KPI28–40px, основной текст14–16px; wallboard KPI40–64px. Палитра — стартовые design tokens, итог проверяется на контраст и реальных экранах.

DASH-04. Цвет не единственный носитель состояния: обязательны текст/иконка и доступное описание. Critical, warning, healthy, unknown, stale и maintenance визуально различаются. Красный означает проблему, а не любое отрицательное изменение; снижение задержки — улучшение. Без мигающих панелей и декоративной анимации потока, которая может быть принята за реальные packets.

## 2. Состав экранов

DASH-05. Обязательны общая Summary и тематические представления: Gateways/Lines; SIM/Remote SIM; SMS/USSD; Network/Operators; RADMIN/Configuration; Server/Workers; Integrations; Incidents. Все используют общие filters, time controls, metric definitions и authorization. Тематические представления могут быть вкладками/маршрутами в существующих разделах, без дублирования сущностей.

| Зона общей Summary | Обязательное содержание |
|---|---|
|Header|Название/сохранённое представление, scope, period, timezone, live/history, last refresh, pause, fullscreen |
|Верхние KPI|Gateways online/eligible, lines registered/eligible, bindings matching, SMS submitted, confirmed delivered с coverage, queue depth/oldest age, critical incidents, server/worker health |
|Центральная зона|Динамика SMS и ошибок; реальная topology/pipeline; карта площадок/подтверждённых cells либо явное no-location state |
|Оперативная зона|Матрица gateway×line/slot, SIM источники, очереди, лидеры проблем по оператору/устройству |
|Нижняя зона|Incidents и timeline событий; здоровье служб, актуальность данных и ingest lag |

DASH-06. Общий экран не должен показывать десятки одинаково важных чисел. В desktop default —8 KPI tiles, не более12 крупных panels; остальные доступны в тематических views. Макет — responsive grid24 columns, без горизонтальной прокрутки на1920×1080; для общего wallboard1600×900 нужен отдельный compact layout. На меньшем desktop допустим vertical scroll, на мобильном — последовательные карточки.

DASH-07. Обязательны save/reset layout, show/hide/reorder/resize panels, личные и общие presets с ownership и revision. При выпуске — готовые presets Overall Operations, SIM Operations, SMS Operations, Network, Server Health и Wallboard. Пользователь настраивает виджеты/фильтры/thresholds в разрешённых пределах; произвольные SQL/SPL/JavaScript expressions в layout не исполняются. Full visual builder не должен задерживать поставку указанных presets и базовой перестановки карточек.

## 3. KPI и определения

DASH-08. У каждого показателя есть metric_id, определение, единица, источники, cohort/window, freshness policy, threshold direction и definition_version. Tooltip раскрывает числитель/знаменатель, sample count, excluded/unknown и качество данных. Недоступное измерение — N/A с причиной; отсутствие наблюдений не выдаётся за0 или100%.

| Metric ID | Определение | Источник/обязательные ограничения |
|---|---|---|
|gateway_online_now|Число active managed gateways с свежим подтверждённым heartbeat/session; рядом eligible total, offline, stale, unknown|Device sessions; freshness из profile. Registration GSM здесь не учитывается |
|line_registered_now|Свежие линии с подтверждённой регистрацией / eligible enabled lines|Network observations; также searching, denied, not_registered, unknown. Не вычислять по SMB_LOGIN |
|gateway_availability|Online duration / known eligible duration за окно|История transitions; gaps, maintenance и coverage показаны отдельно. Это не current online ratio |
|binding_matching_now|Число пар, где desired и observed совпали в текущей generation|Binding controller; отдельно pending, mismatch, fault, unknown и provider type |
|sim_sources_ready|Готовые bank slots, PC/SC readers и software profiles по типам|Presence/readiness/lease отдельно; inventory slot не равен вставленной SIM, cached ICCID не доказывает ready |
|sms_submitted|Logical SMS с подтверждённым gateway sending result за окно; отдельно segments и attempts|Native results и job ledger; не delivered |
|sms_submit_success_rate|Успешные / окончательно завершённые submit attempts данного cohort|Показать failed, pending, unknown; retries не считать новым logical message. При denominator0 — N/A |
|sms_confirmed_delivery_rate|Confirmed delivered logical SMS / submitted logical SMS в выбранном submission cohort, только при полной корреляции segments|Показать expected/received DLR coverage, pending/unknown и maturity cutoff. При неподдерживаемом DLR — N/A |
|sms_inbound_rate|Уникальные durable inbound logical SMS за минуту; рядом segment rate|Application dedup; повтор native RECEIVE не удваивает график |
|sms_queue|Depth по queued/dispatching/waiting/unknown, oldest queued age, enqueue→dispatch p50/p95|Durable jobs/attempts; oldest age не заменять средним; ожидание adapter видно отдельно |
|sim_reset_outcomes|Success/failure/unknown и latency p50/p95 для наблюдаемых reset cycles|Только коррелированные reset/result; dispatch не success. Малый sample count видим |
|ussd_outcomes|Active sessions, completed/failed/timeout/unknown, round-trip latency|USSD session ledger; отсутствие reply не означает отсутствие side effect |
|radmin_sessions|Доступные idle tunnels, active authorized sessions, connect failures и proxy latency|Broker; TCP connected не равно authenticated web operation |
|incident_counts|Open critical/warning, acknowledged, suppressed maintenance и recovered|Incident service; ACK incident не native protocol ACK |
|server_health|CPU/RAM/disk, DB latency/pool, worker heartbeat, restart count, backlog/outbox lag и ingest lag|Измерения наших служб; не выдавать host CPU за CPU шлюза |
|integration_health|Webhook/email/messenger success/failure/unknown, pending/DLQ, oldest delivery age|Connector ledger; provider accepted не recipient read |
|balances|Суммы/низкий баланс по currency, freshness и parser confidence|USSD/operator profiles; разные валюты не суммировать без явно выбранного rate source |

DASH-09. Наборы состояний, используемые в denominator, фиксируются в metric registry. Counters относятся к logical job, attempt или segment явно. Нельзя складывать эти единицы в одной totals card. Для pipeline SMS и SIM показывать requested/accepted/dispatched/observed/registered/delivered как отдельные стадии.

DASH-10. Сравнение: last24h ↔ previous24h по умолчанию; calendar today/yesterday — отдельный режим с заданной timezone. Дельта процентов указывается в процентных пунктах; относительное изменение — отдельно в%. При нулевой базе, неполном предыдущем окне или смене metric definition показывать N/A/reason, а не бесконечный рост. Поздние DLR обновляют соответствующий submission cohort; интерфейс показывает as_of.

## 4. Визуализации и предметные панели

DASH-11. Обязательны KPI+sparkline, line/area time series, stacked states, ranked horizontal bars, donut/gauge с denominator, tables с conditional formatting, heatmap, topology/pipeline и event timeline. У каждой визуализации есть legend, единицы, empty/loading/error/partial states и доступная табличная альтернатива. Не использовать gauge, если величина не имеет осмысленного диапазона/порога.

DASH-12. SIM view показывает gateway line ↔ active binding ↔ provider: bank/slot, PCSC agent/reader либо software_sim profile. Топология строится по inventory и текущим observations. Различать desired route и observed route; link состояния не анимируются как реальные APDU без corresponding events. На большом парке — группировка и server-side expansion; не отправлять всю topology в browser.

DASH-13. Матрица gateway×line показывает health, current registration, binding mismatch и источник SIM; режим gateway×slot/time — отдельный. При multiple faults tooltip показывает все причины, dominant severity и fresh timestamps. Клик открывает выбранную линию с сохранением scope/time. В snapshot matrix каждый объект считается один раз; row summary не суммируется с дочерними totals повторно.

DASH-14. Network view показывает home PLMN и serving PLMN отдельно; RAT, operator confidence, roaming, LAC/TAC, CELLID/ECI/NCI в применимом формате, signal quality и registration changes. Отсутствие поля остаётся unknown. GSM RSSI, LTE RSRP и другие несопоставимые величины не усреднять в один «signal%». Serving/neighbour cells и история перемещений различаются.

DASH-15. Карта площадок использует configured device/site coordinates с provenance. Cell layer включается только при известном полном cell key и разрешённом источнике coordinates; показываются accuracy/age/source, приблизительность и отсутствие координат. GeoIP адреса сервера/шлюза не выдаётся за местоположение SIM или cell. Map provider и caching configurable; при недоступной карте остальные panels работают, доступен список площадок. Передача identifiers сторонним геосервисам — отдельная явная deployment policy.

DASH-16. SMS view: inbound/outbound trends, submit/DLR stages, queue age, latency distribution, multipart/encoding, error reasons, devices/operators с ошибками. USSD view: sessions, outcomes, selected operator profile/version, confidence распознавания ответа. Summary по умолчанию не содержит SMS body, полных IMSI/ICCID или raw AT output.

DASH-17. Server view: API/backend, SMS worker, SIM controller/relay, RADMIN broker, PCSC agents, card providers, integration workers и PostgreSQL по фактически развёрнутым компонентам. Показать restart/lease loss, processing lag и saturation; не рисовать отдельный RabbitMQ/Redis cluster, если он не используется. Data-source health и device health — разные панели.

## 5. Фильтры, время, live и переходы

DASH-18. Общие filters: tenant/scope, site/group, gateway/model/FW/modem profile, line, SIM source type, bank/reader/software profile, home/serving operator, RAT, status и period. Filter options сами проходят authorization; скрытые объекты не раскрываются через counts/autocomplete. Неприменимые filters имеют явное объяснение.

DASH-19. Period presets:15m,1h,6h,24h,7d и custom. Persist UTC; отображение по пользовательской timezone с явной подписью. Default refresh5s, варианты15/30/60s, pause и manual refresh. Live sliding window и фиксированный historical window различаются. Новая SIM не меняет историческую attribution старых событий.

DASH-20. Клик KPI/legend/table/heatmap/topology открывает filtered list/detail; brush interval на графике переносит time range. Back возвращает прежний layout, filters и period. Share URL содержит только непривилегированные параметры и preset ID; доступ переоценивается при открытии. Share не выдаёт права и не содержит secrets.

DASH-21. Для каждого widget: as_of, source observed/received time при необходимости, freshness и aggregate watermark. Общий snapshot_id согласует cards из одной сводки. При задержке источника — stale/partial с числом затронутых объектов. Прерывание live updates сохраняет last known values с заметным age, а не рисует продолжающийся healthy stream.

## 6. Incidents и переходы к управлению

DASH-22. Incident panel поддерживает severity, affected objects, first/last seen, duration, owner/ack, suppression reason/expiry, recovery и correlation. Flapping и repeated native events объединяются по incident policy; raw history остаётся доступной. Maintenance не скрывает affected counts без индикатора. Threshold policies versioned, учитывают minimum samples, debounce/hysteresis и metric direction.

DASH-23. Summary — read-oriented operational view. Из incident/object доступны переходы к typed management workflows, job history и diagnostic view. Reboot/rebind/paid USSD/config apply проходят существующие preview/authorization/jobs, не выполняются прямым chart click. В wallboard режиме все изменяющие actions отключены. Открытие dashboard само по себе не запускает USSD, cell scan, reset или raw AT poll.

## 7. Wallboard и доступность

DASH-24. Обязателен fullscreen NOC/wallboard для1920×1080 и3840×2160: крупная типографика, high contrast, компактная навигация, часы/timezone, дата, scope, last data и health live channel. Auto-rotate presets15–120s, default30s; pause/resume и управление клавиатурой. Critical incident остаётся видимым при ротации. Не рассчитывать на hover для основной информации.

DASH-25. Общая сводка wallboard без прокрутки на целевом разрешении; детальные страницы — отдельные presets. Read-only wallboard session имеет отдельный scope/TTL/revoke и маскирует subscriber data. Fullscreen не создаёт public anonymous access и не отменяет expiry. При logout/expiry очищаются cached sensitive данные и выводится нейтральный экран входа.

DASH-26. Keyboard/focus/labels, reduced-motion preference, readable scaling и табличные данные обязательны. Проверять contrast отдельно для normal text, KPI и статусов. На mobile/1366×768 карточки перестраиваются, не превращаются в уменьшенную нечитаемую копию4K. Export CSV/PNG/PDF сохраняет filters, timezone, as_of и ограничения доступа; server-side export повторно проверяет scope.

## 8. Данные, API и производительность

DASH-27. Единый aggregation/query service обслуживает portal и authorized external API. Dashboard не читает БД напрямую и не посылает device packets. Использовать time buckets, pre-aggregation/cache и bounded drilldown. Tenant/scope/filters/definition_version включены в cache identity. Нельзя возвращать global aggregate пользователю scoped group. Ошибка одной панели не блокирует остальные.

DASH-28. Проектные read API под/api/v1: GET/dashboards/summary, GET/dashboards/metrics, GET/dashboards/topology, GET/dashboards/incidents; read/save dashboard presets через versioned layouts API. Это целевые endpoints, не реализованные маршруты прототипа. Events/SSE либо WebSocket обеспечивают updates, polling обязателен как fallback. Не менять runtime docs/openapi.json до implementation и contract tests. Использовать scopes dashboard.read, dashboard.layout.write и dashboard.share/manage в общей IAM model; export права отдельно.

DASH-29. Metric response содержит metric_id, definition_version, value|null, unit, numerator/denominator при применимости, sample_count, unknown/excluded_count, coverage, window[from,to), bucket_size, as_of/watermark, freshness/status/reason и source provenance. Snapshot response содержит snapshot_id, applied_filters и effective_scope. Time-series points различают0 и gap/null. Historical as_of/read snapshot semantics документируются; cursor export и live stream не притворяются одним atomic snapshot.

DASH-30. Не более600 points на series и20 series на panel по default; downsampling сохраняет min/max и видимые gaps. Top-N сопровождается total/other и stable sort. Кардинальные labels IMSI/phone/APDU не входят в общий metrics store по умолчанию. Drilldown загружается server-side, bounded page size и запросами по correlation IDs. Хранение raw/rollup/history задаётся retention policy; истёкший history interval возвращает явное coverage gap.

DASH-31. Приёмочный профиль: до20 шлюзов по1/4 порта, около50 линий; SIM inventory учитывается отдельно. Плановый стенд-кандидат4vCPU/8GiB RAM/SSD,30дней истории и5 одновременных пользователей (допущение). Объём и частоты событий/SMS/jobs фиксируются в benchmark manifest; из числа SIM они не выводятся. First useful summary p95≤3s, cached refresh p95≤1s, ingestion→видимость p95≤10s при refresh5s — целевые значения, не измеренные свойства прототипа. Steady/reconnect/burst workloads и полные условия определены DIST-08 в DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md. Прежний workload500/5000 не является требованием текущего парка.

## 9. Приёмка

| ID | Сценарий | Ожидаемый результат |
|---|---|---|
|DASH-T01|Default desktop/wallboard layouts1920×1080 и4K|Все обязательные зоны, читаемые KPI, wallboard без scroll |
|DASH-T02|Нет device telemetry при известном inventory|Counts inventory видны; availability/registration unknown, без фиктивных100% |
|DASH-T03|SMS gateway OK без DLR|Submitted увеличен; delivered не увеличен; coverage/pending видимы |
|DASH-T04|Дубликат RECEIVE и повтор webhook|Один inbound logical event; attempts/segments отдельно |
|DASH-T05|SIM rebind и запоздалый ответ старой generation|Нет ложной новой active binding; историческая attribution сохранена |
|DASH-T06|Heartbeat/SSE перестал поступать|Values помечены stale; age растёт; polling/reconnect согласно policy |
|DASH-T07|Пользователь группыA меняет filter/URL/export наB|Нет данных, totals, labels или cached aggregates группыB |
|DASH-T08|Клик KPI/brush interval и возврат назад|Сохранены filters/time/layout, list count согласован с snapshot |
|DASH-T09|Смена timezone/DST, zero denominator, late DLR|Корректные окна, N/A без деления на0, обновлённый cohort/as_of |
|DASH-T10|Нет CELLID coordinates, карта недоступна|Остальные panels работают; нет выдуманных точек, есть fallback list |
|DASH-T11|Банк, PCSC, SoftSIM одновременно|Отдельные readiness, identities и leases без double count |
|DASH-T12|Critical flapping и scheduled maintenance|Dedup/hysteresis, incident correlation, видимый suppression scope |
|DASH-T13|Wallboard session истекла/revoked|Sensitive cache очищен; management actions недоступны |
|DASH-T14|Benchmark workload, cold/warm cache|SLO подтверждены замерами, bounded points/series, без деградации SIM data plane |
|DASH-T15|Текст SMS/USSD/operator содержит HTML/script|Без исполнения; raw body не попадает в общий summary |
|DASH-T16|Возможности voice не включены|Нет фиктивных MOS/jitter/ASR/SIP/VoLTE KPI |
|DASH-T17|Layout revision конфликтует, viewer меняет общий preset|Правильный conflict/permission response, layout не перезаписан молча |

## 10. Голос и внешние ориентиры

Voice dashboard относится к фазе2: ASR/ACD, SIP failures, RTP loss/jitter/MOS, call topology/traffic и interconnects добавляются только после реализации соответствующих источников и определений. Фотографии IMS/Core/VoLTE не являются основанием показывать в GoIP Summary несуществующие IMS/5GC components или такие metrics сейчас. Статус занятости линии может использоваться в фазе1 как device observation.

Для проверки понятия dashboard patterns прочитана официальная документация Splunk Dashboard Studio: https://help.splunk.com/en/splunk-enterprise/create-dashboards-and-reports/dashboard-studio/10.2/introduction-to-splunk-dashboard-studio/what-is-splunk-dashboard-studio . Она подтверждает общие виды visualizations, inputs/drilldown и layouts; метрики, API, SLO, security и acceptance выше — собственные требования GoIP Control. Пользовательские фотографии остаются основным визуальным ориентиром.

В полном комплекте фотографии доступны в docs/reference_images/summary_reference_01.png и summary_reference_02.png. Это reference-only материалы для разработки; они не становятся фоном, branding или данными production dashboard.


## 11. Сводка SIM, балансы и keepalive — дополнение0.15

Нормативен SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md: SIMOV-01..05, BAL-01..08, ACT-01..22 и22 acceptance scenarios. Все SIM: bank, PCSC и software_sim; scope и identities сохраняются независимо от текущей линии.

DASH-32. Обязателен SIM Summary с per-SIM network/binding/provider state, home/serving operator, balance/currency/source/as_of, last activity, next due и overdue/deferred reasons. Сводные counts ведут в filtered lists, без двойного учёта SIM после перемещения.

DASH-33. Подсветка сети/баланса/активности раздельна: fresh healthy зелёный, confirmed critical красный; searching/low/deferred жёлтый; stale/unknown/unbound/unsupported серый. Цвет сопровождается текстом/иконкой. Registered+critical balance не превращается в один общий healthy indicator.

DASH-34. Балансы через USSD и SMS query/response, passive operator SMS при распознаваемом профиле, история и thresholds. Неизвестное/нераспознанное не0; повторное получение ошибки не освежает старый amount. Денежные wallet и minutes/SMS/data allowances имеют разные units.

DASH-35. Показывать policies периодической SMS/call активности по каждой SIM: destinations, отдельные периоды, last confirmed qualifying result, next due, busy/offline/capacity/backoff/unknown. Settings позволяют задать scope all/group/individual и наследование. Открытие dashboard не выполняет action; scheduled runs создаёт общий controller/jobs.

DASH-36. Для SIM без gateway binding видны временная reservation/attach/registration и fair queue по compatible line pool. При недостатке линий — capacity deficit/earliest feasible run/overdue, не ложная успешная проверка всех SIM.

DASH-37. API/SSE/export и wallboard применяют object scopes, masking и metric freshness. Call activity дополнительно требует call.execute capability. Ограниченный scheduled activity-call workflow входит в дополнение0.15; полноценные SIP/RTP/MOS/IMS panels по-прежнему фаза2.

| ID | Сценарий | Ожидаемый результат |
|---|---|---|
|DASH-T18|Registered SIM с critical balance|Network green, financial red, общий severity раскрывает причины |
|DASH-T19|USSD/SMS balance отсутствует или stale|Amount last_known/unknown с временем; не green и не0 |
|DASH-T20|Периодические SMS и call с разными due|Раздельные графики, last result и next due; gateway OK не delivery/answer |
|DASH-T21|Все SIM и меньшее число gateway lines|Видны fair queue, temporary bindings, coverage и capacity deficit |
|DASH-T22|Card swap либо unknown active call|Чужая SIM не получает action; состояние/lease не маскируются healthy |
|DASH-T23|Fresh dashboard load и role viewer|Нет фоновой отправки, SMS/call controls и raw body недоступны без прав |


## 12. Распределённый парк и R — дополнение0.16

DASH-38. Выполнить DIST-01..10 и ROAM-01..12 из DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md. Registered home/roaming, freshness и policy severity различаются. Свежий roaming обозначается R; разрешённый roaming сохраняет зелёную регистрацию. Stale R приглушён и имеет возраст; unknown не считается home.

DASH-39. Отдельные filters/counters по gateway site/country, home/serving PLMN и roaming domain. Около50 линий — плановый объём, не лимит SIM inventory. Карта не размещает gateway по стране SIM-банка. Метрики UI/API/export и notifications используют одинаковый snapshot. Дополнительная приёмка: DIST-T01..05 и ROAM-T01..11; сценарии ещё не выполнены на оборудовании.
