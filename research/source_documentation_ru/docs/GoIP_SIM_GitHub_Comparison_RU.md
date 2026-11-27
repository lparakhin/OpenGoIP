# Сверка Remote SIM: firmware/Scheduler и GitHub

Дата:2026-11-11. Сопоставлено с нашей спецификацией0.13. Результат: базовые bytes/auth совпадают; GitHub-эмулятор не подтверждает полноту native session/card transport и не закрывает modem-specific варианты.

## 1. Какие проекты проверены

| Репозиторий | Зафиксированный commit | Предмет |
|---|---|---|
|[yuksbg/goip-sms-server](https://github.com/yuksbg/goip-sms-server)|0b2fd7e8287efc0b4f629bb3a40f587daf9bc148|Текстовый SMS UDP |
|[styryl/goip](https://github.com/styryl/goip)|4ae36c4ef7d7a5ddbb2a16509a933b2202738be7|SMS HTTP/UDP client/server |
|[xormal/GoIP-simbank-emulator](https://github.com/xormal/GoIP-simbank-emulator)|96609c6fd8d438d97195371cd0ca1844b5e28d64, branch test|Remote SIM TCP + PC/SC |

Первоначально указанные два SMS-проекта не реализуют исследуемый native binary SIM relay. При повторном поиске найден непосредственно подходящий xormal; его и следует сравнивать с SIM. Проверены два server modules и protocol notes, а не только README. Сторонний код не включён в нашу платформу. Сетевые серверы, PC/SC и Telnet helper не запускались.

Основные проверенные файлы:

- [Protocol notes](https://github.com/xormal/GoIP-simbank-emulator/blob/96609c6fd8d438d97195371cd0ca1844b5e28d64/docs/protocol.en.md).
- [Full server](https://github.com/xormal/GoIP-simbank-emulator/blob/96609c6fd8d438d97195371cd0ca1844b5e28d64/src/goip_simbank/goip_sim_server_full.py).
- [APDU/TCP engine](https://github.com/xormal/GoIP-simbank-emulator/blob/96609c6fd8d438d97195371cd0ca1844b5e28d64/src/goip_simbank/goip_sim_server.py).

## 2. Побайтовые совпадения

Числа: magic0x43215678 LE; ID@4; command u16@8; role/type u16@10; sequence@12; raw MD5@16; card bytes@32. GitHub описывает12-byte prefix плюс payload; наша signed схема32 bytes включает sequence/digest в заголовок. Это различие терминологии, не расположения bytes.

Проверены25 сочетаний ID/sequence, включая signed boundary иFFFFFFFF, плюс полный login packet: **26/26 совпали**. Для ключа ASCII и ID/sequence32-bit оба используют MD5(key || signed_decimal(sequence) || unsigned_lower_hex(ID)). Эти проверки не распространяются на длинные key/snprint64 boundary, NUL и произвольную legacy encoding.

Совпадает важный принцип: после relay wire ID адресата может отличаться от ID, с которым вычислялся digest источника. Наш Scheduler handle_msg0805af3e переписывает ID и сохраняет digest. Поэтому клиентский ID нельзя использовать как универсальный аргумент проверки всех приходящих responses.

## 3. Сопоставление семантики

| Тема | Firmware/Scheduler evidence | GitHub-поведение | Вывод для нашей реализации |
|---|---|---|---|
|Формат|A32 и C12 выбираются по direction/command|12-byte общий prefix|Схемы совместимы для проверенных builders; type не всегда source role |
|MD5|snprintf %s%d%x; payload не покрыт|Та же базовая формула|Подтверждено26 vectors, но не современная message integrity |
|Режим сервера|Scheduler регистрирует обе стороны и связывает их|Endpoint эмулятора банка с PC/SC|Разные роли; не заменяет наш controller/scheduler |
|Reset|GS simReset00010d94 отправляет50/0x32|C8/C9 назван reset exchange|Такое имя не переносить в универсальную спецификацию |
|C8/C9|cli_type_check200; handle_cli_type201→CLITYPE1|После C8 выполняет card.reset и ATR|Это поведение adapter, не доказанная семантика opcodes |
|40/0x28|GS dispatcher выполняет MSRB|В startup последовательности после accept|В нашей таблице это modem reboot, не безусловная ready notification |
|ID источника|SMBT32 cli_create: slot+configured_id×100|Отдельная local-ID convention×1000|Профиль/namespace, не универсальная формула всех банков |
|ATR|Host gates различаются, bank reset timers восстановлены|Настраиваемая задержка, default6s|Проверять по modem revision, не назначать всем устройствам |
|Card response|Есть procedure/INS/data/status handling|Добавляет INS к data response|Согласуется с частью T=0 long cases; Short/byte stream не доказаны |
|Transport|UDP, plain TCP, encrypted TCP; fresh RC4/frame для последнего|Plain TCP с inferred lengths|Не подтверждает encrypted framing и не даёт универсальный decoder |

Для numeric protocol fields приоритет у matched builder/consumer конкретной firmware. Успешный lab workflow не превращает условное название команды в доказанную protocol semantics.

### 3.1. Почему C8/C9 нельзя считать доказанным SIM reset

В GS cli_type_check00012234 строится signed command200, role2, sequence=ID. GS handle_cli_type0001304c принимает201 и передаёт CLITYPE1 в local IPC. Аналогичная функция GoIP-1 0000c894 делает то же. На стороне SMBT32 handler0000ac74 при200 отправляет sim_state_report201, а при50 вызывает hardware reset0000b058. GoIP-1 +SIMRESET path также строит command50. Это отдельные проверенные цепочки.

Следовательно, наша спецификация сохраняет50 как native SIM reset, а200/201 — peer/type-related exchange. GitHub связывает с последним дополнительные действия своего reader. Возможное объяснение lab delay — startup reboot40 и последующая инициализация модема; это гипотеза, не доказанное назначение C8.

C9 sequence base0x4E608 нельзя объявлять global constant: в native bank signed state builder sequence берётся из runtime endpoint ID. Следует восстановить ID namespace конкретного режима, а не копировать число из одного emulator profile.

## 4. Воспроизводимые ограничения plaintext TCP

Выполнены только просмотренные pure функции frame/auth/infer_frame_len, извлечённые через AST. Imports, main, network и PC/SC код репозитория не исполнялись. Результаты: evidence/differential.json.

| Контрпример | Ожидаемый контракт | Получено от parser |
|---|---|---|
|A0 A4 00 00 02 6F 07, TCP split после4 APDU bytes|Дождаться продолжения перед утверждением полной APDU|Возвращает frame36 bytes вместо ожидания полного39 |
|A0 D6 00 00 04 78 56 21 43|Magic внутри card data не delimiter|Возвращает37 bytes вместо41 |
|Первый TCP chunk содержит только78 56|Сохранить начало magic|Receive loop очищает buffer при find(MAGIC)=-1 |

Первые два результата получены исполнением parser; третий подтверждён receive-loop source и детерминированной проверкой find. Это не аппаратные traces. Ошибки показывают, почему наша оговорка о plain TCP остаётся действующей. Нельзя исправить opaque framing лишь поиском magic. Ограниченная APDU grammar допустима только как отдельный доказанный профиль; encrypted TCP имеет собственный length prefix и другой decoder.

## 5. Как трактовать PC/SC adapters и SIM-файлы

Reserved ADF path adapter и FCP handling полезны как исследовательские ориентиры. Реализация также содержит optional profile/PLMN overlays, response normalization и fallback AID. Это политика эмулятора, а не доказательство аналогичной обработки original gateway.

Наша архитектура должна различать: bytes физической карты; нормализацию транспорта; изменение card profile. Для PC/SC по умолчанию сохраняются реальные данные. Для SoftSIM mutable EF записываются устойчиво. Ответ9000 на UPDATE без сохранения нового состояния не является полноценным filesystem engine. IMSI-derived home PLMN не заменяет фактическую serving network; длина MNC требует проверенного источника.

Список известных EF/size hints из чужого кода не доказывает минимальный набор файлов каждого baseband. Наше отдельное обнаружение локальных EF interceptions в GHSFVT/GST также означает: часть modem commands не видна в central server pcap. Чтобы закрыть startup sequence, нужен host-side trace или baseband specification.

## 6. Надёжность и admission

В full module strict mode по умолчанию выключен; при per-message mismatch ветвь лишь пишет warning. При включении strict недостаточно считать всю сессию доказанно authenticated. Reader reconnect path может повторить APDU после исключения; без классификации unknown outcome это неприемлемо как универсальная recovery policy.

Для нашего продукта остаются обязательными session/reader leases, binding generation, card epoch, исключение concurrent access к одному reader, отказ от replay неизвестного AUTH/UPDATE и раздельные dispatched/observed/registered states. MD5 legacy не связывает payload с digest; нужен соответствующий network trust boundary.

В проверенном дереве не найдены pcap/аппаратные regression fixtures. Комментарии о лабораторной работе автора — полезное свидетельство, но не наше hardware acceptance. Ни capability всех прошивок, ни6s universal timing этим не установлены.

## 7. Что принимаем в собственную спецификацию

- Подтверждаем layout и signed-decimal MD5; записываем совместимые vectors.
- Уточняем200/201 peer-type exchange отдельно от reset50.
- Рассматриваем INS wrapper, ADF/FCP и ATR delay как profile-specific hypotheses с отдельными fixtures.
- Сохраняем разделение bank relay, PCSC bridge и SoftSIM engine.
- Не переносим inferred plain-TCP parser, фиксированные sample IDs, implicit EF overlays и APDU replay как универсальные правила.

Наша0.13 остаётся более широкой source-derived основой: manager/device separation, control schemas, encrypted TCP и firmware-specific gates. GitHub помогает подтвердить часть framing/auth и выбрать практический PC/SC lab profile; все первоначальные protocol gaps он не закрывает.

## 8. Состав evidence и воспроизведение

Архив отчёта содержит differential.json, SHA-256 проверенных GitHub файлов, наш research probe и выбранные original firmware C extracts. Сторонние modules не копируются в runtime и в архив отчёта не включаются. Probe требует отдельный checkout указанного commit; наш reference включён в research_reference. Запуск: `python3 research_probe.py --repo /path/to/GoIP-simbank-emulator --output differential.json`. Перед извлечением pure functions проверяются SHA-256 двух файлов. Это исследовательская проверка, не production test suite.

Выбранные firmware источники: gs_smb_module00012234/0001304c/0001306c/00010d94; g1_smb_module0000c894; smb_sim0000ac74/0000a058/0000ba98. Полный контекст — в research archive комплекта0.13.
