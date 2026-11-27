# Безопасность собственной платформы и legacy GoIP 0.13

Дата проверки источников:2026-11-11. Цель: требования к нашему коду и границам доверия при совместимости с существующими устройствами. Испытания уязвимостей против устройств не выполнялись. Ни приведённые статьи, ни наличие похожих строк не устанавливают affected status всех наших firmware.

## 1. Что дала статья пользователя

Источник: Valtteri Lehtinen, Shuffling Bytes,2022-02-15:
https://shufflingbytes.com/posts/hacking-goip-gsm-gateway/

Исследован GoIP-1 GHSFVT-1.1-67-5 с M26FBR03A02 RSIM. Описаны утечки web/SMS, незащищённый debug TCP2096, LFI с доступом к конфигурации, XSS и DoS. Наличие временной копии конфигурации зависит от выполнения backup. Автор не подтвердил результаты на последней firmware. Наш baseline68-9 отличается. Статья даёт точную modem revision для поиска RSIM-документации, но не описание SIMDATA/ATR/PPS.

Связанное первичное исследование Neil Kettle, Trustwave/LevelBlue,2017-03-01:
https://www.levelblue.com/blogs/spiderlabs-blog/undocumented-backdoor-account-in-dbltek-goip

Описывает недокументированную Telnet-аутентификацию и login binary. Это отдельное исследование другой версии; механизм нельзя считать текущим контрактом управления. Обход аутентификации в новый продукт не включать.

## 2. Границы доверия нашей архитектуры

Это проектные решения собственной платформы, а не утверждения о механизмах исправления vendor firmware.

| ID | Требование | Проверяемый результат |
|---|---|---|
|SEC-01|Device networks, native listeners, portal и integration workers имеют раздельные network policies|Пользователь с доступом к portal не получает произвольный TCP proxy к device subnet |
|SEC-02|Не публиковать device web/Telnet/debug как обход авторизации portal|Прямые listeners закрыты от пользовательского сегмента; broker требует scope/session |
|SEC-03|Считать legacy SIM MD5 и RC4 средствами совместимости, а не современным authenticated transport|Современный защищённый канал/VPN между площадками при необходимости; native key не возвращается в API |
|SEC-04|Проверять identity/tenant/session отдельно от IP:port|Поддельный packet не перемещает endpoint и не создаёт binding |
|SEC-05|Сетевой parser отделён от privileged services|Malformed packet не получает файловый доступ, subprocess или произвольный URL fetch |
|SEC-06|Ограничить bytes, queue depth, outstanding operations и deadlines|Неполная registration или медленный peer не держит ресурсы бесконечно |

## 3. RADMIN: отдельный origin и ограниченный broker

R: legacy web считать недоверенным активным содержимым. Размещать его на отдельном origin от основного портала; доменные cookies портала не должны отправляться устройству. Не считать iframe или HTML rewrite достаточной изоляцией. Popup, redirects, WebSocket и downloads проходят session policy. Broker принимает только закреплённый gateway UUID/mode/service из inventory; browser не задаёт произвольный upstream IP/port. Проверка scope обязательна при выдаче session и новом stream/upgrade. TTL/revoke закрывает active streams и исключает reuse URL.

R: `Host`, `Location`, Cookie Domain/Path и Origin adaptation задаются per-device profile. Device Basic Authorization принадлежит upstream session и не отражается в browser URL, API response или access log. Нельзя принимать от device redirect на произвольный внешний ресурс и прикладывать к нему credentials. Ошибки backend не возвращают device config body пользователю без нужного права.

R: native RADMIN compatibility не требует поддерживать скрытую административную учётную запись, Telnet backdoor или password recovery protocol. Web и Telnet имеют разные capabilities. Полномочие remote_web не разрешает terminal. Никаких discovery probes по сторонним адресам или использования адресов из PoC.

## 4. SMS/USSD/telemetry и отображение в portal

R: все входящие SMS, USSD, operator strings, AT output и device config значения — plain data. UI использует text rendering; rich HTML включается только для собственных заранее определённых компонентов. Экспорт CSV защищает spreadsheet formula context; log viewer не интерпретирует escape sequences как команды. Database uses parameterized statements. Ни одно содержимое SMS не превращается автоматически в административную команду.

R: управляющие сообщения через Telegram/email/API вызывают общие authorized services/jobs с idempotency, scope и audit. Адрес отправителя email/Telegram display name не является достаточной аутентификацией. Входящий SMS sender ID не даёт права управлять сервером. Ответы с SMS body или identifiers выдаются только в пределах разрешённого tenant/device scope.

R: production logs скрывают key/password/Ki/OPc, Authorization/cookies и чувствительные SMS/USSD/AT values. Наше чтение bank cli_create показывает native debug формат с key: это нельзя воспроизводить как logging convention. Diagnostic mode должен иметь ограниченный TTL и явный доступ; default debug stream не заменяет поддерживаемый telemetry adapter.

## 5. Конфигурации, backup и файлы

R: config backup хранится вне web root как защищённый объект с ownership, encryption, checksum и retention. Нельзя создавать общедоступный временный config.dat ради download. Browser получает короткоживущий authorized download по opaque object ID. Отображение redacted; raw download — отдельное право. При restore сначала проверяются устройство, firmware/profile, schema и допустимые поля; затем preview/diff, apply и read-back. Ошибки не раскрывают полную конфигурацию.

R: параметры path/template/include/log name не превращаются в filesystem path из пользовательского ввода. Использовать allowlisted operation IDs и закреплённые catalog entries. Для любых диагностических файлов задать size/time limits; не читать special devices/FIFO как обычный файл. Недостоверный server-provided filename не задаёт путь сохранения на backend/agent.

## 6. Firmware и подтверждение исправлений

R: в inventory хранить gateway model/hardware revision, firmware hash/version, modem manufacturer/model/revision и источник значения. Статусы security finding: reported_for_other_version, static_candidate, confirmed_on_baseline, mitigated_by_network_policy, vendor_fix_verified. Более высокий номер firmware не является доказательством исправления. Отсутствие строки не является доказательством отсутствия кода. Network isolation не помечается как patched.

R: update job имеет проверку model/format/checksum, backup/rollback plan и read-back version. Наличие CRC/MD5 в legacy package не объявлять криптографической подписью. Требование подписанных обновлений нашего backend/agents отдельно от возможности проверить подпись vendor package. Не обещать, что новая платформа удаляет дефекты уже установленной firmware.

## 7. Проверки собственной реализации

Security contract tests должны проверять: cross-tenant gateway ID; чужой/expired remote session; forbidden upstream/redirect; credential redaction; SMS/USSD strings с HTML/quotes/semicolon; backup permissions и traversal rejection; incomplete/oversize registration; queue caps и slow peer; endpoint change без authentication; webhook/email retries без повторного native SMS. Это acceptance requirements; выполнение42 protocol unit tests не закрывает этот список.

Для сопоставления legacy web полезны offline templates и handlers. Воспроизведение DoS/LFI на рабочем шлюзе не требуется для написания этих правил. В статье нет оснований расширить наш протокол скрытыми командами или считать debug2096 надёжным источником полной SIM trace.
