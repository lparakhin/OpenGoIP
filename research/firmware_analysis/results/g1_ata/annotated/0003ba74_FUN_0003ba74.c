/* 0003ba74 FUN_0003ba74 */

int FUN_0003ba74(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0003baf4) {
    iVar1 = 0;
    do {
      if (((param_1 == *(int *)(*DAT_0003baf8 + iVar2 * 8)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0003bafc))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0003bafc + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < *DAT_0003baf4);
  }
  return -1;
}


