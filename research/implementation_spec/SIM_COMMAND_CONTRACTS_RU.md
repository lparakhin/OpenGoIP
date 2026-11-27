# Remote SIM: контракты сообщений и контроллер 0.13

Дата: 2026-11-11. Дополнение к NATIVE_SIM_PROTOCOL_SPEC_RU.md. Основной профиль: Scheduler 1.21, GS-4.01-102 smb_module и SMBT32 smb_sim. GST/GHSFVT используют общую схему Remote SIM, но профиль модема выбирается отдельно. Ни один адрес функции ниже не является сетевым адресом. S означает статический факт указанной сборки; R — правило нашей реализации; U — недоказанная семантика. Функции приложены с SHA-256 в evidence/function_manifest.json.

## 1. Выбор формата до чтения полей

Нормализованный пакет имеет magic LE32=0x43215678. Для encrypted TCP перед ID вставлен LE32 total_length, включающий эти четыре байта; после расшифровки его удалить. Для UDP длина равна длине datagram. RC4 создаётся заново на каждый SIM-пакет; это отличается от RADMIN.

| Формат | Поля после magic | Начало body | Выбор |
|---|---|---:|---|
| A, signed | ID:u32@4, command:u16@8, source_role:u16@10, sequence:i32@12, digest:bytes16@16 | 32 | Device-origin registration/data/reports/reset |
| C, control | recipient_ID:u32@4, command:u16@8, aux:u16@10 | 12 | Server-origin control builders |
| M, manager | magic0x56781234, operation:u32@4, command-specific body | отдельно | Management socket, не device socket |

Критическое уточнение: aux в C не source_role. У cmd91/92 это флаг; у cmd131 это параметр DIAL. Нельзя принять control за A и проверить несуществующий MD5. Нельзя определить формат только по общей длине: выбирать по роли соединения, направлению и command profile. Неизвестную команду сохранять как raw observation, не исполнять.

A.digest=MD5(key_bytes || decimal_ascii(sequence:i32) || lowercase_hex_ascii(source_ID:u32)). Payload не защищён этим digest. При server relay ID меняется на recipient_ID; остальные поля, включая source_role, sequence и digest, сохраняются. Получатель не должен пересчитывать digest с собственным ID. Пересылать только от проверенной source session по разрешённой binding generation.

## 2. Контракты A и server dispatch

| command decimal | Источник → получатель | Body / обработка | Подтверждение и повтор |
|---:|---|---|---|
| 0 | module↔server↔SIM endpoint | Непрозрачный card stream, N bytes с offset32; N не равно размеру APDU | В GS duplicate sequence подавляется в окне 2000ms; card response не generic ACK. Не повторять исполнение APDU по собственной инициативе |
| 1 | endpoint→server | Keepalive, GS builder ровно32 bytes, sequence=ID | Server keepalive handler возвращает пакет; module принимает1 как login |
| 3 | endpoint→server | Startup; GS startUp использует signed header | Server обрабатывает registration; может дополнительно выдать настройки, binding state и limits. Это не доказательство card ready |
| 101 | module→server / server→module | GS keepAlive выбирает101 при специальном состоянии | Module принимает1/101 как login; server имеет отдельный handle_no_binding path |
| 10/11, role1 | bank→server→module | SIM state; server handle_sim_state проверяет source digest и пересылает signed packet, меняя ID | Не объявлять echo-ACK: в рассмотренном handler идёт forward. Module при10/11 меняет локальное SIM state и сообщает module state |
| 20/21, role2 | module→server | Call-state branches; голос фаза2 | Не включать call execution в фазе1 |
| 30/31, role2 | module→server | Network/module-state branches | Наблюдение; не означают сами по себе доступность всех services |
| 50 | module→server→bank | Reset, signed header, sequence=ID в найденном builder | Факт получения ATR/следующих bytes — отдельный результат; manager50 имеет другую структуру |
| 70/75/80, role2 | module→server | Call limit / SMS limit / limits query dispatch | Оригинальный handler-specific обмен; не вводить общего ACK для всех |
| 71/72/73/74, role2 | module→server | Log / IMEI / SMSID / IMSI reports | Body разбирать только соответствующим report parser, не общей binary struct |
| 76/77, role1 | bank→server | IMSI / ICCID inventory reports | Оба wrapper реально вызывают общий report builder;77 не stub |
| 93 | device→server | Enable-related handler | Не считать командой управления C без matching builder |
| 100 | device→server | Network-check response path | Сопоставлять с probe, не с SIM APDU |
| 202 | device→server | Single-port handler | Отдельная device mode capability |

Эта таблица фиксирует диспетчеризацию, а не приписывает неизвестным report bodies выдуманную схему. Для opaque legacy reports сохранить raw bytes и источник; exact semantic decoding разрешён только при подтверждённом builder. Для каждого нового report decoder добавить отдельный schema и source fixture. Наличие ветви generic relay не даёт права посылать неизвестные maintenance commands.

## 3. Контракты C: server-control без MD5

S: send_ctl_msg0805b3b6 строит12+N bytes; send_limit_time0805b67c —44 bytes; send_limit_sms0805b98f —20 bytes. В encrypted TCP итог соответственно16+N,48,24. Размеры ниже — normalized packet. Многобайтные числа LE; в local command formatting GS слова читаются как signed int32.

| command | Длина | aux@10 / body@12 | GS/bank effect |
|---:|---:|---|---|
| 10 | 12 | aux0, body пуст | GS SIM change path, keepalive и module-state report |
| 11 | 12 | aux0 | GS SIMPWROFF, keepalive, report30 |
| 40 | 12 | aux0 | GS MSRB, local type/restart tracking |
| 41 | 12 | aux0 | MEXPIRY |
| 42 | 12 | aux0 | MIMEIRS; запрещено выдавать за универсальную безопасную telemetry |
| 43 | 27 | 15 bytes IMEI | MRSIMEI + эти15 bytes; собственный encoder принимает только15 ASCII digits |
| 44 | 20 | два i32 | MLIMITT%d,%d |
| 45 | 44 | восемь i32 words[0..7] | NMLIMITT; сохранять порядок; не называть все слова секундами без соответствующего scheduler callsite |
| 46 | 20 | два i32 | SMSLM%d,%d; server callsite передаёт SIM SMS remaining / active schedule SMS remaining |
| 60 | 12 | aux0 | MACHINERB; перезапуск устройства |
| 61 | 12 | aux0 | MHRB, keepalive |
| 90 | 12 | aux0 | MNOBND; send_binding_state080583d6 |
| 91 | 12 | aux=binding_state flag | send_binding_state2; это параметр, не role1/2 |
| 92 | 12 | aux=disable flag | send_dev_disable2; bank меняет power/keepalive policy |
| 102 | 12+N | text bytes | BAL%s; внутренний USSD/balance путь, не равен SMS UDP USSD grammar |
| 104 | 12+N | text bytes | SIMNUM%s |
| 105 | 12+N | text bytes | RSMS%s |
| 130 | 12+N | text bytes | SMS%s; отдельный local command path |
| 131 | 12+N | aux=u16 DIAL parameter, text | DIAL%s,%d; голос фаза2 |
| 201 | 12 | aux0 | GS handle_cli_type, не универсальный ACK |

У text commands наблюдается C-string consumption: собственный encoder обязан исключать embedded NUL и передавать terminal NUL в profile, который использует `%s`. Raw text длина не выводится из строки snprintf. send_ctl_msg имеет локальный буфер128; наш reference ограничивает body116 bytes для этого server builder. Это безопасный предел данного reference, не maximum capability устройства. Длинные payload не разбивать произвольно на несколько controls.

Команда100 — отдельное исключение: server network_checking0805f40d строит **A100,40 bytes**, role2, sequence=probe counter; body@32 два LE32 timestamp words (tv_sec,tv_usec из32-bit server). GS network_checking00012d94 получает pointer на offset12 и копирует из него+0x14 ровно8 bytes — то есть normalized offsets32..39 — в signed A100 response с тем же sequence. Server handle_network_checking_ack проверяет digest и вычисляет RTT. Не отправлять пустой C100 и не называть этот probe регистрацией в GSM. Runtime не должен преобразовывать эти32-bit поля в64-bit host timeval layout.

### 3.1. Точные layouts дополнительных reports

| A command / role | Normalized length | Body@32 | Sequence / source |
|---|---:|---|---|
| 20/21/30/31, role2 |32 | пуст; state задан самим opcode | ID; report_module_state0001189c |
| 10/11, role1 |32 | пуст | ID; bank sim_state_report0000a058 |
| 70, role2 |56 | шесть LE i32; исходная local строка `%d,%d,%d,%d,%d,%d` | ID; report_module_call_limit00011b54 |
| 75, role2 |40 | два LE i32; исходная local строка `%d,%d` | ID; report_module_sms_limit00011f14 |
| 71/72/73/74, role2 |32+strlen(text) | текст без terminal NUL в transmitted length | инкрементируемый module sequence; report wrappers000124f8..00012510 |
| 76/77, role1 |32+strlen(text) | IMSI/ICCID text без terminal NUL в transmitted length | инкрементируемый bank sequence; wrappers0000a508/0000a500 |
| 100, role2 |40 | два timestamp words | probe counter; builder и reply выше |

Имена8 control45 words восстановлены в0.13 по Scheduler/ATA debug names и consumer; см. STATIC_RESEARCH_COMPLETION_RU.md. Wire schema уже позволяет без потерь принять значения и сопоставить с local command/source field; mapping business counters дополняется по scheduler callsites. Число32+N не даёт права вызывать strlen вне packet bounds: наш parser добавляет локальный sentinel при необходимости и декодирует ровноN bytes. Пакет71 не является JSON и не обрабатывается как executable diagnostic script.


## 4. ACK и burst retransmission

В Scheduler rsmsg_create08057536 сохраняет копию готовых bytes, socket/address и retry count. Создаёт20ms timer. resend_msg080573c8 отправляет эту копию, уменьшает счётчик, уничтожает объект при нуле. В этом объекте не найдено поле matching ACK/list linkage. Следовательно, этот механизм следует описывать как ограниченную повторную рассылку, а не как доказанный stop-on-ACK reliability protocol. Повторно encrypt уже готовый ciphertext нельзя.

send_binding_state90 в рассмотренном server builder отправляется напрямую. Для control40..46 device handler выполняет локальное действие; blanket echo отсутствует. Поэтому job status после send — dispatched; окончание определяется нужным report/read-back/reconnect. TCP send success не является remote execution ACK. Для restart результат после потери связи может быть unknown.

GS device rsmsg_create — другая реализация с другими параметрами, её нельзя подменить server struct. Повторы startup/keepalive/data различаются по callsite. Сохранённые extracts нужны для проверки budget;20ms не является APDU timeout. В SMS UDP свои интервалы, в RADMIN — непрерывный TCP stream.

## 5. Reset, stream и provider contract

R: контроллер хранит session_epoch и binding_generation локально; этих полей нет в legacy wire packet. Любой asynchronous callback содержит обе версии. При reset создать новый card_epoch, отменить незавершённый exchange, очистить volatile stream/parser; сохранить durable EF и AKA state. Если один и тот же native reset повторён внутри распознанного retry window, не создавать несколько физических reset без profile rule. После expiry/rebind старые callbacks отклонять. Один reset не означает successful GSM registration.

| Состояние | Вход | Действие / выход |
|---|---|---|
| detached | binding подтверждена, обе sessions live | reserve provider, waiting_reset |
| waiting_reset/ready/exchanging | native reset | invalidate exchange; reset_pending; provider.reset(epoch) |
| reset_pending | provider ATR с текущим epoch | gateway-profile ATR conversion; ready |
| reset_pending | reset от новой generation / disconnect | invalidate старое ожидание; reset_pending либо detached |
| ready | modem bytes | profile stream adapter; exchanging |
| exchanging | card bytes | adapter выдаёт procedure/data/status; ready только после доказанной границы |
| любой active | deadline/unknown provider outcome | fault/unknown; никакого автоматического replay UPDATE/AUTH |

Reference controller в tools не является полным ISO card parser. Он проверяет fencing/reset/recovery invariants. ATR forwarding condition остаётся в gateway-specific adapter, а не в универсальном controller.

S: modem +SIMRESET → module cmd50 → server source validation/relay → bank hardware reset callbacks → UART/card bytes → cmd0 → hex AT+SIMDATA. Для GS read cases B0/C0/B2/F2/12 проверяется first byte INS и length=tracked_value+3. Уточнение0.13: tracked_value в исследованном GS leaf берётся из decoded byte[5], а не доказанного P3 byte[4]. Bank умеет ждать5-byte command header, убирать начальные60, выпускать pending data по INS procedure byte. Это не универсальный APDU-over-TCP contract.

R: PCSC provider возвращает APDU response, а GoIP bridge должен сформировать ожидаемый T=0 stream, включая procedure byte; не добавлять произвольный трёхбайтный vendor prefix. SoftSIM реализует card filesystem/authentication, а не только вычисление SRES/RES. Long/Short выбирает stream adapter, не тип источника SIM. Изменения EF_LOCI/EF_FPLMN проходят как card writes и должны сохраняться; host relay не принимает решения PLMN selection за модем.

## 6. Recovery и допуск транспорта

S: server UDP expiry61000ms, TCP35000ms; sending_fail2000ms. GS incoming seq dedup2000ms. R: использовать monotonic clock, configurable profile timers, bounded queues. Проверенный новый UDP endpoint создаёт session transition; IP/port без authentication не меняет route. При TCP EOF очистить frame buffer и crypto state. После reconnect сначала registration, затем reconcile desired binding, затем новый reset/card session. Не продолжать старый partial APDU.

Encrypted TCP можно корректно фреймировать на нашей стороне по prefix даже при split/concat. Нельзя этим исправить legacy peer, который неправильно использует recv boundaries. Plain TCP не имеет доказанного универсального framing для opaque cmd0: его parser нельзя строить сканированием magic внутри card bytes. До восстановления конкретной grammar использовать UDP или encrypted TCP у поддерживающего устройства. Это ограничение способа подключения, а не исключение устройства из целевого парка.

## 7. Проверяемый результат и точная граница

Закрыты дополнительные server-control schemas, разделение aux/role, burst retry semantics и controller invariants. Уточнения host gates, callbacks, fields и fixtures0.13 — в STATIC_RESEARCH_COMPLETION_RU.md. Не закрыты одним host reverse: полный baseband-generated EF sequence, все ATR suppression/PPS и Short/Long modem revisions, T=1/~INS/extended cases. В исследованных host ELF нет полного baseband implementation. Для этих вариантов нужны baseband binary/документация или traces; нельзя заменить их вымышленными ответами. Приоритет дальнейшего исследования: найти конкретный modem/firmware revision и сопоставить его поведение, не повторять уже закрытый разбор общих headers.
