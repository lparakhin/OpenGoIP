INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES ('ghsfvt-68-2-sms-bench','ghsfvt-68-2-sms-bench',1,'gateway','GoIP-1 with G610',
        'GHSFVT-1.1-68-2','static','GHSFVT SMS and USSD wire evidence in stage 15',
        '["sms.send","ussd.start"]',clock_timestamp()::text);

ALTER TABLE messages ADD COLUMN smsc TEXT, ADD COLUMN sender_timestamp TEXT;
ALTER TABLE sms_lab_parts ADD COLUMN gateway_multipart BOOLEAN NOT NULL DEFAULT FALSE;
