# GoIP Control: полные технические требования 0.4

Дата: 2026-11-11. Собственная платформа управления существующими GoIP и SIM Bank. Backend/worker: Python; web frontend: TypeScript. PHP и оригинальные server binaries не входят в runtime.

Это единый документ для чтения: основной состав требований, полный контракт внешнего API и полные требования к мессенджерам/email. Канонические разделы в комплекте разработки находятся в docs/REQUIREMENTS_RU.md, docs/EXTERNAL_API_REQUIREMENTS_RU.md и docs/MESSAGING_EMAIL_REQUIREMENTS_RU.md. Детальное исследование сети и протоколов сохранено в NETWORK_OPERATOR_PORTAL_AUDIT_RU.md и research/ комплекта.

Статус: спецификация целевой версии. Текущий код остаётся прототипом 0.3; документация обновлена до 0.4. Новые API, production stack и messenger/email adapters ещё не реализованы. Голос остаётся следующей фазой.

---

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


---

# Внешний API GoIP Control: технические требования

Ревизия требований 0.4, 2026-11-11. Нормативные требования целевой версии; это не описание уже работающего внешнего API. Действующий API прототипа описан в API_RU.md и openapi.json. Новые маршруты в этом документе — проект контракта.

## 1. Назначение и границы

API-01. Внешние системы должны получать каталог, сетевое состояние, SMS и события, отправлять SMS/USSD, управлять SIM-привязками и разрешёнными действиями устройств через собственный сервер GoIP Control. Они не должны обращаться к MySQL оригинальных порталов, PHP-скриптам, goipcron, xchanged или публичным портам RADMIN.

API-02. UI, внешние приложения, боты и email gateway должны вызывать общие application services. HTTP API не должен реализовывать вторую логику SIM/SMS. Разрешение одного интерфейса не предоставляет автоматически доступ через другой.

API-03. Основной контракт — HTTPS REST JSON UTF-8, OpenAPI 3.1, префикс `/api/v1`. Создание длительной операции асинхронно: `202 Accepted`, `Location` на job, `job_id`, `request_id`. Возвращённый 202 не означает отправленную SMS или выполненную привязку. Синхронные операции над каталогом используют 201/200/204 по объявленному контракту.

API-04. Текущий прототип уже использует `/api/v1` для session/cookie API. Перед внешним выпуском требуется совместимая миграция или отдельная явно объявленная major version для несовместимых изменений. Ни один проектный путь не считается реализованным только по наличию в этом файле.

## 2. Клиенты, аутентификация и авторизация

| ID | Требование | Проверка |
|---|---|---|
| API-A01 | Собственные service accounts и несколько независимо отзываемых credentials на приложение | Отзыв одного ключа не требует смены паролей пользователей и не ломает другой клиент |
| API-A02 | Для внутреннего первого выпуска — высокоэнтропийные scoped API tokens с expiration, ротацией и хранением verifier hash; token передаётся только в Authorization | Полное значение доступно один раз; не попадает в URL, логи и export |
| API-A03 | OAuth 2.0 client credentials для service-to-service и authorization code + PKCE через выбранный IdP для делегированного доступа при подключении IdP | Проверены audience/issuer/expiry, разрешённые scopes и отзыв согласно модели токенов [E1] |
| API-A04 | Cookie+CSRF остаётся для web session; сервисный Bearer не требует получения browser cookie | Endpoint не выбирает более слабые права при одновременных credentials; неоднозначный запрос отвергается |
| API-A05 | Все запросы проверяют permission, object/group scope, field policy и лимиты | Чужой UUID не открывает объект через detail, search, export, jobs, events или webhook |
| API-A06 | Для тела SMS/USSD, IMSI/ICCID, конфигураций и диагностических данных — отдельные права | messages.read без messages.body.read даёт только метаданные |
| API-A07 | Remote session — отдельная permission; credentials шлюза клиентам не возвращаются | API выдаёт короткоживущий доступ к разрешённому объекту, не общий proxy |
| API-A08 | Запись audit содержит integration principal, при делегировании пользователя, source channel, correlation и policy version | Из события восстанавливается цепочка действия; полные секреты/тексты в общий аудит не попадают |

Минимальные scopes: `inventory.read/write`, `network.read/refresh`, `sim.read`, `bindings.read/write`, `messages.read`, `messages.body.read`, `messages.send`, `ussd.read/execute`, `remote.open`, `config.read/backup/apply`, `devices.maintain`, `jobs.read/cancel`, `events.read`, `subscriptions.manage`, `integrations.manage`, `audit.read`, `server.read/maintain`. Список actions внутри scopes уточняется policy registry. Scope не отменяет объектные ограничения. Сервисный клиент не может сам расширить собственные scopes.

Транспорт — TLS с проверкой сертификатов. mTLS и IP allowlist — дополнительные настраиваемые политики для нужных интеграций, а не замена object authorization. Публичный API нельзя выпускать поверх development HTTP server из текущего комплекта.

## 3. Ресурсы и операции

Все пути в таблице относительны `/api/v1`, являются целевыми и должны получить точные schemas до реализации.

| Область | Проектные маршруты | Обязательная семантика |
|---|---|---|
| Каталог | GET/POST `/devices`, GET/PATCH `/devices/{id}`, GET `/lines`, `/slots`, `/sims`, `/groups` | Internal ID, отдельные wire IDs, profile/capabilities, archive, expected revision для записи |
| Совместимость | GET `/device-profiles`, GET `/devices/{id}/capabilities` | Модель, gateway/modem firmware, capability state, evidence, последняя аппаратная проверка |
| Сеть | GET `/lines/{id}/network`, `/lines/{id}/network/history`; POST `/lines/{id}/network/refresh` | Home/serving/brand раздельно; source, observed/received time, stale и unsupported |
| Привязки | GET/POST `/bindings`; POST `/bindings/{id}/release`; GET `/bindings/{id}` | desired/observed/generation; immutable attempt target; atomic reservations |
| SMS | POST `/messages`; GET `/messages`, `/messages/{id}` | direction, SIM snapshot, send state и delivery state раздельно; permission на body |
| Попытки и части | GET `/messages/{id}/attempts`, `/messages/{id}/parts` | Gateway request ids, timestamps, причины и неизвестный результат, DLR capability |
| Пакеты SMS | POST `/message-batches/preview`, POST `/message-batches`; GET `/message-batches/{id}` | Точные получатели, выбор линии/SIM, части/лимиты, отдельный результат каждого сообщения |
| USSD | GET `/sims/{id}/ussd-options`; POST `/ussd-sessions`; GET `/ussd-sessions/{id}`; POST `/{id}/steps`, `/{id}/close` | Purpose/profile version, exclusive session, owner, step number, expiry, identity epoch |
| Операторы | GET `/sims/{id}/operator-resolution`, GET `/operator-profiles`; POST/PATCH профилей по admin scope | Кандидаты, источник, confidence, validity; ручное подтверждение не стирает наблюдение |
| Действия | POST `/devices/{id}/actions`, `/lines/{id}/actions` | Только allowlisted action enum с typed parameters, без произвольного shell/AT |
| Удалённый web | POST `/remote-sessions`; GET `/remote-sessions/{id}`; POST `/{id}/revoke` | Device scope, TTL, владелец; URL не содержит ключ устройства |
| Конфигурации | POST `/devices/{id}/config-backups`; GET `/config-backups/{id}`; POST `/config-plans`, `/config-plans/{id}/apply` | Secret policy, diff, expected device revision, read-back; raw backup через ограниченный download |
| Задания | GET `/jobs/{id}`, `/jobs/{id}/attempts`; POST `/jobs/{id}/cancel` | Запрошенное действие и результат отдельно; отмена не выдаётся за физический откат |
| События | GET `/events`; GET `/events/stream` | Replayable event log и необязательный SSE; polling обязателен как fallback |
| Подписки | GET/POST `/event-subscriptions`; PATCH `/{id}`; GET `/{id}/deliveries`; POST `/event-deliveries/{id}/replay` | Filters, body policy, signatures, attempts и ручной replay |
| Каналы | GET/POST `/integrations`, PATCH `/{id}`; POST `/{id}/test`; GET `/notification-rules`, `/notification-deliveries` | Секреты через references; test только на настроенный разрешённый destination |
| Эксплуатация | GET `/server/health`, `/server/services`, `/server/metrics`; POST `/server/services/{id}/actions` | Отдельный privileged scope; drain/restart конкретной службы; не shell endpoint |

Операции удаления и редактирования не должны уничтожать историю SIM, SMS, конфигураций или audit. Archive и retention — разные операции. Неизвестные внешние recipients не добавляются автоматически в доверенные destinations.

## 4. Типы данных и согласованность

API-D01. Internal IDs — непрозрачные строки, не индексы строк и не IMSI. `wire_id`, MCC/MNC, IMSI/ICCID и телефон — строки. Полный Cell Identity выдаётся decimal-string и hex-string с RAT; NCI не обрезается до 32 бит. UTC timestamp — RFC 3339 с timezone; пользовательская timezone влияет только на отображение/расписание.

API-D02. Observation содержит source, profile/version, SIM identity epoch, binding generation, received_at, observed_at при наличии. Неизвестное поле — null с reason/capability, а не 0. Поля claimed/reported/derived не смешиваются. Модель из NETWORK_OPERATOR_PORTAL_AUDIT_RU.md сохраняется.

API-D03. Для PATCH и опасного apply используется ETag/If-Match либо явно описанная expected_revision; отсутствующий обязательный precondition — 428, несовпадение If-Match — 412. Предметный конфликт, занятая линия/резерв — 409. Нельзя молча применить старую конфигурацию поверх новой.

API-D04. Схемы запросов закрыты для неизвестных action parameters; ошибки перечисляют field и code. Response допускает расширение документированными optional полями. Состояния передаются enum; clients должны сохранять неизвестное значение как unknown, не выдавать его за success.

API-D05. Для внешнего API — cursor pagination с устойчивой сортировкой по timestamp+ID, default 50/max 500. Фильтры включают group/device/line/SIM, direction, status, time range. Cursor связывается с фильтром и scope; отзыв доступа действует и при продолжении страницы. Live list и snapshot export объявляются разными режимами.

## 5. Создание SMS и control jobs

Пример ПРОЕКТНОГО запроса, не команда к существующему серверу:

```json
{
  "client_reference": "erp-order-1042",
  "recipient": "+12025550123",
  "text": "Test message",
  "selector": {"sim_id": "sim_lab_1", "expected_identity_epoch": "epoch_lab_3"},
  "valid_until": "2026-12-01T10:05:00Z"
}
```

Номер и IDs синтетические. Selector указывает конкретную SIM/линию либо разрешённый пул и routing policy. Если задана SIM, worker обязан проверить актуальную фактическую привязку; запрещено отправить с любой другой SIM при её отсутствии. Для pool routing в результате сохраняется фактически выбранный snapshot, а constraints определяют допустимый выбор до отправки. Подмена выбранного sender после неизвестного исхода не является безопасным retry.

Требования:

- API-J01. Idempotency-Key обязателен для создания изменяющего задания; область — integration principal + operation + key, плюс hash canonical payload. Тот же ключ/тело возвращает прежний результат, другое тело — 409. Два параллельных запроса защищаются уникальным ограничением БД. Проверка актуальных прав выполняется и перед возвратом старого результата.
- API-J02. Срок хранения idempotency record — не менее 7 суток и не меньше объявленного окна повторов. Удаление после срока документируется: повтор старого ключа не гарантирует прежний результат. Clients не должны использовать один ключ для разных действий.
- API-J03. Commit job + outbox выполняется одной транзакцией до 202. Dispatch выполняет worker после revalidation permissions/policy/epoch и срока задания; revoke до dispatch блокирует действие. Уже переданную устройству команду отзыв токена физически не отменяет.
- API-J04. У одного job несколько attempts с явными основаниями повторов. `unknown` после отправки не становится автоматически queued. Внешний API не обещает exactly-once выполнения на legacy устройстве.
- API-J05. SMS result различает принятие сервером, принятие шлюзом, отправку и delivery report. Отсутствие DLR — unknown/unsupported, не delivered. Доставка уведомления в Telegram/email не меняет статус исходной SMS.
- API-J06. Deadline не позволяет отправить просроченную команду после восстановления очереди. Отмена до dispatch допустима; поздняя отмена даёт точный невозможный/частичный результат. Массовые операции имеют parent job и пообъектные результаты.
- API-J07. Повторы USSD step содержат session_id, expected step/version и idempotency key; произвольное повторение шага после timeout запрещено. Bind/unbind содержит ожидаемое поколение.

## 6. События и webhooks

API-E01. Событие создаётся после durable изменения. Минимальный envelope: event_id, event_type, schema_version, occurred_at, recorded_at, resource_type/id, resource_version, correlation_id, causation_id, data. В data по умолчанию нет SMS/USSD body и secrets. Включение body требует отдельной подписки и соответствующей permission получателя.

Базовые event types: `device.transport.changed`, `line.registration.changed`, `line.cell.changed`, `line.telemetry.stale`, `sim.identity.changed`, `binding.desired.changed`, `binding.observed.changed`, `binding.failed`, `sms.received`, `sms.send_state.changed`, `sms.delivery_state.changed`, `ussd.session.updated`, `ussd.balance.updated`, `job.updated`, `config.backup.completed`, `remote.session.closed`, `service.health.changed`. Повторный keepalive без смены значимых полей не создаёт бесконечный поток state.changed.

API-E02. Webhooks доставляются минимум один раз; consumer подавляет повторы по event_id. delivery_id и attempt_no относятся к доставке конкретной подписке, не меняют исходный event_id. Глобальный порядок не гарантируется; per-resource version позволяет обнаружить пропуск/запоздание и прочитать ресурс через API.

API-E03. Подпись исходящего webhook — HMAC-SHA256 над байтами `v1\n<timestamp>\n<delivery_id>\n<raw_body>`; секрет уникален для подписки. Headers: `X-GoIP-Event-ID`, `X-GoIP-Delivery-ID`, `X-GoIP-Timestamp`, `X-GoIP-Key-ID`, `X-GoIP-Signature: v1=<lowercase hex>`. Timestamp — UTC Unix seconds. Ротация хранит key_id и ограниченное окно перекрытия. Текст JSON после проверки raw body не должен пересериализовываться для расчёта подписи. При каждой попытке подпись и timestamp формируются заново, event_id сохраняется; timestamp передаётся как ASCII десятичное число без знака. Consumer проверяет время и ведёт dedup; подпись не заменяет TLS. Это новый внешний контракт; к MD5/RC4 протоколов GoIP не относится.

API-E04. Таймаут исходящего запроса — 10 s, ответ 2xx означает подтверждение consumer; 3xx не обходится автоматически. Для transient failures — backoff с jitter, начально 1 s, максимум 1 h, общее окно 24 h. Учитывается Retry-After с настраиваемой верхней границей; исходный event не удаляется по исчерпанию попыток. Состояния: pending, retrying, acknowledged, failed_terminal, unknown, expired. 401/403 — suspend до проверки credentials, 410 — disabled, 429/5xx — retry; точная таблица фиксируется в контракте.

API-E05. Долговременные failures попадают в dead-letter; портал показывает причину, попытки и replay. Ручной replay создаёт новую delivery того же event, не повторяет физическую SMS/команду. Подписку можно поставить на паузу с явной retention policy; backlog имеет предел и видимый oldest age.

API-E06. URL подписки настраивает только privileged actor. Нужны destination policy, проверка схемы/адреса при разрешении DNS и connect, ограничения redirects, запрет metadata/link-local и доступа к чужим внутренним узлам. Для нужного внутреннего consumer — явно разрешённый destination/network. Endpoint не должен превращаться в произвольный HTTP proxy. Проверка доступности не отправляет реальные SMS body.

API-E07. `/events` даёт cursor replay с retention не менее 7 суток по умолчанию. Истёкший cursor — 410 с указанием необходимости resync. SSE при наличии поддерживает Last-Event-ID и те же object/body scopes; потеря stream не теряет durable события. История audit и event retention управляются раздельно.

## 7. Ошибки, лимиты и эксплуатация

Стандартный error object: `code`, безопасный `message`, `request_id`, `field_errors`, `retryable`, опционально `job_id`. Не возвращать stack trace, SQL, keys и адреса внутренней инфраструктуры. Для отсутствующего/недоступного объекта применяется единая политика 404 против enumeration; это не отменяет audit причины.

Коды: 400 malformed; 401 invalid credentials; 403 forbidden; 404 unavailable resource; 409 conflict/idempotency mismatch; 410 expired cursor/resource; 412 precondition mismatch; 413 size exceeded; 422 semantic validation; 428 precondition required; 429 rate limit с retry_after; 503 component unavailable. `waiting_adapter` — сохранённое невыполненное задание прототипа, не успешный hardware result.

API-Q01. Отдельные limits на read, SMS requests, число recipients, USSD, maintenance, concurrent remote sessions и outbound event queue. Лимиты задаются по principal/group/device; API возвращает действующие пределы и причину отказа. Предварительный batch preview не резервирует бесконечно ресурсы.

API-Q02. Начальные целевые пределы: JSON body 1 MiB, batch до 1000 recipients, page до 500; configurable в документированном диапазоне. Большие backups/imports используют отдельный ограниченный upload/download workflow. Нагрузка и очередь не должны блокировать SIM data plane.

API-Q03. Логи содержат request_id, method/route, principal, status и latency без bodies/credentials. Метрики — latency/error/rate, queue length/oldest age, adapter health, webhook attempts; IMSI/номер/текст не используются labels.

API-Q04. Contract tests покрывают scopes, redaction, idempotency races, pagination, ordering/replay, precondition failures, duplicate events, revoke before dispatch и unknown result. До release проверяются backup/restore, нагрузка, restart и schema migration. Версия OpenAPI генерируется и проверяется в CI; проектный API хранится отдельно от работающего контракта до реализации.

## 8. Условия приёмки

| ID | Сценарий | Ожидаемый результат |
|---|---|---|
| API-T01 | Повторить POST SMS дважды и параллельно с одним ключом | Один job; совпадающий результат; после смены body — 409 |
| API-T02 | Клиент группы A запрашивает SMS, jobs, stream, экспорт группы B | Никаких данных B, в том числе body, counts и события |
| API-T03 | Выдать messages.read без body scope | Metadata доступны, body отсутствует во всех путях |
| API-T04 | Crash после commit job до отправки 202 | Повтор возвращает существующий job, не создаёт второй |
| API-T05 | Шлюз мог выполнить SMS, ACK потерян | unknown; webhook/API не сообщают delivered и не отправляют дубль автоматически |
| API-T06 | Webhook timeout после получения consumer | Event повторяется с тем же event_id; consumer dedup; физическая SMS не повторяется |
| API-T07 | Изменить конфигурацию между plan и apply | Старый revision отвергнут, актуальная конфигурация сохранена |
| API-T08 | Отключить adapter и вызвать hardware action | Видимая очередь/ошибка зависимости; нет ложного success |

E1: OAuth security profile проверять по RFC 9700: https://www.rfc-editor.org/rfc/rfc9700.html . Выбранный IdP требует отдельной проверки discovery/token/revocation поведения. Все численные лимиты и webhook signing format выше — требования проекта, не утверждения из RFC.


---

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


## Дополнение исследования 0.7

Обязательные требования ATREF-001..009 и GS-001..002 находятся в GoIP_Control/docs/GS_AND_MODEM_AT_REFERENCE_RU.md. Они уточняют telemetry, AT command provenance, legacy GS и границы Remote SIM.


## Аудит совместимости 0.8

COMP-P0-01..08 из GoIP_Control/docs/COMPATIBILITY_AUDIT_RU.md обязательны для заявления полной поддержки фазы 1. Аппаратные профили пока не допущены.


## PC/SC sources — нормативное дополнение 0.9

Требуются источники SIM из стандартных контактных PC/SC-ридеров наряду с SIMbank, локально и через удалённый Windows/Linux agent. Полная спецификация PCSC-01..30 и PCSC-T01..12 находится в GoIP_Control/docs/PCSC_SIM_SOURCE_REQUIREMENTS_RU.md; связанные API, портал и модели обновлены. Agent, GoIPSimBridge и migrations пока не реализованы.


## SoftSIM — дополнение 0.10

Требуется software_sim backend и отдельный раздел портала с IMSI, Ki/K, OPc, card/auth profile и назначением совместимой gateway line. SSIM-01..24 и SSIM-T01..12 из GoIP_Control/docs/SOFTSIM_REQUIREMENTS_RU.md обязательны. Нужны virtual card/APDU engine, secret store, durable AKA state, GoIPSimBridge и hardware acceptance; форма ввода не является реализацией.


---

# Обязательный Summary dashboard — дополнение комплекта0.14

Канонический документ: GoIP_Control/docs/SUMMARY_DASHBOARD_REQUIREMENTS_RU.md. Полный текст приведён ниже. Для API также действует дополнение Dashboard aggregation API в GoIP_Control/docs/EXTERNAL_API_REQUIREMENTS_RU.md.

# Summary dashboard: технические требования

Редакция1.0,2026-11-11. Нормативное дополнение к REQUIREMENTS_RU.md для комплекта0.14. Статус: целевая функциональность; добавление документа не означает реализацию live dashboard. Стек остаётся Python/FastAPI/PostgreSQL и TypeScript/React. Собственная кодовая база, голос — фаза2.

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


## Dashboard aggregation API — дополнение0.14


Нормативны DASH-27..31 из SUMMARY_DASHBOARD_REQUIREMENTS_RU.md. Новые целевые endpoints под/api/v1, пока не реализованные:

| Метод / ресурс | Назначение | Ограничения |
|---|---|---|
| GET /dashboards/summary | KPI snapshot, applied filters, effective scope, snapshot_id и as_of | dashboard.read и разрешённые объекты; unknown/coverage сохраняются |
| GET /dashboards/metrics | Bounded time series и breakdowns по allowlisted metric IDs | from/to, bucket, dimensions и metric definition version; no arbitrary query text |
| GET /dashboards/topology | Grouped observed/desired relations | Scope и expansion limits, stale links маркируются |
| GET /dashboards/incidents | Incidents с фильтрами и pagination | Incident ACK/mutation выполняются через отдельный authorized service |
| GET/POST /dashboard-layouts | Список/create личных presets | dashboard.layout.write для create; видимость по ownership |
| GET/PATCH/DELETE /dashboard-layouts/{id} | Read/update/archive layout | ETag/If-Match, protected defaults, group ownership и audit |
| POST /dashboard-layouts/{id}/clone | Создать собственную копию | Не копирует лишние grants, переоценивает widgets/filters |

Preset sharing задаёт visibility/разрешённые группы и требует dashboard.share/manage; URL не содержит привилегированный bearer token. Events/SSE или WebSocket сообщают обновления; polling fallback, reconnect/resync и scope revocation обязательны. Экспорт повторно проверяет права; не переиспользует global cache чужой группы. Metric response и zero/gap semantics — DASH-29. Предварительные endpoints не добавлять в runtime docs/openapi.json до implementation, migrations при необходимости и contract tests.


---

# SIM Summary, балансы и периодическая активность — дополнение0.15

Этот раздел имеет приоритет над прежней общей оговоркой о переносе всего голоса в фазу2 только в части controlled scheduled activity calls. Полноценная voice/media платформа остаётся следующей фазой. Нормативный текст:

# Сводка SIM, баланс и периодическая активность

Редакция1.0,2026-11-11. Нормативное дополнение комплекта0.15 к SUMMARY_DASHBOARD_REQUIREMENTS_RU.md, REQUIREMENTS_RU.md, EXTERNAL_API_REQUIREMENTS_RU.md, PCSC_SIM_SOURCE_REQUIREMENTS_RU.md и SOFTSIM_REQUIREMENTS_RU.md. Это требования к собственной реализации; реальные SMS/звонки и опросы в ходе подготовки документа не выполняются.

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


## SIM balance/activity API — дополнение0.15


Нормативны BAL-01..08, ACT-01..22 из SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md. Проектные endpoints под/api/v1:

| Ресурс | Контракт |
|---|---|
| GET /sims/summary | Per-SIM provider/binding/registration, balance freshness, activity/due и effective scope; filters/cursor |
| GET /sims/{id}/balances | Wallet history/source/parser/as_of; raw body по отдельному scope |
| POST /sims/{id}/balance-queries | method/operator-profile revision; job reference, idempotency, нет fabricated amount |
| GET /sims/{id}/activity | Last qualifying outcomes, next due, effective policies и attempts |
| GET/POST /sim-activity-policies | List/create typed policies; SMS/call/USSD balance actions, scope/timezone/window/quotas |
| GET/PATCH/DELETE /sim-activity-policies/{id} | Ownership, ETag/If-Match, audit и archive/pause semantics |
| POST /sim-activity-policies/{id}/preview | Effective SIM set, missing config/capability, capacity и estimated workload без dispatch |
| POST /sim-activity-policies/{id}/enable или /pause | Однократная policy authorization; automatic future runs при действующих rights/revision |
| POST /sim-activity-policies/{id}/run | One controlled occurrence/job, idempotent; не direct device send |
| GET /sim-activity-runs и /{id} | Per-action attempts, correlation, leases, observed results и cleanup state |

Scopes sim.balance.read/query, sim.activity.read/manage/run и sim.activity.call.execute действуют вместе с object/group rights. Monetary fields decimal strings+currency; durations seconds; timestamps UTC, due вычислен с timezone policy. Responses раздельно отражают dispatched/submitted/delivered/ringing/answered/ended/unknown. Run uniqueness не зависит от смены physical slot/line; replacement identity не наследует старое поручение. Runtime OpenAPI и schema менять только с implementation/migrations/contract tests. UI/actions/messages используют общий services/jobs, не SQL/AT snippets из policy.


---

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
