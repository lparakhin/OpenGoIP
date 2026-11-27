> Приоритет0.13: STATIC_RESEARCH_COMPLETION_RU.md и SECURITY_AND_REMOTE_ACCESS_RU.md. Уточнены GS byte[5], ATR gates, local EF interception, maintenance fields и AT one-shot.60 offline tests; hardware admission отсутствует.

> Редакция0.12: per-command contracts в SIM_COMMAND_CONTRACTS_RU.md, SMS_WIRE_PROTOCOL_SPEC_RU.md и RADMIN_WIRE_PROTOCOL_SPEC_RU.md имеют приоритет над обзорными разделами ниже.42 offline tests; production adapters не добавлены. RADMIN не получает OPEN/heartbeat bytes; ATCMD=id,command,key; SIM C12 aux не source role.

# GoIP Control — сводная спецификация реализации 0.12

Дата: 2026-11-11. Назначение: разработка на собственной кодовой базе по документации, серверной и device-side декомпиляции. Целевая фаза 1: SIMbank, PCSC, SoftSIM, SMS/USSD, сеть, удалённое управление, портал и внешние интеграции. Голос/SIP/RTP/Relay execution — фаза 2. Ни original PHP, ни vendor binaries не включаются в runtime продукта.

## 1. Как читать комплект

1. **NATIVE_SIM_PROTOCOL_SPEC_RU.md** — направление/роли/заголовки/crypto, регистрации, reset/data, Long/Short, ACK/recovery и границы доказанного.
2. **SOFTSIM_CARD_MINIMUM_RU.md** — actual bank file reader, обработка PLMN/LOCI, минимальный ввод и набор компонентов программной карты.
3. **evidence/** — воспроизводимые новые проверки, source-linked функции, manifests, web source index и результаты reference tests.
4. **tools/sim_wire_reference.py** — offline codec encrypted TCP/digest; не live worker и не hardware admission.
5. В полном development bundle: действующие source files, target requirements, API, PCSC/SoftSIM specs, original server reverse archive и firmware research archive. Старые документы сохраняются как исторические snapshots. При противоречии новых уточнений разбиения TCP/relay digest/файлов банка использовать 0.12.

## 2. Источники и достоверность

Server research содержит 19 выбранных программ/8447 exported functions, firmware research — 22/6507. Это числа экспорта, а не число вручную доказанных контрактов. Подсчёт компонентов проверять по manifests, не по рекламному названию устройства. Архивы включают raw C, annotations и часть disassembly; оригинальные службы не запускались. В этой ревизии дополнительно прочитаны ключевые server/device handlers и восстановлена ELF data table.

Реестры sources_inventory.json и evidence/function_manifest.json задают пути и hashes. Текстовый scan22 программ не является доказательством отсутствия любой скрытой команды. Стандарты описывают card/UE requirements, а не undocumented vendor SIM framing. Статья Shuffling Bytes — security context другой GHSFVT version; её нельзя выдавать за Remote SIM protocol specification.

## 3. Компоненты собственной системы

| Компонент | Ответственность | Не смешивать |
|---|---|---|
| Backend/application services | Inventory, scopes, jobs, bindings, policies, audit/outbox | Wire dispatch из UI/bot handlers |
| SMS worker | Native UDP register/event/send/USSD/AT sessions | SIM scheduler transport и SMPP |
| SIM controller | Registration/session inventory, desired/observed reconcile, scheduling, leases | Card ready и network registered |
| SIM native codecs/relay | Device frames, ID route, digest/crypto и recovery | Manager opcodes и card instructions |
| Card providers | Physical bank, PCSC agent, software engine | SIMIdentity и physical source location |
| Remote broker | RADMIN web session/duplex forwarding/TTL/revoke | Connection RC4 и SIM per-frame RC4 |
| Config/telemetry adapters | Read, typed changes, read-back/backup/restore | Browser proxy и собственные operations |
| Operator service | Home/serving PLMN, MVNO evidence, USSD catalog/parser | Carrier text, IMSI identity и текущая сеть |
| Integration workers | REST/webhooks, Telegram/email | Повторная бизнес-логика и direct device commands |

Target stack: Python3.12+ workers/backend, FastAPI/ASGI, PostgreSQL migrations, TypeScript/React. При необходимости отдельный optimized card/transport worker использует тот же IPC contract. Прототип standard-library HTTP/SQLite с 81 tests — база инвариантов, не готовый production runtime.

## 4. Domain model и транзакции

Требуемые сущности: Gateway/PhysicalLine, PhysicalBank/Slot, PcscAgent/Reader, SoftwareSimProfile, SimSource/SimEndpoint, SIMIdentity/SimInstallation, DeviceSession, BindingOperation/ObservedBinding, Job/Attempt, Outbox/Audit, OperatorProfile и SecretReference.

SIM identity не равна IMSI: профиль может быть изменён, а история должна сохранять snapshots. Source endpoint не равен карте: извлечение/замена создаёт card_epoch. Explicit Wire ID mapping отделён от UUID. Один card/endpoint и одна line имеют не более одной активной пары; частичное назначение не превращать в network online.

Атомарные границы:

- Desired change + reservation + job + audit commit вместе.
- Native event dedup + persistent observation + outbox commit до durable ACK, когда ACK contract это требует.
- SIM data plane читает актуальный route в памяти; не делает SQL на каждую card byte.
- Session expiry и смена generation атомарно лишают старый worker права dispatch.
- Credential/version и AKA state меняются с drain/reconcile, а не in-place посреди сессии.

## 5. SMS UDP contract

Исследованы original goipcron, PHP API и gateway ata. Общий диалог: `MSG <send_id> <byte_length> <text>`, challenge `PASSWORD <send_id>`, ответ `PASSWORD <send_id> <key>`, готовность `SEND <send_id>`, назначение `SEND <send_id> <recipient_id> <number>`, затем WAIT/OK/ERROR и DONE. Точные separators, newline, size/encoding/max payload подтверждать по конкретному sender/receiver pair и существующим source-linked PROTOCOL_EVIDENCE/ORIGINAL_PHP_REVIEW; этот раздел не вводит нового универсального framing.

Входящие сообщения:

| Kind | Назначение |
|---|---|
| req:seq | Login/keepalive, id/pass и статусы |
| RECEIVE:seq | srcnum/msg, в GST также optional smscnum/senttime |
| DELIVER:seq | sms_no/state/num, delivery event отдельно от submit OK |
| CELLINFO/CGATT/BCCH | Сетевые наблюдения; бывают поля внутри keepalive и отдельные events |
| AT:session | count/id/password/receive; receive — remainder, не произвольный split по semicolon |

Требования:

1. RECEIVE msg сохраняется целиком после marker; colon/semicolon в тексте не создают новые поля.
2. Extended fields не обязательны для GoIP-1; unknown fields сохранять безопасно.
3. Sequence не global monotonic ID; firmware уменьшает RECEIVE seq от time(), signed edge case выделен в текущем core audit.
4. Durable ingest и dedup учитывают wire identity/session epoch/kind; retransmit event не повторяет SMS.
5. Submit OK означает принятие/отправку по соответствующему контракту, не delivered. DELIVER state mapping восстановить из modem context; не считать любое число успехом.
6. После uncertain send outcome — unknown, без автоматического replay новой SMS. WAIT не terminal success.
7. Отдельные codecs для SMS UTF-8 transport, modem PDU/DCS и message multipart. Native max bytes относится к конкретному профилю.

Реальный worker должен поддерживать несколько device sessions без пересечения send IDs, backpressure, expiry/reconnect и dispatch persisted jobs. Собственный текущий SendSession не является таким worker.

## 6. USSD и AT

USSD/USSDERROR/USSDEXIT — самостоятельный диалог, один owner на line с correlation ID и timeout. DCS/кодировки, continuation и termination зависят от modem profile. Operator USSD catalog хранит purpose, applicability, source/date, parser и side effects. Автовыбор по одному carrier text недопустим; home operator, serving PLMN и tariff/MVNO evidence различаются.

Статически восстановленный AT bridge: `ATSTART session key`, `ATCMD request AT_token key`, `ATALIVE session key`, `ATSTOP session key`. Ответ на close в просмотренном path начинается STOP. ATCMD OK подтверждает приём, а не modem execution. AT token читается ограниченным `%s`; произвольный AT text с пробелами нельзя считать поддержанным без grammar. Native receive event содержит session/count и может нести echo/URC/final response. Нужен отдельный parser: текущий parse_event AT не принимает.

AT worker владеет lease, координируется с SMS/USSD/SIM changes, собирает chunks и отличает echo/URC/result. Нельзя отправлять polling, снимающий radio lock: original basest_list_get branches выполняют GTBCCH=0/QLOCKF=0. Set/reset/COPS selection — отдельные jobs с read-back.

## 7. Сеть, PLMN и SIM files

Основные поля observation: timestamp, device/modem/session, RAT/domain/registration state, serving PLMN, LAC/TAC, cell_id, channel, identity code, signal metrics и availability reason. Каждое значение имеет source; пустое наблюдение не стирает известное без события.

GSM_CUR_BST в M35 branch — BCCH/ARFCN, не CELLID. В некоторых EC25 web paths та же колонка подписана VoLTE. Native CELLINFO может содержать пару LAC/CELL ID либо другой module-specific текст. Hex formatting minimum-width4 не означает всегда 16-bit Cell Identity. COPS long alpha не равен numeric MCC/MNC.

PLMN/LOCI file handling подробно в SOFTSIM_CARD_MINIMUM_RU: modem обращается к карте через Remote SIM, host relay не обязан понимать EF; у bank reader доказаны только отдельные IMSI/ICCID discovery reads. Ни native CELLINFO, ни LAI из EFLOCI не заменяют друг друга. Изменения card files должны быть отдельными контролируемыми operations, с card context и persistence.

## 8. RADMIN и управление устройством

Original radmcli устанавливает TCP и шифрует RADMIN/TELNET login; crypto state создаётся на соединение. Server radmsrv связывает это с удалённым web forwarding. Собственная реализация должна управлять обеими сторонами duplex, partial writes, backpressure, закрытием/reconnect и независимым состоянием crypto по направлениям по исходному контракту.

HTTP device session: пользователь/tenant scopes, TTL, revoke, запрет несанкционированного cross-device доступа, корректные paths/assets/forms/redirects/auth. Не обещать typed config API только потому, что web proxy работает. TELNET/RLOGIN — отдельные разрешаемые modes; прототип намеренно принимает только RADMIN web.

Config service: inventory hardware identity → read snapshot → typed diff/plan → backup → apply job → reconnect/read-back → compare → result/recovery. Cross-model backup restore запрещён без mapping. Firmware upgrade учитывает CPU/HW/DSP/features и требует отдельного updater profile; контейнерный MD5 не доказывает допустимость любого изменённого образа.

SMPP SMSC/client — отдельные adapters. Наличие binaries у GST не включает автоматически client role у GoIP-1/GS. Bind/version/encoding/DLR/concat/limits требуют отдельного contract и tests. Это не замена native Remote SIM.

## 9. Портал и API

Единый portal должен включать сервер/services, gateways/lines, банки/slots, PCSC agents/readers, SoftSIM, общий SIM pool, desired/observed bindings, SMS inbox/outbox/DLR, USSD sessions, network details, remote sessions, configs, schedules/limits, jobs/audit и integrations.

Карта SoftSIM: IMSI/Ki/OPc + explicit template; secrets write-only; diagnostics без вывода Ki/OPc/auth material. UI обозначает discovery/card_engine/gateway admission раздельно. Требование подключения к любому совместимому шлюзу — общий bind service без vendor-specific UI fork, с объяснением недопущенных комбинаций.

Внешний REST `/api/v1`, async202+job, idempotency, object scopes, metadata/body separation, filters/pagination/stream, outbox webhooks с signing/retry/replay и SSRF control. Боты/email используют те же services/jobs и не получают raw APDU/secret console. Точный target contract сохранён в EXTERNAL_API_REQUIREMENTS_RU, MESSAGING_EMAIL_REQUIREMENTS_RU, PCSC_SIM_SOURCE_REQUIREMENTS_RU и SOFTSIM_REQUIREMENTS_RU. Реализованные endpoints описывает только действующий openapi.json.

## 10. Порядок реализации

| Шаг | Конкретный результат |
|---|---|
| 1 | Versioned peer/profile schema, command factories, byte codecs и source-linked fixtures |
| 2 | Persistent jobs/attempts/outbox; PostgreSQL migrations; session/lease manager |
| 3 | Native SMS UDP worker и SIM registration/relay с UDP/encrypted TCP buffering |
| 4 | Binding/recovery controller, real bank baseline; manager external API compatibility только при необходимости |
| 5 | T=0 card bridge + software SIM FS/auth engine; independent vectors и emulator integration |
| 6 | PCSC agent/bridge, source switching и distributed recovery |
| 7 | Remote broker и typed config/telemetry/portal workflows |
| 8 | External integration workers, load/recovery tests и hardware admission по profile |

Шаги 1..7 могут разрабатываться до hardware acceptance. Параллельные логические workstreams не дают права включать недоказанные возможности в live profile. Если какой-то opcode остаётся U, это отдельный task с конкретной функцией-источником, а не общий запрет на реализацию всей платформы.

## 11. Проверка готовности

Проверять четыре слоя: source-derived binary vectors; protocol state-machine/emulator tests; standards crypto/card conformance; hardware startup/registration/SMS/USSD/recovery. Не считать reverse-generated fixture captured trace. Source count и unit-test count не равны проценту совместимости.

Обязательные негативные scenarios: split/coalesced TCP; UDP loss/reorder/duplicate; failed partial write; stale source port; reset посреди exchange; hot swap; active lease conflict; replay старой binding generation; crash после APDU/state commit до ответа; invalid key/digest/length; reader busy; network rejection; expired remote session; old config backup.

Текущий дополнительный результат 0.12:42 reference tests прошли; библиотечная память и реальные SIM/gateway не использовались. Core baseline остаётся 0.3, hardware validation=false. Уточнение спецификации не является выполненной реализацией SoftSIM или native networking.

## 12. Источники и ссылки пользователя

- https://github.com/yuksbg/goip-sms-server — альтернативный SMS server, источник поведения/сравнения, не runtime dependency.
- https://github.com/styryl/goip — SMS client/server reference, не спецификация SIM relay.
- http://dbltek.com/update/GST1610-1.01-70-18.pkg
- http://dbltek.com/update/SMBT32-1.01-4-10.pkg
- http://dbltek.com/update/GHSFVT-1.1-68-9.pkg
- http://dbltek.com/update/GS-4.01-102.pkg
- https://shufflingbytes.com/posts/hacking-goip-gsm-gateway/ — security research context GHSFVT67-5.
- https://en.dbltek.com/Software-Download.html — оригинальные server installers/manuals.

Полный индекс публичных ссылок из накопленной документации — evidence/public_source_urls.json. Это библиография, не утверждение, что каждый URL доступен сейчас или что каждый документ определяет wire protocol. Local vendor docs/server source manifests сохранены в полном bundle; голоса касаются только справочных материалов следующей фазы.

## Summary dashboard target0.14

Прочитать SUMMARY_DASHBOARD_REQUIREMENTS_RU.md: DASH-01..31,17 acceptance scenarios, metric dictionary, API/aggregation, NOC/wallboard style. Это требование собственной реализации на текущем target stack, не интеграция Splunk и не реализованный live dashboard. Voice — фаза2.

## SIM Summary/balance/activity0.15

Нормативен SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_RU.md. Balance query parsers и periodic SMS/call policies используют общие services, durable jobs, leases и SIM identity epochs. Controlled activity-call workflow обязателен как отдельный scope данного дополнения; full voice media/analytics остаётсяфаза2. Сводка не создаёт действия при открытии.
