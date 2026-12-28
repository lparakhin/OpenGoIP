"""Per-port modem dialects. A firmware version or gateway name cannot identify a radio."""
from dataclasses import dataclass
import re


@dataclass(frozen=True)
class Dialect:
    lock: str | None = None
    toolkit: str = 'passive'
    m26_pdp: bool = False
    eps: bool = False

    @property
    def lock_query(self):
        return f'AT+{self.lock}?' if self.lock else None


# All admitted modules use 27.007 COPS, CREG and packet contexts. Do not
# substitute GSM neighbour/lock commands for a UMTS or LTE query.
DIALECTS = {
    'G610': Dialect('GTBCCH', 'probe'),
    'M25': Dialect('QLOCKF', 'session'),
    'M26': Dialect('QLOCKF', 'session', m26_pdp=True),
    'M35': Dialect('QLOCKF', 'session'),
    'H330': Dialect(),
    'H330S': Dialect(),
    'EC20': Dialect(toolkit='session', eps=True),
    'EC25': Dialect(toolkit='session', eps=True),
}
# MC8618 uses CDMA. The other markers do not specify a supported AT dialect.
OBSERVE_ONLY = ('MC8618', 'GTM900', 'ME200', 'SIMCOM', 'MTK')
MODELS = '|'.join(sorted((*DIALECTS, *OBSERVE_ONLY), key=len, reverse=True))
IDENTITY = re.compile(
    rf'(?:(QUECTEL|FIBOCOM)[ -]+)?({MODELS})'
    r'(?:(?:[_.-](?:V[0-9]|[0-9]|Q20|RSIM)|[A-Z]{0,2}R[0-9]|A[0-9])[A-Z0-9._-]{0,60})?', re.ASCII | re.I)


def identify(value):
    if not value.isascii() or len(value) > 80:
        return None
    value = value.strip().upper()
    if value == 'MODEL 237':
        return 'ME200'
    # Quectel uses region and hardware letters before the revision number.
    if match := re.fullmatch(r'(?:QUECTEL[ -]+)?(EC2[05])(?:F|[A-Z]{1,8}R[0-9][A-Z0-9._-]{0,54})', value):
        return match[1]
    if match := IDENTITY.fullmatch(value):
        brand, model = match.groups()
        if brand and model in DIALECTS:
            expected = 'FIBOCOM' if model.startswith(('G610', 'H330')) else 'QUECTEL'
            if brand != expected:
                return None
        return model
    return None


def family(module, version):
    """Use a revision alone only if the model field was empty."""
    model, revision = identify(module), identify(version)
    if module.strip() in ('', '-', '--'):
        return revision
    if model == 'H330' and revision == 'H330S':
        return revision
    if model == 'H330S' and revision == 'H330':
        return model
    return model if model and revision in (None, model) else None
