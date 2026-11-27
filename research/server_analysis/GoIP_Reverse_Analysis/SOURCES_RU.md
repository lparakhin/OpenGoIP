# Источники и происхождение

## Основные источники

Пользовательские пакеты: `smb_scheduler_install-v1.21.tar.gz`, `goip_install-v1.30.1.tar.gz`, `radmsrv_install-v1.09.sh`, `relay_install-2.0610.sh`, `relay5-beta-1.0.tar`.

Руководства пользователя: `SIMbank_user_manual.pdf`, `SIM Server Installation Guide-20210916.pdf`, `GOIP_sim_server_en.pdf`, `SMS SERVER API (2).pdf`, `SMS Server Installation Guide-20210630.pdf`, `Remote Control Server User Guide.pdf`, `RelayProxyUserGuide.pdf`, `Relay5BetaRelease.pdf`.

SHA-256 исполняемых файлов и всех их обнаруженных копий: `manifest.json`. SHA-256 входных архивов и PDF: `source_files.json`.

## Дополнительные публичные источники

- GOIP SMS Interface: https://www.chinaskyline.net/uploadfile/go/GOIP_SMS_Interface.pdf
- Расширенный вариант SMS Interface: https://goip-pro.ru/files/uploads/PDF/goip_sms_Interface_www.goip-pro.ru.pdf
- Remote Control Server User Guide: https://static.dbltek.com/Remote%2BControl%2BServer%2BUser%2BGuide-aidlpBqmKioSRjiqnnjqolq.pdf
- SIM Bank Scheduler User Manual: https://www.voip-systems.ru/assets/images/voip/voip-gsm/goip-16/GOIP_sim_server_en.pdf
- Ghidra DecompInterface: https://ghidra.re/ghidra_docs/api/ghidra/app/decompiler/DecompInterface.html

Публичные источники использованы для контекста и сверки назначения служб. Смещения и адреса в PROTOCOL_RU.md получены из конкретных пользовательских файлов, а не из стороннего эмулятора.

## Независимые реализации для последующей проверки

- https://github.com/styryl/goip
- https://github.com/styryl/node-goip
- https://github.com/lossborn/goip-udp-interface
- https://github.com/RustedBytes/goipd
- https://github.com/xormal/GoIP-simbank-emulator

Код этих репозиториев не включён в данный пакет и не использован как готовый исполняемый компонент. Настоящий пакет является результатом исследования предоставленного оригинального ПО, а не лицензией на исходный код производителя или сторонние реализации.
