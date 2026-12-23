-- Earlier identity reports did not retain the line rows. Wait for a new status response.
ALTER TABLE device_identity_reports
    ADD COLUMN reported_capacity SMALLINT CHECK (reported_capacity IN (1, 4, 8, 16)),
    ADD COLUMN capacity_source TEXT CHECK (capacity_source IN ('xml', 'html')),
    ADD COLUMN capacity_at TIMESTAMPTZ,
    ADD CHECK ((reported_capacity IS NULL) = (capacity_source IS NULL)
           AND (reported_capacity IS NULL) = (capacity_at IS NULL));
