-- One accepted profile per card reset. Never infer capabilities from old APDU headers.
ALTER TABLE native_sim_routes ADD COLUMN terminal_profile JSONB
    CHECK (jsonb_typeof(terminal_profile) = 'object' AND octet_length(terminal_profile::text) <= 1024);
