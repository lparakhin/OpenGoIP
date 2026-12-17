#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."

export UV_CACHE_DIR="${UV_CACHE_DIR:-${TMPDIR:-/tmp}/opengoip-uv-cache}"
image='postgres:17-alpine@sha256:f9cf3e1f0066f0eb0c48707d864f0ac5941e9ff454a072077d97a4d278d07d73'
export POSTGRES_PASSWORD="$(python3 -c 'import secrets; print(secrets.token_urlsafe(24))')"
container="$(docker run --detach --rm --publish 127.0.0.1::5432 \
    --env POSTGRES_PASSWORD --env POSTGRES_DB=goip_test "$image")"
trap 'docker stop "$container" >/dev/null' EXIT

for attempt in {1..30}; do
    if docker exec "$container" pg_isready -h 127.0.0.1 -U postgres -d goip_test >/dev/null 2>&1; then
        break
    fi
    if [[ "$attempt" == 30 ]]; then
        echo 'PostgreSQL did not become ready.' >&2
        exit 1
    fi
    sleep 1
done

address="$(docker port "$container" 5432/tcp)"
export GOIP_TEST_DATABASE_URL="postgresql://postgres:${POSTGRES_PASSWORD}@${address}/goip_test"
unset POSTGRES_PASSWORD

runner=unittest
if [[ "${GITHUB_ACTIONS:-}" == true ]]; then
    runner=tools.postgres_tests
fi

if [[ "${1:-}" == --capacity ]]; then
    PYTHONDONTWRITEBYTECODE=1 uv run --locked python -m tools.benchmark_dist08 "${@:2}"
elif [[ "${1:-}" == --wan ]]; then
    PYTHONPATH="tests_postgres${PYTHONPATH:+:$PYTHONPATH}" PYTHONDONTWRITEBYTECODE=1 uv run --locked python -m tools.benchmark_remote_sim "${@:2}"
elif [[ -n "${GOIP_TEST_MODULE:-}" ]]; then
    PYTHONPATH="tests_postgres${PYTHONPATH:+:$PYTHONPATH}" PYTHONDONTWRITEBYTECODE=1 uv run --locked python -m "$runner" -v "$GOIP_TEST_MODULE"
else
    PYTHONDONTWRITEBYTECODE=1 uv run --locked python -m "$runner" discover -s tests_postgres -v
fi
if [[ "${1:-}" == --ui || "${1:-}" == --browser ]]; then
    export GOIP_TEST_BACKEND=postgres
    export GOIP_TEST_PYTHON="$(uv run --locked python -c 'import sys; print(sys.executable)')"
    if [[ "$1" == --browser ]]; then
        PYTHONDONTWRITEBYTECODE=1 npm run test:browser
    else
        PYTHONDONTWRITEBYTECODE=1 npm run test:ui
    fi
fi
