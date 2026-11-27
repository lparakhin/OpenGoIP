# SIM controller lab

The lab uses synthetic Scheduler, gateway module, and SIM bank fixtures. It accepts bind and release jobs for enabled synthetic profiles. It uses loopback PostgreSQL for job state, session epochs, and duplicate detection. It opens no device listeners.

## Run the lab checks

From the repository root, run these commands.

```bash
python3 -m unittest discover -s tests -p test_sim_transport.py
bash tools/test_postgres.sh
```

`tests_postgres/test_sim_control.py` shows how to create the profiles, module line, bank slot, and SIM. It submits portal binding requests and drives the controller with fixture bytes. Supply a unique peer label for each new association. The labels, admissions, and manager channel come from the test harness.

## Manager and device sessions

The manager uses magic `0x56781234`. Its 8-byte startup packet uses opcode 5. Its 8-byte keepalive uses opcode 4. A new fixture association requires startup on the configured local channel. A keepalive renews an existing association. The manager wire packets carry no peer credential.

The device interface uses magic `0x43215678`. Device registration checks the configured inventory endpoint, source role, Wire ID, and legacy MD5 field. A verified keepalive (A1) receives an echo. The native device namespace keys IDs by source role. Manager SIM and line aliases have their own mappings to the inventory.

The MD5 input contains the configured key, signed decimal sequence, and lowercase hexadecimal source Wire ID. Ingress verifies the digest before relay. The relay changes only the ID at offset 4. The source role, sequence, digest, and opaque bytes retain their original values. This legacy digest excludes the payload and provides no freshness guarantee.

## Bind, release, and reconnect

1. Queue the portal job specifically for `SimLab`. The generic simulation worker skips these jobs.
2. Register the manager and both native endpoints. Claim the job and call `begin` to produce the aligned 16-byte `DEV_BINDING` packet.
3. Submit the manager callback with the ticket from `begin`. An exact `DEV_BINDING` echo records receipt. A matching opcode 10 report confirms the synthetic route. The controller returns an echo of the report after the database transaction commits. A duplicate report can receive this echo again.
4. For a bind, send a signed reset50 through the module session. The simulated provider classifies the ATR and associates it with the current card epoch. The controller can then relay opaque fragments. The provider supplies the end of the exchange. Peer/type A200/A201 can pass between live peers without changing the card state.
5. For a release, send `DEV_BINDING` with a line alias of zero. A matching report releases the synthetic reservation. The portal `observed_state` remains `unknown`. These fixtures provide no GSM registration evidence.

After device or manager replacement, use `reconcile` for a previously confirmed route. A new manager report and reset establish a new card session. The controller checks the binding generation, worker lease or reconciliation round, and peer epochs. It checks the card and exchange epochs before forwarding fragments. The caller must keep the local ticket or stamp with the operation that produced the callback. The wire format carries none of these local fences.

An expired dispatched job or unconfirmed result after process loss becomes `unknown`. A card exchange with an unknown outcome requires a new reset before more work. The lab does not replay the card exchange. The A100 probe fixture can send several copies of the same finished packet at 20 ms intervals. It checks the response by source role, ID, sequence, timestamp bytes, and legacy digest. Other commands keep their own confirmation rules.

## Framing and diagnostics

UDP preserves datagram boundaries. Encrypted UDP starts RC4 for each datagram. Encrypted TCP uses one fresh RC4 state for an 8-byte preview and a second fresh state for the full frame. An invalid prefix or a partial frame at EOF ends that parser session. The lab frame limit is 4,096 bytes on the transport. A device profile must establish its own supported sizes and behavior on fragmented receives.

Plain TCP with opaque card bytes stays blocked until a profile supplies an unambiguous framing rule. The lab supports UDP and encrypted TCP.

Use `GET /api/v1/bindings/{id}/sim-lab` with a portal session that can view the binding. It reports the synthetic phase and recorded binding generation. After dispatch, it also reports the command echo flag and the card and exchange epochs. The endpoint returns no keys, card bytes, native IDs, or transport addresses. See the [OpenAPI contract](openapi.json).

The lab uses PostgreSQL transactions for fragment tests. A live data path still needs in-memory route state, a provider adapter, profile-specific ATR and stream boundaries, and hardware admission.
