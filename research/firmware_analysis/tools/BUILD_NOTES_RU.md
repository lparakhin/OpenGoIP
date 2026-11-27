# Инструменты исследования

Extraction: squashfs-tools 4.3 + devttys0/sasquatch patch0. Исходные архивы включены рядом; Makefile изменён только для сборки без LZO/XZ development dependencies и с -fcommon вместо -Werror. Извлечение использовало LZMA/LZMA-adaptive. Не запускать vendor firmware binaries.

Sources:
- https://downloads.sourceforge.net/project/squashfs/squashfs/squashfs4.3/squashfs4.3.tar.gz
- https://github.com/devttys0/sasquatch (архив master, SHA-256 в tool manifest).

Сборка в рабочем каталоге: распаковать squashfs4.3.tar.gz, распаковать sasquatch sources; применить patches/patch0.txt через patch -p0 в squashfs4.3; XZ_SUPPORT/LZO_SUPPORT выключить, -Werror заменить на -fcommon, затем make в squashfs-tools. Собранный native Linux x86_64 extractor tools/sasquatch включён вместе с исходниками/патчем и upstream notices. Это инструмент исследования, не зависимость продукта.

Декомпиляция: Ghidra 11.4.3 PUBLIC, JDK 21, анализ ARM LE32 (automatic language ARM:LE:32:v8). Installer не дублируется. URL:
https://github.com/NationalSecurityAgency/ghidra/releases/download/Ghidra_11.4.3_build/ghidra_11.4.3_PUBLIC_20251203.zip

Для scripts/run_analysis.py распаковать Ghidra в tools/ghidra_11.4.3_PUBLIC и задать доступный JDK в её support/launch.properties, без абсолютного пути от чужой среды. Primary exporter имеет timeout 25 s на функцию. Для ata 0001dbec использован RetryFirmwareFunction.java с 120 s; recovery output сохранён. Готовые C exports доступны без установки Ghidra.

C exports и literal annotations — результат автоматического восстановления. Типы, границы функций и аргументы могут быть неточны. Не компилировать их как нашу реализацию и не считать hardware tests.


## Дополнение GoIP-1 0.6

JFFS2 extracted with Jefferson 0.4.8. Точные wheels находятся в jefferson_wheels/, включая зависимости и их notices. Для offline setup: python3 -m pip install --no-index --find-links tools/jefferson_wheels --target tools/jffs2_python jefferson==0.4.8. Затем PYTHONPATH=tools/jffs2_python python3 tools/jffs2_python/bin/jefferson verified_carve/goip1/part_0_type_03.jffs2 -d extracted/goip1_jffs2. Не использовать --force поверх несвязанных данных.

GoIP-1 SquashFS находится в verified_carve/goip1/part_1_type_02.squashfs. Исследованы native приложения без их запуска. Ghidra project firmware_g1 отделён от прежнего firmware, чтобы ata/radmcli других серий не перезаписывались.
