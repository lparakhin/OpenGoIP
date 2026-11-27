# Сводка SIM, баланс и периодическая активность

Редакция1.1,2026-11-11. Нормативное дополнение комплекта0.16 к SUMMARY_DASHBOARD_REQUIREMENTS_RU.md, REQUIREMENTS_RU.md, EXTERNAL_API_REQUIREMENTS_RU.md, PCSC_SIM_SOURCE_REQUIREMENTS_RU.md и SOFTSIM_REQUIREMENTS_RU.md. Это требования к собственной реализации; реальные SMS/звонки и опросы в ходе подготовки документа не выполняются.

## 1. Сводка по всем SIM

SIMOV-01. Обязателен отдельный SIM Summary: таблица/карточки всех доступных пользователю SIM с состоянием сети, балансами и плановой активностью. Общий NOC Summary содержит соответствующие counters и drilldown. Фильтры: group/site, bank/PCSC/software_sim, gateway/line, home/serving operator, roaming, network state, balance status, freshness, policy и overdue activity. Server-side pagination/search/export обязательны.

SIMOV-02. Строка представляет SIMIdentity, а не номер слота. Поля: alias, masked IMSI/ICCID, MSISDN при известном источнике, SIM provider/location, gateway/line текущей привязки, desired/observed mismatch, registration status, home/serving PLMN, RAT, LAC/TAC/CELLID при наличии, signal с правильной единицей, roaming, last observation/age. Для баланса: amount/currency/type, validity, source, observed_at, parser version/confidence. Для активности: policy/effective revision, last SMS/call, last qualifying success, last attempt/result, next due, overdue duration и причина откладывания. MSISDN из IMSI не выводится.

SIMOV-03. Для каждой SIM показывать раздельно: source presence/readiness; binding; network registration; financial state; activity policy health. Registered не означает положительный баланс или успешное выполнение SMS/call. SIM без binding имеет network state not_observed/unbound с причиной; её нельзя автоматически считать network-denied или permanently offline. Cached ICCID/IMSI не подтверждает свежую регистрацию.

| Компонент | Зелёный | Красный | Другие обязательные состояния |
|---|---|---|---|
|Сеть|Свежая подтверждённая home/roaming registration в разрешённой сети|Свежий denied/confirmed failure либо нарушение установленного registration SLA|Searching/pending — жёлтый; stale/unknown/unbound/unsupported — серый с причиной; disabled/maintenance отдельно |
|Баланс|Свежий распознанный основной баланс выше healthy threshold|Свежий баланс ниже critical threshold, отрицательный баланс согласно профилю или подтверждённая финансовая блокировка|Low — жёлтый; unsupported/stale/unparsed — серый. Неизвестное значение не0 |
|Плановая активность|Последний требуемый успех подтверждён, policy не просрочена|Overdue после grace или definitive repeated failures по policy|Running/deferred/backoff — жёлтый; disabled/unsupported/no history — серый |
|Сводный статус|Все обязательные для данной SIM компоненты свежие и healthy|Есть подтверждённый critical компонент|Mixed/unknown показывается явно; details раскрывает каждый компонент |

SIMOV-04. Цвет сопровождается label/icon, timestamp и tooltip; не единственный носитель состояния. При одновременных registered+low balance сеть остаётся зелёной, баланс красным/жёлтым, общий severity определяется policy. Нельзя скрыть проблему одной общей зелёной точкой. Порог/timeout и понятие «обязательный компонент» задаются по group/operator/profile, с version/audit. Optional unsupported balance не превращается в network fault.

SIMOV-05. Верхние счётчики: SIM total, observed registered, searching/denied, unknown/stale, unbound, low/critical balance, missing balance, activity due/overdue, deferred capacity и disabled policies. Наборы и denominators явные, facets не суммируются как disjoint, если пересекаются. Отдельные breakdown по currency и provider; валюты не складывать без выбранного conversion source. Wallboard скрывает subscriber identifiers и текст SMS/USSD.

## 2. Получение баланса через USSD и SMS

BAL-01. Поддержать manual refresh, отдельное расписание и refresh после подтверждённой операции, если задано policy. Методы: USSD request, SMS request+response, passive recognized operator SMS; дополнительно возможен manual balance override с явным source. У каждого метода собственная capability/health. Нет универсального USSD/SMS запроса для всех операторов.

BAL-02. Operator balance profile versioned: home PLMN/IMSI range, MNC length evidence, MVNO matching, serving/roaming applicability, USSD command/menu steps, SMS destination/text, expected response sender/pattern/language, response timeout, parsers, валюты/units, thresholds, TTL и allowed fallback. Команды выбираются по каталогу с provenance/confidence и override; не подбираются перебором USSD. Отсутствующий профиль означает not_configured, а не отправку догаданной команды.

BAL-03. USSD job проходит тот же per-line modem arbiter, lease, identity epoch и request correlation. При interactive menu parser следует только разрешённым steps выбранной версии; неожиданный ответ сохраняется как unparsed. Timeout приводит к expired/unknown, а не к повтору potentially paid request. Default fallback на SMS разрешается только правилом с ограничением attempts/cost; отсутствие ответа не доказывает, что USSD не выполнился.

BAL-04. SMS query — обычный durable outgoing SMS job с отдельной целью balance_query. Destination может быть operator short code/alphanumeric service route, только если это допускает профиль; обычное правило E.164 не навязывается всем service destinations. Ответ приходит в обычный durable inbox и подтверждается независимо от balance parser. Correlation: SIM identity/epoch, запрос, operator profile, ожидаемый sender/pattern, time window и transaction token при поддержке оператора. Для SMS balance query временная привязка удерживается до ответа/deadline либо завершённого cleanup; после освобождения поздний ответ остаётся связан с прежней SIM/query и не присваивается новой карте линии. Одно совпадение имени sender не является криптографической проверкой. При неоднозначности response не обновляет чужую SIM и остаётся unmatched.

BAL-05. Parser должен различать основной баланс, бонусный кошелёк, кредит/задолженность, минуты/SMS/data allowance, validity и account/service status. Monetary amount хранится decimal-string+currency, не binary float; allowance имеет отдельный unit. Поддержать decimal comma/point, separators, NBSP, sign, Unicode/currencies и несколько сумм. Не подменять финансовую блокировку любым словом «ошибка» или нераспознанный текст нулём.

BAL-06. Хранить BalanceObservation с SIM identity snapshot, method, source event/job, operator/parser revision, observed_at, received_at, confidence, raw response reference и structured wallets. Для passive SMS validity определяется профилем, received_at не выдаётся за дату баланса в тексте. Новое нераспознанное сообщение сохраняет предыдущий amount как last_known с возрастом и error; не обновляет freshness прежнего числа. Поздний старый ответ не перезаписывает более новое состояние без явной ordering policy.

BAL-07. Показывать raw response только при body/diagnostic permission; хранить историю и тренд без secrets. Manual override не переписывает source observations и отображается отдельно с actor/time/expiry. Bulk refresh имеет quotas, per-operator staggering и preview scope; не блокирует SMS/Remote SIM data plane. Открытие dashboard не запускает платный запрос автоматически.

BAL-08. Financial health thresholds применяются только к нужному wallet/currency и свежему значению. Unparsed/unsupported/no_query/no_response/stale различаются. Low balance может отложить paid activity по policy; unknown balance не объявляется достаточным или нулевым — действие регулируется заданной политикой. Если цены неизвестны, показывать unknown estimated charge; quota actions/segments/minutes действует независимо от денежной оценки.

## 3. Keepalive: техническая связь и активность подписки

ACT-01. Термин keepalive в UI разделить на «Связь устройства» и «Плановая активность SIM». Native heartbeat/login проверяет connection/session; он не является SMS, звонком или доказательством выполненного условия оператора. Периодическая активность не должна подменять протокольные keepalive/timers Scheduler.

ACT-02. Для всех SIM в выбранном scope поддержать периодические SMS и звонки на настроенный номер. Policies назначаются individual/group/all-managed-SIMs с inheritance, exclusions и preview effective coverage. Новая SIM в таком scope автоматически получает policy после необходимых readiness/configuration checks. Archived/disabled/исключённые карты и отсутствующие поля видны с причинами; они не считаются успешно обслуженными.

ACT-03. Балансовые запросы USSD/SMS — отдельные actions и отдельное расписание. Их выполнение засчитывается как требуемая активность только при explicit qualifying rule; обычный heartbeat и факт регистрации по умолчанию не засчитываются. Carrier validity/inactivity rule фиксируется с источником/версией; приложение не обещает предотвращение деактивации только потому, что отправляло запросы. Условия разных тарифов могут отличаться.

ACT-04. ActivityPolicy содержит scope/revision/owner/enabled; список actions и порядок; destinations/templates; schedule/timezone/window/jitter; qualifying condition для каждого action; grace/cooldown; timeout/retry/backoff; per-SIM/per-destination/global quotas; optional spend limits при известном tariff estimate; line pool/attach policy; busy/offline/no-balance/capability rules; alert/escalation. UI показывает человекочитаемое расписание и next due до включения.

ACT-05. Два режима расписания: fixed interval/calendar и inactivity deadline от last qualifying activity. SMS и call могут иметь разные периоды, номера и временные окна. Варианты combination: все actions должны выполниться либо достаточно любого разрешённого действия; правило задано явно. Смена режима пересчитывает due без потери ledger. Существующая обычная SMS/call может удовлетворить inactivity rule, если её результат и unit совпадают с policy; periodic action не дублируется автоматически.

ACT-06. Поддержать repeat interval, daily/weekly/monthly calendar, пользовательскую timezone, quiet hours и controlled jitter для сглаживания одновременного старта всего парка. DST, month length и missed runs имеют документированную семантику. После простоя сервера — coalesce overdue в один актуальный occurrence по policy, не воспроизводить весь накопленный поток SMS/calls. Deadline/grace не продлеваются бесконечно очередным defer.

## 4. Периодическая SMS

ACT-07. SMS action задаёт destination, template/encoding, максимальное число segments, required outcome и deadline. Использует общий SMS service/job/attempt/outbox и snapshots SIM; не отдельную упрощённую UDP отправку. Required outcome выбирается как gateway submitted либо delivered при поддержке достоверного DLR. Они отображаются раздельно; выбор submitted не выдаётся за доставку или тарифицируемую оператором активность.

ACT-08. Сохранить source=sim_activity_policy, policy revision, occurrence и correlation. Дубликаты scheduler tick, retry API и restore не создают вторую logical SMS. После неизвестного исхода SEND нельзя создавать новую physical отправку под видом recovery. Definitive failure обрабатывается по ограниченной retry/fallback policy. Текст шаблона и destination утверждаются при enable policy; далее scheduled jobs не требуют ручного confirm каждый раз, пока revision/scope/permissions действительны.

## 5. Периодический звонок

ACT-09. Контролируемый activity call — обязательный режим данного дополнения. Полноценные SIP/RTP media services, голосовая аналитика/MOS/CDR billing остаются фазой2, но её прежняя граница не должна молча исключить запрошенный scheduled call workflow. Для каждого baseline устройства нужен capability profile: initiate, observe call progress/answer, hangup и recovery. Если пока нет implementation/admission, показывать gap/blocked, не fictitious success и не permanent unsupported для функции, которую устройство умеет.

ACT-10. Call action задаёт номер, dial/setup timeout, max ringing time, max connected duration, absolute run deadline, qualifying outcome и hangup policy. Предусмотреть варианты «дозвон/наблюдаемое ringing» и «соединение с ответом». Ringing не означает connected, billed или засчитанную оператором активность. Запись/воспроизведение media не требуется для базового activity-call режима, если выбранный маршрут устройства способен выполнить сценарий без нашей media subsystem; это проверяется по профилю.

ACT-11. Использовать typed call-control adapter/job, не raw AT из policy/template. ATD/ATH или native DIAL/HANGUP применимы только там, где доказана поддержка и безопасный контроль текущего вызова. Полученный command OK означает принятие команды; success требует выбранного call-progress evidence. Busy/no answer/rejected/unreachable/connected/ended/unknown фиксируются отдельно с cause и duration.

ACT-12. Watchdog выполняет hangup при expiry/отмене и проверяет terminal state. При потере control link/результата — unknown, incident, запрет новых конфликтующих jobs до reconcile; нельзя считать вызов завершённым по одному отправленному hangup. После server restart сначала восстановить active call state и завершить owned overdue call, а не набрать номер повторно. Hangup не должен обрывать посторонний вызов, занявший линию позже: нужны ownership/call reference и session generation.

ACT-13. Один активный policy call на линию и одна активная dispatch lease на SIM; busy production call/SMS/USSD обрабатываются modem arbiter по capability. По умолчанию плановая активность не прерывает действующий пользовательский сеанс. Ограничить concurrent calls, attempts/day, connected minutes/day и destination set. При достижении лимита — blocked/deferred с reason и overdue incident; не бесконечные повторы. Денежный ceiling — только при проверенной модели тарифа, не выдуманная гарантия расходов.

## 6. Все SIM, временные привязки и отказоустойчивость

ACT-14. SIM в банке/PCSC/software provider без линии должна иметь путь временного назначения через scheduler. Policy задаёт compatible line pool, reservation lease, current assignment preservation и restoration. Получить exclusive provider+line lease, выполнить обычный bind/reset/registration controller, затем action; после terminal cleanup освободить/восстановить согласно policy. Не переигрывать reset/APDU и не отнимать занятую SIM ради «зелёной статистики».

ACT-15. Если SIM больше, чем линий, planner обслуживает due по fair queue с учётом deadlines, carrier limits и warm-up/registration duration. Показывать coverage forecast, backlog, earliest feasible run и capacity deficit. Отсутствие свободной линии даёт deferred_capacity с сохранённым due и следующим решением; не скрытый skip и не вечное successful keepalive. Для неизвестного активного call route не освобождать SIM в другую операцию до reconcile.

ACT-16. Перед dispatch заново проверить SIMIdentity, installation/identity epoch, binding generation, profile, permissions и policy revision. Замена карты в том же слоте не получает задание прежней SIM. При перемещении той же SIM controller может выбрать новую линию с новым attempt snapshot, но без второго исполнения уже неизвестного action.

ACT-17. Durable сущности: ActivityPolicy, EffectivePolicyAssignment, ActivityRun, ActionAttempt, SIMActivityObservation, BalanceObservation и leases. Уникальный run key включает policy, logical SIM и scheduled occurrence/action; epoch смены линии не должен превращаться в право повторить ту же операцию. Persist schedule decision/job/outbox атомарно. Multi-worker ownership, fencing, crash до/после send и restart восстановление проверяются отдельно. Retry wire packet, retry job и новое qualifying activity — разные понятия.

ACT-18. Раздельные статусы: planned, due, queued, waiting_binding, waiting_registration, running, deferred_busy/capacity/offline, awaiting_result, succeeded, failed, unknown, skipped_covered, disabled. Причина обязательна. Last successful activity обновляется только подтверждённым qualifying result; tick/queued/deferred не обновляют её. При organic activity, удовлетворяющей policy, сохранить reference и skipped_covered для предотвращённого планового действия.

## 7. UI, API, права и уведомления

ACT-19. В SIM card view и Summary доступны policy editor, effective rules/inheritance, next due, per-action last success/attempt, history, run now, pause/resume и bulk preview. Настраивать периоды, номера, SMS template, expected outcome, лимиты и allowed line pool. Массовое применение показывает ready/blocked/missing configuration/excluded counts; нет молчаливого применения к недоступным SIM. У scheduled actions одноразовое утверждение policy с audit; sensitive revisions требуют такого же authorization workflow, без ручного подтверждения каждого occurrence.

ACT-20. Scopes: sim.balance.read/query, sim.activity.read/manage/run и отдельное sim.activity.call.execute, в рамках существующих object/group permissions. Viewer видит redacted status, не Ki/K/OPc, ключи шлюза или raw credentials. Для SMS body/raw balance response действуют отдельные body rights. Authorizing actor и service identity сохраняются; отзыв policy/прав блокирует новые dispatch, но не стирает историю фактически начатой операции.

ACT-21. Проектные API под/api/v1: GET/sims/summary; GET/sims/{id}/balances и /activity; POST/sims/{id}/balance-queries; GET/POST/sim-activity-policies; GET/PATCH/DELETE/sim-activity-policies/{id}; POST/{id}/preview,/enable,/pause,/run; GET/sim-activity-runs и /{id}. Мутации создают jobs/references с idempotency и expected revision; действия используют общие application services. Это целевые контракты, runtime OpenAPI не менять до implementation/migrations/contract tests. Periodic call operations не передаются в arbitrary command endpoint.

ACT-22. События/outbox: balance.updated/unparsed/stale/low; sim.activity.due/overdue/deferred/succeeded/failed/unknown; sim.activity.call.cleanup_failed. Telegram/email/webhooks доставляют по имеющимся rules с dedup/hysteresis/recovery. Смена cell сама по себе не означает keepalive failure. Не отправлять из incident handler новое SMS автоматически без policy и loop protection.

## 8. Приёмка

| ID | Сценарий | Ожидаемый результат |
|---|---|---|
|SIMOV-T01|Fresh registered и positive balance|Отдельные зелёные badges, источник/время/валюта видны |
|SIMOV-T02|Registered, но critical balance|Сеть зелёная, баланс красный; overall не скрывает проблему |
|SIMOV-T03|Нет/устарели observations|Unknown/stale с возрастом, без фиктивного0/green |
|BAL-T01|USSD с двумя кошельками и decimal comma|Раздельные amounts/units/currencies, versioned parser evidence |
|BAL-T02|SMS reply от другой SIM либо вне correlation window|Не обновляет целевой баланс; inbox не теряется |
|BAL-T03|Нераспознанный/поздний ответ|Last-known value сохранён со старым age, новые ошибки видны |
|ACT-T01|Group/all scope и новая SIM|Effective policy назначена автоматически либо missing config видим |
|ACT-T02|Двойной tick/crash после SEND|Один logical run; unknown не повторяется новой SMS |
|ACT-T03|SMS submitted без DLR|Не превращается в delivered; qualifying outcome по policy |
|ACT-T04|Недоступная SIM, занятые каналы|Deferred reason, due не стирается, incident по grace |
|ACT-T05|SIMbank/PCSC/software без active binding|Временная lease/bind/registration и restoration по policy |
|ACT-T06|SIM больше линий|Fair scheduling, capacity forecast, нет незаметно пропущенных карт |
|ACT-T07|Карта заменена/перемещена между планированием и dispatch|Чужая SIM не выполняет action; revalidation/fencing |
|ACT-T08|Busy/no answer/answered activity call|Разные observed outcomes; only configured qualifying success |
|ACT-T09|Превышен max duration или server restart в call|Owned hangup/reconcile; нет нового дозвона и ложного ended |
|ACT-T10|SMS/USSD/production call уже использует линию|Arbiter откладывает конфликтующую активность |
|ACT-T11|Смена timezone/DST и backlog после outage|Документированный next due, coalescing без шквала действий |
|ACT-T12|Organic qualifying SMS/call перед due|Засчитывается по правилу; плановое действие skipped_covered |
|ACT-T13|Pause/revoke policy или scope в ходе очереди|Новый dispatch запрещён; начатая операция корректно завершается/учитывается |
|ACT-T14|Превышена quota либо неизвестна стоимость|Enforced action limits; cost unknown не подменяется точной суммой |
|ACT-T15|UI Summary открыт/перезагружен|Не запускает balance query, SMS или call сам по себе |
|ACT-T16|Cross-group API/export и raw SMS/USSD|Нет утечки SIM, balances, destinations или body |

## 9. Источники и границы

Форматы native SMS/USSD/SIM и call-control mapping выбирать по нашим source-derived specifications и exact modem profile. Официальный Quectel Technical FAQ описывает раздельные dial/progress/hangup mechanisms: https://www.quectel.com/faqs-technical/ . Это ориентир, не доказательство ATD/ATH для любой GoIP/modem revision и не основание применять единый call timeout.

USSD/SMS-коды баланса, засчитываемая оператором активность и срок неактивности требуют подтверждённого carrier/tariff profile. Их нет в универсальном wire protocol GoIP. Новое дополнение задаёт полный target workflow; live policy scheduler, balance parsers и activity-call controller ещё не реализованы и не прошли hardware admission.


## Распределённые площадки и роуминг — дополнение0.16

Нормативны DIST-01..10 и ROAM-01..12 в DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md. SIMOV-02 включает home/serving PLMN, registration domain, roaming state/basis/freshness и R. Разрешённый свежий roaming — зелёная сеть с нейтральным R; R не означает ошибку или низкий баланс. Страна шлюза и страна SIM provider различаются. Баланс/USSD profile и SMS/call activity проверяют roaming policy и актуальный network context непосредственно перед dispatch. Не применять home shortcode без подтверждения roaming applicability. Применяются DIST-T01..05 и ROAM-T01..11.
