-- An uploaded file is private until an administrator enables the release.
CREATE TABLE gateway_firmware (
    name text NOT NULL,
    suffix text NOT NULL CHECK (suffix IN ('', '.cm', '.fv')),
    models text NOT NULL,
    digest text NOT NULL CHECK (length(digest) = 64),
    package bytea NOT NULL CHECK (octet_length(package) BETWEEN 1 AND 8388608),
    uploaded_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    ticket text,
    expires_at timestamptz,
    requested_at timestamptz,
    PRIMARY KEY (name, suffix),
    UNIQUE (ticket, suffix),
    CHECK ((ticket IS NULL) = (expires_at IS NULL))
);
