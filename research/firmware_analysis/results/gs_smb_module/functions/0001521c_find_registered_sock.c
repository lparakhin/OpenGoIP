/* 0001521c find_registered_sock */

int find_registered_sock(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_000152a0) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_000152a4)) &&
          (param_2 == *(int *)(iVar1 + *DAT_000152a8))) &&
         (param_3 == *(int *)(iVar1 + *DAT_000152a8 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_000152a0);
  }
  return -1;
}


