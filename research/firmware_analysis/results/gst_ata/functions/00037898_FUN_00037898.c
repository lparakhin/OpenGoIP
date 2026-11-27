/* 00037898 FUN_00037898 */

void FUN_00037898(int param_1)

{
  undefined4 uVar1;
  
  FUN_000520dc(0,DAT_00037994,DAT_00037998,0x430,DAT_00037990,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  FUN_0000b1b4(param_1,DAT_0003799c);
  if (*(int *)(param_1 + 0x9b8) == 0) {
    uVar1 = DAT_000379ac;
    if (*DAT_000379a0 == 0) {
      uVar1 = DAT_000379a8;
    }
    FUN_0000a4c4(param_1,uVar1,0xffffffff,DAT_000379a8,DAT_000379a4);
  }
  if (*(int *)(param_1 + 0x264) != 0) {
    FUN_000520dc(0,DAT_00037994,DAT_00037998,DAT_000379b4,DAT_000379b0,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_000379b8,2);
    FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_000379bc,3);
  }
  FUN_000377b4(param_1);
  FUN_00035ee4(param_1,DAT_000379c0,DAT_000379c4,0xffffffff);
  return;
}


