# Research without equipment: results and contracts 0.13

Date: 2026-11-11. Basis: server Scheduler1.21/goipcron1.30.1 and firmware GST1610-1.01-70-18, GHSFVT-1.1-68-9, GS-4.01-102, SMBT32-1.01-4-10. The document closes the clarifications of five directions: maintenance mapping; reset/ATR; firmware matrix; AT/SMS reliability; fixtures. S is a static fact, I is an interpretation, R is our demand. The static matrix is not hardware admission..

## 1. Corrections of previous generalizations

1. GS handle_sim_data stores **decoded byte[5]** at+0x8a4. Its interpretation as ISO P3 byte[4] is not established. C local_613 and ARM ldrb[sp,#0x15] agree when the decoded base is [sp,#0x10]. For 5-byte, command byte[5] is occupied by added parser sentinel0. The previous wording, GS stores P3, has been replaced by an accurate description. The response checker itself does compare the size to tracked_value+3.. This is a fact of host- verification, not a universal ISO contract..
2. GS UART rewrite acts on the first byte of each call, bank rewrite on each byte. retrieved. They cannot be described by a single byte replacement of FF10 on all directions.
3. SMS cmd46/ report 75 transmits limit SIM and active limit schedule. The word "monthly" in 0.12 has not been proven and removed. Schedule does not have to be a period.
4. AT output in GS has retry budget0: sent once, then deleted timer callback. A separate application ACK is not required in the branch. This is best-effort telemetry, not a confirmed delivery.
5. GHSFVT/GST has a local intercept of some SIM file commands.. The phrase “gateway always transparently sends APDU to the bank” is incorrect. The absence of parser PLMN/LOCI is not refuted by this: we are talking about other specific FID..

## 2. Maintenance: fields cmd45/46 and inverse reports

Chain S: Scheduler _scheduler08052068/debug names → send_limit_time0805b67c → GS handle_net_msg0001306c → local NMLIMITT → ata set_module_limit2 00016464 → smb_exp_init0003ec9c and counters. All 8 body words cmd45 - signed LE32, offsets below normalized. Size 44 bytes.-1 save as sentinel, do not lead to unsigned4294967295 in API.

| Offset | Scheduler name | ATA name | Appointment and units |
|---:|---|---|---|
|12|limit_t|limit_t|Remaining limit of SIM seconds; consumed after conversation |
|16|unit|limit_u|Unit of rounding duration, seconds; positive for included calculation |
|20|sch_rm_time|sch_time|The remaining time of active schedule, seconds |
|24|sch_rm_count|sch_count|Remaining number of conversations schedule |
|28|no_ring_limit|noalt_limit|Threshold consecutive no-ring, raw signed value |
|32|no_answer_limit|nocnt_limit|Threshold consecutive no-answer, raw signed value |
|36|short_call_limit|scall_limit|Threshold consecutive short-call counter |
|40|short_time|short_time|The threshold of the duration of a short conversation, seconds |

S: last4 values are taken from signed char client+0x88..0x8b and sign-extend to i32.. For compatibility with this, Scheduler values outside [-128,127] should not be offered as stored without a separate profile.. API may have a wider domain type, but encoder must reject an unrepresentable value.

smb_exp_counting0003e95c has timer1000ms. stop_smb_exp_counting0003ea50 rounds elapsed up to a multiple of unit: ceil(elapsed/unit)*unit; reduces SIM time and schedule time; at non-zero duration reduces schedule count. unit=0 unsafe for this fission branch: when accounting is turned on, our validation requires unit>0. At disabled profile, do not copy the zero field into the active operation. The start and voice execution features remain phase 2.

A70 56 length report contains 6 i32@32: remaining_SIM_seconds, remaining_schedule_seconds, remaining_schedule_calls, counter@line+0x530, counter@line+0x52c, short_call_counter@line+0x540. This is confirmed by a comparison with short_time.. The first two counters are stored from raw offset/name until their exact reset/increment conditions are reduced to call-state machine; do not change places according to the similarity of names. Source Scheduler divides seconds by 60 before manager report, so original portal minutes is not equal to wire seconds.

C46 length 20: SIM_SMS_remaining@12, schedule_SMS_remaining@16. A75 length 40: same two values@32/36. set_sms_limit00016580 keeps them at line+0x850/+0x854. Server handle_module_sms_limit0805a67f updates SIM+0x84 and active_schedule+0x28; may cause expiry pairs when exhausted. Call init with configured schedule limit not to be confused with the remaining budget: paths schedule_update/keepalive using different source fields. Do not call reset budget again at normal reconnect.

R: portal shows scope SIM/schedule, configured/remaining, unit and timestamp. Form preservation, dispatch, observation and read-back are different statuses. Voice thresholds is described to maintain compatibility settings, but calls are not included in phase 1.

## 3. Reset/ATR: accurate host conditions

Field names below local for study; offsets not to be moved to network packets. GS simReset00010d94 sets +0x8b0=1 and sends signed reset50. At UDP, it also stops timer and cleans pending messages.. This is a local state, not a new wire nonce..

In the direct-injection path (+0x20=0), when the global-mode condition is enabled:

| Family / source | Input conditions | Change/result |
|---|---|---|
|GS00012c4c|armed(+8b0)≠0, len1, first3B|armed=0, suppress_next(+8ac)=1; return without AT injection |
|GS00012c4c|armed≠0, len>1, first3B|armed=0, suppress_next=0; return |
|GS00012c4c|suppress_next=1|reset both flags; suppress current chunk regardless of first byte |
|GS00012c4c|armed=0, suppress_next=0, chunk starts with3B|Ordinary hexadecimal injection; no unconditional3B suppression |
|GHSFVT0000c548|len1, first3B|armed=0, suppress_next=1; return, without checking armed |
|GHSFVT0000c548|len>1, first3B OR suppress_next=1|drop flags, return |
|GST0000a7ec|len1/len>1 first3B or suppress_next=1|similar suppression, without GS armed gate; separate cleanup direct path |
|All three.|mode flag=0|these suppression branches are missed; direct hex injection |
|All three.|local queue context(+20)≠0|queue branch; direct gate table does not apply automatically |

S:, the final global mode flag has not yet been proven as a specific value UI SIMPIPE.. Do not declare the entire table to be Short=1/Long=2 mapping. UI mapping and runtime gate are two different bonds. In the new server/provider adapters, the host transformations is not used a second time: the existing firmware already performs them on its own.

### 3.1. SIMbank reset timers restored to callback

ELF PT_LOAD reading literal words cli_create links timers to target functions. For two, callbacks C export was not a separate function, so ARM disassembly: is saved.

| Timer field / period | Target | Action. |
|---|---|---|
|bank+0x478 /50ms|0000b1cc|stop timer, call reset-line helper from 1 |
|bank+0x47c /500ms|0000b26c|stop timer, bank+0x489=0 (unmute guard) |
|bank+0x480 /200ms|0000b1ec|Power helper0, reset-line0, set flags, start50ms timer |
|bank+0x484 /4000ms|0000b9b0|Reduce reset retry counter; repeat power/reset; or complete |

handle_simrst0000b058: if guard+0x489=0, set retry5 and sim_insert=0, execute power-off, clear queues0000af88, set guard=1, start200ms/4000ms timers, and set reader flags. The500ms unmute timer also starts for a repeated reset caught by the guard. A duplicate reset in this window does not necessarily start a new power cycle, but can shift unmute.200+50ms is one part of the sequence;500ms is not a delay for every APDU.

Bank sim_detected0000ccf4 stops the4000ms timer. New presence sets sim_insert and retry=0, then starts keepalive. Reader0000e740 calls detected for a chunk that starts with3B and resets the tracked CLA. Pin/key detection and disable flag are separate causes of dietary changes. Do not equate presence report with a successful GSM. network

Border: Restored host table. The value of a particular ATR for modem, the total PPS negotiation and all queue-mode transitions are not proved by this. The full reference ISO state machine is not listed here.

## 4. Static Difference Matrix and Local SIM- Files

| Properties | GST1610 | GHSFVT GoIP-1 | GS | SMBT32 |
|---|---|---|---|---|
|External device header/role|family scheme|family scheme|Specifically builders disassembled|role1 concrete builders |
|Hex injection|0000a7ec|0000c548|00012c4c|physical UART, not modem AT |
|Gate first3B|armed condition|armed condition|armed condition|reader detection, another role |
|Local SELECT/read responses|Present in00009dd8|Present in00009d94|Not found in process_ata_info0001019c|inventory reading IMSI/ICCID |
|FF10 rewrite|Do not automatically carry GS function|Do not automatically carry GS function|first byte UART write chunk|byte queue writer |
|UI SIMPIPE|1 Short/2 Long|1 Short/2 Long|1 Short/2 Long|Not the gateway UI |
|Modem-specific tolerance|Not tested|Not tested|Not tested|Not tested |

GHSFVT exact binary patterns recovered from literal targets, not by searching for EF:

- `a0a40000026f3c` and `a0a40000026f3b` produce local9F0F and selected-file flags.
- `00a40804047fff6f3c` and `00a40804047fff6f3b` produce local611B and internal flags.
- Some SELECT6F4D/6F49/6FB7/6F50 in A0 branch → 9404; USIM-pattern variants from the identified table return6A82. The exact list of bytes is appended in g1_local_select_patterns.json; do not complete the missing USIM6FB7 by analogy.
- With6F3C/6F3B selected, later GET RESPONSE/READ RECORD/UPDATE RECORD operations can receive local synthetic responses. FCP-like literals explicitly contain6F3C/6F3B. Map them to standard card-engine file names with the applicable SIM/USIM standard, not only the FID.

The inquest for SoftSIM/PCSC: fixture must take into account that part modem commands will not appear at all on server trace.. A comparison of only pcap is not enough to get a full modem card startup.. For PLMN/LOCI, the new detection proves nothing: in these particular intercepts, they are not established.

### 4.1. FF10: precise granularity instead of the fictitious PPS

bank0000a510 state0+FF→1;1+10→2;state2 replaces the next byte with 11→3;state3 replaces byte with FE→0. Writer calls for function bytes. GS00015194 has similar states, but changes first byte **every call**: state2→11, state3→EE. The remaining bytes chunk are retained. The combined chunk and four one-byte calls yield different results GS helper.

Arithmetic test: XOR(FF1011FE) = 00; XOR(FF1011EE)=10. This allows for the rejection of the unfounded statement “same correct PPS”; it does not prove the purpose of a sequence out of context. Not yet to apply universal PPS normalizer to central server.

## 5. SMS/AT: confirmations and maintenance grammar

AT chain S: send_at_receive0003d340 → remote_sendto00043778 from budget0 → entry [3] = 0 → immediate resend00043634. Callback checks for **old value ** counter < 0, then reduces it. At 0, the first shipment is executed; the next timer callback at-1 removes entry.. Literal DAT_00043880=5000ms. AT output not waiting for a separate ACK. Static inference was confirmed C and ARM argument r3=0 (r5 after enabled state=0).

REMAIN/USSN/DELIVER supply budget2: at most3sends unless an ACK removes the entry earlier. RECEIVE new_recv uses separate configuration retry/interval fields. Do not apply5000ms as a universal RECEIVE timer. A total of remove_recv searches for native seq; status OK is not rigorously checked. You cannot send a negative ACK, assuming a guaranteed repeat.

R: AT session count use for detection gaps; if output is lost, the request should mark incomplete/unknown. Do not reconstruct a response by repeating an AT command with side effects. Read-only telemetry can be re-questioned by a separate new job from provenance. AT enqueue OK not modem final OK.

### 5.1. Additional GS teams

Notation: i=request id; k=key; t=token; n=integer. Values without spaces. Prefix case and typos reply saved at compatibility parser. Source: GS sms_udps_callback0004092c; limits width tokens32/64 set scanf format. This is wire grammar, not automatic resolution of all transactions.

| Request | Reply/Single effect | Semantics job |
|---|---|---|
|GSM i k|GSM:i;get_gsm_num:…;get_exp_time:…;get_remain_time:…;get_gsm_state:…;imei:…;out_call_interval:…;module_down:…|snapshot, not clean network registration |
|get_gsm_num i k|get_gsm_num i value|cached/configured number not proof of MSISDN network |
|set_gsm_num i t k|set_gsm_num i t ok|ACK may precede setter |
|get_exp_time i k|get_exp_time i n|units check with setter/profile |
|get_remain_time i k|get_remain_time i n|not convert without units |
|set_exp_time i n k|set_exp_time i n ok|ACK before setter |
|reset_remain_time i k|reset_remain_time i ok|mutation, no blind retry |
|get_gsm_state i k|**get_remain_time i text** in found literal|legacy reply collision; request context mandatory |
|get_imei i k|get_imei i value|not use IMEI to determine modem revision |
|get_out_call_interval i k|get_out_call_interval i n|read cached setting |
|set_imei i t k|set_imei i value ok|token ≤15; identity mutation, not telemetry |
|set_out_call_interval i n k|set_out_call_interval i n ok|voice settings, execution phase 2 |
|svr_drop_call i k|**scr_drop_call i ok**|voice phase 2 |
|svr_reboot_module i k|svr_reboot_module i ok|reply before reboot; wait reconnect/read-back |
|svr_reboot_dev i k|svr_reboot_dev i ok|reply before reboot devices |
|disable_sim i k|disable_sim i ok|can be ACK to policy branch; check observed state |
|module_ctl_i i t k|module_ctl_i i ok|token≤32, single-line control |
|module_ctl i t k|module_ctl i ok|token≤32, sequence line flags; capacity check separately |
|callout_ctl i t k|callout_ctl i ok|voice capability, ACK does not prove a change |
|set_base_cell i n k|set_base_cell i n ok|changes cell policy; do not count telemetry poll |
|get_cells_list i k|get_cells_list i ok|events are possible, side effects can be checked separately |
|CURCELL i k|CURCELL i n|raw cell value, no proven RAT/LAC/PLMN is insufficient for CGI |
|set_num i t k|set_num i ok|local GSM_NUMBER setting, token truncation19 in found path |
|reset_num i k|reset_num i ok|clear local number |
|status_flag i n k|status_flag i ok|local flag; not live network state |

STATE/RECORD/EXPIRY/CELLS/CELLINFO/CGATT/BCCH/HANGUP formats cannot be obtained from a single list ACK keywords. Their full producer→consumer map are still needed for separate emitters; literal atlas is preserved. REMAIN body confirmed: `REMAIN:seq;id:id;password:key;gsm_remain_time:value`. USSN/DELIVER and other basic SMS formats - in SMS_WIRE_PROTOCOL_SPEC_EN.md. For new producer decoder, the task is closed only at exact formatter + consumer + length/error fixture..

## 6. Fixtures and completeness criteria

protocol_fixture_catalog.json specifies origin, source paths, entrance, action/output/state and check boundary. Own offline models perform restored lines branches: ATR gates, per-byte/per-call rewrites, retry budgets and rounding. They do not emulate a complete modem/baseband or produce captured traces. Existing 42 transport tests are saved; 18 new tests are a separate file; one of them executes all 11 golden fixtures of JSON.

Required fixture groups: normal reset, duplicate reset under guard, ATR split/coalesced, stale generation, Short/Long on each modem revision, local EF interception, AT0-budget, DELIVER2-budget, wrong/missing ACK, changed endpoint, limit sentinel/rounding, maintenance ACK-before-effect, RADMIN first HTTP byte and active/idle replacement, invalid lengths and EOF. For each line, the number synthetic/source-derived/captured. must be indicated. Do not relabel synthetic data as captured data after a successful unit test.

## 7. What's left and how to close

| ID | Missing. | Next Source/Trial |
|---|---|---|
|HOST-01|queue-mode ATR/stream branches and link global gate to UI mode|all writers global settings and queue callbacks; per-profile transition table |
|HOST-02|two legacy call counters and all event emitters|reset/increment paths and formatter→parser; this is another source work, not iron requirement |
|HOST-03|plain TCP opaque framing|to explore all sender boundaries/receiver parsing; if no length, describe the limitation legacy transport, do not invent delimiter |
|MODEM-01|Short/Long and ATR/PPS of each modem|RSIM application note or host ⁇ modem trace with exact model/revision |
|CARD-01|full sequence and minimum image SoftSIM|decoded card exchanges + standardized template; locally suppressed commands account separately |
|HW-01|device-compatibility|Replayable run of every admitted profile and negative recovery scenarios |

For central relay physical bank CARD-01 does not block writing worker. For PCSC/SoftSIM, the exact stream adaptation is required to be admitted. Production workers and hardware acceptance are separate implementation/validation tasks; their absence is not in itself a missing page wire specification..
