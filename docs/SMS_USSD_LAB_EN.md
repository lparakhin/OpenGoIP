# Native SMS and USSD offline lab

The offline worker exchanges GoIP datagrams through an in-memory transport. It uses the PostgreSQL job queue and schema version 4. Use the [PostgreSQL development guide](POSTGRESQL_DEVELOPMENT_EN.md) to prepare the database.

## Run the lab checks

```bash
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s tests -p test_sms_wire.py -v
bash tools/test_postgres.sh
```

The PostgreSQL runner starts a temporary database and uses synthetic gateway credentials. The [fixture](../tests_postgres/test_sms_worker.py) creates an inventory profile, queues a normal portal job, and exchanges datagrams with [OfflineSmsWorker](../goipcontrol/sms_worker.py). The worker can use the fixture queue or the individual coroutine calls. The fixture calls `tick` to process a handshake deadline and `recover` to process expired worker leases.

## Exchange and recovery rules

| Operation | Behavior |
|---|---|
| Registration and keepalive | The worker checks the line ID, the complete key, the synthetic profile, and the current inventory. The registration ACK echoes the request counter. A new peer retires the old epoch. A peer from a retired epoch cannot take over the current line. |
| `RECEIVE` and `USSN` | Save the normalized observation and outbox event in one transaction before ACK. Reply again to an exact duplicate. Keep a different payload with the same sequence and mark the collision. Basic `RECEIVE` accepts a sender and the message tail. The SMSC and source time are optional. |
| SMS submission | Store a native ID for each part before sending `MSG`. A timeout can repeat `MSG` or `PASSWORD` within the profile budget and with the same ID. Store the pending result before sending `SEND`. A duplicate device request does not transmit a second `SEND`. |
| SMS deadline | Check the [submission deadline](API_EN.md#goip-sms-deadlines-and-incoming-text) before the worker starts and before `SEND`. Do not repeat a handshake after expiry. Accept a late submission result within the modem response window. |
| Invalid SMS text | Replace invalid characters only in the `RECEIVE` message body. Keep the original body in `sms_decode_failures` for seven days. Use the original bytes to distinguish two damaged messages with the same sequence and display text. |
| SMS delivery | An `OK` with matching IDs records part submission. A `DELIVER` report can arrive before `OK`. The ledger links a report only when the epoch, destination, reference, and time window identify one part. Delivery changes only for an explicit profile mapping. |
| USSD | Allow one exchange per line. A reply must match the current request ID and epoch. The synthetic menu profile uses a marker and a new ID for each step. `USSDEXIT` requires a matching confirmation. A timeout has an unknown outcome and sends no repeat. |
| Restart and SIM replacement | Recover a claim that expired before execution according to the shared job rules. An expired worker lease after execution started records an unknown outcome. Reject replies from an old epoch and invalidate results when the inventory snapshot changes. |

The worker stores message text, USSD results, and allowed metadata in lab tables. It omits credential fields from those tables and omits message content, phone numbers, and credentials from the lab outbox and general audit. A portal record can show `simulated`. Lab delivery and USSD results remain in the lab ledger.

## Profile boundaries

The [wire specification](SMS_WIRE_PROTOCOL_SPEC_EN.md) defines the syntax. The lab profile selects the wire character encoding, handshake budget, report window, and synthetic DLR mappings. GSM-7 and UCS-2 sizing use separate rules. A UTF-16 lab profile counts supplementary characters as two units. The optional independent-parts mode produces one `MSG` exchange per part. Handset concatenation, UDH, network encoding, and modem DLR mappings require hardware evidence.

The legacy reply has no epoch field. The lab uses a trusted peer ID and a durable native ID. It requires a new peer after a binding or credential change. Same-endpoint reboot detection and live endpoint reuse require a confirmed profile policy. Physical transports and device admission remain pending.
