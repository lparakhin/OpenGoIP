/* 00042d14 FUN_00042d14 */

int FUN_00042d14(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0001b618();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0001b630(iVar1);
    iVar3 = strcmp(*(char **)(iVar2 + 8),param_2);
    if (iVar3 == 0) break;
    iVar1 = FUN_0001b628(iVar1);
  }
  return iVar2;
}


