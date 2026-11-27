# SIM balance and scheduled activity lab

Use the FastAPI entry point and PostgreSQL schema 13. The local fixtures use synthetic SIM identities, gateway sessions, balance responses, SMS acknowledgments, and call progress. [PostgreSQL development guide](POSTGRESQL_DEVELOPMENT_EN.md) · [Integration fixtures](../tests_postgres/test_subscription_activity.py)

## Read the SIM status

Open **SIM summary**. Filter by SIM label, source, registration, roaming, balance, or activity. The API also accepts site, gateway, line, group, operator, and policy filters. The counts apply to the filtered population. A SIM can contribute to several counts. The CSV uses the same scope and filters. It omits subscriber identifiers, raw bodies, and destinations.

Registration, balance health, and scheduled activity have separate states. A registered SIM can have a critical balance. An unbound SIM has no observed network state. The balance panel identifies the method, parser revision, confidence, timestamps, and wallet units. The activity panel gives the most recent result, last qualifying success, and next due time for each action. A summary read or export does not start a query or an activity run.

## Configure balance methods

An administrator publishes a revision at `POST /api/v1/balance-profiles`. The profile uses the verified home PLMN and can select a resolved MVNO brand. A query with an absent or ambiguous profile stays unconfigured. A profile used while roaming must include the serving PLMN, and the current registration policy must permit the action. [Network observations and roaming](NETWORK_ROAMING_EN.md)

- For USSD, give the exact command, bounded response time, and any exact menu prompts and replies. An unexpected prompt ends the balance query without an automatic reply.
- For SMS, give the destination, text, and expected sender. Use an echoed token when the service supports it. An untagged solicited reply requires a unique matching request in the same SIM and line context. The passive parser uses the same context and expected sender. Enable it only for a verified message format.
- For each wallet, give its label, type, unit, and symbol. Set the decimal separator and the validity period. Set thresholds on the main wallet in its own unit. The parser stores decimal values as strings, retains separate wallets, and records an optional ISO calendar expiry date. It does no currency conversion.

An operator can request a method from the SIM panel. A profile with `refresh_seconds` can schedule its own refresh through the same request service. The SIM needs a current bound route. The worker checks the registration, serving PLMN, session, source, SIM identity, and binding generation again before dispatch. Late or ambiguous replies stay in the protected inbox. A parse error or timeout retains the last known amount and its original time. A manual override has its own source, author, and expiry.

## Configure scheduled activity

Create an all-SIM, group, or SIM policy in **Activity policies**. A SIM policy takes priority over a group policy, then the all-SIM policy. Pause keeps the same precedence. Retirement removes the policy from selection and retains its history. Preview coverage before enabling a revision. The portal uses a JSON editor for the settings. The API validates the scope and settings before saving the revision. [API contract](openapi.json)

The example uses a reserved North American test destination for SMS. The call action selects a free call number for the current network. Add a synthetic directory entry before you run the offline call fixture. SMS and calls have independent schedules, windows, and qualification criteria. Set `satisfy` to `all` or `any` for the projected policy health when both are present. [Free call directory](FREE_CALL_NUMBERS_EN.md)

```json
{
  "actions": {
    "sms": {
      "mode": "interval",
      "seconds": 86400,
      "timezone": "Europe/Moscow",
      "destination": "+12025550123",
      "qualify": "delivered",
      "text": "Synthetic activity",
      "max_segments": 1,
      "window": ["09:00", "20:00"],
      "jitter": 60,
      "grace": 3600
    },
    "call": {
      "mode": "weekly",
      "weekday": 0,
      "at": "11:30",
      "timezone": "Europe/Moscow",
      "qualify": "connected",
      "setup_seconds": 10,
      "ring_seconds": 20,
      "connected_seconds": 3
    }
  },
  "satisfy": "all"
}
```

Call `uv run --locked python -m goipcontrol subscription-tick` to plan one cycle against the lab database. The tick records occurrences and queues jobs. The SMS/USSD fixture and typed call fixture run the jobs separately. Invoke the tick at intervals to process subsequent due times, backoff, and cleanup.

- `interval` uses elapsed time. `inactivity` uses the last qualifying activity. A matching ordinary outgoing SMS can satisfy the inactivity condition. The scheduler also accepts daily, weekly, and monthly local calendar rules. Weekly indices run from Monday `0` to Sunday `6`.
- The spring clock change moves an unavailable time forward by the gap. The autumn clock change uses the first occurrence of a repeated time. A monthly date after the end of the month uses the last day. A window can cross midnight. Missed periods coalesce into the most recent due occurrence. Jitter is stable for that SIM, action, and due time. Deferral keeps the same grace deadline.
- Quotas apply per SIM, per destination, and across the lab. Calls have a concurrent limit and reserve their permitted connected duration against the daily minute limit. A balance rule can block activity when the balance is critical or require a healthy value. When no tariff is available, the charge remains unknown.
- For an unbound SIM, set `line_pool` to compatible idle lines. The planner takes one temporary lease, uses the standard bind job, waits for local provider evidence and fresh registration, then schedules the action. It uses the usual release job after completion. An uncertain owned call keeps the line reserved until the matching terminal observation. [SIM controller lab](SIM_CONTROL_LAB_EN.md) · [SoftSIM lab](SOFTSIM_LAB_EN.md)

SMS submission requires the gateway acknowledgment. Delivery requires the configured delivery report. The call fixture distinguishes command acceptance, ringing, connection, and the terminal outcome. Its watchdog checks the call reference and the line and session context before issuing an owned hangup. After restart it restores the durable call state and never redials an uncertain attempt. [SMS protocol](SMS_WIRE_PROTOCOL_SPEC_EN.md) · [Modem command reference](GS_AND_MODEM_AT_REFERENCE_EN.md)

Live carrier profiles, hardware call admission, ordinary call activity input, and external delivery of subscription events require later work. The lab records protected outbox events in PostgreSQL. [Stage report](stage_reports/11_RESULT_EN.md)
