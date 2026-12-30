-- Legacy keys have no trustworthy creation date. Start their full replay
-- window at upgrade. A constant default avoids a table rewrite on PostgreSQL.
ALTER TABLE idempotency ADD COLUMN recorded_at timestamptz NOT NULL DEFAULT statement_timestamp();
CREATE INDEX idempotency_retention ON idempotency(recorded_at);
