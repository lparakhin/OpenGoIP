"""VoWiFi step18 Auto profiles."""

from dataclasses import dataclass
from enum import StrEnum


class ResponderAuthMode(StrEnum):
    STRICT_3GPP = 'strict'
    INTEROP_DEFERRED_EAP_MSK = 'interop'

    @classmethod
    def _missing_(cls, value):
        if isinstance(value, str):
            name = value.strip().lower()
            return next((mode for mode in cls if name in (mode.value, mode.name.lower())), None)


@dataclass(frozen=True)
class InitialAuthVariant:
    name: str
    certreq: bool = False
    idr: bool = True
    bare: bool = False
    prime: bool = False
    wlan: bool = False

    def identity(self, profile):
        return profile.identity(self.prime, bare=self.bare, wlan=self.wlan).encode()


# MainApp Auto order. NoCert omits CERTREQ only. Always verify the responder.
AUTO = (
    InitialAuthVariant('repoReference', bare=True, certreq=True),
    InitialAuthVariant('repoReferenceNoCert', bare=True),
    InitialAuthVariant('epcNoCert'),
    InitialAuthVariant('epcDefaultApn', idr=False),
    InitialAuthVariant('epcAkaPrime', prime=True),
    InitialAuthVariant('epcAkaPrimeDefaultApn', prime=True, idr=False),
    InitialAuthVariant('epcCert', certreq=True),
    InitialAuthVariant('legacyNoCert', wlan=True),
    InitialAuthVariant('legacy', wlan=True, certreq=True),
)


def profile_order(preferred):
    """Move a known name to the front. Keep every other Step18 profile in order."""
    first = next((item for item in AUTO if item.name == preferred), None)
    return (first,) + tuple(item for item in AUTO if item != first) if first else AUTO
