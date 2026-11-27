/* 0000f03c FUN_0000f03c */

undefined4 FUN_0000f03c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_0000f9f8(0,param_1,DAT_0000f084,DAT_0000f088 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_0000fa44(*param_1,0xffffffff);
  return uVar2;
}


