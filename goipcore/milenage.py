"""3GPP MILENAGE and GSM-MILENAGE with a standard AES primitive."""
from dataclasses import dataclass, field
from hmac import compare_digest

from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes


def xor(left, right):
    return bytes(a ^ b for a, b in zip(left, right, strict=True))


def aes(key, block):
    if len(key) != 16 or len(block) != 16:
        raise ValueError('MILENAGE requires 128-bit AES blocks and keys')
    cipher = Cipher(algorithms.AES128(key), modes.ECB()).encryptor()
    return cipher.update(block) + cipher.finalize()


def operator_variant(key, op):
    return xor(aes(key, op), op)


def rotate(block, octets):
    return block[octets:] + block[:octets]


@dataclass(frozen=True, repr=False)
class Milenage:
    key: bytes = field(repr=False)
    opc: bytes = field(repr=False)
    rand: bytes = field(repr=False)
    _temporary: bytes = field(init=False, repr=False)

    def __post_init__(self):
        if len(self.opc) != 16 or len(self.rand) != 16:
            raise ValueError('MILENAGE requires 128-bit OPc and RAND')
        object.__setattr__(self, '_temporary', aes(self.key, xor(self.rand, self.opc)))

    def mac(self, sqn, amf):
        """Return f1 (MAC-A) and f1* (MAC-S)."""
        if len(sqn) != 6 or len(amf) != 2:
            raise ValueError('Invalid MILENAGE SQN or AMF size')
        part = sqn + amf
        block = xor(rotate(xor(part * 2, self.opc), 8), self._temporary)
        output = xor(aes(self.key, block), self.opc)
        return output[:8], output[8:]

    def _output(self, rotation, constant):
        block = xor(rotate(xor(self._temporary, self.opc), rotation), constant.to_bytes(16, 'big'))
        return xor(aes(self.key, block), self.opc)

    def response(self):
        """Return f2, f3, f4, f5, and f5* as RES, CK, IK, AK, and AK*."""
        second = self._output(0, 1)
        return second[8:], self._output(4, 2), self._output(8, 4), second[:6], self._output(12, 8)[:6]

    def gsm(self):
        """Apply GSM-MILENAGE c2 and c3 to the AKA outputs."""
        res, ck, ik, _, _ = self.response()
        return xor(res[:4], res[4:]) + xor(xor(ck[:8], ck[8:]), xor(ik[:8], ik[8:]))

    def usim(self, autn, last_sqn, window, *, by_ind=None):
        """Validate AUTN and return the response and an optional new watermark."""
        if len(autn) != 16 or not 0 <= last_sqn < 2**48 or not 1 <= window < 2**48:
            raise ValueError('Invalid USIM authentication input')
        res, ck, ik, ak, ak_star = self.response()
        sqn = xor(autn[:6], ak)
        if not compare_digest(self.mac(sqn, autn[6:8])[0], autn[8:]):
            return None, None
        value = int.from_bytes(sqn, 'big')
        # TS 33.102 Annex C.2. IND is the low five bits. Compare with
        # the previous value for that index, but use SQNms for AUTS and
        # both distance limits. A bare initial watermark covers all INDs.
        floor = last_sqn if by_ind is None else by_ind[value & 31]
        too_old = (last_sqn >> 5) - (value >> 5) >= 32
        if not floor < value <= last_sqn + window or too_old:
            current = last_sqn.to_bytes(6, 'big')
            auts = xor(current, ak_star) + self.mac(current, b'\0\0')[1]
            return b'\xdc\x0e' + auts, None
        return b'\xdb\x08' + res + b'\x10' + ck + b'\x10' + ik, value
