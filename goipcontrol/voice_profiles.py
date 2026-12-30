"""Publish stable per-modem SIP accounts through the gateway's own PPTP connection."""

from dataclasses import replace

from portal.resources import APIError, audit
from . import voice_prompts, voice_provision
from .voice_store import VoiceAccounts, new_target


def selected(device, provision, previous):
    if provision is None:
        return False
    value = provision.get('sip', bool(previous and previous.get('sip')))
    if type(value) is not bool or (value and device['kind'] != 'gateway'):
        raise APIError(422, 'Select automatic SIP settings only for a gateway.')
    if value and not (previous and previous.get('sip')) and not voice_prompts.installed():
        raise APIError(409, 'Install the voice service before you publish SIP settings.')
    return value


def initial(prompts):
    if 'voice-demo.wav' in prompts:
        return dict(enabled=False, mode='ivr', prompt='voice-demo.wav',
                    actions={'1': 'record', '2': 'repeat', '#': 'hangup'}, max_seconds=120)
    return dict(enabled=False, mode='reject', prompt=None, actions={}, max_seconds=120)


def prepare(db, user, ident, capacity, key, *, after=0):
    missing = db.execute("""
        SELECT l.id FROM lines l LEFT JOIN voice_accounts a ON a.line_id=l.id
        WHERE l.device_id=? AND l.ordinal>? AND l.ordinal<=? AND a.line_id IS NULL ORDER BY l.ordinal
    """, (ident, after, capacity)).fetchall()
    if not missing:
        return
    store = VoiceAccounts(key)
    defaults = initial(voice_prompts.available())
    try:
        for line in missing:
            store.save(db, user, line['id'], target=new_target(db), **defaults)
    except ValueError as exc:
        raise APIError(409, str(exc)) from None


def extend(db, user, ident, previous, capacity, key):
    if not db.execute('SELECT 1 FROM device_setup WHERE device_id=? AND sip', (ident,)).fetchone():
        return
    if key:
        try:
            with db.raw.transaction():
                prepare(db, user, ident, capacity, key, after=previous)
                db.execute('UPDATE device_setup SET last_download=NULL WHERE device_id=?', (ident,))
            return
        except (APIError, db.integrity_error):
            pass
    audit(db, user, 'gateway.lines.sip_setup_required', ident)


def settings(db, key, ident, profile, capacity):
    rows = db.execute("""
        SELECT l.ordinal,a.* FROM lines l JOIN voice_accounts a ON a.line_id=l.id
        JOIN devices d ON l.device_id=d.id AND d.kind='gateway'
        WHERE d.id=? AND l.ordinal BETWEEN 1 AND ? ORDER BY l.ordinal
    """, (ident, capacity)).fetchall()
    if len(rows) != capacity:
        raise APIError(409, 'Save the gateway profile to complete the SIP accounts.')
    store = VoiceAccounts(key)
    accounts = {}
    for row in rows:
        credential = store.decrypt(row)
        accounts[row['ordinal']] = credential if row['enabled'] else replace(credential, mode='reject')
    try:
        return voice_provision.render(profile, capacity, accounts)
    except ValueError:
        raise APIError(422, 'Check the SIP firmware profile and line count.') from None


def downloaded(db, ident, capacity):
    db.execute("""
        UPDATE voice_accounts a SET provisioned_at=clock_timestamp()
        FROM lines l WHERE l.device_id=? AND l.id=a.line_id AND l.ordinal BETWEEN 1 AND ?
    """, (ident, capacity))


def invalidate(db, ident):
    db.execute("""
        DELETE FROM voice_registrations r USING voice_accounts a, lines l
        WHERE l.device_id=? AND l.id=a.line_id AND a.line_id=r.line_id AND NOT a.enabled
    """, (ident,))
    db.execute("""
        UPDATE voice_accounts a SET provisioned_at=NULL
        FROM lines l WHERE l.device_id=? AND l.id=a.line_id AND a.provisioned_at IS NOT NULL
    """, (ident,))
