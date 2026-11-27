# Разбор оригинальной PHP-панели и перенос функций

Проверены меню обеих панелей, обработчики операций и основные формы. Машинный инвентарь 60 PHP-файлов с action literals, меню и SHA-256: `php_inventory.json`. Это инвентаризация и предметный разбор функций, не заявление о ручном аудите каждой строки всех PHP-файлов.

## Карта переноса

| Оригинальные файлы | Функция | Новый модуль | Решение |
|---|---|---|---|
| SIM rm_device.php, goip.php, device_line.php | Устройства и линии | Inventory | Единая модель Gateway/Line с внутренним UUID и отдельным Wire ID |
| SIM sim_bank.php, all_sim.php, sim.php | Банки и слоты | Inventory + SIM | Разделить Slot и физическую карту, хранить историю замен |
| SIM api.php set=bind | Плановая привязка | Binding controller | Job + desired/observed + generation + reconcile |
| SIM sim_team.php, goip_team.php | Группы | Groups | Общий каталог с типами/ограничениями целевой версии |
| SIM scheduler.php, template.php, rule.php | Расписания | Scheduler | Предварительный просмотр, timezone, журнал запусков |
| SIM sim_period.php | Периодные лимиты | SIM policies | Отделить счётчики от правил; версии и источники |
| SIM all_device_line.php | Массовые действия над линиями | Bulk jobs | Один результат на объект, без общего ложного OK |
| SIM human.php | Моделирование действий для звонков | Голосовая фаза | Не требуется для текущей SIM/SMS/web фазы |
| IMEI базы обеих панелей | Хранение/назначение идентичностей | Inventory / будущие требования | В первой фазе чтение наблюдаемых идентификаторов; смена не нужна |
| SMS goip.php, goip_group.php, provider.php | Параметры линий/групп/операторов | Inventory + operator profiles | Не создавать вторую независимую базу шлюзов |
| SMS send.php, dosend.php | Отправка | SMS jobs | Idempotency, attempts, неизвестный результат |
| SMS sendinfo.php, sendinfo2.php, cron.php | Отправленные и планы | Messages + schedules | История попыток и отдельное delivery state |
| SMS receive.php, receive_read.htm | Inbox | Messages | Commit-before-ACK, dedup, фильтр по SIM snapshot |
| SMS ussd.php, ussd_ch.php, ussdinfo.php | USSD | USSD controller | Эксклюзивная сессия линии и многошаговый диалог |
| SMS recharge.php | Баланс и пополнение | Operator profiles | Чтение баланса в фазе 1; платные операции требуют отдельного сценария |
| SMS recharge_card.php | Карточки пополнения | Отдельное будущее требование | Не смешивать с общим каталогом SIM |
| SMS receiver.php, crowd.php, groups.php | Контакты и адресные группы | Contacts | Import preview, dedup, выбранные получатели |
| SMS filesms.php, xmlfile.php, upload.php | Импорт/пакетная отправка | Import jobs | Предварительная проверка, ограничения, результат по строке |
| SMS all_send.php, do_all_send.php | Массовая отправка | Bulk SMS | Явный набор получателей/линий, лимиты и отмена до отправки |
| SMS report.php, doauth, callbacks | Отчёты и интеграции | Outbox/webhooks | Очередь, подпись, повторы и replay |
| Обе user.php, login.php | Пользователи и вход | Identity | Общие роли и сессии, затем scopes/MFA |
| Обе sys.php | Системные параметры | Server settings | Типизированные настройки и версия конфигурации |
| SIM restart.php, run_scheduler | Рестарт служб | Service controller | Задание на конкретный компонент с drain/health |
| Обе databackup.php, datarestore.php | Backup/restore | Operations | Backup API БД/проверка целостности; restore как отдельный процесс |
| call_record.php, goip_record.php, CDR | Голосовая история | Фаза 2 | В фазе 1 допускаются call-state для занятости линии |
| Remote Control radmsrv | Удалённый web | Remote sessions | Доступ через авторизованный gateway и TTL |

## Что улучшено в работающем портале

- Одно приложение и единая навигация вместо отдельных frame-based панелей.
- Каталог устройства автоматически создаёт его физические линии/слоты; карта хранится отдельно.
- Работа с БД через параметризованные запросы.
- Состояния и причины ожидания показаны явно.
- Сессии, роли, CSRF token и проверка Origin для изменений.
- Пароль хранится как salted scrypt, не возвращается API.
- Idempotency-Key предотвращает повтор создания задания при повторе запроса.
- Конфликтующие привязки защищены ограничениями БД.
- Журнал append-only через API; не удаляется кнопкой «очистить всё».
- Массовый reboot создаёт отдельные jobs и показывает результат каждого запроса.

Эти изменения не равнозначны завершённому security audit или production certification. Это конкретные свойства текущего кода; исходная PHP-система целиком не тестировалась в runtime.

## Наблюдения, влияющие на разработку

В PHP встречается запись желаемой привязки в БД до получения подтверждения её выполнения. Поэтому новый API возвращает job, а не утверждает, что SIM уже назначена. В UI различаются desired_state и observed_state.

Меню содержит GET-ссылку restart.php с браузерным confirm, а запуск служб основан на shell-скриптах с killall. В целевой системе рестарт — отдельное авторизованное действие по компоненту, с сохранением результата и graceful drain.

В оригинале есть множество похожих китайских/английских страниц и SQL-состояний. В новой системе состояние формируется сервисами, UI получает один API; язык интерфейса не создаёт отдельную реализацию бизнес-логики.

Публичная страница производителя подтверждает отдельные пакеты SIM Server, SMS Server и Remote Control: https://en.dbltek.com/Software-Download.html . Поведение восстановлено по предоставленным сборкам; версия документа не заменяет проверку конкретного firmware.

## Повторная сверка 0.3

Подробности и уточнения: `NETWORK_OPERATOR_PORTAL_AUDIT_RU.md`. RADMIN — встроенная HTTP/HTML-панель ELF, не PHP. Найдены отдельные CELLINFO/CGATT/BCCH и расширенный keepalive; первоначальная карта не описывала их подробно. Автоматический USSD старого сервера использует назначенный prov и не равен автоопределению домашнего/посещённого оператора.
