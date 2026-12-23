-- The GST status table includes lines 17 through 32. Keep confirmed counts and line IDs.
ALTER TABLE device_identity_reports
    DROP CONSTRAINT device_identity_reports_reported_capacity_check,
    ADD CONSTRAINT device_identity_reports_reported_capacity_check
        CHECK (reported_capacity IN (1, 4, 8, 16, 32));
