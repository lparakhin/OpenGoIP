/* 00011b68 FUN_00011b68 */

void FUN_00011b68(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  iVar1 = FUN_000121dc(uVar2);
  uVar2 = FUN_0001206c(uVar2,param_2);
  *param_1 = uVar2;
  uVar2 = FUN_0001206c(param_1[1] + iVar1 * 1000000,param_2);
  param_1[1] = uVar2;
  return;
}


