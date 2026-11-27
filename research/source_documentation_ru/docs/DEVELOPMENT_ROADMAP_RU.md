# Дорожная карта разработки

Канонический пошаговый backlog находится в prompts/README_RU.md. Каждый этап имеет prompt, зависимости, входные документы и критерии завершения.

- **00 Аудит исходного состояния**: Полный отчёт, воспроизводимые команды и результаты; ни одна pending capability не объявлена готовой.
- **01 Архитектура и границы модулей**: ADRs и interface contracts; dependency diagram и upgrade path; факты и проектные решения раздельны.
- **02 Production foundation и миграции**: Clean bootstrap и upgrade tests; существующие API regressions объяснены/сохранены; запуск без hardware и vendor runtime.
- **03 Inventory и надёжные jobs**: Concurrency/crash recovery tests; restart не повторяет неидемпотентную операцию; API object scopes применяются сервером.
- **04 Native SMS/USSD transport**: Fragment/loss/duplicate/reorder/timeout fixtures; submitted и delivered отдельны; wrong epoch response не меняет новую SIM.
- **05 RADMIN и защищённый remote web**: Known vectors, split/coalesced streams, reconnect и session revoke; hostile embedded content не получает portal credentials.
- **06 Сеть регистрации, операторы и R**: ROAM-T01..06/10..11 и parser fixtures; stale/unknown не становятся home; произвольная точка карты не создаётся при отсутствии координат.
- **07 SIM registration/controller и framing**: Differential vectors, truncation/coalescing/duplicate/reconnect, auth mismatch и fencing; native reset50 и peer-type200/201 не смешиваются.
- **08 SIMbank и card transport**: Fault injection reset/removal/power loss; exclusive source leases; no APDU replay unknown; hardware-dependent требования остаются blocked c точным способом проверки.
- **09 PC/SC provider и агент**: Mock PCSC lifecycle/replacement/concurrency tests и отдельная инструкция Windows/Linux lab; reconnect не повторяет неизвестную AUTH/UPDATE.
- **10 SoftSIM card engine**: Public standards crypto vectors, persistence/restart/anti-replay tests и bridge integration; hardware registration допускается только после отдельной приёмки.
- **11 Баланс и плановая активность SIM**: SIMOV/BAL/ACT scenarios и ROAM-T07..09; late reply не меняет чужой баланс; enabled policy не требует подтверждения каждого запуска; unknown outcome не повторяется.
- **12 Полный портал и NOC Summary**: Dashboard acceptance и accessibility; server object scopes; live/stale/disconnect/history; responsive desktop/tablet и wallboard; все действия доходят до общих jobs.
- **13 Внешние API, webhooks, email и мессенджеры**: Contract/OpenAPI consistency; revoked token, duplicate webhook, inbound replay, permission escalation и delivery failure tests. Реальные сообщения требуют отдельной настроенной интеграции, unit tests используют fake provider.
- **14 Эксплуатация и распределённые площадки**: Повторяемый benchmark report, restore exercise и site outage grouping; remote SIM latency limits профильные; отсутствие external network не маскируется успешным health.
- **15 Аппаратная совместимость и выпуск**: COMP-P0-01..08 и реальные evidence на каждую заявленную совместимость. Все failed/unknown явно остаются в release notes; production readiness отдельно от synthetic pass.
