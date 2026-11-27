/* 0000dac8 FUN_0000dac8 */

void FUN_0000dac8(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0000db24;
  FUN_0000f0fc(*(undefined4 *)(param_1 + DAT_0000db24));
  *(undefined4 *)(param_1 + iVar1) = 0;
  shutdown(*(int *)(param_1 + 8),2);
  close(*(int *)(param_1 + 8));
  memset((void *)(param_1 + 0x1434),0,DAT_0000db28);
  memset((void *)(param_1 + 0x2d44),0,DAT_0000db2c);
  return;
}


