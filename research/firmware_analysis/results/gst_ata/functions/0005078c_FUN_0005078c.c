/* 0005078c FUN_0005078c */

int FUN_0005078c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (*(int *)(DAT_000507f0 + 0xc) <= iVar1) {
      return -1;
    }
    if (((param_1 == *(int *)(*(int *)(DAT_000507f0 + 4) + iVar1 * 8)) &&
        (param_2 == *(int *)(*(int *)(DAT_000507f0 + 8) + iVar2))) &&
       (param_3 == *(int *)(*(int *)(DAT_000507f0 + 8) + iVar2 + 4))) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0xc;
  }
  return iVar1;
}


