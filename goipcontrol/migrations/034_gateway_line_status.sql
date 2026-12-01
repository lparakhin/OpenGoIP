ALTER TABLE gateway_sim_observations
    ADD COLUMN rssi SMALLINT CHECK (rssi BETWEEN 0 AND 31),
    ADD COLUMN cell_info TEXT,
    ADD COLUMN packet_attached BOOLEAN;
