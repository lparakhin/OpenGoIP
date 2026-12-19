-- Job plans reference this profile without changing the inventory profile of the bank.
INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES ('native-slot-restart','native-slot-restart',1,'simbank','SMBT32','Remote SIM TCP','static',
        'SMBT32 smb_sim receiver 0000ac74 and handle_simrst 0000b058',
        '["slot.restart"]',clock_timestamp()::text);

CREATE INDEX slot_restart_pending ON jobs(target_id)
    WHERE kind='slot.restart' AND status IN ('queued','claimed','dispatching');
