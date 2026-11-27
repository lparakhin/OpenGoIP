/* 0000de3c FUN_0000de3c */

undefined4 FUN_0000de3c(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     ((iVar1 = *(int *)(param_1 + 0xb0), iVar1 != 0 || (*(int *)(param_1 + 0xb8) != 0)))) {
    if ((iVar1 < 1) || (*(int *)(param_1 + 0xb4) < iVar1)) {
      if ((*(int *)(param_1 + 0xb8) < 1) || (*(int *)(param_1 + 0xbc) < *(int *)(param_1 + 0xb8))) {
        return 1;
      }
    }
    else {
      FUN_0003e40c(0,DAT_0000dec8 /* "basest_switching_check" */,DAT_0000decc /* "basest.c" */,DAT_0000ded0);
    }
    FUN_0000d3e0(param_1);
    return 0;
  }
  return 1;
}


