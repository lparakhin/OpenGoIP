/* 00009940 FUN_00009940 */

int FUN_00009940(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) <= param_2) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


