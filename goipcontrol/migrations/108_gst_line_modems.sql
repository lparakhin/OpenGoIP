-- Module identity belongs to a physical line, never to the entire gateway.
ALTER TABLE gateway_uptime
    ADD COLUMN modems_checked_at TIMESTAMPTZ,
    ADD COLUMN modems_at TIMESTAMPTZ,
    ADD COLUMN modems JSONB CHECK (jsonb_typeof(modems) = 'object');

INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
SELECT 'gst-radio-' || lower(modem), 'gst-radio-' || lower(modem), 1, 'gateway', modem, 'GST1610',
       'static', 'GST1610 status.xml and ata per-line operator and BCCH branches, stage 15',
       '["radio.control"]', clock_timestamp()::text
FROM (VALUES ('G610'), ('M26'), ('M35')) AS profiles(modem);

-- Scope one recovery to a binding generation. Keep the reservation
-- across transport reconnects, including a restart of the SIM listener.
ALTER TABLE native_sim_routes ADD COLUMN gst_recovery_at TIMESTAMPTZ;
