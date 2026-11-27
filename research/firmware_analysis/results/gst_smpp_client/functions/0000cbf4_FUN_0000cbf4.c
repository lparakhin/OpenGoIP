/* 0000cbf4 FUN_0000cbf4 */

int FUN_0000cbf4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (*(int *)(DAT_0000cc58 + 0xc) <= iVar1) {
      return -1;
    }
    if (((param_1 == *(int *)(*(int *)(DAT_0000cc58 + 4) + iVar2)) &&
        (param_2 == *(int *)(*(int *)(DAT_0000cc58 + 8) + iVar2))) &&
       (param_3 == *(int *)(*(int *)(DAT_0000cc58 + 8) + iVar2 + 4))) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 8;
  }
  return iVar1;
}


