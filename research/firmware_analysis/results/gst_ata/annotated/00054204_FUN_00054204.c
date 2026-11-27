/* 00054204 FUN_00054204 */

undefined4 FUN_00054204(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_000551cc(0,param_1,DAT_0005424c,DAT_00054250 /* "scheduler_callback" */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00055218(*param_1,0xffffffff);
  return uVar2;
}


