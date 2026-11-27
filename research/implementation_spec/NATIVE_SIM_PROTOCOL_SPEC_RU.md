# Native Remote SIM — спецификация реализации 0.13

Дата: 2026-11-11. Область: собственный central SIM server, DBL SIMbank, шлюзы GST/GHSFVT/GS, PC/SC и SoftSIM providers. Голос не входит. Источник: сохранённая декомпиляция сервера Scheduler/xchanged и прошивок, а не исходники производителя. Декомпилированные C-типы и размеры локальных массивов не являются нормативными C-структурами; wire fields кодировать явно.

## 1. Статус и приоритет источников

В документе используются уровни: **S** — подтверждено кодом конкретной сборки; **D** — руководство/стандарт; **I** — инженерная интерпретация; **R** — требование нашей реализации; **U** — ещё не закрытый вариант. S не означает аппаратное испытание. Наша реализация не должна автоматически выполнять неизвестную операцию только потому, что оригинал направляет её в общий relay.

Это уточнение к PROTOCOL_EVIDENCE_RU, FIRMWARE_FINDINGS_RU, GOIP1_COMPARISON_RU и GS_AND_MODEM_AT_REFERENCE_RU. В частности, здесь закрыта разработка алгоритма разбиения encrypted TCP при произвольных recv boundaries и восстановлена таблица собственного чтения файлов SIMbank. Нативный plaintext TCP остаётся неоднозначным без command/payload grammar. Код прототипа не объявляется готовым live server.

Исследованные firmware baselines: GST1610-1.01-70-18, GHSFVT-1.1-68-9, GS-4.01-102 и SMBT32-1.01-4-10. SHA-256 и адреса — в исходных firmware manifests и evidence/. Основной server baseline: smb_scheduler_install-v1.21/smb_scheduler/inc/smb_scheduler; близкие копии и embedded ARM Scheduler не объявлять побайтно идентичными.

## 2. Роли и интерфейсы

```mermaid
flowchart TD
    G["GoIP modem / smb_module"] <--> C["Central SIM controller и relay"]
    C <--> B["smb_sim / физическая SIM"]
    C <--> P["PC/SC provider"]
    C <--> V["SoftSIM card engine"]
```

| Интерфейс | Magic / framing | Смысл |
|---|---|---|
| PHP → xchanged и manager ↔ Scheduler | 0x56781234, отдельные manager opcodes | Конфигурация/расписания/desired binding и reports |
| Gateway/bank ↔ Scheduler | 0x43215678 | Registration, control, SIM data и reports |
| ata ↔ smb_module | Local IPC / serial pathways | +SIMDATA/+SIMRESET и передача к модему |
| Modem ↔ SIM | Card transport | Reset/ATR/PPS, T=0/другие допущенные profiles |

S: server defaults UDP 56011/TCP 56012; при encryption также UDP 56211/TCP 56212. Manager: xchanged получает PHP на 56130, manager reports на 56030; Scheduler local manager port 56020. Это конфигурируемые legacy defaults, не требование открывать все порты в новом продукте. Собственному серверу не нужны PHP/xchanged как runtime.

R: различать физическую линию, logical source endpoint, SIM identity, native Wire ID, peer session и binding generation. Source role=1 — SIM endpoint, role=2 — modem/module. Один wire ID без роли и session недостаточен для lookup. Не строить route по одному IP/port: UDP клиент способен сменить исходный порт.

## 3. Нормализованные device packets

### 3.1. Полный проверяемый заголовок

Все числовые поля ниже little-endian для исследованного wire profile.

| Offset | Bytes | Поле | Правило |
|---:|---:|---|---|
| 0 | 4 | magic | 0x43215678; bytes 78 56 21 43 |
| 4 | 4 | wire_id | На входе ID отправителя; при relay заменяется ID адресата |
| 8 | 1 | command | Server dispatcher читает младший байт |
| 9 | 1 | additional/reserved | В показанных builders 0; сохранять, не выдумывать назначение |
| 10 | 1 | role | 1 SIM / 2 module, прежде всего source role |
| 11 | 1 | additional/reserved | В показанных builders 0; для других control contexts читать отдельно |
| 12 | 4 | sequence/material | Интерпретируется signed int32 при MD5; не всегда счётчик |
| 16 | 16 | digest | Сырые MD5 bytes для соответствующих типов |
| 32 | N | payload | SIM bytes либо command-specific body |

S: есть также короткие server control frames с 12-byte header. Нельзя требовать 32 bytes/MD5 от любого пакета с magic. Команда, направление и source role выбирают точный parser. R: таблица всех разрешённых short/body variants должна находиться в profile, а не в global fallback.

### 3.2. MD5 material

S, server md5cmp 0805f714 и device builders:

`digest = MD5(key_bytes || decimal_ascii(int32(sequence)) || lowercase_hex_ascii(uint32(wire_id)))`

Нет разделителей, нет `0x`, нет hex-строки digest на проводе. Это не HMAC и не проверка целостности payload. В C используется snprintf(64); reference codec отклоняет NUL/длинный material вместо копирования опасных пограничных случаев. Кодировку key фиксировать по устройству; hex-looking key не декодировать самовольно в bytes.

S: GS keepAlive/startUp/simReset записывают в sequence **собственный wire_id**, а не следующий data sequence. SIMbank keepAlive делает то же. Data send_uart_msg использует отдельный инкрементируемый seq, инициализируемый у GS через random(). Нельзя проверять все команды одним правилом monotonic sequence.

### 3.3. Relay меняет ID, но не пересчитывает digest

S: server handle_msg 0805af3e ищет отправителя, проверяет входной MD5 его ключом, находит bound peer, заменяет ID по +4 и отправляет пакет peer, при необходимости меняя transport/encryption. В рассмотренной функции **digest по +16 и role не переписываются**.

Следствия для собственной реализации:

1. Проверять source digest до изменения ID.
2. Сохранять source role при прозрачном relay; role не равен обязательному recipient type каждого forwarded packet.
3. Нельзя требовать от forwarded packet успешного MD5 с ключом и ID адресата: оригинальный relay нарушает такую формулу намеренно.
4. Отдельные factory для source-built, server-control и forwarded packets. Не добавлять «исправленный» digest ко всем исходящим кадрам.
5. Для software/PCSC endpoint определить внутренний origin и serializer допустимого peer-facing profile; native bank registration на внутреннем интерфейсе не обязателен.

## 4. Transport и RC4

| Transport | Наблюдаемая обработка |
|---|---|
| Plain UDP | Один datagram = один normalized packet |
| RC4 UDP | Зашифрован весь datagram; RC4 state заново для каждого datagram |
| Plain TCP | Нет общего поля длины; legacy receiver ищет следующую magic и разрешённый opcode |
| RC4 TCP | В plaintext вставлено length по +4, сдвинуты поля начиная с ID; весь frame зашифрован свежим RC4 |

S: encrypted TCP plaintext `magic:u32, total_frame_length:u32, wire_id:u32, command/reserved/role/reserved:4, seq:i32, digest:16, payload`. Полная registration/reset frame =36 bytes вместо 32; short control12 превращается в 16. Length включает magic, само поле length и весь frame. При нормализации удалить bytes4..7, сохранив остальное. Не путать это с RADMIN: у него RC4 state принадлежит соединению.

### 4.1. Рабочее разбиение encrypted TCP без зависимости от recv

R/I, выведено из builders и KSA/PRGA, проверено offline reference:

1. Сохранять ciphertext buffer между recv.
2. Когда есть 8 bytes, создать временный свежий RC4(key), расшифровать только первые 8 bytes.
3. Проверить magic и допустимую length; если полного ciphertext frame нет — ждать.
4. Когда frame накоплен, **снова создать свежий RC4(key)** и расшифровать ровно length bytes от его начала.
5. Нормализовать, dispatch, удалить из buffer ровно этот frame и повторить для следующего.
6. Неверный заголовок/длина → завершить session с диагностикой; не сканировать ciphertext на plaintext magic. EOF с хвостом → truncated frame.

Это решает split/coalesced ciphertext алгоритмически. Не переносить свежий state на каждый recv и не делать один stream state для всего SIM TCP. tools/sim_wire_reference.py и 14 offline tests проверяют все split positions, one-byte feed, concatenation, short frames и errors. Они не заменяют испытание peer и не доказывают max payload конкретного firmware.

Важная граница: наш исправленный receiver не исправляет legacy callback самого шлюза/банка. В рассмотренных callbacks неполный encrypted frame может быть отвергнут без сохранения хвоста. Один send полного кадра со стороны сервера не гарантирует один recv на устройстве. Если конкретный peer не выдерживает TCP fragmentation, исправление только сервера не даёт строгой гарантии: выбирать допущенный UDP mode либо отдельное исправление device firmware. Такую особенность фиксировать в transport profile, не скрывать как обычный server retry.

### 4.2. Plain TCP

S: native code сканирует magic начиная после minimum header и фильтрует opcode. В payload может теоретически встретиться такая же последовательность. R: сохранять partial data; использовать command-specific exact lengths и SIM exchange grammar. Искать magic без проверки состояния/длины недостаточно. U: универсальная однозначность произвольного opaque payload в plain TCP из имеющегося framing не следует. Для первого полного собственного profile приоритет — UDP либо length-bearing encrypted TCP; plain TCP заявлять только с перечисленными grammar/ограничениями и fixtures.

Receive buffers ряда рассмотренных callbacks =1024 bytes; SIM UART batching у банка ограничивается 120 bytes за итерацию. Это разные ограничения. Нельзя использовать универсальный «4096 bytes поддерживается устройством» по default нашего reference parser. Negotiated limits и reject behavior задаёт peer profile.

## 5. Команды и направления

Коды ниже относятся к device protocol, не manager. `→C` — от device к central server; `→G/B` — к gateway/bank. Одно число может иметь разные тела и смысл по направлению.

| Code | Direction / role | Восстановленный смысл | Body/ACK |
|---:|---|---|---|
| 0 | G/B→C→peer | SIM stream/data | Signed header32 + variable bytes; dedup по session/seq |
| 1 | G/B→C; ответ C→source | Keepalive/login | Builders32; server handle_keep_alive возвращает полученный packet после transport encode |
| 3 | G→C | Startup module | GS builder32, seq=id; server обрабатывает через keepalive path |
| 101 | G↔C | No-binding/специальный login mode | Отдельный server handle_keep_alive_no_binding; не трактовать как успешный bind |
| 10/11 | B→C, role1 | SIM present/change / power-off state | Builder32; конкретная ветвь отличается от manager10/11 |
| 10/11 | →G | SIM change / power off | GS unix messages/recovery; network registration отдельно |
| 20/21 | G→C, role2 | Call state | Voice execution вне фазы 1; state при scheduling учитывать |
| 30/31 | G→C, role2 | Network logout/login | Отдельно от SIM/binding readiness |
| 40 | →G | Module reboot branch GS | Local MSRB, отличать от hardware reboot61 |
| 41 | →G | Expiry | Local MEXPIRY |
| 42/43 | →G | IMEI-related control | Обнаружено; не включать автоматически в публичное управление |
| 44/45/46 | →G | Лимиты | Тела по send_limit_* и firmware profile; не generic APDU |
| 50 | G→C→B | SIM reset request | GS simReset32, seq=id; bank reset path |
| 60/61 | →device | Machine / module hardware reboot | Различать recipient role |
| 70..75 | G→C | Limit/log/IMEI/SMSID/IMSI/SMS limit reports | Command-specific parser |
| 76/77 | B→C | IMSI/ICCID reports | Команды76/77 через общий report_sim_message builder; короткие entry wrappers не являются заглушками |
| 90 | C→G | Binding state | В server send_binding_state есть short12 variant |
| 92 | →B | Enable/power control | Subtype в соседних header bytes; bank callback |
| 93 | B→C | Dev enable report | Отличать от управляемой операции |
| 100 | bidirectional | Network check/challenge | Ack с digest и дополнительными данными |
| 102/104/105 | →G | Balance/control branches | GS dispatcher; точные body semantics по branch, не global aliases |
| 130 | →G | SMS via SIM management path | Local SMS string; отдельный transport от native SMS UDP |
| 131 | →G | DIAL branch | Обнаружено, голосовая операция следующей фазы |
| 200/201 | bidirectional | Client type negotiation paths | Согласование типа, не card file access |
| 202 | →C | Single port check | Отдельный server handler |

U: не все command bodies из этой карты сведены в окончательные typed schemas. До dispatch требуется source-linked serializer конкретной функции. Полный raw C каждой указанной ветви сохранён в research; код неизвестного типа не объявлять поддержанным по одной таблице. Типы 10/11/50 не являются file IDs/INS.

## 6. Manager binding и собственный controller

S: manager magic0x56781234, aligned DEV_BINDING packet16: magic+0, op50 u32+4, sim_id u32+8, line_id u32+12. line_id=0 снимает план. PHP имеет также packed13 variant; исследованный server читает aligned fields. Manager op50 не отправлять как native bank reset50.

Original workflow: PHP проверяет пары → xchanged → Scheduler fixed_binding → scheduler_* → native device control → manager binding report op10 с SIM/line IDs. Echo исходного manager packet подтверждает приём команды, не успешную физическую SIM session. Новый сервер может выполнить эту логику напрямую своим application service, без эмуляции PHP/xchanged.

R: атомарно reserve SIM endpoint+line; сохранить desired pair и generation; job controller проверяет обе native sessions; создать route; согласовать reset/card startup; observed binding, card ready и cellular registration хранить отдельно. Перепривязка никогда не переносит запоздалые data предыдущей пары. Для bank external mode должен быть один authoritative controller; embedded/direct modes — отдельные профили.

## 7. Путь AT+SIMDATA и гранулярность

S, GS concrete chain:

1. ata parse_tty_info получает `+SIMDATA` и `+SIMRESET`, направляет local module callback; echo AT+SIMDATA обрабатывается отдельно.
2. smb_module process_ata_info 0001019c извлекает quoted hex, декодирует пары в bytes. Для CLA A0 запоминает INS(byte1) и tracked length из decoded byte[5] в исследованном GS leaf (проверено ARM); это не доказанный P3(byte4). Parser EFPLMN/LOCI в этом пути не найден.
3. send_uart_msg 00011030 формирует cmd0/role2/seq/digest и пересылает bytes серверу.
4. Scheduler handle_msg проверяет источник и маршрутизирует bound bank.
5. smb_sim handle_net_msg 0000ac74 передаёт cmd0 body с +32 в UART queue.
6. Bank UART writer 0000e2e4 и reader 0000e740 выполняют protocol-aware обработку: header5, P3/INS, procedure-byte handling и batching.
7. Bank send_uart_msg 00009e00 формирует cmd0/role1; relay направляет ответ gateway.
8. GS network handler 00012c4c кодирует bytes как lowercase hex в `AT+SIMDATA="..."`; ata отправляет модему, при необходимости через queue.

GHSFVT serial forwarding 0000c548 и GST 0000a7ec подтверждают ту же общую hex injection схему. Это transport к модемному SIM engine, а не AT-команда «зарегистрируй IMSI/Ki/OPc». SoftSIM должна заменить bank/card endpoint, а не послать ключи в AT+SIMDATA.

### 7.1. Нельзя считать каждый packet одной APDU

S: GS sim_data_check 00012b74 проверяет для B0/C0/B2/F2/12 ответ с первым byte=INS и размером tracked_value+3. Другие INS проверяются иначе. Bank 0000a570 сравнивает len-3 с ожидаемой длиной. Reader удаляет начальные 0x60 и по procedure-byte INS выпускает отложенный command body. I: это свидетельство T=0 TPDU/procedure exchange; для T=0 read response форма `INS | data | SW1 | SW2` согласуется с length check, но размер данных нельзя отождествлять с ISO P3 по одному GS tracked field; см. erratum0.13. Раннее описание «дополнительный трёхбайтный префикс» не следует считать универсальным custom header.

Должны существовать как минимум состояния ожидания command header, command data, card procedure/status, response data и reset. Network fragment, UART chunk и APDU boundary — три разных понятия. Long path может агрегировать данные, Short path — разделять; точный trace contract каждой ветви фиксировать отдельно.

### 7.2. Short/Long и дополнительные преобразования

S: preference.html у GHS/GS/GST связывает Long Command с `SIMPIPE=2`, Short Command с `SIMPIPE=1`. В ata найдены `AT+GTSET="SIMPIPE",0/1/2`; у других modem branches `QCFG="SIM/Type"`. Эти настройки не взаимозаменяемы по одному номеру.

S: GS принимает/подавляет одиночный 0x3B и последующий chunk по reset-related state. 0x3B также допустим как ATR TS; не считать каждый встреченный byte3B командой reset вне контекста. UART writers имеют последовательностные rewrites после `FF 10`: bank 0000a510 принудительно записывает следующие bytes11/FE, GS send_net_msg 00015194 — 11/EE. Это наблюдаемое различие, не разрешение объявить обе последовательности стандартным PPS: нужен отдельный state/profile и проверка checksum/реальной роли.

Bank writer также имеет специальную обработку CLA80/GET RESPONSE; reader при tracked INS88/окончании 9F0C способен оставить только последние status bytes. Копировать эти quirks как универсальные ISO rules нельзя. Их нужно воспроизвести только для нужного native peer либо устранить, если корректный software provider напрямую выдаёт ожидаемый gateway stream. Extended APDU, ~INS transfer variants и T=1 не объявлять закрытыми только по найденной T=0 ветви.

## 8. Reset → ATR → данные

| Стадия | S: код | R: собственная реализация |
|---|---|---|
| Модем просит reset | +SIMRESET → GS simReset00010d94 | Invalidate outstanding exchanges в текущей card session |
| Network reset | cmd50, signed32, seq=id; relay к bank | Сохранять source/reset context, не применять manager schema |
| Bank hardware reset | 0000b058 | Power/reset state machine, прекращение старого I/O |
| Повторы/ожидание | 0000b9b0, до 5 попыток; timers у cli_create | Не трактовать любой timeout как отсутствие SIM навсегда |
| ATR/первые card bytes | UART reader reset branches,0x3B | Собрать/передать ATR по выбранному native mode, затем parser reset |
| Собственное чтение банка | sim_reader0000d2e8/0000d75c | Не вмешивать inventory SELECT в активную modem session |
| Gateway получает ответ | cmd0 → hex AT+SIMDATA | Не терять procedure/status bytes; соблюдать peer expectation |
| Нормальная работа | command stream/registration reports | Ready и network registered — разные события |

S: bank timers в cli_create: simrst_high50ms, unmute_simrst500ms, sim_power_on200ms, no_sim_detected4000ms; net_write110ms. Это интервалы объектов native реализации, не универсальные нормативы ISO и не инструкция ждать 110ms на каждую APDU собственного engine. Точный порядок callback/state брать из кода. Физический cold/warm reset и software reset должны быть явно различены в backend contract.

Для SoftSIM reset создаёт новый volatile card context и выдаёт согласованный virtual ATR. Durable EF/auth state сохраняется. Для PCSC reset маппится на реально поддерживаемое reader действие. U: целиком готовая матрица ATR delivery/suppression по всем modem revisions пока не доказана. Спецификация фиксирует S-механику и требует fixtures этого последнего перехода, а не выдумывает универсальную magic ATR.

## 9. ACK, повтор и recovery

S: keepalive server path возвращает incoming packet после нужной transport encode. GS принимает cmd1/101 как login, обновляет SMB_LOGIN. State reports и native commands имеют свои ACK paths. GS msg_create/push_msg подавляет одинаковый incoming seq в окне 2000ms. rsmsg_create использует timer20ms и переданный retry count; не все вызовы создают одинаковый retry budget. Bank/gateway data и state sends различаются.

R: native seq dedup дополняется локальными session epochs/role/route generation; старый seq после reboot не глобально уникален. После передачи authentication/UPDATE и потери результата не выполнять бесконтрольный новый exchange. Сохранять result cache только в допустимом сеансе; неизвестный результат после crash требует согласованного recovery/reset. Повтор wire packet и повтор APDU execution — разные решения.

S: server client expiry UDP61000ms/TCP35000ms, sending_fail2000ms; manager keepalive60000ms. xchanged bottom timeout125000ms, resend3000ms, init recheck60000ms. Эти периоды не являются пределом card response time.

TCP disconnect: удалить route текущей session, закрыть crypto/parser buffers, переустановить peer session и заново reconcile binding. UDP change source port разрешается после проверки подлинного device message по profile; не перемещать маршрут по неподтверждённому datagram. Reconnect не восстанавливает прежний SoftSIM/PCSC handle автоматически.

## 10. Уточнения 0.12 и действующая граница

Подробные новые layouts, directions, ACK/retry semantics и reset/recovery policy — в SIM_COMMAND_CONTRACTS_RU.md. Его per-command таблицы имеют приоритет над прежним общим обзором:

- Control C12 без MD5: aux@10 не role. Описаны20 разрешённых control schemas и отдельный signed A100 probe/reply с timestamp.
- Reports: пустые state frames32; six-word call-limit56; two-word SMS-limit40; raw text71..77 без terminal NUL. IMSI/ICCID bank reports имеют инкрементируемый sequence, не ID.
- Server rsmsg — bounded20ms burst: stop-on-ACK в этом объекте не найден. Generic ACK для всех controls отсутствует.
- RADMIN использует непрерывные RC4 states двух направлений, SIM — fresh-per-frame; протоколы разделены в отдельных спецификациях.

60 offline reference tests проверяют transport/codecs, SMS fields, RADMIN streams и собственный fencing controller. Они не исполняют полную card transport grammar и не являются captures. Реализация controller policy не доказывает полное воспроизведение vendor ATR/Short/Long automata.

Остались недоказанными: plaintext TCP opaque cmd0 boundaries; точные ATR/PPS/Short/Long transitions каждого baseband revision; полный T=1/~INS/extended contract и минимальная EF sequence каждого модема. В исследованных host executables нет полного baseband SIM engine. Имена8 control45 fields восстановлены; остаются условия отдельных call counters. GS AT event0-budget path разобран как one-shot без application ACK. Эти пункты точно перечислены в FIVE_ITEM_COMPLETION_AUDIT_RU.md; они не заменяются общим утверждением «протокол полностью понятен».

Исправление 0.11.1 сохранено: ICCID report0000a500 не stub; он выбирает77 и вызывает общий report builder. Соседний IMSI wrapper выбирает76.
