-- A read-only test of the modem interface grants no access to menu selection.
UPDATE device_profiles SET capabilities=capabilities || '["toolkit.probe"]'::jsonb
WHERE id IN ('ghsfvt-68-2-sms-bench','ghsfvt-68-2-dial-bench') AND code=id
    AND device_kind='gateway' AND firmware='GHSFVT-1.1-68-2' AND model='GoIP-1 with G610'
    AND evidence_kind='static' AND jsonb_exists(capabilities,'radio.control')
    AND NOT jsonb_exists(capabilities,'toolkit.probe');

ALTER TABLE line_toolkit_sessions ADD COLUMN probe JSONB
    CHECK (jsonb_typeof(probe)='object' AND octet_length(probe::text)<=8192);
