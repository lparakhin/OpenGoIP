/* 00014c64 FUN_00014c64 */

undefined4 FUN_00014c64(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00015cb4(0,param_1,DAT_00014cb0,DAT_00014cb4 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00015d0c(*param_1,0xffffffff);
  return uVar2;
}


