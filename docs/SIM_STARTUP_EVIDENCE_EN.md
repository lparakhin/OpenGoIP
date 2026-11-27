# SIM startup evidence and capture procedures

The firmware findings below are static evidence. The stage 08 lab uses synthetic inputs. Record hardware results with the exact gateway, firmware, bank firmware, modem model and revision, mode, and transport. Keep the evidence for each combination separate.

## Startup file access matrix

| Access or behavior | Current evidence | Evidence needed per hardware profile |
|---|---|---|
| MF `3F00` → EF_ICCID `2FE2` | The SMBT32 discovery table and reader implement SELECT and READ for ICCID. [Bank table](../research/implementation_spec/evidence/smb_card_file_table.json) | Correlate bank-side SELECT, GET RESPONSE when present, READ, and status. Identify whether the access precedes the gateway reset and belongs to bank discovery. |
| DF_GSM `7F20` → EF_IMSI `6F07` | The same inventory table and reader decode IMSI. Reports use A76 for IMSI and A77 for ICCID. [Bank discovery evidence](SOFTSIM_CARD_MINIMUM_EN.md#2-new-direct-result-of-decompiling-simbank) | Record the path and status for separate bank discovery and modem startup exchanges. |
| `6F3C`, `6F3B`, and selected other FIDs | Static GHSFVT and GST code implements local SELECT behavior. Subsequent operations can use local responses. [Exact GHSFVT patterns](../research/implementation_spec/evidence/v0_13/g1_local_select_patterns.json) | Match the gateway modem request and response to Scheduler and bank-card traces. Retain evidence of capture completeness before classifying an operation as local. |
| EF_DIR and ADF_USIM selection | Candidate from the standardized application-selection model. [Card minimum](SOFTSIM_CARD_MINIMUM_EN.md#6-proposed-initial-set-of-files) | Record selection order, application context, fallback, and response status for each modem. Keep AID and response payloads in the restricted source trace. |
| EF_AD, SST or UST, ACC, and service files | Standardized candidate files. The firmware inventory table establishes only the bank's identity reads. [Card minimum](SOFTSIM_CARD_MINIMUM_EN.md#6-proposed-initial-set-of-files) | Record FIDs with DF or ADF context. Record the ordered status sequence and relations to subscription initialization. |
| PLMN preference, FPLMN, LOCI, PSLOCI, and EPSLOCI | Standardized file semantics. Direct parsing of these files remains unverified in the reviewed host path. [PLMN and LOCI findings](SOFTSIM_CARD_MINIMUM_EN.md#1-short-answer-on-plmn-and-loci) | Record any startup SELECT, READ, or UPDATE opcode and status with its path. Observe registration separately. Preserve the test card's normal file contents outside an approved fixture test. |
| AUTH, security contexts, and mutable files | Card and modem procedure candidates. The lab checks fencing after an unknown exchange outcome. [Native SIM command contracts](SIM_COMMAND_CONTRACTS_EN.md) | Correlate operation class, status, and the reset or power-loss boundary. Keep authentication and file payloads out of the exported matrix. |

## Collect synchronized traces

1. Use an authorized isolated bench, a test card, and documented device power controls. Note the firmware identities and read the modem revision with the platform's supported read-only command. Record the gateway mode read-back and the active transport.
2. Start a capture at the gateway host-to-modem interface, at Scheduler ingress and egress, and at the bank-to-card interface. Record directions, stream or datagram boundaries, and a common time reference. Keep raw traces in the approved evidence store.
3. Capture bank discovery with the line detached. Bind the test line and capture from the first reset indication through card startup and the first stable registration observation. Retain a bank trace for each gateway trace. Use a fresh trace after each change of mode, modem, or transport.
4. Record the origin of each decoded reset, ATR, APDU, and response. Assign an `exchange` number across legs only when timestamps and protocol evidence establish the relation. Keep native packets and UART chunks with unresolved bounds in the raw trace.
5. Use the offline summarizer on the segmented input. Add the output hash and the profile to the test record. Store payload access separately from the metadata export.

## Resolve the open behavior

| Gap | Test sequence and evidence to record |
|---|---|
| HOST-01 and MODEM-01, Short/Long, queue mode, and ATR gates | Run a cold bank start and a gateway-requested reset in each supported mode. Record UI selection, configuration read-back, and whether the host uses direct injection or its queue. Capture the complete ATR at all three legs. Compare any single-byte `3B`, split ATR, and ATR coalesced with subsequent data. Record the resulting modem injection and the first accepted command. Keep separate results for GST1610, GHSFVT, and GS and for each actual modem revision. |
| MODEM-01, PPS and T=0 procedure details | With an instrumented card fixture, capture negotiation that starts before the first APDU. Preserve individual UART write boundaries for any `FF 10` sequence. Record the exact bytes, chosen protocol, procedure byte path (`INS`, `~INS`, or `60`), and final status at each leg. For a split transfer, measure the expected body length at the card side and the gateway acceptance rule. Treat the GS tracked `byte[5]` and ISO P3 as separate values. |
| MODEM-01, inverse convention, T=1, and extended commands | Use a bench fixture that advertises each protocol or convention separately. For each, record ATR, any PPS result, first successful request if applicable, and the error when the profile rejects it. For extended commands, retain a verified complete input and its actual card-side response boundary. Keep unsupported variants open until the whole exchange is verified. |
| CARD-01, startup minimum and local interception | Compare the detached bank discovery with a complete modem startup. Use matching FID paths, status, application context, and timestamps. Repeat with each admitted card fixture. Verify local responses at the modem leg while both downstream captures are complete. Establish which commands reach the card before reducing any candidate file set. |
| HOST-03, plain TCP with opaque data | First establish the profile's framing rule from its sender and receiver. On an isolated peer fixture, verify split and coalesced frames with an embedded device magic in payload. Record both receiver outcomes and command bounds. Keep the profile blocked if the rule is ambiguous. |
| HW-01, removal, power loss, and stale replies | Run from an empty slot, with a present card during reset, and while a test exchange is outstanding. Use the device's approved removal and power procedures. Verify that removal or power loss revokes ownership and makes the previous exchange outcome unknown. Attach the test card again, identify it, and check that only a fresh reset and ATR restore card readiness. Independently restart the gateway, bank, and controller and record whether a new profile admission run can complete. |

## Summarize the segmented trace

Supply one JSON object per input line. Use a nondecreasing integer `ms` offset, one `leg` from `modem_host`, `scheduler`, and `bank_card`, and one `kind` from `reset`, `atr`, `command`, and `response`. A reset has no payload. Supply hexadecimal `hex` for an assembled ATR, short command APDU, or response APDU. `exchange` is an optional nonnegative integer set by the capture analyst. The tool summarizes records supplied by a capture adapter. It does not decode a raw PCAP or infer missing APDU boundaries.

```json
{"ms":0,"leg":"modem_host","kind":"reset"}
{"ms":12,"leg":"bank_card","kind":"atr","hex":"3b00"}
{"ms":19,"leg":"scheduler","kind":"command","exchange":1,"hex":"a0a40000022fe2"}
{"ms":22,"leg":"scheduler","kind":"response","exchange":1,"hex":"9f0f"}
```

```bash
python3 tools/sim_startup_capture.py lab-trace.jsonl --source synthetic --mode short \
  --transport tcp_rc4 --gateway fixture --firmware fixture --modem fixture --bank fixture \
  > startup-metadata.json
```

The metadata contains times, legs, opcode, SELECT FID or numeric path when present, status words, and ATR length. It contains the SHA-256 of the supplied trace for provenance. Hardware input uses `--source captured`; use this label for records produced on the bench. Inspect the metadata before distribution. [Static research gaps and evidence](STATIC_RESEARCH_COMPLETION_EN.md)
