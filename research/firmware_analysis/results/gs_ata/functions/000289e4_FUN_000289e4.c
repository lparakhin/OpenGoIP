/* 000289e4 FUN_000289e4 */

void FUN_000289e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  memset((char *)(param_1 + 0x474),0,0x80);
  memset((void *)(param_1 + 0x2b4),0,0x40);
  snprintf((char *)(param_1 + 0x474),0x80,DAT_00028a38,param_3);
  FUN_000288a8(param_1);
  return;
}


