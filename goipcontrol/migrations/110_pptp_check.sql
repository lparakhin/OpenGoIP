-- One administrator request, at most one claim for each fixed console command.
ALTER TABLE device_system_logs
    DROP CONSTRAINT device_system_logs_mode_check,
    ADD CONSTRAINT device_system_logs_mode_check CHECK (mode IN ('shell','gsm','pptp')),
    ADD COLUMN pptp_step text,
    ADD COLUMN pptp_until timestamptz,
    ADD CONSTRAINT pptp_check_step CHECK (
        (mode <> 'pptp' AND pptp_step IS NULL AND pptp_until IS NULL)
        OR (mode = 'pptp' AND pptp_step IS NOT NULL AND pptp_step IN ('ps','route','done')
            AND pptp_until IS NOT NULL AND (pptp_step <> 'done' OR state='stopped'))
    );
