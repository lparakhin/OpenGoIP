-- Only a current module report can select these profiles. Never assign
-- them to a device or grant permission to send SMS, dial or restart.
WITH families(prefix, firmware) AS (
    VALUES ('ghsfvt', 'GHSFVT'), ('gst', 'GST1610'), ('gs', 'GS')
), modems(model, toolkit) AS (
    VALUES ('G610', 'probe'), ('M25', 'session'), ('M26', 'session'), ('M35', 'session'),
           ('H330', NULL), ('H330S', NULL), ('EC20', 'session'), ('EC25', 'session')
), profiles AS (
    SELECT prefix || '-radio-' || lower(model) AS id, firmware, model, toolkit
    FROM families CROSS JOIN modems
    WHERE prefix <> 'gst' OR model NOT IN ('G610', 'M26', 'M35')
)
INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
SELECT id, id, 1, 'gateway', model, firmware, 'static',
       'Authenticated GSM module table and SMS Server AT bridge, stage 15',
       CASE WHEN toolkit IS NULL THEN '["radio.control"]'::jsonb
            ELSE jsonb_build_array('radio.control'::text, 'toolkit.' || toolkit) END,
       clock_timestamp()::text
FROM profiles;

UPDATE device_profiles SET capabilities=jsonb_build_array('radio.control'::text,
    CASE WHEN model='G610' THEN 'toolkit.probe' ELSE 'toolkit.session' END)
WHERE model IN ('G610','M35') AND id='gst-radio-' || lower(model) AND code=id
    AND revision=1 AND device_kind='gateway' AND firmware='GST1610' AND evidence_kind='static'
    AND capabilities='["radio.control"]'::jsonb;
