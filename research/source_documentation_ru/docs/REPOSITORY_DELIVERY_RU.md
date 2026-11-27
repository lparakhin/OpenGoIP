# Поставка репозитория разработки0.17

Дата:2026-11-11. Основание: комплект0.16 и дополнительные локальные PDF/источники. Поставка содержит собственный prototype code baseline0.3, требования до0.16 и подготовку разработки0.17. Существующий prototype — Python stdlib/SQLite; целевой production backend/React frontend ещё предстоит реализовать. Полная аппаратная совместимость не подтверждена.

## Состав

- Четыре оригинальных firmware PKG: GST1610-1.01-70-18; SMBT32-1.01-4-10; GHSFVT-1.1-68-9; GS-4.01-102.
- 12 PDF-файлов GoIP/SIMbank/SMS/SIM/RADMIN/relay/flash recovery и10 PDF-файлов modem documentation; всего1641 PDF-страница, включая mirror/manufacturer copies одного руководства.
- Распакованные server/firmware reverse engineering и implementation specification, исходные исследовательские ZIP, vendor installers, function manifests/C exports и offline models.
- Три pinned GitHub snapshots с licenses, source files и SIM differential comparison.
- AGENTS.md, CLAUDE.md, отдельные first-turn prompts,16 prompts этапов00–15, dependency roadmap, progress template, CI и проверки manifest.

## Выполненные проверки

- 81 application unittest: passed.
- 60 offline protocol reference tests0.13: passed.
- node --check portal/app.js: passed.
- Все22 локальных PDF открываются pdfinfo;4 PKG совпадают с bytes исходного firmware research archive.
- JSON metadata и SHA-256 проверяются tools/repository_checks.py --verify-manifest.
- Никакие vendor installers, сторонние серверы, прошивки или реальные SMS/calls/AT не запускались. Docker image build и новый production stack не проверены в этой поставке.

## Границы материалов

Полных базовых AT manuals M25/M26, MC8618 и RSIM/SIMDATA extensions нет. G600 AT V1.2.6 получен локально; G600/G610 V1.3.9 остаётся внешней ссылкой. G600/G610 ADD доступен как локальный HTML. Hardware manual не закрывает отсутствие AT manual. Приступать к разработке проверенных частей можно сейчас; перечисленные gaps не закрываются synthetic pass.

Полный research tree содержит исходные vendor filenames; для работы со всем деревом рекомендуется Linux/WSL2. В Windows включить поддержку длинных путей при использовании Git. Ни agent sessions, ни private credentials, ни remote Git hosting в архив не входят. Исследовательские файлы исключены из Docker build context. Изменения к коду производителя не вносятся.

## Воспроизведение

Из корня: python3 tools/repository_checks.py --verify-manifest; затем python3 tools/check_dev.py. Для старта Codex/Claude Code использовать соответствующий FIRST_TURN файл. При изменениях сначала выполнить релевантные tests, затем python3 tools/repository_manifest.py. Полная sequence — prompts/README_RU.md.
