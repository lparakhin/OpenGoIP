/* 0002f5bc FUN_0002f5bc */

void FUN_0002f5bc(int param_1)

{
  gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002f634 /* AT+CHLD=1 */,0xffffffff);
  unix_write(param_1,DAT_0002f638,2);
  unix_write(param_1,DAT_0002f63c,2);
  unix_write(param_1,DAT_0002f640,2);
  _ata_load_state(param_1,DAT_0002f644 /* FXO CALLING STATE */,DAT_0002f648,DAT_0002f64c,1,0);
  return;
}


