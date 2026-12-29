-- A small, redacted history for the current modem session. Never store AT arguments.
ALTER TABLE sms_lab_sessions ADD COLUMN gateway_at_until timestamptz,
    ADD COLUMN gateway_at jsonb NOT NULL DEFAULT '[]'
    CHECK (jsonb_typeof(gateway_at) = 'array' AND jsonb_array_length(gateway_at) <= 6);
