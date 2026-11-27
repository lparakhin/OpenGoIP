/* 000252d4 FUN_000252d4 */

int FUN_000252d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(DAT_00025340 + 4)) {
    iVar2 = 0;
    iVar1 = 0;
    do {
      if (((*(int *)(*(int *)(DAT_00025340 + 8) + iVar2) == param_1) &&
          (*(int *)(*(int *)(DAT_00025340 + 0xc) + iVar2) == param_2)) &&
         (*(int *)(*(int *)(DAT_00025340 + 0xc) + iVar2 + 4) == param_3)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar1 < *(int *)(DAT_00025340 + 4));
  }
  return -1;
}


