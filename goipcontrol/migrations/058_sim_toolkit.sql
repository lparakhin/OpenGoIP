-- Only decoded menu labels, item numbers and correlation metadata. No APDU bodies.
ALTER TABLE native_sim_routes ADD COLUMN toolkit JSONB
    CHECK (jsonb_typeof(toolkit)='object' AND octet_length(toolkit::text)<=16384);

UPDATE device_profiles SET capabilities=capabilities || '["toolkit.session"]'::jsonb
WHERE id='ghsfvt-68-9-m26-bench' AND firmware='GHSFVT-1.1-68-9'
    AND model='GoIP-1 with M26' AND evidence_kind='static';

-- Only the current session on a line can claim a menu action.
CREATE TABLE line_toolkit_sessions (
    line_id TEXT PRIMARY KEY REFERENCES lines(id) ON DELETE CASCADE,
    job_id TEXT UNIQUE NOT NULL REFERENCES jobs(id) ON DELETE CASCADE,
    epoch TEXT NOT NULL,
    prompt TEXT,
    revision TEXT,
    until_at TIMESTAMPTZ,
    action JSONB,
    state TEXT NOT NULL,
    menu JSONB,
    enabled BOOLEAN
);
