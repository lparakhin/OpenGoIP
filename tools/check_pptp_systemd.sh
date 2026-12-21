#!/usr/bin/env bash
set -euo pipefail

native=$(cd "$(dirname "$0")/../deploy/native" && pwd)
analyze=${SYSTEMD_ANALYZE:-systemd-analyze}
fixture=$(mktemp -d)
trap 'rm -rf -- "$fixture"' EXIT

install -d "$fixture/etc/systemd/system" "$fixture/usr/lib/systemd/system"
for unit in basic.target sysinit.target sockets.target shutdown.target; do
    install -m 0644 "/usr/lib/systemd/system/$unit" "$fixture/usr/lib/systemd/system/"
done
if [[ -f /usr/lib/systemd/system/tmp.mount ]]; then
    install -m 0644 /usr/lib/systemd/system/tmp.mount "$fixture/usr/lib/systemd/system/"
fi
install -m 0644 "$native"/{opengoip-pptp.service,opengoip-pptp-control@.service,opengoip-pptp-control.socket,opengoip-ports.service,opengoip-firewall-check.service,opengoip-firewall-check.timer} \
    "$fixture/etc/systemd/system/"
for binary in /usr/bin/python3 /usr/local/libexec/opengoip-ports /opt/opengoip/current/bin/python; do
    install -D -m 0755 /usr/bin/true "$fixture$binary"
done

"$analyze" --root="$fixture" --man=no verify \
    opengoip-pptp.service opengoip-pptp-control@check.service opengoip-pptp-control.socket \
    opengoip-firewall-check.service opengoip-firewall-check.timer
"$analyze" --root="$fixture" --offline=yes --threshold=29 security opengoip-pptp.service
