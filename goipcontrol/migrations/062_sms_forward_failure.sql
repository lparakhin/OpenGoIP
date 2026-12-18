-- A queue failure is independent of receipt, SMS delivery and later Bot API responses.
ALTER TABLE messages ADD COLUMN forward_failed BOOLEAN NOT NULL DEFAULT FALSE;
