/* 0001ce08 FUN_0001ce08 */

int FUN_0001ce08(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0001ce78) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_0001ce7c)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0001ce80))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0001ce80 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_0001ce78);
  }
  return -1;
}


