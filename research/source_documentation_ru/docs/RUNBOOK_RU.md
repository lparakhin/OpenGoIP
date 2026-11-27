# Запуск, backup и эксплуатационный переход

## Локальный запуск

Требуется Python 3.11+; сторонних Python-пакетов нет. На Linux используется системная база часовых поясов IANA. В системе без неё потребуется установленная база tzdata, иначе проверка timezone не пройдёт.

Из корня проекта:

```bash
python3 server.py --init-admin admin
python3 server.py
```

Первая команда запрашивает новый пароль интерактивно; пароля по умолчанию нет. По умолчанию сервер доступен на http://127.0.0.1:8080 . SQLite создаётся в data/portal.db. В архив не входят тестовые базы и учётные записи QA.

Для другой БД/порта:

```bash
python3 server.py --db data/lab.db --init-admin admin
python3 server.py --db data/lab.db --port 8085
```

Не передавать сам пароль аргументом командной строки. Для автоматизированного стенда init-admin поддерживает --password-env NAME: это имя заранее установленной переменной, не её значение.

## Сценарий первого использования

1. Войти созданной учётной записью.
2. Создать группы при необходимости.
3. В «Шлюзы GoIP» добавить модель, firmware и количество каналов.
4. В «SIM Bank» добавить банк и количество слотов.
5. В «Линии GoIP» заменить временный Wire ID фактическим идентификатором из профиля/устройства.
6. Создать SIM и привязать запись к физическому слоту.
7. Создать desired binding и проверить статус unknown/waiting_adapter.
8. Создать SMS/USSD job; убедиться, что результат не показан как sent без адаптера.
9. Создать operator/viewer и проверить ограничения роли.
10. Экспортировать каталог и выполнить backup БД отдельно.

## Контейнерный стенд

Dockerfile и compose.yaml — примеры, не проверенные запуском в текущей среде.

```bash
docker compose build
docker compose run --rm portal python3 server.py --init-admin admin
docker compose up -d
```

Порт публикуется только на host loopback; данные находятся в именованном volume. Не использовать `down -v`, если требуется сохранить БД. Контейнер — вариант запуска того же сервера разработки, не отдельная production-сертификация.

## Backup

```bash
python3 tools/backup.py data/portal.db backups/portal-2026-11-08.db
```

Скрипт использует SQLite backup API, проверяет integrity_check и foreign keys, создаёт копию с правами 0600 и не перезаписывает существующий файл. Это полная копия текущей БД, включая пользователей и сессии. JSON export в портале содержит только каталог и не заменяет backup.

Restore: остановить процесс портала, сохранить текущую БД вместе с WAL/SHM, проверить backup, поместить копию в рабочий путь, удалить прежние WAL/SHM только после сохранения, отозвать сохранённые session rows на восстановленной БД и запустить сервер. Проверить вход, counts, FK и queued/unknown jobs. Автоматический restore endpoint пока не предоставляется.

## Сервис и TLS

`goip-portal.service` — шаблон для существующей системной учётной записи goip, каталога /opt/goip-platform и state directory /var/lib/goip-platform. `nginx.example.conf` — пример отдельного домена и уже полученного сертификата. Не меняет текущие BookStack/Traccar конфигурации.

За HTTPS front запускать portal с --secure-cookie; Host передаётся без изменения. Сам сервер разработки не является TLS-терминатором. Внешние raw UDP/TCP endpoints аппаратных адаптеров в этой версии отсутствуют и не открываются compose.

Справочная документация:

- https://nginx.org/en/docs/http/ngx_http_proxy_module.html
- https://www.freedesktop.org/software/systemd/man/latest/systemd.exec.html

## Перед эксплуатационным выпуском

- Перенести HTTP runtime на утверждённый эксплуатационный сервер/ASGI, сохранив API и бизнес-инварианты.
- Добавить migration runner и целевую схему jobs/attempts/outbox/scopes.
- Подключить и проверить SIM/SMS/RADMIN adapters.
- Добавить ограниченный secret storage и политику хранения содержимого сообщений.
- Проверить authenticated browser workflows, recovery и нагрузку.
- Проверить отдельные origins устройства и пользовательские web sessions.
- Проверить backup/restore на другом экземпляре.

Все операции реального dispatch остаются выключенными, пока соответствующий capability profile не прошёл аппаратный acceptance.
