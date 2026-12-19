"""VoWiFi registration over untrusted non-3GPP access."""


class ProtocolError(Exception):
    """Use only fixed messages. Never include bytes from a card or peer."""


def require(condition, message='Invalid network response.'):
    if not condition:
        raise ProtocolError(message)
