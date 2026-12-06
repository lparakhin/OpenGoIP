> English edition: LANGUAGE_REQUIREMENTS_EN.md applies to all system-generated UI and integration text. Preserve user content, protocol data, and original evidence.

# Summary SIM, Balance and Periodic Activity

Editorial 1.1,2026-11-11. Normative addition of the set 0.16 to SUMMARY_DASHBOARD_REQUIREMENTS_EN.md, REQUIREMENTS_EN.md, EXTERNAL_API_REQUIREMENTS_EN.md, PCSC_SIM_SOURCE_REQUIREMENTS_EN.md and SOFTSIM_REQUIREMENTS_EN.md. These are self-implementation requirements; actual SMS/ calls and surveys are not met during the preparation of the document.

## 1. Summary of all SIM

SIMOV-01. A separate SIM Summary: table/card of all available to the user SIM with network status, balances and scheduled activity is required. The total NOC Summary contains the corresponding counters and drilldown.. Filters: group/site, bank/PCSC/software_sim, gateway/line, home/serving operator, roaming, network state, balance status, freshness, policy and overdue activity. Server-side pagination/search/export is mandatory.

SIMOV-02. The line represents SIMIdentity, not the slot number. Fields: alias, masked IMSI/ICCID, MSISDN at known source, SIM provider/location, gateway/line current binding, desired/observed mismatch, registration status, home/serving PLMN, RAT, LAC/TAC/CELLID if available, signal with correct unit, roaming, last observation/age. For balance: amount/currency/type, validity, source, observed_at, parser version/confidence. For activity: policy/effective revision, last SMS/call, last qualifying success, last attempt/result, next due, overdue duration and cause of delay. MSISDN of IMSI is not excreted.

SIMOV-03. For each SIM show separately: source presence/readiness; binding; network registration; financial state; activity policy health. Registered does not represent a positive balance or a successful SMS/call. SIM without binding has network state not_observed/unbound with cause; it cannot automatically be counted as network-denied or permanently offline.. Cached ICCID/IMSI does not confirm the new registration.

| Component | Green. | Red. | Other mandatory conditions |
|---|---|---|---|
|Network|Fresh validated home/roaming registration on the authorized network|Fresh denied/confirmed failure or violation of registration SLA|Searching/pending Yellow; stale/unknown/unbound/unsupported grey with cause; disabled/maintenance separately |
|Balance|Fresh recognized basic balance above healthy threshold|Fresh balance below critical threshold, negative profile balance or confirmed financial lock|Low is yellow; unsupported/stale/unparsed is gray. Unknown value not 0 |
|Planned activity|Last required success confirmed, policy not overdue|Overdue after grace or definitive repeated failures by policy|Running/deferred/backoff Yellow; disabled/unsupported/no history Grey |
|Consolidated status|All the required SIM components are fresh and healthy|There is a confirmed critical component.|Mixed/unknown is shown explicitly; details discloses each component |

SIMOV-04. Color is accompanied by label/icon, timestamp and tooltip; not the only carrier of the condition. At registered+low balance, the network is green, the balance is red/yellow, the total is severity is policy.. One green summary dot must not hide a problem. Threshold/timeout and the concept of "mandatory component" are given by group/operator/profile, from version/audit. Optional unsupported balance does not turn into network fault.

SIMOV-05. Top counters: SIM total, observed registered, searching/denied, unknown/stale, unbound, low/critical balance, missing balance, activity due/overdue, deferred capacity and disabled policies. The sets and denominators are explicit, facets are not added as disjoint if they overlap. Separate breakdown to currency and provider; currencies not folded without the selected conversion source. Wallboard hides subscriber identifiers and text SMS/USSD.

## 2. Balances obtained through USSD and SMS

BAL-01. Support manual refresh, separate schedule and refresh after confirmed operation if policy. is set Methods: USSD request, SMS request+response, passive recognized operator SMS; additionally possible manual balance override with a clear source. Each method has its own capability/health.. There is no universal USSD/SMS request for all operators.

BAL-02. Operator balance profile versioned: home PLMN/IMSI range, MNC length evidence, MVNO matching, serving/roaming applicability, USSD command/menu steps, SMS destination/text, expected response sender/pattern/language, response timeout, parsers, currencies/units, thresholds, TTL and allowed fallback. Teams are selected from the catalog provenance/confidence and override; not selected by brute force USSD. A missing profile means not_configured, not sending a guessed command.

BAL-03. USSD job passes the same per-line modem arbiter, lease, identity epoch and request correlation. At interactive menu parser, only the permitted steps of the selected version follows; the unexpected response is stored as unparsed.. Timeout leads to expired/unknown, not potentially paid request. Default fallback to SMS is permitted only by the rule with restriction attempts/cost; the absence of a response does not prove that USSD has not met.

BAL-04. SMS query - normal durable outgoing SMS job with a separate target balance_query. Destination may be operator short code/alphanumeric service route only if the profile permits it; the usual E.164 rule is not imposed on all service destinations. The answer comes in the usual durable inbox and is confirmed independently of balance parser.. Correlation: SIM identity/epoch, request, operator profile, expected sender/pattern, time window and transaction token with operator support. For SMS balance query, the temporary binding is held until the answer/deadline or the completed cleanup; after release, the late response remains associated with the previous SIM/query and is not assigned to a new line map. One coincidence of the name sender is not a cryptographic verification. When response is ambiguous, it does not update another SIM and remains unmatched..

BAL-05. Parser must distinguish between the main balance, bonus wallet, credit/debt, minutes/SMS/data allowance, validity and account/service status. Monetary amount is stored decimal-string+currency, not binary float; allowance has a separate unit. Support decimal comma/point, separators, NBSP, sign, Unicode/currencies and several sums. Do not substitute any word for “error” or unrecognized text for “zero” for financial locking.

BAL-06. Store BalanceObservation with SIM identity snapshot, method, source event/job, operator/parser revision, observed_at, received_at, confidence, raw response reference and structured wallets. For passive SMS validity, it is defined by the profile, received_at is not issued as the date of the balance in the text. The new unrecognized message retains the previous amount as last_known with age and error; does not update the previous freshness. The late old answer does not overwrite the newer state without an explicit ordering policy..

BAL-07. Show raw response at body/diagnostic permission only; keep history and trend without secrets. Manual override does not rewrite source observations and is displayed separately from actor/time/expiry. Bulk refresh has quotas, per-operator staggering and preview scope; does not block SMS/Remote SIM data plane. Opening dashboard does not automatically trigger a paid request.

BAL-08. Financial health thresholds applies only to the desired wallet/currency and fresh value. Unparsed/unsupported/no_query/no_response/stale are different. Low balance may delay paid activity to policy; unknown balance is not declared sufficient or zero – the action is governed by a given policy. If prices are unknown, show unknown estimated charge; quota actions/segments/minutes is valid regardless of the monetary valuation.

## 3. Keepalive: Technical communication and subscription activity

ACT-01. The term keepalive in UI is divided into "Device Communication" and "Planned Activity SIM". Native heartbeat/login checks connection/session; it is not SMS, a call or proof of the operator's condition. Periodic activity must not replace protocol keepalive/timers Scheduler..

ACT-02. For all SIM in the selected scope, support periodic SMS and calls to a configured number. Policies appointed individual/group/all-managed-SIMs with inheritance, exclusions and preview effective coverage. The new SIM in this scope automatically receives policy after the required readiness/configuration checks.. Archived/disabled/ Excluded maps and missing fields are visible for reasons; they are not considered to have been successfully maintained.

ACT-03. Balance sheet queries USSD/SMS are separate actions and a separate schedule. Their performance is counted as the required activity only at explicit qualifying rule; the usual heartbeat and the fact of registration by default are not counted. Carrier validity/inactivity rule is fixed to the source/version; the application does not promise to prevent deactivation just because it sent requests. The terms of different tariffs may differ.

ACT-04. ActivityPolicy contains scope/revision/owner/enabled; list actions and order; destinations/templates; schedule/timezone/window/jitter; qualifying condition for each action; grace/cooldown; timeout/retry/backoff; per-SIM/per-destination/global quotas; optional spend limits with the known tariff estimate; line pool/attach policy; busy/offline/no-balance/capability rules; alert/escalation. UI shows a human-readable schedule and next due before inclusion.

ACT-05. Two schedule modes: fixed interval/calendar and inactivity deadline from last qualifying activity. SMS and call may have different periods, numbers, and time windows. Combination modes require all actions to succeed or any permitted action to succeed. The rule must be explicit. Regime change recounts due with no loss of ledger. The existing normal SMS/call may satisfy inactivity rule if its result and unit coincide with policy; periodic action is not automatically duplicated.

ACT-06. Support repeat interval, daily/weekly/monthly calendar, custom timezone, quiet hours and controlled jitter to smooth out the entire fleet at the same time. DST, month length and missed runs have documented semantics. After idle server - coalesce overdue in one current occurrence to policy, do not reproduce the entire accumulated stream SMS/calls. Deadline/grace is not extended indefinitely by another defer..

## 4. Periodic SMS

ACT-07. SMS action gives destination, template/encoding, maximum number segments, required outcome and deadline. Uses a total of SMS service/job/attempt/outbox and snapshots SIM; not a separate simplified UDP shipment. Required outcome is selected as gateway submitted or delivered with the support of a valid DLR.. These are displayed separately; choice submitted is not issued for delivery or operator-chartered activity.

ACT-08. Save source=sim_activity_policy, policy revision, occurrence and correlation. Duplicates scheduler tick, retry API and restore do not create a second logical SMS.. After an unknown outcome SEND, no new physical shipment can be created under the guise of recovery.. Definitive failure is processed at a limited retry/fallback policy. The template text and destination are validated at enable policy; then scheduled jobs do not require a manual confirm each time revision/scope/permissions is valid.

## 5. Periodic call

ACT-09. Controlled activity call is a mandatory mode of this supplement. Full SIP/RTP media services, voice analytics/MOS/CDR billing remain phase 2, but its former boundary must not tacitly exclude the requested scheduled call workflow.. For each baseline device, capability profile: initiate, observe call progress/answer, hangup and recovery. are required. If implementation/admission is not yet available, show gap/blocked, not fictitious success, and not permanent unsupported for a function that the device can.

ACT-10. Call action is the number, dial/setup timeout, max ringing time, max connected duration, absolute run deadline, qualifying outcome and hangup policy. Provide for dial-up/observable ringing and response connection options. Ringing does not mean connected, billed or operator-recognised activity. Recording/playing media is not required for base mode activity-call if the selected route of the device is capable of performing a script without our media subsystem; this is checked by profile.

ACT-11. Use typed call-control adapter/job, not raw AT of policy/template. ATD/ATH or native DIAL/HANGUP are applicable only where support and secure control of the current call are proven. The resulting command OK means acceptance of the command; success requires the selected call-progress evidence.. Busy/no answer/rejected/unreachable/connected/ended/unknown is fixed separately from cause and duration..

ACT-12. Watchdog performs hangup at expiry/ cancellation and checks terminal state. If control link/ results are lost, unknown, incident, new conflicting jobs to reconcile are prohibited; one call sent hangup. cannot be considered complete. After server restart, recover active call state and end any overdue owned call. Do not dial again. Hangup must not interrupt an outside call that took up the line later: ownership/call reference and session generation. are required.

ACT-13. One active policy call per line and one active dispatch lease by SIM; busy production call/SMS/USSD treated modem arbiter by capability. By default, scheduled activity does not interrupt an existing user session. Limit concurrent calls, attempts/day, connected minutes/day and destination set. When the limit is reached, it is blocked/deferred with reason and overdue incident; not endless repetitions. Cash ceiling - only with a proven tariff model, not a fictitious cost guarantee.

ACT-23. The scheduler must use free voice numbers for scheduled calls. A home directory entry must identify the home operator and the source that confirms the charge. It can contain an international number or a domestic service code. An administrator must be able to set one number for all roaming networks for a home operator. An API client can add a roaming entry for a specified serving PLMN with an optional SIM scope. A roaming entry from a welcome SMS must identify the SIM and serving PLMN and must have approval before selection. The scheduler must check the entry and the network context again before dial. An unavailable or unapproved number must defer the call. [Free call directory](FREE_CALL_NUMBERS_EN.md)

## 6. All SIM, temporary binding and fault tolerance

ACT-14. SIM in bank/PCSC/software provider without line must have a temporary destination path through scheduler. Policy sets compatible line pool, reservation lease, current assignment preservation, and restoration. Get exclusive provider+line lease, perform the usual bind/reset/registration controller, then action; after terminal cleanup release/restore according to policy. Do not overplay reset/APDU or take away a busy SIM for the sake of green statistics.

ACT-15. If SIM is larger than lines, planner serves due to fair queue with deadlines, carrier limits and warm-up/registration duration.. Show coverage forecast, backlog, earliest feasible run and capacity deficit. No free line gives deferred_capacity with due saved and the next solution; not hidden skip and not eternal successful keepalive. For unknown active call route, do not release SIM in another operation before reconcile..

ACT-16. Before dispatch, check SIMIdentity, installation/identity epoch, binding generation, profile, permissions and policy revision.. Replacing a card in the same slot does not receive the previous SIM. task. When moving the same SIM controller may select a new line with the new attempt snapshot, but without a second execution of the already unknown action..

ACT-17. Durable entities: ActivityPolicy, EffectivePolicyAssignment, ActivityRun, ActionAttempt, SIMActivityObservation, BalanceObservation and leases. The unique run key includes policy, logical SIM and scheduled occurrence/action; the epoch line changes must not be converted into the right to repeat the same operation. Persist schedule decision/job/outbox atomically. Multi-worker ownership, fencing, crash before/after send and restart recovery are checked separately. Retry wire packet, retry job and the new qualifying activity are different concepts.

ACT-18. Separate statuses: planned, due, queued, waiting_binding, waiting_registration, running, deferred_busy/capacity/offline, awaiting_result, succeeded, failed, unknown, skipped_covered, disabled. The reason is mandatory. Last successful activity is updated only with the validated qualifying result; tick/queued/deferred does not update it. At organic activity satisfying policy, save reference and skipped_covered for a preventable planned action.

## 7. UI, API, rights and notices

ACT-19. SIM card view and Summary are available policy editor, effective rules/inheritance, next due, per-action last success/attempt, history, run now, pause/resume and bulk preview. Configure periods, numbers, SMS template, expected outcome, limits and allowed line pool. Mass use shows ready/blocked/missing configuration/excluded counts; no silent application to inaccessible SIM. scheduled actions has a one-time statement policy with audit; sensitive revisions require the same authorization workflow, without manual confirmation of every occurrence.

ACT-20. Scopes: sim.balance.read/query, sim.activity.read/manage/run and separate sim.activity.call.execute, within the existing object/group permissions. Viewer sees redacted status, not Ki/K/OPc, keys gateway or raw credentials. For SMS body/raw balance response, separate body rights. are valid. Authorizing actor and service identity are retained; the revocation of policy/ rights blocks new dispatch, but does not erase the history of the operation actually initiated.

ACT-21. Project API under /api/v1: GET/sims/summary; GET/sims/{id}/balances and /activity; POST/sims/{id}/balance-queries; GET/POST/sim-activity-policies; GET/PATCH/DELETE/sim-activity-policies/{id}; POST/{id}/preview,/enable,/pause,/run; GET/sim-activity-runs and /{id}. Mutations create jobs/references with idempotency and expected revision; actions use common application services. These are targeted contracts, runtime OpenAPI not changed to implementation/migrations/contract tests. Periodic call operations not transmitted to arbitrary command endpoint.

ACT-22. Events/outbox: balance.updated/unparsed/stale/low; sim.activity.due/overdue/deferred/succeeded/failed/unknown; sim.activity.call.cleanup_failed. Telegram/email/webhooks delivered at available rules with dedup/hysteresis/recovery. A change of cell does not mean keepalive failure.. Do not send incident handler new SMS automatically without policy and loop protection.

## 8. Acceptance

| ID | Script | Expected output |
|---|---|---|
|SIMOV-T01|Fresh registered and positive balance|Individual green badges, source/time/currency visible |
|SIMOV-T02|Registered, but critical balance|The network is green, the balance is red; overall does not hide the problem |
|SIMOV-T03|No/outdated observations|Unknown/stale with age, without fictitious 0/green |
|BAL-T01|USSD with two wallets and decimal comma|Separate amounts/units/currencies, versioned parser evidence |
|BAL-T02|SMS reply from another SIM or beyond correlation window|Does not update the target balance; inbox is not lost |
|BAL-T03|Unrecognized/late response|Last-known value saved from old age, new errors visible |
|ACT-T01|Group/all scope and new SIM|Effective policy is assigned automatically or missing config see |
|ACT-T02|Double tick/crash after SEND|One logical run; unknown does not repeat the new SMS |
|ACT-T03|SMS submitted without DLR|Does not turn into delivered; qualifying outcome to policy |
|ACT-T04|Unavailable SIM, busy channels|Deferred reason, due not erased, incident to grace |
|ACT-T05|SIMbank/PCSC/software without active binding|Temporary lease/bind/registration and restoration to policy |
|ACT-T06|SIM more lines|Fair scheduling, capacity forecast, no unnoticed cards |
|ACT-T07|The map is replaced/moved between the scheduling and dispatch.|Another SIM must not execute the action. Apply revalidation/fencing. |
|ACT-T08|Busy/no answer/answered activity call|Miscellaneous observed outcomes; only configured qualifying success |
|ACT-T09|Exceeded max duration or server restart at call|Owned hangup/reconcile; no new dial and no false ended |
|ACT-T10|SMS/USSD/production call already uses the line.|Arbiter delays conflicting activity |
|ACT-T11|Change timezone/DST and backlog after outage|Documented next due, coalescing without a flurry of action |
|ACT-T12|Organic qualifying SMS/call before due|Received from the rule; planned action skipped_covered |
|ACT-T13|Pause/revoke policy or scope during the queue|Prohibit new dispatch. Correctly finish or account for the operation already started. |
|ACT-T14|Exceeding quota or unknown cost|Enforced action limits; cost unknown is not substituted for the exact sum |
|ACT-T15|UI Summary open/rebooted|Does not run balance query, SMS or call by itself |
|ACT-T16|Cross-group API/export and raw SMS/USSD|No leakage SIM, balances, destinations or body |
|ACT-T17|The same SIM changes from its home network to roaming. The welcome SMS gives two free voice numbers.|The scheduler uses the home directory on the home PLMN. It waits for approval in roaming and then uses the approved number for that SIM and serving PLMN. A network change or retired number prevents a queued call from dialing.|
|ACT-T18|An administrator sets a roaming number for a home operator.|The scheduler can use the same number on different visited networks without a welcome SMS. A scoped entry remains applicable only to its recorded visited network and SIM scope.|

## 9. Sources and boundaries

Formats native SMS/USSD/SIM and call-control mapping to choose from our source-derived specifications and exact modem profile. The official Quectel Technical FAQ describes the separate dial/progress/hangup mechanisms: https://www.quectel.com/faqs-technical/. This is a reference point, not a proof of ATD/ATH for any GoIP/modem revision, nor a basis for applying a single call timeout..

USSD/SMS- balance codes, operator-counted activity and inactivity period require a validated carrier/tariff profile. they are not in the universal wire protocol GoIP.. The new add-on specifies the full target workflow; live policy scheduler, balance parsers and activity-call controller have not yet been implemented and have not passed hardware admission..


## Distributed areas and roaming - Supplement 0.16

Normative DIST-01..10 and ROAM-01..12 at DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md. SIMOV-02 includes home/serving PLMN, registration domain, roaming state/basis/freshness and R. Fresh allowed roaming is a green net with a neutral R. R does not mean a low balance or a low balance. Country gateway and country SIM provider are different. Balance/USSD profile and SMS/call activity check roaming policy and current network context immediately before dispatch. Do not use home shortcode without roaming applicability. confirmation Applies DIST-T01..05 and ROAM-T01..11.
