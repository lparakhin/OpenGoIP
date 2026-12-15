#!/usr/bin/env bash
# Install the PostgreSQL portal on a new VPS with HTTPS on a public IPv4 address.
set -Eeuo pipefail
umask 077

app_dir=/srv/opengoip
loopback_port=18080
project=opengoip
webroot=/var/www/opengoip-acme
certbot=/opt/opengoip-certbot/bin/certbot
cert_dir=/etc/letsencrypt/live/opengoip-ip

fail() {
    printf '%s\n' "$*" >&2
    exit 1
}

install_config() {
    local destination=$1 content diagnostics
    content=$(mktemp "$scratch/config.XXXXXX")
    cat > "$content"
    if [[ -e $destination || -L $destination ]]; then
        cmp -s -- "$content" "$destination" || fail "An existing file differs from the expected configuration. Check $destination."
        return
    fi
    install -m 0644 -- "$content" "$destination"
    if [[ $destination == /etc/nginx/* ]]; then
        if ! diagnostics=$(nginx -t 2>&1) || [[ $diagnostics == *"conflicting server name \"$public_ip\""* ]]; then
            printf '%s\n' "$diagnostics" >&2
            rm -- "$destination"
            fail 'Nginx rejected the new site configuration.'
        fi
    fi
}

http_site() {
    cat <<CONFIG
server {
    listen 80;
    server_name $public_ip;

    location ^~ /.well-known/acme-challenge/ {
        root $webroot;
        try_files \$uri =404;
    }
    location / {
        return 308 https://$public_ip\$request_uri;
    }
}
CONFIG
}

https_site() {
    cat <<CONFIG
server {
    listen 443 ssl default_server;
    server_name $public_ip;
    ssl_certificate $cert_dir/fullchain.pem;
    ssl_certificate_key $cert_dir/privkey.pem;
    ssl_protocols TLSv1.2 TLSv1.3;
    client_max_body_size 1000000;
    access_log off;
    proxy_read_timeout 65s;

    location / {
        proxy_pass http://127.0.0.1:$loopback_port;
        proxy_http_version 1.1;
        proxy_set_header Host \$http_host;
        proxy_set_header X-Forwarded-For \$remote_addr;
        proxy_set_header X-Forwarded-Proto https;
        proxy_buffering off;
    }
}
CONFIG
}

install_dependencies() {
    printf '==> Install system packages\n'
    export DEBIAN_FRONTEND=noninteractive
    apt-get update
    apt-get install -y --no-install-recommends ca-certificates curl git nginx openssl python3-venv
    if ! command -v docker >/dev/null; then
        apt-get install -y --no-install-recommends docker.io
    fi
    printf '==> Start Docker and check Docker Compose\n'
    systemctl enable --now docker.service
    local compose_help
    compose_help=$(docker compose up --help 2>/dev/null || true)
    if [[ $compose_help != *--wait-timeout* ]]; then
        printf '==> Download Docker Compose\n'
        local asset url checksum plugin
        asset="docker-compose-linux-$(uname -m)"
        url="https://github.com/docker/compose/releases/download/v2.40.3/$asset"
        curl -fsSL --retry 2 -o "$scratch/$asset" "$url"
        curl -fsSL --retry 2 -o "$scratch/$asset.sha256" "$url.sha256"
        checksum=$(awk 'NR==1 {print $1}' "$scratch/$asset.sha256")
        [[ $checksum =~ ^[0-9a-f]{64}$ ]] || fail 'The Docker Compose checksum is invalid.'
        printf '%s  %s\n' "$checksum" "$scratch/$asset" | sha256sum --check --strict >/dev/null
        plugin=/usr/local/lib/docker/cli-plugins/docker-compose
        [[ ! -e $plugin && ! -L $plugin ]] || fail "An existing Docker Compose plugin needs review at $plugin."
        install -d -m 0755 -- "$(dirname -- "$plugin")"
        install -m 0755 -- "$scratch/$asset" "$plugin"
        compose_help=$(docker compose up --help)
        [[ $compose_help == *--wait-timeout* ]] || fail 'Docker does not load the required Compose plugin.'
    fi
}

prepare_checkout() {
    printf '==> Prepare OpenGoIP sources at %s\n' "$revision"
    if [[ ! -e $app_dir && ! -L $app_dir ]]; then
        (
            umask 022
            git init --quiet "$scratch/source"
            cd "$scratch/source"
            git remote add origin https://github.com/lparakhin/OpenGoIP.git
            git config remote.origin.promisor true
            git config remote.origin.partialclonefilter blob:none
            git sparse-checkout set --cone deploy docs goipcontrol goipcore portal
            git -c http.lowSpeedLimit=1024 -c http.lowSpeedTime=90 fetch --depth=1 --filter=blob:none --progress origin "$revision"
            git -c http.lowSpeedLimit=1024 -c http.lowSpeedTime=90 switch --detach "$revision"
        )
        install -d -m 0700 "$scratch/source/data/ops"
        printf '%s\n' "$public_ip" > "$scratch/source/data/ops/ip-bootstrap-server"
        mv -T -- "$scratch/source" "$app_dir"
    fi
    [[ ! -L $app_dir && -r $app_dir/data/ops/ip-bootstrap-server ]] ||
        fail "Review the existing deployment at $app_dir before using this script."
    [[ $(cat "$app_dir/data/ops/ip-bootstrap-server") == "$public_ip" ]] || fail 'The bootstrap IP differs from this VPS address.'
    [[ $(git -C "$app_dir" rev-parse HEAD) == "$revision" ]] || fail "Review the checked-out release in $app_dir."
    [[ -z $(git -C "$app_dir" status --porcelain) ]] || fail "Review the local repository changes in $app_dir."
}

initialize_database_environment() {
    if [[ ! -e $ops/postgres.env && ! -e $ops/portal.env ]]; then
        if docker volume inspect "${project}_postgres_data" >/dev/null 2>&1; then
            fail 'The existing database volume needs its original credentials.'
        fi
        local app_password postgres_password
        app_password=$(openssl rand -hex 32)
        postgres_password=$(openssl rand -hex 32)
        printf 'POSTGRES_PASSWORD=%s\nGOIP_DB_APP_PASSWORD=%s\n' "$postgres_password" "$app_password" > "$ops/postgres.env"
        printf 'GOIP_DATABASE_URL=postgresql://goip:%s@postgres/goip\nGOIP_SECURE_COOKIE=true\n' "$app_password" > "$ops/portal.env"
        printf 'GOIP_INTEGRATION_WRAPPING_KEY=%s\n' "$(openssl rand -hex 32)" >> "$ops/portal.env"
    fi
    [[ -f $ops/postgres.env && -f $ops/portal.env ]] || fail 'The two database environment files must be present together.'
    local env_file="$app_dir/.env"
    if [[ -e $env_file ]]; then
        grep -qxF "GOIP_PORTAL_PORT=$loopback_port" "$env_file" || fail "Check the portal port in $env_file."
    else
        printf 'GOIP_PORTAL_PORT=%s\n' "$loopback_port" > "$env_file"
    fi
}

create_administrator() {
    local password_file="$ops/admin-password" created_file=false account code
    if [[ ! -e $password_file ]]; then
        openssl rand -hex 20 > "$password_file"
        created_file=true
    fi
    code=$(cat <<'PY'
import sys

from goipcontrol.database import Connection, require_current_schema
from goipcontrol.settings import Settings
from portal.db import add_user

with Connection(Settings()) as db, db.write_transaction():
    require_current_schema(db)
    if db.execute("SELECT 1 FROM users WHERE username='admin'").fetchone():
        print('existing')
    else:
        password = sys.stdin.readline().strip()
        if not password:
            raise ValueError('The administrator password file is empty.')
        add_user(db, 'admin', password, 'admin')
        print('created')
PY
)
    account=$("${compose[@]}" run --rm --no-deps -T \
        --entrypoint /opt/goip-venv/bin/python portal -c "$code" < "$password_file")
    if [[ $account == existing && $created_file == true ]]; then
        rm -- "$password_file"
    fi
}

launch_portal() {
    prepare_checkout
    ops="$app_dir/data/ops"
    initialize_database_environment
    compose=(docker compose -p "$project" -f "$app_dir/compose.postgres.yaml")
    cd "$app_dir"
    if [[ -n $(ss -H -ltn "( sport = :$loopback_port )") && -z $("${compose[@]}" ps -q portal) ]]; then
        fail "Port $loopback_port is in use by another service."
    fi
    printf '==> Build the portal image\n'
    "${compose[@]}" --progress plain build
    printf '==> Start PostgreSQL\n'
    "${compose[@]}" up -d --wait --wait-timeout 120 postgres
    local gateway
    gateway=$(docker network inspect --format '{{(index .IPAM.Config 0).Gateway}}' "${project}_default")
    [[ $gateway =~ ^[0-9]+\.[0-9]+\.[0-9]+\.[0-9]+$ ]] || fail 'No IPv4 gateway was found for the Compose network.'
    sed '/^FORWARDED_ALLOW_IPS=/d' "$ops/portal.env" > "$ops/portal.env.new"
    printf 'FORWARDED_ALLOW_IPS=%s\n' "$gateway" >> "$ops/portal.env.new"
    mv -- "$ops/portal.env.new" "$ops/portal.env"
    printf '==> Run database migrations and start the portal\n'
    "${compose[@]}" up -d --no-build --wait --wait-timeout 120 portal telegram-forward
    create_administrator
    curl --noproxy 127.0.0.1 -fsS --max-time 10 "http://127.0.0.1:$loopback_port/ready"
    printf '\n'
}

enable_https() {
    printf '==> Configure Nginx and request the IP certificate\n'
    install -d -m 0755 "$webroot"
    http_site | install_config /etc/nginx/conf.d/opengoip-ip-http.conf
    systemctl enable --now nginx.service
    systemctl reload nginx.service
    if [[ ! -x $certbot ]]; then
        python3 -m venv /opt/opengoip-certbot
        /opt/opengoip-certbot/bin/python -m pip install --disable-pip-version-check 'certbot==5.10.0'
    fi
    if ! "$certbot" certonly --non-interactive --agree-tos --register-unsafely-without-email \
        --webroot -w "$webroot" --preferred-profile shortlived --cert-name opengoip-ip \
        --ip-address "$public_ip" --keep-until-expiring; then
        fail 'The portal is ready on loopback. Check TCP port 80 and the Certbot error before you rerun HTTPS setup.'
    fi
    openssl x509 -in "$cert_dir/fullchain.pem" -noout -checkip "$public_ip"
    https_site | install_config /etc/nginx/conf.d/opengoip-ip-https.conf
    systemctl reload nginx.service

    install_config /etc/systemd/system/opengoip-ip-renew.service <<'UNIT'
[Unit]
Description=Renew the OpenGoIP IP certificate

[Service]
Type=oneshot
ExecStart=/opt/opengoip-certbot/bin/certbot renew --cert-name opengoip-ip --quiet --deploy-hook "/usr/bin/systemctl reload nginx.service"
UNIT
    install_config /etc/systemd/system/opengoip-ip-renew.timer <<'UNIT'
[Unit]
Description=Check the OpenGoIP IP certificate twice each day

[Timer]
OnCalendar=*-*-* 00,12:00:00
RandomizedDelaySec=30m
Persistent=true

[Install]
WantedBy=timers.target
UNIT
    systemctl daemon-reload
    systemctl enable --now opengoip-ip-renew.timer

    local verify=(--noproxy "$public_ip" --max-time 12 --connect-to "$public_ip:443:127.0.0.1:443")
    curl "${verify[@]}" -fsS "https://$public_ip/ready"
    printf '\n'
    local auth_status
    auth_status=$(curl "${verify[@]}" -sS -o /dev/null -w '%{http_code}' \
        -H 'Authorization: Bearer invalid' "https://$public_ip/api/v1/events")
    [[ $auth_status == 401 ]] || fail "The HTTPS proxy check returned $auth_status. Check the trusted proxy address."
    printf 'Portal URL: https://%s/\n' "$public_ip"
    if [[ -r $ops/admin-password ]]; then
        printf 'Initial admin password file: %s\n' "$ops/admin-password"
    fi
}

main() {
    trap 'printf "OpenGoIP setup stopped at line %s (exit %s).\n" "$LINENO" "$?" >&2' ERR
    [[ $# == 2 ]] || fail 'Usage: bootstrap-ip-vps.sh PUBLIC_IPV4 GIT_COMMIT_SHA'
    public_ip=$1
    revision=$2
    [[ $public_ip =~ ^(0|[1-9][0-9]{0,2})(\.(0|[1-9][0-9]{0,2})){3}$ ]] || fail 'Specify the public IPv4 address of the VPS.'
    local octet
    local -a octets
    IFS=. read -r -a octets <<< "$public_ip"
    for octet in "${octets[@]}"; do
        (( octet < 256 )) || fail 'Specify a valid IPv4 address.'
    done
    [[ $revision =~ ^[0-9a-f]{40}$ ]] || fail 'Specify a complete Git commit SHA.'
    [[ $(id -u) == 0 ]] || fail 'Run this script as root on the VPS.'
    [[ -d /run/systemd/system ]] || fail 'This script requires a VPS with systemd.'
    # shellcheck source=/etc/os-release
    . /etc/os-release
    [[ ${ID:-} == debian || ${ID:-} == ubuntu ]] || fail 'This script supports Debian and Ubuntu.'
    case $(uname -m) in x86_64|aarch64) ;; *) fail 'This processor is outside the deployment profile.' ;; esac
    exec 9>/run/lock/opengoip-ip-bootstrap.lock
    flock -n 9 || fail 'An OpenGoIP bootstrap is already active.'
    if [[ -e $app_dir || -L $app_dir ]]; then
        [[ ! -L $app_dir && -r $app_dir/data/ops/ip-bootstrap-server ]] ||
            fail "Review the existing deployment at $app_dir before using this script."
        [[ ! -e $app_dir/data/ops/image.env ]] ||
            fail 'A release image is active. Use the release rollout procedure.'
    fi
    local listeners
    listeners=$(ss -H -ltnp '( sport = :80 or sport = :443 )')
    if [[ -n $listeners ]] && grep -qv 'nginx' <<< "$listeners"; then
        fail 'A service other than Nginx is using port 80 or 443. Review the existing service first.'
    fi
    if [[ -n $(ss -H -ltn '( sport = :443 )') && ! -f /etc/nginx/conf.d/opengoip-ip-https.conf ]]; then
        fail 'An existing HTTPS listener is in use. Review the existing site first.'
    fi
    # Keep the checkout on the same filesystem as the destination for the final rename.
    scratch=$(mktemp -d -- "$(dirname -- "$app_dir")/.opengoip-bootstrap.XXXXXX")
    trap 'rm -rf -- "$scratch"' EXIT
    install_dependencies
    launch_portal
    enable_https
}

if [[ ${BASH_SOURCE[0]} == "$0" ]]; then
    main "$@"
fi
