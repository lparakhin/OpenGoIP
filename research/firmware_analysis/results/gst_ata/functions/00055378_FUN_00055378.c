/* 00055378 FUN_00055378 */

void FUN_00055378(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((iVar2 < param_2) || ((iVar2 == param_2 && (param_1[1] <= param_3)))) {
    iVar1 = 0;
    *param_1 = 0;
  }
  else {
    iVar1 = param_1[1];
    if (iVar1 < param_3) {
      iVar1 = iVar1 + 1000000;
      *param_1 = (iVar2 + -1) - param_2;
    }
    else {
      *param_1 = iVar2 - param_2;
    }
    iVar1 = iVar1 - param_3;
  }
  param_1[1] = iVar1;
  return;
}


