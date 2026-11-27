# Data and migration models

`portal/schema.sql` is an executable circuit SQLite of the current version. it is created by the server and it is tested. This is not the final outline of all operational subsystems.

## Current tables

| Table | Purpose/key invariant |
|---|---|
| users / sessions | Unique username; hash passwords; hash session token and deadline |
| groups | General catalogue groups |
| devices | GoIP/SIM Bank; model/firmware; capacity; secret_ref; observation of communications; |
| lines / slots | Unique physical position inside the device |
| sims | Single card; no more than one current slot entry |
| bindings | Partial unique indexes per active SIM and line; generation |
| messages | Direction, line, SIM, text; status separate from delivery_state |
| ussd / remotes | Sessions and status of requests |
| configs | Only masked imports version 0.2 |
| schedules | Schedule definitions off |
| contacts / templates / webhooks | Applied handbooks |
| jobs | Requested hardware actions with cause waiting_adapter |
| idempotency | Unique actor+method/path+key and fingerprint requests |
| audit | Append-only through API/SQLite triggers |
| settings / schema_version | Settings and version of the database |

## Targeted expansions

- device_profiles: model, firmware range, capability set, verification status, fixture set.
- device_aliases: protocol, wire_id, physical endpoint, validity interval.
- device_sessions: transport, remote endpoint, server_epoch, crypto profile, last_seen, expiry.
- sim_observations: identifiers, presence/readiness, source, observed_at, session.
- sim_installations: SIM  ⁇  Slot, valid_from/valid_to; history of card replacement.
- binding_operations: desired pair, expected generation, controller phase, lease/fence, result.
- observed_bindings: actual pair, source, session epoch, stale flag.
- job_attempts: attempt number, dispatch time, peer session, send IDs, deadline, result, error.
- sms_parts: parent message, part index/count, encoding, TP reference, if available.
- sms_attempt_snapshots: unchanged ICCID/IMSI/line/binding generation for each attempt.
- sms_delivery_events: sms_no, recipient, line, session/time window, raw normalized state.
- ussd_steps: sequence, command classification, response, terminal indication, deadline.
- remote_leases: user, device, origin, idle/absolute expiry, revoked_at, connection ownership.
- config_blobs: encrypted storage reference, hash, raw/redacted distinction, parser profile.
- config_jobs: base_revision, patch, expected revision, read-back, recovery result.
- event_outbox: event_id, destination, signature metadata, attempts, next_attempt_at.
- group_membership / role_scopes: Object Rights and Independent Types of Groups
- service_leases / service_heartbeats: Ownership and Observable Status of Adapters
- imports / import_rows: dry-run, mapping, conflicts and the decision on rows.
- maintenance_windows / schedules_runs / policy_versions: Rule and Launch History.

Secrets are kept separately; models use references. Raw packet fixtures and APDU traces are not normal user events and require a separate storage policy.

## Transactional boundaries

1. The change desired binding + job + audit is executed by a single transaction.
2. RECEIVE dedup + message + event_outbox commit to wire ACK.
3. The worker reservation and attempt recording are atomic.
4. The observed state shift does not update desired state without controller decision.
5. Renewal after restart uses server_epoch and does not resend unknown SMS.

The current API already combines the creation of a directory/job/audit in a transaction. Inbox/outbox/attempts - The following migrations.

## Transition to PostgreSQL

For one internal instance, version 0.2 uses SQLite WAL.. For a few workers/instances, target storage is PostgreSQL, with explicit transactions, row locks and fencing.. Do not run multiple active hardware owners just because the database is shared.

Migration: schema version → creating a target scheme → dry-run copying → transfer of unchanged internal IDs → verification counts/FK/unique → translation API → launch read-only adapters → reconcile → resolution dispatch. Older jobs with unknown results are transferred as unknown, not queued..

`schema_version=1` now bootstrap, not a full migration runner. To change the existing database add the migration mechanism, backup and the update test from the previous version.


## PC/SC and the general source model - Project 0.9

Add SimSource, PcscAgent, PcscReader, SimEndpoint, SimSourceLease and history SimInstallation. Physical bank Slot is stored as backend reference. PC/SC reader is not created by a fictitious SIMbank.. The connection SIMIdentity to the installation site must refer to a total of endpoint with card_epoch, and the history of the former bank slots must migrate without loss. Fields and limitations are listed in PCSC_SIM_SOURCE_REQUIREMENTS_EN.md, PCSC-16..22..

that is the future PostgreSQL migrations.. The prototypes portal/schema.sql and API were not modified. Check migration existing DB and old reading slots compatibility before connection backend.


## Software SIM - Project 0.10

Expand SimSource.kind to software_sim. Add SoftwareSimProfile/credential version/auth state/session and versioned VirtualCardTemplate. SIMIdentity and total endpoint are not dependent on the physical slot. Secrets Ki/OPc are stored at credential_ref/version in a separate secret store. SQN and other anti-replay data are long-lasting, volatile APDU/file-selection state separated. PostgreSQL migrations, prohibition of competitive ownership and rollback protections are needed; bootstrap schema is not yet changed. Regulatory fields/rules: SSIM-15..20.
