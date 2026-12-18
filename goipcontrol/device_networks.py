"""IPv4 sources admitted by a native device listener."""

from ipaddress import IPv4Address, IPv4Network, collapse_addresses


def listener_networks(host, configured):
    """Return the admitted sources. Only a loopback listener has a default."""
    if configured:
        DeviceNetworks(configured)
        return configured
    try:
        loopback = IPv4Address(host).is_loopback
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


def install_networks(configured, *, add_pptp):
    source = configured.strip()
    if not source and not add_pptp:
        raise ValueError('Specify --device-network with the IPv4 source addresses or networks of your devices.')
    if add_pptp:
        source = (source + ',' if source else '') + '10.243.84.0/24'
    return ','.join(map(str, DeviceNetworks(source).networks))


if __name__ == '__main__':
    # The native installer runs this check before it changes the host.
    import sys

    try:
        print(install_networks(sys.argv[1], add_pptp=sys.argv[2] == 'true'))
    except ValueError as exc:
        sys.exit(str(exc))
