import re
from pathlib import Path

from psycopg import ProgrammingError
from psycopg.conninfo import conninfo_to_dict
from pydantic import AliasChoices, Field, SecretStr, field_validator
from pydantic_settings import BaseSettings, SettingsConfigDict

from goipcore.ims.initial_auth import ResponderAuthMode
from goipcore.ims.sip import TEST_WLAN_NODE_ID, wlan_node_id

from .device_networks import parse_ipv4


REGISTRATION_GAP_SECONDS = 180


class Settings(BaseSettings):
    model_config = SettingsConfigDict(env_prefix='GOIP_', hide_input_in_errors=True)

    database_url: SecretStr
    secure_cookie: bool = True
    softsim_wrapping_key: SecretStr | None = None
    integration_wrapping_key: SecretStr | None = None
    gateway_wrapping_key: SecretStr | None = None
    server_ipv4: str | None = None
    registration_gap_seconds: int = Field(default=REGISTRATION_GAP_SECONDS, gt=0)
    card_diagnostics_dir: Path = Path('/run/opengoip-card-diagnostics')
    ims_ca_dir: Path | None = None
    ims_responder_auth_mode: ResponderAuthMode = Field(
        default=ResponderAuthMode.INTEROP_DEFERRED_EAP_MSK,
        validation_alias=AliasChoices('GOIP_IMS_RESPONDER_AUTH_MODE', 'VOWIFI_EPDG_RESPONDER_AUTH_MODE',
                                      'ims_responder_auth_mode'),
    )
    ims_use_retention: bool = False
    ims_wlan_node_id: str = Field(default=TEST_WLAN_NODE_ID, repr=False)
    ims_sip_keepalive: bool = Field(
        default=True,
        validation_alias=AliasChoices('GOIP_IMS_SIP_KEEPALIVE', 'VOWIFI_IMS_SIP_KEEPALIVE',
                                      'ims_sip_keepalive'),
    )

    @field_validator('ims_wlan_node_id')
    @classmethod
    def validate_wlan_node_id(cls, value):
        return wlan_node_id(value)

    @field_validator('server_ipv4')
    @classmethod
    def validate_server_ipv4(cls, value):
        return parse_ipv4(value, optional=True)

    @field_validator('gateway_wrapping_key')
    @classmethod
    def validate_gateway_key(cls, value: SecretStr | None) -> SecretStr | None:
        if value is not None and not re.fullmatch('[0-9a-fA-F]{64}', value.get_secret_value()):
            raise ValueError('Gateway registration requires a 256-bit wrapping key in hexadecimal')
        return value

    @field_validator('integration_wrapping_key')
    @classmethod
    def validate_integration_key(cls, value: SecretStr | None) -> SecretStr | None:
        if value is not None and not re.fullmatch('[0-9a-fA-F]{64}',value.get_secret_value()):
            raise ValueError('Integrations require a separate 256-bit draft key in hexadecimal')
        return value


    @field_validator('softsim_wrapping_key')
    @classmethod
    def validate_softsim_key(cls, value: SecretStr | None) -> SecretStr | None:
        if value is not None and not re.fullmatch('[0-9a-fA-F]{64}', value.get_secret_value()):
            raise ValueError('SoftSIM requires a separate 256-bit wrapping key in hexadecimal')
        return value

    @field_validator('database_url')
    @classmethod
    def validate_database_url(cls, value: SecretStr) -> SecretStr:
        try:
            options = conninfo_to_dict(value.get_secret_value())
        except ProgrammingError:
            raise ValueError('Use a valid PostgreSQL connection string') from None
        if not options.get('dbname') or not options.get('user'):
            raise ValueError('Specify a PostgreSQL database and user')
        for port in options.get('port', '').split(','):
            if port and (not port.isascii() or not port.isdecimal() or len(port) > 5 or not 1 <= int(port) <= 65535):
                raise ValueError('Specify a PostgreSQL port from 1 to 65535')
        return value
