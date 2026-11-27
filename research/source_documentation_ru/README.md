# GoIP Control — репозиторий разработки 0.17

Собственная платформа SIM/Remote SIM, SMS/USSD, RADMIN и управления распределёнными GoIP/SIMbank. Целевой парк: 10–20 шлюзов по 1/4 порта, около 50 рабочих линий; SIM inventory отдельно. Целевой стек Python 3.12+/FastAPI/PostgreSQL, TypeScript/React. Full SIP/RTP — следующая фаза; ограниченные периодические activity calls входят в текущие требования.

## Что находится в репозитории

- `server.py`, `goipcore/`, `portal/`, `tests/`: существующий прототип Python stdlib/SQLite. Это стартовый код, а не готовая production платформа. Production workers, аппаратная совместимость и целевой стек пока не завершены.
- `docs/`: спецификации SIM/SMS/RADMIN, требования портала/API/операторов/роуминга/балансов/активности/PCSC/SoftSIM, ограничения исследования.
- `prompts/`: последовательность задач и готовые промпты для Codex и Claude Code.
- `research/hardware/firmware/`: четыре исходных PKG; `research/hardware/manuals/`: оригинальные руководства GoIP/SIMbank/серверов.
- `research/modems/documents/`: доступные локальные PDF на модемы. Пробелы перечислены в `research/INDEX_RU.md` и acquisition manifest.
- `research/firmware_analysis/`, `server_analysis/`, `implementation_spec/`, `github_comparison/`: распакованные evidence, C exports, reference models. Исходные исследовательские ZIP сохранены в `research/archives/`.
- `research/original_software/`: серверные дистрибутивы производителя; `research/third_party/`: исследовательские snapshots. Они не являются зависимостями продукта.

## Начало за пять шагов

1. Распаковать архив и открыть `goip-control` как корень проекта.
2. Выполнить `python3 tools/repository_checks.py --verify-manifest`, затем `python3 tools/check_dev.py`. В Windows использовать `python` вместо `python3`; Node.js должен быть в PATH.
3. Прочитать [START_HERE.md](START_HERE.md), [AGENTS.md](AGENTS.md), [CLAUDE.md](CLAUDE.md), [текущее состояние](docs/IMPLEMENTATION_STATUS_RU.md).
4. Для Codex скопировать [CODEX_FIRST_TURN.md](CODEX_FIRST_TURN.md); для Claude Code — [CLAUDE_FIRST_TURN.md](CLAUDE_FIRST_TURN.md). Продолжать по [prompts/README_RU.md](prompts/README_RU.md).
5. После этапа сохранить evidence и обновить `docs/DEVELOPMENT_PROGRESS_RU.md`. Следующий этап начинать с его зависимостей, без заявления о готовности всего продукта.

Для локального Git: `git init -b main`, `git add .`, затем `git commit -m "Initial development repository"` с собственной настроенной identity. Архив не содержит `.git`, remote и учётных данных. Разрешение на публикацию и выбранная лицензия собственных материалов пока не заданы.

## Запуск существующего прототипа

```bash
python3 server.py --init-admin admin
python3 server.py
```

Команда инициализации интерактивно запрашивает пароль; открыть http://127.0.0.1:8080 . Полный production bootstrap должен быть реализован на этапе 02. Не запускать vendor installers и firmware из `research/`.

## Проверки и источники

`python3 tools/check_dev.py` запускает существующие 81 application tests, актуальные offline protocol reference tests и JavaScript syntax check. Synthetic fixtures не доказывают аппаратную совместимость. `verification.json` хранит проверенный baseline; `docs/REPOSITORY_DELIVERY_RU.md` описывает состав поставки. Восстановление отсутствующего известного файла: `python3 tools/fetch_research_assets.py --download-missing` (сверяет исходные SHA-256, не исполняет содержимое). Полный manifest SHA-256: `repository_manifest.json`; обновление после изменений: `python3 tools/repository_manifest.py`.

Прочитать [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md), [research/INDEX_RU.md](research/INDEX_RU.md). Firmware/manuals/third-party source сохраняют свои уведомления и права; они не получают лицензию собственного кода. Исследовательские материалы могут содержать небезопасные defaults и legacy key material: не считать их production secrets или примером безопасной настройки.
