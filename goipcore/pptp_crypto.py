"""MS-CHAPv2 and stateless MPPE for legacy PPTP devices."""

from hashlib import sha1
from struct import pack, unpack, unpack_from

from cryptography.hazmat.decrepit.ciphers.algorithms import TripleDES
from cryptography.hazmat.primitives.ciphers import Cipher, modes

from .remote import RC4


MASK32 = 0xffffffff
MPPE_COUNTER_MASK = 0xfff
MPPE_MAX_GAP = 256
MPPE_40_SALT = bytes.fromhex('d1 26 9e')
SHA_PAD = 40 * b'\x00'
SHA_PAD2 = 40 * b'\xf2'
CLIENT_SEND = b'On the client side, this is the send key; on the server side, it is the receive key.'
CLIENT_RECEIVE = b'On the client side, this is the receive key; on the server side, it is the send key.'


def md4(data):
    state = (0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476)
    padded = data + b'\x80' + (-len(data) - 9) % 64 * b'\x00' + pack('<Q', len(data) * 8)
    rounds = (
        (range(16), (3, 7, 11, 19), 0, lambda b, c, d: (b & c) | (~b & d)),
        ((0, 4, 8, 12, 1, 5, 9, 13, 2, 6, 10, 14, 3, 7, 11, 15), (3, 5, 9, 13),
         0x5a827999, lambda b, c, d: (b & c) | (b & d) | (c & d)),
        ((0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11, 7, 15), (3, 9, 11, 15),
         0x6ed9eba1, lambda b, c, d: b ^ c ^ d),
    )
    for offset in range(0, len(padded), 64):
        words = unpack_from('<16I', padded, offset)
        a, b, c, d = state
        for indices, shifts, constant, combine in rounds:
            for step, index in enumerate(indices):
                value = (a + combine(b, c, d) + words[index] + constant) & MASK32
                shift = shifts[step % 4]
                a, b, c, d = d, ((value << shift) | (value >> (32 - shift))) & MASK32, b, c
        state = tuple((left + right) & MASK32 for left, right in zip(state, (a, b, c, d)))
    return pack('<4I', *state)


def nt_response(password_hash, challenge):
    expanded = password_hash + b'\x00' * 5
    blocks = []
    for offset in (0, 7, 14):
        bits = int.from_bytes(expanded[offset:offset + 7], 'big')
        key = bytearray()
        for shift in range(49, -1, -7):
            octet = (bits >> shift) & 127
            key.append((octet << 1) | (1 ^ (octet.bit_count() & 1)))
        # With three equal keys EDE performs one DES encryption.
        cipher = Cipher(TripleDES(bytes(key) * 3), modes.ECB()).encryptor()
        blocks.append(cipher.update(challenge) + cipher.finalize())
    return b''.join(blocks)


def challenge_hash(peer, authenticator, username):
    return sha1(peer + authenticator + username.rsplit(b'\\', 1)[-1]).digest()[:8]


def authenticator_response(hash_hash, response, challenge):
    digest = sha1(hash_hash + response + b'Magic server to client signing constant').digest()
    digest = sha1(digest + challenge + b'Pad to make it do more than one iteration').hexdigest()
    return b'S=' + digest.upper().encode('ascii')


def mppe_server_keys(hash_hash, response):
    master = sha1(hash_hash + response + b'This is the MPPE Master Key').digest()[:16]
    transmit = sha1(master + SHA_PAD + CLIENT_RECEIVE + SHA_PAD2).digest()[:16]
    receive = sha1(master + SHA_PAD + CLIENT_SEND + SHA_PAD2).digest()[:16]
    return transmit, receive


class StatelessMppe:
    def __init__(self, start_key):
        if len(start_key) not in (8, 16):
            raise ValueError('Invalid MPPE start key length')
        self.start_key = start_key
        self.key = self.session_key(self.interim(start_key))
        self.count = MPPE_COUNTER_MASK

    def interim(self, key):
        return sha1(self.start_key + SHA_PAD + key + SHA_PAD2).digest()[:len(self.start_key)]

    def session_key(self, key):
        # RFC 3078 reduces the initial key and each rekey result for MPPE-40.
        return MPPE_40_SALT + key[3:] if len(key) == 8 else key

    def advance(self, count):
        while self.count != count:
            interim = self.interim(self.key)
            self.key = self.session_key(RC4(interim).update(interim))
            self.count = (self.count + 1) & MPPE_COUNTER_MASK

    def encrypt(self, packet):
        self.advance((self.count + 1) & MPPE_COUNTER_MASK)
        return pack('!H', 0x9000 | self.count) + RC4(self.key).update(packet)

    def decrypt(self, packet):
        if len(packet) < 3:
            return None
        header, = unpack('!H', packet[:2])
        count = header & MPPE_COUNTER_MASK
        distance = (count - self.count) & MPPE_COUNTER_MASK
        if header & 0xf000 != 0x9000 or not 1 <= distance <= MPPE_MAX_GAP:
            return None
        self.advance(count)
        return RC4(self.key).update(packet[2:])
