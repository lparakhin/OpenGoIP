/* 0000eba4 FUN_0000eba4 */

int FUN_0000eba4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0000ec14) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_0000ec18)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0000ec1c))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0000ec1c + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_0000ec14);
  }
  return -1;
}


