/* 00028794 FUN_00028794 */

void FUN_00028794(int param_1)

{
  FUN_0000af2c(param_1,DAT_0002882c);
  if (*(int *)(param_1 + 0x968) == 0) {
    FUN_00009fac(param_1,DAT_00028830,0xffffffff,DAT_00028830,DAT_00028834);
  }
  if (*(int *)(param_1 + 0x254) != 0) {
    FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00028838,2);
    FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_0002883c,3);
  }
  FUN_00028658(param_1);
  FUN_0003b034(param_1,DAT_00028840,DAT_00028844,0x78,1,0);
  return;
}


