# Технические требования GoIP Control — ревизия 0.4

Дата: 2026-11-11. Ниже целевой объём, а не перечень уже работающих функций. Фактический статус кода 0.3 и обновления документации 0.4 находится в IMPLEMENTATION_STATUS_RU.md.

Обязательные части этих требований: EXTERNAL_API_REQUIREMENTS_RU.md и MESSAGING_EMAIL_REQUIREMENTS_RU.md. Они определяют внешние интеграции и каналы управления/SMS. Для анализа сетевых данных действует NETWORK_OPERATOR_PORTAL_AUDIT_RU.md. Все три документа включены в комплект.

## Цель и обязательные архитектурные решения

Платформа должна самостоятельно реализовать функциональные области оригинальных SMS Server, SIM Server/Scheduler и Remote Control Server, обслуживать существующие GoIP и SIM Bank через совместимые протоколы и предоставлять единый удобный портал. Оригинальные панели служат источником функциональных сценариев и поведения устройств. Структура страниц, PHP-код, SQL-схема и запуск оригинальных служб не являются архитектурой нового продукта.

| ID | Обязательное решение | Критерий приёмки |
|---|---|---|
| ARCH-01 | Собственная кодовая база application services, gateway protocols, controllers, API и UI | Runtime запускается без goipcron/smb_scheduler/xchanged/radmsrv и без исходных PHP-панелей |
| ARCH-02 | Backend и protocol workers — Python 3.12+; production HTTP/API — FastAPI/ASGI; текущий Python prototype используется как стартовая база | Нет PHP runtime, PHP extensions и вызовов PHP в production dependency graph |
| ARCH-03 | Frontend — TypeScript + React, единый web portal; текущий JavaScript UI мигрируется с сохранением проверенного поведения | UI работает через typed API, не читает БД и не вызывает device sockets напрямую |
| ARCH-04 | Production storage — PostgreSQL с версионированными миграциями; durable jobs/attempts/outbox в транзакциях | Restart/restore не теряют подтверждённые jobs и входящие SMS; SQLite текущего прототипа не объявлен production cluster storage |
| ARCH-05 | GoIP/SIM Bank/Remote Control codecs пишутся в собственной базе по поведению и протоколам | Нет wrapper-процессов над оригинальными бинарниками, DLL/SDK или чужим GoIP-движком |
| ARCH-06 | Стандартные библиотеки и проверенные framework/transport dependencies допустимы; реестр зависимостей/версий и лицензий ведётся отдельно | Собственная реализация GoIP не означает повторную разработку HTTP/TLS/SMTP криптографических примитивов |
| ARCH-07 | Portal, API, bot и email command handlers используют общие services/policies/jobs | Одно и то же действие имеет одинаковые invariants, scope и статусы во всех каналах |
| ARCH-08 | Runtime package отделён от research archive | Установка продукта не копирует и не запускает vendor installers; исследовательские материалы не нужны для эксплуатации |
| ARCH-09 | Один modular backend с изолированными workers/adapters; отдельные процессы по необходимости, без обязательной сети микросервисов | Отказ messenger/HTTP consumer не блокирует Remote SIM data plane и GoIP ACK |
| ARCH-10 | До завершения аппаратных тестов статус остаётся development/unverified | Наличие parser/UI/OpenAPI не выдаётся за совместимость на устройстве |

Это выбор целевого стека, а не утверждение, что текущий прототип уже перенесён на FastAPI/PostgreSQL/TypeScript. В ревизии 0.4 изменены требования и инструкции, прикладной код не переписывался. Голосовые SIP/RTP/Relay остаются следующей фазой.


## Каталог и доступ

| ID | Требование | Критерий |
|---|---|---|
| INV-01 | Gateway, Line, SIMBank, Slot, SIMIdentity — отдельные сущности | Замена карты в слоте не переносит старую историю на новую SIM |
| INV-02 | Internal ID отделён от Wire ID | Изменение алиаса не меняет внутренние ссылки |
| INV-03 | Профиль модели/firmware и возможностей | Неизвестный профиль не получает разрешения на неподтверждённые команды |
| INV-04 | Источники наблюдений, время и session epoch | Stale не выдаётся за актуальный offline |
| INV-05 | Edit/archive и dry-run import | Повторный импорт не создаёт дубликаты |
| IAM-01 | Роли и права на действия | Проверка API независимо от кнопок UI |
| IAM-02 | Scopes по группам/объектам | Оператор одной группы не читает/не меняет другую |
| IAM-03 | Раздельные права на текст SMS и экспорт | Viewer не получает body через list/detail/export |
| IAM-04 | Secret references и lifecycle | Ключи не возвращаются в ответах и diff |
| IAM-05 | MFA/OIDC или утверждённая локальная политика | Проверенные вход, отзыв сессии, смена/восстановление пароля |

## SIM и Remote SIM

| ID | Требование | Критерий |
|---|---|---|
| SIM-01 | Проверять registration key и зарегистрированный Wire ID | Неверный key/unknown ID не создаёт активного клиента |
| SIM-02 | Поддерживать подтверждённые UDP/TCP профили | Разделение/склейка кадров не повреждает сообщения |
| SIM-03 | Нормализовать crypto framing | RC4 TCP и открытый TCP не обрабатываются одним эвристическим парсером |
| SIM-04 | Desired/observed binding, generation, epoch | Старое сообщение не завершает новое задание |
| SIM-05 | Исключительное владение SIM/линией | Два параллельных запроса не создают двойной маршрут |
| SIM-06 | Reset/ATR/APDU и прозрачная пересылка | Карта регистрируется в сети, работает SMS/USSD |
| SIM-07 | Корректно освобождать маршрут | Старые данные не попадают к новой SIM после rebind |
| SIM-08 | Recovery каждой стороны независимо | Перезапуск GoIP, SIM Bank и сервера проходит отдельные тесты |
| SIM-09 | Ограничения/расписания и dry-run | Операции соблюдают группы и активные leases |
| SIM-10 | Диагностика без секретов | Есть trace ID и метаданные без открытых key/чувствительных APDU |

## SMS и USSD

| ID | Требование | Критерий |
|---|---|---|
| SMS-01 | Хранение RECEIVE до ACK | При crash между commit и ACK повтор подавляется и подтверждается |
| SMS-02 | Идемпотентное создание исходящего задания | Повтор запроса возвращает тот же job |
| SMS-03 | Сессии MSG/PASSWORD/SEND/WAIT/OK/ERROR | Чужой send_id/recipient_id отвергается |
| SMS-04 | Отдельные sent и delivery states | OK не превращается в delivered |
| SMS-05 | Неизвестный результат после потери подтверждения | Нет автоматической повторной отправки без политики |
| SMS-06 | Multipart, UTF-8, кодировки профиля | Реальные тесты длинного текста/кириллицы/emoji при заявленной поддержке |
| SMS-07 | SIM snapshot каждой попытки | После смены карты история не меняет владельца |
| SMS-08 | Ограничения, приоритет, fairness, backpressure | Очередь не перегружает один gateway |
| SMS-09 | Контакты, группы, шаблоны и batch preview | Видны точные получатели, количество частей и результат каждой строки |
| SMS-10 | Отмена до передачи; точный статус после передачи | UI не обещает отмену уже отправленной SMS |
| USSD-01 | Одна сессия на линию | Параллельные меню не смешиваются |
| USSD-02 | Следующий шаг, exit, timeout | Кодировка и request_id сохраняются |
| USSD-03 | Версионируемые правила баланса | Нераспознанный текст не превращается в число 0 |
| USSD-04 | Побочные эффекты отдельно от чтения | Пополнение/изменение услуги не повторяется слепо |

## Remote Web и конфигурации

| ID | Требование | Критерий |
|---|---|---|
| REM-01 | RADMIN registration с ограничениями | Неизвестный ID не публикует произвольный tunnel |
| REM-02 | Независимые crypto states направлений | Строка регистрации не сбрасывает входящий state |
| REM-03 | Авторизованная сессия к одному устройству | Нет открытого общего proxy или публичных необусловленных портов |
| REM-04 | TTL, idle timeout, revoke | Отзыв закрывает оба направления |
| REM-05 | Раздельные origins/cookies устройств | Параллельные браузерные сессии не смешиваются |
| REM-06 | Поддержка форм/ресурсов/redirects | GET/POST и действия web-интерфейса проходят стенд |
| CFG-01 | Полный backup отдельно от маскированного просмотра | Backup действительно восстанавливается |
| CFG-02 | Шифрованное хранилище и секреты | Доступ к raw backup ограничен и аудируется |
| CFG-03 | Semantic diff с неизвестными ключами | Round-trip не удаляет неподдерживаемые параметры |
| CFG-04 | Plan/apply/read-back и expected revision | Изменённая параллельно конфигурация даёт конфликт |
| CFG-05 | Recovery при потере управления | Есть backup, проверенный путь возврата и явный результат |

## Сервер и портал

| ID | Требование | Критерий |
|---|---|---|
| OPS-01 | Jobs, attempts, outbox, audit в постоянной БД | Рестарт не теряет задания/события |
| OPS-02 | Один активный владелец каждого адаптера | Старый worker после lease expiry не отправляет команды |
| OPS-03 | Health/metrics/drain по компоненту | Рестарт адаптера не равен killall всех служб |
| OPS-04 | Backup/restore и миграции | Восстановление проверено на другом экземпляре |
| OPS-05 | Retention и ограничение размеров | Очистка предсказуема; действующие задачи не удаляются |
| OPS-06 | Dry-run import и результаты по строкам | SQL dump не исполняется как произвольный скрипт |
| OPS-07 | Пакетные операции с частичным результатом | Один сбой не скрывает результаты остальных объектов |
| OPS-08 | Webhook delivery минимум один раз | Подпись, retry, dedup и replay проверены |
| UI-01 | Все основные объекты доступны через общий портал | 20 разделов и согласованные детали/действия |
| UI-02 | Ошибки и ожидание объяснимы | Waiting/unknown/stale отображаются раздельно |
| UI-03 | Доступность и адаптивность | Клавиатура, labels, focus, небольшой экран |
| UI-04 | Фильтры и страницы работают на масштабе | Не загружать весь парк в браузер для поиска |
| UI-05 | Аудит из карточки объекта | Оператор восстанавливает цепочку actor → job → attempt → device event |

Голосовые требования SIP/RTP/Relay/CDR/billing относятся к фазе 2. Приём call-state для определения занятости канала допустим в фазе 1.


## Совместимость с существующими GoIP и SIM Bank

«Полная поддержка текущих устройств» означает полный функциональный объём фазы 1 для каждого экземпляра текущего парка, зафиксированного в baseline inventory. Нельзя объявить совместимость завершённой, исключив из матрицы проблемную модель/firmware. Функция, отсутствующая у самого устройства, отмечается unsupported с доказательством; функция, которую оригинальная система поддерживает на этом устройстве, но мы пока не реализовали, остаётся блокирующим gap.

| ID | Требование | Критерий |
|---|---|---|
| COMP-01 | Зафиксировать baseline каждого gateway/bank: модель, HW revision, gateway FW, modem model/FW, число линий/слотов, используемые интерфейсы | Есть полный каталог тестируемого текущего парка; неизвестные версии явно отмечены |
| COMP-02 | Сохранить работу неизменённого firmware; допускается настройка адреса/ключа сервера по штатной процедуре | Не требуется установка нашего агента, перепрошивка или PHP на шлюзе |
| COMP-03 | Матрица model+FW+modem FW → capabilities и tests | Для каждого обязательного сценария: implemented, hardware verified, unsupported или gap; ссылки на fixtures и test run |
| COMP-04 | Нативные SMS UDP, SIM UDP/TCP, подтверждённые encryption profiles и RADMIN transport | Проверены реальные сетевые байты, endian/framing, authentication, ACK, timers и reconnect |
| COMP-05 | Раздельные device IDs, line IDs, bank IDs и slot IDs; разные схемы кодирования по profiles | Коллизия/неизвестный ID не привязывает чужую SIM/линию; перенос алиаса не меняет историю |
| COMP-06 | Многоканальность и полный набор слотов каждого текущего устройства | Одновременные SIM/SMS/USSD сессии не смешиваются; нет поддержки только первого порта |
| COMP-07 | Remote SIM data plane вместе с управлением binding | Реальная SIM проходит reset/ATR/APDU, регистрацию и SMS/USSD после bind; одного ACK недостаточно |
| COMP-08 | Потери/дубли/перестановка UDP, fragmentation/coalescing TCP, NAT change, reconnect и независимый reboot сторон | Нет повреждения кадра, двойной отправки, перекрёстной маршрутизации и stale current state |
| COMP-09 | Неподдержанные поля/команды сохраняются или отклоняются по профилю без ложного успеха | Unknown не превращается в 0/success; original config round-trip не теряет неизвестные ключи |
| COMP-10 | Приёмка на каждом baseline-профиле с протоколом результатов | Все требуемые функции фазы 1 допущены; незакрытый обязательный gap блокирует complete-compatible release |
| COMP-11 | Безопасное переключение со старых серверов и контролируемый откат | На каждом участке ровно один активный владелец отправки; после cutover нет двух SMS controllers и двух конфликтующих binding controllers |
| COMP-12 | Vendor web UI доступен через совместимый remote broker как диагностическое дополнение | Работа устройства не зависит от копирования vendor UI; основные сценарии доступны собственным API/UI |

Протокольные требования сохраняют ранее установленное: внутренний PHP manager layout не равен device wire format; DEV_BINDING echo не равен observed binding; MD5 registration и RC4 lifecycle различаются между Scheduler и Remote Control. Нельзя заменить legacy wire security новым алгоритмом на сервере, не имея соответствующей поддержки firmware. Изоляция compatibility listeners, контроль источников и современный TLS на API защищают границу сервера, но не меняют возможности устройства.

Текущая матрица аппаратной совместимости ещё не заполнена: реальных fixtures по парку нет. Это открытый acceptance item, а не основание понижать обязательство совместимости. При переносе данных должны быть dry-run, identity reconciliation и журнал импорта, без исполнения исходного SQL как произвольного скрипта.

## Функциональная эквивалентность и удобство портала

| ID | Требование | Критерий |
|---|---|---|
| FUNC-01 | Реестр функциональных сценариев оригинальных SMS/SIM/RADMIN с mapping на наш service/UI/API | У каждого сценария фазы 1 есть новый workflow и acceptance; внешний вид старой страницы не критерий |
| FUNC-02 | Одни Gateway/Line/Bank/Slot/SIM/Identity сущности для всех служб | Нет независимых несогласованных каталогов SMS, SIM и remote server |
| FUNC-03 | Единая диагностика «transport → SIM → binding → registration → SMS/USSD readiness» | Ошибка показывает этап, источник, время и зависимость, а не общий offline |
| FUNC-04 | Поиск/фильтры, массовые планы, preview, частичные результаты и object timeline | Пользователь выбирает точные объекты; общая кнопка OK не скрывает отдельные отказы |
| FUNC-05 | Статусы задания, физического устройства и внешней доставки разделены | Accepted, observed, sent, delivered, notification acknowledged и unknown не подменяют друг друга |
| FUNC-06 | Основные операции выполняются в нашем UI/API без необходимости открывать vendor UI | RADMIN остаётся отдельной диагностической/совместимой возможностью |
| FUNC-07 | Удобство проверяется на сценариях эксплуатации | Оператор находит непринятую SMS, неудачный bind, SIM без сети и причину USSD failure из карточки/общего поиска |

## Операторы, USSD и сеть регистрации

| ID | Требование | Критерий |
|---|---|---|
| NET-01 | Home PLMN, subscription brand/MVNO и serving PLMN хранятся раздельно | IMSI не подменяет наблюдение о сети регистрации; carrier text не выдаётся за numeric PLMN |
| NET-02 | Две/три цифры MNC с provenance и ambiguous state | Неполный registry не даёт ложной уверенности; leading zeros сохранены |
| NET-03 | Автовыбор USSD по назначению/подписке/тарифу/роумингу и версии профиля | Нет автоматического перебора «популярных» кодов; неизвестный бренд явно объяснён |
| NET-04 | Автозапуск read USSD только по явной политике, допущенному профилю и свежей SIM epoch | Старое задание не выполняется на заменённой карте; unknown не повторяется слепо |
| NET-05 | CELLINFO/CGATT/BCCH из подтверждённых отчётов и расширенного keepalive | Raw с удалёнными credentials и нормализованное значение доступны с источником/временем |
| NET-06 | LAC/TAC, Cell Identity, RAT, PLMN, signal и дополнительные radio metrics по capability | Нельзя выдумывать LTE/NR параметры, географию или числовой PLMN из подписи оператора |
| NET-07 | История сетевых переходов и freshness на каждое поле | Старый event предыдущего binding/epoch не обновляет current новой SIM |
| NET-08 | Operator/USSD каталоги имеют source, validity, review и ручные overrides | Устаревшая команда показывает review_required; обновление rules аудируется |

Детальные параметры и источники — NETWORK_OPERATOR_PORTAL_AUDIT_RU.md. Стандартизованные AT-команды не объявляются доступными через GoIP/RADMIN без подтверждённого transport.

## Внешний API и интеграции

EXT-01. Полный нормативный контракт — EXTERNAL_API_REQUIREMENTS_RU.md. Требуются scoped service accounts, REST/OpenAPI, SMS/USSD/binding/maintenance jobs, network read, remote leases, конфигурации, event replay и подписанные webhooks. Коды scope/permission проверяются независимо от UI.

EXT-02. Внешнее приложение не должно подключаться к vendor DB или знать device password. Идентификаторы и события принадлежат нашему домену; совместимость HTTP API старого PHP, если нужна миграционному клиенту, оформляется отдельным ограниченным translation adapter. Это не основной контракт и не основание использовать PHP.

EXT-03. Acceptance API включает idempotency race, revoke before dispatch, cross-group/body redaction, pagination, stale preconditions, webhook retry/replay и неизвестный hardware result. Реальный dispatch не включается до аппаратного допуска профиля.

## Мессенджеры и email

MSG-01. Полный нормативный контракт — MESSAGING_EMAIL_REQUIREMENTS_RU.md. P0: Telegram Bot API, email SMTP+IMAP/inbound и generic webhooks. P1 connectors: Slack, Teams, Matrix и WhatsApp Business Platform в рамках проверенных официальных возможностей.

MSG-02. Отдельно реализуются SMS-to-channel forwarding, channel-to-SMS reply, platform alerts и управление через канал. Каждому нужны собственные права, destinations и настройки. Сам факт получения SMS или членства в чате не даёт разрешения на управление.

MSG-03. Все команды используют общий application service и jobs; preview/confirmation одноразовы и привязаны к actor, action, объекту и revision/epoch. Боты не исполняют SQL/shell/произвольные AT.

MSG-04. Inbox сохраняется до ACK независимо от канала доставки; outbox, retries, dedup, unknown outcomes, dead-letter и replay относятся к каждой доставке. Ошибка SMTP/Telegram не должна повторно отправлять исходящую GSM SMS.

MSG-05. Email intake не доверяет только From/Subject/цитате; reply tokens и actor mapping проверяются вместе. Auto-replies/bounces/forward loops не создают команды. Full SMS body в общих чатах/ящиках по умолчанию выключен.

## Эксплуатационный допуск и проверяемость

Требования этого раздела дополняют OPS, а не заменяют аппаратные и access tests.

- REL-01. Отдельные release gates: protocol compatibility baseline, API contracts, Telegram/email end-to-end, scope/security policy, migration/restore, нагрузка/длительная работа и пользовательские сценарии портала. Нельзя заменить один вид проверки другим.
- REL-02. Performance baseline фиксируется до нагрузочного допуска: число gateways/lines/slots, одновременных Remote SIM routes, SMS/USSD rate, users/API clients, notification destinations и retention. Сейчас неизвестный размер парка не заменяется выдуманным числом поддержанных устройств.
- REL-03. Нагрузочные тесты отдельно проверяют APDU forwarding latency, UDP ACK, SMS queues, API p95/p99 и backlog; slow email/webhook и шторм events не ухудшают data plane сверх утверждённого бюджета. Бюджеты устанавливаются по измеренному протоколу и целевому стенду, а не по скорости web-страницы.
- REL-04. Миграции сохраняют IDs, audit, identity epochs, attempts, idempotency, outbox и provider cursors. Backup включает зашифрованные references/данные по secret policy и проверенный recovery; тест восстановления выполняется на отдельном экземпляре.
- REL-05. При переходе SQLite prototype → PostgreSQL запрещены потеря неизвестных результатов, повторное создание jobs и сброс dedup cursors. Импорт имеет отчёт и cutover/rollback plan.
- REL-06. Каждый requirement получает implementation reference, test case, evidence и status. «Документировано», «unit-tested», «integration-tested» и «hardware accepted» — разные уровни доказательства.

## Состав приёмки первой версии

Первая эксплуатационная версия должна закрывать все базовые требования фазы 1 из этого файла и P0 внешнего API/каналов, а также все обязательные функции каждого текущего baseline устройства. P1 messenger connectors могут выпускаться отдельно. Голосовые Relay/SIP/RTP/биллинг не блокируют выпуск фазы 1. Формальная полнота требований не является заявлением о текущей готовности кода.

## Дополнение по прошивкам, 2026-11-11

FW-01..10 в FIRMWARE_FINDINGS_RU.md дополняют эти требования. Для GST1610-1.01-70-18 статически найден AT transport через SMS UDP; его допуск остаётся аппаратным. CELLINFO/LAC/BCCH зависят от module branch. Это не разрешение на arbitrary AT в API/chat и не изменение запрета PHP/vendor runtime.

## Дополнение GoIP-1, ревизия исследования 0.6

G1-01..08 в GOIP1_COMPARISON_RU.md уточняют общие codecs и отдельные GHSFVT/GST profiles. SMSC/senttime optional, SMPP roles отдельны, channel capacity определяется baseline, а не числом LINE tags в общем template. GoIP-1 и банк имеют разные роли, даже если CPU metadata совпадает.


## Источники SIM через PC/SC — дополнение 0.9

Нормативная спецификация: PCSC_SIM_SOURCE_REQUIREMENTS_RU.md, PCSC-01..30 и PCSC-T01..12. Платформа должна поддерживать SIM как из штатного SIMbank, так и из стандартного контактного PC/SC-ридера через локальный или удалённый agent. Это часть целевой фазы 1, не голосовой фазы 2.

Модель источника обобщается: SimSource → SimEndpoint → SimInstallation/SIMIdentity. Bank Slot и PC/SC reader slot — разные backend references общего endpoint. Требования уникальности binding/lease, epochs, recovery и object scopes распространяются на оба типа. Наличие SIMbank для PC/SC не требуется. Совместимость PC/SC API не заменяет проверку GoIPSimBridge, ATR/reset и полной gateway session. Новая поддержка пока не реализована.


## SoftSIM — нормативное дополнение 0.10

Добавить software_sim как третий SimSourceProvider наряду с dbl_sim_bank и pcsc_reader. Отдельный раздел портала позволяет создать виртуальную SIM/USIM с IMSI, Ki/K, OPc и card/authentication profile и назначить её любой совместимой gateway line. SIMbank и ридер не требуются. Обязательны SOFTSIM_REQUIREMENTS_RU.md: SSIM-01..24, SSIM-T01..12. Одних credentials недостаточно: нужны card/APDU engine, GoIPSimBridge и согласованная подписка сети. Backend/экран/API ещё не реализованы. Голос остаётся фазой 2.


## Сводная спецификация 0.11

Начать с docs/IMPLEMENTATION_MASTER_SPEC_RU.md (из docs/ — IMPLEMENTATION_MASTER_SPEC_RU.md), затем NATIVE_SIM_PROTOCOL_SPEC_RU.md и SOFTSIM_CARD_MINIMUM_RU.md. Новые source-linked уточнения: source role/ID и сохранение digest при relay; encrypted TCP prefix buffering; T=0 stream granularity и Short/Long; собственное чтение IMSI/ICCID банком и разделение host/modem доступа к PLMN/LOCI. Reference tools/evidence находятся в research/GoIP_Implementation_Spec_v0_11.zip полного комплекта. Это спецификация и offline codec, не готовые live adapters.


## Summary dashboard — нормативное дополнение0.14

Обязательны DASH-01..31 и DASH-T01..17 из SUMMARY_DASHBOARD_REQUIREMENTS_RU.md. Основной Summary — default landing page с тёмным NOC-дизайном по двум пользовательским фотографиям; KPI, sparklines/time series, topology/pipeline, map, heatmap, incident timeline и drilldown. Требуются live/history, global filters, custom layouts, wallboard1080p/4K, tenant-safe aggregation, freshness и provenance, точные denominators/coverage и отдельные стадии SIM/SMS. Голосовые MOS/jitter/ASR/IMS metrics — фаза2. DASH requirements не означают реализацию этих функций в prototype0.3.

| ID | Обязательная область | Критерий |
|---|---|---|
| UI-06 | Общая сводка и тематические views | Восемь основных KPI и не более12 default panels; за30s видны масштаб и главные проблемы |
| UI-07 | Правдивые показатели | Нулевой denominator=N/A; submitted не delivered; missing/stale не healthy; покрытие источников видно |
| UI-08 | NOC wallboard | Fullscreen1080p/4K, крупный шрифт, rotation, last refresh, read-only scope/TTL |
| UI-09 | Drilldown и saved layouts | Filters/time/scope сохраняются; sharing не выдаёт дополнительных прав |
| OPS-09 | Согласованная агрегация | Snapshot/definition versions, provenance, bounded points, cache scope и benchmark DASH-31 |


## Сводка SIM, балансы и периодическая активность —0.15

Обязательны SIMOV-01..05, BAL-01..08 и ACT-01..22 из SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md. В Summary добавлены DASH-32..37 и DASH-T18..23. Требуются per-SIM registration/balance/activity, red/green и unknown/stale states, USSD/SMS balance parsers, histories и автоматические SMS/calls с отдельными периодами/номерами. Policies охватывают все выбранные SIM, включая временное подключение bank/PCSC/software providers к свободным compatible lines, fair scheduling, deadlines и capacity deficit.

Приоритет границы: ограниченный controlled activity-call (dial/progress/hangup/watchdog) входит в обязательные требования0.15. Прежние общие фразы «голос — фаза2» относятся к полноценной SIP/RTP/media/voice analytics платформе и не исключают этот workflow. Нереализованный нужный call-control на устройстве — gap, а не успешное выполнение/фиктивная unsupported capability. Обновление документации не добавляет live scheduler.


## Концепция распределённого парка —0.16

Нормативны DIST-01..10 и ROAM-01..12 из DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_RU.md: 10–20 шлюзов по1/4 порта, около50 рабочих линий как плановое допущение; SIM inventory отдельно. Центральный сервер и защищённая связность площадок; независимые географические атрибуты и home/serving networks; подтверждённый roaming R, domain/freshness/provenance; отдельные policy для roaming activity. DASH-31 заменяет прежний избыточный capacity profile. Эти требования уточняют ранние общие формулировки; runtime и аппаратная совместимость этим обновлением не подтверждены.
