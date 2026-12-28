-- Keep existing grants and bind all three supported SMBT32 builds to the bank login.
-- Rebuild the generated columns for PostgreSQL versions without SET EXPRESSION.
ALTER TABLE gateway_resources
    DROP COLUMN web_generation,
    DROP COLUMN bank_generation;
ALTER TABLE gateway_resources
    ADD COLUMN web_generation text GENERATED ALWAYS AS
        (CASE WHEN firmware NOT IN ('SMBT32-1.01-4-10-OGIP002','SMBT32-1.01-4-10-OGIP003',
                                'SMBT32-1.01-4-10-OGIP005')
              THEN generation END) STORED REFERENCES gateway_uptime(generation) ON DELETE CASCADE,
    ADD COLUMN bank_generation text GENERATED ALWAYS AS
        (CASE WHEN firmware IN ('SMBT32-1.01-4-10-OGIP002','SMBT32-1.01-4-10-OGIP003',
                                'SMBT32-1.01-4-10-OGIP005')
              THEN generation END) STORED REFERENCES device_simtest(generation) ON DELETE CASCADE;
