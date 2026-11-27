# RADMIN: wire protocol и reverse web broker 0.13

Дата: 2026-11-11. Источники: radmsrv1.09 x86 и GS radmcli ARM. Это описание совместимости собственного broker, не перенос оригинальных executables/PHP. S — факт исходной сборки; R — наша реализация. Scheduler RC4 сюда не переносить.

## 1. Назначение и режимы

Device открывает исходящее TCP к серверу RADMIN. Сервер хранит это соединение как ожидающий обратный туннель. После подключения пользователя/portal proxy первые прикладные bytes запускают local-service connection на устройстве. Результат — двунаправленный TCP byte stream к локальному web service. RADMIN не является typed configuration API и не имеет SMS/SIM opcodes.

| Registration prefix | Server mode | Доказанный scope |
|---|---:|---|
| `RADMIN: ` | 1 | Reverse web; GS builder найден |
| `RLOGIN: ` | 2 | Server parser поддерживает; emission каждым firmware не доказана |
| `TELNET: ` | 3 | GS builder найден; интерактивный доступ требует отдельного разрешения |

Ни наличие строк, ни открытый web tunnel не доказывают возможность сменить любую настройку каждого modem profile. Typed config adapter должен читать и проверять форму конкретной firmware, затем выполнять read-back. Голос остаётся отдельной фазой.

## 2. TCP registration и криптография

Plaintext registration: `RADMIN: <device-id>\n` (реальный LF byte0A, символы backslash-n не передаются). Аналогично RLOGIN/TELNET. ID — текст, а не LE32 native SIM ID. Identity key broker: device-id + mode + configured tenant mapping. У каждого соединения свои RC4 state objects, но legacy deployment использует configured shared key.

| Направление | Инициализация RC4 | Какие bytes потребляют keystream |
|---|---|---|
| device→server | Fresh при TCP connect/accept | Registration, затем весь stream response без reset RC4 |
| server→device | Fresh при передаче idle connection пользователю | Только первые прикладные bytes запроса и последующий stream; server registration сюда не входит |

S: device radmc_reconnect0001160c encrypt registration и сохраняет advanced encrypt state. Server radmsrv_conn_callback0804beda decrypt registration и сохраняет advanced decrypt state. Device radmc_callback0001133c создаёт fresh decrypt state только для обратного направления. Server radmcli_accept_callback0804c277 создаёт fresh encrypt state при handoff. Это два независимых непрерывных потока. RC4 не сбрасывается на recv/send, packet или HTTP request. Не добавлять RC4-drop, IV, length prefix или per-message digest: в этом legacy пути их нет.

R: registration parser на нашей стороне накапливает decrypted bytes до LF; cap256 bytes включая LF — ограничение reference по размеру исходного буфера. Запрет NUL/CR/пустого ID и новая политика допустимых ID — наши входные проверки, не утверждение о всех vendor IDs. Остаток после LF не терять: он уже расшифрован advanced state. Обработать malformed/oversize/wrong-key как закрытие connection; не пытаться автоматически менять ключ по сетевому вводу. При retry создавать новые два state, никогда не продолжать keystream старого TCP.

В оригинальном server parser последним полученным byte должен быть LF; он менее устойчив к segmentation/coalescing. Наш robust parser решает приём нашим server; он не меняет код старого peer. Registration не имеет отдельного найденного protocol ACK. Не посылать `OK`, newline или OPEN после registration: устройство может принять это за первые service bytes.

## 3. Ожидающее соединение и активация

1. Device подключается, отправляет encrypted registration и ждёт данные. Server аутентифицирует/сопоставляет configured identity и отмечает idle tunnel available.
2. Portal создаёт авторизованную remote session. Broker резервирует ровно один idle connection и принимает frontend TCP stream. В оригинале это radmcli local listener; наш внешний интерфейс может быть authenticated reverse proxy.
3. Server начинает шифровать bytes HTTP request свежим server→device state.
4. Device callback использует `recv(...,1,MSG_PEEK)`. Byte остаётся в сокете. Наличие данных запускает подключение к configured local service и handoff в do_forward. **Отдельной OPEN команды в этом пути нет.** Не посылать собственный trigger byte.
5. Device response шифруется тем же device→server state, который уже использован для registration; server продолжает corresponding decrypt state.
6. После handoff device вызывает reconnect и создаёт новое idle reverse connection. Активный туннель продолжает работать независимо. Новая registration не должна закрывать активный tunnel.

Один handoff соединяет одну frontend TCP session с одной device TCP session; HTTP keep-alive и несколько HTTP запросов внутри неё не требуют новой registration. Несколько frontend TCP connections требуют отдельных idle reverse connections. Нельзя считать один registered tunnel готовым произвольно multiplex все browser connections. Portal proxy должен ограничивать concurrency, ждать replacement connection или возвращать явную unavailable/busy ошибку.

## 4. Буферы и backpressure

S: server do_forward08049c98, psock_read08049dc7, tsock_write08049e85, tsock_read08049f1f и psock_write08049fd9 хранят transformed buffer и offset при partial writes. Device делает симметрично.

R: прочитанный plaintext преобразовать один раз и поставить ciphertext в bounded queue; при short send/EAGAIN продолжить с сохранённого offset. Повторное encrypt оставшейся части продвинет RC4 ошибочно. На входе decrypt ровно каждый впервые прочитанный ciphertext byte. При заполнении очереди остановить reads противоположной стороны до drain. send0/EOF/error закрывает или завершает сторону согласно зафиксированной tunnel policy; original full half-close semantics не доказаны, наша базовая политика закрывает обе стороны и записывает reason. Не вставлять framing в stream.

Не логировать содержимое HTTP/Telnet. Tenant/user rights проверяются до reserve/handoff. Device legacy shared key не заменяет portal authentication. На современной внешней стороне требуются TLS, scope gateway.remote_web, короткий TTL, CSRF защита, audit start/end/revoke и изоляция session. Устройство не обязано понимать новые portal tokens. Локальные listener ports оригинала не публиковать как пользовательский API.

## 5. Таймеры и восстановление

| Источник | Значение | Что означает |
|---|---:|---|
| GS radmc_create000119a0 | default30000ms либо configured seconds×1000 | Local reconnect/timeout callback idle client |
| GS radmc_keepalive0001191c | вызов timeout/reconnect | **Не найден сетевой heartbeat packet** |
| Server new_client0804baf0 / timeout_del0804c240 |1800000ms | Idle identity/listener record lifetime,30min |

Не отправлять выдуманный `PING` каждые30s: он станет частью local service stream. TCP keepalive ОС можно включить как транспортную политику, это не application frame. После потери idle connection server показывает unavailable, device reconnect регистрирует новый. При replacement idle закрывать только старый idle. Active tunnels имеют собственные handles и TTL; revoke закрывает их явно. На server restart все active streams оборваны; нужно новое устройство registration, прежнюю HTTP transaction не replay автоматически.

## 6. Broker state и API

Device connection states: accepting → registration → idle → reserved → forwarding → closed. Допустима новая idle registration при существующем forwarding. Reservation привязана к authenticated user, gateway UUID, mode, lease ID и deadline. TTL expiration/revoke освобождает reserved connection либо закрывает forwarding. Нельзя отдать один socket двум пользователям.

Минимальные application operations: create remote session, inspect readiness/expiry, connect proxy, revoke, list/audit. Внешний API возвращает opaque session URL/ID, состояние pending/ready/active/closed и reason, но не RC4 key, локальный port или raw device login. Connect после expiry запрещён. Права проверять также при WebSocket/stream upgrade и каждом новом frontend connection. Редиректы/Cookie/Host/Origin web UI обрабатывать в scoped proxy; серверные device credentials хранить в secret store. Не считать HTML rewrite достаточной защитой browser session.

## 7. Проверка реализации

Offline reference проверяет RC4 known vector, registration во всех split positions, continued device→server state, fresh reverse state, binary stream и partial write без повторного encrypt. Это синтетические vectors. Hardware acceptance: fresh connect; первый реальный HTTP GET без trigger; response после consumed registration; два последовательных handoff; reconnect при active tunnel; mixed split/concat; wrong key/ID; ACL/revoke/TTL; device reboot. Успех reverse web не допуск для TELNET и не доказательство полной typed config compatibility GST/GHSFVT/GS.

## 8. Security requirements0.13

См. SECURITY_AND_REMOTE_ACCESS_RU.md: device web — отдельный origin; session-scoped upstream из inventory, изолированные cookies/credentials, ограничения redirects/downloads и TTL/revoke. Статья Shuffling Bytes относится к67-5/M26FBR03A02 RSIM, не является доказательством affected status68-9. Wire protocol не расширяется скрытыми Telnet accounts или debug access.
