"""Measure a mixed native transport path with controlled WAN delay and loss."""

import argparse
import json
from pathlib import Path
from random import Random
from time import monotonic, sleep

from goipcontrol.sim_lab import DeviceLink
from goipcore import sim_transport as wire

from test_sim_control import SimFixture
from tools.benchmark_dist08 import quantiles


PROFILE = {
    'id':'synthetic-gateway-tcp-rc4-bank-udp-rc4',
    'provider':'Synthetic SIMbank',
    'gateway_transport':'tcp_rc4',
    'bank_transport':'udp_rc4',
    'reset_atr_budget_seconds':0.250,
    'exchange_p95_budget_seconds':0.250,
    'lost_responses_allowed':0,
}
PROFILES = (
    {'name':'reference','one_way_ms':6,'jitter_ms':2,'drop_every':0},
    {'name':'delayed','one_way_ms':75,'jitter_ms':25,'drop_every':0},
    {'name':'delayed_with_loss','one_way_ms':75,'jitter_ms':25,'drop_every':4},
)
SAMPLES = 12


def exercise(condition):
    lab = SimFixture()
    try:
        lab.setUpClass()
        lab.setUp()
        return measure(lab,condition)
    finally:
        lab.doCleanups()


def measure(lab, condition):
    rng = Random(1408)
    bind = lab.binding()
    module = lab.register(lab.module,'wan-module')
    bank = lab.register(lab.bank,'wan-bank')
    lab.manager_presence('wan-manager',5)
    manager, _ = lab.begin(bind['job_id'])
    stamp = lab.controller.manager_reply(manager,lab.report()).route
    assert stamp is not None

    def leg():
        delay = condition['one_way_ms']+rng.randint(-condition['jitter_ms'],condition['jitter_ms'])
        sleep(delay/1000)

    def at_target(outbound_packet, target):
        leg()
        expected_wire = target.wire_id
        link = DeviceLink(target)
        frame = outbound_packet.packet
        normalized = link.feed(frame[:7])+link.feed(frame[7:]) if target.transport=='tcp_rc4' else link.feed(frame)
        assert len(normalized)==1 and wire.SignedFrame.decode(normalized[0]).wire_id==expected_wire

    reset = lab.native(lab.module,50)
    atr = lab.native(lab.bank,0,3,b'\x3b\x00')

    def reset_route(route):
        started = monotonic()
        leg()
        card, out = lab.controller.reset(route,module,reset)
        at_target(out,lab.bank)
        leg()
        at_target(lab.controller.atr(card,bank,atr),lab.module)
        return card,monotonic()-started

    current, startup = reset_route(stamp)
    known, unknown, provider_executions = [], 0, 0
    for ordinal in range(1,SAMPLES+1):
        start = monotonic()
        exchange = lab.controller.begin_exchange(current)
        assert exchange is not None
        # The synthetic provider observes one opaque request and produces one response.
        request = lab.native(lab.module,0,40,b'\x00\xa4\x00\x00\x00')
        response = lab.native(lab.bank,0,41,b'\x90\x00')
        leg()
        at_target(lab.controller.fragment(exchange,module,request),lab.bank)
        provider_executions += 1
        drop = condition['drop_every'] and ordinal % condition['drop_every']==0
        leg()
        if drop:
            assert lab.controller.finish_exchange(exchange,known=False)
            assert lab.controller.begin_exchange(exchange) is None
            assert lab.controller.fragment(exchange,bank,response) is None
            unknown += 1
            if ordinal < SAMPLES:
                # Wait for the actual reset deduplication interval before a new request.
                sleep(2)
                current, _ = reset_route(exchange)
        else:
            at_target(lab.controller.fragment(exchange,bank,response),lab.module)
            assert lab.controller.finish_exchange(exchange,known=True)
            known.append(monotonic()-start)
            current = exchange
    assert provider_executions == SAMPLES
    exchange_time = quantiles(known)
    reasons = []
    if startup > PROFILE['reset_atr_budget_seconds']:
        reasons.append('Reset/ATR exceeds the fixture budget')
    if exchange_time['p95'] > PROFILE['exchange_p95_budget_seconds']:
        reasons.append('Exchange p95 exceeds the fixture budget')
    if unknown > PROFILE['lost_responses_allowed']:
        reasons.append('A provider response was lost')
    return {'network':condition,'reset_atr_seconds':round(startup,4),'exchange_seconds':exchange_time,
            'requests':SAMPLES,'unknown':unknown,'provider_executions':provider_executions,'replayed_exchanges':0,
            'fixture_admission':'degraded' if reasons else 'admitted','reasons':reasons}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output',type=Path)
    args = parser.parse_args()
    runs = [exercise(condition) for condition in PROFILES]
    assert runs[-1]['unknown']==3 and runs[-1]['fixture_admission']=='degraded'
    report = json.dumps({'profile':PROFILE,'runs':runs,
                         'network_model':'Four application-level directional delays per exchange. Loss is injected after provider execution.'},
                        indent=2)+'\n'
    if args.output:
        args.output.write_text(report,encoding='utf-8')
    else:
        print(report,end='')


if __name__=='__main__':
    main()
