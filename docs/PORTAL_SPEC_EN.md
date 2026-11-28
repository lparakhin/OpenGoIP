> English edition: LANGUAGE_REQUIREMENTS_EN.md applies to all system-generated UI and integration text. Preserve user content, protocol data, and original evidence.

# portal GoIP Control

## Appointment

Unified Administrator Interface server and Operator gateway. The user does not switch between three independent PHP- applications. Directory, rights, assignments, and history are common; protocols SIM, SMS, and Remote Web remain separate adapters.

The complete set implements a working portal version of the development 0.2. He performs operations on the catalog and the constant queue. Hardware performers are not yet connected: this is clearly displayed, rather than simulated by demonstration states.

## Screens.

| Section/route | Data data | Actions of the current version | Upgrades to the operational version |
|---|---|---|---|
| Review: #dashboard | Devices, lines, SIM, tasks; latest actions | Transitions to catalogues, updates | worker metrics, timelines, active accidents |
| GoIP / #gateways | Model firmware, capacity, communication | Adding lines, on/off, assignments backup/reboot, mass reboot | Full profile, location, maintenance, live diagnostics |
| SIM Bank / #banks | Model, capacity, connectivity. | Adding with slots, tasks and details | Live presence, PIN/PUK state, only with a confirmed protocol |
| Lines / #lines | Device, number, Wire ID, GSM, signal | View and modification Wire ID | Details SIM, employment, protocol health, module restart |
| Slots / #slots | Device, number, availability | Viewing | History of inserts/deletions and comparison SIM |
| SIM / #sims | ICCID, IMSI, number, operator, slot | Addition, grouping, on/off recording | Change of card in the slot, balance, tariff, limits and history |
| binding / #bindings | Desired/observed/generation | Appointment, request for release; uniqueness of the couple | Complete reconcile controller and detailed timeline |
| Groups / #groups | Title and description | Creation, search | Types SIM/ of lines/contacts, membership restrictions |
| SMS / #messages | Text, line, direction, sending/delivery | One message → permanent assignment; search and details | Inbox ingestion, DLR, multipart, templates picker, conversations |
| USSD / #ussd | Line, team, response, result | Create a task; one active per line | Multi-step UI and balance after connection controller |
| Remote Web / #remotes | Device, condition, time | Session request → assignment | Live proxy, TTL/revoke, new origin for each device |
| Configuration / #configs | Masked import, source, version | Import KEY=value to view; secrets masked | Fully-fledged encrypted backup storage, semantic diff, apply/read-back |
| Schedules / #schedules | Group, timezone, interval | Creating a rule off | Windows of operation, exceptions, dry-run, enable through worker |
| Contacts / #contacts | Name, phone, band. | Creation, search | CSV import/preview/dedup and editing |
| Templates / #templates | Title and text | Creation, viewing | Versions, variables, use in compose |
| Tasks / #jobs | Type, state, reason, time | Review, cancel unrelated SIM assignments before sending | Attempts, timeouts, retry policy and diagnosis |
| Integration / #webhooks | HTTPS URL, name, enabled | Creating a recipient off | Outbox delivery, signature, retries, replay |
| Server / #server | Work portal, database circuitry, components, settings | Title timezone, retention policy; JSON export catalogue | Office workers, health, backups, Updates and retention executor |
| Users: #users | Name, role, enabled | Creation, deactivation/enablement | Group scopes, MFA/OIDC, tokens, session recall |
| Audit / #audit | Who, what, object, time | View and search; append-only through API | Long-term unloading, signature/external archive, extended filter |

The empty catalogue is shown as empty. Addition GoIP does not mean that it is detected on the network; physical lines are created with the status unknown.. Hardware Connected remains false until the adapters are developed and approved.

## General rules of the interface

- The interface uses English. The portal preserves identifiers, protocol field names, and user-supplied values.
- Tables with search, pages of 50 entries, explicit total, understandable empty/error states.
- There are no fields in the form that silently trigger an unconfirmed action.
- Mass operation shows a list of selected devices and creates a separate task for each.
- In technical details, wire ID and reason are allowed; the average user sees states in plain words.
- Mobile navigation is curtailed; tables are available with horizontal scrolling.
- Time is stored at UTC; current UI displays MSK. Setting timezone is already saved, its application to all displays is a separate revision.
- Do not replace delivery_state with a successful shipment. The value of unknown is not green.

## Device card: target composition

Tabs: review, lines/slots, SIM and binding, SMS/USSD, tasks, configurations, remote access web-, events, compatibility profile.

The review contains four independent features: administratively included, transport online, SIM ready, cellular registered. last_seen and the source of the observation is visible nearby. The user can distinguish stale observation from the validated offline..

read-only diagnostics and commands are available from the card, authorized by capability profile. The model without the verified restart must not have an active button of the real restart.. In version 0.2, the buttons create waiting_adapter job - wire- commands are not executed.

## Server management: target composition

1. Components: API, SIM UDP/TCP, SMS UDP, RADMIN, jobs worker, schedules, outbox.
2. For each: desired state, observed process state, last heartbeat, queue depth, last error, version.
3. The adapter restart is performed with the task with drain, checking the active sessions and the result by component.
4. Backup and restore are separated from export/import catalogues.
5. Imports show dry-run: new/modified/conflict records. The historic SMS and jobs are not automatically renewed.
6. Update server: backup, migrations, drain, restart, health checks, rollback plan.
7. Retention shows volume and expected action; deletion of content separate from transaction audit.

## Criteria for user acceptance

An administrator with a pure database creates gateway with four lines and SIM Bank with slots, registers SIM, sets Wire ID, creates binding and sees it as requested. Then it creates SMS and USSD and sees the reason for the waiting. The observer cannot change the catalogue and does not receive the text SMS.. Any action you can find is job and audit event..

Once the adapters are connected, the same scenario must end with actual device events without changing the state interface model.

The PostgreSQL portal opens the NOC Summary after sign-in by default. The workflow guide gives the display controls, scopes, and wallboard behavior. [NOC Summary](NOC_SUMMARY_EN.md)


## Sources SIM / PC/SC - screen design 0.9

Add Sources, PC/SC Agents and Readers according to PCSC-26..29. In the list SIM and selection binding simultaneously show bank slots and PC/SC endpoints, source type and location, presence, card identity, owner/lease and readiness. Divide agent online, reader detected, card readable and gateway Remote SIM verified.

Actions: enrollment/revoke/drain agents, enable/disable sources, assignment/execution card, allowed reset and diagnosis via general jobs. All actions are checked backend; raw APDU is not displayed in the usual UI/bot/email. The screens and live adapter are not yet available. Full specification: PCSC_SIM_SOURCE_REQUIREMENTS_EN.md.


## SoftSIM / Virtual SIM - Project 0.10

Add a separate section with the catalog and form IMSI, Ki/K, OPc, algorithm/card template, additional card fields and selection gateway/line. C/OPc - write-only fields; after saving only a sign of presence and version, without reveal/export. From the card available versioned edit, drain/disable, credential replacement, verify job and total bind/unbind. In the destination list, show all available gateway and specific reasons for not allowing a combination. Do not replace card ready/network registered with a successful form preservation. Full contract: SOFTSIM_REQUIREMENTS_EN.md, SSIM-04..06, 21..23. The screen is not yet implemented.
