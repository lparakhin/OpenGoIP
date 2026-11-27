/* 0001fc98 FUN_0001fc98 */

void FUN_0001fc98(int param_1,undefined4 param_2,undefined4 param_3)

{
  memset((char *)(param_1 + 0x46c),0,0x80);
  memset((void *)(param_1 + 0x2ac),0,0x40);
  snprintf((char *)(param_1 + 0x46c),0x80,DAT_0001fcf0,param_3);
  FUN_0001fb54(param_1);
  return;
}


