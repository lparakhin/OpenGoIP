# Мессенджеры и email: SMS, уведомления и управление

Ревизия требований 0.4, 2026-11-11. Целевой функционал собственной платформы; интеграции ещё не реализованы. Подключение чужих аккаунтов и реальная отправка сообщений в рамках подготовки требований не выполняются.

## 1. Четыре независимых сценария

| Сценарий | Направление | Результат |
|---|---|---|
| Пересылка входящей SMS | GoIP → durable inbox → routing rule → messenger/email | Создаётся notification delivery; исходная SMS сохраняется в inbox |
| Ответ по SMS | Разрешённый ответ в messenger/email → application service → SMS job → GoIP | Новая исходящая SMS с SIM/line snapshot; нет обещания доставки по одному принятию команды |
| События платформы | Сеть/SIM/server/job → event/outbox → messenger/email | Уведомление, digest или escalation согласно правилу |
| Управление | Проверенный пользователь messenger/email → command policy → job → adapter | Тот же контроль прав, конкурентности и результата, что у портала/API |

CHAT-01. Эти сценарии должны включаться отдельно для integration/destination/actor. «Можно получать SMS» не означает «можно отправлять SMS», «можно управлять SIM» или «можно получать полный текст в группе». Пользовательские SMS никогда не интерпретируются как management commands.

CHAT-02. Сообщение в Telegram/Slack/WhatsApp или email является отдельным каналом. Оно не доставляет SMS абоненту GSM само по себе. Ответ через канал становится SMS только после явного выбора reply-to-SMS и проверки policy.

CHAT-03. Нужен connector interface, одинаковый для send/receive/identity mapping/capabilities/health/revoke. Официальные SDK и транспортные библиотеки можно применять по утверждённым зависимостям; GoIP protocol core остаётся собственным. PHP и оригинальные серверы не требуются ни одному connector.

## 2. Приоритет и поддерживаемые каналы

| Канал | Обязательность | Возможности целевой версии | Ограничение |
|---|---|---|---|
| Telegram Bot API | P0, обязательный первый messenger | SMS/alerts в private chat, настроенную группу/topic; ответы и команды управления | Доступ/получатель привязываются к bot+user_id+chat_id, а не username или номеру телефона |
| Email | P0 | SMTP notifications, SMS-to-email; intake по IMAP или проверенному inbound provider; ответ email-to-SMS; ограниченные команды | Mailbox и envelope/header identity требуют отдельной проверки; From не достаточен |
| Generic outgoing/incoming webhooks | P0, техническая основа | Интеграции с собственными системами и адаптерами | Не выдаётся за полноценный bot каждого сервиса |
| Slack | P1 | События, slash/actions, ответы в threads | Подпись inbound requests и workspace/user/channel mapping по официальному API [C3] |
| Microsoft Teams | P1 | События и команды через выбранный поддерживаемый bot/app API | Возможности, installation и tenant consent фиксируются в отдельном профиле; incoming webhook не заменяет interactive bot |
| Matrix | P1 | Room notifications и команды зарегистрированного bot | Server/user/room identity и режим шифрования должны быть описаны и протестированы |
| WhatsApp Business Platform | P1, после отдельного согласования capability | Разрешённые бизнес-сообщения, webhooks и commands в доступных пределах | Официальный API, актуальные шаблоны/окна/условия провайдера проверяются перед реализацией; не обещать произвольную отправку любой SMS на любой номер |
| Другие messenger platforms | Расширение | Через документированный connector | Неофициальная user-session automation и эмуляция клиента не входят в базовый продукт |

P0/P1 здесь — приоритет интеграций первой функциональной области. Это не голосовая фаза 2. Точная поставка P1 оформляется как отдельный допуск connector, а не незаметно обещается первым релизом.

## 3. Общая модель интеграции

INT-01. `Integration` хранит channel/provider, owner/group scopes, secret_ref, режимы inbound/outbound, enabled, health, last_error и версию settings. `Destination` хранит стабильный provider identity, scope, content policy, подписки и подтверждение владения. Credentials показываются только как mask/reference.

INT-02. Один владелец inbound consumer на bot/mailbox: lease/fencing, cursor/checkpoint в постоянной БД. Inbound update сначала проверяется и сохраняется как durable command/event, затем подтверждается провайдеру. Дубликат не создаёт вторую SMS или reboot. Уведомление о приёме не равно выполнению.

INT-03. `RoutingRule`: event types, source groups/devices/lines/SIM, sender filters, keyword/regex по отдельному разрешению, destination list, body policy, расписание/timezone, severity, quiet hours, throttle, digest window, priority и stop/continue. Regex исполняется с ограничением затрат. Настройки имеют preview по санитизированным событиям и версию.

INT-04. По умолчанию все сработавшие разрешённые правила выполняются с dedup одного event+destination+render-policy-version. Stop-processing действует только в явно выбранной rule chain. Один event в разные разрешённые каналы — отдельные deliveries с независимым результатом.

INT-05. Подписка фиксирует snapshot адресата, шаблона и body policy. Перед dispatch повторно проверяются доступ и destination validity. Перевод SIM в другую группу или отзыв получателя должен остановить ещё не отправленные sensitive уведомления.

INT-06. `NotificationDelivery` содержит event_id, integration/destination, status, provider_message_id при наличии, attempts, next_retry, expiry, redaction policy version и error code. Статусы notification не переиспользуются как SMS/command status. Ошибка одного канала не откатывает inbox commit и не блокирует GoIP ACK.

## 4. SMS → messenger/email

FWD-01. Пакет RECEIVE принимается и дедуплицируется в общей SMS-службе. Commit SMS и notification intent/outbox — одна транзакция. Подтверждение GoIP отправляется после commit, независимо от доступности Telegram/SMTP. Slow provider не удерживает UDP handler или SIM/APDU loop.

FWD-02. Сообщение содержит понятное имя SIM/линии, sender, received_at, gateway/group при разрешении, текст по policy, внутренний short reference и ссылку на portal object. Не включать device passwords, raw transport header, полный IMSI/ICCID или открытый remote URL.

FWD-03. Политики body: metadata_only, masked, full. Full требует явной настройки destination и разрешения `messages.body.read`; multiuser chat отдельно подтверждается администратором как допустимая аудитория. Нельзя положиться только на права создателя правила: учитывается круг получателей канала. Подписки на OTP/банковские SMS не включаются автоматически по ключевому слову; применяются общие явно настроенные правила доступа к чувствительному содержимому.

FWD-04. Источник не должен активировать разметку/упоминания. Текст SMS экранируется для выбранного parse mode, HTML, Markdown и email; ссылки и вложения не исполняются. Длинный текст разбивается по лимиту конкретного provider с part index и общим reference; части нотификации не равны GSM multipart segments.

FWD-05. Multipart входящей SMS собирается только при подтверждённых UDH/concatenation метаданных. Нельзя объединять два одинаковых текста только по номеру и близкому времени. При неполных частях показывать incomplete, а не молча усекать текст. Повтор RECEIVE не создаёт вторую notification intent.

FWD-06. Dedup producer не гарантирует exactly-once внешней доставки: timeout после приёма provider создаёт unknown. Если provider не поддерживает безопасную идемпотентность, политика выбирает reconcile/ручной retry/допустимый риск повтора. Такая неопределённость видна в портале; не скрывать её статусом failed.

FWD-07. Full content snapshots хранятся по отдельному retention и шифруются согласно data policy. Удаление SMS из портала не гарантирует удаление уже отправленной копии в email/chat; интерфейс должен объяснять это свойство при настройке пересылки. Preview не отправляет реальные сообщения, test использует синтетический текст и настроенный destination.

## 5. Ответ в messenger/email → SMS

REPLY-01. Ответ ссылается на immutable route reference, который связывает integration, conversation/topic/thread, исходную SMS, original sender, SIM identity epoch и разрешённого actor. Нельзя восстановить адресата только из произвольного текста цитаты или изменяемого display name.

REPLY-02. Пользователь видит preview: кому, с какой SIM, текст, ожидаемое число GSM частей по допущенному encoding profile, очередь и ограничения. Если число частей неизвестно, показывается unknown, а не точная цена/число. Default — подтверждение новой отправки; автоматические ответы допускаются лишь отдельным правилом с recipient/content/rate constraints.

REPLY-03. Нужна permission messages.send, разрешённые SIM/group и получатель. При необходимости body read/route policy проверяются отдельно. Перенос SIM, смена IMSI epoch, истечение reference или отозванные права делают старый reply route непригодным; нельзя отправить с карты, занявшей прежний слот. Допустимый поиск новой линии той же физической SIM выполняется controller с revalidation и новым snapshot, не подстановкой старого wire ID.

REPLY-04. Входящий update создаёт один command request. Подтверждение создаёт один SMS job с устойчивым idempotency key. Повтор callback, IMAP fetch, webhook или client retry возвращает существующий результат. По истечении token нельзя повторить действие старой кнопкой.

REPLY-05. После отправки показать reference и отдельно sent/delivery state. Alphanumeric sender/short code/недопустимый номер не становится replyable автоматически; route может быть read-only. SMS-to-email ответа на sender email не предполагается: он должен явно преобразоваться в заданный GSM recipient через разрешённый route.

## 6. Управление устройствами из messenger

CMD-01. Основные команды: help, status, list, network, balance, inbox metadata, send SMS, USSD session, job status/cancel, line/module/gateway reboot, bind/unbind, remote open/revoke. Availability зависит от scope и capability; невыпущенная capability даёт unavailable с причиной.

CMD-02. До включения команд пользователь привязывается к portal account одноразовым короткоживущим pairing flow, начатым из уже аутентифицированного портала. Provider numeric user ID проверяется при каждом запросе вместе с integration/tenant/chat context. Username, display name, номер телефона или членство в группе не являются достаточным разрешением.

CMD-03. Личные read-only запросы разрешаются согласно policy. Full SMS body/USSD вывод в общий чат требует destination content permission. Команду из группы нельзя выполнить от имени автора пересланного сообщения; system actor — фактический отправитель provider update.

CMD-04. Изменяющее действие имеет draft/preview, immutable parameters и подтверждение тем же actor в ограниченный срок. Token одноразовый, связан с action hash, объектом, revision/generation/epoch, channel identity и expires_at. Проверки повторяются при подтверждении и dispatch. Двойной click не создаёт два jobs.

CMD-05. Рекомендуемая политика: чтение status/network — без второго шага; SMS send, reboot, bind/unbind — preview+confirm; config apply, платный USSD и server maintenance — переход в портал с повышенной аутентификацией. Это системная политика целевой реализации, а не запрос подтверждений во время подготовки документации.

CMD-06. Запрещены произвольные SQL/shell/AT, массовое выполнение неизвестной команды и установка firmware из chat attachment. Поддержанные maintenance actions — typed application operations. Raw diagnostic/AT console, если понадобится, оформляется отдельной engineering capability и не входит в общую команду бота.

CMD-07. Ответ команды содержит accepted/job reference, затем observed result либо timeout/unknown. «Успешно поставлено в очередь» нельзя заменить «шлюз перезагружен». Bulk действие показывает выбранные объекты до dispatch, а после — пообъектные результаты.

CMD-08. Revocation user/integration, удаление bot из чата или смена tenant блокируют новые запросы, invalidates pending confirmations и закрывают выданные sensitive sessions по policy. Jobs, уже переданные устройству, сохраняют фактическую историю. Audit actor chain не теряется при удалении пользователя.

## 7. Telegram P0

TG-01. Connector работает с официальным Bot API. Возможны webhook или long polling как альтернативные режимы; один активный receiver и checkpoint. Webhook должен проверять настроенный `secret_token` header, а parser — корректность bot/update schema. Update дедуплицируется по integration + update_id. Доступ к HTTPS endpoint и bot secret ограничивается отдельно от GoIP UDP listeners [C1].

TG-02. Send adapter учитывает актуальные лимиты размера/частоты Bot API и `retry_after`, разрешает отправку только в настроенный chat/topic. Числа лимитов берутся из capability/config, не зашиваются предположением «всегда 4096/30». Bot должен быть добавлен/допущен к выбранному месту; нельзя обещать начало диалога с произвольным человеком по номеру [C1, C2].

TG-03. Для callbacks используется opaque server-side reference без IMSI, номера, текста SMS и action parameters в callback payload. Кнопка подтверждения проверяет actor/chat/expiry. Ответ callback не подменяет состояние job.

TG-04. Для private/group/topic хранить точные chat_id и thread/topic ID. Privacy settings и изменение состава группы учитываются при setup; успешный test сообщения не считается доказательством индивидуального доступа всех будущих участников. Full sensitive body в группе по умолчанию выключен. Remote management URL лучше отправлять как ссылку в портал с повторной авторизацией.

## 8. Email P0

MAIL-01. Отправка выполняется через настроенный authenticated SMTP submission с обязательным TLS и проверкой сертификата; возможен отдельный provider API adapter. Порт/STARTTLS/implicit TLS задаются профилем, без fallback в открытый пароль. IMAP — отдельный канал получения, не протокол отправки [C4, C5]. Секреты/OAuth tokens хранятся как secret_ref.

MAIL-02. SMS-to-email формирует text/plain и безопасный text/html, корректный MIME/UTF-8, Date, Message-ID и correlation reference. Subject ограничен и не содержит полный SMS text/IMSI. Sender address — наш подтверждённый технический адрес; нельзя подделывать From под GSM sender. Номер абонента помещается в разрешённые поля тела/metadata.

MAIL-03. SMTP accepted означает принятие submission server; не гарантирует попадание в Inbox или прочтение. При наличии DSN/bounce/provider receipts сохранять отдельные mail delivery observations. Bounce не создаёт новую SMS и не запускает команду управления. Auto-responses/delivery reports помечаются и исключаются из command intake.

MAIL-04. Intake: IMAP с checkpoint `(account, mailbox, UIDVALIDITY, UID)` либо authenticated inbound provider webhook с provider event dedup. Message-ID — дополнительный correlation, не единственное доказательство уникальности. При смене UIDVALIDITY выполняется resync с application dedup без повторного исполнения прежних команд [C5]. Чтение письма/флаг Seen не является durable processing checkpoint.

MAIL-05. Email-to-SMS использует одноразовый непрогнозируемый ограниченный reply alias/token, привязанный к route и actor, с expiry. `In-Reply-To`/References используются для навигации, не как самостоятельная авторизация. Subject `Re: ...`, display From, SPF/DKIM/DMARC сами по себе не дают права управления конкретной SIM. Необходима проверенная binding sender identity + действующий одноразовый route/confirmation; для критичных операций — portal authorization. Forwarding письма не передаёт права другому человеку.

MAIL-06. Parser выделяет новый text/plain фрагмент по документированной консервативной политике. Цитаты, подписи, multipart alternatives, HTML и вложения не интерпретируются как несколько команд. Если выделить новый текст однозначно нельзя — draft в портале, без автоматической отправки. Header injection, CR/LF в адресах, auto-forward loops и неограниченные вложения должны отвергаться. Shortcuts вроде «первое число в теме — телефон» запрещены.

MAIL-07. Базовое email управление: status/help/job status и создание draft reply-to-SMS. Изменение устройства через email должно пройти тот же preview+confirm, с portal link для подтверждения. Возможность полностью автоматического mail-to-SMS включается администратором только для явно заданного account/route/sender/recipient и квот. Произвольный внешний email не становится командой.

MAIL-08. Loop protection: correlation lineage, Auto-Submitted/тип сообщения, max hops и запрет обработки собственных исходящих технических адресов. Один и тот же event может быть отправлен в несколько каналов, но входящий bounce/notification echo не должен породить новый event SMS received. Документировать исключения для shared mailboxes и aliases.

## 9. Уведомления о сервере, SIM и сети

ALERT-01. Должны поддерживаться offline/stale, потеря SIM, binding mismatch, registration denied/searching timeout, неизвестный оператор/USSD profile, низкий баланс, ошибки SMS/USSD, queue backlog, adapter failure и backup failure. Для каждого alert — severity, condition, delay, recovery condition, dedup key и affected object.

ALERT-02. Требуется hysteresis/debounce, чтобы дрожание регистрации/сигнала не создаёт поток сообщений. Cell change можно подписать отдельно, но по умолчанию это history event, не critical alert. Порог CSQ не переводится в универсальный LTE RSRP.

ALERT-03. Quiet hours, timezone, digest и escalation задаются правилом. Критичность может обходить quiet hours только явной политикой. Recovery message привязывается к incident, а не создаёт бессвязный новый alert. Запланированный maintenance подавляет разрешённые alarms с видимым сроком, не скрывает raw observations.

ALERT-04. Ошибка connector отражается в портале и health; если настроен резервный канал, формируется независимое уведомление с защитой от рекурсивного escalation. Нельзя бесконечно уведомлять Telegram о неработающем Telegram.

## 10. UI интеграций и эксплуатация

В портале нужны разделы:

- Connections: provider, режимы, secret references, health, last success/error, pause/revoke и test на synthetic content.
- Destinations: chat/mailbox/address, scope, подтверждение владельца и content policy.
- Identity links: portal actor ↔ provider identity, permissions и мгновенный отзыв.
- Routing rules: event/source filters, preview, quiet hours, priority и версионирование.
- Templates: безопасное форматирование, допустимые placeholders и preview длинного текста.
- Deliveries: событие, destination, attempts, provider id, unknown/failure, DLQ и replay.
- Commands: источник/actor, preview, pending confirmation, job и наблюдаемый результат.

Отдельные audit permissions на настройку каналов и просмотр body. API не возвращает secrets в этих экранах. Export templates/rules не содержит credentials. Backup/restore включает cursors, pending confirmations, outbox и dedup records; истёкшие confirmations после восстановления не активируются снова.

## 11. Приёмочные сценарии

| ID | Проверка | Ожидаемый результат |
|---|---|---|
| INT-T01 | RECEIVE пришёл дважды, Telegram недоступен | Одна inbox SMS и notification intent; GoIP ACK после commit; повтор доставки в своей очереди |
| INT-T02 | Provider принял сообщение, ответ потерян | Unknown/reconcile policy; интерфейс не обещает exactly-once и не меняет SMS state |
| INT-T03 | Callback/IMAP письмо обработаны повторно | Один command request/job; прежний результат доступен |
| INT-T04 | Посторонний пользователь нажал чужую confirm кнопку | Нет выполнения; отказ и audit без утечки body |
| INT-T05 | SIM сменена между preview и dispatch | Старый route/epoch отвергнут; новая SIM ничего не отправила |
| INT-T06 | Изменились права/группа до отправки sensitive notification | Revalidation блокирует доставку или применяет разрешённую redaction |
| INT-T07 | Email bounce/auto-reply приходит на intake | Не выполняет SMS/reboot; loop прекращён |
| INT-T08 | Письмо с поддельным From и скопированным Subject | Нет разрешённой команды без binding/token/policy |
| INT-T09 | Длинная SMS с разметкой и вложенными ссылками | Полный разрешённый текст экранирован и корректно разбит; команды не исполняются |
| INT-T10 | Устройство offline во время chat reboot | Accepted/job → waiting/failed/unknown по фактам, не «перезагружено» |
| INT-T11 | Restore приложения и повтор webhook/IMAP fetch | Cursor и application dedup не создают повторных физических действий |
| INT-T12 | Cross-group доступ через thread, email alias или delivery replay | Данные чужой группы и raw secrets недоступны |

## Проверенные внешние ориентиры

- C1: Telegram Bot API, webhook secret_token, update/send/error semantics: https://core.telegram.org/bots/api .
- C2: Telegram Bots FAQ, доступ к чатам и ограничения: https://core.telegram.org/bots/faq .
- C3: Slack inbound request verification: https://docs.slack.dev/authentication/verifying-requests-from-slack/ .
- C4: SMTP submission: https://www.rfc-editor.org/rfc/rfc6409.html .
- C5: IMAP identity/checkpoints: https://www.rfc-editor.org/rfc/rfc9051.html .

Это источники поведения внешних транспортов. Pairing, routing, scopes, reply policy, retries и контроль действий выше — требования нашего продукта. Конкретные provider API и условия повторно проверяются при допуске каждого connector; доступность WhatsApp/Teams или иных каналов не заявляется до этой проверки.


## SIM activity и balances — дополнение0.15

Добавить события balance.updated/unparsed/stale/low и sim.activity.due/overdue/deferred/succeeded/failed/unknown/call.cleanup_failed в общие routing/outbox policies. Показать SIM/provider/line, freshness, last/next due, reason и ссылку на portal без keys/raw subscriber body. Viewer/group scopes и content policy применяются до доставки. Не считать технический heartbeat операторской активностью. Duplicate incident notification не создаёт новый balance query/SMS/call; scheduled dispatch выполняется только ActivityPolicy controller. Возможность run/pause из messenger требует тех же permissions, policy revision и idempotency, что portal. Однократно разрешённое расписание не требует confirm в чате на каждый tick.
