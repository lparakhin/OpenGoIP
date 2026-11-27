/* 0000b380 FUN_0000b380 */

int FUN_0000b380(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0000b3f0) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_0000b3f4)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0000b3f8))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0000b3f8 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_0000b3f0);
  }
  return -1;
}


