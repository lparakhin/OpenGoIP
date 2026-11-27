/* 00056644 FUN_00056644 */

int FUN_00056644(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00023848();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00023860(iVar1);
    iVar3 = strcmp(*(char **)(iVar2 + 8),param_2);
    if (iVar3 == 0) break;
    iVar1 = FUN_00023858(iVar1);
  }
  return iVar2;
}


