-- Only the current physical route can supply a live wait. Keep one timeout
-- for the same assignment across a bank reconnect. No card data is stored.
ALTER TABLE native_sim_routes
    ADD COLUMN card_timing JSONB CHECK (jsonb_typeof(card_timing)='object'),
    ADD COLUMN card_timeout JSONB CHECK (jsonb_typeof(card_timeout)='object');
