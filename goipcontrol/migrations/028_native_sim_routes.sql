ALTER TABLE job_plans DROP CONSTRAINT job_plans_execution_mode_check;
ALTER TABLE job_plans ADD CHECK (execution_mode IN (
    'simulation','sms_lab','sim_lab','pcsc_lab','softsim_lab','activity_call_lab','sms_native','sim_native'
));

CREATE TABLE native_sim_routes (
    binding_id TEXT PRIMARY KEY REFERENCES bindings(id) ON DELETE CASCADE,
    generation BIGINT NOT NULL,
    job_id TEXT NOT NULL REFERENCES jobs(id) ON DELETE CASCADE,
    attempt_id TEXT NOT NULL REFERENCES job_attempts(id) ON DELETE CASCADE,
    line_session TEXT NOT NULL,
    bank_session TEXT NOT NULL,
    slot_id TEXT NOT NULL REFERENCES slots(id) ON DELETE CASCADE,
    reset_at TIMESTAMPTZ,
    card_at TIMESTAMPTZ,
    observed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    closed_at TIMESTAMPTZ
);

ALTER TABLE device_connections DROP CONSTRAINT device_connections_event_bucket;
ALTER TABLE device_connections ADD CONSTRAINT device_connections_event_bucket
    UNIQUE NULLS NOT DISTINCT (device_id, service, transport, result, endpoint, peer_ip, minute, reason, native_command);
