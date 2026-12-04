ALTER TABLE softsim_profiles ADD COLUMN smsc TEXT NOT NULL DEFAULT ''
    CHECK (smsc = '' OR smsc ~ '^[+][1-9][0-9]{2,14}$');
