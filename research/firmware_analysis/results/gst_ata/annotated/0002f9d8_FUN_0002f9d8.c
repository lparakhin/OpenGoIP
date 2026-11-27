/* 0002f9d8 FUN_0002f9d8 */

undefined4 FUN_0002f9d8(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x5fc) - 2U < 2) {
    if (*(int *)(param_1 + 0x5f4) == 1) {
      uVar2 = FUN_00031e74();
      uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
      if ((int)uVar2 == 0) {
LAB_00028a90:
        FUN_000267ec(param_1,DAT_00028ac4);
        FUN_00027578(param_1,DAT_00028ac8 /* "FXO IDLE STATE" */,DAT_00028acc,0x1e,1,uVar1,unaff_r4,unaff_lr);
        return 0;
      }
    }
  }
  else if ((*(int *)(param_1 + 0x5fc) == 4) && (*(int *)(param_1 + 0x5f4) == 1)) {
    uVar2 = FUN_00031e74();
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 != 0) goto LAB_00028a90;
  }
  return 1;
}


