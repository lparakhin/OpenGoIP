# Third-party materials and rights

Independent application code and project analysis are separate from research/. The user has not selected a public license for the independent project. This file does not grant a public redistribution license or relicense vendor firmware.

Original firmware, manuals, installers, decompiled source, and research archives retain the rights and notices of DBL/Hybertone, Quectel, Fibocom, Gosuncn, and other owners. Public availability at a URL does not establish permission to republish. Preserve copyright/license notices. Before a public release, separate materials whose redistribution rights are not established; retain hashes, source URLs, and retrieval instructions.

Pinned GitHub snapshots retain their original licenses. They are for comparison and research, not product runtime engines. Standard libraries, FastAPI/PostgreSQL/React, TLS libraries, OS PC/SC APIs, and development dependencies can be used under their licenses. Independent GoIP implementation does not require rewriting these general components.

The English edition adds jsdom as an exact development dependency for DOM integration tests. Its dependency licenses are available from the installed packages and package-lock.json records the resolved dependency tree. node_modules and translation model/runtime packages are excluded from the delivered source archive.

The saved Shuffling Bytes article is attributed to Valtteri Lehtinen,2022-02-15, with URL/hash in the acquisition manifest. It is security evidence, not executable instructions. User photographs are visual references and must not automatically become publicly distributed product assets.

Original non-English files and source documentation are retained unchanged in research/. English translations do not change ownership or permission. See research/INDEX_EN.md and docs/translation_build_report.json for scope and provenance.

The SIM inventory includes a reference copy of MCC/MNC records from [musalbas/mcc-mnc-table](https://github.com/musalbas/mcc-mnc-table/tree/45b06a15ee614ba3d71ddf2b45717225894d0dd8). The copy retains valid decimal MCC and MNC values, country names, and network names. The original MIT license is in [goipcore/mcc_mnc.LICENSE](goipcore/mcc_mnc.LICENSE).

The updated MCC/MNC directory uses [pbakondy/mcc-mnc-list at 97bc165](https://github.com/pbakondy/mcc-mnc-list/tree/97bc165252bb9bb5b37946898ec556c29a38feb8), copyright 2016 Peter Bakondy, [MIT license](goipcore/mcc_mnc_list.LICENSE). The project credits [Wikipedia contributors](https://en.wikipedia.org/wiki/Mobile_country_code) for the network listings. The imported JSON has SHA-256 `42b5a970ce0fe1046428bc6aeadc3ae0459abccaec6efb907dc7a00ecaa5fa45`. The conversion keeps three-digit MCCs and two- or three-digit MNCs as strings, including leading zeroes. It prefers operational brands, then the operator name when the brand is absent. Equally ranked conflicting names remain ambiguous. Retired and reserved codes receive no operator label. The previous directory supplies country labels for unambiguous MCCs and fallback networks for codes missing from the new list.

To reproduce the directory in a full checkout, run these commands from the repository root. Omit `--check` to regenerate the CSV. For a shallow checkout, supply `--baseline` with the original `goipcore/mcc_mnc.csv` from OpenGoIP commit `380829b66d4dffe7e3430b078fdbc4aeb00a52a9`. The deployed application uses the packaged CSV offline.

```bash
source_file=$(mktemp)
curl -fsSL https://raw.githubusercontent.com/pbakondy/mcc-mnc-list/97bc165252bb9bb5b37946898ec556c29a38feb8/mcc-mnc-list.json -o "$source_file" &&
echo "42b5a970ce0fe1046428bc6aeadc3ae0459abccaec6efb907dc7a00ecaa5fa45  $source_file" | sha256sum --check &&
python3 tools/sync_mcc_mnc.py "$source_file" --check
```

The WLOC client in `goipcore/wloc.py` uses the wire description and public test vectors in [smartoptimus/als at 10ef2e87](https://github.com/smartoptimus/als/tree/10ef2e87831d9e33eb01d19c93c365c45e0fe55f) (CC0 1.0). The client has no runtime dependency on that repository. Apple operates the external WLOC service. The reference license does not grant rights to the service or its data.
