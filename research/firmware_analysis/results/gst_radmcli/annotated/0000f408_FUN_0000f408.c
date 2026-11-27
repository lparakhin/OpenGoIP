/* 0000f408 FUN_0000f408 */

undefined4 FUN_0000f408(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00010398(0,param_1,DAT_0000f450,DAT_0000f454 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_000103e4(*param_1,0xffffffff);
  return uVar2;
}


