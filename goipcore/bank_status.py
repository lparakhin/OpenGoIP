"""SMBT32 sim_status.xml slot fields, independent of the portal and transport."""

# The ordinal goes between the prefix and the underscore. Device times and
# counters are opaque text. A missing value must never become a numeric zero.
FIELDS = (
    's_p', 'l_ol', 'l_b', 's_status', 's_gsm', 's_last_reg_t', 's_bind_t', 's_bind_rt',
    's_warning_msg', 's_warning_t', 's_disable_msg', 's_disable_t', 's_sleep_msg', 's_sleep_t',
    's_iccid', 's_imsi', 's_imei', 's_num', 's_bal', 's_bal_t', 's_bal_fail_con',
    's_ctime', 's_ccount', 's_noring_con', 's_noanswer_con', 's_noconnect_con',
    's_shortcall_con', 's_acd', 's_asr', 't_ctime', 't_ccount', 't_noanswer_con', 't_acd', 't_asr',
)
