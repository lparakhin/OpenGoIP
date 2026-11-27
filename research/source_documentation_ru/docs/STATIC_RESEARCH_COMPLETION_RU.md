# Исследование без оборудования: результаты и контракты 0.13

Дата: 2026-11-11. Основа: server Scheduler1.21/goipcron1.30.1 и прошивки GST1610-1.01-70-18, GHSFVT-1.1-68-9, GS-4.01-102, SMBT32-1.01-4-10. Документ закрывает уточнения пяти направлений: maintenance mapping; reset/ATR; firmware matrix; AT/SMS reliability; fixtures. S — статический факт, I — интерпретация, R — наше требование. Статическая матрица не является hardware admission.

## 1. Исправления прежних обобщений

1. GS handle_sim_data хранит в поле+0x8a4 **decoded byte[5]**, а не доказанный ISO P3 byte[4]. C local_613 и ARM ldrb[sp,#0x15] при decoded base[sp,#0x10] совпадают. Для5-byte команды byte[5] занят добавленным parser sentinel0. Поэтому прежняя формулировка «GS хранит P3» заменена точным описанием. Сам response checker действительно сравнивает размер с tracked_value+3. Это факт host-проверки, не универсальный ISO contract.
2. GS UART rewrite действует на **первый byte каждого вызова**, bank rewrite — на каждый извлечённый byte. Их нельзя описывать одной побайтовой заменой FF10 на всех направлениях.
3. SMS cmd46/отчёт75 передают лимит SIM и лимит активного schedule. Слово «monthly» в0.12 не было доказано и удалено. Schedule не обязан быть месячным.
4. AT output в GS имеет retry budget0: отправляется один раз, затем удаляется timer callback. Отдельный application ACK ему не требуется в рассмотренной ветви. Это best-effort telemetry, а не подтверждённая доставка.
5. В GHSFVT/GST есть локальный перехват некоторых SIM file commands. Фраза «gateway всегда прозрачно пересылает APDU к банку» неверна. Отсутствие найденного parser PLMN/LOCI этим не опровергнуто: речь о других конкретных FID.

## 2. Maintenance: поля cmd45/46 и обратные reports

Цепочка S: Scheduler _scheduler08052068/debug names → send_limit_time0805b67c → GS handle_net_msg0001306c → local NMLIMITT → ata set_module_limit2 00016464 → smb_exp_init0003ec9c и counters. Все8 body words cmd45 — signed LE32, offsets ниже normalized. Размер44 bytes. -1 сохранять как sentinel, не приводить к unsigned4294967295 в API.

| Offset | Scheduler name | ATA name | Назначение и единицы |
|---:|---|---|---|
|12|limit_t|limit_t|Оставшийся лимит длительности SIM, секунды; расходуется после разговора |
|16|unit|limit_u|Единица округления длительности, секунды; positive для включённого расчёта |
|20|sch_rm_time|sch_time|Оставшееся время активного schedule, секунды |
|24|sch_rm_count|sch_count|Оставшееся число разговоров schedule |
|28|no_ring_limit|noalt_limit|Порог consecutive no-ring, raw signed value |
|32|no_answer_limit|nocnt_limit|Порог consecutive no-answer, raw signed value |
|36|short_call_limit|scall_limit|Порог consecutive short-call counter |
|40|short_time|short_time|Порог длительности короткого разговора, секунды |

S: last4 values берутся из signed char client+0x88..0x8b и sign-extend в i32. Для совместимости с этим Scheduler значения вне[-128,127] не предлагать как сохранённые без отдельного profile. API может иметь более широкий domain type, но encoder должен отклонять непредставимое значение.

smb_exp_counting0003e95c имеет timer1000ms. stop_smb_exp_counting0003ea50 округляет elapsed вверх до кратного unit: ceil(elapsed/unit)*unit; уменьшает SIM time и schedule time; при ненулевой длительности уменьшает schedule count. unit=0 небезопасен для этой ветви деления: при включённом accounting наша валидация требует unit>0. При disabled profile не копировать нулевое поле в активную операцию. Особенности момента старта отсчёта и voice execution остаются фазой2.

Отчёт A70 длиной56 содержит6 i32@32: remaining_SIM_seconds, remaining_schedule_seconds, remaining_schedule_calls, counter@line+0x530, counter@line+0x52c, short_call_counter@line+0x540. Последний подтверждён сравнением с short_time. Первые два счётчика хранить с raw offset/name, пока их точные reset/increment conditions не сведены по call-state machine; не менять местами по сходству имён. Source Scheduler делит seconds на60 перед manager report, поэтому original portal minutes не равны wire seconds.

C46 длиной20: SIM_SMS_remaining@12, schedule_SMS_remaining@16. A75 длиной40: те же два значения@32/36. set_sms_limit00016580 сохраняет их в line+0x850/+0x854. Server handle_module_sms_limit0805a67f обновляет SIM+0x84 и active_schedule+0x28; при исчерпании может вызвать expiry пары. Вызов init с configured schedule limit не путать с оставшимся budget: paths schedule_update/keepalive используют разные исходные fields. Не вызывать reset budget повторно при обычном reconnect.

R: portal показывает scope SIM/schedule, configured/remaining, unit и timestamp. Сохранение формы, dispatch, observation и read-back — разные статусы. Voice thresholds описаны для сохранения совместимости settings, но звонки не включаются в фазу1.

## 3. Reset/ATR: точные host conditions

Имена полей ниже локальные для исследования; offsets не переносить в network packets. GS simReset00010d94 устанавливает+0x8b0=1 и отправляет signed reset50. При UDP также останавливает timer и очищает pending messages. Это локальное состояние, не новый wire nonce.

В direct injection path (+0x20=0) и при включённом условии global mode flag:

| Family / source | Входные условия | Изменение / результат |
|---|---|---|
|GS00012c4c|armed(+8b0)≠0, len1, first3B|armed=0, suppress_next(+8ac)=1; return без AT injection |
|GS00012c4c|armed≠0, len>1, first3B|armed=0, suppress_next=0; return |
|GS00012c4c|suppress_next=1|сбросить оба flags; подавить текущий chunk независимо от first byte |
|GS00012c4c|armed=0, suppress_next=0, chunk начинается3B|обычная hex injection; нет безусловного подавления3B |
|GHSFVT0000c548|len1, first3B|armed=0, suppress_next=1; return, без проверки armed |
|GHSFVT0000c548|len>1, first3B ИЛИ suppress_next=1|сбросить flags, return |
|GST0000a7ec|len1/len>1 first3B либо suppress_next=1|похожее подавление, без GS armed gate; отдельный cleanup direct path |
|Все три|mode flag=0|эти suppression branches пропущены; direct hex injection |
|Все три|local queue context(+20)≠0|отдельная queue branch; direct gate table не применяется автоматически |

S: конечный global mode flag ещё не доказан как конкретное значение UI SIMPIPE. Не объявлять всю таблицу точным Short=1/Long=2 mapping. UI mapping и runtime gate — две разные связи. В новых server/provider adapters эти host transformations не применять второй раз: существующая firmware уже выполняет их сама.

### 3.1. SIMbank reset timers восстановлены до callback

ELF PT_LOAD чтение literal words cli_create связывает timers с target functions. Для двух callbacks C export не был отдельной функцией, поэтому сохранён ARM disassembly:

| Timer field / period | Target | Действие |
|---|---|---|
|bank+0x478 /50ms|0000b1cc|stop timer, вызвать reset-line helper с1 |
|bank+0x47c /500ms|0000b26c|stop timer, bank+0x489=0 (unmute guard) |
|bank+0x480 /200ms|0000b1ec|power helper0, reset-line0, set flags, запустить50ms timer |
|bank+0x484 /4000ms|0000b9b0|уменьшить reset retry counter; повторить power/reset либо завершить |

handle_simrst0000b058: если guard+0x489=0, назначить retry5, sim_insert=0, power-off path, очистить очереди0000af88, guard=1, запустить200ms и4000ms; установить дополнительные reader flags.500ms unmute timer запускается также при повторном reset, попавшем под guard. Поэтому duplicate reset в этом окне не обязательно запускает новый power cycle, но может сдвинуть unmute.200+50ms образуют одну часть последовательности;500ms нельзя считать задержкой каждой APDU.

bank sim_detected0000ccf4 останавливает4000ms timer; при новом presence помечает sim_insert, retry=0 и инициирует keepalive. Reader0000e740 вызывает detected на chunk, начинающемся3B, и сбрасывает tracked CLA. Pin/key detection и disable flag — отдельные причины изменения питания. Не приравнивать presence report к успешной сети GSM.

Граница: восстановлена host table. Значение конкретного ATR для modem, полный PPS negotiation и все queue-mode transitions этим не доказаны. Полный reference ISO state machine здесь не заявляется.

## 4. Статическая матрица различий и локальные SIM-файлы

| Свойство | GST1610 | GHSFVT GoIP-1 | GS | SMBT32 |
|---|---|---|---|---|
|Внешний device header/role|общая family scheme|общая family scheme|конкретные builders разобраны|role1 concrete builders |
|Hex injection|0000a7ec|0000c548|00012c4c|физический UART, не modem AT |
|Gate first3B|без armed condition|без armed condition|с armed condition|reader detection, другая роль |
|Локальные SELECT/read ответы|есть в00009dd8|есть в00009d94|не найдены в process_ata_info0001019c|inventory чтение IMSI/ICCID |
|FF10 rewrite|не переносить GS function автоматически|не переносить GS function автоматически|первый byte UART write chunk|каждый byte queue writer |
|UI SIMPIPE|1 Short/2 Long|1 Short/2 Long|1 Short/2 Long|не UI шлюза |
|Modem-specific допуск|не выполнен|не выполнен|не выполнен|не выполнен |

В GHSFVT exact binary patterns восстановлены из literal targets, а не по поиску имён EF:

- `a0a40000026f3c` и `a0a40000026f3b` → локальный9F0F и flags выбранного файла.
- `00a40804047fff6f3c` и `00a40804047fff6f3b` → локальный611B и свои flags.
- Некоторые SELECT6F4D/6F49/6FB7/6F50 в A0 branch →9404; USIM-pattern variants из найденной таблицы →6A82. Точный список bytes приложен в g1_local_select_patterns.json; не достраивать отсутствующий USIM6FB7 по аналогии.
- При выбранном6F3C/6F3B последующие GET RESPONSE/READ RECORD/UPDATE RECORD могут получать локальные synthetic responses. В FCP-подобных literals явно присутствуют6F3C/6F3B; mapping к названиям стандартных файлов в card engine делать по применимому SIM/USIM standard, не только по FID.

Следствие для SoftSIM/PCSC: fixture должен учитывать, что часть modem commands вообще не появится на server trace. Сравнение только pcap недостаточно, чтобы получить полный modem card startup. Для PLMN/LOCI новое обнаружение ничего не доказывает: в этих конкретных перехватах они не установлены.

### 4.1. FF10: точная гранулярность вместо выдуманного PPS

bank0000a510 state0+FF→1;1+10→2;state2 заменяет следующий byte на11→3;state3 заменяет byte наFE→0. Writer вызывает функцию по bytes. GS00015194 имеет похожие states, но меняет first byte **каждого вызова**: state2→11, state3→EE. Остальные bytes chunk сохраняются. Слитый chunk и четыре одно-byte вызова дают разные результаты GS helper.

Арифметическая проверка: XOR(FF1011FE)=00; XOR(FF1011EE)=10. Это позволяет отвергнуть необоснованное утверждение «одинаковый корректный PPS»; не доказывает назначение последовательности вне контекста. Пока не применять universal PPS normalizer на central server.

## 5. SMS/AT: подтверждения и maintenance grammar

AT chain S: send_at_receive0003d340 → remote_sendto00043778 с budget0 → entry[3]=0 → immediate resend00043634. Callback проверяет **старое значение** counter<0, затем уменьшает его. При0 первая отправка выполняется; следующий timer callback при-1 удаляет entry. Literal DAT_00043880=5000ms. AT output не ждёт отдельного ACK. Статический вывод подтверждён C и ARM argument r3=0 (r5 после проверки enabled state=0).

REMAIN/USSN/DELIVER передают budget2: максимум3 отправки, если ACK не удалил entry раньше. RECEIVE new_recv использует отдельные config retry/interval fields: не применять5000ms как общий RECEIVE timer. Общий remove_recv ищет native seq; status OK не проверяется строго. Нельзя посылать отрицательный ACK, предполагая гарантированный повтор.

R: AT session count использовать для detection gaps; при потере вывода запрос помечать incomplete/unknown. Нельзя «восстановить» ответ повторным исполнением AT-команды с побочным эффектом. Read-only telemetry можно заново опросить отдельным новым job с provenance. AT enqueue OK не modem final OK.

### 5.1. Дополнительные GS команды

Notation: i=request id; k=key; t=token; n=integer. Значения без spaces. Prefix case и опечатки reply сохраняются в compatibility parser. Source: GS sms_udps_callback0004092c; limits width tokens32/64 установлены scanf format. Это wire grammar, не автоматическое разрешение всех операций.

| Request | Reply / отдельный эффект | Семантика job |
|---|---|---|
|GSM i k|GSM:i;get_gsm_num:…;get_exp_time:…;get_remain_time:…;get_gsm_state:…;imei:…;out_call_interval:…;module_down:…|snapshot, не чистый network registration |
|get_gsm_num i k|get_gsm_num i value|cached/configured number не доказательство MSISDN сети |
|set_gsm_num i t k|set_gsm_num i t ok|ACK может предшествовать setter |
|get_exp_time i k|get_exp_time i n|units сверять с setter/profile |
|get_remain_time i k|get_remain_time i n|не преобразовывать без units |
|set_exp_time i n k|set_exp_time i n ok|ACK перед setter |
|reset_remain_time i k|reset_remain_time i ok|mutation, без слепого retry |
|get_gsm_state i k|**get_remain_time i text** в найденном literal|legacy reply collision; request context обязателен |
|get_imei i k|get_imei i value|не использовать IMEI для определения modem revision |
|get_out_call_interval i k|get_out_call_interval i n|read cached setting |
|set_imei i t k|set_imei i value ok|token≤15; identity mutation, не telemetry |
|set_out_call_interval i n k|set_out_call_interval i n ok|voice settings, execution фаза2 |
|svr_drop_call i k|**scr_drop_call i ok**|voice фаза2 |
|svr_reboot_module i k|svr_reboot_module i ok|reply перед reboot; ждать reconnect/read-back |
|svr_reboot_dev i k|svr_reboot_dev i ok|reply перед reboot устройства |
|disable_sim i k|disable_sim i ok|может ACK до policy branch; проверить observed state |
|module_ctl_i i t k|module_ctl_i i ok|token≤32, single-line control |
|module_ctl i t k|module_ctl i ok|token≤32, последовательность line flags; capacity проверить отдельно |
|callout_ctl i t k|callout_ctl i ok|voice capability, ACK не доказывает изменение |
|set_base_cell i n k|set_base_cell i n ok|меняет cell policy; не считать telemetry poll |
|get_cells_list i k|get_cells_list i ok|возможны последующие events; side effects проверять отдельно |
|CURCELL i k|CURCELL i n|raw cell value, без доказанной RAT/LAC/PLMN недостаточен для CGI |
|set_num i t k|set_num i ok|local GSM_NUMBER setting, token truncation19 в найденном path |
|reset_num i k|reset_num i ok|clear local number |
|status_flag i n k|status_flag i ok|local flag; не live network state |

Форматы STATE/RECORD/EXPIRY/CELLS/CELLINFO/CGATT/BCCH/HANGUP нельзя получить из одного списка ACK keywords. Их full producer→consumer map ещё нужен по отдельным emitters; literal atlas сохранён. REMAIN body подтверждён: `REMAIN:seq;id:id;password:key;gsm_remain_time:value`. USSN/DELIVER и остальные базовые SMS форматы — в SMS_WIRE_PROTOCOL_SPEC_RU.md. Для новых producer decoder задача закрывается только при exact formatter + consumer + length/error fixture.

## 6. Fixtures и критерии полноты

protocol_fixture_catalog.json задаёт происхождение, source paths, вход, action/output/state и границу проверки. Собственные offline models выполняют восстановленные прямые branches: ATR gates, per-byte/per-call rewrites, retry budgets и rounding. Они не имитируют весь modem/baseband и не создают captured traces. Существующие42 transport tests сохранены; 18 новых tests идут отдельным файлом; один из них исполняет все11 golden fixtures из JSON.

Необходимые fixture groups: normal reset, duplicate reset под guard, ATR split/coalesced, stale generation, Short/Long на каждом modem revision, local EF interception, AT0-budget, DELIVER2-budget, wrong/missing ACK, changed endpoint, limit sentinel/rounding, maintenance ACK-before-effect, RADMIN first HTTP byte и active/idle replacement, invalid lengths и EOF. Для каждой строки должно быть указано synthetic/source-derived/captured. Нельзя переименовать synthetic в captured после успешного unit test.

## 7. Что осталось и как закрывать

| ID | Недостающее | Следующий источник / критерий |
|---|---|---|
|HOST-01|queue-mode ATR/stream branches и связь global gate с UI mode|все writers глобальной настройки и queue callbacks; per-profile transition table |
|HOST-02|два legacy call counters и все event emitters|свести reset/increment paths и formatter→parser; это ещё source work, не требование железа |
|HOST-03|plain TCP opaque framing|исследовать все sender boundaries/receiver parsing; если длины нет — описать ограничение legacy transport, не изобретать delimiter |
|MODEM-01|Short/Long и ATR/PPS каждого модема|RSIM application note либо host↔modem trace с точной model/revision |
|CARD-01|полная sequence и минимальный image SoftSIM|decoded card exchanges + стандартизованный template; локально подавленные commands учитывать отдельно |
|HW-01|совместимость устройств|воспроизводимый запуск каждого admitted profile и негативные recovery scenarios |

Для central relay физического банка CARD-01 не блокирует написание worker. Для PCSC/SoftSIM точная stream adaptation обязательна до допуска. Production workers и hardware acceptance — отдельные implementation/validation tasks; их отсутствие не является само по себе недостающей страницей wire specification.
