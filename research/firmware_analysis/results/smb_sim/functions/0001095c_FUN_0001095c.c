/* 0001095c FUN_0001095c */

int FUN_0001095c(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)(param_1 - 0xc);
  if (0 < param_4) {
    do {
      if (piVar1 < param_2) {
        return iVar3;
      }
      if ((int *)*DAT_000109b8 < piVar1) {
        return iVar3;
      }
      iVar2 = *piVar1;
      *(int *)(param_3 + iVar3 * 4) = piVar1[2];
      iVar3 = iVar3 + 1;
      piVar1 = (int *)(iVar2 - 0xc);
    } while (iVar3 < param_4);
  }
  return iVar3;
}


