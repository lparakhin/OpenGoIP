/* 0004055c FUN_0004055c */

undefined4 FUN_0004055c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_000415a8(0,param_1,DAT_000405a8,DAT_000405ac /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00041600(*param_1,0xffffffff);
  return uVar2;
}


