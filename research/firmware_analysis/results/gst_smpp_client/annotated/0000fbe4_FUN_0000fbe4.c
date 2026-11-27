/* 0000fbe4 FUN_0000fbe4 */

undefined4 FUN_0000fbe4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_000105a0(0,param_1,DAT_0000fc2c,DAT_0000fc30 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_000105ec(*param_1,0xffffffff);
  return uVar2;
}


