ALTER TABLE native_sim_routes ADD COLUMN softsim_startup_trace JSONB NOT NULL DEFAULT '[]'
    CHECK (jsonb_typeof(softsim_startup_trace)='array' AND jsonb_array_length(softsim_startup_trace)<=128);
