-- Extended fields and reception of read-only commands require explicit activation.
ALTER TABLE integration_channels
    ADD COLUMN telegram_options JSONB NOT NULL DEFAULT '{}',
    ADD COLUMN telegram_error TEXT,
    ADD CONSTRAINT telegram_monitor_scope CHECK (telegram_token IS NOT NULL OR telegram_options='{}');

-- One Bot API reader per bot. Keep its checkpoint across service restarts.
CREATE TABLE telegram_monitors (
    channel_id TEXT PRIMARY KEY REFERENCES integration_channels(id) ON DELETE CASCADE,
    revision INT NOT NULL,
    bot_id TEXT UNIQUE,
    activated_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    next_poll TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    poll_lease TEXT,
    next_update BIGINT,
    last_update_at TIMESTAMPTZ,
    last_request TIMESTAMPTZ,
    next_check TIMESTAMPTZ,
    states JSONB NOT NULL DEFAULT '{}'
);

-- Queue and event projections contain references only. Never copy SMS text here.
CREATE TABLE telegram_snapshots (
    event_seq BIGINT PRIMARY KEY REFERENCES integration_events(seq) ON DELETE CASCADE,
    message_id TEXT REFERENCES messages(id) ON DELETE CASCADE,
    sealed BYTEA NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL
);
CREATE INDEX telegram_snapshot_expiry ON telegram_snapshots(expires_at);
CREATE INDEX telegram_snapshot_message ON telegram_snapshots(message_id) WHERE message_id IS NOT NULL;
