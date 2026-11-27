/* 00042178 FUN_00042178 */

void FUN_00042178(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((param_2 <= iVar2) && ((iVar2 != param_2 || (param_3 < param_1[1])))) {
    iVar1 = param_1[1] - param_3;
    if (param_1[1] < param_3) {
      param_1[1] = iVar1 + 1000000;
      *param_1 = (iVar2 - param_2) + -1;
    }
    else {
      param_1[1] = iVar1;
      *param_1 = iVar2 - param_2;
    }
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


