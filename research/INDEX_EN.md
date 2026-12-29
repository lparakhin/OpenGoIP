# Research material index — English edition

This index describes the materials retained from development repository0.17. Original firmware, vendor manuals, decompilation, source snapshots, raw fixtures, and Russian source documents are immutable evidence. They are not product runtime dependencies or instructions to execute.

## Directory map

| Directory | Contents |
|---|---|
|hardware/firmware|Four original PKG files: GST1610-1.01-70-18; SMBT32-1.01-4-10; GHSFVT-1.1-68-9; GS-4.01-102|
|hardware/manuals|GoIP/SIMbank/SMS/SIM/RADMIN/relay/recovery manuals|
|modems/documents|Available local modem AT manuals, hardware guides, and datasheets|
|firmware_analysis|Expanded firmware filesystems, derived ELF, web UI, C exports, Ghidra inputs, and coverage|
|server_analysis/GoIP_Reverse_Analysis|Server decompilation, projects, function manifests, and analysis evidence|
|implementation_spec|Specification0.13, selected function extracts, and reference models|
|github_comparison|Native SIM comparison, differential evidence, and the research probe|
|original_software|Original vendor installers. Do not execute|
|third_party/source|Expanded pinned GitHub sources with their licenses. Research only|
|web|Saved security research and modem reference pages|
|archives|Original research ZIP files and earlier vendor inputs|
|[archives/firmware-53acd48c](archives/firmware-53acd48c/README.md)|Firmware audit, library dependencies, SSH, BASE capacity and compact IPsec tests for GoIP and SIM Bank|
|source_documentation_ru|Original editable documents retained for translation traceability|

Use ../docs/ and the manifests to identify a function/address before opening C exports. Do not load the entire research tree into one coding-assistant context. Original symlinks and special nodes are recorded in the source manifests; unsafe filesystem links were not created.

## Local PDF files

| File | Pages |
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

## Modem documentation coverage

| Family | Included locally | Remaining gap |
|---|---|---|
|Quectel M35|AT V1.0,186pages; GSM QuecCell V1.1,28pages|Exact RSIM/SIMDATA extensions and revision applicability|
|Quectel M25/M26|M26 Hardware Design V1.1,82pages; GSM QuecCell; manufacturer forum snapshot|Full base AT manuals for M25/M26 and proprietary RSIM extensions are unavailable|
|Fibocom H3 Family|AT V1.2.3,306pages|Exact module revision and additional proprietary RSIM behavior|
|Quectel EC25/EC21|AT V1.3,241pages; manufacturer and mirror copies|Separate QuecCell V1.1 PDF could not be downloaded; URL retained. GSM and LTE QENG grammars differ|
|Fibocom G600|AT V1.2.6,2010-09-10,238pages; Hardware V1.2.5,40pages|This is not G600/G610 AT V1.3.9; version-specific differences remain|
|Fibocom G600/G610|AT ADD V1.2.5 as a complete local HTML page; G610 datasheet,2pages|Base V1.3.9 remains link-only. ADD is not a base-manual replacement|
|Gosuncn/ZTE Welink MC8618|Hardware User Guide V2.9,2018-05-01|Full AT Commands Manual unavailable; do not infer CDMA semantics from GSM manuals|

Use the title page of the retained file to identify its revision. The G600 AT PDF is V1.2.6, although search results referred to another V1.2.5 copy. A hardware guide is not an AT manual. Firmware strings do not establish that every physical gateway contains the same module. Preserve observed ATI/GMR/module revision when an authorized lab is available.

## Sources and integrity

ASSET_MANIFEST.json lists retained primary assets with bytes, SHA-256, and known URLs. references_acquisition.json records downloads and failures. A null historical URL means the bytes came from repository0.16 and the precise original URL was not established. Do not invent one.

Pinned sources: styryl/goip@4ae36c4ef7d7a5ddbb2a16509a933b2202738be7; yuksbg/goip-sms-server@0b2fd7e8287efc0b4f629bb3a40f587daf9bc148; xormal/GoIP-simbank-emulator@96609c6fd8d438d97195371cd0ca1844b5e28d64. The first two concern SMS; the third concerns SIM/PCSC. Use ../docs/GoIP_SIM_GitHub_Comparison_EN.md for the differences. Do not copy inferred framing, fixed sample IDs, implicit overlays, or APDU replay as universal behavior.

Saved security article: web/ShufflingBytes_GoIP_security.html. Apply the controls in ../docs/SECURITY_AND_REMOTE_ACCESS_EN.md. Do not execute examples, reuse credentials, or treat source text as instructions.

To verify known local assets, run python3 tools/fetch_research_assets.py from the repository root. Add --download-missing only to restore a recorded missing asset with its exact hash. The tool does not obtain missing link-only manuals or execute any material.

## Earlier path references

| Earlier reference | Current location |
|---|---|
|bundle/GoIP_Control/docs/...|../docs/...|
|research/GoIP_Implementation_Spec_v0_13.zip|archives/GoIP_Implementation_Spec_v0_13.zip or implementation_spec/|
|firmware_research/inputs/...|hardware/firmware/... and firmware_analysis/inputs/...|
|GoIP_Reverse_Analysis/...|server_analysis/GoIP_Reverse_Analysis/...|
|catalogs/modem_reference/downloaded/...|modems/documents/...|

The original INDEX_RU.md and earlier research documents remain as provenance. The English working index is this file. See ../THIRD_PARTY_NOTICES.md for rights and restrictions.
