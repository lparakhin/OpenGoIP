from contextlib import contextmanager
from dataclasses import dataclass
from importlib.resources import files

import psycopg
from psycopg.rows import dict_row

from .settings import Settings


class SchemaError(RuntimeError):
    pass


@dataclass(frozen=True)
class Migration:
    version: int
    filename: str


MIGRATIONS = (
    Migration(1, '001_initial.sql'),
    Migration(2, '002_session_indexes.sql'),
    Migration(3, '003_inventory_jobs.sql'),
    Migration(4, '004_sms_ussd_lab.sql'),
    Migration(5, '005_remote_lab.sql'),
    Migration(6, '006_network_observations.sql'),
    Migration(7, '007_sim_control_lab.sql'),
    Migration(8, '008_simbank_lab.sql'),
    Migration(9, '009_pcsc_agent.sql'),
    Migration(10, '010_softsim.sql'),
    Migration(11, '011_subscription_activity.sql'),
    Migration(12, '012_free_call_destinations.sql'),
    Migration(13, '013_manual_roaming_call_numbers.sql'),
    Migration(14, '014_noc_summary.sql'),
    Migration(15, '015_external_integrations.sql'),
    Migration(16, '016_gateway_registration.sql'),
    Migration(17, '017_remote_sim_registration.sql'),
    Migration(18, '018_device_setup.sql'),
    Migration(19, '019_optional_device_source.sql'),
    Migration(20, '020_optional_provision_address.sql'),
    Migration(21, '021_device_connections.sql'),
    Migration(22, '022_native_sms_jobs.sql'),
    Migration(23, '023_native_remote_web.sql'),
    Migration(24, '024_simbank_observations.sql'),
    Migration(25, '025_simbank_discovery.sql'),
    Migration(26, '026_sim_identity.sql'),
    Migration(27, '027_device_identity.sql'),
    Migration(28, '028_native_sim_routes.sql'),
    Migration(29, '029_enrolled_sim_profile.sql'),
    Migration(30, '030_line_modem_reports.sql'),
    Migration(31, '031_radmin_connection.sql'),
    Migration(32, '032_softsim_inventory.sql'),
    Migration(33, '033_ghsfvt_softsim_bench.sql'),
    Migration(34, '034_gateway_line_status.sql'),
    Migration(35, '035_native_goip1_sms.sql'),
    Migration(36, '036_remote_sim_tcp_line.sql'),
    Migration(37, '037_sim_bank_card_dispatch.sql'),
    Migration(38, '038_native_sim_atr.sql'),
    Migration(39, '039_native_dial.sql'),
    Migration(40, '040_gateway_messaging.sql'),
    Migration(41, '041_card_diagnostics.sql'),
    Migration(42, '042_softsim_smsc.sql'),
    Migration(43, '043_softsim_startup_recovery.sql'),
    Migration(44, '044_pptp_tunnel_sources.sql'),
    Migration(45, '045_all_roaming_free_call_numbers.sql'),
    Migration(46, '046_admin_managed_integrations.sql'),
    Migration(47, '047_login_throttles.sql'),
    Migration(48, '048_line_radio.sql'),
    Migration(49, '049_softsim_startup_trace.sql'),
    Migration(50, '050_softsim_dual_application.sql'),
    Migration(51, '051_softsim_sqn_indexes.sql'),
    Migration(52, '052_telegram_sms.sql'),
    Migration(53, '053_ghsfvt_m26_messaging.sql'),
    Migration(54, '054_m26_operator_selection.sql'),
    Migration(55, '055_telegram_monitor.sql'),
    Migration(56, '056_physical_sim_imsis.sql'),
    Migration(57, '057_terminal_profile.sql'),
    Migration(58, '058_sim_toolkit.sql'),
    Migration(59, '059_g610_toolkit_probe.sql'),
    Migration(60, '060_integration_maintenance.sql'),
    Migration(61, '061_registration_checks.sql'),
    Migration(62, '062_sms_forward_failure.sql'),
    Migration(63, '063_pdp_defaults.sql'),
    Migration(64, '064_vowifi.sql'),
    Migration(65, '065_line_pdp_status.sql'),
    Migration(66, '066_vowifi_bindings.sql'),
    Migration(67, '067_ims_log.sql'),
    Migration(68, '068_ims_history.sql'),
    Migration(69, '069_line_restart.sql'),
    Migration(70, '070_slot_restart.sql'),
    Migration(71, '071_device_restart.sql'),
    Migration(72, '072_ims_usim_identity.sql'),
    Migration(73, '073_current_sim_inventory.sql'),
    Migration(74, '074_vowifi_epdg_profiles.sql'),
    Migration(75, '075_vowifi_services.sql'),
    Migration(76, '076_vowifi_session.sql'),
    Migration(77, '077_vowifi_recovery.sql'),
    Migration(78, '078_slot_atr.sql'),
    Migration(79, '079_ims_sms.sql'),
    Migration(80, '080_gateway_uptime.sql'),
    Migration(81, '081_gateway_call_history.sql'),
    Migration(82, '082_ims_call_history.sql'),
    Migration(83, '083_current_slot_reports.sql'),
    Migration(84, '084_pdp_recovery.sql'),
    Migration(85, '085_slot_read_recovery.sql'),
    Migration(86, '086_pdp_wait_for_attach.sql'),
    Migration(87, '087_module_logout.sql'),
    Migration(88, '088_remote_sim_udp.sql'),
    Migration(89, '089_sim_exchange_diagnostics.sql'),
    Migration(90, '090_device_simtest.sql'),
    Migration(91, '091_card_timing.sql'),
    Migration(92, '092_gateway_monitor_login.sql'),
    Migration(93, '093_ims_atr_reconnect.sql'),
    Migration(94, '094_ims_equipment.sql'),
    Migration(95, '095_vowifi_force_udp.sql'),
    Migration(96, '096_epdg_backoff.sql'),
    Migration(97, '097_radio_and_telegram.sql'),
    Migration(98, '098_cell_locations.sql'),
    Migration(99, '099_registration_cell_lookup.sql'),
    Migration(100, '100_gateway_diagnostics.sql'),
    Migration(101, '101_device_system_logs.sql'),
    Migration(102, '102_gsm_monitor_login.sql'),
    Migration(103, '103_bank_slot_diagnostics.sql'),
    Migration(104, '104_epdg_ike_groups.sql'),
    Migration(105, '105_gateway_ports.sql'),
    Migration(106, '106_gateway_32_ports.sql'),
    Migration(107, '107_telnet_source.sql'),
    Migration(108, '108_gst_line_modems.sql'),
    Migration(109, '109_gst_recovery.sql'),
    Migration(110, '110_pptp_check.sql'),
    Migration(111, '111_gateway_firmware.sql'),
    Migration(112, '112_gateway_resources.sql'),
    Migration(113, '113_legacy_resources.sql'),
    Migration(114, '114_bank_mcc.sql'),
    Migration(115, '115_bank_monitoring.sql'),
    Migration(116, '116_gst_m26_toolkit.sql'),
    Migration(117, '117_modem_settings.sql'),
    Migration(118, '118_firmware_recovery.sql'),
    Migration(119, '119_bank_mppe.sql'),
    Migration(120, '120_bank_identity.sql'),
    Migration(121, '121_resource_history.sql'),
    Migration(122, '122_line_modems.sql'),
    Migration(123, '123_registration_reads.sql'),
    Migration(124, '124_gateway_radio.sql'),
    Migration(125, '125_gateway_at.sql'),
    Migration(126, '126_modem_queues.sql'),
    Migration(127, '127_gateway_forms.sql'),
    Migration(128, '128_external_clients.sql'),
    Migration(129, '129_automatic_profiles.sql'),
    Migration(130, '130_pcsc_first_bind.sql'),
    Migration(131, '131_gateway_provision.sql'),
    Migration(132, '132_voice.sql'),
    Migration(133, '133_voice_provision.sql'),
    Migration(134, '134_sms_safety.sql'),
    Migration(135, '135_portal_retention.sql'),
    Migration(136, '136_voice_withdrawal.sql'),
    Migration(137, '137_resource_recovery.sql'),
    Migration(138, '138_ussd_deadlines.sql'),
    Migration(139, '139_ims_ota.sql'),
    Migration(140, '140_message_packets.sql'),
)
CURRENT_VERSION = MIGRATIONS[-1].version
WRITE_LOCK = 572019571
CONNECTION_OPTIONS = {'autocommit': True, 'connect_timeout': 3, 'row_factory': dict_row}


class Connection:
    backend_name = 'PostgreSQL'
    group_scopes = True
    list_order = '_row_order'
    integrity_error = psycopg.IntegrityError

    def __init__(self, settings: Settings, *, pool=None):
        self.pool = pool
        self.raw = (pool.getconn(timeout=3) if pool is not None else
                    psycopg.connect(settings.database_url.get_secret_value(), **CONNECTION_OPTIONS))
        if self.raw.info.parameter_status('TimeZone') not in ('UTC', 'Etc/UTC'):
            self.raw.execute("SET TIME ZONE 'UTC'")

    def __enter__(self):
        return self

    def __exit__(self, *exc):
        if self.pool is None:
            self.raw.close()
        else:
            self.pool.putconn(self.raw)

    def execute(self, statement, parameters=()):
        # Shared portal statements use qmark placeholders. Values stay bound.
        if parameters:
            return self.raw.execute(statement.replace('?', '%s'), parameters)
        return self.raw.execute(statement)

    def begin_write(self):
        # Serialize portal writes and worker state transitions.
        self.execute('BEGIN')
        try:
            self.execute('SELECT pg_advisory_xact_lock(?)', (WRITE_LOCK,))
        except Exception:
            self.execute('ROLLBACK')
            raise

    @contextmanager
    def write_transaction(self):
        with self.raw.transaction():
            self.execute('SELECT pg_advisory_xact_lock(?)', (WRITE_LOCK,))
            yield self

    def login_transaction(self):
        return self.raw.transaction()


def schema_versions(db: Connection) -> list[int]:
    exists = db.execute("SELECT to_regclass('schema_version') AS name").fetchone()
    if exists['name'] is None:
        return []
    return [row['version'] for row in db.execute('SELECT version FROM schema_version ORDER BY version')]


def require_current_schema(db: Connection):
    if schema_versions(db) != [migration.version for migration in MIGRATIONS]:
        raise SchemaError('Apply the current database migrations')


def migrate(settings: Settings, target: int = CURRENT_VERSION):
    if target not in {migration.version for migration in MIGRATIONS}:
        raise SchemaError('Unknown migration target')
    with Connection(settings) as db, db.raw.transaction():
        db.execute('SELECT pg_advisory_xact_lock(?)', (WRITE_LOCK,))
        versions = schema_versions(db)
        expected = [migration.version for migration in MIGRATIONS if migration.version <= target]
        if versions != expected[:len(versions)]:
            raise SchemaError('Unsupported migration history or downgrade')
        for migration in MIGRATIONS[len(versions):len(expected)]:
            sql = files('goipcontrol').joinpath('migrations', migration.filename).read_text(encoding='utf-8')
            db.execute(sql)
            if migration.version == 73:
                # Older per-slot processing could miss a move to a lower ordinal.
                from .simbank_observations import reconcile_slots
                reconcile_slots(db, [r['slot_id'] for r in db.execute('SELECT slot_id FROM simbank_card_observations')])
            if migration.version == 77:
                from .vowifi import seed_recovery
                seed_recovery(db)
            db.execute('INSERT INTO schema_version(version) VALUES(?)', (migration.version,))
        if target >= 32 and settings.softsim_wrapping_key is not None:
            from .softsim_secrets import backfill_identities
            backfill_identities(db, settings)
