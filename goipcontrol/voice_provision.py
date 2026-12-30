"""Firmware-specific SIP settings for the private voice listener."""

import re

from .voice_store import SIP_SERVER, TUNNEL_HOST, VoiceCredential


def _shared(profile: str, capacity: int) -> dict[str, str]:
    values = {
        'ENDPOINT_TYPE': 'SIP',
        'SIP_CONFIG_MODE': 'SINGLE_MODE' if capacity == 1 else 'LINE_MODE',
        'SIP_PREFIX_DEL': '0',
        'SIP_RANDOM_LC_PORT': '1',
        'SIP_NAT_TRAVERSAL': 'NONE',
        'MG_NAT_TRAVERSAL': 'NONE',
        'SIP_CRYPT': 'NONE',
        'MG_CRYPT': 'NONE',
        'SIP_CID_FW_MODE': '1',
        'INBAND_DTMF': '0',
        'SIP_OUTBAND_DTMF_TYPE': '1',
        'DTMF_PAYLOAD_TYPE': '101',
        'PACKETIZE_PERIOD': '20',
    }
    if profile != 'goip-gst':
        values['CID_FW_PREFIX'] = ''

    # start_mg rebuilds AUDIO_CODEC_PREFERENCE from the individual slots at boot.
    codecs = ['alaw', 'ulaw', 'g729', 'g729a', 'g729ab', 'g7231']
    if profile == 'goip-gst':
        codecs.append('g722')
    for index, codec in enumerate(codecs, 1):
        values[f'PREFER_CODEC{index}'] = codec
        values[f'CODEC{index}_DISABLE'] = '0' if index <= 2 else '1'
    if profile != 'goip-gst':
        codecs.append('gsm')  # Fixed last entry in the six-slot launcher.
    values['AUDIO_CODEC_PREFERENCE'] = ','.join(
        codec if index < 2 else '!' + codec for index, codec in enumerate(codecs)
    )
    return values


def _registration(profile: str, capacity: int, line: int, account: VoiceCredential) -> dict[str, str]:
    if capacity == 1:
        return {
            'SIP_PHONE_NUMBER': account.username,
            'SIP_PROXY': SIP_SERVER,
            'SIP_REGISTRAR': SIP_SERVER,
            'SIP_REGISTER_EXPIRED': '60',
            'SIP_OUTBOUND_PROXY': '',
            'SIP_HOME_DOMAIN': TUNNEL_HOST,
            'SIP_AUTH_ID': account.username,
            'SIP_AUTH_PASSWD': account.password,
            'SIP_SMODE_USE_BSVR': '0',
        }

    # GST reserves contacts 0..5. GS starts at 0. Call-in controls use line numbers.
    slot = line + 5 if profile == 'goip-gst' else line - 1
    prefix = f'SIP_CONTACT{slot}_'
    values = {
        prefix + 'DIAL_DIGITS': account.username,
        prefix + 'PROXY': SIP_SERVER,
        prefix + 'SERVER': SIP_SERVER,
        prefix + 'REGISTER_EXPIRED': '60',
        prefix + 'OUTBOUND_PROXY': '',
        prefix + 'HOME_DOMAIN': TUNNEL_HOST,
        prefix + 'LOGIN': account.username,
        prefix + 'PASSWD': account.password,
        prefix + 'GW_PREFIX': '',
    }
    if profile == 'goip-gs':
        values[f'SIP_LINE{slot}_USE_BSVR'] = '0'
    else:
        values[f'L{line - 1}_CID_FW_PREFIX'] = ''
    return values


def render(profile: str, capacity: int, accounts: dict[int, VoiceCredential]) -> dict[str, str]:
    """Render one-based physical lines. Only a complete device can change shared settings."""
    from .device_setup import CONFIG_VALUE, PROFILES

    if not accounts:
        return {}
    if profile not in ('goip1-ghsfvt', 'goip-gst', 'goip-gs'):
        raise ValueError('Voice provisioning requires a supported gateway profile.')
    _, minimum, maximum = PROFILES[profile]
    if type(capacity) is not int or not minimum <= capacity <= maximum:
        raise ValueError('Invalid voice gateway capacity.')
    if any(type(n) is not int or not 1 <= n <= capacity for n in accounts):
        raise ValueError('Invalid voice line number.')
    values = _shared(profile, capacity) if len(accounts) == capacity else {}
    for line, account in sorted(accounts.items()):
        if (account.mode not in ('reject', 'ivr', 'record')
                or not isinstance(account.target, str) or not re.fullmatch('[0-9]{1,20}', account.target)
                or any(not isinstance(value, str) or not 1 <= len(value) <= 64
                       for value in (account.username, account.password))):
            raise ValueError('Invalid voice account.')
        values.update(_registration(profile, capacity, line, account))
        standby = account.mode == 'reject'
        values[f'L{line}_DISABLE_IN'] = '1' if standby else '0'
        values[f'L{line}_FW_NUM_TO_VOIP'] = '' if standby else account.target
        if not standby:
            values[f'L{line}_V_DIGIT_MAP'] = ''
    if any(not CONFIG_VALUE.fullmatch(value) for value in values.values()):
        raise ValueError('Invalid character in voice configuration.')
    return values
