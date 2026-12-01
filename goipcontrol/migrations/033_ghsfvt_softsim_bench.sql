INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES ('ghsfvt-68-2-softsim-bench','ghsfvt-68-2-softsim-bench',1,'gateway','GoIP-1 with G610',
        'GHSFVT-1.1-68-2','static','GHSFVT Long Command bench exchange in stage 15',
        '["softsim.t0"]',clock_timestamp()::text);
