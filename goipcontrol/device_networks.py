"""IPv4 sources admitted by a native device listener."""

from ipaddress import IPv4Address, IPv4Network, collapse_addresses, ip_address


def listener_networks(host, configured):
    """Return the admitted sources. Only a loopback listener has a default."""
    if configured:
        return configured
    try:
        loopback = ip_address(host).is_loopback
    except ValueError:
        loopback = False
    if not loopback:
        raise ValueError('Set GOIP_DEVICE_NETWORK or --allow-network to the device source networks. '
                         'Use 0.0.0.0/0 only to admit every source deliberately.')
    return '127.0.0.0/8'


def parse_ipv4(value, *, optional=False):
    if optional and value in (None, ''):
        return None
    if not isinstance(value, str):
        raise ValueError('Expected an IPv4 address')
    address = IPv4Address(value)
    if address.is_unspecified or address.is_multicast or int(address) == 0xffffffff:
        raise ValueError('Expected a unicast IPv4 address')
    return str(address)


class DeviceNetworks:
    def __init__(self, value: str):
        try:
            self.networks = tuple(collapse_addresses(IPv4Network(item.strip()) for item in value.split(',')))
        except ValueError:
            raise ValueError('Enter a comma-separated list of device IPv4 addresses or networks') from None

    def __contains__(self, address):
        return any(address in network for network in self.networks)
