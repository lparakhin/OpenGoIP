-- Only the active monitor receives updates for its bot. Do not retain the token or challenge text.
CREATE TABLE telegram_chat_lookups (
    channel_id TEXT NOT NULL REFERENCES telegram_monitors(channel_id) ON DELETE CASCADE,
    challenge BYTEA NOT NULL,
    chat_id BIGINT NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    PRIMARY KEY(channel_id,challenge,chat_id)
);
CREATE INDEX telegram_chat_lookup_expiry ON telegram_chat_lookups(expires_at);

CREATE INDEX integration_event_age ON integration_events(recorded_at,seq);
CREATE INDEX integration_delivery_event ON integration_deliveries(event_seq);
CREATE INDEX integration_delivery_parent ON integration_deliveries(replay_of) WHERE replay_of IS NOT NULL;
CREATE INDEX integration_route_event ON integration_reply_routes(event_seq);
CREATE INDEX integration_command_reply ON integration_commands(reply_id);

-- Only the generation that started a numeric operator selection can finish its display cleanup.
ALTER TABLE gateway_credentials ADD COLUMN operator_format_generation TEXT;
