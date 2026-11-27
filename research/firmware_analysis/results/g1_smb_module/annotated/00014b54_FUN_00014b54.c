/* 00014b54 FUN_00014b54 */

undefined4 FUN_00014b54(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00015ba4(0,param_1,DAT_00014ba0,DAT_00014ba4 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00015bfc(*param_1,0xffffffff);
  return uVar2;
}


