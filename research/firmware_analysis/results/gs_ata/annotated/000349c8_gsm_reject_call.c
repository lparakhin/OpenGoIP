/* 000349c8 gsm_reject_call */

void gsm_reject_call(undefined4 param_1)

{
  undefined1 auStack_1c [16];
  
  memset(auStack_1c,0,0x10);
  clear_cmd(param_1,DAT_00034a4c /* AT+VTS */);
  gsm_write(param_1,DAT_00034a50 /* ATH */);
  gsm_push_command(param_1,auStack_1c,2000);
  gsm_push_command3(param_1,1,0);
  _ata_load_state(param_1,DAT_00034a54 /* GSM IDLE STATE */,DAT_00034a58,0x78,1,0);
  return;
}


