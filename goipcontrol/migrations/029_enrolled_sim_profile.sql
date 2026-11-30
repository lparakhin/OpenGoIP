INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES (
    'enrolled-remote-sim-tcp', 'enrolled-remote-sim-tcp', 1, 'gateway', 'GoIP Remote SIM',
    'TCP protocol', 'static', 'Scheduler v1.21 and GoIP / SMBT32 TCP wire evidence',
    '["sim.bind", "sim.unbind"]', clock_timestamp()::text
);
