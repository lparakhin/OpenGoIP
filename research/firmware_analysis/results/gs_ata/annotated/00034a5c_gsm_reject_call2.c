/* 00034a5c gsm_reject_call2 */

void gsm_reject_call2(undefined4 param_1)

{
  gsm_push_command3(param_1,1,0xffffffff);
  _ata_load_state(param_1,DAT_00034aa0 /* GSM IDLE STATE */,DAT_00034aa4,0x78,1,0);
  return;
}


