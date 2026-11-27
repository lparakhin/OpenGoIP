# Firmware research 0.8 — аудит совместимости

Начать с docs/COMPATIBILITY_AUDIT_RU.md. Четыре исследованные прошивки; ни один hardware profile пока не допущен. Актуальные capabilities включают GS, но остаются static/hardware_unverified.

# Firmware research 0.7 — четыре семейства

Начать с docs/GS_AND_MODEM_AT_REFERENCE_RU.md: legacy GS, AT manuals, CELLID и новые требования. 22 выбранные программы / 6507 C-функций. Голосовая часть GS не декомпилировалась. coverage.json — актуальный счётчик. modem_reference/ содержит ссылки и указатель команд; полные тексты руководств не перепечатаны.

## Предыдущий срез 0.6
# Firmware research 0.6 — три семейства

Начать с docs/GOIP1_COMPARISON_RU.md. Он сопоставляет GoIP-1 GHSFVT-1.1-68-9 с GST1610-1.01-70-18 и SMBT32-1.01-4-10. Предыдущий подробный разбор двух пакетов сохранён в docs/FIRMWARE_FINDINGS_RU.md как срез 0.5.

Скачаны и разобраны три pkg; извлечены SquashFS/JFFS2, исследованы 17 выбранных ARM-программ, экспортированы 5137 C-функций. Из них GoIP-1: 6 программ / 1947 функций. Это автоматическая декомпиляция с ручным разбором ключевых путей, не hardware acceptance.

inputs/ — оригинальные байты; verified_carve/ — проверенный разбор контейнера; extracted/ — обычные файлы, кроме явно исключённого private-key material. Symlinks/FIFO/device nodes не разворачиваются; manifests описывают их отдельно. expanded_key_material_omitted.json не содержит ключей, только пути/размеры/хеши. Исходные публичные pkg сохранены без изменений.

results/ — raw и annotated C, initial/recovery status, selected string xrefs и literal mapping. Код не включать в runtime продукта. ARM binaries не запускались, устройства не изменялись.

Скрипты extract_dbl_pkg.py и build_research_zip.py работают offline. Ghidra/JDK для повторения анализа устанавливаются отдельно. Jefferson wheel/dependencies для JFFS2 сохранены вместе с tool manifest. Подробности — tools/BUILD_NOTES_RU.md.
