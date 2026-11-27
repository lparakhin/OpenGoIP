/* 00020920 FUN_00020920 */

void FUN_00020920(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  iVar1 = FUN_000216cc(uVar2);
  uVar2 = FUN_0002155c(uVar2,param_2);
  *param_1 = uVar2;
  uVar2 = FUN_0002155c(param_1[1] + iVar1 * 1000000,param_2);
  param_1[1] = uVar2;
  return;
}


