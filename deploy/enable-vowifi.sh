#!/usr/bin/env bash
# The native installation includes IMS. Only bank slot access needs a separate list.
set -euo pipefail
umask 077
if [[ $EUID != 0 || $# -ne 1 ]]; then
    echo 'Run as root: bash deploy/enable-vowifi.sh BANK_WIRE_ID,... | off' >&2
    exit 2
fi
root=/opt/opengoip
target="$root/vowifi"
"$root/current/bin/python" -I -c 'from goipcore.ims.ike import Ike' ||
    { echo 'Update OpenGoIP first.' >&2; exit 1; }
ids=$1
if [[ $ids == off ]]; then
    ids=
elif [[ ! $ids =~ ^[1-9][0-9]{0,9}(,[1-9][0-9]{0,9})*$ ]]; then
    echo 'Invalid bank Wire IDs.' >&2
    exit 2
fi
IFS=, read -ra slots <<< "$ids"
for slot in "${slots[@]}"; do
    ((slot < 4294967296)) || { echo 'Invalid bank Wire ID.' >&2; exit 2; }
done
install -d -o root -g opengoip -m 0750 "$target"
scratch=$(mktemp "$target/slots.XXXXXXXX")
trap 'rm -f -- "$scratch"' EXIT
printf '[%s]\n' "$ids" > "$scratch"
chgrp opengoip "$scratch"
chmod 0640 "$scratch"
mv -f "$scratch" "$target/slots.json"
echo 'The VoWiFi bank slot list takes effect within 10 seconds.'
