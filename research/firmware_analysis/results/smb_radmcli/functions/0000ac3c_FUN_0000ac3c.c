/* 0000ac3c FUN_0000ac3c */

int FUN_0000ac3c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0000acbc) {
    iVar1 = 0;
    do {
      if (((param_1 == *(int *)(*DAT_0000acc0 + iVar2 * 8)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0000acc4))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0000acc4 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < *DAT_0000acbc);
  }
  return -1;
}


