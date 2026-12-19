-- Job plans only. A device restart does not replace the inventory profile.
INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES ('native-gateway-restart','native-gateway-restart',1,'gateway','GoIP','verified machine handlers','static',
        'Scheduler 1.21 machine_reboot and SMS Server 1.30.1 svr_reboot_dev',
        '["device.restart"]',clock_timestamp()::text),
       ('native-bank-restart','native-bank-restart',1,'simbank','SMBT32','Remote SIM','static',
        'Scheduler 1.21 machine_reboot and SMBT32 smb_sim receiver 0000ac74',
        '["device.restart"]',clock_timestamp()::text);

ALTER TABLE line_restarts ADD COLUMN previous_connections text[];
CREATE UNIQUE INDEX device_restart_pending ON jobs(target_id)
    WHERE kind='device.restart' AND status IN ('queued','claimed','dispatching');
