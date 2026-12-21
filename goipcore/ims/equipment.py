"""3GPP TS 24.302 sections 7.2.6 and 8.2.9.2, RFC 7254."""

from dataclasses import dataclass, field

from . import require

DEVICE_IDENTITY = 41101
TYPES = {1: 'IMEI', 2: 'IMEISV'}


@dataclass(frozen=True)
class EquipmentIdentity:
    digits: str = field(repr=False)

    def __post_init__(self):
        require(len(self.digits) in (15, 16) and self.digits.isascii() and self.digits.isdecimal(),
                'Enter 15 digits for IMEI or 16 digits for IMEISV.')

    @property
    def kind(self):
        return len(self.digits) - 14

    def notification_data(self):
        # TS 23.003 section 6.2.1 requires the transmitted spare to be zero.
        # The IMEISV software version occupies both final digits and has no check digit.
        digits = self.digits[:14] + '0f' if self.kind == 1 else self.digits
        tbcd = bytes.fromhex(''.join(b+a for a, b in zip(digits[::2], digits[1::2])))
        return bytes((0, 1 + len(tbcd), self.kind)) + tbcd

    def contact_parameter(self):
        # The SIP instance uses the TAC and serial with a zero spare digit, even for IMEISV.
        return f';+sip.instance="<urn:gsma:imei:{self.digits[:8]}-{self.digits[8:14]}-0>"'


def requested_type(data):
    require(len(data) == 3 and data[:2] == b'\x00\x01' and data[2] in TYPES,
            'Invalid device identity request (Notify 41101).')
    return data[2]
