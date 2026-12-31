"""One bounded MM1 retrieval from the exact origin configured for this SIM."""

from concurrent.futures import Future
from dataclasses import dataclass
from ipaddress import ip_address, ip_network
import re
import socket
import ssl
from threading import BoundedSemaphore, Thread
from time import monotonic

import h11

from goipcore.ims.mms import MAX_BYTES
from .integration_transport import tls_context


TIMEOUT = 15
_TYPES = (b'application/vnd.wap.mms-message', b'application/octet-stream')
_RESOLVERS = BoundedSemaphore(8)
# Match the entire authority before looking at a path. Never unquote and reparse a signed URI.
_URL = re.compile(r'(https?)://(\[[0-9a-f:.]+\]|[a-z0-9.-]+)(?::([0-9]{1,5}))?'
                  r"([/?][a-z0-9._~:/?@!$&'()*+,;=%\[\]-]*)?", re.I | re.ASCII)
_LABEL = re.compile(r'[a-z0-9](?:[a-z0-9-]{0,61}[a-z0-9])?')
_BAD_ESCAPE = re.compile(r'%(?![0-9a-f]{2})|%(?:[01][0-9a-f]|7f|5c)', re.I)
# Also exclude special routes that some supported Python versions classify as global.
_SPECIAL = tuple(map(ip_network, ('192.0.0.0/24', '192.88.99.0/24', '168.63.129.16/32',
                                  '::ffff:0:0/96', '2001::/23', '2002::/16', '3fff::/20', 'fec0::/10')))


class MmscError(Exception):
    """Safe for the inbox. The location can contain a bearer secret."""


def _public(ip):
    return (ip.is_global and not ip.is_multicast and not ip.is_reserved
            and not any(ip in block for block in _SPECIAL))


@dataclass(frozen=True, repr=False)
class _Location:
    origin: str
    host: str
    port: int
    target: str
    literal: bool


def _parse(value, *, origin=False):
    invalid = 'Enter a public HTTP or HTTPS MMSC origin.' if origin else 'Invalid MMS location.'
    if not isinstance(value, str) or len(value) > (300 if origin else 4096) or not (parts := _URL.fullmatch(value)):
        raise ValueError(invalid)
    scheme, authority, port, target = parts.groups('')
    scheme, authority = scheme.lower(), authority.lower()
    if (origin and target not in ('', '/')) or target.startswith('//') or _BAD_ESCAPE.search(target):
        raise ValueError(invalid)
    default = 443 if scheme == 'https' else 80
    port = int(port) if port else default
    if not 1 <= port <= 65535:
        raise ValueError(invalid)
    try:
        ip = ip_address(authority.strip('[]'))
    except ValueError:
        labels = authority.split('.')
        if (len(authority) > 253 or len(labels) < 2 or not all(_LABEL.fullmatch(label) for label in labels)
                or not (labels[-1].isalpha() or labels[-1].startswith('xn--'))
                or labels[-1] in ('localhost', 'localdomain', 'local', 'internal', 'onion', 'arpa')):
            raise ValueError(invalid) from None
        host, literal = authority, False
    else:
        if not _public(ip) or (ip.version == 6) != authority.startswith('['):
            raise ValueError(invalid)
        host, literal = str(ip), True
        authority = f'[{host}]' if ip.version == 6 else host
    if port != default:
        authority += f':{port}'
    return _Location(f'{scheme}://{authority}', host, port, target if target.startswith('/') else '/' + target, literal)


def validate_origin(origin: str) -> str:
    """Validate an administrator setting without any network access."""
    return _parse(origin, origin=True).origin


def validate_location(url: str) -> str:
    """Return only the origin for the notification preview. Never resolve a preview."""
    return _parse(url).origin


def _remaining(deadline):
    remaining = deadline - monotonic()
    if remaining <= 0:
        raise TimeoutError
    return remaining


def _pin(location, deadline):
    if location.literal:
        return ip_address(location.host)
    # getaddrinfo has no timeout. Bound both the wait and the number of outstanding
    # lookups. A late resolver can never open a connection.
    result = Future()

    def resolve():
        try:
            records = socket.getaddrinfo(location.host + '.', location.port, type=socket.SOCK_STREAM)
            pin = None
            for family, _, _, _, address in records:
                ip = ip_address(address[0])
                if ('%' in address[0] or not _public(ip)
                        or family != (socket.AF_INET if ip.version == 4 else socket.AF_INET6)):
                    raise ValueError
                pin = pin or ip
            result.set_result(pin)
        except Exception:
            result.set_result(None)
        finally:
            _RESOLVERS.release()

    if not _RESOLVERS.acquire(blocking=False):
        raise MmscError('MMSC name resolution is busy.')
    try:
        Thread(target=resolve, daemon=True).start()
    except Exception:
        _RESOLVERS.release()
        raise
    pin = result.result(timeout=_remaining(deadline))
    if pin is None:
        raise MmscError('The MMSC name must resolve only to public addresses.')
    return pin


def _headers(response):
    if response.status_code != 200:
        raise MmscError('The MMSC did not return HTTP 200.')
    types = [v.partition(b';')[0].strip().lower() for k, v in response.headers if k == b'content-type']
    if len(types) != 1 or types[0] not in _TYPES:
        raise MmscError('The MMSC returned an unsupported content type.')
    fields = dict(response.headers)
    if (any(k == b'content-encoding' and v.lower() != b'identity' for k, v in response.headers)
            or b'transfer-encoding' in fields and b'content-length' in fields):
        raise MmscError('The MMSC returned an unsupported response encoding.')
    if int(fields.get(b'content-length', b'0')) > MAX_BYTES:
        raise MmscError('The MMS exceeds 8 MiB.')


def _exchange(stream, location, deadline):
    connection = h11.Connection(h11.CLIENT, max_incomplete_event_size=32768)
    headers = [(b'Host', location.origin.split('://')[1].encode('ascii')), (b'Connection', b'close'),
               (b'Accept', b', '.join(_TYPES)), (b'Accept-Encoding', b'identity'), (b'User-Agent', b'OpenGoIP')]
    request = h11.Request(method=b'GET', target=location.target.encode('ascii'), headers=headers)
    stream.settimeout(_remaining(deadline))
    stream.sendall(connection.send(request) + connection.send(h11.EndOfMessage()))
    body = bytearray()
    wire_bytes = 0
    while True:
        event = connection.next_event()
        remaining = _remaining(deadline)
        if event is h11.NEED_DATA:
            stream.settimeout(remaining)
            block = stream.recv(65536)
            wire_bytes += len(block)
            if wire_bytes > MAX_BYTES + 512 * 1024:
                raise MmscError('The MMSC response is too large.')
            connection.receive_data(block)
        elif isinstance(event, h11.Response):
            _headers(event)
        elif isinstance(event, h11.Data):
            if len(body) + len(event.data) > MAX_BYTES:
                raise MmscError('The MMS exceeds 8 MiB.')
            body.extend(event.data)
        elif isinstance(event, h11.EndOfMessage) and body:
            return bytes(body)
        else:
            raise MmscError('The MMSC response is incomplete or invalid.')


def fetch(url: str, origin: str) -> bytes:
    """Fetch once. The caller must parse the returned PDU as M-Retrieve.conf."""
    deadline = monotonic() + TIMEOUT
    try:
        location = _parse(url)
        if location.origin != validate_origin(origin):
            raise MmscError('The MMS location does not match the configured MMSC origin.')
        ip = _pin(location, deadline)
        with socket.socket(socket.AF_INET if ip.version == 4 else socket.AF_INET6, socket.SOCK_STREAM) as raw:
            raw.settimeout(_remaining(deadline))
            raw.connect((str(ip), location.port))
            if location.origin.startswith('https://'):
                context = tls_context()
                raw.settimeout(_remaining(deadline))
                with context.wrap_socket(raw, server_hostname=location.host, suppress_ragged_eofs=False) as secured:
                    return _exchange(secured, location, deadline)
            return _exchange(raw, location, deadline)
    except MmscError:
        raise
    except TimeoutError:
        raise MmscError('The MMSC request timed out.') from None
    except ssl.SSLError:
        raise MmscError('The secure connection to the MMSC failed.') from None
    except Exception:
        raise MmscError('The MMSC request failed.') from None
