/* 00017b78 FUN_00017b78 */

int FUN_00017b78(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_00017bf8) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_00017bfc)) &&
          (param_2 == *(int *)(iVar1 + *DAT_00017c00))) &&
         (param_3 == *(int *)(iVar1 + *DAT_00017c00 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_00017bf8);
  }
  return -1;
}


