"""Generate the contract for the implemented FastAPI portal."""
import argparse
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from portal.openapi import contract
from portal.external_contract import bearer_document

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true', help='Check the published contract without overwriting it')
    args = parser.parse_args()
    document = contract(postgres=True)
    paths = document['paths']
    voice = '/api/v1/lines/{id}/voice'
    overview = paths[voice]['get']['responses']['200']['content']['application/json']['schema']['properties']
    recording = paths[voice + '/{recording_id}']['get']['responses']['200']['content']
    if ('sip_over_pptp' not in overview or 'audio_received' not in overview['items']['items']['properties']
            or 'audio/wav' not in recording or 'policy' not in overview
            or 'post' not in paths[voice]
            or 'audio/wav' not in paths[voice + '/prompts']['post']['requestBody']['content']):
        parser.exit(1, 'Document the voice endpoint, incoming media evidence and WAV download.\n')
    toolkit = paths['/api/v1/lines/{id}/toolkit']['get']['responses']['200']['content']['application/json']['schema']
    if toolkit['properties']['checked_at'].get('format') != 'date-time' or 'menu_check' not in toolkit['properties']:
        parser.exit(1, 'Document the STK registration check time.\n')
    radio = document['components']['schemas']['RadioRequest']['oneOf']
    fields = paths['/api/v1/lines/{id}/radio']['get']['responses']['200']['content']['application/json']['schema']['properties']
    if not {'roaming_state', 'roaming_basis', 'creg_stat'} <= fields['gateway_report']['anyOf'][0]['properties'].keys():
        parser.exit(1, 'Document effective roaming and the raw modem result.\n')
    observation = document['components']['schemas']['RadioObservation']['properties']
    if not {'source', 'refresh_required'} <= fields['operations']['items']['properties'].keys():
        parser.exit(1, 'Document automatic registration reads and the SIM change limit.\n')
    if (not {'modem', 'profile_supported', 'bcch_supported', 'pdp_supported', 'bridge_phase', 'gateway_at'} <= fields.keys()
            or observation['packet_domain'].get('const') != 'EPS'):
        parser.exit(1, 'Document per-line radio controls and EPS registration.\n')
    gprs = [item for item in radio if item['properties']['target'].get('const') == 'gprs']
    if ('gateway_settings' not in fields or len(gprs) != 1
            or set(gprs[0]['required']) != {'target', 'action', 'enabled', 'snapshot', 'confirm'}
            or gprs[0]['properties']['confirm'].get('const') is not True):
        parser.exit(1, 'Document gateway GPRS registration and its verification requirements.\n')
    changes = [option for option in radio if option['properties']['target'].get('const') == 'fplmn'
               and option['properties']['action'].get('const') == 'clear']
    if (len(changes) != 1 or changes[0]['properties']['confirm'].get('const') is not True
            or set(changes[0]['required']) != {'target', 'action', 'snapshot', 'confirm'}
            or changes[0]['additionalProperties'] is not False):
        parser.exit(1, 'Require a current snapshot and explicit confirmation for EF_FPLMN changes.\n')
    if set(paths['/api/v1/call-history']) != {'get'} or not {'direction', 'number', 'duration_seconds', 'cause', 'vowifi_id', 'vowifi_number'} <= \
            document['components']['schemas']['GatewayCall']['properties'].keys():
        parser.exit(1, 'Document the shared read-only call history.\n')
    for route in ('summary', 'topology'):
        description = paths['/api/v1/dashboards/' + route]['get']['description']
        if not all(name in description for name in ('countries', 'physical', 'software', 'serving', 'roaming_detail')):
            parser.exit(1, 'Document subscription countries, serving networks and separate roaming evidence.\n')
    if 'post' not in paths.get('/api/v1/dashboards/cell-operator', {}):
        parser.exit(1, 'Document the line-specific serving network code for the map.\n')
    for schema in ('DeviceSetup', 'DeviceSetupPreferences'):
        provision = document['components']['schemas'][schema]['properties']['provision']['anyOf'][0]
        if (provision['properties']['gateway_defaults']['type'] != 'boolean'
                or provision['properties']['sip']['type'] != 'boolean'
                or 'auto' not in provision['properties']['profile']['enum']):
            parser.exit(1, 'Document automatic gateway settings and template selection.\n')
    registration = paths['/api/v1/devices/{id}/registration']['post']['requestBody']['content']['application/json']['schema']
    if not any(set(option['required']) == {'protocol', 'lines', 'base_id', 'secret'}
               and option['properties']['secret']['writeOnly'] and option['properties']['base_id']['type'] == 'string'
               for option in registration['oneOf']):
        parser.exit(1, 'Document automatic SMS IDs and protect the common SMS password.\n')
    diagnostics = paths.get('/api/v1/devices/{id}/slot-diagnostics', {})
    sample = document['components']['schemas']['BankSlotSample']['properties']['fields']
    if set(diagnostics) != {'get'} or len(sample['required']) != 34:
        parser.exit(1, 'Document all 34 SIM Bank fields and the read-only diagnostics path.\n')
    simtest = paths['/api/v1/devices/{id}/simtest']['post']['requestBody']['content']['application/json']['schema']
    fields = simtest['oneOf'][0]['properties']
    if not fields['password']['writeOnly'] or fields['automatic']['default'] is not False:
        parser.exit(1, 'Keep SIMTEST activation opt-in and protect the device login.\n')
    uptime = paths['/api/v1/devices/{id}/uptime']['post']['requestBody']['content']['application/json']['schema']
    if not uptime['oneOf'][0]['properties']['password']['writeOnly']:
        parser.exit(1, 'Keep the uptime web login write-only.\n')
    if set(uptime['oneOf'][1]['required']) != {'enabled', 'simtest_automatic'}:
        parser.exit(1, 'Document how to change SIMTEST with the saved gateway login.\n')
    gateway = paths['/api/v1/devices/{id}']['get']['responses']['200']['content']['application/json']['schema']['properties']
    if gateway['reported_capacity']['enum'] != [1, 4, 8, 16, 32] or not {'capacity_source', 'capacity_at'} <= gateway.keys():
        parser.exit(1, 'Document gateway line discovery and its source.\n')
    for collection in ('devices', 'lines', 'slots'):
        path = f'/api/v1/{collection}/{{id}}/restart'
        if '202' not in paths[path]['post']['responses']:
            parser.exit(1, f'{path} must document the queued job response.\n')
        body = paths[path]['post']['requestBody']['content']['application/json']['schema']
        fields = body['properties']
        if (fields['confirm'] != {'const': True} or 'confirm' not in body['required']
                or body['additionalProperties'] or ('reinitialize_sim' in fields) != (collection == 'lines')
                or (collection == 'lines' and fields['reinitialize_sim']['default'] is not False)):
            parser.exit(1, 'Require confirmation and offer SIM initialization only for a line.\n')
    console = paths['/api/v1/devices/{id}/system-log']['post']
    status = paths['/api/v1/devices/{id}/system-log']['get']['responses']['200']['content']['application/json']['schema']
    if not {'terminal_ip','tunnel_ip','terminal_allowed'} <= status['properties'].keys():
        parser.exit(1, 'Document the actual Telnet source and the expected device tunnel.\n')
    choices = console['requestBody']['content']['application/json']['schema']['oneOf']
    if 'infogsmall' not in console['description'] or not any(
            option['properties'] == {'action': {'const': 'start-gsm'}} and option['additionalProperties'] is False
            for option in choices):
        parser.exit(1, 'Document infogsmall and keep the diagnostic command and credentials server-side.\n')
    if 'resources' not in status['properties'] or not any(
            option['properties'] == {'action': {'enum':['start-resources','stop-resources']}}
            and option['additionalProperties'] is False for option in choices):
        parser.exit(1, 'Document resource monitoring without a user-supplied command or login.')
    resources = status['properties']['resources']['properties']
    if (not {'attempted_at','phase','next_attempt_at','recovery_id'} <= resources.keys()
            or 'retry' not in resources['state']['enum']
            or not any(option['properties']['action'].get('const') == 'retry-resources'
                       and set(option['required']) == {'action','recovery_id'} for option in choices)):
        parser.exit(1, 'Document resource recovery and require the current attempt ID.\n')
    if (not {'login_state','firmware'} <= resources.keys() or 'verifying' not in resources['state']['enum']
            or 'console' not in resources['state']['enum']):
        parser.exit(1, 'Document web verification and the resource console state.\n')
    for collection in ('lines', 'bindings', 'sims', 'network/summary'):
        description = paths['/api/v1/' + collection]['get']['description']
        if 'serving_operator' not in description or 'serving_plmn' not in description:
            parser.exit(1, 'Document the serving operator and PLMN for ' + collection + '.\n')
    fields = {'at','cpu_percent','free_kib','total_kib','disk_total_kib','disk_free_kib','disk_readonly'}
    params = paths['/api/v1/devices/{id}/system-log']['get'].get('parameters', [])
    if ('history_version' not in resources
            or not fields <= resources.get('history', {}).get('items', {}).get('properties', {}).keys()
            or not any(fields <= item.get('properties', {}).keys() for item in resources['sample']['oneOf'])
            or not any(p.get('in') == 'header' and p.get('name') == 'If-Resource-History' for p in params)):
        parser.exit(1, 'Document the resource history, flash counters and conditional refresh header.\n')
    slot = document['components']['schemas']['SIMBankSlotState']['properties']
    if slot.get('saved_iccid', {}).get('pattern') != '^[0-9]{18,22}$' or 'null' not in slot['iccid']['type']:
        parser.exit(1, 'Keep the saved slot ICCID separate from the current nullable observation.\n')
    if not {'slot_atr', 'slot_atr_at', 'slot_atr_source', 'identity_read', 'identity_note', 'identity_read_at'} <= slot.keys():
        parser.exit(1, 'Document the answer to reset for the current SIM Bank slot.\n')
    trace = paths['/api/v1/lines/{id}/apdu']['get']['responses']['200']['content']['application/json']['schema']['properties']
    if ('card_timing' not in slot or slot['card_timing'] != trace.get('card_timing')
            or not {'gap_ms', 'reply_ms', 'authentication'} <= trace['items']['items']['properties'].keys()):
        parser.exit(1, 'Document the physical card wait and per-frame timing.\n')
    restart = paths['/api/v1/slots/{id}/restart']['post']['requestBody']['content']['application/json']['schema']
    if restart['properties']['read_identifiers']['default'] is not False:
        parser.exit(1, 'Keep the reset-only API default for the slot restart.\n')
    pptp_restart = paths['/api/v1/server/pptp/restart']['post']['requestBody']['content']['application/json']['schema']
    if (pptp_restart['required'] != ['confirm'] or pptp_restart['properties']['confirm'] != {'const': True}
            or pptp_restart['additionalProperties']):
        parser.exit(1, 'Require confirmation for the PPTP restart.\n')
    for path in ('/api/v1/server/pptp', '/api/v1/server/pptp/status'):
        fields = paths[path]['get']['responses']['200']['content']['application/json']['schema']['properties']
        if not {'device_status', 'unmatched_failure', 'observed_at', 'ntp_synchronized'} <= fields.keys():
            parser.exit(1, 'Document the PPTP session and sign-in diagnostics.\n')
        if 'last_ntp_at' not in fields['device_status']['additionalProperties']['properties']:
            parser.exit(1, 'Document the last NTP request for each PPTP device.\n')
    wifi = '/api/v1/vowifi-lines'
    if 'get' not in paths.get(wifi + '/{id}/details', {}):
        parser.exit(1, 'Document the VoWiFi line details.\n')
    for path in (wifi, wifi + '/{id}/details'):
        fields = paths[path]['get']['responses']['200']['content']['application/json']['schema']['properties']
        if path == wifi:
            fields = fields['items']['items']['properties']
        if fields.get('recovery_at', {}).get('format') != 'date-time':
            parser.exit(1, f'{path} must document the automatic IMS recovery time.\n')
        if 'equipment_type' not in fields or 'equipment_identity' in fields:
            parser.exit(1, f'{path} must return only the equipment identity type.\n')
    actions = paths[wifi]['post']['requestBody']['content']['application/json']['schema']['oneOf']
    if {op['properties']['action']['const'] for op in actions
            if op['properties'].get('equipment_identity', {}).get('writeOnly')} != {'bind', 'equipment', 'register', 'restart'}:
        parser.exit(1, 'Document write-only VoWiFi equipment identities.\n')
    if not any(item['properties']['action'].get('const') == 'restart'
               and set(item['required']) == {'action', 'id', 'generation'} for item in actions):
        parser.exit(1, 'Document restart for an assigned VoWiFi line.\n')
    library = '/api/v1/server/firmware'
    upload = paths[library + '/upload']['post']
    if (set(paths[library]) != {'get', 'post'} or 'application/octet-stream' not in upload['requestBody']['content']
            or not any(p['name'] == 'X-Firmware-Name' and p['required'] for p in upload['parameters'])):
        parser.exit(1, 'Document authenticated firmware uploads and the package name.\n')
    controls = paths[library]['post']['requestBody']['content']['application/json']['schema']['properties']
    if controls.get('direct_source', {}).get('format') != 'ipv4':
        parser.exit(1, 'Document the firmware recovery address.\n')
    for name, spec in [('openapi.json', document), ('openapi-external.json', bearer_document(document))]:
        target = ROOT / 'docs' / name
        output = json.dumps(spec, ensure_ascii=False, indent=2)
        if args.check:
            if not target.is_file() or target.read_text(encoding='utf-8') != output:
                parser.exit(1, f'{name} is out of date. Run tools/build_openapi.py.\n')
        else:
            target.write_text(output, encoding='utf-8')
    print('OpenAPI:', len(paths), 'paths', sum(len(methods) for methods in paths.values()), 'operations')
