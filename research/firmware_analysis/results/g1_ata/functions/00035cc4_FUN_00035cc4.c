/* 00035cc4 FUN_00035cc4 */

void FUN_00035cc4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char acStack_5c [64];
  
  if (((*DAT_00035d98 == 0) && (param_2 != 0)) && (-1 < param_3)) {
    if (*DAT_00035d9c != 0) {
      FUN_0003e1e4(0,DAT_00035da0,DAT_00035da4,0x6a,DAT_00035da8,*(undefined4 *)(param_2 + 0x454));
    }
    if (param_3 < 1) {
      FUN_00009d30(param_1,DAT_00035db4,0xffffffff);
      *(undefined4 *)(param_2 + 0x458) = 0;
      *(undefined4 *)(param_2 + 0x454) = 0xffffffff;
    }
    else {
      sprintf(acStack_5c,DAT_00035dac,param_3);
      FUN_00009d30(param_1,acStack_5c,0xffffffff);
      uVar1 = DAT_00035db0;
      if (*(int *)(param_2 + 0x454) < 0) {
        *(undefined4 *)(param_2 + 0x458) = 0;
        FUN_00009d30(param_1,uVar1,0xffffffff);
      }
    }
  }
  return;
}


