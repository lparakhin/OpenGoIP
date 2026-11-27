/* 00029ba4 FUN_00029ba4 */

undefined4 FUN_00029ba4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_0002c988(0,param_1,DAT_00029be8,DAT_00029bec /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_0002c9d4(iVar1,0xffffffff);
  return uVar2;
}


