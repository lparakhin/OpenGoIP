-- Only a dedicated, outbound, administrator-owned Telegram connection can
-- receive messages from all lines, including lines without a group.
ALTER TABLE integration_channels
    ALTER COLUMN group_id DROP NOT NULL,
    ADD COLUMN telegram_token bytea,
    ADD CONSTRAINT telegram_sms_scope CHECK (
        (group_id IS NOT NULL AND telegram_token IS NULL) OR
        (group_id IS NULL AND telegram_token IS NOT NULL AND principal_id IS NULL
         AND provider = 'telegram' AND event_types = ARRAY['sms.received']::text[]
         AND NOT inbound_enabled AND inbound_ref IS NULL AND secret_ref = '')
    );

-- Advance only after Telegram confirms a part. Never put SMS text in the queue.
ALTER TABLE integration_deliveries ADD COLUMN part_index integer NOT NULL DEFAULT 0
    CHECK (part_index >= 0);
