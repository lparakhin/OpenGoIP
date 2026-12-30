"""Check the voice service and generated rules with local firewall doubles."""

import json
import os
from pathlib import Path
import runpy
import subprocess
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch


NATIVE = Path(__file__).resolve().parents[1] / 'deploy' / 'native'
UNIT = '/etc/systemd/system/opengoip-pptp.service.wants/opengoip-voice.service'
SERVER = '192.0.2.15'


class VoiceDeployment(unittest.TestCase):
    def test_explicit_install_and_service_lifecycle(self):
        installer = (NATIVE.parent / 'install-native.sh').read_text()
        service = (NATIVE / 'opengoip-voice.service').read_text()
        self.assertIn('with_voice=false', installer)
        self.assertIn('--with-voice) with_voice=true; with_pptp=true;', installer)
        self.assertIn(f'if [[ -f {UNIT} ]]', installer)
        self.assertIn('if $with_voice; then systemctl enable opengoip-voice.service; fi', installer)
        self.assertIn('systemctl stop opengoip-voice.service', installer)
        self.assertIn('install -d -m 0700 -o opengoip -g opengoip "$state/voice"', installer)
        self.assertIn(f'ConditionPathExists={UNIT}', service)
        self.assertIn('BindsTo=opengoip-pptp.service', service)
        self.assertIn('WantedBy=opengoip-pptp.service', service)
        self.assertIn('voice-listen --host 10.243.84.1 --port 5060 --rtp-first 20000 --rtp-last 20199', service)
        self.assertIn('ReadWritePaths=/var/lib/opengoip/voice/recordings', service)
        self.assertIn('UMask=0077', service)
        self.assertNotIn('opengoip-voice', (NATIVE / 'opengoip.target').read_text())

    def test_limit_writes_to_the_portal_prompt_directory(self):
        installer = (NATIVE.parent / 'install-native.sh').read_text()
        block = installer.split('install -d -m 0700 -o opengoip -g opengoip "$state/voice"')[0]
        self.assertIn('[[ ! -L "$path" ]]', block.split('if $with_voice; then')[-1])
        self.assertIn('if [[ ! -e "$state/voice/prompts/voice-demo.wav" ]]', installer)
        self.assertIn('/etc/systemd/system/opengoip@serve.service.d/voice-prompts.conf', installer)
        self.assertEqual((NATIVE / 'opengoip-voice-prompts.conf').read_text().splitlines(), [
            '[Service]', 'ReadWritePaths=-/var/lib/opengoip/voice/prompts',
            'ReadOnlyPaths=-/var/lib/opengoip/voice/prompts/voice-demo.wav',
        ])
        self.assertNotIn('voice/prompts', (NATIVE / 'opengoip@.service').read_text())
        self.assertNotIn('voice/prompts', (NATIVE / 'opengoip-voice.service').read_text())

    def test_raise_request_limit_for_prompt_upload_only(self):
        installer = (NATIVE.parent / 'install-native.sh').read_text()
        nginx = installer.split('cat > "$scratch/https.conf" <<NGINX')[1].split('\nNGINX')[0]
        self.assertEqual(nginx.count('client_max_body_size 2m;'), 1)
        self.assertIn('client_max_body_size 1000000;', nginx)
        self.assertIn('client_max_body_size 8m;', nginx)
        route = next(line for line in nginx.splitlines() if '/voice/prompts$' in line)
        regex = route.split()[2]
        self.assertRegex('/api/v1/lines/abc123/voice/prompts', regex)
        for path in ('/api/v1/lines//voice/prompts', '/api/v1/lines/abc/voice/prompts/more',
                     '/api/v1/lines/abc/def/voice/prompts', '/api/v1/lines/123/voice'):
            self.assertNotRegex(path, regex)
        location = nginx.split(route)[1].split('}')[0]
        self.assertIn('client_max_body_size 2m;', location)
        self.assertIn('proxy_request_buffering off;', location)
        self.assertIn('proxy_pass http://127.0.0.1:8080;', location)

    def test_tunnel_filter_only_accepts_live_address_pairs_without_translation(self):
        firewall = runpy.run_path(str(NATIVE / 'opengoip-pptp'))['firewall']
        with TemporaryDirectory() as folder:
            marker = Path(folder) / 'enabled'
            with patch.dict(firewall.__globals__, VOICE=marker):
                disabled = firewall(SERVER)
                marker.touch()
                enabled = firewall(SERVER)
        for port in ('5060', '20000-20199'):
            self.assertNotIn(port, disabled)
            self.assertNotIn(port, enabled.split('chain input')[0])
            target = f'ip daddr 10.243.84.1 udp dport {port} counter'
            self.assertIn(f'iif . ip saddr @peers {target} accept\n        {target} drop', enabled)
            origin = f'ip saddr 10.243.84.1 udp sport {port} counter'
            self.assertIn(f'oif . ip daddr @peers {origin} accept\n        {origin} drop', enabled)
        without_output = enabled.split('    chain output')[0] + '    chain forward' + enabled.split('    chain forward')[1]
        self.assertEqual(disabled, '\n'.join(line for line in without_output.split('\n')
                                             if '5060' not in line and '20000-20199' not in line))

    def test_backend_rules_only_for_tunnel_peers(self):
        with TemporaryDirectory() as folder:
            marker = Path(folder) / 'enabled'
            script = (NATIVE / 'opengoip-ports').read_text().replace(UNIT, str(marker))
            log = Path(folder) / 'calls'
            batch = Path(folder) / 'batch'
            for name in ('ip', 'firewall-cmd', 'nft', 'ufw', 'iptables'):
                tool = Path(folder) / name
                tool.write_text('''#!/bin/sh
echo "${0##*/} $*" >>"$LOG"
case "${0##*/} $*" in
    'ip -j -4 route get '*) echo '[{"dev":"eth0"}]' ;;
    'nft -j -a list ruleset') echo '{"nftables":[{"chain":{"family":"inet","table":"host","name":"input","hook":"input"}}]}' ;;
    'nft -f -') cat >/dev/null ;;
    'nft -j -f -') cat >"$BATCH" ;;
    'firewall-cmd --state') test "$BACKEND" = firewalld ;;
    'firewall-cmd --get-'*) echo public ;;
    'ufw status') test "$BACKEND" = ufw && echo 'Status: active' ;;
    iptables*'-C '*) test "$MODE" != pptp-open ;;
esac
''')
                tool.chmod(0o700)

            def invoke(backend, mode):
                log.write_text('')
                batch.write_text('{"nftables":[]}')
                env = dict(os.environ, GOIP_SERVER_IPV4=SERVER, LOG=str(log), BATCH=str(batch),
                           BACKEND=backend, MODE=mode, PATH=folder + os.pathsep + os.environ['PATH'])
                return subprocess.run(['bash', '-c', script, 'opengoip-ports', mode], env=env, check=True,
                                      capture_output=True, text=True).stdout

            invoke('nft', 'pptp-open')
            self.assertNotIn('5060', batch.read_text())
            marker.touch()
            invoke('nft', 'native')
            self.assertNotIn('5060', batch.read_text())
            invoke('nft', 'pptp-open')
            rules = [item['insert']['rule'] for item in json.loads(batch.read_text())['nftables']]
            for name, value in (('sip', 5060), ('rtp', {'range': [20000, 20199]})):
                entry = next(rule for rule in rules if rule['comment'] == 'opengoip-vpn-' + name)
                self.assertEqual([item['match']['right'] for item in entry['expr'][:-1]], [
                    'ogpptp*', {'prefix': {'addr': '10.243.84.0', 'len': 24}}, '10.243.84.1', value,
                ])
                self.assertEqual(entry['expr'][-1], {'accept': None})
            for backend in ('ufw', 'firewalld'):
                for mode in ('pptp-open', 'pptp-status', 'pptp-close'):
                    with self.subTest(backend=backend, mode=mode):
                        output = invoke(backend, mode)
                        if mode == 'pptp-status':
                            for name in ('sip', 'rtp'):
                                self.assertEqual(json.loads(output)[name], 'present')
                        for port in ('5060', '20000:20199' if backend == 'ufw' else '20000-20199'):
                            calls = [line for line in log.read_text().splitlines() if port in line]
                            self.assertTrue(calls)
                            for line in calls:
                                self.assertNotIn(SERVER, line)
                                self.assertIn('10.243.84.0/24', line)
                                self.assertIn('10.243.84.1', line)
                                self.assertIn('udp', line)
                                if backend == 'ufw':
                                    self.assertIn('-i ogpptp+', line)
