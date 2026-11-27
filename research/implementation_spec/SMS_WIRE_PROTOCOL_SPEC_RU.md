# SMS, USSD и AT: UDP wire specification 0.13

Дата: 2026-11-11. Основание: goipcron1.30.1 server и GS-4.01-102 ata, с совместимостью базовых GST/GHSFVT сообщений. Связанные материалы: original PHP portal comparison, PROTOCOL_EVIDENCE_RU.md, GS_AND_MODEM_AT_REFERENCE_RU.md и modem_reference. Никакой PHP или vendor daemon в runtime не нужен. S — подтверждено конкретным builder/parser; R — требование собственной реализации. Синтетические examples не являются hardware captures.

## 1. Транспорт и лексика

Это текстовые UDP datagrams. Один datagram — одно сообщение, не TCP line protocol. LF используется частью builders, но не универсальный delimiter: RECEIVE/msg и USSD/result могут содержать произвольный текст. Legacy сообщения передают password открыто; native RC4 SIM и RADMIN здесь не применяются. Порт SMS задаётся настройкой сервера/устройства; не брать номер SIM listener как SMS port.

В grammars ниже SP — byte20; LF — byte0A; id/seq/telid — десятичные числа; key/device-id/phone — tokens без whitespace/`;` согласно контексту. Keywords чувствительны к регистру. id в registration — строковая идентичность линии; req — registration counter; sendid — send session; telid — recipient within send; sms_no — modem message reference. Это разные пространства идентификаторов.

R: разбирать bytes с верхним size limit, проверять обязательные поля, длины, диапазоны и NUL. Не использовать split по всем whitespace для tail text, split по всем `;` для msg или HTTP URL decoding. Сначала отделить фиксированные поля, остаток после последнего обязательного marker считать text. Сохранять raw bounded payload отдельно от normalized value, с ограниченным доступом и retention. Key не писать в logs/audit. Encoding задаёт firmware profile; ASCII prefix и UTF-8 body в наших examples не доказывают UTF-8 для любой legacy firmware. GSM alphabet/UCS2/PDU и wire text — разные уровни.

## 2. Registration, heartbeat и endpoint

S, sms_cli_register00043c94:

`req:<req>;id:<device-id>;pass:<key>;num:<phone>;signal:<signal>;gsm_status:<text>;...`

Дополнительные GS fields: voip_status, voip_state, remain_time, imei, imsi, iccid, pro, idle, disable_status, SMS_LOGIN, SMB_LOGIN, CELLINFO, CGATT. Они добавляются условной цепочкой; нельзя требовать все поля от каждого datagram или GoIP-1. Различать missing, empty, zero и stale. Signal не приводить к dBm без profile.

S, keepalive_sendto08051645 reply:

`reg:<req>;status:<status>;v:<server-version>;`

Найдены status200,404 и304 в отдельных ветвях. Device parser ищет две `:` и принимает200; другой статус снимает login. Не трактовать304 как HTTP cache semantics. Новая реализация обязана отвечать200 только известному разрешённому ID с верным key; точные альтернативные статусы выбирать по проверенному compatibility profile. Отправлять reply на source endpoint принятого datagram, не на IP из пользовательского поля. Echo req обязателен на нашей стороне, даже если legacy parser проверяет его слабее.

R: authenticated registration обновляет last_seen и endpoint generation. Device logout_timeout00043aa4 может создать новый UDP socket/source port: endpoint не идентичность линии. Pending send attempt привязан к device identity, credential version и session generation; его endpoint transfer разрешается после проверенной registration и reconciliation, а не по любому входящему packet. Не путать SMS_LOGIN, SMB_LOGIN и cellular registration.

## 3. Отправка SMS: полный диалог

S, server send_sms_do_last_send08058237 и send_sms_recv080586ee:

| Состояние server | Выход server→device | Принимаемый device→server | Следующий шаг |
|---|---|---|---|
| announce | `MSG <sendid> <text-length> <text> LF` | `PASSWORD <sendid>` либо `SEND <sendid>` | authenticate либо ready |
| authenticate | `PASSWORD <sendid> <key> LF` | `SEND <sendid>` | ready |
| ready / submit | `SEND <sendid> <telid> <phone> LF` | `WAIT <sendid> <telid>`, `OK ...`, `ERROR ...` | waiting, submitted либо failed/unknown |
| waiting | тот же native attempt по разрешённому retry rule | `OK <sendid> <telid> [sms_no]`, `ERROR ...` | record result; следующий recipient либо finish |
| finish | `DONE <sendid> LF` | `DONE <sendid> LF` | free native session |

`text-length` оригинальный server берёт из stored text length. GS MSG branch находит payload после трёх пробелов и удаляет terminal LF; это C-string handling, не полноценный binary length framing. Наш encoder считает длину encoded text bytes без добавленного LF, запрещает embedded NUL и использует проверенный profile encoding. Произвольную PDU или binary body этим MSG contract не отправлять.

GS принимает FMSG в той же ветви MSG parser; функциональное отличие не объявлять без проверки send_init. Дополнительный direct format GS: `SMS <sendid> <telid> <key> <phone> <text>`; decoder имеет ограничение tail3500 chars в этой сборке. Это parser bound, не обещание отправить SMS такой длины одним segment. Основной совместимый путь — MSG/PASSWORD/SEND/DONE.

S: duplicate MSG с существующим sendid возвращает состояние существующего context, а не всегда создаёт новую отправку. Device do_send_finish0003ff80 после modem result выдаёт `OK <sendid> <telid> <sms_no> LF` либо `ERROR <sendid> <telid> errorstatus:<code> LF`. Device может вернуть `WAIT`, `ERROR ... SENDID`, `ERROR <sendid> PASSWORD` или `ERROR <sendid> too_many_sends_in_server`. Сохранять original keyword и error detail. Error без recipient ID нельзя подставлять в telid integer parser.

R: результат OK означает native sending result, не доставку получателю. DELIVER приходит отдельно. Multipart имеет свои segment references; logical SMS sent только после нужного набора результатов. Нельзя трактовать single sms_no как глобально уникальный delivery ID. Корреляция включает device/line, attempt, destination, time window и segment ref.

R: sendid/telid allocation и native session durable. API idempotency key не передаётся устройству как sendid напрямую. Не переиспользовать активный sendid; после restart восстановить ledger до dispatch. После отправленного SEND и потери OK исход может быть unknown. Новый sendid может создать вторую SMS. Automatic retry нового send attempt требует отдельной политики или подтверждённого definitive failure. DONE освобождает protocol context, не отменяет уже переданное модему SMS.

## 4. Входящее SMS и отчёт доставки

S, server do_recv0804fc42 принимает базовый и расширенный вид:

`RECEIVE:<seq>;id:<id>;password:<key>;srcnum:<sender>;[smscnum:<smsc>;][senttime:<time>;]msg:<text>`

Квадратные скобки здесь обозначают optional fields, не wire bytes. msg — остаток datagram; `;`, `:`, LF внутри msg не являются новой metadata. senttime — сообщённое устройством значение; хранить original timezone/unknown отдельно от server_received_at. Legacy original parser использует positional fields и optional smsc/senttime; новый parser может быть устойчивее, но обязан принимать подтверждённые варианты без выдуманных mandatory fields.

Ответ: `RECEIVE <seq> OK` либо `RECEIVE <seq> ERROR <detail>`. S: GS ACK branch разбирает keyword,seq,status и удаляет pending item по seq; найденная ветвь не требует строго OK. Поэтому R: не посылать ERROR в надежде, что устройство обязательно повторит event. Если сохранять событие временно нельзя — не давать успешное подтверждение; при permanent rejection учитывать вероятность удаления на device.

S, report_sms_deliver00044288:

`DELIVER:<seq>;id:<id>;password:<key>;sms_no:<ref>;state:<state>;num:<phone>`

Ответ `DELIVER <seq> OK`. state хранить raw integer и декодировать по доказанному modem/status-report profile. Не приравнивать любое ненулевое state к delivered или вводить собственную таблицу вместо modem specification. Delivery request support/configuration проверяется отдельно; отсутствие DELIVER не превращать в failed.

R: до ACK транзакционно сохранить event + observation + outbox. Dedup key включает authenticated line, session/boot context, event kind, native seq и payload hash. Одинаковые bytes при retry → повтор ACK без второго webhook. Тот же seq с другим payload → collision observation, не молчаливое удаление. Legacy seq могут убывать и сбрасываться; не требовать monotonic positive integers. Delivery и incoming SMS — разные event kinds.

## 5. USSD и уведомления USSN

| Направление | Grammar | Значение |
|---|---|---|
| server→device | `USSD <request-id> <key> <command-tail>` | Запуск запроса; tail parser GS до1000 chars |
| server→device | `USSDEXIT <request-id> <key>` | Отмена/закрытие modem USSD |
| device→server | `USSD <request-id> <result-tail>` | Ответ на конкретный запрос |
| device→server | `USSDERROR <request-id> <detail>` | PasswordError / другая native ошибка |
| device→server | `USSDEXIT <request-id>` | Подтверждение exit |
| device→server | `USSN:<seq>;id:<id>;password:<key>;msg:<tail>` | Unsolicited notification; server do_ussn080507ba |
| server→device | `USSN <seq> OK` | Event ACK, отдельный от ответа USSD |

S: report_ussd00038894 разбирает +CUSD и DCS; DCS0x11/0x48 конвертируются UCS2→UTF-8 в найденной ветви; result buffer ограничен0x8c chars/bytes в локальной обработке. UDP reply `USSD id text` не сохраняет все исходные +CUSD metadata. Нельзя восстановить отсутствующие DCS/more/session fields догадкой. Для полного session trace нужен AT capture с rights и profile parser. Ответ USSD от этого пути не имеет password: сопоставлять с outstanding request и разрешённым endpoint, а не принимать от любого адреса.

R: одна активная USSD session на line; GSM call/AT/SMS access координируется modem arbiter. Timeout → unknown/expired, а не proof of no charge. Не повторять финансовые USSD по умолчанию. Каталог операторов определяет command template/response parser по home PLMN, serving PLMN, MVNO evidence и версии; команда не определяется достоверно одним IMSI prefix. Хранить provenance и confidence, разрешать override. Автопоиск баланса использует read-only допущенные команды, не перебор USSD. Эта policy не добавляет новые native wire messages.

## 6. AT bridge: запрос, lease, асинхронный вывод

Критически важен порядок аргументов GS ATCMD: **command token перед key**.

| server→device | Немедленный reply | Примечание |
|---|---|---|
| `ATSTART <session-id> <key>` | `ATSTART <id> OK` | Начало output session |
| `ATCMD <request-id> <AT-token> <key>` | `ATCMD <id> OK` | gsm_push_command; ACK постановки в очередь |
| `ATALIVE <id> <key>` | `ATALIVE <id> OK` либо `ATALIVE <id> Not_Start` | Продление output session |
| `ATSTOP <id> <key>` | **`STOP <id> OK`** | Legacy reply keyword не ATSTOP |

S: ATCMD parser `%*s %d %64s %64s`; whitespace в command не поддерживается этой ветвью. Не передавать многословные строки без отдельного доказанного encoding. Wrong password может вернуть `ERROR <id> PasswordError`. Оригинальная prefix password comparison небезопасна; наш auth проверяет весь key, но wire format сохраняется.

Асинхронный вывод send_at_receive0003d340:

`AT:<session-id>;count:<count>;id:<device-id>;password:<key>;receive:<tail>`

Сразу после queue device может прислать `receive:GETCMD:<command>`; это echo enqueue, не modem final OK. count растёт в пределах session. Stream lines могут приходить несколькими datagrams; AT response assembler обязан различать command echo, intermediate lines, URC и final OK/ERROR/+CME ERROR/+CMS ERROR по modem profile. В0.13 прослежена вся цепочка: send_at_receive передаёт remote_sendto budget0; immediate callback отправляет datagram один раз, следующий callback удаляет entry. Для GS это best-effort output без application ACK. Сохранить count/id/raw; gaps помечать incomplete, не повторять автоматически AT execution. Timer remote_sendto5000ms не является общим RECEIVE interval. Подробности и ARM evidence — STATIC_RESEARCH_COMPLETION_RU.md.

R: AT lease имеет TTL, owner, allowlisted operations и exclusive arbitration для опасных AT. Portal/backend показывают queued/output_received/completed/failed/unknown раздельно. READ AT для telemetry не должен вызывать modem reset, network lock или SIM mutation. SMS delivery нельзя блокировать бесконечной interactive session.

## 7. Прочие maintenance и telemetry messages

GS общий ACK branch перечисляет RECEIVE, REMAIN, STATE, RECORD, EXPIRY, CELLS, CELLINFO, CGATT, BCCH, HANGUP, USSN, DELIVER. Это доказывает ACK recognition, но не существование одинакового body для всех событий. Не путать `CELLINFO` event с `CELLINFO` registration field или `CELLS`. BCCH/CUR_BST не универсальный Cell ID. Network data model должен содержать raw source, modem revision, timestamp, RAT, serving/home PLMN, LAC/TAC, CID/ECI/NCI width, RSSI/RSRP/RSRQ/SINR при наличии. Missing поля остаются unknown.

Все literals и parser formats GS dispatcher сохранены в evidence/gs_sms_dispatcher_literals.json с адресом и строкой, а полный dispatcher — в C extract. Это источник для maintenance variants: reboot/module control, disable_sim, set/reset_num, status_flag и прочих. Операции, меняющие modem/SIM identity, настройки или вызывающие звонок, не включать автоматически только по наличию keyword. Для каждого допуска нужны exact arguments, read-back и capability profile. Общая ACK grammar не заменяет body specification.

## 8. Повторы, backpressure и восстановление

Server check_send_timeout080584bf проверяет elapsed>4s; это факт ветви, не универсальное обещание всех таймеров. Декомпилированные field aliases не дают оснований назвать все SMS retries ровно5s/3 attempts. Device remote_sendto00043778 сохраняет готовый datagram и счётчик; resend00043634 уменьшается до завершения и удаляет pending. RECEIVE new_recv задаёт отдельный timer из config. Budgets хранить в device profile, не переносить SIM20ms в SMS.

R: bounded per-line queue; persistent native attempts; save-before-ACK events; backoff для transport retry только в пределах того же native context; deadline и cancellation; не replay non-idempotent operations после crash. Recovery cases: registration со сменой source port, повтор event после server restart, lost ACK, lost SEND result, wrong telid, late result после credential rotation, same seq/different body, delivery после expiration логической job. Для webhook/email/Telegram outbox имеет собственные retries, они никогда не отправляют повторное SMS устройству.

## 9. Приёмка

Offline tests проверяют точные byte builders, MSG length при Unicode, ERROR variants, terminal msg с `;`/LF, negative seq и отделение enqueue ACK от result. Они не измеряют modem sending/DLR. Стенд должен проверить baseline каждого из четырёх firmware: registration/auth/port change; inbound basic/extended; outbound/password/no-password/wait/error; multipart/Unicode; lost ACK и native duplicate; DLR correlation; USSD/exit/unsolicited; ATSTART/GETCMD/final/STOP; network metadata с подтверждённым modem manual. Отсутствующий captured trace отмечать как pending evidence, а не как неполноту уже восстановленной literal grammar.
