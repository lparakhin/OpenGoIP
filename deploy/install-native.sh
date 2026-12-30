#!/usr/bin/env bash
# Install OpenGoIP directly on an Ubuntu or Debian server.
set -Eeuo pipefail
umask 077

source_dir=$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)
native="$source_dir/deploy/native"
prefix=/opt/opengoip
config=/etc/opengoip
state=/var/lib/opengoip
env_file="$config/platform.env"
certbot=/opt/opengoip-certbot/bin/certbot
cert_name=opengoip-ip
webroot=/var/www/opengoip-acme
tls_mode=acme
with_pptp=false
with_voice=false
device_network=
backup=
keys=
keep_pptp=false

fail() {
    printf '%s\n' "$*" >&2
    exit 1
}

install_nginx() {
    local input=$1 destination=$2 saved="$scratch/nginx.previous"
    local had_file=false
    if [[ -f $destination ]]; then
        cp -p "$destination" "$saved"
        had_file=true
    fi
    install -m 0644 "$input" "$destination"
    if ! nginx -t; then
        if $had_file; then
            mv -f "$saved" "$destination"
        else
            rm -f "$destination"
        fi
        fail 'Nginx rejected the OpenGoIP site configuration.'
    fi
}

acme_certificate_usable() {
    local directory=$1 address=$2 certificate_key public_from_key
    [[ -s $directory/fullchain.pem && -s $directory/privkey.pem ]] || return 1
    openssl verify -purpose sslserver -verify_ip "$address" \
        -untrusted "$directory/fullchain.pem" "$directory/fullchain.pem" >/dev/null 2>&1 || return 1
    certificate_key=$(openssl x509 -in "$directory/fullchain.pem" -pubkey -noout 2>/dev/null) || return 1
    public_from_key=$(openssl pkey -in "$directory/privkey.pem" -passin pass: -pubout 2>/dev/null) || return 1
    [[ $certificate_key == "$public_from_key" ]]
}

# Compare the installed VPN and firewall before replacing any of their files.
pptp_unchanged() {
    local root=$1 name
    local current=("$prefix"/current/lib/python*/site-packages)
    local candidate=("$release"/lib/python*/site-packages)
    [[ $with_pptp == true && ! $backup && ! $keys && $same_network == true ]] || return 1
    # First enrollment changes the tunnel firewall even if the script already exists.
    if [[ ${with_voice:-false} == true && ! -f "$root/etc/systemd/system/opengoip-pptp.service.wants/opengoip-voice.service" ]]; then
        return 1
    fi
    [[ ${#current[@]} == 1 && ${#candidate[@]} == 1 ]] || return 1
    [[ ${current[0]#*/lib/} == "${candidate[0]#*/lib/}" ]] || return 1
    for name in goipcontrol/{__init__,pptp_server,pptp_ppp,pptp_ntp}.py goipcore/{__init__,pptp,pptp_crypto,remote}.py; do
        cmp -s "$current/$name" "$candidate/$name" || return 1
    done
    cmp -s "$current"/cryptography-*.dist-info/RECORD "$candidate"/cryptography-*.dist-info/RECORD || return 1
    for name in opengoip-pptp opengoip-ports; do
        cmp -s "$native/$name" "$root/usr/local/libexec/$name" || return 1
    done
    for name in opengoip-ports.service opengoip-pptp{.service,-control.socket,-control@.service,-sync.timer}; do
        cmp -s "$native/$name" "$root/etc/systemd/system/$name" || return 1
    done
    cmp -s "$native/opengoip-pptp.modules-load.conf" "$root/etc/modules-load.d/opengoip-pptp.conf" || return 1
    cmp -s "$native/opengoip-pptp.tmpfiles.conf" "$root/etc/tmpfiles.d/opengoip-pptp.conf" || return 1
    cmp -s "$config/pptp.env" <(printf 'GOIP_SERVER_IPV4=%s\n' "$server_ip") || return 1
    systemctl is-active --quiet opengoip.target &&
        systemctl is-active --quiet opengoip-ports.service &&
        systemctl is-active --quiet opengoip-pptp.service
}

stop_application() {
    if $keep_pptp && systemctl is-active --quiet opengoip-pptp.service; then
        printf '%s\n' 'Keep the active PPTP server and its device tunnels during the update.'
        # Stop the timers before their workers. PPTP is PartOf the target
        # and Requires the ports unit. Do not stop either unit on this path.
        systemctl stop opengoip-firewall-check.timer opengoip-firewall-check.service
        systemctl stop opengoip-pptp-sync.timer opengoip-prune.timer
        if [[ ${with_voice:-false} == true ]]; then systemctl stop opengoip-voice.service; fi
        systemctl stop 'opengoip@*.service' opengoip-vowifi.service
    else
        keep_pptp=false
        systemctl stop opengoip.target
    fi
}

while (( $# )); do
    case "$1" in
        --local-cert) tls_mode=local; shift ;;
        --with-pptp) with_pptp=true; shift ;;
        --with-voice) with_voice=true; with_pptp=true; shift ;;
        --device-network)
            [[ $# -ge 2 && -n ${2//[[:space:]]/} ]] || fail 'Specify the device source networks.'
            device_network=$2
            shift 2 ;;
        --restore) [[ $# -ge 2 ]] || fail 'Specify a backup directory.'; backup=$2; shift 2 ;;
        --keys-from) [[ $# -ge 2 ]] || fail 'Specify the previous portal environment file.'; keys=$2; shift 2 ;;
        --help) printf '%s\n' 'Usage: install-native.sh [--device-network CIDR,...] [--local-cert] [--with-pptp] [--with-voice] [--restore BACKUP --keys-from PORTAL_ENV]'; exit ;;
        *) fail "Unknown option: $1" ;;
    esac
done
(( EUID == 0 )) || fail 'Run the installer as root.'
[[ -d /run/systemd/system ]] || fail 'Run the installer on a server with systemd.'
[[ ! $backup || $keys ]] || fail 'Specify --keys-from with --restore.'
[[ ! $keys || -r $keys ]] || fail 'The previous portal environment file is unavailable.'
[[ ! $backup || -d $backup ]] || fail 'The database backup directory is unavailable.'
[[ -r $source_dir/uv.lock ]] || fail 'Run the installer from an OpenGoIP source checkout.'

install -d -m 0700 "$config"
exec 9>"$config/install.lock"
flock -n 9 || fail 'An OpenGoIP installation is already running.'
scratch=$(mktemp -d)
trap 'rm -rf "$scratch"' EXIT

# Earlier native installs used a sparse checkout that excluded the firmware library.
if [[ -e "$source_dir/.git" && $(git -C "$source_dir" config --bool core.sparseCheckout) == true ]]; then
    git -C "$source_dir" sparse-checkout add FW
fi
[[ -d "$source_dir/FW" ]] || fail 'The firmware library is missing. Include FW in the source checkout.'

# Validate the intended policy before package changes, migrations or service stops.
if [[ -f /etc/systemd/system/opengoip-pptp-control.socket ]]; then with_pptp=true; fi
if [[ -f /etc/systemd/system/opengoip-pptp.service.wants/opengoip-voice.service ]]; then
    with_voice=true
    with_pptp=true
fi
if [[ ! $device_network && -f $env_file ]]; then
    device_network=$(sed -n 's/^GOIP_DEVICE_NETWORK=//p' "$env_file" | tail -n 1)
fi
networks=$(python3 -I "$source_dir/goipcontrol/device_networks.py" "$device_network" "$with_pptp") ||
    fail 'Check --device-network. For PPTP only, specify --device-network 10.243.84.0/24.'
if [[ $networks == '0.0.0.0/0' ]]; then
    printf '%s\n' 'Warning: all IPv4 sources can reach the device listeners.' >&2
fi

printf '%s\n' 'Install PostgreSQL, Nginx, and system tools.'
export DEBIAN_FRONTEND=noninteractive
apt-get update
apt-get install -y --no-install-recommends ca-certificates curl iproute2 nftables nginx openssl postgresql python3-venv
if [[ $with_pptp == true ]]; then
    if systemctl is-active --quiet pptpd.service || systemctl is-enabled --quiet pptpd.service; then
        fail 'An independent pptpd service is configured. Disable it before installing OpenGoIP PPTP.'
    fi
    apt-get install -y --no-install-recommends kmod
fi
python3 -c 'import sys; assert sys.version_info >= (3, 12)' || fail 'Use a distribution with Python 3.12 or later.'
server_ip=$(bash "$native/server-ipv4")
printf 'Detected public IPv4 %s\n' "$server_ip"

if ! id -u opengoip >/dev/null 2>&1; then
    useradd --system --user-group --home-dir "$state" --shell /usr/sbin/nologin opengoip
fi
install -d -m 0755 "$prefix" "$prefix/releases" /usr/local/libexec
[[ ! -L "$state" ]] || fail 'The OpenGoIP state directory cannot be a symbolic link.'
install -d -m 0700 -o opengoip -g opengoip "$state" "$state/backups"

systemctl enable --now postgresql.service
pg=(runuser -u postgres -- psql -X -d postgres -v ON_ERROR_STOP=1)
"${pg[@]}" <<'SQL'
SELECT 'CREATE ROLE opengoip LOGIN' WHERE NOT EXISTS (
    SELECT 1 FROM pg_roles WHERE rolname='opengoip'
) \gexec
SELECT 'CREATE DATABASE opengoip OWNER opengoip' WHERE NOT EXISTS (
    SELECT 1 FROM pg_database WHERE datname='opengoip'
) \gexec
SQL
[[ $("${pg[@]}" -Atc "SELECT pg_get_userbyid(datdba) FROM pg_database WHERE datname='opengoip'") == opengoip ]] ||
    fail 'The existing opengoip database has a different owner.'

same_network=false
if [[ -f $env_file ]] && grep -Fxq "GOIP_SERVER_IPV4=$server_ip" "$env_file" &&
        grep -Fxq "GOIP_DEVICE_NETWORK=$networks" "$env_file"; then
    same_network=true
fi
if [[ ! -e $env_file ]]; then
    cat > "$scratch/platform.env" <<ENV
GOIP_DATABASE_URL=postgresql:///opengoip?user=opengoip
GOIP_SECURE_COOKIE=true
GOIP_SERVER_IPV4=$server_ip
ENV
    if [[ $keys ]]; then
        python3 - "$keys" >> "$scratch/platform.env" <<'PY'
import re
import sys
from pathlib import Path

lines = Path(sys.argv[1]).read_text().splitlines()
pattern = r'GOIP_(?:GATEWAY|SOFTSIM|INTEGRATION)_WRAPPING_KEY=[0-9a-fA-F]{64}'
keys = sorted({line for line in lines if re.fullmatch(pattern, line)})
if not any(line.startswith('GOIP_GATEWAY_WRAPPING_KEY=') for line in keys):
    sys.exit('The previous environment must contain its gateway wrapping key.')
if len({key.split('=', 1)[0] for key in keys}) != len(keys):
    sys.exit('The previous environment contains duplicate wrapping keys.')
print(*keys, sep='\n')
PY
    else
        printf 'GOIP_GATEWAY_WRAPPING_KEY=%s\n' "$(openssl rand -hex 32)" >> "$scratch/platform.env"
    fi
    install -m 0600 "$scratch/platform.env" "$env_file"
else
    if [[ $keys ]] && ! cmp -s <(grep -E '^GOIP_(GATEWAY|SOFTSIM|INTEGRATION)_WRAPPING_KEY=' "$keys" | sort -u) \
                                  <(grep -E '^GOIP_(GATEWAY|SOFTSIM|INTEGRATION)_WRAPPING_KEY=' "$env_file" | sort -u); then
        fail 'The installed wrapping keys differ from the previous environment.'
    fi
    if grep -q '^GOIP_SERVER_IPV4=' "$env_file"; then
        sed -i "s/^GOIP_SERVER_IPV4=.*/GOIP_SERVER_IPV4=$server_ip/" "$env_file"
    else
        printf '\nGOIP_SERVER_IPV4=%s\n' "$server_ip" >> "$env_file"
    fi
fi

if grep -q '^GOIP_DEVICE_NETWORK=' "$env_file"; then
    sed -i "s|^GOIP_DEVICE_NETWORK=.*|GOIP_DEVICE_NETWORK=$networks|" "$env_file"
else
    printf '\nGOIP_DEVICE_NETWORK=%s\n' "$networks" >> "$env_file"
fi

if [[ ! -x $prefix/tools/bin/uv ]]; then
    python3 -m venv "$prefix/tools"
    "$prefix/tools/bin/python" -m pip install --disable-pip-version-check 'uv==0.13.9'
fi
release=$(mktemp -d "$prefix/releases/release.XXXXXXXX")
(
    umask 022
    cd "$source_dir"
    export UV_PROJECT_ENVIRONMENT="$release"
    # Build the application again when source files change without a version change.
    "$prefix/tools/bin/uv" sync --locked --no-dev --no-editable --python /usr/bin/python3 \
        --reinstall-package opengoip-control
)
chmod 0755 "$release"
firmware_stage=$(mktemp -d "$prefix/firmware.XXXXXXXX")
trap 'rm -rf "$scratch" "$firmware_stage"' EXIT
expected_schema=$("$release/bin/python" -I - "$source_dir" "$firmware_stage" <<'PY'
import sys
from pathlib import Path

import portal
from goipcontrol.database import CURRENT_VERSION, MIGRATIONS
from goipcontrol.firmware_bundle import read_packages

checkout = Path(sys.argv[1])
source = {path.name for path in (checkout / 'goipcontrol' / 'migrations').glob('*.sql')}
if source != {migration.filename for migration in MIGRATIONS}:
    sys.exit('The installed application does not match the source database migrations.')
installed_portal = Path(portal.__file__).resolve().parent
for asset in ('index.html', 'app.js', 'style.css', 'summary.js', 'summary.css'):
    if (installed_portal / asset).read_bytes() != (checkout / 'portal' / asset).read_bytes():
        sys.exit(f'The installed portal asset {asset} differs from the checkout.')
# Check all packages before the running services stop. Copy only verified bytes.
try:
    read_packages(checkout / 'FW', stage=Path(sys.argv[2]))
except (OSError, ValueError) as error:
    sys.exit(f'Firmware validation failed. {error}')
print(CURRENT_VERSION)
PY
)
chgrp -R opengoip "$firmware_stage"
chmod -R g+rX "$firmware_stage"

if pptp_unchanged ''; then keep_pptp=true; fi
install -m 0755 "$native/opengoip-ports" /usr/local/libexec/opengoip-ports
install -m 0755 "$native/opengoip-firewall-check" /usr/local/libexec/
install -m 0644 "$native"/opengoip-firewall-check.{service,timer} /etc/systemd/system/
install -m 0755 "$native/opengoip-admin" /usr/local/sbin/opengoip-admin
install -m 0644 "$native/"opengoip@.service "$native/"opengoip-{migrate,ports}.service \
    "$native/opengoip.target" "$native/opengoip-prune.timer" "$native/opengoip-vowifi.service" /etc/systemd/system/
install -D -m 0644 "$native/opengoip-remote-sim-diagnostics.conf" \
    /etc/systemd/system/opengoip@remote-sim-listen.service.d/card-diagnostics.conf
if [[ $with_pptp == true ]]; then
    if ! id -u opengoip-pptp >/dev/null 2>&1; then
        useradd --system --user-group --home-dir /nonexistent --shell /usr/sbin/nologin opengoip-pptp
    fi
    [[ $(id -u opengoip-pptp) != 0 && $(id -gn opengoip-pptp) == opengoip-pptp ]] ||
        fail 'The PPTP service account has an unexpected UID or primary group.'
    install -d -m 0700 /var/lib/opengoip-pptp
    printf 'GOIP_SERVER_IPV4=%s\n' "$server_ip" > "$scratch/pptp.env"
    install -m 0600 "$scratch/pptp.env" "$config/pptp.env"
    install -D -m 0644 "$native/opengoip-pptp.modules-load.conf" /etc/modules-load.d/opengoip-pptp.conf
    install -D -m 0644 "$native/opengoip-pptp.tmpfiles.conf" /etc/tmpfiles.d/opengoip-pptp.conf
    systemd-tmpfiles --create /etc/tmpfiles.d/opengoip-pptp.conf
    if [[ ! -c /dev/net/tun ]]; then
        /usr/sbin/modprobe tun || true
    fi
    install -m 0755 "$native/opengoip-pptp" /usr/local/libexec/
    install -m 0644 "$native/opengoip-pptp.service" "$native/opengoip-pptp-control.socket" \
        "$native/opengoip-pptp-control@.service" "$native/opengoip-pptp-sync.timer" /etc/systemd/system/
fi
if $with_voice; then
    for path in "$state/voice" "$state/voice/prompts" "$state/voice/recordings" "$state/voice/prompts/voice-demo.wav"; do
        [[ ! -L "$path" ]] || fail "Voice storage cannot use a symbolic link. Check $path."
    done
    install -d -m 0700 -o opengoip -g opengoip "$state/voice" "$state/voice/prompts" "$state/voice/recordings"
    if [[ ! -e "$state/voice/prompts/voice-demo.wav" ]]; then
        install -m 0600 -o opengoip -g opengoip "$native/voice-demo.wav" "$state/voice/prompts/"
    fi
    [[ -f "$state/voice/prompts/voice-demo.wav" ]] || fail 'Check the voice-demo.wav file.'
    install -m 0644 "$native/opengoip-voice.service" /etc/systemd/system/
    install -D -m 0644 "$native/opengoip-voice-prompts.conf" /etc/systemd/system/opengoip@serve.service.d/voice-prompts.conf
fi
systemctl daemon-reload

install -d -m 0755 "$webroot"
cat > "$scratch/http.conf" <<NGINX
server {
    listen $server_ip:80;
    server_name $server_ip;
    location ^~ /.well-known/acme-challenge/ {
        root $webroot;
        try_files \$uri =404;
    }
    location / { return 308 https://$server_ip\$request_uri; }
}
NGINX
install_nginx "$scratch/http.conf" /etc/nginx/conf.d/opengoip-ip-http.conf
systemctl enable nginx.service

if [[ $tls_mode == acme ]]; then
    cert_dir="/etc/letsencrypt/live/$cert_name"
    if [[ ! -x $certbot ]]; then
        python3 -m venv /opt/opengoip-certbot
        /opt/opengoip-certbot/bin/python -m pip install --disable-pip-version-check 'certbot==5.10.0'
    fi
    if acme_certificate_usable "$cert_dir" "$server_ip"; then
        printf '%s\n' "Reuse the installed Let's Encrypt certificate."
    else
        # Open the challenge port without stopping the firewall unit used by PPTP.
        GOIP_SERVER_IPV4="$server_ip" /usr/local/libexec/opengoip-ports
        # A reload can keep the old wildcard socket when the listener moves to one address.
        systemctl restart nginx.service
        "$certbot" certonly --non-interactive --agree-tos --register-unsafely-without-email \
            --webroot -w "$webroot" --preferred-profile shortlived --cert-name "$cert_name" \
            --ip-address "$server_ip" --force-renewal ||
            fail "Certbot could not obtain the certificate for $server_ip. Check its output above."
        acme_certificate_usable "$cert_dir" "$server_ip" ||
            fail "The certificate and key for $server_ip did not pass validation."
    fi
    install -m 0644 "$native/"opengoip-ip-renew.{service,timer} /etc/systemd/system/
    systemctl daemon-reload
    systemctl enable --now opengoip-ip-renew.timer
else
    cert_dir="$config/tls"
    install -d -m 0700 "$cert_dir"
    if [[ ! -s $cert_dir/fullchain.pem || ! -s $cert_dir/privkey.pem ]] ||
        ! openssl x509 -in "$cert_dir/fullchain.pem" -noout -checkip "$server_ip" | grep -Fq 'does match'; then
        openssl req -new -newkey rsa:3072 -x509 -nodes -days 365 -subj "/CN=$server_ip" \
            -addext "subjectAltName=IP:$server_ip" -keyout "$cert_dir/privkey.pem" -out "$cert_dir/fullchain.pem"
    fi
fi

cat > "$scratch/https.conf" <<NGINX
server {
    listen $server_ip:443 ssl;
    server_name $server_ip;
    ssl_certificate $cert_dir/fullchain.pem;
    ssl_certificate_key $cert_dir/privkey.pem;
    ssl_protocols TLSv1.2 TLSv1.3;
    client_max_body_size 1000000;
    access_log off;
    proxy_read_timeout 65s;
    proxy_http_version 1.1;
    proxy_set_header Host $server_ip;
    proxy_set_header X-Forwarded-For \$remote_addr;
    proxy_set_header X-Forwarded-Proto https;
    proxy_buffering off;
    location = /api/v1/server/firmware/upload {
        client_max_body_size 8m;
        proxy_pass http://127.0.0.1:8080;
    }
    location ~ ^/api/v1/lines/[A-Za-z0-9_-]+/voice/prompts$ {
        client_max_body_size 2m;
        proxy_request_buffering off;
        proxy_pass http://127.0.0.1:8080;
    }
    location / {
        proxy_pass http://127.0.0.1:8080;
    }
}
server {
    listen $server_ip:8443 ssl;
    server_name $server_ip;
    ssl_certificate $cert_dir/fullchain.pem;
    ssl_certificate_key $cert_dir/privkey.pem;
    ssl_protocols TLSv1.2 TLSv1.3;
    client_max_body_size 64k;
    access_log off;
    error_log /var/log/nginx/error.log crit;
    proxy_read_timeout 25s;
    location / {
        proxy_pass http://127.0.0.1:8081;
        proxy_http_version 1.1;
        proxy_set_header Host $server_ip:8443;
        proxy_set_header X-Forwarded-For \$remote_addr;
        proxy_set_header X-Forwarded-Proto https;
        proxy_buffering off;
    }
}
NGINX
install_nginx "$scratch/https.conf" /etc/nginx/conf.d/opengoip-ip-https.conf

# Finish certificate setup before switching the running application.
if systemctl is-active --quiet opengoip.target; then
    stamp=$(date -u +%Y%m%dT%H%M%SZ)
    opengoip-admin postgres-backup create "$state/backups/$stamp"
    opengoip-admin postgres-backup verify "$state/backups/$stamp"
    stop_application
else
    keep_pptp=false
fi
if [[ $with_pptp == true ]]; then
    # Remove the obsolete copy of the account secrets from earlier versions.
    rm -f /var/lib/opengoip-pptp/ppp/chap-secrets
fi
ln -sfnT "$release" "$prefix/current.new"
mv -Tf "$prefix/current.new" "$prefix/current"

if [[ $backup ]]; then
    # The service account can read the private copy even if the source is root-only.
    install -d -m 0700 -o opengoip -g opengoip "$state/incoming"
    install -m 0600 -o opengoip -g opengoip "$backup/manifest.json" "$backup/database.dump" "$state/incoming/"
    opengoip-admin postgres-backup verify "$state/incoming"
    opengoip-admin postgres-backup restore "$state/incoming"
    rm "$state/incoming/manifest.json" "$state/incoming/database.dump"
    rmdir "$state/incoming"
fi
systemctl restart opengoip-migrate.service
(
    set -a
    source "$env_file"
    set +a
    runuser -u opengoip -- "$release/bin/python" -I - "$firmware_stage" <<'PY'
from pathlib import Path
import sys
from goipcontrol.database import Connection
from goipcontrol.firmware_bundle import import_packages
from goipcontrol.settings import Settings

with Connection(Settings()) as db:
    added, conflicts = import_packages(db, Path(sys.argv[1]))
print(f'Firmware packages added to the library: {added}')
for name in conflicts:
    print(f'Warning: {name} has different content in the library. Kept the entire existing release.', file=sys.stderr)
PY
)

if ! grep -q '^GOIP_INTEGRATION_WRAPPING_KEY=' "$env_file"; then
    has_integration_secrets=$(runuser -u postgres -- psql -X -d opengoip -v ON_ERROR_STOP=1 -Atc 'SELECT EXISTS (SELECT 1 FROM integration_channels WHERE telegram_token IS NOT NULL)
             OR EXISTS (SELECT 1 FROM integration_commands)')
    if [[ $has_integration_secrets == f ]]; then
        cp "$env_file" "$scratch/platform.env"
        printf '\nGOIP_INTEGRATION_WRAPPING_KEY=%s\n' "$(openssl rand -hex 32)" >> "$scratch/platform.env"
        install -m 0600 "$scratch/platform.env" "$env_file.new"
        mv -Tf "$env_file.new" "$env_file"
    else
        printf '%s\n' 'Existing Telegram tokens or reply drafts require the original GOIP_INTEGRATION_WRAPPING_KEY.' >&2
    fi
fi

if ! grep -q '^GOIP_SOFTSIM_WRAPPING_KEY=' "$env_file"; then
    softsim_in_use=$(
        set -a
        source "$env_file"
        set +a
        runuser -u opengoip -- "$release/bin/python" -I - <<'PY'
from goipcontrol.database import Connection
from goipcontrol.settings import Settings

with Connection(Settings()) as db:
    record = db.execute('SELECT EXISTS (SELECT 1 FROM softsim_vault) '
                        'OR EXISTS (SELECT 1 FROM softsim_profiles) AS in_use').fetchone()
    print('yes' if record['in_use'] else 'no')
PY
    )
    case "$softsim_in_use" in
        no)
            softsim_key=$(openssl rand -hex 32)
            cp "$env_file" "$scratch/platform.env"
            printf '\nGOIP_SOFTSIM_WRAPPING_KEY=%s\n' "$softsim_key" >> "$scratch/platform.env"
            unset softsim_key
            install -m 0600 "$scratch/platform.env" "$env_file.new"
            mv -Tf "$env_file.new" "$env_file"
            ;;
        yes)
            printf '%s\n' 'Existing SoftSIM data requires its original GOIP_SOFTSIM_WRAPPING_KEY.' >&2
            ;;
        *) fail 'Could not check the SoftSIM credential store.' ;;
    esac
fi

if ! $keep_pptp; then systemctl restart opengoip-ports.service; fi

if [[ $with_pptp == true ]]; then
    pptp_preference=$(
        set -a
        source "$env_file"
        set +a
        runuser -u opengoip -- "$release/bin/python" -I - <<'PY'
from goipcontrol.database import Connection
from goipcontrol.settings import Settings

with Connection(Settings()) as db:
    last = db.execute("SELECT detail FROM audit WHERE action='pptp.enable' "
                      "AND detail IN ('true','false') ORDER BY _row_order DESC LIMIT 1").fetchone()
print('disabled' if last and last['detail'] == 'false' else 'enabled')
PY
    )
    /usr/bin/python3 -I /usr/local/libexec/opengoip-pptp initialize-startup "$pptp_preference"
    systemctl enable opengoip-pptp.service opengoip-pptp-control.socket opengoip-pptp-sync.timer
fi
if $with_voice; then systemctl enable opengoip-voice.service; fi
systemctl enable opengoip-vowifi.service ||
    printf '%s\n' 'Warning: could not enable opengoip-vowifi.service.' >&2
systemctl enable --now opengoip.target
if $keep_pptp; then
    systemctl start opengoip@{remote-sim-listen,gateway-listen,serve,provision-listen,telegram-forward,cell-lookup}.service \
        opengoip-pptp-sync.timer opengoip-prune.timer
    systemctl start opengoip-vowifi.service || true
fi
# Verify the actual rules even when the ports unit stayed active during an upgrade.
# Restarting that unit would also restart the connected device VPN.
systemctl enable --now opengoip-firewall-check.timer
systemctl start opengoip-firewall-check.service ||
    fail 'Check journalctl -u opengoip-firewall-check.service. OpenGoIP will retry automatically.'
systemctl is-active --quiet opengoip-vowifi.service ||
    printf '%s\n' 'Warning: the VoWiFi worker is inactive. Check journalctl -u opengoip-vowifi.service.' >&2

if [[ $with_pptp == true ]]; then
    GOIP_SERVER_IPV4="$server_ip" /usr/bin/python3 -I /usr/local/libexec/opengoip-pptp report listener ||
        printf '%s\n' 'Could not read the PPTP status. Run journalctl -u opengoip-pptp.service -b.' >&2
fi
if $with_voice; then
    if systemctl is-active --quiet opengoip-pptp.service; then
        # A retained VPN is already running. Its new Wants dependency needs an explicit start.
        systemctl start opengoip-voice.service
        # Type=exec reports that Python started before it binds the SIP socket.
        for attempt in {1..10}; do
            if systemctl is-active --quiet opengoip-voice.service &&
                    ss -H -lun 'src 10.243.84.1 sport = :5060' | grep . >/dev/null; then break; fi
            (( attempt < 10 )) || fail 'Check journalctl -u opengoip-voice.service. The tunnel SIP listener is unavailable.'
            sleep 1
        done
    else
        printf '%s\n' 'Voice will start when the device VPN is active.'
    fi
fi

for service in serve gateway-listen remote-sim-listen provision-listen telegram-forward; do
    systemctl is-active --quiet "opengoip@$service.service" || fail "Check journalctl -u opengoip@$service.service."
done
readiness=$(curl --noproxy '*' --retry 10 --retry-connrefused --max-time 5 -fsS http://127.0.0.1:8080/ready) ||
    fail 'The local portal is unavailable. Check journalctl -u opengoip@serve.service.'
printf '%s\n' "$readiness"
"$release/bin/python" -I -c 'import json, sys; sys.exit(json.load(sys.stdin).get("schema_version") != int(sys.argv[1]))' \
    "$expected_schema" <<< "$readiness" || fail "The running portal does not report schema $expected_schema."
curl --noproxy '*' --retry 5 --retry-delay 1 --retry-connrefused --max-time 5 -fsS \
    -H "Host: $server_ip:8443" -H 'X-Forwarded-Proto: https' http://127.0.0.1:8081/_goip/ready >/dev/null ||
    fail 'The local RADMIN web broker is unavailable. Check journalctl -u opengoip@gateway-listen.service.'
for port in 1920 3977 56012 56212; do
    ss -H -ltn "src $server_ip sport = :$port" | grep . >/dev/null ||
        fail "No OpenGoIP listener is bound to TCP port $port."
done
for port in 44444 56011 56211; do
    ss -H -lun "src $server_ip sport = :$port" | grep . >/dev/null ||
        fail "No OpenGoIP listener is bound to UDP port $port."
done
if [[ $with_pptp == true ]]; then
    GOIP_SERVER_IPV4="$server_ip" /usr/bin/python3 -I /usr/local/libexec/opengoip-pptp report sim ||
        printf '%s\n' 'Could not read the SIM Server settings. Check Device VPN in the portal.' >&2
fi
systemctl restart nginx.service
readiness_tls=()
if [[ $tls_mode == local ]]; then readiness_tls=(--cacert "$cert_dir/fullchain.pem"); fi
curl --noproxy '*' --max-time 12 -fsS "${readiness_tls[@]}" "https://$server_ip/ready" >/dev/null
portal_hash=$(sha256sum < "$source_dir/portal/app.js" | cut -d ' ' -f1)
portal_script="/assets/app-${portal_hash:0:16}.js"
curl --noproxy '*' --max-time 12 -fsS "${readiness_tls[@]}" "https://$server_ip/" -o "$scratch/served-index.html" ||
    fail 'The HTTPS portal entry page is unavailable.'
grep -Fq "src=\"$portal_script\"" "$scratch/served-index.html" ||
    fail 'The HTTPS portal entry page does not reference the script from this checkout.'
curl --noproxy '*' --max-time 12 -fsS "${readiness_tls[@]}" "https://$server_ip$portal_script" -o "$scratch/served-app.js" ||
    fail 'The HTTPS portal script is unavailable.'
cmp -s "$source_dir/portal/app.js" "$scratch/served-app.js" ||
    fail 'The HTTPS portal script differs from the checkout. Check the Nginx portal configuration and running service.'
printf 'Portal script %s\nPortal script SHA-256 %s\n' "$portal_script" "$portal_hash"
curl --noproxy '*' --retry 5 --retry-delay 1 --max-time 12 -fsS \
    "${readiness_tls[@]}" "https://$server_ip:8443/_goip/ready" >/dev/null
printf '\nPortal URL https://%s/\n' "$server_ip"
printf '%s\n' 'For a new database, create an administrator with sudo opengoip-admin init-admin admin.'
