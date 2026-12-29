"""Offline home network reference for SIM inventory."""
import csv
from functools import cache
from importlib.resources import files
import re


ICCID_MIN_DIGITS = 18
ICCID_MAX_DIGITS = 22
ICCID_MAX_FILLER = 2
ICCID = re.compile(rf'([0-9]{{{ICCID_MIN_DIGITS},{ICCID_MAX_DIGITS}}})[Ff]{{0,{ICCID_MAX_FILLER}}}')
IMSI = re.compile(r'([0-9]{6,15})')
IMEI = re.compile(r'([0-9]{15})')
MSISDN = re.compile(r'(\+?[0-9]{3,20})')


def identity(text, pattern):
    match = pattern.fullmatch(text)
    return match[1] if match and match[1].lstrip('+').strip('0') else None


@cache
def _directory():
    countries, networks, by_plmn = {}, {}, {}
    with files('goipcore').joinpath('mcc_mnc.csv').open(encoding='utf-8', newline='') as source:
        for item in csv.DictReader(source):
            mcc = item['mcc']
            if item['country']:
                countries.setdefault(mcc, set()).add(item['country'])
                by_plmn.setdefault(mcc + item['mnc'], set()).add(item['country'])
            if item['network']:
                networks.setdefault(mcc + item['mnc'], set()).add(item['network'])
    return countries, networks, by_plmn


def reference():
    return _directory()[:2]


def network_country(plmn=None, *, imsi=None):
    """Use a unique E.212 country. A shared MCC alone cannot locate a network."""
    if imsi is not None:
        if not IMSI.fullmatch(imsi):
            return None
        plmn = plmn or home_plmn(imsi)
        mcc = imsi[:3]
    elif re.fullmatch(r'[0-9]{5,6}', plmn or ''):
        mcc = plmn[:3]
    else:
        return None
    countries, _, by_plmn = _directory()
    return single(countries.get(mcc)) or single(by_plmn.get(plmn))


def single(values):
    return next(iter(values)) if values and len(values) == 1 else None


def home_plmn(imsi):
    """Return a display hint only when one E.212 prefix length matches."""
    if not re.fullmatch(r'[0-9]{6,15}', imsi or ''):
        return None
    networks = reference()[1]
    return single({code for code in (imsi[:5], imsi[:6]) if code in networks})


def home_reference(imsi, *, confirmed_plmn=None):
    if not re.fullmatch(r'[0-9]{6,15}', imsi or ''):
        return {}
    countries, networks = reference()
    plmn = confirmed_plmn or home_plmn(imsi)
    return {'country': single(countries.get(imsi[:3])),
            'operator': single(networks.get(plmn))}
