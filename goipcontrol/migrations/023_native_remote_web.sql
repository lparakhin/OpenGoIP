ALTER TABLE remote_lab_leases ALTER COLUMN profile_id DROP NOT NULL;
ALTER TABLE remote_lab_leases ADD COLUMN radmin_generation TEXT;
ALTER TABLE remote_lab_leases ADD CHECK (
    (profile_id IS NULL) <> (radmin_generation IS NULL)
);
