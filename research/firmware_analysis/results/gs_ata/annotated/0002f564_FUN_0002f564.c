/* 0002f564 FUN_0002f564 */

void FUN_0002f564(int param_1)

{
  gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002f5ac /* AT+CHLD=1 */,0xffffffff);
  _ata_load_state(param_1,DAT_0002f5b0 /* FXO CALLING STATE */,DAT_0002f5b4,DAT_0002f5b8,1,0);
  return;
}


