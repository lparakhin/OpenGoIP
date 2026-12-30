import json
import os
from pathlib import Path
import runpy
import subprocess
from tempfile import TemporaryDirectory
from types import SimpleNamespace
import unittest
from unittest.mock import Mock, patch


NATIVE = Path(__file__).resolve().parents[1] / 'deploy' / 'native'
check = SimpleNamespace(**runpy.run_path(str(NATIVE / 'opengoip-firewall-check')))
SERVER = '192.0.2.17'


def chain(table, name='input'):
    return {'chain': {'family': 'inet', 'table': table, 'name': name, 'hook': 'input'}}


def public_rule(proto, table='filter', address=SERVER):
    return {'rule': {'family': 'inet', 'table': table, 'chain': 'input', 'comment': 'opengoip-' + proto,
                     'expr': [check.match('ip', 'daddr', address),
                              check.match(proto, 'dport', {'set': check.PUBLIC[proto]}), {'accept': None}]}}


class FirewallCheck(unittest.TestCase):
    def test_device_time_firewall_lifecycle(self):
        # Capture the generated commands without running a host firewall tool.
        with TemporaryDirectory() as folder:
            log = Path(folder) / 'calls'
            env = dict(os.environ, GOIP_SERVER_IPV4=SERVER, LOG=str(log),
                       PATH=folder + os.pathsep + os.environ['PATH'])
            for name in ('ip', 'firewall-cmd', 'nft', 'ufw', 'iptables'):
                tool = Path(folder) / name
                tool.write_text('''#!/bin/sh
echo "${0##*/} $*" >>"$LOG"
case "${0##*/} $*" in
    'ip -j -4 route get '*) echo '[{"dev":"eth0"}]' ;;
    'nft -j -a list ruleset') echo '{"nftables":[]}' ;;
    'nft -f -') cat >/dev/null ;;
    'firewall-cmd --state') test "$BACKEND" = firewalld ;;
    'firewall-cmd --get-'*) echo public ;;
    'ufw status') echo 'Status: active' ;;
    iptables*'-C '*) test "$MODE" != pptp-open ;;
esac
''')
                tool.chmod(0o700)
            for backend in ('ufw', 'firewalld'):
                for mode in ('pptp-open', 'pptp-status', 'pptp-close'):
                    log.write_text('')
                    result = subprocess.run(['bash', str(NATIVE / 'opengoip-ports'), mode],
                                            env=dict(env, BACKEND=backend, MODE=mode), check=True,
                                            capture_output=True, text=True)
                    if mode == 'pptp-status':
                        self.assertEqual(json.loads(result.stdout)['ntp'], 'present')
                    calls = [line for line in log.read_text().splitlines() if '123' in line]
                    self.assertTrue(calls)
                    for line in calls:
                        self.assertNotIn(SERVER, line)
                        self.assertIn('10.243.84.0/24', line)
                        self.assertIn('10.243.84.1', line)
                        self.assertIn('udp', line)
                        if backend == 'ufw':
                            self.assertIn('-i ogpptp+', line)
                    operations = {'pptp-open': ('-I', '--add-rich-rule'), 'pptp-status': ('-C', '--query-rich-rule'),
                                  'pptp-close': ('-D', '--remove-rich-rule')}
                    self.assertIn(operations[mode][backend == 'firewalld'], calls[-1])

    def test_device_port_lists_match_the_installed_firewall(self):
        helper = (NATIVE / 'opengoip-ports').read_text()
        for protocol, ports in check.DEVICE.items():
            prefix = 'device_tcp' if protocol == 'tcp' else 'udp'
            self.assertIn(f"{prefix}=({' '.join(map(str, ports))})", helper)
        self.assertIn('tcp=(80 443 8443 "${device_tcp[@]}")', helper)

    def test_no_public_filter_and_no_generic_accept_in_vpn_tables(self):
        objects = [chain(check.TUNNEL), chain(check.GUARD)]
        self.assertTrue(check.native_rules(objects, SERVER))
        objects.extend([chain('filter'), public_rule('tcp')])
        self.assertFalse(check.native_rules(objects, SERVER))
        objects.append(public_rule('udp', address='192.0.2.18'))
        self.assertFalse(check.native_rules(objects, SERVER))
        objects.append(public_rule('udp'))
        self.assertTrue(check.native_rules(objects, SERVER))
        objects.append(chain('extra'))
        self.assertFalse(check.native_rules(objects, SERVER))

    def test_ufw_checks_both_udp_ports_for_the_server_address(self):
        command = Mock(return_value=SimpleNamespace(returncode=0))
        with patch.dict(check.firewall_ports.__globals__, command=command):
            self.assertTrue(check.firewall_ports('ufw', [], SERVER))
            for port in ('56011', '56211'):
                command.assert_any_call('iptables', '-w', '5', '-C', 'ufw-user-input', '-d', SERVER,
                                        '-p', 'udp', '--dport', port, '-j', 'ACCEPT', check=False)
            command.return_value.returncode = 1
            self.assertFalse(check.firewall_ports('ufw', [], SERVER))

    def test_firewalld_requires_runtime_and_persistent_rules(self):
        ports = ' '.join(f'{port}/{proto}' for proto, values in check.PUBLIC.items() for port in values)
        for permanent in (ports, ports.replace('56211/udp', '')):
            command = Mock(side_effect=[
                SimpleNamespace(stdout='[{"dev":"eth0"}]'), SimpleNamespace(returncode=0, stdout='public\n'),
                SimpleNamespace(stdout=ports), SimpleNamespace(stdout=permanent),
            ])
            with patch.dict(check.firewall_ports.__globals__, command=command):
                self.assertEqual(check.firewall_ports('firewalld', [], SERVER), permanent == ports)
            command.assert_called_with('firewall-cmd', '--zone=public', '--permanent', '--list-ports')

    def test_disabled_pptp_never_opens_ingress(self):
        for guard in ('missing', 'present'):
            status = dict(source_guard=guard, backend='nftables', gre='missing', tcp_1723='missing')
            command = Mock(side_effect=[
                SimpleNamespace(stdout=json.dumps(status)),
                SimpleNamespace(stdout='{"nftables":[]}'),
                SimpleNamespace(returncode=3),
            ])
            with patch.dict(check.inspect.__globals__, command=command):
                self.assertEqual(check.inspect(SERVER), (guard == 'present', True))

    def test_both_transports_require_translation_and_peer_checks(self):
        objects = []
        ntp = [check.match('ip', 'daddr', '10.243.84.1'), check.match('udp', 'dport', 123), {'counter': {}}]
        pair = {'concat': [{'meta': {'key': 'iif'}}, {'payload': {'protocol': 'ip', 'field': 'saddr'}}]}
        peer = {'match': {'left': pair, 'op': '==', 'right': '@peers'}}
        for expr in ([peer, *ntp, {'accept': None}], [*ntp, {'drop': None}]):
            objects.append({'rule': dict(family='inet', table=check.TUNNEL, chain='input', expr=expr)})
        self.assertNotIn(123, check.PUBLIC['udp'])
        for stage in ('prerouting', 'input'):
            for proto, ports in check.DEVICE.items():
                expression = [{'match': {'right': '@peers'}}, check.match(proto, 'dport', {'set': ports})]
                if stage == 'prerouting':
                    expression.append({'dnat': {'family': 'ip', 'addr': SERVER}})
                else:
                    expression.extend([check.match('ip', 'daddr', SERVER), {'accept': None}])
                objects.append({'rule': dict(family='inet', table=check.TUNNEL, chain=stage, expr=expression)})
        length = check.match('ip', 'length', 256)
        length['match']['op'] = '<='
        limit = {'rate': 2, 'per': 'second', 'burst': 6}
        update = {'set': {'op': 'update', 'elem': pair['concat'][1],
                          'set': '@pptp_echo_rate', 'stmt': [{'limit': limit}]}}
        echo = [peer, ntp[0], length, check.match('icmp', 'type', 'echo-request'),
                check.match('icmp', 'code', 0), update, {'counter': {'packets': 50}}, {'accept': None}]
        objects.append({'rule': dict(family='inet', table=check.TUNNEL, chain='input', expr=echo)})
        drop = {'rule': dict(family='inet', table=check.TUNNEL, chain='input', expr=[
            {'match': {'left': {'meta': {'key': 'iifname'}}, 'op': '==', 'right': 'ogpptp*'}}, {'drop': None}])}
        self.assertTrue(check.tunnel_rules(objects + [drop], SERVER))
        voice = []
        for port in (5060, {'range': [20000, 20199]}):
            target = [ntp[0], check.match('udp', 'dport', port)]
            for expr in ([peer, *target, {'accept': None}], [*target, {'drop': None}]):
                voice.append({'rule': dict(family='inet', table=check.TUNNEL, chain='input', expr=expr)})
            dest = {'concat': [{'meta': {'key': 'oif'}}, {'payload': {'protocol': 'ip', 'field': 'daddr'}}]}
            route = {'match': {'op': '==', 'left': dest, 'right': '@peers'}}
            origin = [check.match('ip', 'saddr', '10.243.84.1'), check.match('udp', 'sport', port)]
            for expr in ([route, *origin, {'accept': None}], [*origin, {'drop': None}]):
                voice.append({'rule': dict(family='inet', table=check.TUNNEL, chain='output', expr=expr)})
        with patch.dict(check.tunnel_rules.__globals__, VOICE=__file__):
            self.assertFalse(check.tunnel_rules(objects + [drop], SERVER))
            self.assertTrue(check.tunnel_rules(objects[:2] + voice + objects[2:] + [drop], SERVER))
            for index in range(len(voice)):
                reduced = voice[:index] + voice[index+1:]
                self.assertFalse(check.tunnel_rules(objects[:2] + reduced + objects[2:] + [drop], SERVER))
        self.assertFalse(check.tunnel_rules(objects[:-1] + [drop, objects[-1]], SERVER))
        for index, value in ((0, {}), (2, check.match('ip', 'length', 256)), (4, check.match('icmp', 'code', 1)),
                             (5, {}), (7, {'drop': None})):
            original, echo[index] = echo[index], value
            self.assertFalse(check.tunnel_rules(objects, SERVER))
            echo[index] = original
        with patch.dict(limit, rate=200):
            self.assertFalse(check.tunnel_rules(objects, SERVER))
        with patch.dict(update['set']):
            del update['set']['stmt']
            listing = SimpleNamespace(stdout='update @pptp_echo_rate { ip saddr limit rate 2/second burst 6 packets }')
            with patch.dict(check.monitor_echo.__globals__, command=Mock(return_value=listing)):
                self.assertTrue(check.tunnel_rules(objects, SERVER))
                listing.stdout = 'update @pptp_echo_rate { ip saddr }'
                self.assertFalse(check.tunnel_rules(objects, SERVER))
        self.assertTrue(check.tunnel_rules(objects, SERVER))
        for index in range(len(objects)):
            self.assertFalse(check.tunnel_rules(objects[:index] + objects[index+1:], SERVER))
        objects.reverse()
        self.assertFalse(check.tunnel_rules(objects, SERVER))
        objects.reverse()
        objects[0]['rule']['expr'].pop(0)
        self.assertFalse(check.tunnel_rules(objects, SERVER))

    def test_repair_only_missing_rules_and_check_again(self):
        for native in (True, False):
            for vpn in (True, False):
                inspect = Mock(side_effect=[(native, vpn), (True, True)])
                command, restore = Mock(), Mock()
                with patch.dict(check.reconcile.__globals__, inspect=inspect, command=command, restore_tunnel=restore):
                    check.reconcile(SERVER)
                self.assertEqual(inspect.call_count, 1 if native and vpn else 2)
                self.assertEqual(command.call_count, int(not native))
                if not native:
                    command.assert_called_once_with(check.PORTS, 'native')
                self.assertEqual(restore.call_count, int(not vpn))
        with patch.dict(check.reconcile.__globals__, inspect=lambda address: (False, True), command=Mock()):
            with self.assertRaises(RuntimeError):
                check.reconcile(SERVER)
