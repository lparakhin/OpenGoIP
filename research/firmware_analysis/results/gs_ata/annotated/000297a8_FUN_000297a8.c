/* 000297a8 FUN_000297a8 */

void FUN_000297a8(int param_1)

{
  gen_tone(param_1 + 0x118,0x80000000);
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  dtmf_decode_detect(param_1 + 0x118,0);
  unix_write(param_1,DAT_00029814,2);
  _ata_load_state(param_1,DAT_00029818 /* FXO IDLE STATE */,DAT_0002981c,0x1e,1,0);
  return;
}


