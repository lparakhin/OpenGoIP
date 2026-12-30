-- Use the creation time even for SMS queued before this upgrade. External
-- clients have their own deadline. Activity and balance jobs have separate rules.
CREATE INDEX open_sms_jobs ON jobs(id)
    WHERE kind='sms.send' AND status IN ('waiting_adapter','queued','claimed','dispatching');

CREATE VIEW sms_submission_deadlines AS
SELECT j.id AS job_id, j.target_id AS message_id, j.status,
       COALESCE(a.expires_at, j.created_at::timestamptz +
           COALESCE((j.payload::jsonb->>'ttl_minutes')::integer, 60) * interval '1 minute') AS expires_at
FROM jobs j
LEFT JOIN external_job_authority a ON a.job_id=j.id
WHERE j.kind='sms.send' AND j.status IN ('waiting_adapter','queued','claimed','dispatching')
  AND j.payload::jsonb->>'message_id'=j.target_id;

-- Only the original msg: tail is retained here. The authentication header
-- must never be stored. Keep the bytes out of API-visible message records.
CREATE TABLE sms_decode_failures (
    message_id TEXT UNIQUE REFERENCES messages(id) ON DELETE CASCADE,
    event_id BIGINT UNIQUE REFERENCES sms_lab_events(id) ON DELETE CASCADE,
    body BYTEA NOT NULL CHECK (octet_length(body) BETWEEN 1 AND 8192),
    received_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    CHECK (num_nonnulls(message_id,event_id)=1)
);
CREATE INDEX sms_decode_retention ON sms_decode_failures(received_at);
