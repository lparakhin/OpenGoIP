-- This profile is for job plans only. Keep the assigned hardware profile intact.
INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES ('native-line-restart','native-line-restart',1,'gateway','GoIP','verified module handlers','static',
        'Scheduler 1.21 MODULE_REBOOT and GoIP SMS Server 1.30.1 Reboot Line',
        '["line.restart"]',clock_timestamp()::text);

ALTER TABLE remote_sim_credentials
    ADD COLUMN module_peer_ip inet,
    ADD COLUMN module_peer_port integer CHECK (module_peer_port BETWEEN 1 AND 65535),
    ADD COLUMN module_busy boolean NOT NULL DEFAULT false;

CREATE TABLE line_restarts (
    job_id text PRIMARY KEY REFERENCES jobs(id) ON DELETE CASCADE,
    generation text NOT NULL,
    destination text NOT NULL,
    native_id integer UNIQUE,
    requested_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    acknowledged_at timestamptz,
    offline_at timestamptz
);
CREATE INDEX line_restart_recent ON jobs(target_id, _row_order DESC) WHERE kind='line.restart';
CREATE INDEX line_restart_active ON jobs(id) WHERE kind='line.restart' AND status='dispatching';
