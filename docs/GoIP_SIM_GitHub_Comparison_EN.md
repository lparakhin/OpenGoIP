# Reconciliation Remote SIM: firmware/Scheduler and GitHub

Date: 2026-11-11. It is also in line with our specification 0.13. Result: baseline bytes/auth matched GitHub- emulator does not confirm the completeness of native session/card transport and does not close modem-specific variants.

## 1. What projects have been tested

| Repository | Recorded commit | Subject matter |
|---|---|---|
|[yuksbg/goip-sms-server](https://github.com/yuksbg/goip-sms-server)|0b2fd7e8287efc0b4f629bb3a40f587daf9bc148|Text SMS UDP |
|[styryl/goip](https://github.com/styryl/goip)|4ae36c4ef7d7a5ddbb2a16509a933b2202738be7|SMS HTTP/UDP client/server |
|[xormal/GoIP-simbank-emulator](https://github.com/xormal/GoIP-simbank-emulator)|96609c6fd8d438d97195371cd0ca1844b5e28d64, branch test|Remote SIM TCP + PC/SC |

The two SMS projects originally supplied do not implement the native binary SIM relay under study. A second search found a directly matching xormal, and should be compared to SIM.. Two server modules and protocol notes tested, not just README. Third-party code is not included in our platform. Network servers PC/SC and Telnet helper were not running.

Main files checked:

- [Protocol notes](https://github.com/xormal/GoIP-simbank-emulator/blob/96609c6fd8d438d97195371cd0ca1844b5e28d64/docs/protocol.en.md).
- [Full server](https://github.com/xormal/GoIP-simbank-emulator/blob/96609c6fd8d438d97195371cd0ca1844b5e28d64/src/goip_simbank/goip_sim_server_full.py).
- [APDU/TCP engine](https://github.com/xormal/GoIP-simbank-emulator/blob/96609c6fd8d438d97195371cd0ca1844b5e28d64/src/goip_simbank/goip_sim_server.py).

## 2. Byte coincidences

Numbers: magic0x43215678 LE; ID@4; command u16@8; role/type u16@10; sequence@12; raw MD5@16; card bytes@32. GitHub describes 12-byte prefix plus payload; our signed scheme 32 bytes includes sequence/digest in the header. This is a difference of terminology, not a disposition bytes..

25 combinations of ID/sequence were tested, including signed boundary and FFFFFFFF, plus a full login packet: **26/26 matched**. For an ASCII key and32-bit ID/sequence, both use MD5(key || signed_decimal(sequence) || unsigned_lower_hex(ID)). These checks do not apply to long key/snprint64 boundary, NUL and arbitrary legacy encoding..

An important principle is that after relay wire ID the addressee may differ from ID, with which digest sources were calculated. Our Scheduler handle_msg0805af3e rewrites ID and saves digest. Therefore, the client ID cannot be used as a universal argument for checking all the responses that come in.

## 3. Comparison of semantics

| Theme | Firmware/Scheduler evidence | GitHub- conduct | Conclusion for our implementation |
|---|---|---|---|
|Format|A32 and C12 are selected at direction/command.|12-byte total prefix|Schemes are compatible for the verified builders; type is not always source role |
|MD5|snprintf %s%d%x payload not covered|Same basic formula|Confirmed 26 vectors, but not modern message integrity |
|Regime server|Scheduler registers and binds both parties|Endpoint emulator of the bank with PC/SC|Different roles; does not replace our controller/scheduler |
|Reset|GS simReset00010d94 sends50/0x32.|C8/C9 named reset exchange|This name should not be transferred to the universal specification. |
|C8/C9|cli_type_check200; handle_cli_type201→CLITYPE1|After C8, it runs card.reset and ATR.|This is adapter, not proven semantics opcodes. |
|40/0x28|GS dispatcher is MSRB|In startup sequences after accept|In our table, it is modem reboot, not unconditional ready notification. |
|ID source|SMBT32 cli_create: slot+configured_id×100|Separate local-ID convention×1000|Profile/namespace, not a universal formula for all banks |
|ATR|Host gates differ, bank reset timers recovered|Customizable delay, default6s|Check modem revision, do not assign all devices |
|Card response|there is procedure/INS/data/status handling.|Adds INS to data response|Consistent with Part T=0 long cases; Short/byte-stream behavior is not established. |
|Transport|UDP, plain TCP, encrypted TCP; fresh RC4/frame for the latter|Plain TCP with inferred lengths|It does not confirm encrypted framing and does not give a universal decoder. |

For numeric protocol fields, priority is given to matched builder/consumer specific firmware.. A successful lab workflow does not turn an informal command name into verified protocol semantics.

### 3.1. Why C8/C9 is not proven SIM reset

GS cli_type_check00012234 signed command200, role2, sequence=ID. are being built GS handle_cli_type0001304c receives 201 and transmits CLITYPE1 to local IPC. The corresponding GoIP-1 function0000c894 does the same. On the SMBT32 handler0000ac74 side at 200 sends sim_state_report201 and at 50 causes hardware reset0000b058. GoIP-1 +SIMRESET path also builds command50. These are separate proven chains.

Therefore, our specification saves 50 as native SIM reset and 200/201 as peer/type-related exchange.. GitHub associates the latter with additional actions of his reader. A possible explanation for the lab delay is startup reboot40 followed by modem initialization. This is a hypothesis, not established C8 semantics.

C9 sequence base0x4E608 cannot be declared global constant: in native bank signed state builder sequence taken from runtime endpoint ID. Recover the ID namespace for the specific mode. Do not copy a number from one emulator profile.

## 4. Reproduced limitations plaintext TCP

Only pure functions frame/auth/infer_frame_len viewed, extracted through AST., are executed. Imports, main, network and PC/SC repository codes were not executed. Results: evidence/differential.json.

| Counterexample | Expected contract | Received from parser |
|---|---|---|
|A0 A4 00 00 02 6F 07, TCP split after4 APDU bytes|Wait for the continuation before approval of full APDU|Returns frame36 bytes instead of waiting for a full 39 |
|A0 D6 00 00 04 78 56 21 43|Magic inside card data not delimiter|Returns 37 bytes instead of 41 |
|The first TCP chunk contains only 78 56.|Save the start of magic|Receive loop purifies buffer at find(MAGIC)=-1 |

The first two results were obtained by execution parser; the third was confirmed by receive-loop source and deterministic verification find.. These are not hardware traces. The errors show why our plain TCP reservation remains in effect. Searching for magic cannot resolve opaque framing by itself. A limited APDU grammar is only allowed as a separate proven profile; encrypted TCP has its own length prefix and another decoder..

## 5. How to treat PC/SC adapters and SIM- files

Reserved ADF path adapter and FCP handling are useful as research reference points. The implementation also contains optional profile/PLMN overlays, response normalization and fallback AID.. This is an emulator policy, not proof of similar processing original gateway..

Our architecture must distinguish between: bytes physical maps; normalization of transport; change of card profile. For PC/SC, real data is saved by default. For SoftSIM mutable EF, it is recorded steadily. A 9000 response to UPDATE without maintaining a new state is not a full filesystem engine. response. IMSI-derived home PLMN does not replace the actual serving network; the length MNC requires a verified source.

The list of known EF/size hints from foreign code does not prove the minimum set of files of every baseband.. Our separate detection of local EF interceptions at GHSFVT/GST also means that part modem commands is not visible at central server pcap.. To close startup sequence, you need host-side trace or baseband specification..

## 6. Reliability and admission

In full module strict mode, the default is off; at per-message mismatch, the branch only writes warning.. When strict is included, it is not enough to count the entire session authenticated. Reader reconnect path may repeat APDU after deletion; without unknown outcome classification it is not acceptable as universal recovery policy.

For our product, session/reader leases, binding generation, card epoch remain mandatory, exception concurrent access to one reader, waiver replay unknown AUTH/UPDATE and separate dispatched/observed/registered states. MD5 legacy does not bind payload to digest; a corresponding network trust boundary. is required

No PCAP/hardware regression fixtures were found in the reviewed tree. Comments on the author's laboratory work are helpful evidence, but not our hardware acceptance.. This establishes neither all firmware capabilities nor a universal6s timing.

## 7. What we take into our own specification

- Confirm layout and signed-decimal MD5; record compatible vectors.
- Refined 200/201 peer-type exchange separately from reset50.
- Consider INS wrapper, ADF/FCP and ATR delay as profile-specific hypotheses with separate fixtures.
- Keep the divisions bank relay, PCSC bridge and SoftSIM engine.
- Do not carry inferred plain-TCP parser, fixed sample IDs, implicit EF overlays and APDU replay as universal rules.

Our 0.13 remains the broader source-derived base: manager/device separation, control schemas, encrypted TCP and firmware-specific gates. GitHub helps confirm part framing/auth and select the practical PC/SC lab profile; it does not close all original protocol gaps.

## 8. Composition evidence and reproduction

The archive contains differential.json,SHA-256 verified GitHub files, our research probe and selected original firmware C extracts.. Third-party modules are not copied to runtime and are not included in the report archive. Probe requires a separate checkout of said commit; our reference is included in research_reference. Launch: `python3 research_probe.py --repo /path/to/GoIP-simbank-emulator --output differential.json`. SHA-256 of the two files are checked before retrieving pure functions. This is a research check, not production test suite..

Selected firmware sources: gs_smb_module00012234/0001304c/0001306c/00010d94; g1_smb_module0000c894; smb_sim0000ac74/0000a058/0000ba98. The full context is in research archive of the 0.13 set.
