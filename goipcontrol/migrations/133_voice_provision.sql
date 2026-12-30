-- Keep existing service selections, including manual SIP and published URLs.
ALTER TABLE device_setup ADD COLUMN sip boolean NOT NULL DEFAULT false,
    DROP CONSTRAINT device_setup_check,
    ADD CONSTRAINT provisioned_services CHECK (token_id IS NULL OR radmin OR sms OR sim OR sip),
    ADD CONSTRAINT sip_gateway_profile CHECK (
        NOT sip OR (token_id IS NOT NULL AND profile IS NOT NULL AND profile <> 'smbt32')
    );

-- A profile download is independent of SIP registration and call admission.
ALTER TABLE voice_accounts ADD COLUMN provisioned_at timestamptz;
