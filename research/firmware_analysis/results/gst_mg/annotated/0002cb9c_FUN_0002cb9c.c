/* 0002cb9c FUN_0002cb9c */

void FUN_0002cb9c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 < param_2) {
LAB_0002cc0c:
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    if (iVar1 == param_2) {
      iVar2 = param_1[1];
      if (iVar2 <= param_3) goto LAB_0002cc0c;
    }
    else {
      iVar2 = param_1[1];
    }
    if (iVar2 < param_3) {
      *param_1 = (iVar1 + -1) - param_2;
      param_1[1] = (1000000 - param_3) + iVar2;
    }
    else {
      *param_1 = iVar1 - param_2;
      param_1[1] = iVar2 - param_3;
    }
  }
  return;
}


