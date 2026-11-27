/* 0000f220 FUN_0000f220 */

undefined4 FUN_0000f220(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00010224(0,param_1,DAT_0000f26c,DAT_0000f270 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_0001027c(*param_1,0xffffffff);
  return uVar2;
}


