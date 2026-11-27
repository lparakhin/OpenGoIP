/* 0003489c gsm_out_call */

void gsm_out_call(undefined4 param_1)

{
  default_setting();
  _ata_load_state(param_1,DAT_000348d8 /* GSM IDLE STATE */,DAT_000348dc,0x78,1,0);
  return;
}


