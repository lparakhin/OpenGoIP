"""IPv4 sources admitted by a native device listener."""

from ipaddress import IPv4Network, collapse_addresses


class DeviceNetworks:
    def __init__(self, value: str):
        try:
            self.networks = tuple(collapse_addresses(IPv4Network(item.strip()) for item in value.split(',')))
        except ValueError:
            raise ValueError('Enter a comma-separated list of device IPv4 addresses or networks') from None

    def __contains__(self, address):
        return any(address in network for network in self.networks)
