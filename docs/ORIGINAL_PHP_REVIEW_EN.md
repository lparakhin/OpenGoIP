# Discussion of the original PHP- panel and transfer of functions

Both panels menus, operation handlers and basic forms are checked. Machine inventory 60 PHP- files with action literals, menu and SHA-256: `php_inventory.json`. This is an inventory and a feature-specific analysis, not a manual audit statement of every line of all PHP- files.

## Transfer map

| Original files | Function | New module | Decision |
|---|---|---|---|
| SIM rm_device.php, goip.php, device_line.php | Devices and lines | Inventory | Single model Gateway/Line with internal UUID and separate Wire ID |
| SIM sim_bank.php, all_sim.php, sim.php | Banks and slots | Inventory + SIM | Separate Slot and physical card, store replacement history |
| SIM api.php set=bind | Plan binding | Binding controller | Job + desired/observed + generation + reconcile |
| SIM sim_team.php, goip_team.php | Groups | Groups | General directory with types/limitations of the target version |
| SIM scheduler.php, template.php, rule.php | Schedules | Scheduler | Preview, timezone, Launch Log |
| SIM sim_period.php | Period limits | SIM policies | Separate counters from rules; versions and sources |
| SIM all_device_line.php | Massive action over the lines | Bulk jobs | One result per object, without a total false OK |
| SIM human.php | Modeling actions for calls | Voice phase. | Not required for the current phase SIM/SMS/web |
| IMEI bases of both panels | Storage/Assignment of Identities | Inventory/ Future claims | First phase reads observed identifiers; no change is required |
| SMS goip.php, goip_group.php, provider.php | Line/group/operator parameters | Inventory + operator profiles | Do not create a second independent database gateway |
| SMS send.php, dosend.php | Sending. | SMS jobs | Idempotency, attempts, unknown result |
| SMS sendinfo.php, sendinfo2.php, cron.php | Sent and plans | Messages + schedules | History of attempts and a separate delivery state |
| SMS receive.php, receive_read.htm | Inbox | Messages | Commit-before-ACK, dedup, filter at SIM snapshot |
| SMS ussd.php, ussd_ch.php, ussdinfo.php | USSD | USSD controller | Exclusive line session and multi-step dialogue |
| SMS recharge.php | Balance and replenishment | Operator profiles | Balance reading phase 1; paid transactions require a separate script |
| SMS recharge_card.php | Replenishment cards | Separate future requirement | Do not mix with the general directory SIM |
| SMS receiver.php, crowd.php, groups.php | Contacts and address groups | Contacts | Import preview, dedup, selected recipient |
| SMS filesms.php, xmlfile.php, upload.php | Import/package shipment | Import jobs | Preliminary check, restrictions, result on the line |
| SMS all_send.php, do_all_send.php | Mass shipment | Bulk SMS | Explicit set of recipient/ lines, limits and cancellations before shipment |
| SMS report.php, doauth, callbacks | Reports and integrations | Outbox/webhooks | queue, signature, replays and replay |
| Both user.php, login.php | Users and entry | Identity | General roles and sessions, followed by scopes/MFA |
| Both sys.php | System parameters | Server settings | Typed settings and configuration version |
| SIM restart.php, run_scheduler | Restart of services | Service controller | Specific Component Assignment with drain/health |
| Both databackup.php, datarestore.php | Backup/restore | Operations | Backup API DB/integrity check; restore as a separate process |
| call_record.php, goip_record.php, CDR | Voice story | Phase 2 | call-state are allowed for line employment in phase 1 |
| Remote Control radmsrv | Remote web | Remote sessions | Access via authorized gateway and TTL |

## What's improved in working portal

- One app and a single navigation instead of the frame-based panels.
- The device directory automatically creates its physical lines/slots; the card is stored separately.
- Work with DB through parameterized requests.
- The conditions and reasons for the expectation are clearly indicated.
- Sessions, roles, CSRF token and check Origin for changes.
- Password stored as salted scrypt, no return API.
- Idempotency-Key prevents task creation from being repeated when the request is repeated.
- The conflicting binding is protected by the DB restrictions.
- log append-only through API; not deleted by "clear all" button.
- The mass reboot generates the individual jobs and shows the result of each request.

These changes are not equivalent to the completed security audit or production certification.. These are specific properties of the current code; the original PHP- system was not tested in runtime..

## Observations affecting the development of

In PHP, the desired binding is recorded in the database until confirmation of its implementation is received. The new API returns a job. It must not claim that the SIM is already assigned. UI is different from desired_state and observed_state.

The menu contains GET- links restart.php with browser confirm, and the launch of services is based on shell- scripts with killall.. In the target system, a restart is a separate authorized action on the component, with the result saved and graceful drain..

The original has a number of similar Chinese/English pages and SQL- states. In the new system, the state is generated by services, UI receives one API; the interface language does not create a separate implementation of business logic.

The manufacturer's public page confirms individual packages SIM Server, SMS Server and Remote Control: https://en.dbltek.com/Software-Download.html. Behavior restored to the provided assemblies; document version does not replace verification of specific firmware.

## Reconciliation 0.3

Details and clarifications: `NETWORK_OPERATOR_PORTAL_AUDIT_EN.md`. RADMIN - built-in HTTP/HTML- panel ELF, not PHP. The individual CELLINFO/CGATT/BCCH and the extended keepalive were found; the original map did not describe them in detail. The old server automatic USSD uses the assigned prov. It does not automatically identify home/serving operators.
