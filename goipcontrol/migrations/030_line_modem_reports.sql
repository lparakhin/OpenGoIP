CREATE TABLE line_modem_reports (
    line_id TEXT PRIMARY KEY REFERENCES lines(id) ON DELETE CASCADE,
    imei TEXT NOT NULL CHECK (imei ~ '^[0-9]{15}$'),
    source TEXT NOT NULL CHECK (source IN ('sms', 'sim')),
    generation TEXT NOT NULL,
    observed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);
