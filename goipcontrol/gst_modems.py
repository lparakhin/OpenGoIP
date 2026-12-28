"""Read only the module family for each port from authenticated gateway status."""
import json
import re
from xml.etree import ElementTree

from goipcore import modems

from . import device_identity, device_status
from .database import Connection


GATEWAY = f"d.kind='gateway' AND d.capacity IN (4,8,16,32) AND d.firmware IN {device_identity.GST_FIRMWARE}"
# Keep GATEWAY restricted to GST. The Remote SIM recovery procedure uses it too.
GOIP1 = f"d.capacity=1 AND d.firmware IN {device_identity.GHS_FIRMWARE}"
DISCOVERY = (
    f"(d.kind='gateway' AND (({GOIP1}) OR (d.profile_id IS NULL AND ("
    f"(d.capacity IN {device_identity.GATEWAY_PORTS} AND d.firmware IN {device_identity.GST_FIRMWARE}) OR "
    "(d.capacity IN (1,4,8) AND d.firmware='GS-4.01-102')))))"
)
IDENTITY = (
    "i.device_id=d.id AND i.serial=d.serial AND d.serial<>'' AND i.firmware=d.firmware "
    # GHSFVT can omit the port markers from its base page. The GSM
    # table itself must still describe exactly one port in measurement().
    "AND (i.reported_capacity=d.capacity OR (d.capacity=1 AND starts_with(d.firmware,'GHSFVT-') AND i.reported_capacity IS NULL))"
)
DUE = (
    f"{DISCOVERY} AND u.ciphertext IS NOT NULL AND u.result='ok' "
    "AND u.observed_at>clock_timestamp()-interval '5 minutes' "
    "AND (u.modems_checked_at IS NULL OR u.modems_checked_at<clock_timestamp()-interval '3 minutes' "
    "OR u.modems_checked_at<u.boot_at "
    "OR ((u.modems_at IS DISTINCT FROM u.modems_checked_at OR u.modems IS NULL) "
    "AND u.modems_checked_at<clock_timestamp()-interval '45 seconds')) "
    f"AND EXISTS (SELECT 1 FROM device_identity_reports i WHERE {IDENTITY})"
)
# Correlated with the physical line l and the device d. Re-check the active
# login, boot, reported hardware and age at admission and again at dispatch.
SOURCE = (
    "FROM gateway_credentials a JOIN gateway_uptime u USING(generation) "
    f"JOIN device_identity_reports i ON i.device_id=a.device_id WHERE {IDENTITY} AND {DISCOVERY} "
    "AND a.protocol='radmin' AND u.nonce IS NOT NULL "
    "AND (u.result='ok' OR (u.result='unavailable' AND u.observed_at>clock_timestamp()-interval '5 minutes')) "
    "AND u.modems_at>=u.boot_at AND u.modems_at>clock_timestamp()-interval '10 minutes' "
    "AND u.modems->>'serial'=d.serial AND u.modems->>'firmware'=d.firmware "
    "AND u.modems->>'capacity'=d.capacity::text"
)
MODEL = f"(SELECT u.modems->'lines'->>l.ordinal::text {SOURCE})"


# ATSTART has no line selector. Do not send it to a shared SMS destination.
UNIQUE_PEER = (
    "device_source_allowed(c.device_id,c.source_ip,host(c.peer_ip)) AND "
    "NOT EXISTS (SELECT 1 FROM gateway_credentials other WHERE other.protocol='sms' "
    "AND other.generation<>c.generation AND other.peer_ip=c.peer_ip AND other.peer_port=c.peer_port "
    "AND other.last_seen>clock_timestamp()-interval '60 seconds')"
)


def claim(db, identity, eligible):
    return db.execute(
        "UPDATE gateway_uptime u SET modems_checked_at=clock_timestamp() "
        "FROM gateway_credentials c JOIN devices d ON d.id=c.device_id "
        "WHERE d.id=? AND c.generation=? AND c.protocol='radmin' AND c.generation=u.generation "
        f"AND c.radmin_connection_id IS NOT NULL AND d.enabled=1 AND {eligible} AND {DUE} "
        "RETURNING true AS gst,u.generation,u.nonce,u.ciphertext,u.modems_checked_at AS checked_at,"
        "d.firmware,d.serial,d.capacity", identity,
    ).fetchone()


def measurement(check, status, payload):
    if status in (401, 403):
        return 'denied', None
    if status != 200:
        return 'unavailable', None
    try:
        root = device_status.parse_xml(payload)
        for tag, key in (('sn', 'serial'), ('version', 'firmware')):
            reported = device_status.field(root, tag)
            if reported and reported != check[key]:
                raise ValueError('The status belongs to another gateway or firmware.')
        ports = range(1, check['capacity'] + 1)
        fields = [node.tag for node in root if re.fullmatch(r'l[0-9]+_gsm_module', node.tag)]
        if sorted(fields) != sorted(f'l{n}_gsm_module' for n in ports):
            raise ValueError('Unexpected modem table')
        lines = {str(n): modems.family(device_status.field(root, f'l{n}_gsm_module'),
                                       device_status.field(root, f'l{n}_gsm_module_ver')) for n in ports}
    except (ValueError, ElementTree.ParseError):
        return 'invalid', None
    return 'ok', dict(lines=lines, **{k: check[k] for k in ('serial', 'firmware', 'capacity')})


def finish(settings, check, status, models=None):
    # Keep the original timestamp after a transport failure. DUE can
    # retry on an idle RADMIN connection without extending the ten-minute limit.
    if status == 'unavailable':
        return
    with Connection(settings) as db:
        db.execute(
            "UPDATE gateway_uptime SET modems_at=modems_checked_at,modems=?::jsonb, result=COALESCE(?,result) "
            "WHERE generation=? AND nonce=? AND modems_checked_at=?",
            (json.dumps(models) if status == 'ok' else None,
             status if status in ('denied', 'credential_error') else None,
             check['generation'], check['nonce'], check['checked_at']),
        )
