# English edition delivery0.18

This is a separate repository derived from0.17. It does not replace the Russian edition. English is mandatory for every current and future portal interface. LANGUAGE_REQUIREMENTS_EN.md defines the scope, including authentication, errors, notifications, Summary, SIM, SoftSIM, activity, server management, integrations, and accessibility labels.

## Included changes

- English portal HTML/JavaScript, API/core/CLI messages, and OpenAPI descriptions.
- Explicit lang=en and Content-Language: en. Generated dates use en-GB with the existing timezone behavior retained.
-70active English Markdown documents, including native English entrypoints, rules, first-turn prompts,16stage prompts, and the language contract.
- Local English development/readme files use _EN names. research/source_documentation_ru retains originals for traceability.
- Four firmware files,22vendor PDFs, original software, decompilation, pinned snapshots, and evidence are retained unchanged.
- Three language-contract tests and a DOM integration smoke test with an exact jsdom dependency and generated package-lock.json.

## Verification

84application tests and60offline protocol tests passed. JavaScript syntax passed. The DOM integration check exercised20sections and14create dialogs, sign-in failure, English document declaration, and response language. jsdom dialog methods were shimmed; this is not browser-layout validation. A native Chromium visual check was not completed in this environment.

Requirement definitions were compared in41documents.70active Markdown files have no untranslated Cyrillic text. All41primary research assets match the Russian repository exactly. Core/API/DB/CLI AST comparisons show only translated string changes. Runtime OpenAPI preserves all47paths,61operations, field names, enums, constraints, and security semantics; only descriptive text changes.

Detailed technical prose used local machine-assisted translation with protected technical tokens and sentence-level checks.302fallback sentences were reviewed and replaced. Developer entrypoints, rules, stage prompts, language requirements, and the research index were authored/reviewed in English. This work does not claim certified ASD-STE100 dictionary compliance. Original sources remain available to resolve ambiguous research wording.

## Remaining limits

Production migration, live workers, PC/SC/SoftSIM engines, new Summary/balance/activity services, and complete hardware compatibility remain pending. Full M25/M26 and MC8618 AT manuals and proprietary RSIM documentation remain missing. Localization does not close these gaps. Original vendor interfaces and raw user/device content can remain in their source language; the independent portal must use English.

## Reproduce

Run python3 tools/check_dev.py. Run npm ci and npm run test:ui. Verify delivery bytes with python3 tools/repository_checks.py --verify-manifest. Regenerate the manifest after intended changes with python3 tools/repository_manifest.py. Use CODEX_FIRST_TURN.md or CLAUDE_FIRST_TURN.md to start development.
