-- Only the built-in, per-line GST M26 profile can start a menu session.
UPDATE device_profiles SET capabilities='["radio.control","toolkit.session"]'::jsonb
WHERE id='gst-radio-m26' AND code=id AND revision=1 AND device_kind='gateway'
    AND model='M26' AND firmware='GST1610' AND evidence_kind='static'
    AND capabilities='["radio.control"]'::jsonb;

-- A modem cache can outlive the card. Never use this field for a prompt or choice.
ALTER TABLE line_toolkit_sessions
    ADD COLUMN cache_preview jsonb CHECK (jsonb_typeof(cache_preview)='object'
        AND octet_length(cache_preview::text)<=16384),
    ADD COLUMN preview_until timestamptz;
