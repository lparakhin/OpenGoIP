-- NULL means an older worker left no evidence about the password exchange.
-- Do not infer a safe retry from the time of the last successful sample.
ALTER TABLE gateway_resources
    ADD COLUMN attempted_at timestamptz,
    ADD COLUMN phase text CHECK (phase IN ('connecting','authenticating','reading'));
