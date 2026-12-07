UPDATE device_profiles SET capabilities=capabilities || '["radio.control"]'::jsonb
WHERE id IN ('ghsfvt-68-2-sms-bench', 'ghsfvt-68-2-dial-bench');

CREATE TABLE line_radio_results (
    job_id TEXT PRIMARY KEY REFERENCES jobs(id),
    observed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    observation JSONB NOT NULL
);
CREATE INDEX line_radio_recent ON jobs(target_id, _row_order DESC)
WHERE kind='radio.control';
