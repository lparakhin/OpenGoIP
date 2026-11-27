/* 000098e4 FUN_000098e4 */

int FUN_000098e4(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00026778();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    do {
      iVar2 = FUN_00026794(iVar1);
      iVar3 = strcmp(*(char **)(iVar2 + 4),param_2);
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar1 = FUN_00026788(iVar1);
    } while (iVar1 != 0);
  }
  return iVar1;
}


