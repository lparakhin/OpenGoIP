"""IKEv2 KE payloads for RFC 5903 groups 19/20 and RFC 3526 group 14."""

from functools import lru_cache

from cryptography.hazmat.primitives import serialization
from cryptography.hazmat.primitives.asymmetric import dh, ec

from . import require

# Step18 starts with MODP-2048. Keep the two supported ECP groups as alternatives.
GROUPS = (14, 19, 20)
CURVES = {19: ec.SECP256R1, 20: ec.SECP384R1}


# RFC 3526 group 14. The backend generates a fresh private key for each SA.
@lru_cache(maxsize=1)
def modp14():
    return serialization.load_pem_parameters(b"""-----BEGIN DH PARAMETERS-----
MIIBCAKCAQEA///////////JD9qiIWjCNMTGYouA3BzRKQJOCIpnzHQCC76mOxOb
IlFKCHmONATd75UZs806QxswKwpt8l8UN0/hNW1tUcJF5IW1dmJefsb0TELppjft
awv/XLb0Brft7jhr+1qJn6WunyQRfEsf5kkoZlHs5Fs9wgB8uKFjvwWY2kg2HFXT
mmkWP6j9JM9fg2VdI9yjrZYcYvNWIIVSu57VKQdwlpZtZww1Tkq8mATxdGwIyhgh
fDKQXkYuNs474553LBgOhgObJ4Oi7Aeij7XFXfBvTFLJ3ivL9pVYFxg5lUl86pVq
5RXSJhiY+gUQFXKOWoqsqmj//////////wIBAg==
-----END DH PARAMETERS-----""")


class KeyExchange:
    """Use a fresh private key for each exchange, including a change of group."""

    def __init__(self, group):
        require(group in GROUPS, 'Unsupported IKEv2 key exchange group.')
        self.group = group
        if group == 14:
            self.private = modp14().generate_private_key()
            public = self.private.public_key().public_numbers().y.to_bytes(256)
        else:
            self.private = ec.generate_private_key(CURVES[group]())
            # RFC 5903 transmits fixed-width X || Y without the SEC1 format byte.
            public = self.private.public_key().public_bytes(
                serialization.Encoding.X962, serialization.PublicFormat.UncompressedPoint)[1:]
        self.payload = group.to_bytes(2) + bytes(2) + public

    def shared(self, payload):
        require(len(payload) == len(self.payload) and payload[:2] == self.payload[:2],
                'Unexpected IKEv2 key exchange group or length.')
        raw = payload[4:]
        if self.group == 14:
            params = modp14().parameter_numbers()
            y = int.from_bytes(raw)
            require(1 < y < params.p - 1)
            return self.private.exchange(dh.DHPublicNumbers(y, params).public_key())
        peer = ec.EllipticCurvePublicKey.from_encoded_point(self.private.curve, b'\x04' + raw)
        return self.private.exchange(ec.ECDH(), peer)
