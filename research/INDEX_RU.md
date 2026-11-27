# Индекс исследовательских материалов

Комплект репозитория 0.17, 2026-11-11. Результаты исследования сохранены вместе с исходными firmware и локально доступными руководствами. Исследовательские материалы не используются как runtime. Новые загрузки и неудачные попытки: references_acquisition.json. Точные размеры, SHA-256 и source URLs: ASSET_MANIFEST.json. Полный file manifest находится в ../repository_manifest.json.

## Быстрая навигация

| Каталог | Содержимое |
|---|---|
|hardware/firmware|Четыре оригинальных PKG: GST1610-1.01-70-18, SMBT32-1.01-4-10, GHSFVT-1.1-68-9, GS-4.01-102|
|hardware/manuals|GoIP, SIMbank, SMS/SIM/RADMIN server, relay и flash recovery manuals|
|modems/documents|Локальные manufacturer AT/hardware manuals и datasheet; покрытие ниже|
|firmware_analysis|Распакованные filesystem fragments, derived ELF, web UI, C exports, Ghidra inputs и coverage исходного firmware research0.8|
|server_analysis/GoIP_Reverse_Analysis|Исходный server reverse analysis, C exports, manifests, проекты и traces анализа|
|implementation_spec|Спецификация0.13 с function extracts и reference models|
|github_comparison|Сверка native SIM с GitHub, differential evidence и research probe|
|original_software|Оригинальные SMS/SIM/RADMIN установщики. Не запускать|
|third_party|Pinned GitHub source snapshots и распакованные файлы; licenses внутри snapshots|
|web|Сохранённые страницы security research и доступные modem references|
|archives|Исходные исследовательские ZIP и прежние vendor inputs; сохраняют историю неизменной|

Не открывать сразу все C exports. Сначала искать command/function/address в ../docs/, затем manifest/coverage, затем соответствующий builder/consumer в firmware_analysis или server_analysis. Firmware extracted symlinks и special nodes описаны в исходных manifests; unsafe filesystem links не создавались. Не изменять исходные firmware/ZIP, создавать новые derived artifacts отдельно.

## Локальные руководства

| Файл | Страниц |
|---|---|
|[GOIP_SMS_Interface.pdf](../research/hardware/manuals/GOIP_SMS_Interface.pdf)|10|
|[GOIP_sim_server_en.pdf](../research/hardware/manuals/GOIP_sim_server_en.pdf)|18|
|[GoIP_User_Manual_V1_5.pdf](../research/hardware/manuals/GoIP_User_Manual_V1_5.pdf)|69|
|[Relay5BetaRelease.pdf](../research/hardware/manuals/Relay5BetaRelease.pdf)|4|
|[RelayProxyUserGuide.pdf](../research/hardware/manuals/RelayProxyUserGuide.pdf)|9|
|[Remote Control Server User Guide.pdf](../research/hardware/manuals/Remote%20Control%20Server%20User%20Guide.pdf)|5|
|[Restoring_GoIP_Flash_Memory_GoIP-PRO.ru.pdf](../research/hardware/manuals/Restoring_GoIP_Flash_Memory_GoIP-PRO.ru.pdf)|6|
|[SIM Server Installation Guide-20210916.pdf](../research/hardware/manuals/SIM%20Server%20Installation%20Guide-20210916.pdf)|9|
|[SIMbank_user_manual.pdf](../research/hardware/manuals/SIMbank_user_manual.pdf)|21|
|[SMS SERVER API (2).pdf](../research/hardware/manuals/SMS%20SERVER%20API%20%282%29.pdf)|14|
|[SMS Server Installation Guide-20210630.pdf](../research/hardware/manuals/SMS%20Server%20Installation%20Guide-20210630.pdf)|11|
|[manual_gsm-voip-gateway_goip.pdf](../research/hardware/manuals/manual_gsm-voip-gateway_goip.pdf)|69|
|[Fibocom_G600_AT_manual.pdf](../research/modems/documents/Fibocom_G600_AT_manual.pdf)|238|
|[Fibocom_G600_Hardware_V1_2_5.pdf](../research/modems/documents/Fibocom_G600_Hardware_V1_2_5.pdf)|40|
|[Fibocom_G610_Datasheet.pdf](../research/modems/documents/Fibocom_G610_Datasheet.pdf)|2|
|[Fibocom_H3_Family_AT.pdf](../research/modems/documents/Fibocom_H3_Family_AT.pdf)|306|
|[MC8618_Hardware_Alternative.pdf](../research/modems/documents/MC8618_Hardware_Alternative.pdf)|32|
|[Quectel_EC25_EC21_AT_V1_3.pdf](../research/modems/documents/Quectel_EC25_EC21_AT_V1_3.pdf)|241|
|[Quectel_EC25_EC21_AT_V1_3_manufacturer.pdf](../research/modems/documents/Quectel_EC25_EC21_AT_V1_3_manufacturer.pdf)|241|
|[Quectel_GSM_QuecCell_V1_1.pdf](../research/modems/documents/Quectel_GSM_QuecCell_V1_1.pdf)|28|
|[Quectel_M26_Hardware_Design_FCC.pdf](../research/modems/documents/Quectel_M26_Hardware_Design_FCC.pdf)|82|
|[Quectel_M35_AT_V1_0.pdf](../research/modems/documents/Quectel_M35_AT_V1_0.pdf)|186|

## Покрытие modem-specific документации

| Модель/семейство | Что есть локально | Что ещё не закрыто |
|---|---|---|
|Quectel M35|Полный AT V1.0,186стр.; GSM QuecCell V1.1,28стр.|RSIM/SIMDATA и соответствие конкретному firmware revision|
|Quectel M25/M26|M26 Hardware Design,82стр.; GSM QuecCell; manufacturer forum snapshot|Полный base AT manual именно M25/M26 и RSIM extensions отсутствует; M35 не замена|
|Fibocom H3 Family|AT manual,306стр.|Дополнительные vendor RSIM и точный module revision|
|Quectel EC25/EC21|AT V1.3,241стр., mirror и manufacturer copy|Отдельный QuecCell V1.1 PDF не получен (403); URL сохранён. Не смешивать GSM QENG с LTE grammar|
|Fibocom G600|Полный AT V1.2.6,238стр.; Hardware V1.2.5,40стр.|Это не ранее найденная версия G600/G610 V1.3.9 на261стр.; различия остаются профильными|
|Fibocom G600/G610|AT ADD V1.2.5 сохранён как полная HTML-страница web/Fibocom_G600_G610_AT_ADD.html; G610 datasheet,2стр.|Base G600/G610 V1.3.9 пока link-only; ADD не заменяет base; RSIM не описан|
|Gosuncn/ZTE Welink MC8618|Hardware User Guide PDF|Полного AT Commands Manual нет; CDMA/network semantics не выводить из GSM manual|

Файл web/Fibocom_G600_AT_manual.html является landing/viewer page; полный документ теперь отдельно в modems/documents/Fibocom_G600_AT_manual.pdf. Статус HTTP success сам по себе не доказательство полноты AT reference. Все PDF проверены pdfinfo; это проверка формата, а не точности документа для установленного модема.

Для сверки с конкретным устройством сохранять ATI/GMR/module revision из авторизованного стенда и проверять profile applicability. Семейство, найденное в strings прошивки, не доказывает наличие такого модема в каждом физическом шлюзе.

## Источники GitHub и правила интерпретации

Pinned snapshots: styryl/goip @4ae36c4ef7d7a5ddbb2a16509a933b2202738be7; yuksbg/goip-sms-server @0b2fd7e8287efc0b4f629bb3a40f587daf9bc148; xormal/GoIP-simbank-emulator @96609c6fd8d438d97195371cd0ca1844b5e28d64. Исходники доступны в third_party/source/, source URLs — в manifest. Первые два относятся к SMS; третий — SIM/PCSC. Отчёт ../docs/GoIP_SIM_GitHub_Comparison_RU.md имеет приоритет над случайными названиями команд в стороннем emulator. Снимки не запускались и не интегрированы в продукт.

Security article: web/ShufflingBytes_GoIP_security.html. Применение результатов описано в ../docs/SECURITY_AND_REMOTE_ACCESS_RU.md. Старые credentials и уязвимые приёмы из примеров не использовать в production.

## Сопоставление прежних путей

| Старое упоминание | Путь в этом репозитории |
|---|---|
|bundle/GoIP_Control/docs/...|../docs/...|
|research/GoIP_Implementation_Spec_v0_13.zip|archives/GoIP_Implementation_Spec_v0_13.zip или implementation_spec/|
|firmware_research/inputs/...|hardware/firmware/...; исходная копия также firmware_analysis/inputs/|
|GoIP_Reverse_Analysis/...|server_analysis/GoIP_Reverse_Analysis/...|
|catalogs/modem_reference/downloaded/...|modems/documents/...; старый fetcher сохранён как reference|

Null URL у исторического vendor PDF означает, что его bytes сохранены из комплекта0.16, но точная первоначальная ссылка в этом manifest не установлена. Не подставлять вымышленный URL. Права и ограничения: ../THIRD_PARTY_NOTICES.md.

Для восстановления известного отсутствующего файла: `python3 tools/fetch_research_assets.py --download-missing` из корня. Без флага команда проверяет локальный набор без сети. Изменившийся upstream файл не принимается автоматически. Link-only отсутствующие manuals не считаются восстановленными этим инструментом.


Уточнение по титульному листу полученного G600 AT PDF: V1.2.6,2010-09-10,238страниц. Результаты поиска могли указывать V1.2.5 для другой копии; в спецификации применять версию фактического локального файла. Hardware G600 V1.2.5 — другой документ.
