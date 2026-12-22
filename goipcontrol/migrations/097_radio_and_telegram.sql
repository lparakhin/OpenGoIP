-- A worker can stop between dispatch and readback. Keep the original line
-- and binding generation even if the operator releases the SIM meanwhile.
CREATE TABLE pending_radio_writes (
    command_id INTEGER PRIMARY KEY,
    line_id TEXT NOT NULL,
    ordinal INTEGER NOT NULL,
    binding_generation INTEGER NOT NULL,
    action TEXT NOT NULL CHECK (action IN (
        'pdp.auto_attach', 'pdp.auto_define', 'pdp.auto_activate', 'radio.auto_select'
    )),
    lease_until TIMESTAMPTZ NOT NULL
);

-- Share the Telegram cooldown between the forwarding and integration workers.
ALTER TABLE integration_channels ADD COLUMN telegram_next_at TIMESTAMPTZ;
CREATE INDEX integration_delivery_unfinished ON integration_deliveries(channel_id,event_seq)
    WHERE status IN ('pending','retrying','dispatching');
