/* 0000ff14 FUN_0000ff14 */

undefined4 FUN_0000ff14(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00010f28(0,param_1,DAT_0000ff60,DAT_0000ff64 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00010f80(*param_1,0xffffffff);
  return uVar2;
}


