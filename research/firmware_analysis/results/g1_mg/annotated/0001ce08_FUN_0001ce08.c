/* 0001ce08 FUN_0001ce08 */

undefined4 FUN_0001ce08(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = FUN_0001fc38(0,param_1,DAT_0001ce58,DAT_0001ce5c /* "scheduler_callback" */);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  uVar1 = FUN_0001fc90(iVar2,0xffffffff);
  return uVar1;
}


