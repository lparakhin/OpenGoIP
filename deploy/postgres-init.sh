#!/usr/bin/env sh
set -eu
: "${GOIP_DB_APP_PASSWORD:?Set the PostgreSQL application password}"
psql -X -v ON_ERROR_STOP=1 --username "$POSTGRES_USER" --dbname "$POSTGRES_DB" <<'SQL'
\getenv role_password GOIP_DB_APP_PASSWORD
CREATE ROLE goip LOGIN NOSUPERUSER NOCREATEDB NOCREATEROLE PASSWORD :'role_password';
ALTER DATABASE goip OWNER TO goip;
SQL
