# Security of own platform and legacy GoIP 0.13

Date of verification of sources: 2026-11-11. Purpose: Requirements for our code and trust limits when compatible with existing devices. Tests of vulnerabilities against devices were not performed. The articles and similar strings do not establish affected status for every firmware in our set.

## 1. What did the user article give

Source: Valtteri Lehtinen, Shuffling Bytes,2022-02-15:
https://shufflingbytes.com/posts/hacking-goip-gsm-gateway/

Studyed GoIP-1 GHSFVT-1.1-67-5 with M26FBR03A02 RSIM. Described leaks web/SMS, unprotected debug TCP2096, LFI with access to configuration, XSS and DoS. A temporary copy of the configuration depends on execution backup.. The author did not confirm the results of the last firmware.. Our baseline68-9 is different. Article gives exact modem revision for searching for RSIM- documents, but not description SIMDATA/ATR/PPS.

Related primary study Neil Kettle, Trustwave/LevelBlue,2017-03-01:
https://www.levelblue.com/blogs/spiderlabs-blog/undocumented-backdoor-account-in-dbltek-goip

Describes undocumented Telnet- authentication and login binary. This is a separate study of another version; the mechanism cannot be considered an ongoing management contract. Bypass authentication in the new product is not included.

## 2. The Boundaries of Trust in Our Architecture

These are proprietary platform design decisions, not vendor firmware. fixing mechanisms.

| ID | Requirement | Verified result |
|---|---|---|
|SEC-01|Device networks, native listeners, portal and integration workers have separate network policies|Users with access to portal do not receive an arbitrary TCP proxy to device subnet |
|SEC-02|Do not publish device web/Telnet/debug as a bypass of authorization portal|Direct listeners closed from the user segment; broker requires scope/session |
|SEC-03|Consider legacy SIM MD5 and RC4 as compatibility tools, not modern authenticated transport|Modern protected channel/VPN between sites if necessary; native key not returned at API |
|SEC-04|Check identity/tenant/session separately from IP:port|A fake packet does not move endpoint and does not create binding. |
|SEC-05|Network parser separated from privileged services|Malformed packet does not gain file access, subprocess or arbitrary URL fetch |
|SEC-06|Limit bytes, queue depth, outstanding operations and deadlines|Incomplete registration or a slow peer must not retain resources indefinitely. |

## 3. RADMIN: separate origin and limited broker

R: legacy web consider untrusted active content. Place it on a separate origin from the main portal; domain portal cookies must not be sent to the device. iframe or HTML rewrite are not considered sufficient insulation. Popup, redirects, WebSocket and downloads pass session policy. Broker accepts only the fixed gateway UUID/mode/service of inventory; browser does not specify the arbitrary upstream IP/port. Verification scope is mandatory for the issuance of session and new stream/upgrade. TTL/revoke closes active streams and excludes reuse URL.

R: `Host`, `Location`, Cookie Domain/Path and Origin adaptation are given per-device profile. Device Basic Authorization belongs to upstream session and is not reflected in browser URL, API response or access log.. You can not take from device redirect to an arbitrary external resource and attach credentials. to it. Errors backend do not return device config body to the user without the right to do so.

R: native RADMIN compatibility does not require maintaining a hidden administrative account, Telnet backdoor or password recovery protocol. Web and Telnet have different capabilities Power remote_web does not authorize terminal. No discovery probes to third-party addresses or use addresses from PoC.

## 4. SMS/USSD/telemetry and mapping at portal

R: all incoming SMS, USSD, operator strings, AT output and device config values - plain data. UI uses text rendering; rich HTML is only enabled for proprietary predefined components. Export CSV protects spreadsheet formula context; log viewer does not interpret escape sequences as commands. Database uses parameterized statements. No content SMS is automatically converted into an administrative command.

R: control messages through Telegram/email/API cause total authorized services/jobs with idempotency, scope and audit. The sender address email/Telegram display name is not authenticated. The incoming SMS sender ID does not allow you to manage the server. Answers with SMS body or identifiers are only given within the limits of the permitted tenant/device scope..

R: production logs hide key/password/Ki/OPc, Authorization/cookies and sensitive SMS/USSD/AT values. Our reading of bank cli_create shows native debug format with key: it cannot be reproduced as logging convention. Diagnostic mode must have limited TTL and explicit access; default debug stream does not replace supported telemetry adapter.

## 5. Configuration, backup and Files

R: config backup is stored outside web root as a protected object on ownership, encryption, checksum and retention. Do not create a publicly accessible temporary config.dat for a download. Browser gets short-lived authorized download to opaque object ID. Display redacted; raw download is a separate right. At restore, the device, firmware/profile, schema and the permissible fields are first checked; then preview/diff, apply and read-back. are checked. Errors do not reveal the full configuration.

R: parameters path/template/include/log name are not converted to filesystem path from user input. Use allowlisted operation IDs and fixed catalog entries. For any diagnostic files, ask size/time limits; do not read special devices/FIFO as a regular file. Unreliable server-provided filename does not specify a save path to backend/agent.

## 6. Firmware and confirmation of corrections

R: to inventory store gateway model/hardware revision, firmware hash/version, modem manufacturer/model/revision and the source value. Statuses security finding: reported_for_other_version, static_candidate, confirmed_on_baseline, mitigated_by_network_policy, vendor_fix_verified. The higher number firmware is not proof of correction. The absence of a line is not proof of the absence of code. Network isolation is not marked as patched.

R: update job has a check of model/format/checksum, backup/rollback plan and read-back version. The presence of CRC/MD5 in legacy package is not declared a cryptographic signature. Require signed updates to our backend/agents separately from the ability to verify signature vendor package. Do not promise that the new platform removes defects in installed firmware.

## 7. Checking of own implementation

Security contract tests must check: cross-tenant gateway ID; alien /expired remote session; forbidden upstream/redirect; credential redaction; SMS/USSD strings with HTML/quotes/semicolon; backup permissions and traversal rejection; incomplete/oversize registration; queue caps and slow peer; endpoint change without authentication; webhook/email retries without repeat native SMS. These are acceptance requirements. Passing42protocol unit tests does not close this list.

legacy web is useful for comparison offline templates and handlers. Reproduction of DoS/LFI on the working gateway is not required to write these rules. There is no reason to extend our protocol by covert commands or to consider debug2096 as a reliable source of full SIM trace..

## 8. Portal sign-in limits

The portal checks the source IP and sign-in limits before it verifies the password. A source IP can have up to five failures or pending attempts in a 60-second window. Recognized and unrecognized browsers have separate source IP limits. Only one attempt per recognized browser, or per username from unrecognized browsers, can run at a time across portal processes that share the database.

Five failures start a 60-second delay for the browser or username in its applicable limit. Each subsequent failure doubles the delay up to 15 minutes. A successful sign-in or 30 minutes without a new failure resets the corresponding counter. Rejected requests do not extend the delay. The API returns HTTP 429 with a `Retry-After` header in seconds. The administrator can see `user.login_throttled` in the audit log when the portal starts or increases the username delay for an existing account.

A successful sign-in issues a signed browser cookie for 30 days. The browser sends the cookie only to the HTTPS sign-in endpoint. The portal verifies the signature against the submitted account and still requires the password. Logout ends the session and retains the browser cookie. Changing the password invalidates the cookie. A browser obtains its first cookie at the first successful sign-in after the update.

Password verification runs outside the database write transactions. The portal runs the same scrypt operation for valid password input when the username has no active interactive account. Each portal process can run up to four sign-in attempts at once. The short transactions reserve the attempt, record a failure, or create a session and its audit entry. The portal checks that the account is still active and its credentials are current before it creates a session.
