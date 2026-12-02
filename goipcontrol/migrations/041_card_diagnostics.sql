CREATE TABLE sim_atrs (
    sim_id TEXT PRIMARY KEY REFERENCES sims(id) ON DELETE CASCADE,
    iccid TEXT NOT NULL,
    imsi TEXT NOT NULL,
    atr BYTEA NOT NULL CHECK (octet_length(atr) BETWEEN 2 AND 33),
    source TEXT NOT NULL CHECK (source IN ('sim_bank','pcsc')),
    observed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

ALTER TABLE simbank_native_slots ADD COLUMN startup_atr BYTEA;
ALTER TABLE native_sim_routes ADD COLUMN apdu_trace JSONB NOT NULL DEFAULT '[]'
    CHECK (jsonb_typeof(apdu_trace)='array' AND jsonb_array_length(apdu_trace)<=24);
