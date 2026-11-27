/* 0000b190 FUN_0000b190 */

int FUN_0000b190(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (*(int *)(DAT_0000b1f4 + 0xc) <= iVar1) {
      return -1;
    }
    if (((param_1 == *(int *)(*(int *)(DAT_0000b1f4 + 4) + iVar1 * 8)) &&
        (param_2 == *(int *)(*(int *)(DAT_0000b1f4 + 8) + iVar2))) &&
       (param_3 == *(int *)(*(int *)(DAT_0000b1f4 + 8) + iVar2 + 4))) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0xc;
  }
  return iVar1;
}


