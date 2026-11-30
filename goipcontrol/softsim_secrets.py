"""Envelope protection with an external wrapping key and domain-separated indexes."""
from dataclasses import dataclass
import hmac
import json
from secrets import token_bytes

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives import hashes
from cryptography.hazmat.primitives.ciphers.aead import AESGCM
from cryptography.hazmat.primitives.kdf.hkdf import HKDF


class VaultError(RuntimeError):
    pass


def backfill_identities(db, settings):
    legacy = db.execute(
        "SELECT p.sim_id,p.credential_version FROM softsim_profiles p JOIN sims s ON s.id=p.sim_id "
        "WHERE s.imsi='' OR s.iccid=''",
    ).fetchall()
    if not legacy:
        return
    vault = SoftSimVault(settings)
    vault.verify_key(db)
    for profile in legacy:
        ident = profile['sim_id']
        value = vault.credentials(db, ident, profile['credential_version'])
        db.execute('UPDATE sims SET imsi=?,iccid=? WHERE id=?', (value.imsi, value.iccid, ident))


@dataclass(frozen=True, repr=False)
class Credentials:
    imsi: str
    iccid: str
    ki: bytes
    opc: bytes


class SoftSimVault:
    def __init__(self, settings):
        if settings.softsim_wrapping_key is None:
            raise VaultError('The SoftSIM wrapping key is unavailable')
        material = bytes.fromhex(settings.softsim_wrapping_key.get_secret_value())
        keys = HKDF(algorithm=hashes.SHA256(), length=96, salt=None, info=b'OpenGoIP SoftSIM v1').derive(material)
        self._cipher = AESGCM(keys[:32])
        self._index = keys[32:64]
        self._idem = keys[64:]

    def verify_key(self, db):
        expected = hmac.digest(self._index, b'OpenGoIP SoftSIM key confirmation v1', 'sha256')
        confirmation = db.execute('SELECT key_confirmation FROM softsim_vault WHERE singleton').fetchone()
        if confirmation is None:
            db.execute('INSERT INTO softsim_vault (key_confirmation) VALUES(?)', (expected,))
        elif not hmac.compare_digest(confirmation['key_confirmation'], expected):
            raise VaultError('The SoftSIM wrapping key does not match this database')

    def tag(self, imsi):
        return hmac.digest(self._index, imsi.encode('ascii'), 'sha256')

    def fingerprint(self, scope, body):
        payload = json.dumps(body, sort_keys=True, separators=(',', ':'), allow_nan=False).encode()
        return hmac.digest(self._idem, scope.encode() + b'\0' + payload, 'sha256').hex()

    def seal(self, sim, domain, value):
        nonce = token_bytes(12)
        return nonce, self._cipher.encrypt(nonce, value, f'{sim}/{domain}'.encode('ascii'))

    def unseal(self, sim, domain, value):
        try:
            return self._cipher.decrypt(value['nonce'], value['ciphertext'], f'{sim}/{domain}'.encode('ascii'))
        except (InvalidTag, ValueError) as error:
            raise VaultError('The SoftSIM record could not be authenticated') from error

    def save_credentials(self, db, sim, version, credentials):
        plain = json.dumps([credentials.imsi, credentials.iccid, credentials.ki.hex(), credentials.opc.hex()]).encode('ascii')
        sealed = self.seal(sim, f'credentials/{version}', plain)
        db.execute('INSERT INTO softsim_credentials (sim_id,version,nonce,ciphertext) VALUES(?,?,?,?)', (sim, version, *sealed))

    def credentials(self, db, sim, version):
        values = db.execute('SELECT nonce,ciphertext FROM softsim_credentials WHERE sim_id=? AND version=?',
                            (sim, version)).fetchone()
        if values is None:
            raise VaultError('The SoftSIM credential revision is unavailable')
        imsi, iccid, ki, opc = json.loads(self.unseal(sim, f'credentials/{version}', values))
        return Credentials(imsi, iccid, bytes.fromhex(ki), bytes.fromhex(opc))
