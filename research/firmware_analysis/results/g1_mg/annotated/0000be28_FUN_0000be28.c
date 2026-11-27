/* 0000be28 FUN_0000be28 */

int FUN_0000be28(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000198e8(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00019904(iVar1);
    if (*(int *)(iVar2 + 4) == param_2) break;
    iVar1 = FUN_000198f8(iVar1);
  }
  return iVar2;
}


