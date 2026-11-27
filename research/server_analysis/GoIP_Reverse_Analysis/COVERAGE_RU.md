# Покрытие декомпиляции

| Файл анализа | Обнаружено | C-представлений | Не экспортировано |
|---|---:|---:|---:|
| goip_install-v1.30.1__goip_install__goip__.#goipcron.1.1.1.1 | 252 | 252 | 0 |
| goip_install-v1.30.1__goip_install__goip__goipcron | 280 | 280 | 0 |
| goip_install-v1.30.1__goip_install__goip__goipcron_x64 | 273 | 273 | 0 |
| goip_install-v1.30.1__goip_install__goip__inc__goipcron | 265 | 265 | 0 |
| goip_install-v1.30.1__goip_install__goip__inc__goipcron.exe | 107 | 107 | 0 |
| radmsrv_install-v1.09__radmsrv__radmsrv | 504 | 504 | 0 |
| relay5-beta-1.0__relay5__relayauth_mysql.so | 58 | 58 | 0 |
| relay5-beta-1.0__relay5__relayauth_sqlite.so | 934 | 933 | 1 |
| relay5-beta-1.0__relay5__relayauth_sqlite_debug.so | 934 | 933 | 1 |
| relay5-beta-1.0__relay5__sqld | 54 | 54 | 0 |
| relay5-beta-1.0__relay5__sqlwebd5 | 1239 | 1239 | 0 |
| relay5-beta-1.0__relay5__vbwsrv-1.0.1 | 299 | 299 | 0 |
| relay_install-2.0610__relay__relaysrv | 266 | 266 | 0 |
| relay_install-2.0610__relay__relaysrv-5.0.1 | 266 | 266 | 0 |
| relay_install-2.0610__relay__sqlwebd | 1232 | 1232 | 0 |
| smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__smb_scheduler | 514 | 514 | 0 |
| smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__inc__xchanged | 427 | 427 | 0 |
| smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__smb_scheduler | 493 | 493 | 0 |
| smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__udata | 52 | 52 | 0 |

Всего: 8449 кандидатов функций. Счётчики включают импортные переходники, runtime и встроенную SQLite, а не только функции GoIP.

Два сбоя: FUN_0005e368 в relayauth_sqlite.so и FUN_0005e408 в relayauth_sqlite_debug.so. При image base Ghidra 0x10000 они соответствуют 0x4e368/0x4e408 исходных ELF и попадают в .rodata, а не .text. Это автоматически созданные кандидаты на код в области данных; C-представление не получено. Исходные записи, предупреждения и дизассемблерные данные сохранены.

Ghidra сообщает также о невосстановленных DWARF-выражениях, неопределённых прототипах и импортных EXTERNAL locations. Нулевое failed у отдельного бинарника не является доказательством идеального восстановления его типов и семантики.

Адреса ET_DYN .so в Ghidra сдвинуты на 0x10000 относительно objdump/nm. Для главных ELF ET_EXEC адреса совпадают.
