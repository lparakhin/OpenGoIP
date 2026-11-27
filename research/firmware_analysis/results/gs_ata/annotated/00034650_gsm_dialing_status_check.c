/* 00034650 gsm_dialing_status_check */

void gsm_dialing_status_check(undefined4 param_1)

{
  _ata_load_state(param_1,DAT_00034684 /* GSM DIALING STATE */,DAT_00034688,1,1,DAT_00034680 /* GSMStatusCheck */);
  return;
}


