ALTER TABLE device_setup ALTER COLUMN server_ip DROP NOT NULL;
ALTER TABLE device_setup ADD CHECK (token_id IS NULL OR server_ip IS NOT NULL);
