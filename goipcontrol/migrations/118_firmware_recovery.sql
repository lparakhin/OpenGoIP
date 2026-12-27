-- An administrator can limit a temporary recovery link to one IPv4 address.
-- This grant does not apply to provisioning, the gateway listeners or the portal.
ALTER TABLE gateway_firmware ADD COLUMN direct_source inet
    CHECK (family(direct_source)=4 AND masklen(direct_source)=32
           AND NOT direct_source <<= inet '10.243.84.0/24');

-- Earlier versions stopped uptime polling on a firmware change. Permit one
-- new status check for a known gateway unless a serial conflict was recorded.
-- Do not infer the installed version or resume a rejected login.
UPDATE gateway_uptime u SET result=NULL,checked_at=NULL
FROM gateway_credentials c JOIN devices d ON d.id=c.device_id
LEFT JOIN device_identity_reports i ON i.device_id=d.id
WHERE c.protocol='radmin' AND c.generation=u.generation AND u.result='identity_changed'
  AND u.ciphertext IS NOT NULL AND d.enabled=1 AND d.kind='gateway'
  AND d.serial<>'' AND COALESCE(NULLIF(i.serial,''),d.serial)=d.serial
  AND ((d.capacity=1 AND d.firmware LIKE 'GHSFVT-1.1-68-%') OR d.firmware LIKE 'GST1610-%');

ALTER TABLE gateway_uptime DROP CONSTRAINT gateway_uptime_result_check,
    ADD CONSTRAINT gateway_uptime_result_check CHECK (result IN
        ('ok','unavailable','denied','invalid','credential_error','identity_changed','firmware_changed'));
