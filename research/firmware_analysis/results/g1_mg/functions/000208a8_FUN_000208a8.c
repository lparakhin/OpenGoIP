/* 000208a8 FUN_000208a8 */

void FUN_000208a8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar1 = 0;
  if (param_2 <= iVar2) {
    if (iVar2 != param_2) {
      iVar3 = param_1[1];
      iVar1 = (iVar2 - param_2) + -1;
      if (param_3 <= iVar3) goto LAB_000208e8;
      param_1[1] = (iVar3 - param_3) + 1000000;
      goto LAB_000208e0;
    }
    iVar3 = param_1[1];
    if (param_3 < iVar3) {
LAB_000208e8:
      *param_1 = iVar2 - param_2;
      param_1[1] = iVar3 - param_3;
      return;
    }
  }
  param_1[1] = 0;
LAB_000208e0:
  *param_1 = iVar1;
  return;
}


