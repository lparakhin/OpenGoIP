"""Display the subscriber number from the current protected IMS registration."""

from datetime import datetime
import re

from .physical_sim import bank_usim_reads


def associated_number(session, iccid, imsi, now):
    """Use only the operator's public identities. A profile IMPU can contain an IMSI."""
    if not session:
        return None
    if session.get('iccid') and iccid:
        if session['iccid'] != iccid:
            return None
    elif not imsi or session.get('imsi') != imsi:
        return None
    sip = session.get('sip') or {}
    if sip.get('register_code') != 200:
        return None
    try:
        if datetime.fromisoformat(sip['expires_at']) <= now:
            return None
    except (KeyError, TypeError, ValueError):
        return None
    addresses = list(sip.get('identities') or [])
    if sip.get('identity_source') == 'P-Associated-URI' and sip.get('public_identity'):
        addresses.append(sip['public_identity'])
    numbers = set()
    for address in addresses:
        if not isinstance(address, str):
            continue
        match = re.fullmatch(r'(?:tel:(\+[1-9][0-9]{2,14})|sips?:(\+[1-9][0-9]{2,14})@'
                             r'(?:[\w.-]+|\[[0-9a-f:.]+\])(?::[0-9]{1,5})?)', address, re.I | re.ASCII)
        if match:
            number = match[1] or match[2]
            if number[1:] not in (imsi, session.get('imsi')):
                numbers.add(number)
    return numbers.pop() if len(numbers) == 1 else None


def active_numbers(db, sim_ids):
    """Scope the lookup to SIMs that the caller can already display."""
    if not sim_ids:
        return {}
    result = {}
    for row in db.execute("""
        SELECT l.sim_id,l.ims_session,s.iccid,s.imsi,clock_timestamp() AS checked_at
        FROM vowifi_lines l JOIN sims s ON s.id=l.sim_id
        WHERE l.sim_id=ANY(?) AND l.state='registered' AND l.lease_until>clock_timestamp()
          AND l.ims_session IS NOT NULL
    """, (sim_ids,)):
        number = associated_number(row['ims_session'], row['iccid'], row['imsi'], row['checked_at'])
        if number:
            result[row['sim_id']] = number
    return result


def inventory_updates(db, sim_ids):
    """Keep the original SIM and bank reports intact for ownership checks."""
    updates = {key: {'phone': value} for key, value in active_numbers(db, sim_ids).items()}
    for read in bank_usim_reads(db, sim_ids).values():
        updates.setdefault(read['id'], {})['imsi'] = read['imsi']
    return updates
