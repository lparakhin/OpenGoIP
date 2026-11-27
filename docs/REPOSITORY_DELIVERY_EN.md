# Current English delivery

See ENGLISH_EDITION_DELIVERY_EN.md for edition0.18, English localization, checks, and limits. The retained earlier delivery record follows.

# Delivery of the development repository 0.17

Date: 2026-11-11. Base: set 0.16 and additional local PDF/ sources. The delivery contains proprietary prototype code baseline0.3, requirements up to 0.16 and development preparation 0.17. The current prototype is Python stdlib/SQLite; the target production backend/React frontend is yet to be implemented. Full hardware compatibility has not been confirmed.

## Composition

- Four original firmware PKG files: GST1610-1.01-70-18; SMBT32-1.01-4-10; GHSFVT-1.1-68-9; GS-4.01-102.
- 12 PDF- files GoIP/SIMbank/SMS/SIM/RADMIN/relay/flash recovery and 10 PDF- files modem documentation; total 1641 PDF- pages, including mirror/manufacturer copies of one manual.
- Unpacked server/firmware reverse engineering and implementation specification, initial research ZIP, vendor installers, function manifests/C exports and offline models.
- Three pinned GitHub snapshots with licenses, source files and SIM differential comparison.
- AGENTS.md, CLAUDE.md, separate first-turn prompts,16 prompts steps 00–15, dependency roadmap, progress template, CI and inspections manifest.

## Verifications carried out

- 81 application unittest: passed.
- 60 offline protocol reference tests0.13: passed.
- node --check portal/app.js: passed.
- All 22 local PDF open pdfinfo; 4 PKG match bytes original firmware research archive.
- JSON metadata and SHA-256 checked tools/repository_checks.py-verify-manifest.
- No vendor installers, third-party servers, firmware or real SMS/calls/AT were launched. The Docker image build and new production stack are not tested in this shipment.

## Material boundaries

There are no complete baseline AT manuals M25/M26, MC8618 and RSIM/SIMDATA extensions. G600 AT V1.2.6 locally obtained; G600/G610 V1.3.9 remains an external reference. G600/G610 ADD available as local HTML. Hardware manual does not close the absence of AT manual. The parts can be developed now; the gaps listed are not closed synthetic pass..

The total research tree contains the original vendor filenames; Linux/WSL2. is recommended for working with the whole tree. In Windows, enable long-track support using Git. No agent sessions, private credentials, or remote Git hosting are included in the archive. Research files removed from Docker build context. No changes are made to the manufacturer's code.

## Reproduction

From the root: python3 tools/repository_checks.py -verify-manifest; then python3 tools/check_dev.py. Use the appropriate FIRST_TURN file to start Codex/Claude Code. When changing, first perform the relevant tests, then python3 tools/repository_manifest.py.. Full sequence - prompts/README_EN.md.
