-- Keep schedules and site time zones intact. Update the old display defaults.
UPDATE settings SET value='UTC' WHERE key='timezone' AND value='Europe/Moscow';
UPDATE dashboard_layouts SET settings=jsonb_set(settings,'{timezone}','"UTC"'),
    revision=revision+1, updated_at=clock_timestamp() WHERE settings->>'timezone'='Europe/Moscow';

CREATE TABLE cell_lookup_policy (
    singleton BOOLEAN PRIMARY KEY DEFAULT TRUE CHECK (singleton),
    enabled BOOLEAN NOT NULL DEFAULT FALSE
);
INSERT INTO cell_lookup_policy DEFAULT VALUES;

-- Explicit map-only codes for a text operator on an individual gateway line.
CREATE TABLE cell_operator_codes (
    line_id TEXT NOT NULL REFERENCES lines(id) ON DELETE CASCADE,
    operator TEXT NOT NULL,
    plmn TEXT NOT NULL CHECK (plmn ~ '^[0-9]{5,6}$'),
    PRIMARY KEY (line_id,operator)
);

-- No device, line, site or subscriber identity in this shared cell cache.
CREATE TABLE cell_location_cache (
    cell_key TEXT PRIMARY KEY,
    status TEXT NOT NULL,
    latitude DOUBLE PRECISION CHECK (latitude BETWEEN -90 AND 90),
    longitude DOUBLE PRECISION CHECK (longitude BETWEEN -180 AND 180),
    accuracy_m INTEGER CHECK (accuracy_m >= 0),
    checked_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    retry_at TIMESTAMPTZ NOT NULL
);
