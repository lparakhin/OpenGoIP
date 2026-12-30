-- A REGISTER can replace the deregistration before the next dialog check.
-- Keep the withdrawal on the call until the listener closes it and saves its result.
ALTER TABLE voice_calls ADD COLUMN withdrawn boolean NOT NULL DEFAULT false;
