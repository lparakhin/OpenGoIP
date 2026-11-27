> English edition: LANGUAGE_REQUIREMENTS_EN.md applies to all system-generated UI and integration text. Preserve user content, protocol data, and original evidence.

# Summary dashboard: technical requirements

Editorial 1.2,2026-11-11. Normative supplement to REQUIREMENTS_EN.md for the 0.16 kit. Status: Target functionality; adding a document does not mean implementing live dashboard. The stack remains Python/FastAPI/PostgreSQL and TypeScript/React. Own codebase, voice - phase 2.

## 1. Purpose and visual orientation

DASH-01. In portal, the main Summary dashboard is mandatory - an operational summary of server, all permitted gateway, lines and sources SIM.. Once logged in, it is default landing page; the user can save another start page. The summary must allow you to understand the size of the park, availability, registration in the network, movement SMS and the most important issues in 30 seconds.

DASH-02. Visual landmark – two photos of the user: dark NOC- panels with large KPI, miniature trends, central charts/topology, map, ring indicators, thermal matrices and event log. This is a design direction, not a sample of the structure of the telecom core of our platform. Implement proprietary components, names and visual systems; the interface is independent of Splunk/Cisco and does not require licenses or runtime.

DASH-03. The base theme is dark: background approximately#0B1020, panels#141B2D, body text#E6EDF7; cyan/teal for ordinary data and separate severity colors. The light/system themes are supported by the same components. The numbers KPI are read from a distance, the units of measurement and the interval are always close. Interactive desktop baseline: KPI text28–40px and body text14–16px. Wallboard KPI text is40–64px. The palette is the starting design tokens, the result is checked for contrast and real screens.

DASH-04. Color is not the only carrier of the state: text/icon and available description are required. Critical, warning, healthy, unknown, stale and maintenance are visually distinct. Red represents a problem, not any negative change; reducing delay means improving. Without flashing panels and decorative flow animations, which can be mistaken for real packets.

## 2. Screen composition

DASH-05. General Summary and thematic submissions: Gateways/Lines are required; SIM/Remote SIM; SMS/USSD; Network/Operators; RADMIN/Configuration; Server/Workers; Integrations; Incidents. All use commons filters, time controls, metric definitions and authorization. Thematic submissions can be tabs/routes in existing sections, without duplication of entities.

| Area of common Summary | Mandatory content |
|---|---|
|Header|Title/save submission, scope, period, timezone, live/history, last refresh, pause, fullscreen |
|Upper KPI|Gateways online/eligible, lines registered/eligible, bindings matching, SMS submitted, confirmed delivered with coverage, queue depth/oldest age, critical incidents, server/worker health |
|Central zone|Dynamics SMS and errors; real topology/pipeline; site map/confirmed cells or explicit no-location state |
|Operational zone|Matrix gateway×line/slot, SIM sources, queues, operator/device problem leaders |
|Lower zone|Incidents and timeline events; health services, data relevance and ingest lag |

DASH-06. The screen must not show dozens of equally important numbers. The desktop default -8 KPI tiles, no more than 12 large panels; the rest are available in thematic views. Layout - responsive grid24 columns, without horizontal scrolling at 1920×1080; for a total of wallboard1600×900, a separate compact layout. is needed On the less desktop let us say vertical scroll, on the mobile - sequential cards.

DASH-07. Mandatory save/reset layout, show/hide/reorder/resize panels, personal and general presets with ownership and revision. When released - ready-made presets Overall Operations, SIM Operations, SMS Operations, Network, Server Health and Wallboard. The user configures widgets/filters/thresholds within the permitted limits; arbitrary SQL/SPL/JavaScript expressions in layout are not executed. Full visual builder shall not delay the delivery of the said presets and the basic repositioning of the cards.

## 3. KPI and definitions

DASH-08. Each indicator has metric_id, definition, unit, sources, cohort/window, freshness policy, threshold direction and definition_version.. Tooltip discloses the numerator/nominator, sample count, excluded/unknown and the quality of the data. Unavailable measurement: N/A with cause; no observations are given for 0 or 100 percent.

| Metric ID | Definition | Source/mandatory restrictions |
|---|---|---|
|gateway_online_now|Number active managed gateways with fresh confirmed heartbeat/session; row eligible total, offline, stale, unknown|Device sessions; freshness of profile. Registration GSM is not included here. |
|line_registered_now|Fresh lines with confirmed registration / eligible enabled lines|Network observations; also searching, denied, not_registered, unknown. Do not calculate SMB_LOGIN. |
|gateway_availability|Online duration / known eligible duration outside the window|The story transitions; gaps, maintenance and coverage are shown separately. it is not current online ratio. |
|binding_matching_now|Number of pairs where desired and observed matched in current generation|Binding controller; separately pending, mismatch, fault, unknown and provider type |
|sim_sources_ready|Finished bank slots, PC/SC readers and software profiles by type|Presence/readiness/lease separately; inventory slot is not equal to inserted SIM, cached ICCID does not prove ready |
|sms_submitted|Logical SMS with gateway sending result confirmed outside window; segments and attempts separately|Native results and job ledger; not delivered |
|sms_submit_success_rate|Successful / finally completed submit attempts of this cohort|Show failed, pending, unknown; retries not considered new logical message. At denominator0 - N/A |
|sms_confirmed_delivery_rate|Confirmed delivered logical SMS / submitted logical SMS in the selected submission cohort, only with a full correlation of segments|Show expected/received DLR coverage, pending/unknown and maturity cutoff. Unsupported DLR - N/A |
|sms_inbound_rate|Unique durable inbound logical SMS per minute; next to segment rate|Application dedup; repeat native RECEIVE does not double the schedule |
|sms_queue|Depth to queued/dispatching/waiting/unknown, oldest queued age, enqueue→dispatch p50/p95|Durable jobs/attempts; oldest age not to replace the mean; expectation adapter is seen separately |
|sim_reset_outcomes|Success/failure/unknown and latency p50/p95 for the observed reset cycles|Only correlated reset/result; dispatch not success. Small sample count see |
|ussd_outcomes|Active sessions, completed/failed/timeout/unknown, round-trip latency|USSD session ledger; absence of reply does not mean absence of side effect |
|radmin_sessions|Available idle tunnels, active authorized sessions, connect failures and proxy latency|Broker; A connected TCP session is not an authenticated web operation. |
|incident_counts|Open critical/warning, acknowledged, suppressed maintenance and recovered|Incident service; ACK incident not native protocol ACK |
|server_health|CPU/RAM/disk, DB latency/pool, worker heartbeat, restart count, backlog/outbox lag and ingest lag|Measurements of our services; do not issue host CPU for CPU gateway |
|integration_health|Webhook/email/messenger success/failure/unknown, pending/DLQ, oldest delivery age|Connector ledger; provider accepted not recipient read |
|balances|Amounts/low balances of currency, freshness and parser confidence|USSD/operator profiles; different currencies do not add up without explicitly selected rate source |

DASH-09. The state sets used in denominator are fixed at metric registry.. Counters refers to logical job, attempt or segment explicitly. Do not combine these units in one totals card. For pipeline SMS and SIM, show requested/accepted/dispatched/observed/registered/delivered as separate stages.

DASH-10. Comparison: last24h  ⁇  previous24h by default; calendar today/yesterday - separate mode with a preset timezone. Delta percent is indicated in percentage points; relative change is separately in percent. Display N/A and a reason for a zero baseline, incomplete previous window, or changed metric definition. Do not show infinite growth. The late DLR updates the corresponding submission cohort; the interface shows as_of..

## 4. Visualizations and subject panels

DASH-11. Mandatory KPI+sparkline, line/area time series, stacked states, ranked horizontal bars, donut/gauge with denominator, tables with conditional formatting, heatmap, topology/pipeline and event timeline. Each visualization has legend, units, empty/loading/error/partial states and a table-based alternative available. Do not use gauge unless the value has a meaningful range/threshold.

DASH-12. SIM view shows gateway line  ⁇  active binding  ⁇  provider: bank/slot, PCSC agent/reader or software_sim profile. Topology is built on inventory and current observations. Distinguish desired route and observed route; link states are not animated as real APDU without corresponding events. On the large park - grouping and server-side expansion; do not send all topology to browser.

DASH-13. The gateway×line matrix shows health, current registration, binding mismatch and the source SIM; the mode gateway×slot/time is separate. At multiple faults tooltip shows all causes, dominant severity and fresh timestamps.. Click opens the selected line with scope/time. saved In snapshot matrix, each object is counted once; row summary is not re-adjusted with the daughters totals.

DASH-14. Network view shows home PLMN and serving PLMN separately. RAT, operator confidence, roaming, LAC/TAC, CELLID/ECI/NCI in the applicable format, signal quality and registration changes. No field remaining unknown. GSM RSSI, LTE RSRP and other incomparable values should not be averaged to one “signal%”. Serving/neighbour cells and the history of displacements vary.

DASH-15. Site map uses configured device/site coordinates from provenance. Cell layer is turned on only at known full cell key and permitted source coordinates; accuracy/age/source, approximate and absent coordinates are shown. GeoIP addresses server/gateway are not issued as SIM or cell. Map provider and caching configurable; if the card is not available, the remaining panels work, the list of sites is available. Transfer identifiers to third-party geoservices - separate explicit deployment policy.

DASH-16. SMS view: inbound/outbound trends, submit/DLR stages, queue age, latency distribution, multipart/encoding, error reasons, devices/operators with errors. USSD view: sessions, outcomes, selected operator profile/version, confidence response recognition. Summary by default does not contain SMS body, full IMSI/ICCID or raw AT output.

DASH-17. Server view: API/backend, SMS worker, SIM controller/relay, RADMIN broker, PCSC agents, card providers, integration workers and PostgreSQL according to the actually deployed components. Show restart/lease loss, processing lag and saturation; do not draw a separate RabbitMQ/Redis cluster if not in use. Data-source health and device health are different panels.

## 5. Filters, time, live and transitions

DASH-18. General filters: tenant/scope, site/group, gateway/model/FW/modem profile, line, SIM source type, bank/reader/software profile, home/serving operator, RAT, status and period. Filter options pass authorization; hidden objects are not revealed by counts/autocomplete. The inapplicable filters has a clear explanation.

DASH-19. Period presets:15m,1h,6h,24h,7d, and custom. Persist UTC; display on user timezone with an explicit signature. The default refresh interval is5s. Provide15/30/60s options, pause, and manual refresh. Live sliding window and fixed historical window are different. The new SIM does not change the historic attribution of the old events.

DASH-20. Click KPI/legend/table/heatmap/topology opens filtered list/detail; brush interval on the chart carries time range. Back returns the previous layout, filters and period. Share URL contains only unprivileged options and preset ID; access is overestimated when opened. Share does not grant rights and does not contain secrets.

DASH-21. For each widget: as_of, source observed/received time, if necessary, freshness and aggregate watermark. The total snapshot_id agrees cards from one summary. When the source is delayed, it is stale/partial with the number of affected objects. If live updates stop, retain last known values with a visible age. Do not display a continuing healthy stream.

## 6. Incidents and transitions to management

DASH-22. Incident panel supports severity, affected objects, first/last seen, duration, owner/ack, suppression reason/expiry, recovery and correlation. Flapping and repeated native events are combined at incident policy; raw history remains available. Maintenance does not hide affected counts without an indicator. Threshold policies versioned, including minimum samples, debounce/hysteresis and metric direction.

DASH-23. Summary — read-oriented operational view. From incident/object, the transitions to typed management workflows, job history and diagnostic view. are available. Reboot/rebind/paid USSD/config apply pass the existing preview/authorization/jobs, not run by direct chart click. In wallboard mode, all altering actions are disabled. Opening dashboard does not, by itself, trigger USSD, cell scan, reset or raw AT poll..

## 7. Wallboard and availability

DASH-24. fullscreen NOC/wallboard required for 1920×1080 and 3840×2160: large typography, high contrast, compact navigation, clock/timezone, date, scope, last data and health live channel. Rotate presets automatically every15–120s, with30s as the default. Provide pause/resume and keyboard controls. Critical incident remains visible during rotation. Do not require hover to access essential information.

DASH-25. General summary wallboard without scrolling at target resolution; detailed pages - individual presets. Read-only wallboard session has a separate scope/TTL/revoke and masks subscriber data. Fullscreen does not create public anonymous access or cancel expiry. At logout/expiry, cached sensitive data is cleared and a neutral login screen is displayed.

DASH-26. Keyboard/focus/labels, reduced-motion preference, readable scaling and tabular data are mandatory. Check contrast separately for normal text, KPI and statuses. Cards must rearrange for mobile/1366×768. They must not become an unreadable reduced4K layout. Export CSV/PNG/PDF retains filters, timezone, as_of and access restrictions; server-side export rechecks scope.

## 8. Data, API and performance

DASH-27. The aggregation/query service serves portal and authorized external API.. Dashboard does not read the database directly or send device packets. Use time buckets, pre-aggregation/cache and bounded drilldown. Tenant/scope/filters/definition_version included in cache identity. You cannot return global aggregate to user scoped group.. A single panel error does not block the others.

DASH-28. Project read API under/api/v1: GET/dashboards/summary, GET/dashboards/metrics, GET/dashboards/topology, GET/dashboards/incidents; read/save dashboard presets through versioned layouts API. These are the target endpoints, not implemented prototype routes. Events/SSE or WebSocket provide updates, polling is mandatory as fallback. Do not change runtime docs/openapi.json to implementation and contract tests. Use scopes dashboard.read, dashboard.layout.write and dashboard.share/manage in total IAM model; export rights separately.

DASH-29. Metric response contains metric_id, definition_version, value|null, unit, numerator/denominator, as applicable, sample_count, unknown/excluded_count, coverage, window [from,to], bucket_size, as_of/watermark, freshness/status/reason and source provenance. Snapshot response contains snapshot_id, applied_filters and effective_scope. Time-series points distinguish between 0 and gap/null. Historical as_of/read snapshot semantics documented; cursor export and live stream not pretending to be one atomic snapshot.

DASH-30. No more than 600 points by series and 20 series by panel by default; downsampling retains min/max and visible gaps. Top-N followed by total/other and stable sort. Cardinal labels IMSI/phone/APDU are not included in the default total metrics store. Drilldown is loaded server-side, bounded page size and requests for correlation IDs. Storage raw/rollup/history is given retention policy; expiry history interval returns explicit coverage gap..

DASH-31. Reception profile: up to 20 gateway at 1/4 ports, about 50 lines; SIM inventory is accounted for separately. Candidate test system:4vCPU/8GiB RAM/SSD,30days of history, and5concurrent users as a planning assumption. The volume and frequency of events/SMS/jobs are recorded in benchmark manifest; they are not derived from SIM. First useful summary p95≤3s, cached refresh p95≤1s, and ingestion-to-visibility p95≤10s with5s refresh are targets, not measured prototype properties. Steady/reconnect/burst workloads and full terms defined DIST-08 at DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md. The previous workload500/5000 is not a requirement of the current fleet.

## 9. Acceptance

| ID | Script | Expected output |
|---|---|---|
|DASH-T01|Default desktop/wallboard layouts1920×1080 and4K|All mandatory zones readable KPI, wallboard without scroll |
|DASH-T02|No device telemetry at the known inventory|Counts inventory visible; availability/registration unknown, without fictitious 100 percent |
|DASH-T03|SMS gateway OK without DLR|Submitted enlarged; delivered not enlarged; coverage/pending visible |
|DASH-T04|Duplicate RECEIVE and repeat webhook|One inbound logical event; attempts/segments separately |
|DASH-T05|SIM rebind and the late response of the old generation|No false new active binding; historic attribution preserved |
|DASH-T06|Heartbeat/SSE stopped coming in|Values marked stale; age growing; polling/reconnect according to policy |
|DASH-T07|Users of group A change filter/URL/export to B|No data, totals, labels or cached aggregates of group B |
|DASH-T08|Click KPI/brush interval and go back|Retained filters/time/layout, list count agreed with snapshot |
|DASH-T09|Shift timezone/DST, zero denominator, late DLR|Correct windows, N/A without division by 0, updated cohort/as_of |
|DASH-T10|No CELLID coordinates, no map available.|The remaining panels are working; no made-up dots, there are fallback list |
|DASH-T11|Bank, PCSC, SoftSIM at the same time|Separate readiness, identities and leases without double count |
|DASH-T12|Critical flapping and scheduled maintenance|Dedup/hysteresis, incident correlation, visible suppression scope |
|DASH-T13|Wallboard session expired/revoked|Sensitive cache cleared; management actions unavailable |
|DASH-T14|Benchmark workload, cold/warm cache|SLO confirmed by measurements, bounded points/series, no degradation SIM data plane |
|DASH-T15|Text SMS/USSD/operator contains HTML/script|No execution; raw body does not fall into total summary |
|DASH-T16|voice Options not included|No bogus MOS/jitter/ASR/SIP/VoLTE KPIs. |
|DASH-T17|Layout revision conflict, viewer change total preset|conflict/permission response, layout not overwritten silently |

## 10. Voice and external references

Voice dashboard refers to phase 2: ASR/ACD, SIP failures, RTP loss/jitter/MOS, call topology/traffic and interconnects are added only after the relevant sources and definitions are implemented. Photos IMS/Core/VoLTE are not grounds for showing GoIP Summary non-existent IMS/5GC components or such metrics now. Line employment status may be used in phase 1 as device observation..

For the purpose of verifying the concept dashboard patterns, the official documentation Splunk Dashboard Studio: https://help.splunk.com/en/splunk-enterprise/create-dashboards-and-reports/dashboard-studio/10.2/introduction-to-splunk-dashboard-studio/what-is-splunk-dashboard-studio has been read. It confirms the general types visualizations, inputs/drilldown and layouts; the metrics API, SLO, security and acceptance above - proper requirements GoIP Control. User photos remain the primary visual reference.

Full photos available at docs/reference_images/summary_reference_01.png and summary_reference_02.png. These are reference-only materials to be developed; they do not become background, branding or data production dashboard..


## 11. Summary SIM, balance sheets and keepalive - Supplement 0.15

Normative SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md: SIMOV-01..05, BAL-01..08, ACT-01..22 and 22 acceptance scenarios. All SIM: bank, PCSC and software_sim; scope and identities are retained independently of the current line.

DASH-32. Mandatory SIM Summary with per-SIM network/binding/provider state, home/serving operator, balance/currency/source/as_of, last activity, next due and overdue/deferred reasons. The summaries counts lead to filtered lists, without double counting SIM after the movement.

DASH-33. Network/balance/activity backlight is separate: fresh healthy green, confirmed critical red; searching/low/deferred yellow; stale/unknown/unbound/unsupported gray. The color is accompanied by text/icon. Registered+critical balance does not become one common healthy indicator.

DASH-34. Balances in USSD and SMS query/response, passive operator SMS with a recognizable profile, history and thresholds. Unknown/Unrecognized is not 0; re-receiving an error does not refresh the old amount. The wallet and minutes/SMS/data allowances have different units..

DASH-35. policies periodic SMS/call activity for each SIM: destinations, individual periods, last confirmed qualifying result, next due, busy/offline/capacity/backoff/unknown. Settings allows you to specify scope all/group/individual and inheritance. Opening a dashboard must not execute an action. The common controller/jobs service creates scheduled runs.

DASH-36. For SIM without gateway binding, temporary reservation/attach/registration and fair queue to compatible line pool. are visible. With a lack of lines, capacity deficit/earliest feasible run/overdue is not a false successful check of all SIM..

DASH-37. API/SSE/export and wallboard apply object scopes, masking and metric freshness. Call activity additionally requires call.execute capability. The limited scheduled activity-call workflow is included in the addition 0.15; the full SIP/RTP/MOS/IMS panels is still phase 2.

| ID | Script | Expected output |
|---|---|---|
|DASH-T18|Registered SIM with critical balance|Network green, financial red, total severity reveals cause |
|DASH-T19|USSD/SMS balance missing or stale missing|Amount last_known/unknown with time; not green and not 0 |
|DASH-T20|Periodic SMS and call with different due|Separate charts, last result and next due; gateway OK not delivery/answer |
|DASH-T21|All SIM and the smaller number gateway lines|Visible fair queue, temporary bindings, coverage and capacity deficit |
|DASH-T22|Card swap or unknown active call|Alien SIM does not receive action; state/lease does not disguise healthy |
|DASH-T23|Fresh dashboard load and role viewer|No background shipment, SMS/call controls and raw body are not available without licenses |


## 12. Distributed Park and R - Supplement 0.16

DASH-38. Perform DIST-01..10 and ROAM-01..12 of DISTRIBUTED_DEPLOYMENT_AND_ROAMING_CONCEPT_EN.md. Registered home/roaming, freshness and policy severity are different. A fresh roaming is designated R; a permitted roaming retains a green registration. Stale R is muffled and is of age; unknown is not considered home.

DASH-39. Separate filters/counters to gateway site/country, home/serving PLMN and roaming domain. About 50 lines - planned volume, not limit SIM inventory. The card does not place gateway in the country of SIM- bank. The metrics UI/API/export and notifications use the same snapshot.. Additional acceptance: DIST-T01..05 and ROAM-T01..11; scripts are not yet executed on the hardware.
