/* 00022d50 FUN_00022d50 */

undefined4 FUN_00022d50(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00023da0(0,param_1,DAT_00022d9c,DAT_00022da0 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00023df8(*param_1,0xffffffff);
  return uVar2;
}


