/* 00034930 gsm_drop_call */

void gsm_drop_call(int param_1)

{
  clear_cmd(param_1,DAT_000349b4 /* AT+VTS */);
  gsm_push_command3(param_1,1,0);
  if (*(int *)(param_1 + 0x21c) != 0) {
    unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_000349b8,2);
    unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_000349bc /* HWF */,3);
  }
  default_setting(param_1);
  _ata_load_state(param_1,DAT_000349c0 /* GSM IDLE STATE */,DAT_000349c4,0x78,1,0);
  return;
}


