"""Read-only Bot API requests and availability transitions for opted-in Telegram chats."""

from dataclasses import dataclass
from datetime import timedelta
import json
import logging
import re
from time import monotonic, sleep

import psycopg

from portal.db import uid
from portal.resources import APIError
from . import integration_transport as transport, integrations, network_store, telegram_inventory as fleet, telegram_sms
from .database import Connection


CHECK_SECONDS = 10
GOIP_OFFLINE_SECONDS = 120
GSM_OFFLINE_SECONDS = 180
BANK_OFFLINE_SECONDS = 30
GATEWAY_ALERTS = ('GATEWAY OFFLINE', 'GATEWAY RECOVERED')
CHANNEL_ALERTS = ('CHANNEL OFFLINE', 'CHANNEL RECOVERED')
GSM_ALERTS = ('GSM REGISTRATION LOST', 'GSM REGISTRATION RESTORED')
BANK_ALERTS = ('SIM BANK OFFLINE', 'SIM BANK RECOVERED')
SLOT_ALERTS = ('SIM SLOT OFFLINE', 'SIM SLOT RECOVERED')
COMMAND = re.compile(r'/(status|monitor|slot|line|help|start)(?:@([A-Za-z0-9_]{5,32}))?(?: (all|[A-Za-z0-9_.:-]{1,80}))?')
HELP = ('OpenGoIP · Read-only monitor\n/status — SIM banks and GoIP gateways\n'
        '/status all — all slots and lines\n/slot ID — one SIM slot\n/line ID — one GoIP channel')


def enqueue_report(db, settings, channel, kind, text, now, source):
    life = timedelta(minutes=5) if kind == 'status' else timedelta(hours=1)
    event = db.execute(
        'INSERT INTO integration_events(event_type,resource_type,resource_id,source_key,occurred_at,data) '
        "VALUES(?,'integration',?,?,?,'{}') ON CONFLICT(source_key) DO NOTHING RETURNING seq",
        ('telegram.' + kind, channel['id'], 'telegram:' + channel['id'] + ':' + source, now),
    ).fetchone()
    if event:
        telegram_sms.snapshot(db, settings, event['seq'], text, now + life)
        delivery = integrations.enqueue(db, channel, event['seq'], now)
        db.execute('UPDATE integration_deliveries SET expires_at=? WHERE id=?', (now + life, delivery['id']))


@dataclass(frozen=True)
class Observation:
    key: str
    parent: str | None
    label: str
    state: str
    delay: int
    titles: tuple[str, str]
    assignment: list | None = None
    network: str | None = None
    registration_since: str | None = None
    home: str | None = None
    roaming: bool = False
    pending_login: str | None = None


def observations(devices):
    for d in devices:
        gateway = d['kind'] == 'gateway'
        kind = 'GoIP' if gateway else 'SIM Bank'
        delay = GOIP_OFFLINE_SECONDS if gateway else BANK_OFFLINE_SECONDS
        parent = 'device:' + d['id']
        icon = '📡' if gateway else '🗄️'
        name = f"{icon} {kind} {d['wire']} · {fleet.field(d['name'])}"
        yield Observation(parent, None, name, d['state'], delay, GATEWAY_ALERTS if gateway else BANK_ALERTS)
        for port in d['ports']:
            if 'card' in port:
                yield Observation('slot:' + port['id'], parent, name + '\nSIM Slot ' + port['wire'],
                                  port['card'], delay, SLOT_ALERTS)
                continue
            label = name + '\nChannel ' + fleet.field(port['wire'])
            yield Observation('line:' + port['id'], parent, label, port['login'], delay, CHANNEL_ALERTS)
            if port['sim_id']:
                confirmed = port.get('registration_confirmed', port['confirmed'])
                state = 'ONLINE' if confirmed and port['gsm'] == 'registered' else (
                    'OFFLINE' if confirmed and port['gsm'] in ('not_registered', 'denied') else 'UNKNOWN')
                since = port.get('registration_since')
                network = port.get('network')
                if network and network.casefold() in ('—', 'unknown'):
                    network = None
                home = port.get('home')
                yield Observation('sim:' + port['sim_id'] + ':' + port['id'], 'line:' + port['id'],
                                  label + ' · SIM ' + fleet.field(port['slot']) + ' · Gateway online',
                                  state, GSM_OFFLINE_SECONDS, GSM_ALERTS, port.get('assignment'),
                                  network=network if state == 'ONLINE' else None,
                                  pending_login=port.get('login_report') if not network else None,
                                  registration_since=since.isoformat() if since else None,
                                  home=home if state == 'ONLINE' and home != '—' else None,
                                  roaming=state == 'ONLINE' and port.get('roaming') is True)


def compact_label(value):
    # Incidents opened before schema 124 may contain a separated PLMN.
    return re.sub(r'^([0-9]{3})/([0-9]{2,3})(?= |$)', r'\1\2', value) if value else value


def plmn_label(network, roaming):
    return (compact_label(network) or 'Unknown') + (' · R' if roaming else '')


def alert_text(sample, incident, stamp):
    recovery = sample.state == 'ONLINE'
    icon = '✅' if recovery else '🚨'
    title = sample.titles[1] if recovery else sample.titles[0]
    lines = [f"{icon} {title} · #{incident['incident']}", sample.label]
    if sample.titles == GSM_ALERTS:
        previous = plmn_label(incident.get('network'), incident.get('roaming'))
        current = plmn_label(sample.network, sample.roaming)
        if recovery and previous == current and sample.network:
            lines.append(f'🌐 PLMN · {previous}')
        else:
            lines.append(f'🌐 Last PLMN · {previous}')
            if recovery:
                lines.append(f'🌐 Current PLMN · {current}')
                if sample.pending_login:
                    lines.append('📶 Registration confirmed by two gateway reports')
        home = compact_label(incident.get('home'))
        if recovery and home and sample.home and home != sample.home:
            lines.extend([f'💳 Last SIM operator · {home}', f'💳 Current SIM operator · {sample.home}'])
        elif home or sample.home:
            lines.append(f'💳 SIM operator · {home or sample.home}')
    # Older open incidents have an ID but no reliable first-loss timestamp.
    if 'started' in incident:
        minutes, seconds = divmod(max(0, int(stamp - incident['started'])), 60)
        hours, minutes = divmod(minutes, 60)
        duration = f'{hours}h ' if hours else ''
        lines.append(f'⏱ Since first loss · {duration}{minutes}m {seconds:02d}s')
    return '\n'.join(lines)


def transitions(previous, devices, now, next_check=None):
    """Baseline silently. Suppress dependent alarms while a parent is unreachable."""
    stamp = now.timestamp()
    # A stopped monitor cannot confirm continuous loss. Keep existing incident IDs
    # but restart pending timers if more than three check intervals passed.
    missed = next_check is not None and now - next_check > timedelta(seconds=2 * CHECK_SECONDS)
    states, blocked, alerts = {}, set(), []
    for sample in observations(devices):
        key, parent, current = sample.key, sample.parent, sample.state
        before = previous.get(key)
        # A release and a new assignment of the same SIM can occur between polls.
        if before and 'assignment' in before and before['assignment'] != sample.assignment:
            before = None
        item = {'state': current}
        if sample.assignment is not None:
            item['assignment'] = sample.assignment
        if before and 'login_candidate' in before:
            before = before.copy()
            candidate = before.pop('login_candidate')
        else:
            candidate = None
        if current == 'DISABLED':
            blocked.add(key)
            continue
        if current != 'ONLINE' or parent in blocked:
            blocked.add(key)
        if parent in blocked or current == 'UNKNOWN':
            if before:
                states[key] = {k: v for k, v in before.items() if k not in ('since', 'registration_since')}
            continue
        if current == 'ONLINE':
            if before and before.get('incident') and sample.pending_login:
                # Polling the same LOGIN again is not confirmation. A new PLMN
                # or modem confirmation can resolve the incident immediately.
                if (missed or not candidate or candidate['since'] != sample.registration_since
                        or sample.pending_login <= candidate['observed_at']):
                    states[key] = {**before, 'login_candidate': {
                        'since': sample.registration_since, 'observed_at': sample.pending_login}}
                    continue
            if sample.network:
                item['network'] = sample.network
            if sample.home:
                item['home'] = sample.home
            if sample.roaming:
                item['roaming'] = True
            states[key] = item
            if before and before.get('incident'):
                alerts.append(alert_text(sample, before, stamp))
            continue
        if not before or before['state'] == 'OFFLINE':
            states[key] = {**(before or {}), **item}
            continue
        # A fresh LOGOUT after a short LOGIN must start a new timer even if the
        # monitor saw only the two LOGOUT reports. Never reopen an active incident.
        changed = before.get('registration_since') != sample.registration_since
        since = stamp if missed or changed else before.get('since', stamp)
        # Keep the last confirmed registration together through the loss delay.
        for field in ('network', 'home', 'roaming'):
            if field in before:
                item[field] = before[field]
        states[key] = item
        if stamp - since < sample.delay:
            item.update(state='ONLINE', since=since)
            if sample.registration_since:
                item['registration_since'] = sample.registration_since
            continue
        item.update(incident=uid()[:10], started=since)
        alerts.append(alert_text(sample, item, stamp))
    return states, alerts


def save_sample(db, settings, channel, states, alerts, now, stamp, next_check):
    # A receipt can close an incident between the fleet snapshot and this write,
    # without changing the next scheduled check. Discard a superseded sample.
    changed = db.execute(
        'UPDATE telegram_monitors m SET states=?::jsonb,next_check=? FROM integration_channels c '
        'WHERE m.channel_id=? AND m.revision=? AND m.next_check=? AND m.states=?::jsonb '
        'AND c.id=m.channel_id AND c.enabled AND c.revision=m.revision',
        (network_store.encoded(states), next_check, channel['id'], channel['revision'], channel['next_check'],
         network_store.encoded(channel['states'])),
    )
    if changed.rowcount and alerts:
        text = '\n\n'.join(f'{alert}\n🕒 OpenGoIP · {stamp}' for alert in alerts)
        enqueue_report(db, settings, channel, 'availability', text, now, uid())


def recover_before_notification(db, settings, line_id, report, now):
    """Use the current peer's registration evidence before a call or SMS alert."""
    device_id = report['device_id']
    keys = ['device:' + device_id, 'line:' + line_id]
    sim_id = None
    if (report['gateway_report_fresh'] and report['observed_state'] == 'bound'
            and report['desired_state'] == 'bound' and report['line_gsm_state'] == 'registered'):
        sim_id = report['sim_id']
        keys.append(f'sim:{sim_id}:{line_id}')
    channels = db.execute(
        'SELECT c.id,c.revision,m.states,m.next_check FROM telegram_monitors m '
        'JOIN integration_channels c ON c.id=m.channel_id AND c.revision=m.revision '
        'WHERE c.enabled AND m.next_check IS NOT NULL AND c.telegram_token IS NOT NULL '
        "AND c.telegram_options->>'offline_alerts'='true' AND EXISTS (SELECT 1 FROM unnest(?::text[]) k "
        "WHERE m.states->k->>'state'='OFFLINE' OR m.states->k->>'since' IS NOT NULL)", (keys,),
    ).fetchall()
    if not channels:
        return
    # Check only the receiving line. Never scan the fleet inside the gateway write transaction.
    gateway = fleet.receiving_gateway(db, line_id, report, sim_id, now)
    if not gateway:
        return
    stamp = fleet.stamp(db, now)
    for channel in channels:
        try:
            with db.raw.transaction():
                changes, alerts = transitions(channel['states'], [gateway], now)
                save_sample(db, settings, channel, channel['states'] | changes, alerts, now, stamp, channel['next_check'])
        except Exception as exc:
            # Keep the incident open for the regular monitor. Other chats can still recover.
            logging.getLogger(__name__).warning('Cannot queue recovery for Telegram channel %s (%s)',
                                                channel['id'], type(exc).__name__)


def check_availability(settings, now=None):
    with Connection(settings) as db:
        now = now or network_store.clock(db)
        db.execute('DELETE FROM telegram_snapshots WHERE expires_at<=?', (now,))
        db.execute('DELETE FROM telegram_chat_lookups WHERE expires_at<=?', (now,))
        if not settings.integration_wrapping_key:
            return
        with db.raw.transaction():
            db.execute('SET TRANSACTION ISOLATION LEVEL REPEATABLE READ READ ONLY')
            channels = db.execute(
                'SELECT c.*,m.states,m.next_check FROM telegram_monitors m JOIN integration_channels c ON c.id=m.channel_id '
                'WHERE c.enabled AND c.revision=m.revision AND m.next_check<=?', (now,),
            ).fetchall()
            if not channels:
                return
            devices = fleet.inventory(db, now, view='monitor')
            stamp = fleet.stamp(db, now)
        for channel in channels:
            states, alerts = transitions(channel['states'], devices, now, channel['next_check'])
            with db.write_transaction():
                save_sample(db, settings, channel, states, alerts, now, stamp, now + timedelta(seconds=CHECK_SECONDS))


def authorized_command(channel, message, now):
    if not isinstance(message, dict) or not isinstance(message.get('text'), str):
        return None
    chat, sender = message.get('chat'), message.get('from')
    if not isinstance(chat, dict) or not isinstance(sender, dict):
        return None
    dest, options = channel['destination'], channel['telegram_options']
    when, thread = message.get('date'), message.get('message_thread_id')
    if (type(when) is not int or when < int(channel['activated_at'].timestamp())
            or not now.timestamp() - 180 <= when <= now.timestamp() + 30
            or type(chat.get('id')) is not int or str(chat['id']) != dest['chat_id']
            or type(sender.get('id')) is not int or str(sender['id']) != options['status_user_id']
            or sender.get('is_bot') is not False or 'sender_chat' in message
            or chat.get('type') not in (('group', 'supergroup') if chat['id'] < 0 else ('private',))
            or any(key in message for key in ('forward_origin', 'forward_date', 'via_bot'))):
        return None
    if thread != (int(dest['thread_id']) if 'thread_id' in dest else None):
        return None
    match = COMMAND.fullmatch(message['text'].strip())
    if not match:
        return None
    action, mention, target = match.groups()
    if action in ('start', 'help') and target:
        return None
    return (action + (' ' + target if target else ''), mention)


def claim(settings):
    # Lease only the polling cursor. Claiming an idle bot need not serialize device writes.
    with Connection(settings) as db, db.raw.transaction():
        now = network_store.clock(db)
        channel = db.execute(
            'SELECT c.*,m.bot_id,m.next_update,m.last_update_at,m.activated_at,m.last_request FROM telegram_monitors m '
            'JOIN integration_channels c ON c.id=m.channel_id AND c.revision=m.revision '
            'WHERE c.enabled AND m.bot_id IS NOT NULL AND m.next_poll<=? ORDER BY m.next_poll '
            'LIMIT 1 FOR UPDATE OF m SKIP LOCKED', (now,),
        ).fetchone()
        if not channel:
            return None
        channel['claimed_at'] = now
        channel['lease'] = uid()
        db.execute('UPDATE telegram_monitors SET poll_lease=?,next_poll=? WHERE channel_id=?',
                   (channel['lease'], now + timedelta(seconds=40), channel['id']))
        # Telegram may choose a new update ID after one week of inactivity.
        if channel['last_update_at'] and now - channel['last_update_at'] > timedelta(days=6):
            channel['next_update'] = None
        return channel


def bot_request(token, method, params):
    result, body = transport.http_post('api.telegram.org', '/bot' + token + '/' + method, json.dumps(params).encode(),
                                       {'Content-Type': 'application/json'}, read_body=True)
    try:
        payload = json.loads(body)
        if result.code == 200 and payload.get('ok') is True:
            return payload['result'], None, 0
        if result.code == 429:
            retry = transport.delay(payload.get('parameters', {}).get('retry_after'))
            return None, 'rate_limit', retry or result.retry_after or 30
    except (ValueError, KeyError, AttributeError, RecursionError):
        pass
    return None, {401: 'invalid_token', 404: 'invalid_token', 409: 'update_conflict'}.get(result.code, 'unavailable'), 60


def poll(settings):
    channel = claim(settings)
    if not channel:
        return False
    params = {'timeout': 3, 'limit': 5, 'allowed_updates': ['message']}
    if channel['next_update'] is not None:
        params['offset'] = channel['next_update']
    try:
        token = telegram_sms.saved_token(settings, channel)
        updates, error, delay = bot_request(token, 'getUpdates', params)
    except APIError:
        updates, error, delay = None, 'secret_unavailable', 60
    if not error and (not isinstance(updates, list) or not all(
        isinstance(u, dict) and type(u.get('update_id')) is int and 0 <= u['update_id'] < 2**63 - 1 for u in updates
    )):
        updates, error, delay = None, 'unavailable', 60
    username = None
    if updates and any((cmd := authorized_command(channel, u.get('message'), channel['claimed_at'])) and cmd[1]
                       for u in updates):
        info, error, delay = bot_request(token, 'getMe', {})
        if isinstance(info, dict):
            username = info.get('username') if isinstance(info.get('username'), str) else None
    report, lookups = None, []
    with Connection(settings) as db, db.raw.transaction():
        db.execute('SET TRANSACTION ISOLATION LEVEL REPEATABLE READ READ ONLY')
        now = network_store.clock(db)
        cursor, last = channel['next_update'], channel['last_request']
        if not error:
            for update in sorted(updates, key=lambda u: u['update_id']):
                if cursor is not None and update['update_id'] < cursor:
                    continue
                if found := telegram_sms.private_challenge(update.get('message'), now.timestamp()):
                    code, ident, at = found
                    lookups.append((channel['id'], telegram_sms.lookup_key(token, code), ident, at + 300))
                request = authorized_command(channel, update.get('message'), now)
                # Leave the next command in Telegram's queue until its rate window opens.
                if request and last and now - last < timedelta(seconds=2):
                    break
                cursor = update['update_id'] + 1
                if not request:
                    continue
                command, mention = request
                if mention and mention.lower() != (username or '').lower():
                    continue
                if command in ('start', 'help', 'line', 'slot'):
                    text = HELP
                else:
                    text = fleet.status(db, now, command)
                report = text, f"{channel['bot_id']}:update:{update['update_id']}"
                last = now
    with Connection(settings) as db, db.write_transaction():
        now = network_store.clock(db)
        if not db.execute(
            'SELECT 1 FROM telegram_monitors m JOIN integration_channels c ON c.id=m.channel_id '
            'WHERE c.enabled AND c.revision=m.revision AND m.channel_id=? AND m.poll_lease=? AND m.revision=? '
            'AND m.next_poll>? FOR UPDATE OF m', (channel['id'], channel['lease'], channel['revision'], now),
        ).fetchone():
            return True
        for lookup in lookups:
            db.execute('INSERT INTO telegram_chat_lookups(channel_id,challenge,chat_id,expires_at) '
                       'VALUES(?,?,?,to_timestamp(?)) ON CONFLICT(channel_id,challenge,chat_id) DO UPDATE '
                       'SET expires_at=greatest(telegram_chat_lookups.expires_at,excluded.expires_at)', lookup)
        if report:
            enqueue_report(db, settings, channel, 'status', report[0], now, report[1])
        db.execute('UPDATE telegram_monitors SET poll_lease=NULL,next_poll=?,next_update=?,last_request=?,'
                   'last_update_at=CASE WHEN ? THEN ? ELSE last_update_at END WHERE channel_id=?',
                   (now + timedelta(seconds=delay or 1), cursor, last, bool(updates and not error), now, channel['id']))
        if channel['telegram_error'] != error:
            db.execute('UPDATE integration_channels SET telegram_error=? WHERE id=?', (error, channel['id']))
    return True


def run(settings):
    """Isolate long polling from SMS reception and outbound deliveries."""
    next_check = 0
    while True:
        try:
            if monotonic() >= next_check:
                next_check = monotonic() + CHECK_SECONDS
                check_availability(settings)
            active = poll(settings)
        except (psycopg.Error, APIError, ValueError, OSError):
            logging.warning('Telegram monitor check failed')
            active = False
        sleep(1 if active else 2)
