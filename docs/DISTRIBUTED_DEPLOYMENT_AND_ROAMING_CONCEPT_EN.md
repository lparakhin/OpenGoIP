# Distributed Platform GoIP: Concept, Scale and Roaming

Revision1.0, 2026-11-11. The standard supplement of the set 0.16. Requirements 0.4 and Supplements 0.14–0.15. These are development requirements; the document does not confirm implementation or hardware compatibility.

## 1. Purpose and initial scale

DIST-01. The portal operates its own distributed fleet: 10–20 gateways, each with 1 or 4 ports, sites in different countries. The working estimate of “about 50” applies to SIM- positions/lines simultaneously available. The total number of SIM is a separate value; it can be more than the number of ports when using the bank and rotating. This interpretation is a planned assumption, not a user-defined limitation. The interface shows the actual counts devices, ports, SIM inventory and active bindings separately.

DIST-02. Capacity count as N_lines=N_1+4*N_4, N_gateways=N_1+N_4. Examples of exactly 50 lines:

| Total gateways | Single-port | Four-port | Lines |
|---|---|---|---|
|14|2|12|50|
|17|6|11|50|
|20|10|10|50|

At 10gateways, a maximum of 40 lines is reached. Therefore, the range of 10-20 devices and the score of 50 lines do not mean that any combination of these devices yields 50. Inventory uses the number of ports detected and verified. The GST/GHSFVT/GS/SMBT models studied remain in the compatibility matrix; the current small fleet does not cancel out studies of other models.

DIST-03. Main processes: inventory; SIM binding desired/observed; network registration and diagnostics; SMS/USSD; balance; scheduled activity SMS and limited calls RADMIN; notices, audits and external API. The full SIP/RTP/media platform remains the next phase. Stack of own implementation: Python/FastAPI/PostgreSQL, TypeScript/React; PHP-portal and vendor binaries are used as research materials.

## 2. Deployment and availability

DIST-04. For the initial volume, provide one central server: portal/API, modular services, independent protocol workers SIM/SMS/RADMIN, scheduler and PostgreSQL. Failure or restart of worker must not stop other workers. Kubernetes, a server in each country, and an external message broker are not mandatory. The reliable jobs/outbox, leases and fencing can be stored in PostgreSQL.. Individual processes are permissible without turning each module into an independent network service.

DIST-05. Sites can connect to the public IPv4 address of the server or use a private route. The device initiates each registration or Auto-provision connection. Devices with changing NAT addresses authenticate with their configured credentials. A deployment can add an IPv4 source restriction to a listener or an individual device. For each profile, record the TCP and UDP endpoints, the connection direction, and the NAT timeout. The portal and API use HTTPS. Native SMS and HTTP Auto-provision send credentials in plaintext. Use an encrypted network path when the deployment requires transport confidentiality.

DIST-06. SIMbank — native provider; PC/SC uses an agent near the reader. SoftSIM - own card engine. In each SIM- session, take into account the path gateway ⁇ relay ⁇ provider, the actual RTT/jitter/loss/reset/APDU timings and the rules of a particular profile. The intercountry SIM does not guarantee an acceptable delay. The universal limit RTT is not to be assigned without evidence; admission threshold is determined by profile and test. The loss of the central relay can interrupt Remote SIM, even if the local GSM- signal is good. The local SIM is considered separately.

DIST-07. If you lose a site, create one related cause of inaccessibility and dependent states of gateway/ lines. The last network observations is stored as stale, not replaced by network registration denied.. After reconnect, register the session, reconciliation binding and re-observe the network; old commands and responses are not transferred to the new SIM/session epoch.. SMS/APDU/ Calls with unknown outcome do not automatically repeat.

DIST-08. Initial sizing- candidate: 4 vCPU, 8 GiB RAM, SSD, backups beyond server. This is a load test offer, no warranty capacity.. Acceptance workload: up to20 actual gateway profiles, approximately50 lines,30days of history, and5concurrent interactive users as an engineering assumption. The frequencies telemetry, the number SMS/USSD/jobs, retention/raw tracing and the volume of events to be set to fixture manifest: cannot be deduced from SIM.. Check typical mode, reconnect entire site, simultaneous start of all devices and burst due jobs. Targets: first useful Summary p95≤3s, cached refresh p95≤1s, and ingestion-to-visibility p95≤10s with5s refresh. Record test-system/cache conditions and actual workload. Sensitive tracks have separate storage period and access.

## 3. Geography and identity

DIST-09. Store separately: server region; gateway site/country/timezone; SIM provider location; SIM home PLMN and set equivalent home networks when available; serving PLMN; observed network country; billing currency. Gateway location - Site configuration with source and time, not IP geolocation. Network country is determined by the verified PLMN registry with support for international/shared networks and unknown. MCC and country server not replacing location gateway.

DIST-10. Roaming is dependent on modem registration on the network. SIM banks of the country B, working through gateway in the home network A, can be home. The same SIM across gateway countries C can be roaming. National roaming is possible. The difference between IMSI-derived home PLMN and serving PLMN is a diagnostic feature; it does not prove roaming due to MVNO/equivalent home PLMN and network features. Not to determine roaming only by country, IP, bank place or IMSI.

## 4. Roaming status and badge R

ROAM-01. Normalized states: home, roaming, unknown, conflict; freshness and registration state are independent. Profile modem decodes raw registration status from available CREG/CGREG/CEREG or validated native fields. For Quectel EC25/EC21 documented stat=1 means home, stat=5 - roaming; do not transfer the full enum to all baseband without the corresponding manual/firmware evidence. Additional SMS-only/emergency/extended states require a profile mapping.

ROAM-02. CS, PS and EPS observations to be kept separately from domain, raw status, home/serving PLMN, source, device/session/binding epoch, observed_at, received_at and valid_until. Summary selects domain for service and capabilities; the rest are shown in detail. Difference domains should not be wiped with boolean. Source without domain mark domain=unspecified. In conflict of equally relevant fresh sources, status conflict; selection rule and divergence are available at UI/API.

ROAM-03. Show **R** for fresh roaming next to the operator and on SIM Summary. Compare the serving PLMN with the current IMSI as specified in the [network matching rules](NETWORK_ROAMING_EN.md#match-the-current-network). Use the same result for the applicable rules. Keep the original modem observation and the comparison source. Show the domain, time, home and serving networks. Retain the age of an expired roaming observation with a muted outline. Keep unknown separate from home. Supply accessible text for each indicator.

ROAM-04. Registered home and allowed roaming - green registration; R has a neutral design. Roaming is not a malfunction in itself. Mark policy-prohibited roaming as a separate red policy issue. Preserve the actual registered_roaming state. Searching is yellow; unknown/stale/unbound is gray; and fresh denied is red. Do not mix network, cost and availability of SMS/call in one place.

ROAM-05. Summary contains home registered, roaming registered, registration unknown/stale, broken down by site/country, home and serving operator. Metrics have an explicit denominator and a selected domain; one SIM is not considered two independent active SIM because CS+PS. The card distinguishes between the configured site and the received cell location; does not place gateway at the SIMbank address. Filters R/home/unknown, gateway country, home network and serving network operate at UI/API/export and are stored at drilldown..

ROAM-06. Policy SIM/group defines permitted home/serving PLMN, roaming permitted/prohibited/surveillance only, response to unknown and network change. Policy revision and effective restrictions are audited. By default, the new activity policy does not authorize the paid roaming activity: to be enabled, requiring an explicit configuration of roaming behaviour to preview/enable; the valid permission policy is executed automatically without confirmation of each shipment. Roaming detection must not be able to run USSD/SMS/call.

ROAM-07. Balance and keepalive select a profile from the subscription/home operator and serving network/roaming/RAT conditions, not only the visited-network operator. Support for short code/USSD, cost, response format, localization, and validity may vary. Profile home is not used in roaming unless the match is known. Unknown capability/price show explicitly; unknown value is not zero. The balance is kept in the source currency, without automatic currency summation.

ROAM-08. Before dispatch periodic SMS/calls check the fresh registration, current network, roaming policy, capabilities, destination, budget and SIM/session epoch. The numbers are stored in E.164, service short codes - a separate type. Validate destination in the context of the profile; the national number is not reinterpreted silently when transferring gateway to another country. Lock network/policy snapshot to job; if the context changes to dispatch, execute revalidation. The current call is terminated on the given safety/time limits; the unknown outcome is not repeated.

ROAM-09. The subscription period and the criteria allowed by the operator differ: heartbeat and registration do not prove the preservation of SIM active, and a call without a response is not necessarily counted by the operator. SMS submitted/delivered and call ringing/answered/ended are kept separately. Policy sets qualifying result, windows, timezone, grace, retry and financial limits. Use an explicit IANA timezone policy from DST; gateway/site timezone does not change an already configured schedule without changing policy.

ROAM-10. External API provides /api/v1 summary/inventory/network observations and events with home_plmn, equivalent_home_plmns if available, serving_plmn, registration_domain/status, roaming_state, roaming_basis, freshness, site_country/timezone and policy verdict. Raw/source observations available at scopes. Roaming boolean, if required for client compatibility, nullable and does not replace enum/quality. Event network.roaming.changed is generated by a confirmed shift from previous/current, source and time, deduplication and processing out-of-order. Stale/unknown does not create a false roaming→home event. Country change and roaming change are separate events.

ROAM-11. Email/messenger notifications contain SIM alias, gateway/site, observed status R, home/serving network, time and reference portal; IMSI/ICCID disguised. Access and subscription to object scopes are verified upon sending. The transition to the permitted roaming may be informational; forbidden roaming - alert. Notifications and integrations do not perform actions on behalf of the user without dedicated rights and policy. Limit frequency to flap notifications.

ROAM-12. For each legacy profile, make coverage: if native roaming stat/domain/serving PLMN is observed; whether documented AT query is accessible through the authorized channel; freshness and error handling. Not to give PLMN heuristic for firmware-confirmed registration. Unavailable fields show unknown/unsupported with cause. Full support for existing models remains an acceptance requirement, and this document does not close the existing hardware/protocol gaps..

## 5. Acceptance

| ID | Scenario and expected outcome |
|---|---|
|DIST-T01|14 devices (2×1+12×4) give 50 lines. SIM inventory 70 does not change port count; no more than one observed binding per exclusive source/line.|
|DIST-T02|gateway of three countries in one portal; site, SIM source and network countries are independent; object scopes are respected.|
|DIST-T03|Site failure creates a related incident and stale observations; does not create 20 false network denied. After reconnect, the old answer does not change the new SIM epoch..|
|DIST-T04|The recorded capacity fixture verifies steady state, the full reconnect and due-job burst; the report contains rates, retention, resources, p95 and failures.|
|DIST-T05|Measured instability WAN Remote SIM leads to profile admission/degraded states with cause, no promise local-SIM continuity.|
|ROAM-T01|Without comparable codes, fresh stat 1 means home. Fresh stat 5 means roaming. With comparable codes, preserve the modem result and apply the network matching rules.|
|ROAM-T02|Ignore the location of the bank and the brand. Check explicit equivalent network evidence for the current SIM.|
|ROAM-T03|A SIM from 27002 on 27001 shows R even if the gateway reports only LOGIN. A return to 27002 restores home service.|
|ROAM-T04|Expiry freshness leaves the last R muffled over time; summary excludes it from fresh roaming count; home event does not form.|
|ROAM-T05|CS home / PS roaming shows at domain; unspecified/conflicting sources does not lose provenance.|
|ROAM-T06|Forbidden roaming leaves the actual registration + R, issues policy alert and blocks the prohibited activity; unknown is processed at policy.|
|ROAM-T07|Home balance shortcode without roaming profile does not automatically send to roaming; job contains cause deferred and does not write balance=0.|
|ROAM-T08|A change of PLMN between planning and dispatch causes revalidation; an unknown outcome SMS/call does not cause a repeat.|
|ROAM-T09|The move does not quietly change E.164 destination, schedule IANA timezone or currency. DST and date change verified.|
|ROAM-T10|UI, API, CSV, counters and notifications are agreed to snapshot/domain/freshness; scopes and masking are applied on the server.|
|ROAM-T11|Out-of-order observation does not roll back the state; loss connection does not create roaming→home; repetition event does not duplicate alert.|

These scenarios are acceptance plans; they are not declared hardware tests completed.

## 6. Grounds and boundaries

Initial requirements of the project: up to 20 gateway in different countries, 1/4 ports, about 50 working positions; own implementation SIM/SMS/RADMIN and portal. Protocol evidence and restrictions remain in NATIVE_SIM_PROTOCOL_SPEC_EN.md, SMS_WIRE_PROTOCOL_SPEC_EN.md, RADMIN_WIRE_PROTOCOL_SPEC_EN.md and COMPATIBILITY_AUDIT_EN.md.

Reference mapping CREG/CGREG/CEREG: Quectel EC25/EC21 AT Commands Manual V1.3, sections AT+CREG, AT+CGREG and AT+CEREG: https://quectel.com/content/uploads/2021/03/Quectel_EC25EC21_AT_Commands_Manual_V1.3.pdf. The values of stat 1/5 were confirmed; the document serves as an example of profile mapping, not a proof of the presence of EC25/EC21 in all the investigated gateway.. Conditions UI/R, policy, accommodation and capacity are design requirements.
