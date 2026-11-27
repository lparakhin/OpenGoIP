/* 0000be7c FUN_0000be7c */

int FUN_0000be7c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000198e8(param_1 + 0x24);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00019904(iVar1);
    if (*(int *)(iVar2 + 4) == *(int *)(param_2 + 4)) break;
    iVar1 = FUN_000198f8(iVar1);
  }
  return iVar2;
}


