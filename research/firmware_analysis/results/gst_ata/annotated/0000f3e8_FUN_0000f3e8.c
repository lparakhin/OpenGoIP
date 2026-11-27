/* 0000f3e8 FUN_0000f3e8 */

undefined4 FUN_0000f3e8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xac);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0xb4) == 0) {
        return 1;
      }
    }
    else if ((0 < iVar1) && (iVar1 <= *(int *)(param_1 + 0xb0))) {
      FUN_00052308(0,DAT_0000f470 /* "basest_switching_check" */,DAT_0000f474 /* "basest.c" */,DAT_0000f478);
      goto LAB_0000f450;
    }
    if (0 < *(int *)(param_1 + 0xb4)) {
      if (*(int *)(param_1 + 0xb8) < *(int *)(param_1 + 0xb4)) {
        return 1;
      }
LAB_0000f450:
      FUN_0000e490(param_1);
      return 0;
    }
  }
  return 1;
}


