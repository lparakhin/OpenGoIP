# Stage 10 result

SoftSIM is complete for the offline stage. The lab uses synthetic identities and published crypto test vectors. Virtual cards use the same T=0 bridge and binding service as the earlier laboratory providers. [SoftSIM lab guide](../SOFTSIM_LAB_EN.md)

## Requirements and evidence

| Requirements | Implementation and verification |
|---|---|
| SSIM-01/07/08/22, SSIM-T02/04 | MILENAGE f1, f1*, f2, f3, f4, f5, and f5* match 3GPP TS 35.208 test set 1. The GSM conversion checks SRES and Kc. The USIM tests cover AUTN validation, fresh and rejected SQN, and AUTS. AES uses the `cryptography` library. [Algorithm](../../goipcore/milenage.py) · [Vectors](../../tests/test_softsim.py) |
| SSIM-11–14, SSIM-T03 | The GSM SIM and USIM templates implement direct T=0, SELECT, STATUS, GET RESPONSE, authentication, transparent EFs, and record operations. The tests cover file access and failure status words. The candidate image uses the SMBT32 identity file table and the GHSFVT local-selection findings. Complete baseband startup evidence remains open. [Card engine](../../goipcore/softsim.py) · [Initial image and evidence](../SOFTSIM_LAB_EN.md#initial-files-and-evidence) |
| SSIM-09/10/15–17, SSIM-T04–06/10 | PostgreSQL stores the monotonic SQN and encrypted mutable EFs. The provider uses one lease per card and line. It validates generation and revision before and after APDU processing. Tests cover competing workers, failure before commit, loss after commit, duplicate request IDs, reset, worker restart, and transfer to a different synthetic gateway line. [Provider](../../goipcontrol/softsim_lab.py) · [Integration cases](../../tests_postgres/test_softsim_integration.py) |
| SSIM-04–06/18–21/23, SSIM-T01/11/12 | The scoped portal and API use HTTPS for provisioning and administrator credential access. AES-GCM protects credentials and mutable file contents. A keyed confirmation rejects a mismatched wrapping key. Replacement creates a credential revision and preserves the SQN. The API tests cover scoped metadata, access denial, idempotency, export, and encrypted storage. [Vault](../../goipcontrol/softsim_secrets.py) · [API](../../goipcontrol/softsim_api.py) · [Migration](../../goipcontrol/migrations/010_softsim.sql) · [Portal](../../portal/app.js) |

## Commands and results

The portal now enables a SoftSIM when the administrator adds it. SSIM-05, SSIM-06, and SSIM-T01 cover the HTTPS credential reveal and replacement operations. The PostgreSQL test checks access, revision, SQN, and the audit record. The Chromium fixture adds a profile, reveals its keys, and replaces Ki in the editor. [Integration cases](../../tests_postgres/test_softsim_integration.py) · [Browser check](../../tools/test_noc_browser.mjs)

| Command | Result |
|---|---|
| `python3 tools/check_dev.py` with the locked `.venv` on `PATH` | 117 application and codec tests, 60 reference tests, and JavaScript syntax passed. |
| `bash tools/test_postgres.sh --ui` | 53 PostgreSQL tests passed, including the 009 upgrade. The FastAPI DOM tests covered 21 sections and 15 dialogs, including password input clearing and the HTTPS gate. |
| `npm ci --cache /tmp/opengoip-stage10-npm-cache --no-audit --no-fund`, then `npm run test:ui` | The locked dependencies installed. The SQLite DOM checks covered 20 sections and 14 dialogs. |
| `python3 tools/build_openapi.py` | Runtime and published OpenAPI agree on 76 paths and 101 operations. |
| `uv build --out-dir /tmp/opengoip-stage10-dist` | The source archive and wheel built. |
| `python3 tools/repository_manifest.py`, then `python3 tools/repository_checks.py --verify-manifest` | The repository composition and hashes passed. |

## Provisioning update

The portal makes the group and initial USIM SQN optional. The server uses the IMSI and the network catalog to select the MNC length when one PLMN prefix matches. The form accepts a manual length in **Advanced options**. The eye button shows an entry in the form until submission. The native installer creates a separate key if the SoftSIM store is empty and the key is absent. [SSIM-04/05/09/18 evidence](../SOFTSIM_LAB_EN.md#provision-a-laboratory-card) · [Installer](../../deploy/install-native.sh)

`GOIP_TEST_MODULE=test_softsim_integration bash tools/test_postgres.sh --ui` passed all six PostgreSQL SoftSIM tests and the 24-section DOM check. A local Chromium test submitted an ungrouped profile over HTTPS and found it after reload. A PostgreSQL installer check verified key creation, mode `0600`, key preservation on repeat runs, and the guard for an existing vault. [PostgreSQL test](../../tests_postgres/test_softsim_integration.py) · [DOM check](../../tools/smoke_english_ui.mjs)

## Inventory and native T=0 update

Schema 32 copies saved IMSI and ICCID to scoped SIM inventory. The HTTPS API supports revision-checked edits and removal. Removal retains the authentication history. Unknown MNC length permits creation with a three-byte EF_AD. [SSIM-04–06/09/19 evidence](../SOFTSIM_LAB_EN.md) · [Migration](../../goipcontrol/migrations/032_softsim_inventory.sql)

The native TCP listener can attach a local SoftSIM to an enrolled gateway that has the direct T=0 capability for its model and firmware. It handles peer type, reset, and T=0 command exchange. Binding confirmation requires a gateway report after the card exchange. The connection log records only protocol events. [Native route](../../goipcontrol/native_sim_relay.py) · [T=0 adapter](../../goipcontrol/native_softsim.py)

`bash tools/test_postgres.sh --ui` passed 112 PostgreSQL tests and the 24-section DOM check. Dedicated loopback tests verified ATR, ICCID, EF_AD, binding confirmation, and release over TCP and TCP with RC4. Chromium over HTTPS verified creation, identifier display, editing, and removal. This test used synthetic device and network observations. [Native tests](../../tests_postgres/test_remote_sim_registration.py) · [Profile tests](../../tests_postgres/test_softsim_integration.py)

## Remaining work

The implementation uses the single-watermark USIM policy and direct-convention T=0 templates. Device-specific ATR/PPS, other AKA policies, PIN and logical channels, and any extra EFs required by a real baseband need separate verification or implementation. Hardware acceptance on GST, GHSFVT, and GS remains pending. Older database snapshots require administrative reconciliation before live admission. [Native SIM behavior](../NATIVE_SIM_PROTOCOL_SPEC_EN.md) · [Startup capture plan](../SIM_STARTUP_EVIDENCE_EN.md)

Stage 11 adds balance and scheduled activity. [Stage 11 prompt](../../prompts/11_balance_activity.md)
