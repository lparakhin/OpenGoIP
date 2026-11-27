# Уточнение поставки0.17

Собственный runtime не содержит vendor engine. В research/ теперь включены отдельно оригинальные прошивки, manuals, установщики, декомпиляции и GitHub snapshots; ранняя фраза «не включены» ниже относится к собственному коду, а не к исследовательскому разделу полного репозитория. См. research/INDEX_RU.md и THIRD_PARTY_NOTICES.md от корня.

# Происхождение и границы реализации

Исходные сведения: пользовательский архив GoIP_Original_Software_Reverse_Analysis.zip, созданный 8 ноября 2026 года; в нём 19 уникальных бинарников, C-представления, проекты Ghidra и SHA-256. Основные сборки: SIM Scheduler из inc, xchanged, goipcron_x64 и radmsrv 1.09.

В этот комплект перенесены собственные результаты восстановления форматов и новые модули Python. Вендорский C/PHP и сторонние библиотеки не включены. Низкоуровневые формулы и последовательности используются для совместимости; авторство оригинального ПО этим не меняется. Пакет не содержит заявления о получении лицензии на код производителя.

| Элемент собственного ядра | Основание |
|---|---|
| sim.binding_command | PHP sqlsend.php + handle_manager_msg 0804edd3 |
| sim.binding_report | send_binding_info 080506a4 + xchanged handle_bottom_msg 0804d2bb |
| DevicePacket | handle_net_msg 08057e9e |
| verify_registration | md5cmp 0805f714 и client_create 0805d891 |
| split_encrypted_tcp_plaintext | Нормализованная длиновая раскладка в svr_tcp_callback_rc4; это не весь transport |
| SMS parse_event / SendSession | Оригинальные обработчики do_recv/send_sms_recv, публичный GOIP SMS Interface |
| UssdSession | USSD/USSDERROR/USSDEXIT в оригинальных PHP-клиентах |
| remote.Registration | radmsrv_conn_callback 0804beda |
| remote.RC4 | Стандартный KSA/PRGA и установленный lifecycle состояния Remote Control |
| Store | Новая модель задач, событий и резервирования; не копия старой БД |

Дополнительное уточнение Remote Control: radmcli_accept_callback 0804c277 создаёт независимое исходящее RC4-состояние и передаёт его вместе с уже использованным входящим состоянием в do_forward 08049c98. Поэтому состояние decrypt после RADMIN-строки необходимо продолжать. Поведение одноразового ожидающего socket и переподключения нужно проверить с клиентом прошивки.

Публичные источники:

- Официальные пакеты: https://en.dbltek.com/Software-Download.html
- GOIP SMS Interface: https://www.chinaskyline.net/uploadfile/go/GOIP_SMS_Interface.pdf
- SMS Interface с DELIVER: https://manualzz.com/doc/6665674/goip-sms-interface-user-manual
- Remote Control: https://static.dbltek.com/Remote%2BControl%2BServer%2BUser%2BGuide-aidlpBqmKioSRjiqnnjqolq.pdf

Все собственные тесты текущего ядра синтетические; live/hardware validation отсутствует. Утверждение о полной поддержке конкретной модели допускается только после прохождения hardware acceptance для конкретной firmware.
