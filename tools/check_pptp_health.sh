#!/usr/bin/env bash
# Read the last 15 minutes on a native OpenGoIP VPS. Do not send packets.
set -euo pipefail
export LC_ALL=C
cd /

date -u '+%F %T UTC'
systemctl show opengoip-pptp.service opengoip-firewall-check.service \
    -p Id -p ActiveState -p Result --no-pager
sysctl net.ipv4.icmp_echo_ignore_all
if ! nft list chain inet opengoip_pptp input | grep -E 'echo-request|iifname "ogpptp\*" drop'; then
    echo 'Check the OpenGoIP tunnel input rules.' >&2
fi

journalctl -u opengoip-pptp.service --utc --since '15 minutes ago' --no-pager |
    sed -nE '/PPTP (GoIP control check|GRE gap|control ended)/ {
        s/peer=[^ ]+ //g
        p
    }' | tail -n 40

ages=$(python3 - <<'PY'
import json
from pathlib import Path
import time

status = Path('/run/opengoip-pptp-status/sessions.json')
devices = json.loads(status.read_text())['devices'] if status.exists() else {}
now = time.time()
print(json.dumps({key: int(now - session['connected_at']) for key, device in devices.items()
                  if (session := device.get('session')) and session.get('connected_at')
                  and not session.get('disconnected_at')}))
PY
)
runuser -u postgres -- psql -X -q -v ON_ERROR_STOP=1 -d opengoip -P pager=off -P null=- -v ages="$ages" <<'SQL'
BEGIN READ ONLY;
SET LOCAL TIME ZONE 'UTC';
SELECT host(p.address) AS vpn, :'ages'::jsonb->>d.id AS vpn_sec,
 l.ordinal AS line, m.module_peer_ip=p.address AS via_vpn,
 round(extract(epoch FROM now()-m.last_seen)) AS sim_age_s,
 CASE WHEN l.ordinal IS NOT NULL THEN (SELECT coalesce(sum(count),0) FROM device_connections
  WHERE device_id=d.id AND endpoint=l.ordinal AND service='sim'
  AND reason='gateway_sim_reconnected' AND last_at>=now()-interval '15 min') END AS reconnects,
 g.registration, g.registration_since::time(0) AS since_utc,
 round(extract(epoch FROM now()-g.observed_at)) AS gsm_age_s
FROM pptp_tunnel_sources p JOIN devices d ON d.id=p.device_id
LEFT JOIN lines l ON l.device_id=d.id
LEFT JOIN remote_sim_credentials m ON m.device_id=d.id AND m.role=2 AND m.ordinal=l.ordinal
LEFT JOIN gateway_credentials c ON c.device_id=d.id AND c.protocol='sms' AND c.line=l.ordinal
LEFT JOIN gateway_sim_observations g ON g.line_id=l.id AND g.generation=c.generation
ORDER BY p.address,l.ordinal;
ROLLBACK;
SQL
