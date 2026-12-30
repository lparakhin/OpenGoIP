-- Keep existing URLs limited to the services that the administrator published.
ALTER TABLE device_setup ADD COLUMN gateway_defaults BOOLEAN NOT NULL DEFAULT FALSE,
    ADD CONSTRAINT gateway_default_services CHECK (
        NOT gateway_defaults OR (sim AND sms AND profile IS NOT NULL AND profile <> 'smbt32')
    );
