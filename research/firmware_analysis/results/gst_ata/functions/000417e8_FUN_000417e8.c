/* 000417e8 FUN_000417e8 */

undefined4 FUN_000417e8(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (*param_2 <= iVar1) {
      return 4;
    }
    if (*(char *)(param_1 + iVar1) < '\0') break;
    iVar1 = iVar1 + 1;
  }
  return 8;
}


