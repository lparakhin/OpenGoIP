"""VoWiFi step18 Auto profiles. The cache contains no subscriber or session data."""

from dataclasses import dataclass
from enum import StrEnum
from threading import Lock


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


class ProfileCache:
    """Prefer the last confirmed IMS profile per ePDG for this worker process."""

    def __init__(self):
        self._lock = Lock()
        self._profiles = {}

    def order(self, host):
        with self._lock:
            first = self._profiles.get(host)
        if first is None:
            return AUTO
        return (first,) + tuple(item for item in AUTO if item != first)

    def confirmed(self, host, variant):
        with self._lock:
            self._profiles[host] = variant

    def rejected(self, host, variant):
        with self._lock:
            if self._profiles.get(host) == variant:
                del self._profiles[host]
