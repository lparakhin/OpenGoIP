/* 000135ac FUN_000135ac */

undefined4 FUN_000135ac(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_0001457c(0,param_1,DAT_000135f4,DAT_000135f8 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_000145c8(*param_1,0xffffffff);
  return uVar2;
}


