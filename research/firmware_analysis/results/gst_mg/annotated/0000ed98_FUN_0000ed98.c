/* 0000ed98 FUN_0000ed98 */

int FUN_0000ed98(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00026778();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    do {
      iVar2 = FUN_00026794(iVar1);
      if (*(int *)(iVar2 + 4) == param_2) {
        return iVar2;
      }
      iVar1 = FUN_00026788(iVar1);
    } while (iVar1 != 0);
  }
  return iVar1;
}


