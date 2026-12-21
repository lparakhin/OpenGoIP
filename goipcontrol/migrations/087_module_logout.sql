-- Leave existing endpoints unchanged. Only a new logout from the registered
-- module can invalidate an automatic check on its SMS endpoint.
ALTER TABLE remote_sim_credentials ADD COLUMN module_logout_at TIMESTAMPTZ;
