#!/usr/bin/env bash
# Explicitly provision the separately supplied Java 17 client. No automatic registration.
set -euo pipefail
umask 077
if [[ $EUID != 0 || $# -lt 1 || $# -gt 2 ]]; then
    echo 'Run as root: bash deploy/enable-vowifi.sh CLIENT.jar [BANK_WIRE_ID,...]' >&2
    exit 2
fi
root=/opt/opengoip
target="$root/vowifi"
python="$root/current/bin/python"
native="$(cd "$(dirname "$0")/native" && pwd)"
digest=102d7cbe164656bb5b6da30fb962910d7133653629401496f2da7e7f82de3da2
[[ -x $python && -f $1 && ! -L $1 ]] || { echo 'Install OpenGoIP and supply the original JAR.' >&2; exit 1; }
[[ $(sha256sum -- "$1" | cut -d' ' -f1) == "$digest" ]] || { echo 'Unknown client checksum.' >&2; exit 1; }
if [[ $# == 2 ]]; then
    [[ $2 =~ ^[1-9][0-9]{0,9}(,[1-9][0-9]{0,9})*$ ]] || { echo 'Invalid bank Wire IDs.' >&2; exit 2; }
fi
bridge=$("$python" -I -c 'from goipcontrol.vowifi_worker import BRIDGE; print(BRIDGE)')
[[ -r $bridge ]] || { echo 'Update OpenGoIP first.' >&2; exit 1; }
if ! /usr/bin/java --list-modules 2>/dev/null | grep '^jdk.compiler@' >/dev/null; then
    apt-get update
    apt-get install -y --no-install-recommends default-jdk-headless
fi
scratch=$(mktemp -d)
trap 'rm -rf -- "$scratch"' EXIT
# Verify compatibility without starting the IMS client or reading a SIM.
install -m 0600 "$1" "$scratch/client.jar"
[[ $(sha256sum "$scratch/client.jar" | cut -d' ' -f1) == "$digest" ]]
/usr/bin/java com.sun.tools.javac.Main -proc:none -cp "$scratch/client.jar" -d "$scratch" "$bridge"
install -d -o root -g opengoip -m 0750 "$target"
install -o root -g opengoip -m 0640 "$scratch/client.jar" "$target/client.jar"
if [[ $# == 2 ]]; then
    printf '[%s]\n' "$2" > "$scratch/slots.json"
    install -o root -g opengoip -m 0640 "$scratch/slots.json" "$target/slots.new"
    mv -f "$target/slots.new" "$target/slots.json"
    echo 'The bank allowlist takes effect within 10 seconds.'
fi
install -m 0644 "$native/opengoip-vowifi.service" /etc/systemd/system/
systemctl daemon-reload
systemctl enable --now opengoip-vowifi.service
systemctl is-active opengoip-vowifi.service
